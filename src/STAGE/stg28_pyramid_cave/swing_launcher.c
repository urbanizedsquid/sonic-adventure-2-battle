/** Pyramid Cave swing bar, rider attachment, scripted launch and camera. */
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/sound.h>
#include <samt/ninja/njmatrix.h>
#include <samt/shinobi/sg_maloc.h>
#include <MAIN/camera_system_local.h>
#include <MAIN/player_state_api.h>
#include <MAIN/player_common_local.h>
#include <MAIN/player_resource_tables_gc.h>
#include <MAIN/lighting_local.h>
#include <MAIN/sound_voice_api.h>
#include <MAIN/scene_draw_api.h>
#include <MAIN/collision_range_api.h>
#include <MAIN/stage_setup_api.h>
#include <MAIN/late_particle_draw_local.h>
#include <MAIN/ninja_chunk_draw_local.h>
#include <stddef.h>

/* Only the consumed tail of the actual 64B allocation is described. Its first
 * twelve bytes are not read or written by these launcher routines. */
typedef struct LaunchArc {
    f32 angularSpeed;
    Angle angle;
    Angle heading;
    Angle pitch;
    NJS_VECTOR velocity;
    s32 upFrames;
    s32 downFrames;
    s32 totalFrames;
    f32 side;
    s32 cameraLevel;
    s32 player;
} LaunchArc;
enum { LAUNCH_WORK_BYTES = 64, LAUNCH_ARC_OFFSET = 12 };
#define ARC(tp) ((LaunchArc *)(void *)((u8 *)(tp)->mwp+LAUNCH_ARC_OFFSET))
/* Read a named member from the full motion-work allocation. */
#define ARC_FIELD(tp, type, member) \
    (*(const type *)(const void *)((const u8 *)(tp)->mwp + \
        (LAUNCH_ARC_OFFSET + offsetof(LaunchArc, member))))
size_assert(LaunchArc, 52);
static_assert(LAUNCH_ARC_OFFSET + sizeof(LaunchArc) == LAUNCH_WORK_BYTES);
static_assert(offsetof(LaunchArc, angle) + LAUNCH_ARC_OFFSET == 0x10);
static_assert(offsetof(LaunchArc, velocity) + LAUNCH_ARC_OFFSET == 0x1C);
static_assert(offsetof(LaunchArc, totalFrames) + LAUNCH_ARC_OFFSET == 0x30);
static_assert(offsetof(LaunchArc, cameraLevel) + LAUNCH_ARC_OFFSET == 0x38);
static_assert(offsetof(LaunchArc, player) + LAUNCH_ARC_OFFSET == 0x3C);
static_assert(offsetof(motionwk, work.l) == LAUNCH_ARC_OFFSET + offsetof(LaunchArc, player));
size_assert(task, 80);
size_assert(taskwk, 48);
size_assert(motionwk, 64);
size_assert(NJS_POINT3, 12);
size_assert(f32, 4);
static_assert(offsetof(NJS_POINT3, x) == 0 && offsetof(NJS_POINT3, y) == 4 && offsetof(NJS_POINT3, z) == 8);
size_assert(Angle3, 12);
size_assert(CCL_INFO, 48);
size_assert(CameraSystemWork, 0x24D8);
static_assert(offsetof(task, twp) == 0x34 && offsetof(task, mwp) == 0x38);
static_assert(offsetof(taskwk, pos) == 0x14 && offsetof(taskwk, cwp) == 0x2C);
static_assert(offsetof(playerwk, p.weight) == 0x138);
static_assert(offsetof(playerwk, m.mtnmode) == 0x174 && offsetof(playerwk, m.action) == 0x178);
static_assert(offsetof(playerwk, m.nframe) == 0x184 && offsetof(playerwk, m.plactptr) == 0x198);
static_assert(offsetof(CameraSystemWork, campos) == 0x194);
static_assert(offsetof(camcontwk, pos) == 0xC && offsetof(camcontwk, ang.z) == 0x20);
static_assert(offsetof(camcontwk, tgt) == 0x30);
static_assert(offsetof(CCL_INFO, center) == 8 && offsetof(CCL_INFO, a) == 0x14 && offsetof(CCL_INFO, b) == 0x18);
static_assert(offsetof(PL_ACTION, actnum) == 0 && sizeof(PL_ACTION) == 16);

f32 pyramid_cave_swing_launcher_player_flight_fractions[2];
NJS_POINT3 pyramid_cave_stg28_d_13_points[2];
extern f32 pyramid_cave_swing_launcher_maximum_offset;
extern f32 pyramid_cave_swing_launcher_vertical_radius;
extern f32 pyramid_cave_swing_launcher_collision_height;
extern LIGHT pyramid_cave_ninja_meshes_lights;
extern CCL_INFO pyramid_cave_collision_shape_pair_collision_shapes_1[1];
extern CCL_INFO pyramid_cave_collision_shape_pair_collision_shapes_2[2];
extern NJS_POINT3 pyramid_cave_keydoor_runtime_data_points_1;
extern NJS_POINT3 pyramid_cave_keydoor_runtime_data_points_2;
extern NJS_POINT3 pyramid_cave_keydoor_runtime_data_points_3;
extern NJS_POINT3 pyramid_cave_keydoor_runtime_data_points_4;
extern NJS_TEXLIST pyramid_cave_ninja_meshes_texture_list;
extern NJS_CNK_MODEL pyramid_cave_ninja_meshes_chunk_model_1;
extern NJS_CNK_MODEL pyramid_cave_ninja_meshes_chunk_model_2;
extern NJS_CNK_MODEL pyramid_cave_ninja_meshes_chunk_model_3;
extern NJS_CNK_MODEL pyramid_cave_ninja_meshes_chunk_model_4;
extern u32 pyramid_cave_keydoor_runtime_data_unsigned_words_1;
extern u32 pyramid_cave_keydoor_runtime_data_unsigned_words_2;
void CaptureMatrixGetAngles(NJS_MATRIX *, NJS_ANGLE3 *);
s32 SetChunkVertexColors(u32 *, u32);
void ObjectIronBarDest(task *);
void ObjectIronBarExec(task *);
void ObjectIronBarDisp(task *);
void ObjectIronBarChildExec(task *);
void UpdateIronBarCamera(CameraSystemWork *, OBJ_CAMERAPARAM *);

