#include <include/boss/boss_biolizard/control.h>
#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/camera.h>
#include <samt/sonic/move.h>
#include <samt/sonic/misc.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmotion.h>
#include <stddef.h>

#include <samt/sonic/motion.h>
#include <samt/sonic/njctrl.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/sonic/sound.h>
#include <MAIN/sound_voice_api.h>
#include <MAIN/constant_material_api.h>
#include <include/MAIN/chunk_texture_animation.h>
#include <stdlib.h>

typedef struct Last1AttackChild {
    s8 kind;
    u16 timer;
    Angle bearing;
    const NJS_POINT3 *anchor;
    f32 heightOffset;
    NJS_POINT3 target;
    f32 speed;
    f32 fade;
} Last1AttackChild;
typedef struct Last1Attack {
    s8 mode;
    s8 index;
    s8 trigger;
    s8 variant;
    f32 speed;
    f32 startFrame;
    f32 endFrame;
    const NJS_POINT3 *anchor;
    NJS_POINT3 target;
    const MOTION_CTRL *motion;
} Last1Attack;
typedef struct Last1MotionParams {
    u16 delay;
    u16 interval;
    f32 accel;
    f32 speed;
} Last1MotionParams;
size_assert(Last1AttackChild, 0x24);
size_assert(Last1Attack, 0x24);
size_assert(Last1MotionParams, 0xc);
static_assert(offsetof(Last1Attack, motion) == 0x20);
static_assert(offsetof(Last1AttackChild, target) == 0x10);
#define LAST1_AUX(t) ((Last1AttackChild *)(t)->awp)
#define ATTACK(t) ((Last1Attack *)(t)->awp)
extern const f32 BossLast1AttackProjectileFloatConstant_01;
f32 sqrtf(f32);
#include <MAIN/ninja_unit_matrix_api.h>
extern Last1MotionParams boss_last1_early_stage_material_animation_last1_motion_params[];
extern Angle3 boss_last1_early_stage_material_animation_angle3_values[];
extern f32 biolizardProjectileTargetHeights[];
extern NJS_POINT3 BossLast1ModelMotionPositions[];
#include <OBJECT/wphole.h>
extern NJS_CNK_OBJECT boss_last1_scene_object_02;
extern NJS_CNK_OBJECT boss_last1_scene_object_03;
extern NJS_MOTION boss_last1_scene_motion_01;
extern NJS_MOTION boss_last1_scene_motion_02;
extern NJS_CNK_MODEL boss_last1_scene_model_01;
extern NJS_CNK_MODEL shadow_volume_root;
extern ChunkMaterialAnimationGC boss_last1_early_stage_material_animation_uv_change_info;
void SubtractVectors(const NJS_VECTOR *, const NJS_VECTOR *, NJS_VECTOR *);
void AddVectors(const NJS_VECTOR *, const NJS_VECTOR *, NJS_VECTOR *);
void BL1GetArenaTangent(const NJS_POINT3 *, NJS_VECTOR *);

void BL1SetPlayerHitFlag(void);
s32 GetBossYawToPoint(task *, const NJS_POINT3 *);
f32 PointDistance(const NJS_POINT3 *, const NJS_POINT3 *);
void ApplyIndexedLight(s32);
void SetConstantAttrBits(u32, u32);
void gjScaleCurrentMatrix(const NJS_VECTOR *);
void SaveConstantAttr(void);
void SaveControl3D(void);
void LoadConstantAttr(void);
void LoadControl3D(void);
void njCnkDrawCachedMotion(NJS_CNK_OBJECT *, NJS_MOTION *, f32);
void njCnkDrawModifierObject(NJS_CNK_MODEL *);
extern s8 defaultObjectLightIndex;
extern NJS_TEXLIST boss_last1_scene_texture_list_01;
extern f32 biolizardProjectileAnimationFrameStep;
extern NJS_VECTOR boss_last1_arena_lighting_and_center_positions;
void BL1CopyAttackParameters(task *, Last1Attack *);