f32 fabsf(f32);
f32 sqrtf(f32);

/* Each cursor stays within its complete 12B SDK vector. */
#define VECTOR_DIFFERENCE(d,a,b) do { \
    u8 *out=(u8 *)(d); const u8 *x=(const u8 *)(a),*y=(const u8 *)(b); \
    { f32 right,left; \
      left=*(const f32 *)x; x+=4; right=*(const f32 *)y; y+=4; \
      *(f32 *)out=left-right; out+=4; } \
    { f32 right,left; \
      left=*(const f32 *)x; x+=4; right=*(const f32 *)y; y+=4; \
      *(f32 *)out=left-right; out+=4; } \
    { f32 right,left; \
      left=*(const f32 *)x; right=*(const f32 *)y; \
      *(f32 *)out=left-right; } \
} while(0)
#define VECTOR_ADD(d,a,b) do { \
    u8 *out=(u8 *)(d); const u8 *x=(const u8 *)(a),*y=(const u8 *)(b); \
    { f32 right,left; \
      left=*(const f32 *)x; x+=4; right=*(const f32 *)y; y+=4; \
      *(f32 *)out=left+right; out+=4; } \
    { f32 right,left; \
      left=*(const f32 *)x; x+=4; right=*(const f32 *)y; y+=4; \
      *(f32 *)out=left+right; out+=4; } \
    { f32 right,left; \
      left=*(const f32 *)x; right=*(const f32 *)y; \
      *(f32 *)out=left+right; } \
} while(0)
#define VECTOR_MULTIPLY(v,factor) do { \
    u8 *p=(u8 *)(v); f32 *element; \
    element=(f32 *)p; p+=4; *element *=factor; \
    element=(f32 *)p; p+=4; *element *=factor; *(f32 *)p *=factor; \
} while(0)

#pragma push
#pragma opt_propagation off
/** Keeps the camera aimed at the rider while limiting its distance during the launch. */
void UpdateIronBarCamera(CameraSystemWork *system, OBJ_CAMERAPARAM *parameter)
{
    u8 stackPad[16]; // stack padding
    NJS_POINT3 position;
    NJS_VECTOR delta;
    f32 distance;
    f32 factor;
    VECTOR_DIFFERENCE(&delta, &system->campos[0].pos, &pyramid_cave_stg28_d_13_points[CurrentCameraNumber]);
    delta.y = 0.0f;
    distance = njScalor(&delta);
    if (distance > pyramid_cave_swing_launcher_maximum_offset) {
        factor = pyramid_cave_swing_launcher_maximum_offset / distance;
        VECTOR_MULTIPLY(&delta, factor);
    }
    VECTOR_ADD(&position, &pyramid_cave_stg28_d_13_points[CurrentCameraNumber], &delta);
    position.y = pyramid_cave_stg28_d_13_points[CurrentCameraNumber].y - pyramid_cave_swing_launcher_vertical_radius * njCos((Angle)(182.04445f * (180.0f * pyramid_cave_swing_launcher_player_flight_fractions[CurrentCameraNumber])));
    currentCameraControlWork.tgt = pyramid_cave_stg28_d_13_points[CurrentCameraNumber];
    currentCameraControlWork.pos = position;
    currentCameraControlWork.ang.z = 0;
    currentCameraControlWork.tgtmode = 0;
    currentCameraControlWork.colflag = 1;
    currentCameraControlWork.timer = 0;
}
#pragma pop