void BL1IntegrateProjectile(task *tp, f32 damping)
{
    f32 drag = damping;
    MOVE_WORK *move = GET_MOVE_WORK(tp);
    NJS_POINT3 *position = &tp->twp->pos;
    NJS_VECTOR *acceleration = &move->Acc;
    NJS_VECTOR velocity = move->Velo;
    f32 speed = njScalor(&velocity);
    NJS_VECTOR direction = *acceleration;

    /* Retail computes this direction but applies the original acceleration. */
    njUnitVector(&direction);
    direction.x *= speed;
    direction.y *= speed;
    direction.z *= speed;
    move->Velo = velocity;
    move->Velo.x += acceleration->x;
    move->Velo.y += acceleration->y;
    move->Velo.z += acceleration->z;
    position->x += move->Velo.x;
    position->y += move->Velo.y;
    position->z += move->Velo.z;
    acceleration->x = 0.0f;
    acceleration->y = 0.0f;
    acceleration->z = 0.0f;
    if (0.0f != drag) {
        move->Velo.x *= drag;
        move->Velo.z *= drag;
    }
}

s32 BL1GetProjectileBearing(task *tp, f32 distance)
{
    taskwk *work = tp->twp;
    NJS_POINT3 point = work->pos;
    NJS_POINT3 projected;
    NJS_VECTOR direction;
    {
        const NJS_POINT3 *from = &work->pos;
        f32 height = 200.0f;
        BL1GetPointOnArenaRadius(from, height, &point);
    }
    BL1GetArenaTangent(&point, &direction);
    direction.x *= distance;
    direction.y *= distance;
    direction.z *= distance;
    AddVectors(&point, &direction, &projected);
    return BL1GetSignedArenaAngleDifference(&point, &projected);
}

void BL1AdvanceProjectileOrbit(task *tp, f32 speed, f32 distance, NJS_POINT3 *output)
{
    taskwk *twp = tp->twp;
    Last1AttackChild *state = LAST1_AUX(tp);
    NJS_POINT3 point;
    NJS_VECTOR direction;
    f32 first;
    f32 second;
    f32 rate;
    f32 height;
    Angle angle;
    first = 1.0f / sqrtf(distance);
    second = 1.0f / sqrtf(distance);
    first = second * first;
    rate = state->speed * first;
    point = twp->pos;
    height = point.y;
    BL1RotateArenaPosition(&point, (int)((f32)state->bearing * rate), output);
    angle = (s32)(((f32)state->bearing * state->speed) / distance);
    BL1GetArenaRadius(&point, &direction);
    njPushMatrix(&nj_unit_matrix);
    njRotateY(NULL, angle);
    njCalcVector(NULL, &direction, &direction);
    njPopMatrix(1);
    *output = direction;
    output->y = height;
}

f32 BL1GetProjectileTargetHeight(s8 index)
{
    switch ((s8)index) {
    case 1:
        return biolizardProjectileTargetHeights[1];
    case 0:
        return biolizardProjectileTargetHeights[0];
    default:
        return biolizardProjectileTargetHeights[0];
    }
}

u8 BL1RandomizeProjectileSide(u8 kind)
{
    if (((s32)(200.0f * ((1.0f / 32768.0f) * (f32)rand())) & 1) == 0) {
        if ((s8)kind == 0)
            return 0;
        return 1;
    }
    if ((s8)kind == 0)
        return 1;
    return 0;
}

extern const f32 BossLast1AttackProjectileFloatConstant_02;

void BL1GrowProjectileAtAnchor(task *tp)
{
    taskwk *work = tp->twp;
    Last1AttackChild *state = (Last1AttackChild *)tp->awp;

    if (work->scl.x < 0.35f) {
        work->scl.x += 0.01f;
        if (work->scl.x > 0.35f) work->scl.x = 0.35f;
    }
    work->pos = *state->anchor;
    work->pos.y += state->heightOffset;
}

void BL1StartProjectileLaunch(task *tp)
{
    taskwk *work = tp->twp;
    motionwk *move = tp->mwp;
    if (work->pos.y < LAST1_AUX(tp)->target.y)
        move->spd.y = 0.8f;
    else
        move->spd.y = -1.5f;
    work->mode = 2;
    work->smode = 0;
}