void ObjectIronBar(task *tp)
{
    taskwk *work = tp->twp;
    const f32 *finishZ;
    task *child;
    NJS_VECTOR delta;
    NJS_POINT3 start;
    NJS_POINT3 finish;
    f32 height;
    f32 up;
    f32 down;
    f32 total;
    Angle heading;
    s16 difference;
    f32 heightDelta;
    f32 distance;
    if (CheckRangeOut(tp) == 0) {
        child = CreateChildTask(2, ObjectIronBarChildExec, tp);
        if (child) {
            child->twp->pos = work->pos;
            child->twp->ang.y = work->ang.y;
            child->twp->ang.z = 0;
            child->twp->ang.x = 0;
            tp->mwp = (motionwk *)syCalloc(1, LAUNCH_WORK_BYTES);
            if (tp->mwp) {
                tp->disp = ObjectIronBarDisp;
                tp->exec = ObjectIronBarExec;
                tp->dest = ObjectIronBarDest;
                work->ang.z &= 15;
                work->mode = 0;
                CCL_Init(tp, pyramid_cave_collision_shape_pair_collision_shapes_1, 1, 4);
                height = pyramid_cave_swing_launcher_collision_height;
                work->cwp->info->b = height / 2.0f;
                work->cwp->info->a += (f32)(work->ang.z & 15);
                CCL_CalcRange(tp);
                CCL_Init(child, pyramid_cave_collision_shape_pair_collision_shapes_2, 2, 4);
                ARC(tp)->angle = 0;
                start = work->pos;
                finish = work->scl;
                height = start.y;
                if (start.y < finish.y) height = finish.y;
                delta.x = work->scl.x - work->pos.x;
                delta.y = 0.0f;
                finishZ = &work->scl.z;
                delta.z = *finishZ - work->pos.z;
                distance = njScalor(&delta);
                height += 20.0f + 0.3f * distance;
                heightDelta = height - start.y;
                up = sqrtf(fabsf((2.0f * heightDelta) / playerpwp[0]->p.weight));
                heightDelta = height - finish.y;
                down = sqrtf(fabsf((2.0f * heightDelta) / playerpwp[0]->p.weight));
                total = up + down;
                ARC(tp)->velocity.x = (work->scl.x - work->pos.x) / total;
                ARC(tp)->velocity.y = playerpwp[0]->p.weight * up;
                ARC(tp)->velocity.z = (*finishZ - work->pos.z) / total;
                ARC(tp)->pitch = (Angle)(10430.38043493439 * atan2f(ARC_FIELD(tp, f32, velocity.y), ARC_FIELD(tp, f32, velocity.x)));
                ARC(tp)->upFrames = (s32)up;
                ARC(tp)->downFrames = (s32)down;
                ARC(tp)->totalFrames = (s32)total;
                heading = (Angle)(10430.38043493439 * atan2f(work->scl.x - work->pos.x, *finishZ - work->pos.z));
                difference = heading - work->ang.y;
                if (difference > 0x4000 || difference < -0x4000) work->ang.y += 0x8000;
                ARC(tp)->heading = heading;
                ARC(tp)->cameraLevel = -1;
                ARC(tp)->player = 0;
            }
        }
    }
}

#include <sqrtf.h>

void ObjectIronBarDest(task *tp)
{
    if ((s8)tp->twp->mode == 1 || (s8)tp->twp->mode == 2)
        SetInputP(tp->mwp->work.l, 15, 0);
    if (ARC(tp)->cameraLevel != -1) {
        ClearCameraTaskLevel(tp->mwp->work.l, ARC(tp)->cameraLevel);
        ARC(tp)->cameraLevel = -1;
    }
    syFree(tp->mwp);
    tp->mwp = NULL;
}

#define ARC_MOTION(motion, type, member) \
    (*(type *)(void *)((u8 *)(motion) + (LAUNCH_ARC_OFFSET + offsetof(LaunchArc, member))))

typedef union LaunchVector {
    NJS_POINT3 point;
    f32 components[3];
} LaunchVector;
size_assert(LaunchVector, 12);

typedef struct LaunchFlightClock {
    u16 elapsed;
    s32 duration;
} LaunchFlightClock;
size_assert(LaunchFlightClock, 8);

/** Catches the rider on contact, waits for the release input and carries them along the launch arc before returning control. */
void ObjectIronBarExec(task *tp)
{
    f32 *spinRate;
    motionwk *cameraMotion;
    s32 *cameraLevel;
    motionwk *windowMotion;
    motionwk *installMotion;
    motionwk *flightMotion;
    motionwk *swingMotion;
    motionwk *swingAnimationMotion;
    motionwk *releaseMotion;
    motionwk *flightAnimationMotion;
    motionwk *phaseMotion;
    motionwk *cleanupMotion;
    CCL_INFO *contactInfo;
    playerwk *launchedPlayer;
    playerwk *animatedPlayer;
    NJS_POINT3 contact;
    NJS_POINT3 heldPosition;
    NJS_ANGLE3 heldAngles;
    playerwk *swingPlayer;
    task *contactTask;
    taskwk *work;
    f32 value;
    f32 elapsedTime;
    f32 cosineFactor;
    f32 maximumSpinSpeed;
    f32 flightFraction;
    f32 spinMagnitude;
    int angleToLaunch;

    s32 releasePlayerIndex;
    s32 inputPlayerIndex;
    s32 launchPlayerIndex;
    s32 lightPlayerIndex;
    s32 contactPlayerIndex;
    s32 contactByteOffset;
    s32 canLaunch;
    u16 frameSnapshot;
    u8 launchPhase;
    u8 cooldown;
    u8 swingCooldown;

    LaunchVector position;
    NJS_VECTOR *cameraAnchor;
    NJS_ANGLE3 launchAngles;
    s32 cameraPlayerIndex;
    motionwk *reverseSpinMotion;
    motionwk *forwardSpinMotion;
    work = tp->twp;
    stageLightRecords[4] = pyramid_cave_ninja_meshes_lights;
    if (((s8)work->mode != 0) || (CheckRangeOut(tp) == 0)) {
        if ((s8)work->mode == 0) {
            contactTask = CCL_IsHitPlayer(tp);
            if (contactTask != NULL) {
                if ((task *)playertp[1] == contactTask) {
                    ARC_MOTION(tp->mwp, s32, player) = 1;
                } else {
                    ARC_MOTION(tp->mwp, s32, player) = 0;
                }
                if (work->btimer == 0) {
                    s32 entryAngle;
                    contactPlayerIndex = ARC_MOTION(tp->mwp, s32, player);
                    contactInfo = playertwp[contactPlayerIndex]->cwp->info;
                    contactByteOffset = contactPlayerIndex * (s32)sizeof(CCL_INFO);
                    contactInfo = (CCL_INFO *)((u8 *)contactInfo + contactByteOffset);
                    contact = contactInfo->center;
                    njPushMatrixEx();
                    njUnitMatrix(NULL);
                    njRotateY(NULL, -work->ang.y);
                    njTranslate(NULL, -work->pos.x, -work->pos.y, -work->pos.z);
                    njCalcPoint(NULL, &contact, &contact);
                    njPopMatrixEx();
                    ARC_MOTION(tp->mwp, f32, side) = contact.x;
                    entryAngle = (s32)((10430.38043493439) * atan2f(contact.y, contact.z));
                    ARC_MOTION(tp->mwp, f32, angularSpeed) = 3.0f + (360.0f * (njScalor(&playertp[ARC_MOTION(tp->mwp, s32, player)]->mwp->spd) / 62.800003f));
                    spinRate = &ARC_MOTION(tp->mwp, f32, angularSpeed);
                    if (*spinRate > 10.0f) {
                        *spinRate = 10.0f;
                    }
                    work->mode = 1;
                    ARC_MOTION(tp->mwp, Angle, angle) = entryAngle;
                    entryAngle &= 0xFFFF;
                    tp->work.l = 0;
                    if (((entryAngle >= 0x8000) || (entryAngle <= 0x4000)) && ((entryAngle <= 0xC000) || (entryAngle > 0xFFFF))) {
                        spinRate = &ARC_MOTION(tp->mwp, f32, angularSpeed);
                        *spinRate = -*spinRate;
                        tp->work.l = 1;
                    }
                    if (tp->work.l != 0) {
                        SetInputP(ARC_MOTION(tp->mwp, s32, player), 9, 0xC1);
                    } else {
                        SetInputP(ARC_MOTION(tp->mwp, s32, player), 9, 0xC0);
                    }
                    SE_Call(0x2004, NULL, 0, 0);

                }
                work->btimer = 0x14;
            } else {
                cooldown = work->btimer;
                if (cooldown != 0) {
                    work->btimer = cooldown - 1;
                }
            }
        }
        canLaunch = 0;
        if ((s8)work->mode == 1) {
            if ((s8)playertwp[ARC_MOTION(tp->mwp, s32, player)]->mode == 15) {
                SetInputP(ARC_MOTION(tp->mwp, s32, player), 0xF, 0);
                work->mode = 0;
                work->btimer = 0x14;
            }
            swingCooldown = work->btimer;
            if (swingCooldown != 0) {
                work->btimer = swingCooldown - 1;
            }
            njPushMatrixEx();
            njUnitMatrix(NULL);
            njTranslateV(NULL, &work->pos);
            njRotateY(NULL, work->ang.y + 0x4000);
            njTranslate(NULL, (0.0f), (0.0f), ARC_MOTION(tp->mwp, f32, side));
            njRotateZ(NULL, 0x8000 - ARC_MOTION(tp->mwp, Angle, angle));
            CaptureMatrixGetAngles(NULL, &heldAngles);
            njCalcPoint(NULL, &pyramid_cave_keydoor_runtime_data_points_1, &heldPosition);
            njPopMatrixEx();
            cosineFactor = njCos(0x4000 - ARC_MOTION(tp->mwp, Angle, angle));
            if (tp->work.l != 0) {
                cosineFactor = -cosineFactor;
            }
            swingMotion = tp->mwp;
            ARC_MOTION(swingMotion, Angle, angle) += (s32)((182.04445f) * (ARC_MOTION(swingMotion, f32, angularSpeed) * (0.2f * (6.0f - cosineFactor))));
            swingAnimationMotion = tp->mwp;
            swingPlayer = playerpwp[ARC_MOTION(swingAnimationMotion, s32, player)];
            value = (f32)(ARC_MOTION(swingAnimationMotion, Angle, angle) & 0xFFFF) / 65535.0f;
            value *= (f32)(playerMotionCatalog[(s16)swingPlayer->m.plactptr[swingPlayer->m.action].actnum].mot->nbFrame - 1);
            swingPlayer->m.nframe = value;
            SetPlayerPositionWithHistory(ARC_MOTION(tp->mwp, s32, player), heldPosition.x, heldPosition.y, heldPosition.z);
            playertwp[ARC_MOTION(tp->mwp, s32, player)]->ang.x = heldAngles.x;
            playertwp[ARC_MOTION(tp->mwp, s32, player)]->ang.y = 0x8000 - heldAngles.y;
            playertwp[ARC_MOTION(tp->mwp, s32, player)]->ang.z = heldAngles.z;
            windowMotion = tp->mwp;
            angleToLaunch = (s16)(ARC_MOTION(windowMotion, Angle, pitch) - ARC_MOTION(windowMotion, Angle, angle));
            if (ARC_MOTION(windowMotion, f32, angularSpeed) < (0.0f)) {
                if ((angleToLaunch > 0) && (angleToLaunch < 0x5555)) {
                    canLaunch = 1;
                    if (work->btimer == 0) {
                        SE_RestartForFrames(14, work, 0, 0, 0x14);
                    }
                }
            } else {
                angleToLaunch = (s16)(angleToLaunch + 0x5555);
                if ((angleToLaunch < 0) && (angleToLaunch > -0x5555)) {
                    canLaunch = 1;
                    if (work->btimer == 0) {
                        SE_RestartForFrames(14, work, 0, 0, 0x14);
                    }
                }
            }
            if ((u32)(playerPeripheralPorts[(inputPlayerIndex = ARC_MOTION(tp->mwp, s32, player))]->press & 4) != 0) {
                SetInputP(inputPlayerIndex, 0xF, 0);
                work->mode = 0;
                work->btimer = 0x14;
                if (canLaunch != 0) {
                    launchPlayerIndex = ARC_MOTION(tp->mwp, s32, player);
                    launchedPlayer = playerpwp[launchPlayerIndex];

                    work->mode = 2;
                    work->wtimer = 0;
                    if (tp->work.l != 0) {
                        SetInputP(ARC_MOTION(tp->mwp, s32, player), 9, 0xC2);
                    } else {
                        SetInputP(ARC_MOTION(tp->mwp, s32, player), 9, 0xC3);
                    }
                    launchedPlayer->m.nframe = (0.0f);
                    work->smode = 0;
                }
            }
        }
        if ((s8)work->mode == 2) {
            if ((s8)playertwp[ARC_MOTION(tp->mwp, s32, player)]->mode == 15) {
                SetInputP(ARC_MOTION(tp->mwp, s32, player), 0xF, 0);
                work->mode = 0;
                work->btimer = 0x14;
            }
            cameraMotion = tp->mwp;
            if (ARC_MOTION(cameraMotion, s32, cameraLevel) == -1) {
                ARC_MOTION(tp->mwp, s32, cameraLevel) = GetActiveCameraTaskLevel(ARC_MOTION(cameraMotion, s32, player)) + 1;
                cameraLevel = &ARC_MOTION(tp->mwp, s32, cameraLevel);
                if (*cameraLevel < 0xF) {
                    *cameraLevel = 0xF;
                }
                installMotion = tp->mwp;
                if (SetCameraTaskLevelFunc(ARC_MOTION(installMotion, s32, player), ARC_MOTION(installMotion, s32, cameraLevel), UpdateIronBarCamera) == 0U) {
                    ARC_MOTION(tp->mwp, s32, cameraLevel) = -1;
                }
            }
            frameSnapshot = work->wtimer;
            flightMotion = tp->mwp;
            if ((s32)frameSnapshot > flightMotion->held_rotation) {
                SetInputP(ARC_MOTION(flightMotion, s32, player), 0xF, 0);
                elapsedTime = (f32)work->wtimer;
                releaseMotion = tp->mwp;
                releasePlayerIndex = ARC_MOTION(releaseMotion, s32, player);
                SetVelocityP(releasePlayerIndex, ARC_MOTION(releaseMotion, f32, velocity.x), ARC_MOTION(releaseMotion, f32, velocity.y) - (elapsedTime * playerpwp[releasePlayerIndex]->p.weight), ARC_MOTION(releaseMotion, f32, velocity.z));
                playerpwp[ARC_MOTION(tp->mwp, s32, player)]->nocontimer = 2;
                work->mode = 0;
            } else {
                LaunchVector offset;
                NJS_POINT3 seat;
                LaunchFlightClock clock;
                elapsedTime = (f32)frameSnapshot;
                position.point.x = work->pos.x + (ARC_MOTION(flightMotion, f32, velocity.x) * elapsedTime);
                position.point.z = work->pos.z + (ARC_MOTION(tp->mwp, f32, velocity.z) * elapsedTime);
                position.point.y = work->pos.y + (
                    (ARC_MOTION(flightMotion = tp->mwp, f32, velocity.y) * (value = elapsedTime)) -
                     (elapsedTime * (elapsedTime * (0.5f * playerpwp[ARC_MOTION(tp->mwp, s32, player)]->p.weight))));
                clock.elapsed = work->wtimer;
                clock.duration = tp->mwp->held_rotation;
                if ((s32)clock.elapsed <= clock.duration) {
                    flightFraction = (f32)clock.elapsed / (f32)clock.duration;
                } else {
                    flightFraction = (1.0f);
                }
                offset.point.x = tp->mwp->accel; /* launcher lateral offset */
                offset.point.y = (0.0f);
                offset.point.z = (0.0f);
                njPushMatrixEx();
                njUnitMatrix(NULL);
                njRotateY(NULL, work->ang.y);
                njCalcPoint(NULL, &offset.point, &offset.point);
                njPopMatrixEx();
                {
                    f32 *component = offset.components;
                    *component++ *= flightFraction;
                    *component++ *= flightFraction;
                    *component *= flightFraction;
                }
                {
                    f32 *destination = position.components;
                    const f32 *source = offset.components;
                    *destination++ += *source++;
                    *destination++ += *source++;
                    *destination += *source;
                }
                cameraPlayerIndex = ARC_MOTION(tp->mwp, s32, player);
                cameraAnchor = &pyramid_cave_stg28_d_13_points[cameraPlayerIndex];
                *cameraAnchor = position.point;
                pyramid_cave_swing_launcher_player_flight_fractions[ARC_MOTION(tp->mwp, s32, player)] = flightFraction;
                njPushMatrixEx();
                njUnitMatrix(NULL);
                njTranslateV(NULL, &position.point);
                njRotateY(NULL, ARC_MOTION(tp->mwp, Angle, heading) + 0x4000);
                launchPhase = (u8)work->smode;
                if ((s8)launchPhase <= 1) {
                    if ((s8)launchPhase != 0) {
                        seat = pyramid_cave_keydoor_runtime_data_points_2;
                    } else {
                        seat = pyramid_cave_keydoor_runtime_data_points_3;
                    }
                    njRotateZ(NULL, 0x8000 - ARC_MOTION(tp->mwp, Angle, angle));
                    CaptureMatrixGetAngles(NULL, &launchAngles);
                    njCalcPoint(NULL, &seat, &position.point);
                } else {
                    CaptureMatrixGetAngles(NULL, &launchAngles);
                    njCalcPoint(NULL, &pyramid_cave_keydoor_runtime_data_points_4, &position.point);
                }
                njPopMatrixEx();
                if ((s8)work->smode <= 1) {
                    u32 animationLastFrame;
                    f32 frameDelta;
                    /* Animation domain, normalized target, and previous frame
                     * are used only during this animation phase. */
                    f32 lastFrame;
                    f32 targetFrame;
                    f32 currentFrame;
                    spinMagnitude = fabsf(ARC_MOTION(tp->mwp, f32, angularSpeed));
                    if ((s8)work->smode != 0) {
                        maximumSpinSpeed = 36.0f;
                    } else {
                        maximumSpinSpeed = 3.6f;
                    }
                    spinMagnitude += 0.8f;
                    if (spinMagnitude > maximumSpinSpeed) {
                        spinMagnitude = maximumSpinSpeed;
                    }
                    spinRate = &ARC_MOTION(tp->mwp, f32, angularSpeed);
                    value = *spinRate;
                    *spinRate = value + ((0.3f) * (spinMagnitude - value));
                    if (tp->work.l != 0) {
                        reverseSpinMotion = tp->mwp;
                        ARC_MOTION(reverseSpinMotion, Angle, angle) -= (s32)((182.04445f) * spinMagnitude);
                    } else {
                        forwardSpinMotion = tp->mwp;
                        ARC_MOTION(forwardSpinMotion, Angle, angle) += (s32)((182.04445f) * spinMagnitude);
                    }
                    flightAnimationMotion = tp->mwp;
                    animatedPlayer = playerpwp[ARC_MOTION(flightAnimationMotion, s32, player)];
                    targetFrame = (f32)(ARC_MOTION(flightAnimationMotion, Angle, angle) & 0xFFFF) / 65535.0f;
                    animationLastFrame = playerMotionCatalog[(s16)animatedPlayer->m.plactptr[animatedPlayer->m.action].actnum].mot->nbFrame - 1;
                    lastFrame = (f32)animationLastFrame;
                    targetFrame *= lastFrame;
                    if (animatedPlayer->m.mtnmode != 2) {
                        currentFrame = animatedPlayer->m.nframe;
                        if (fabsf(targetFrame - currentFrame) >= (0.5f * lastFrame)) {
                            if (targetFrame > currentFrame) {
                                targetFrame -= lastFrame;
                            } else {
                                targetFrame += lastFrame;
                            }
                        }
                        frameDelta = targetFrame - currentFrame;
                        if (frameDelta > (1.0f)) {
                            frameDelta = (1.0f);
                        }
                        if (frameDelta < -1.0f) {
                            frameDelta = -1.0f;
                        }
                        currentFrame += frameDelta;
                        if (currentFrame > lastFrame) {
                            currentFrame -= lastFrame;
                        }
                        if (currentFrame < (0.0f)) {
                            currentFrame += lastFrame;
                        }
                        animatedPlayer->m.nframe = currentFrame;
                    }
                }
                playertwp[ARC_MOTION(tp->mwp, s32, player)]->ang.x = launchAngles.x;
                playertwp[ARC_MOTION(tp->mwp, s32, player)]->ang.y = 0x8000 - launchAngles.y;
                playertwp[ARC_MOTION(tp->mwp, s32, player)]->ang.z = launchAngles.z;
                SetPlayerPositionWithHistory(ARC_MOTION(tp->mwp, s32, player), position.point.x, position.point.y, position.point.z);
                if (((s32)work->wtimer >= (s32)((ARC_MOTION(phaseMotion = tp->mwp, s32, totalFrames) / 3) * 2)) && ((s8)work->smode == 1)) {
                    SetInputP(ARC_MOTION(phaseMotion, s32, player), 9, 0xC6);
                    work->smode = 2;
                }
                if (((s32)work->wtimer >= (s32)(ARC_MOTION(tp->mwp, s32, totalFrames) / 3)) && ((s8)work->smode == 0)) {
                    work->smode = 1;
                    if (tp->work.l != 0) {
                        SetInputP(ARC_MOTION(tp->mwp, s32, player), 9, 0xC4);
                    } else {
                        SetInputP(ARC_MOTION(tp->mwp, s32, player), 9, 0xC5);
                    }
                }
                work->wtimer += 1;
            }
        } else {
            cameraLevel = &ARC_MOTION(cleanupMotion = tp->mwp, s32, cameraLevel);
            if (*cameraLevel != -1) {
                ClearCameraTaskLevel(ARC_MOTION(cleanupMotion, s32, player), *cameraLevel);
                ARC_MOTION(tp->mwp, s32, cameraLevel) = -1;
            }
        }
        if (canLaunch != 0) {
            lightPlayerIndex = ARC_MOTION(tp->mwp, s32, player);
            if (playerActiveStageLightIndex[lightPlayerIndex] != 4) {
                SetPlayerLightIndex(4, lightPlayerIndex);
            }
        } else {
            lightPlayerIndex = ARC_MOTION(tp->mwp, s32, player);
            if (playerActiveStageLightIndex[lightPlayerIndex] == 4) {
                SetPlayerLightIndex(playerLightIndices[lightPlayerIndex], lightPlayerIndex);
            }
        }
        CCL_Entry(tp);
    }
}