void BL1AccelerateProjectile(task *tp)
{
    NJS_VECTOR direction;
    u8 directionFrame[16]; // stack padding
    taskwk *work;
    MOVE_WORK *move;
    f32 dx;
    f32 xSquare;
    f32 dz;
    f32 scale;
    Last1MotionParams *setting;
    const NJS_POINT3 *center;
    Last1AttackChild *state;

    work = tp->twp;
    state = (Last1AttackChild *)tp->awp;
    move = GET_MOVE_WORK(tp);
    setting = &boss_last1_early_stage_material_animation_last1_motion_params[(s8)state->kind];
    center = &BossLast1ModelMotionPositions[5];
    SubtractVectors(&BossLast1ModelMotionPositions[7], center, &direction);
    direction.y = 0.0f;
    njUnitVector(&direction);
    direction.x = direction.x * setting->accel;
    direction.y *= setting->accel;
    direction.z *= setting->accel;
    move->Acc = direction;
    scale = work->scl.x;
    if (scale < 1.0f) {
        work->scl.x += 0.01f;
        if (work->scl.x > 1.0f) {
            work->scl.x = 1.0f;
        }
    }
    work->pos.y += move->Velo.y;
    if (move->Velo.y > 0.0f) {
        if (work->pos.y > state->target.y) {
            work->pos.y = state->target.y;
            move->Velo.y = 0.0f;
        }
    } else {
        if (work->pos.y < state->target.y) {
            work->pos.y = state->target.y;
            move->Velo.y = 0.0f;
        }
    }
    BL1IntegrateProjectile(tp, 0.9f);
    dx = work->pos.x - BossLast1ModelMotionPositions[7].x;
    xSquare = dx * dx;
    dz = work->pos.z - BossLast1ModelMotionPositions[7].z;
    if (sqrtf(xSquare + (dz * dz)) > 55.0f) {
        state->bearing = BL1GetProjectileBearing(tp, setting->speed);
        state->speed = (f32)setting->speed;
        work->mode = 3;
        work->smode = 0;
    }
}

#pragma push
#pragma opt_propagation off // DEV: Keep the radius difference and the clamped radial step distinct through both comparisons.
void BL1TrackPlayerOrbit(task *tp)
{
    taskwk *work;
    u8 motionFrame[48]; // stack padding
    Last1AttackChild *state;
    MOVE_WORK *move;
    Last1MotionParams *setting;
    f32 dx;
    f32 xSquare;
    f32 dz;
    f32 radialDifference;
    f32 minStep;
    f32 stepZ;
    f32 scale;
    f32 playerDistance;
    f32 radialStep;
    f32 horizontalDistance;
    f32 playerRadius;
    f32 directionX;
    f32 maxStep;
    s32 currentHeading;
    s32 playerBearing;
    s32 childBearing;
    s32 heading;

    work = tp->twp;
    state = (Last1AttackChild *)tp->awp;
    move = GET_MOVE_WORK(tp);
    setting = &boss_last1_early_stage_material_animation_last1_motion_params[(s8)state->kind];
    BL1GetArenaAngleDistance(&work->pos, &playertwp[0]->pos);
    dx = playertwp[0]->pos.x - work->pos.x;
    xSquare = dx * dx;
    dz = playertwp[0]->pos.z - work->pos.z;
    horizontalDistance = sqrtf(xSquare + (dz * dz));
    BL1AdvanceProjectileOrbit(tp, state->speed, setting->speed, &work->pos);
    if ((s32)(work->flag & 0x200) == 0) {
        maxStep = setting->speed;
        playerRadius = PointDistance(&playertwp[0]->pos, &boss_last1_arena_lighting_and_center_positions);
        radialDifference = playerRadius - PointDistance(&work->pos, &boss_last1_arena_lighting_and_center_positions);
        radialStep = radialDifference;
        if (radialDifference > maxStep) {
            radialStep = maxStep;
        } else {
            minStep = -maxStep;
            if (radialStep < minStep) {
                radialStep = minStep;
            }
        }
        heading = BL1GetArenaBearing(&work->pos);
        directionX = njSin(heading);
        stepZ = njCos(heading);
        directionX *= radialStep;
        stepZ *= radialStep;
        work->pos.x += directionX;
        work->pos.z += stepZ;
    }
    state->speed = (f32)((0.5f * state->speed) + setting->speed);
    if (horizontalDistance < 30.0f) {
        work->flag |= 0x200;
    }
    work->pos.y += move->Velo.y;
    if (move->Velo.y > 0.0f) {
        if (work->pos.y > state->target.y) {
            work->pos.y = state->target.y;
            move->Velo.y = 0.0f;
        }
    } else {
        if (work->pos.y < state->target.y) {
            work->pos.y = state->target.y;
            move->Velo.y = 0.0f;
        }
    }
    scale = work->scl.x;
    if (scale < 1.0f) {
        work->scl.x += 0.01f;
        if (work->scl.x > 1.0f) {
            work->scl.x = 1.0f;
        }
    }
    playerBearing = BL1GetArenaAngleDistance(BossLast1ModelMotionPositions, &playertwp[0]->pos);
    childBearing = BL1GetArenaAngleDistance(BossLast1ModelMotionPositions, &work->pos);
    playerDistance = PointDistance(&work->pos, &playertwp[0]->pos);
    if ((childBearing > playerBearing) && (playerDistance > 80.0f)) {
        state->fade = (f32)0.0f;
        work->mode = 4;
        work->smode = 0;
    }
    currentHeading = BL1GetArenaBearing(&work->pos);
    if (DiffAngle(currentHeading, BL1GetArenaBearing(&state->target)) < 0x800) {
        state->fade = (f32)0.0f;
        work->mode = 4;
        work->smode = 0;
    }
}
#pragma pop