void ObjectIronBarDisp(task *tp)
{
    taskwk *work = tp->twp;
    f32 scale;
    f32 radius;
    f32 blend;
    s16 difference;
    s16 shifted;
    u32 color;
    Angle offset;
    u8 stackPad[24]; // stack padding
    njPushMatrixEx();
    njTranslateV(NULL, &work->pos);
    njRotateY(NULL, work->ang.y);
    njSetTexture(&pyramid_cave_ninja_meshes_texture_list);
    njCnkDrawDirectModel(&pyramid_cave_ninja_meshes_chunk_model_1);
    njPushMatrixEx();
    scale = (f32)work->ang.x / (100.0f);
    radius = pyramid_cave_ninja_meshes_chunk_model_3.r;
    pyramid_cave_ninja_meshes_chunk_model_3.r = radius * scale;
    njScale(NULL, (1.0f), scale, (1.0f));
    njCnkDrawModifierModel(&pyramid_cave_ninja_meshes_chunk_model_3);
    pyramid_cave_ninja_meshes_chunk_model_3.r = radius;
    njPopMatrixEx();
    njRotateX(NULL, sa2GameState.stageFrameCount * 0x180);
    njCnkDrawDirectModel(&pyramid_cave_ninja_meshes_chunk_model_2);
    njPopMatrixEx();
    if ((s8)work->mode == 1) {
        difference = ARC_FIELD(tp, Angle, pitch) - ARC_FIELD(tp, Angle, angle);
        blend = (-1.0f);
        if (ARC_FIELD(tp, f32, angularSpeed) < 0.0f) {
            if (difference > 0 && difference < 0x5555) blend = (1.0f) - (f32)difference / (21845.0f);
        } else {
            shifted = difference + 0x5555;
            if (shifted < 0 && shifted > -0x5555) blend = (1.0f) - (f32)-shifted / (21845.0f);
        }
        if (blend >= 0.0f) {
            color = InterpolatePackedColors(pyramid_cave_keydoor_runtime_data_unsigned_words_1, pyramid_cave_keydoor_runtime_data_unsigned_words_2, blend);
            njDisableFog();
            gjSetFog();
            njPushMatrixEx();
            njTranslateEx(&work->pos);
            njRotateY(NULL, work->ang.y - 0x4000);
            njTranslate(NULL, 0.0f, 0.0f, -ARC_FIELD(tp, f32, side));
            offset = ARC_FIELD(tp, f32, angularSpeed) < 0.0f ? 0 : -0x5555;
            njRotateZ(NULL, ARC_FIELD(tp, Angle, pitch) + offset);
            SetChunkVertexColors((u32 *)pyramid_cave_ninja_meshes_chunk_model_4.vlist, color);
            njCnkDrawDirectModel(&pyramid_cave_ninja_meshes_chunk_model_4);
            njPopMatrixEx();
            njEnableFog();
            gjSetFog();
        }
    }
}

/* Borrowed Original's ordinary child collision callback, with SDK task type. */
void ObjectIronBarChildExec(task *tp)
{
    CCL_Entry(tp);
}


#include <STAGE/stg28_pyramid_cave/scene_vertex_streams.h>
#include "assets/stg28D/multi_child_collision.inc"
f32 pyramid_cave_swing_launcher_maximum_offset =
ASSET_lbl_28_data_96FD8
;

f32 pyramid_cave_swing_launcher_vertical_radius =
ASSET_lbl_28_data_96FDC
;

#include "assets/stg28D/ninja_meshes.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[34];
    Uint32 end;
} CnkNormalStream34;
size_assert(CnkNormalStream34,828);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[90];
    Uint32 end;
} CnkNormalStream90;
size_assert(CnkNormalStream90,2172);
typedef struct {
    Uint32 header;
    Uint32 range;
    NJS_POINT3 vertices[44];
    Uint32 end;
} CnkPositionStream44;
size_assert(CnkPositionStream44,540);
extern char pyramid_cave_dz_pc_chain8_label_2[13];
extern char pyramid_cave_dz_pc_ironbar_dish128_label_1[22];
extern NJS_TEXNAME pyramid_cave_ninja_meshes_texture_list_names[2];
extern NJS_TEXLIST pyramid_cave_ninja_meshes_texture_list;
extern Sint16 pyramid_cave_ninja_meshes_chunk_model_1_polygon_list[167];
extern CnkNormalStream34 pyramid_cave_ninja_meshes_vertex_list_1;
extern NJS_CNK_MODEL pyramid_cave_ninja_meshes_chunk_model_1;
extern Sint16 pyramid_cave_ninja_meshes_chunk_model_2_polygon_list[713];
extern CnkNormalStream90 pyramid_cave_ninja_meshes_vertex_list_2;
extern NJS_CNK_MODEL pyramid_cave_ninja_meshes_chunk_model_2;
extern Sint16 pyramid_cave_ninja_meshes_chunk_model_3_polygon_list[257];
extern CnkPositionStream44 pyramid_cave_ninja_meshes_vertex_list_3;
extern NJS_CNK_MODEL pyramid_cave_ninja_meshes_chunk_model_3;
extern Sint16 pyramid_cave_ninja_meshes_chunk_model_4_polygon_list[33];
extern CnkDiffuseStream22 pyramid_cave_ninja_meshes_vertex_list_4;
extern NJS_CNK_MODEL pyramid_cave_ninja_meshes_chunk_model_4;