void BL1FadeProjectile(task *tp)
{
    taskwk *work;
    u8 fadeFrame[40]; // stack padding
    Last1AttackChild *state;
    Last1MotionParams *setting;
    f32 dx;
    f32 xSquare;
    f32 dz;

    work = tp->twp;
    state = (Last1AttackChild *)tp->awp;
    setting = &boss_last1_early_stage_material_animation_last1_motion_params[(s8)state->kind];
    BL1GetArenaAngleDistance(&work->pos, &playertwp[0]->pos);
    dx = playertwp[0]->pos.x - work->pos.x;
    xSquare = dx * dx;
    dz = playertwp[0]->pos.z - work->pos.z;
    sqrtf(xSquare + (dz * dz));
    BL1AdvanceProjectileOrbit(tp, state->speed, setting->speed, &work->pos);
    state->fade = (f32)(state->fade - 0.1f);
    if (state->fade <= -1.0f) {
        FreeTask(tp);
    }
}

void BL1PushPlayerFromProjectile(task *tp)
{
    taskwk *twp;
    NJS_VECTOR velocity;
    Last1AttackChild *child;
    MOVE_WORK *move;
    s8 mode;

    twp = tp->twp;
    child = LAST1_AUX(tp);
    move = GET_MOVE_WORK(tp);
    if (PointDistance(&twp->pos, &playertwp[0]->pos) < 39.0f) {
        if ((child->target.y == biolizardProjectileTargetHeights[1]) &&
            ((((mode = playertwp[0]->mode) >= 0x3D) && (mode <= 0x40)) ||
             ((mode >= 0x42) && (mode <= 0x44)))) {
            return;
        }
        velocity = move->Velo;
        if (0.0f != njScalor(&velocity)) {
            njUnitVector(&velocity);
        }
        velocity.x *= 4.0f;
        velocity.y = 1.0f;
        velocity.z *= 4.0f;
        SetVelocityP(0, velocity.x, velocity.y, velocity.z);
        playertwp[0]->flag |= 4;
        BL1SetPlayerHitFlag();
    }
}

void BL1ProjectileExec(task *tp)
{
    taskwk *twp;
    Last1AttackChild *child;
    MOVE_WORK *move;
    f32 scaledVolume;
    f32 frame;
    f32 fade;
    s16 volume;

    u8 mode;

    twp = tp->twp;
    child = LAST1_AUX(tp);
    move = GET_MOVE_WORK(tp);
    if ((s8)(u8)sa2GameState.timeStopMask == 0) {
        mode = twp->mode;
        switch ((s8)mode) { /* irregular */
        case 0:
            BL1GrowProjectileAtAnchor(tp);
            break;
        case 1:
            BL1StartProjectileLaunch(tp);
            break;
        case 2:
            BL1AccelerateProjectile(tp);
            break;
        case 3:
            BL1TrackPlayerOrbit(tp);
            break;
        case 4:
            BL1FadeProjectile(tp);
            break;
        }
        if (GetBL1PlayerHitFlag() == 0) {
            BL1PushPlayerFromProjectile(tp);
        }
        move->HomeAng.y = GetBossYawToPoint(tp, &pCameraLocations[0]->pos);
        child->timer += 1;
        twp->scl.z += biolizardProjectileAnimationFrameStep;
        frame = twp->scl.z;
        if (frame >= 28.0f) {
            twp->scl.z = frame - 28.0f;
        }
        twp->ang.x += boss_last1_early_stage_material_animation_angle3_values->x;
        twp->ang.y += boss_last1_early_stage_material_animation_angle3_values->y;
        twp->ang.z += boss_last1_early_stage_material_animation_angle3_values->z;
        move->RotSpd.x += boss_last1_early_stage_material_animation_angle3_values[2].x;
        move->RotSpd.y += boss_last1_early_stage_material_animation_angle3_values[2].y;
        move->RotSpd.z += boss_last1_early_stage_material_animation_angle3_values[2].z;
        fade = child->fade;
        if (fade >= 0.0f) {
            SE_CallV2_Timer(7, tp, 1, 0x3C, 0xA, &twp->pos);
            return;
        }
        scaledVolume = 60.0f + (120.0f * fade);
        volume = scaledVolume;
        if ((s16)scaledVolume < -0x80) {
            volume = -0x80;
        }
        if ((s16)volume > 0x7F) {
            volume = 0x7F;
        }
        SE_CallV2_Timer(7, tp, 1, volume, 0xA, &twp->pos);
    }
}

void BL1ProjectileDisp(task *tp)
{
    taskwk *work = tp->twp;
    MOVE_WORK *move = GET_MOVE_WORK(tp);
    Last1AttackChild *child = LAST1_AUX(tp);
    NJS_VECTOR scale;
    NJS_VECTOR cameraOffset;
    f32 ringWidth;
    NJS_POINT3 ringPosition;
    NJS_VECTOR ringScale;
    u8 ringPad[24]; // stack padding
    f32 distance;

    scale.x = scale.y = scale.z = work->scl.x;
    SaveConstantAttr();
    SaveControl3D();
    OnControl3D(0x820);
    SetConstantAttrBits(0, 0x800);
    if (child->fade >= 0.0f) {
        SubtractVectors(&work->pos, &pCameraLocations[0]->pos, &cameraOffset);
        distance = sqrtf(cameraOffset.x * cameraOffset.x + cameraOffset.z * cameraOffset.z);
        if (cameraOffset.y < 80.0f) {
            if (distance < 100.0f)
                constant_material_set(-0.25f, 1.0f, 1.0f, 1.0f);
            else if (distance < 130.0f)
                constant_material_set(-0.5f, 1.0f, 1.0f, 1.0f);
        }
    } else {
        constant_material_set(child->fade, child->fade, child->fade, child->fade);
    }
    njSetTexture(&boss_last1_scene_texture_list_01);
    ApplyIndexedLight(8);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njPushMatrixEx();
    njRotateY(NULL, move->HomeAng.y + 0x4000);
    gjScaleCurrentMatrix(&scale);
    njCnkDrawCachedMotion(&boss_last1_scene_object_02, &boss_last1_scene_motion_01, work->scl.z);
    njPopMatrixEx();
    njPushMatrixEx();
    njRotateZ(NULL, boss_last1_early_stage_material_animation_angle3_values[3].z);
    njRotateX(NULL, boss_last1_early_stage_material_animation_angle3_values[3].x);
    njRotateY(NULL, boss_last1_early_stage_material_animation_angle3_values[3].y);
    njRotateZ(NULL, move->RotSpd.z);
    njRotateX(NULL, move->RotSpd.x);
    njRotateY(NULL, move->RotSpd.y);
    njRotateY(NULL, move->HomeAng.y);
    gjScaleCurrentMatrix(&scale);
    njCnkDrawCachedMotion(&boss_last1_scene_object_03, &boss_last1_scene_motion_02, work->scl.z);
    njPopMatrixEx();
    njPopMatrixEx();

    if (work->mode == 3) {
        ringPosition = tp->twp->pos;
        ringPosition.y -= 40.0f;
        if (ringPosition.y < 10.2f)
            ringPosition.y = 10.2f;
        if (ringPosition.y > 0.0f) {
            ringWidth = 40.0f * work->scl.x;
            ringScale.x = ringScale.z = ringWidth;
        } else {
            ringWidth = work->scl.x * (40.0f + ringPosition.y);
            ringScale.x = ringScale.z = ringWidth;
        }
        ringScale.y = 1.0f;
        OnControl3D(0x2400);
        njPushMatrixEx();
        njTranslateEx(&ringPosition);
        njPushMatrixEx();
        gjScaleCurrentMatrix(&ringScale);
        njCnkDrawModifierObject(&shadow_volume_root);
        njPopMatrixEx();
        njPushMatrixEx();
        AnimateChunkMaterial(&boss_last1_scene_model_01, &boss_last1_early_stage_material_animation_uv_change_info, (u16)child->timer);
        njPopMatrixEx();
        njPopMatrixEx();
        OffControl3D(0x2400);
    }
    ApplyIndexedLight(defaultObjectLightIndex);
    constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
    LoadConstantAttr();
    LoadControl3D();
}