char pyramid_cave_dz_pc_chain8_label_2[13] __attribute__((aligned(4))) = "dz_pc_chain8";

char pyramid_cave_dz_pc_ironbar_dish128_label_1[22] __attribute__((aligned(4))) = "dz_pc_ironbar_dish128";

NJS_TEXNAME pyramid_cave_ninja_meshes_texture_list_names[2] = {
#include "assets/stg28D/pyramid_cave_ninja_meshes_texture_list_names.inc"
    { pyramid_cave_ninja_meshes_texture_list_names_fields_0(pyramid_cave_dz_pc_chain8_label_2) },
    { pyramid_cave_ninja_meshes_texture_list_names_fields_1(pyramid_cave_dz_pc_ironbar_dish128_label_1) },
};

NJS_TEXLIST pyramid_cave_ninja_meshes_texture_list = {
#include "assets/stg28D/pyramid_cave_ninja_meshes_texture_list.inc"
    pyramid_cave_ninja_meshes_texture_list_fields_0(pyramid_cave_ninja_meshes_texture_list_names)
};

Sint16 pyramid_cave_ninja_meshes_chunk_model_1_polygon_list[167] = {
ASSET_pyramid_cave_ninja_meshes_chunk_model_1_polygon_list
};

CnkNormalStream34 pyramid_cave_ninja_meshes_vertex_list_1 = {
ASSET_pyramid_cave_ninja_meshes_vertex_list_1
};