void BL1ProjectileDestroy(task *tp)
{
}


task *CreateBL1Projectile(task *parent, u8 variant, u8 index)
{
    task *tp;
    taskwk *work;
    Last1AttackChild *state;
    Last1Attack parameters;
    if (!parent)
        return NULL;
    tp = CreateChildTask(2, BL1ProjectileExec, parent);
    if (!tp)
        return NULL;
    work = tp->twp;
    state = (Last1AttackChild *)syCalloc(1, sizeof(*state));
    if (!state) {
        FreeTask(tp);
        return NULL;
    }
    tp->awp = (anywk *)state;
    if (!MOV_Init(tp)) {
        FreeTask(tp);
        return NULL;
    }
    BL1CopyAttackParameters(tp->ptp, &parameters);
    work->pos = *parameters.anchor;
    work->pos.y += 10.0f;
    state->anchor = parameters.anchor;
    state->heightOffset = 10.0f;
    state->target = parameters.target;
    state->speed = parameters.speed;
    state->kind = parameters.index;
    state->fade = 1.0f;
    state->target.y = BL1GetProjectileTargetHeight(index);
    work->btimer = variant;
    if (work->btimer == 0)
        work->mode = 0;
    else
        work->mode = 0;
    work->scl.x = 0.1f;
    work->scl.z = 0.0f;
    tp->disp_dely = BL1ProjectileDisp;
    tp->dest = BL1ProjectileDestroy;
    return tp;
}

void BL1FireNextProjectile(task *tp)
{
    if (tp) {
        taskwk *work = tp->twp;
        Last1Attack *state = ATTACK(tp);
        if (work->btimer == 99)
            work->btimer = BL1RandomizeProjectileSide(work->btimer);
        CreateBL1Projectile(tp, 1, work->btimer);
        work->btimer = BL1RandomizeProjectileSide(work->btimer);
        if (state->trigger)
            work->smode--;
        work->flag |= 0x100;
    }
}

void BL1ReleaseProjectileSiblings(task *tp, task *stop)
{
    taskwk *work;
    if (tp) {
        work = tp->twp;
        if (work->mode == 0) {
            work->mode = 1;
            work->smode = 0;
        }
        tp = tp->next;
        if (tp != stop)
            BL1ReleaseProjectileSiblings(tp, stop);
    }
}

void BL1ReleaseAttachedProjectiles(task *tp)
{
    if (tp && tp->ctp) {
        tp = tp->ctp;
        BL1ReleaseProjectileSiblings(tp, tp);
    }
}

void BL1CopyAttackParameters(task *tp, Last1Attack *out) { *out = *(Last1Attack *)tp->awp; }

void BL1StartProjectileVolley(task *tp)
{
    taskwk *work = tp->twp;
    Last1Attack *state = ATTACK(tp);
    const Last1MotionParams *entry = &boss_last1_early_stage_material_animation_last1_motion_params[state->index];
    if (work->btimer == 99)
        work->btimer = BL1RandomizeProjectileSide(work->btimer);
    CreateBL1Projectile(tp, 1, work->btimer);
    {
        u8 next = BL1RandomizeProjectileSide(work->btimer);
        work->wtimer = entry->delay;
        work->btimer = next;
    }
    if (state->trigger)
        work->smode--;
    work->mode = 3;
    work->flag |= 0x100;
}

void BL1WaitProjectileInterval(task *tp)
{
    taskwk *work = tp->twp;
    Last1Attack *state = ATTACK(tp);
    switch (state->mode) {
    case 1:
        --work->wtimer;
        if (work->wtimer == 0) {
            if (state->trigger && !work->smode) {
                work->mode = 4;
                work->wtimer = 180;
            } else
                work->mode = 2;
        }
        break;
    case 0:
        if (state->motion->minfo[0].frame > state->startFrame && !(work->flag & 0x100)) {
            if (state->trigger && !work->smode) {
                work->mode = 4;
                work->wtimer = 180;
            } else
                work->mode = 2;
        }
        if (state->motion->minfo[0].frame < 1.0f)
            work->flag &= ~0x100;
        break;
    case 2:
        if (state->trigger && !work->smode) {
            work->mode = 4;
            work->wtimer = 180;
        }
        break;
    }
}

/* TODO: recover the group destructor once the parent work has a typed state link. */

void BL1FinishProjectileAttack(task *tp)
{
    Last1Attack *attack = ATTACK(tp);
    if (attack->mode != 2 && tp->ctp == NULL)
        FreeTask(tp);
}

void BL1ProjectileAttackExec(task *tp)
{
    taskwk *work = tp->twp;
    Last1Attack *attack;
    Last1MotionParams *params;

    if (sa2GameState.timeStopMask)
        return;
    if (sa2GameState.objectUpdatesSuspended)
        return;
    if (GetBL1PlayerHitFlag() == 1)
        return;
    attack = ATTACK(tp);
    params = &boss_last1_early_stage_material_animation_last1_motion_params[attack->index];
    attack->speed = params->speed;
    switch (work->mode) {
    case 0:
    case 1:
        break;
    case 2:
        BL1StartProjectileVolley(tp);
        break;
    case 3:
        BL1WaitProjectileInterval(tp);
        break;
    case 4:
        BL1FinishProjectileAttack(tp);
        break;
    }
}

void BL1ProjectileAttackDestroy(task *tp)
{
    task *parent = tp->ptp;
    Last1BossAux44 *aux;
    Last1BossState56 *state;

    if (parent == NULL)
        return;
    aux = BOSS_AUX(parent);
    if (aux == NULL)
        return;
    state = LAST1_AUX_STATE(aux);
    if (state == NULL)
        return;
    if (state->activeAttack == tp)
        state->activeAttack = NULL;
}

task *CreateBL1ProjectileAttack(task *parent, const Last1EffectConfig *config, u16 *delay)
{
    task *tp;
    taskwk *work;
    Last1Attack *attack;

    if (parent == NULL)
        return NULL;
    tp = CreateChildTask(2, BL1ProjectileAttackExec, parent);
    if (tp == NULL)
        return NULL;
    work = tp->twp;
    attack = syCalloc(1, sizeof(*attack));
    if (attack == NULL) {
        FreeTask(tp);
        return NULL;
    }
    tp->awp = (anywk *)attack;
    work->smode = config->kind;
    attack->anchor = config->anchor;
    attack->target = *config->position;
    attack->variant = config->variant;
    attack->trigger = config->kind;
    work->smode = attack->trigger;
    attack->speed = config->speed;
    attack->index = config->index;
    if (config->motion != NULL) {
        attack->motion = config->motion;
        attack->startFrame = config->start;
        attack->endFrame = config->end;
        attack->mode = 0;
    } else if (attack->variant < 0) {
        attack->mode = 2;
    } else {
        attack->mode = 1;
    }
    work->mode = 3;
    work->btimer = 0;
    tp->dest = BL1ProjectileAttackDestroy;
    *delay = boss_last1_early_stage_material_animation_last1_motion_params[attack->index].delay;
    return tp;
}

int BL1GetProjectileAttackRemaining(task *tp)
{
    Last1Attack *attack;
    taskwk *work;
    if (tp == NULL)
        return -1;
    work = tp->twp;
    attack = ATTACK(tp);
    if (attack->trigger == 0)
        return 255;
    return work->smode;
}

int BL1HasAttackChildren(task *tp)
{
    if (tp == NULL)
        return -1;
    if (tp->ctp == NULL)
        return 0;
    return 1;
}