NJS_CNK_MODEL pyramid_cave_ninja_meshes_chunk_model_1 = {
#include "assets/stg28D/pyramid_cave_ninja_meshes_chunk_model_1.inc"
    pyramid_cave_ninja_meshes_chunk_model_1_fields_0((Sint32*)&pyramid_cave_ninja_meshes_vertex_list_1, pyramid_cave_ninja_meshes_chunk_model_1_polygon_list)
};

Sint16 pyramid_cave_ninja_meshes_chunk_model_2_polygon_list[713] = {
ASSET_pyramid_cave_ninja_meshes_chunk_model_2_polygon_list
};

CnkNormalStream90 pyramid_cave_ninja_meshes_vertex_list_2 = {
ASSET_pyramid_cave_ninja_meshes_vertex_list_2
};

NJS_CNK_MODEL pyramid_cave_ninja_meshes_chunk_model_2 = {
#include "assets/stg28D/pyramid_cave_ninja_meshes_chunk_model_2.inc"
    pyramid_cave_ninja_meshes_chunk_model_2_fields_0((Sint32*)&pyramid_cave_ninja_meshes_vertex_list_2, pyramid_cave_ninja_meshes_chunk_model_2_polygon_list)
};

Sint16 pyramid_cave_ninja_meshes_chunk_model_3_polygon_list[257] = {
ASSET_pyramid_cave_ninja_meshes_chunk_model_3_polygon_list
};

CnkPositionStream44 pyramid_cave_ninja_meshes_vertex_list_3 = {
ASSET_pyramid_cave_ninja_meshes_vertex_list_3
};

NJS_CNK_MODEL pyramid_cave_ninja_meshes_chunk_model_3 = {
#include "assets/stg28D/pyramid_cave_ninja_meshes_chunk_model_3.inc"
    pyramid_cave_ninja_meshes_chunk_model_3_fields_0((Sint32*)&pyramid_cave_ninja_meshes_vertex_list_3, pyramid_cave_ninja_meshes_chunk_model_3_polygon_list)
};

Sint16 pyramid_cave_ninja_meshes_chunk_model_4_polygon_list[33] = {
ASSET_pyramid_cave_ninja_meshes_chunk_model_4_polygon_list
};

CnkDiffuseStream22 pyramid_cave_ninja_meshes_vertex_list_4 = {
ASSET_pyramid_cave_ninja_meshes_vertex_list_4
};

NJS_CNK_MODEL pyramid_cave_ninja_meshes_chunk_model_4 = {
#include "assets/stg28D/pyramid_cave_ninja_meshes_chunk_model_4.inc"
    pyramid_cave_ninja_meshes_chunk_model_4_fields_0((Sint32*)&pyramid_cave_ninja_meshes_vertex_list_4, pyramid_cave_ninja_meshes_chunk_model_4_polygon_list)
};

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/light.h"





extern NJS_TEXLIST pyramid_cave_ninja_meshes_texture_list;

f32 pyramid_cave_swing_launcher_collision_height =
ASSET_lbl_28_data_988F4
;

LIGHT pyramid_cave_ninja_meshes_lights = {
ASSET_pyramid_cave_ninja_meshes_lights
};

NJS_TEXLIST *pyramid_cave_ninja_meshes_texture_lists[2] = {
#include "assets/stg28D/pyramid_cave_ninja_meshes_texture_lists.inc"
    pyramid_cave_ninja_meshes_texture_lists_fields_0(&pyramid_cave_ninja_meshes_texture_list),
};

#include "assets/stg28D/collision_shape_pair.inc"



/* Original CCL_Init consumers supply these exact table pointers/counts.
 * The original callee allocates and copies count*48 bytes. Every descriptor
 * member is preserved through the SDK CCL_INFO declaration. */
#include "sa2b_types.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include <stddef.h>

CCL_INFO pyramid_cave_collision_shape_pair_collision_shapes_1[1] = {
ASSET_pyramid_cave_collision_shape_pair_collision_shapes_1
};
CCL_INFO pyramid_cave_collision_shape_pair_collision_shapes_2[2] = {
ASSET_pyramid_cave_collision_shape_pair_collision_shapes_2
};
