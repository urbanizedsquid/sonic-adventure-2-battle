/** Pyramid Cave's timed door switches, struck by Sonic and reset after their countdown. */
#include "assets/stg28D/sandglass.inc"
#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/move.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/njctrl.h>
#include <samt/sonic/sound.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <samt/ninja/njtexture.h>
#include <MAIN/sound_voice_api.h>
#include <MAIN/constant_material_api.h>
#include <stddef.h>

#include <include/STAGE/stg28_pyramid_cave/sandglass_work.h>

void ObjectSandglassDest(task *);
void ObjectSandglassExec(task *);
void ObjectSandglassDisp(task *);
void ObjectSandglassDispDely(task *);
void FreeSandglassWork(task *);
void InitSandglassHitSensor(task *);
void SandglassHitSensorExec(task *);
void InitSandglassPlayerSensor(task *);
void SandglassPlayerSensorExec(task *);
void DrawUnlitSandglass(task *);
void DrawSandglassBody(task *);
void DrawSandglassGlass(task *);
void DrawSandglassOverlay(task *);
void SandglassDisplayOverlay(task *);
void SetSandglassTickInterval(task *);
SandglassWork *InitSandglassWork(task *);
extern CCL_INFO pyramid_cave_normal_chunk_object_primary_collision_shapes_1[1];
extern CCL_INFO pyramid_cave_normal_chunk_object_primary_collision_shapes_2[1];
extern task_exec pyramid_cave_normal_chunk_object_primary_task_callbacks[];
extern s32 pyramid_cave_normal_chunk_object_primary_signed_words_1;
extern s32 pyramid_cave_normal_chunk_object_primary_signed_words_2;
s32 CheckRangeOut(task *);
s32 CanSonicStrikeSandglass(task *);
s32 ShouldStopSonicAtSandglass(task *);
s32 GetSignedAngleDifference(Angle, Angle);
task *CCL_IsHitPlayer(task *);
void GolemPolarPosition(Angle, f32, f32 *, f32 *);
void SetPlayerAcceleration(s32, f32, f32, f32);
void SetPlayerRumble(s32, s32, s32, s32);
f32 fabsf(f32);
void DrawTintedChunkModel(NJS_CNK_MODEL *, f32, f32, f32, f32);
void njCnkDrawCachedShapeMotion(NJS_CNK_OBJECT *, NJS_MOTION *, NJS_MOTION *, f32);
void LoadControl3D(void);
void SaveControl3D(void);
void LoadConstantAttr(void);
void SaveConstantAttr(void);

extern NJS_CNK_OBJECT pyramid_cave_sandglass_models_chunk_object;
extern NJS_CNK_OBJECT pyramid_cave_vector_morph_primary_chunk_object;
extern NJS_CNK_OBJECT pyramid_cave_normal_chunk_object_secondary_chunk_object;
extern NJS_CNK_OBJECT pyramid_cave_normal_chunk_object_primary_chunk_object;
extern NJS_MOTION pyramid_cave_sandglass_models_motion;
extern NJS_MOTION pyramid_cave_vector_morph_primary_motion_1;
extern NJS_MOTION pyramid_cave_vector_morph_primary_motion_2;
extern NJS_MOTION pyramid_cave_vector_morph_primary_motion_3;
extern NJS_MOTION pyramid_cave_normal_chunk_object_secondary_motion;
extern NJS_MOTION pyramid_cave_normal_chunk_object_primary_motion_1;
extern NJS_MOTION pyramid_cave_normal_chunk_object_primary_motion_2;
extern NJS_MOTION pyramid_cave_normal_chunk_object_primary_motion_3;
extern NJS_TEXLIST pyramid_cave_sandglass_models_texture_list_1;
extern NJS_CNK_MODEL pyramid_cave_sandglass_models_chunk_model_1;
extern NJS_CNK_MODEL pyramid_cave_sandglass_models_chunk_model_2;
extern NJS_TEXLIST pyramid_cave_sandglass_models_texture_list_3;
extern NJS_TEXLIST pyramid_cave_vector_morph_primary_texture_list;
extern NJS_TEXLIST pyramid_cave_normal_chunk_object_primary_texture_list;
extern NJS_CNK_MODEL pyramid_cave_normal_chunk_object_primary_chunk_model_2;
extern f32 pyramid_cave_normal_chunk_object_primary_float_half;
extern f32 pyramid_cave_draw_sandglass_overlay_float_three_quarters;
extern s32 pyramid_cave_normal_chunk_object_primary_signed_words_3;
extern s32 pyramid_cave_normal_chunk_object_primary_signed_words_4;
extern const f32 pyramid_cave_sandglass_player_sensor_exec_spd_y;
extern const f32 pyramid_cave_sandglass_interval_to_countdown_scale;

typedef struct SandglassSpawnSettings {
    u16 flags;
    tasklevel level;
    char name[sizeof("ObjectSandglassExec")];
    f32 floor;
} SandglassSpawnSettings;

static SandglassSpawnSettings sandglassSpawnSettings = {
    3, 2, "ObjectSandglassExec", -40.0f
};

static task *CreateSandglass(const NJS_POINT3 *position, Angle heading, u8 id, s32 duration)
{
    task *created = CreateElementalTask(sandglassSpawnSettings.flags, sandglassSpawnSettings.level,
                                        ObjectSandglassExec, sandglassSpawnSettings.name);
    SandglassWork *work;

    /* A failed work allocation leaves the newly created task alive. */
    if (!created || !InitSandglassWork(created))
        return NULL;

    created->disp = ObjectSandglassDisp;
    created->disp_dely = ObjectSandglassDispDely;
    created->dest = ObjectSandglassDest;
    created->twp->pos = *position;
    created->twp->ang.y = heading;
    created->twp->ang.z = id;
    RegisterSandglass(created);
    created->twp->scl.x = (f32)duration;
    created->twp->mode = 4;

    work = SANDGLASS_WORK(created);
    work->request = -1;
    work->baseY = sandglassSpawnSettings.floor;
    work->opening = 1.0f;
    work->openingSpeed = 0.0f;
    work->illuminated = 1;
    return created;
}

void ObjectSandglass(task *tp)
{
    taskwk *twp = tp->twp;
    if (CheckRangeOut(tp))
        return;
    if (InitSandglassWork(tp)) {
        tp->disp = ObjectSandglassDisp;
        tp->disp_dely = ObjectSandglassDispDely;
        tp->exec = ObjectSandglassExec;
        tp->dest = ObjectSandglassDest;
        RegisterSandglass(tp);
        tp->twp->mode = 0;
        SANDGLASS_WORK(tp)->request = -1;
        SANDGLASS_WORK(tp)->baseY = twp->pos.y;
        SANDGLASS_WORK(tp)->opening = 1.0f;
        SANDGLASS_WORK(tp)->openingSpeed = 0.0f;
        SANDGLASS_WORK(tp)->illuminated = 0;
    }
}

void ObjectSandglassDest(task *tp)
{
    UnregisterSandglass(tp);
    FreeSandglassWork(tp);
}

void ObjectSandglassExec(task *tp)
{
    taskwk *twp = tp->twp;
    f32 y;
    if (!tp->ocp || !CheckRangeOut(tp)) {
        ApplySandglassPendingMode(tp);
        pyramid_cave_normal_chunk_object_primary_task_callbacks[(s8)tp->twp->mode](tp);
        njPushMatrixEx();
        njUnitMatrix(NULL);
        SANDGLASS_WORK(tp)->offsetY = 4.0f * SANDGLASS_WORK(tp)->opening;
        SANDGLASS_WORK(tp)->offsetY += SANDGLASS_WORK(tp)->lowerY;
        y = 10.0f + twp->pos.y + SANDGLASS_WORK(tp)->offsetY;
        njTranslate(NULL, twp->pos.x, y, twp->pos.z);
        njRotateY(NULL, twp->ang.y + SANDGLASS_WORK(tp)->heading);
        njRotateX(NULL, twp->ang.x);
        njRotateY(NULL, -SANDGLASS_WORK(tp)->heading);
        njGetMatrix(SANDGLASS_WORK(tp)->matrix);
        njPopMatrixEx();
    }
}

void ObjectSandglassDisp(task *tp)
{
    njPushMatrixEx();
    njMultiMatrix(0, SANDGLASS_WORK(tp)->matrix);
    DrawUnlitSandglass(tp);
    OnControl3D(0x2400);
    DrawSandglassGlass(tp);
    OffControl3D(0x2400);
    DrawSandglassOverlay(tp);
    njPopMatrixEx();
    if (!SANDGLASS_WORK(tp)->illuminated || tp->twp->mode != 4)
        SandglassDisplayOverlay(tp);
}

void ObjectSandglassDispDely(task *tp)
{
    njPushMatrixEx();
    njMultiMatrix(0, SANDGLASS_WORK(tp)->matrix);
    DrawSandglassBody(tp);
    njPopMatrixEx();
}

SandglassWork *InitSandglassWork(task *tp)
{
    taskwk *twp = tp->twp;
    task *first;
    task *second;
    NJS_MATRIX *matrix;
    matrix = (NJS_MATRIX *)MAlloc(sizeof(NJS_MATRIX));
    if (!matrix)
        return NULL;
    tp->awp = (anywk *)MAlloc(sizeof(SandglassWork));
    if (!tp->awp) {
        syFree(matrix);
        return NULL;
    }
    first = CreateChildTask(2, InitSandglassHitSensor, tp);
    if (!first) {
        syFree(matrix);
        if (tp->awp) {
            syFree(tp->awp);
            tp->awp = NULL;
        }
        return NULL;
    }
    second = CreateChildTask(2, InitSandglassPlayerSensor, tp);
    if (!second) {
        syFree(matrix);
        if (tp->awp) {
            syFree(tp->awp);
            tp->awp = NULL;
        }
        DestroyTask(first);
        return NULL;
    }
    SANDGLASS_WORK(tp)->elapsed = 0;
    SANDGLASS_WORK(tp)->springCollision = first;
    SANDGLASS_WORK(tp)->turnCollision = second;
    SANDGLASS_WORK(tp)->matrix = matrix;
    SANDGLASS_WORK(tp)->opaqueWordBeforeHeading = 0;
    SANDGLASS_WORK(tp)->upperY = 0.0f;
    SANDGLASS_WORK(tp)->lowerY = 0.0f;
    SANDGLASS_WORK(tp)->upperSpeed = 0.0f;
    SANDGLASS_WORK(tp)->lowerSpeed = 0.0f;
    njPushMatrixEx();
    njUnitMatrix(NULL);
    njTranslate(NULL, twp->pos.x, 10.0f + twp->pos.y, twp->pos.z);
    njRotateY(NULL, twp->ang.y + SANDGLASS_WORK(tp)->heading);
    njRotateX(NULL, twp->ang.x);
    njRotateY(NULL, -SANDGLASS_WORK(tp)->heading);
    njGetMatrix(SANDGLASS_WORK(tp)->matrix);
    njPopMatrixEx();
    return SANDGLASS_WORK(tp);
}

void FreeSandglassWork(task *tp)
{
    if (tp->awp) {
        if (SANDGLASS_WORK(tp)->matrix)
            syFree(SANDGLASS_WORK(tp)->matrix);
        if (SANDGLASS_WORK(tp)->springCollision)
            FreeTask(SANDGLASS_WORK(tp)->springCollision);
        if (SANDGLASS_WORK(tp)->turnCollision)
            FreeTask(SANDGLASS_WORK(tp)->turnCollision);
        if (tp->awp) {
            syFree(tp->awp);
            tp->awp = 0;
        }
    }
}

void InitSandglassHitSensor(task *tp)
{
    tp->exec = SandglassHitSensorExec;
    CCL_Init(tp, pyramid_cave_normal_chunk_object_primary_collision_shapes_2, 1, 4);
}

void SandglassHitSensorExec(task *tp)
{

    task *parent;
    colliwk *collision;
    taskwk *childWork;
    taskwk *twp;
    u16 collisionFlags;

    parent = tp->ptp;
    twp = tp->twp;
    collision = twp->cwp;
    twp->pos = parent->twp->pos;
    tp->twp->ang = parent->twp->ang;
    SANDGLASS_WORK(parent)->upperY += SANDGLASS_WORK(parent)->upperSpeed;
    SANDGLASS_WORK(parent)->upperSpeed =
        (0.82f * SANDGLASS_WORK(parent)->upperSpeed) - (0.63f * SANDGLASS_WORK(parent)->upperY);
    SANDGLASS_WORK(parent)->lowerY += SANDGLASS_WORK(parent)->lowerSpeed;
    SANDGLASS_WORK(parent)->lowerSpeed =
        (0.82f * SANDGLASS_WORK(parent)->lowerSpeed) - (0.63f * SANDGLASS_WORK(parent)->lowerY);
    SANDGLASS_WORK(parent)->opening += SANDGLASS_WORK(parent)->openingSpeed;
    if (SANDGLASS_WORK(parent)->opening < 0.0) {
        SANDGLASS_WORK(parent)->opening = 0.0f;
        SANDGLASS_WORK(parent)->openingSpeed = 0.0f;
    }
    if (SANDGLASS_WORK(parent)->opening > 1.0f) {
        SANDGLASS_WORK(parent)->opening = 1.0f;
        SANDGLASS_WORK(parent)->openingSpeed = 0.0f;
    }
    if ((SANDGLASS_WORK(parent)->illuminated == 0) && ((s8)parent->twp->mode == 0)) {
        tp->twp->cwp->flag |= 0x40;
        collisionFlags = collision->flag;
        if ((s32)(collisionFlags & 1) != 0) {
            collision->flag = collisionFlags & ~1;
            SE_Call(3, parent, 0, 0);
            SE_SetVoiceVolume(parent, -1, (s8)pyramid_cave_normal_chunk_object_primary_signed_words_1);
            SetSandglassMode(parent, 1);
            parent->mwp->spd.y = 2.0f;
            parent->mwp->ang_spd.x = -0x800;
            if (collision->hit_cwp->mytask == playertp[0]) {
                SE_Call(0x1000, NULL, 0, 0);
                SetSpringVelocityP(0, 0.0f, 2.0f, 0.0f);
                SetPlayerRumble(0, 4, 0xF, 0);
            }
            SANDGLASS_WORK(parent)->upperY = -0.57f;
            SANDGLASS_WORK(parent)->lowerY = 0.57f;
            SANDGLASS_WORK(parent)->openingSpeed = -0.1f;
        }
    } else {
        childWork = tp->twp;
        childWork->pos.y -= 10.0f;

        tp->twp->cwp->flag &= ~0x40;
    }
    CCL_Entry(tp);
}

void InitSandglassPlayerSensor(task *tp)
{
    tp->exec = SandglassPlayerSensorExec;
    CCL_Init(tp, pyramid_cave_normal_chunk_object_primary_collision_shapes_1, 1, 4);
}

void SandglassPlayerSensorExec(task *tp)
{
    task *parent = tp->ptp;
    task *player;
    taskwk *twp = parent->twp;
    motionwk *motion = parent->mwp;
    tp->twp->pos = twp->pos;
    tp->twp->ang = parent->twp->ang;
    tp->twp->pos.y += SANDGLASS_WORK(parent)->offsetY;
    if (!SANDGLASS_WORK(parent)->illuminated && (s8)parent->twp->mode == 0 &&
        (tp->twp->cwp->flag & 1)) {
        player = CCL_IsHitPlayer(tp);
        if (player && CanSonicStrikeSandglass(player)) {
            if (ShouldStopSonicAtSandglass(player)) {
                SetInputP(0, 15, 0);
                SetVelocityP(0, 0.0f, 0.0f, 0.0f);
                SetPlayerAcceleration(0, 0.0f, 0.0f, 0.0f);
            }
            SE_Call(3, parent, 0, 0);
            SE_SetVoiceVolume(parent, -1, (s8)pyramid_cave_normal_chunk_object_primary_signed_words_1);
            SetSandglassMode(parent, 1);
            SANDGLASS_WORK(parent)->heading = GetSignedAngleDifference(
                twp->ang.y, MOV_CalcPlayerAngle(parent, IsThisTaskPlayer(player)) ^ 0x8000);
            GolemPolarPosition(twp->ang.y + SANDGLASS_WORK(parent)->heading, 0.5f, &motion->spd.x,
                               &motion->spd.z);
            motion->spd.y = pyramid_cave_sandglass_player_sensor_exec_spd_y;
            motion->ang_spd.x = -0x800;
            motion->ang_spd.y = 0;
            motion->ang_spd.z = 0;
            SANDGLASS_WORK(parent)->openingSpeed = -0.1f;
        }
    }
    // DEV: original bug - the lit sandglass compares one signed mode byte to both 0 and 3 before calling CCL_Entry, so that branch always skips the collision call.
    if (!SANDGLASS_WORK(parent)->illuminated ||
        ((s8)parent->twp->mode == 0 && (s8)parent->twp->mode == 3))
        CCL_Entry(tp);
}

const f32 pyramid_cave_sandglass_player_sensor_exec_spd_y =
ASSET_lbl_28_rodata_40C
;

void ResetSandglassTimer(task *tp)
{  SANDGLASS_WORK ( tp )-> elapsed  = 0; }


/** Starts the countdown when the flipped hourglass lands. */
void UpdateSandglassFlip(task *tp)
{
    NJS_VECTOR *velocity;
    f32 currentY;
    f32 floorY;
    taskwk *twp;
    motionwk *motion;

    twp = tp->twp;
    motion = tp->mwp;
    velocity = &motion->spd;
    velocity->y -= 0.08f;
    velocity->y *= 0.997f;
    motion->ang_spd.x *= 0.95f;
    twp->pos.y += velocity->y;
    twp->ang.x += motion->ang_spd.x;
    if ((s32)twp->ang.x < -0x8000) {
        twp->ang.x = 0;
        motion->ang_spd.x = 0;
    }
    currentY = twp->pos.y;
    if (currentY < (floorY = SANDGLASS_WORK(tp)->baseY)) {
        twp->pos.y = floorY;
        motion->spd.y = 0.0f;
        twp->ang.x = 0;
        twp->ang.y = 0;
        SANDGLASS_WORK(tp)->heading = 0;
        SANDGLASS_WORK(tp)->elapsed = 0;
        SANDGLASS_WORK(tp)->lowerY = -0.285f;
        SetSandglassMode(tp, 3);
    }
}

void LandSandglass(task *tp)
{
    NJS_VECTOR *velocity;
    f32 currentY;
    f32 floorY;
    taskwk *twp;
    motionwk *motion;

    twp = tp->twp;
    motion = tp->mwp;
    velocity = &motion->spd;
    velocity->y -= 0.08f;
    velocity->x *= 0.997f;
    velocity->y *= 0.997f;
    velocity->z *= 0.997f;
    motion->ang_spd.x *= 0.95f;
    twp->pos.x += velocity->x;
    twp->pos.y += velocity->y;
    twp->pos.z += velocity->z;
    twp->ang.x += motion->ang_spd.x;
    if ((s32)twp->ang.x < -0x8000) {
        twp->ang.x = 0;
        motion->ang_spd.x = 0;
    }
    currentY = twp->pos.y;
    if (currentY < (floorY = SANDGLASS_WORK(tp)->baseY)) {
        twp->pos.y = floorY;
        motion->spd.x = 0.0f;
        motion->spd.y = 0.0f;
        motion->spd.z = 0.0f;
        twp->ang.x = 0;
        twp->ang.y = 0;
        SANDGLASS_WORK(tp)->heading = 0;
        SANDGLASS_WORK(tp)->elapsed = 0;
        SANDGLASS_WORK(tp)->lowerY = -0.285f;
        SetSandglassMode(tp, 3);
    }
}

/** Ticks for the placed duration and resets the hourglass for the next attempt. */
void UpdateSandglassCountdown(task *tp)
{
    SandglassWork *work;
    SandglassWork *timer;
    s32 countdown;
    s32 elapsed;

    work = SANDGLASS_WORK(tp);
    countdown = work->countdown - 1;
    work->countdown = countdown;
    if (countdown <= 0) {
        SE_Call(4, tp, 0, 0);
        SE_SetVoiceVolume(tp, -1, (s8)pyramid_cave_normal_chunk_object_primary_signed_words_2);
        SetSandglassTickInterval(tp);
    }
    SANDGLASS_WORK(tp)->upperY = -2.0f;
    timer = SANDGLASS_WORK(tp);
    elapsed = timer->elapsed + 1;
    timer->elapsed = elapsed;
    if ((f32)elapsed >= tp->twp->scl.x) {
        SetSandglassMode(tp, 0);
        SANDGLASS_WORK(tp)->openingSpeed = 0.2f;
        SANDGLASS_WORK(tp)->upperY = 0.57f;
        SANDGLASS_WORK(tp)->lowerY = 0.57f;
    }
}

void SandglassCountdownFinished(task *tp) { }

void DrawUnlitSandglass(task *tp)
{
    njSetTexture(&pyramid_cave_sandglass_models_texture_list_1);
    if (!SANDGLASS_WORK(tp)->illuminated || ((s8)tp->twp->mode != 0 && (s8)tp->twp->mode != 3))
        njCnkCacheDrawModel(&pyramid_cave_sandglass_models_chunk_model_1);
}

void DrawSandglassBody(task *tp)
{
    u8 mode;

    njSetTexture(&pyramid_cave_sandglass_models_texture_list_1);
    if ((SANDGLASS_WORK(tp)->illuminated != 0) &&
        (((s8)(mode = tp->twp->mode) == 0) || ((s8)mode == 3))) {
        DrawTintedChunkModel(&pyramid_cave_sandglass_models_chunk_model_1, pyramid_cave_normal_chunk_object_primary_float_half, 1.0f, 1.0f, 1.0f);
        DrawTintedChunkModel(&pyramid_cave_sandglass_models_chunk_model_2, pyramid_cave_normal_chunk_object_primary_float_half, 1.0f, 1.0f, 1.0f);
        return;
    }
    njCnkCacheDrawModel(&pyramid_cave_sandglass_models_chunk_model_2);
}

void DrawSandglassGlass(task *tp)
{

    if ((SANDGLASS_WORK(tp)->illuminated != 0) &&
        ((s8)tp->twp->mode == 0 || (s8)tp->twp->mode == 3)) {
        SaveControl3D();
        SaveConstantAttr();
        OffControl3D(0x220U);
        OnControl3D(0x810U);
        gjSetRenderControlMask(0xFFU, 0x800U);
        constant_material_set(pyramid_cave_normal_chunk_object_primary_float_half, 1.0f, 1.0f, 1.0f);
    } else if ((s8)tp->twp->mode != 0) {
        SaveControl3D();
        SaveConstantAttr();
        OffControl3D(0x220U);
        OnControl3D(0x10U);
        constant_material_set(1.0f, 0.67f, 0.67f, 0.67f);
    }
    njSetTexture(&pyramid_cave_sandglass_models_texture_list_3);
    njPushMatrixEx();
    njTranslate(NULL, 0.0f, SANDGLASS_WORK(tp)->upperY, 0.0f);
    njCnkDrawCachedShapeMotion(&pyramid_cave_sandglass_models_chunk_object, &pyramid_cave_sandglass_models_motion, &pyramid_cave_vector_morph_primary_motion_1,
                               (1.0f - SANDGLASS_WORK(tp)->opening) * ((f32)pyramid_cave_vector_morph_primary_motion_1.nbFrame - 1.0f));
    njPopMatrixEx();
    njPushMatrixEx();
    njRotateX(NULL, 0x8000);
    njTranslate(NULL, 0.0f, SANDGLASS_WORK(tp)->lowerY, 0.0f);
    njCnkDrawCachedShapeMotion(&pyramid_cave_sandglass_models_chunk_object, &pyramid_cave_sandglass_models_motion, &pyramid_cave_vector_morph_primary_motion_1,
                               (1.0f - SANDGLASS_WORK(tp)->opening) * ((f32)pyramid_cave_vector_morph_primary_motion_1.nbFrame - 1.0f));
    njPopMatrixEx();
    if (((SANDGLASS_WORK(tp)->illuminated != 0) &&
         ((s8)tp->twp->mode == 0 || (s8)tp->twp->mode == 3)) ||
        ((s8)tp->twp->mode != 0)) {
        constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
        LoadConstantAttr();
        LoadControl3D();
    }
}

void DrawSandglassOverlay(task *tp)
{
    u8 mode;
    f32 framesLeft;
    f32 duration;

    f32 frame;
    f32 scale;
    NJS_ANGLE3 *rotation;
    taskwk *twp;
    u8 drawMode;

    mode = (u8)(twp = tp->twp)->mode;
    if ((s8)mode == 2 || (s8)mode == 1) {

        if ((rotation = &twp->ang)->x == 0) {
            frame = (f32)pyramid_cave_normal_chunk_object_primary_motion_3.nbFrame - 1.0f;
        } else {
            frame = (f32)pyramid_cave_normal_chunk_object_primary_motion_3.nbFrame * (fabsf((f32)rotation->x) / 32768.0f);
        }
        njSetTexture(&pyramid_cave_vector_morph_primary_texture_list);
        njPushMatrixEx();
        if ((s32)tp->twp->ang.x != 0) {
            njRotateX(NULL, 0x8000);
            njRotateY(NULL, -0x4000 - SANDGLASS_WORK(tp)->heading);
        }
        njCnkDrawCachedShapeMotion(&pyramid_cave_normal_chunk_object_primary_chunk_object, &pyramid_cave_normal_chunk_object_primary_motion_2, &pyramid_cave_normal_chunk_object_primary_motion_3, frame);
        njPopMatrixEx();
        return;
    }
    if ((s8)mode == 0) {

        frame = (f32)(pyramid_cave_normal_chunk_object_primary_motion_1.nbFrame - 1);
    } else {

        frame = (0.0f == (duration = twp->scl.x))
                    ? 0.0f
                    : 59.0f * ((f32)SANDGLASS_WORK(tp)->elapsed / duration);
    }

    if ((SANDGLASS_WORK(tp)->illuminated != 0) && (((s8)mode == 0) || ((s8)mode == 3))) {
        SaveControl3D();
        SaveConstantAttr();
        OffControl3D(0x220U);
        OnControl3D(0x810U);
        gjSetRenderControlMask(0xFFU, 0x800U);
        constant_material_set(pyramid_cave_draw_sandglass_overlay_float_three_quarters, 1.0f, 1.0f, 1.0f);
    }
    if ((SANDGLASS_WORK(tp)->illuminated != 0) &&
        (((s8)(drawMode = tp->twp->mode) == 0) || ((s8)drawMode == 3))) {
        constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
        LoadConstantAttr();
        LoadControl3D();
    }
    njSetTexture(&pyramid_cave_vector_morph_primary_texture_list);
    njCnkDrawCachedShapeMotion(&pyramid_cave_vector_morph_primary_chunk_object, &pyramid_cave_vector_morph_primary_motion_2, &pyramid_cave_vector_morph_primary_motion_3, frame);
    njCnkDrawCachedShapeMotion(&pyramid_cave_normal_chunk_object_secondary_chunk_object, &pyramid_cave_normal_chunk_object_secondary_motion, &pyramid_cave_normal_chunk_object_primary_motion_1, frame);
    if ((s8)tp->twp->mode == 3) {
        njSetTexture(&pyramid_cave_normal_chunk_object_primary_texture_list);
        if (frame < (f32)pyramid_cave_normal_chunk_object_primary_signed_words_3) {
            scale = frame / (f32)pyramid_cave_normal_chunk_object_primary_signed_words_3;
        } else {
            framesLeft = (f32)pyramid_cave_normal_chunk_object_primary_motion_1.nbFrame - frame;
            if (framesLeft < (f32)pyramid_cave_normal_chunk_object_primary_signed_words_3) {
                scale = framesLeft / (f32)pyramid_cave_normal_chunk_object_primary_signed_words_3;
            } else {
                scale = 1.0f;
            }
        }
        if (1.0f == scale) {
            njCnkCacheDrawModel(&pyramid_cave_normal_chunk_object_primary_chunk_model_2);
            return;
        }
        njScale(NULL, scale, 1.0f, scale);
        SaveControl3D();
        SaveConstantAttr();
        OffControl3D(0x220U);
        OnControl3D(0x810U);
        gjSetRenderControlMask(0xFFU, 0x800U);
        constant_material_set(scale, 1.0f, 1.0f, 1.0f);
        njCnkCacheDrawModel(&pyramid_cave_normal_chunk_object_primary_chunk_model_2);
        constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
        LoadConstantAttr();
        LoadControl3D();
    }
}

void SandglassDisplayOverlay(task *tp) { }

const f32 pyramid_cave_sandglass_interval_to_countdown_scale =
ASSET_lbl_28_rodata_440
;

#include "assets/stg28D/sandglass_polygon_streams.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

#include <OBJECT/chunk_geometry.h>
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[11];
    Uint32 end;
} CnkNormalStream11;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckSize_CnkNormalStream11[(sizeof(CnkNormalStream11)==276)?1:-1];
extern Sint16 pyramid_cave_normal_chunk_object_secondary_chunk_object_model_polygons[128];
extern CnkNormalStream11 pyramid_cave_normal_chunk_object_secondary_chunk_object_model_vertices;
extern NJS_CNK_MODEL pyramid_cave_normal_chunk_object_secondary_chunk_object_model;
extern NJS_CNK_OBJECT pyramid_cave_normal_chunk_object_secondary_chunk_object;

Sint16 pyramid_cave_normal_chunk_object_secondary_chunk_object_model_polygons[128] = {
ASSET_pyramid_cave_normal_chunk_object_secondary_chunk_object_model_polygons
};

CnkNormalStream11 pyramid_cave_normal_chunk_object_secondary_chunk_object_model_vertices = {
ASSET_pyramid_cave_normal_chunk_object_secondary_chunk_object_model_vertices
};

NJS_CNK_MODEL pyramid_cave_normal_chunk_object_secondary_chunk_object_model = {
#include "assets/stg28D/pyramid/cave_normal_chunk_object_secondary_chunk_object_model.inc"
    cave_normal_chunk_object_secondary_chunk_object_model_fields_0((Sint32*)&pyramid_cave_normal_chunk_object_secondary_chunk_object_model_vertices, pyramid_cave_normal_chunk_object_secondary_chunk_object_model_polygons)
};

NJS_CNK_OBJECT pyramid_cave_normal_chunk_object_secondary_chunk_object = {
#include "assets/stg28D/pyramid_cave_normal_chunk_object_secondary_chunk_object.inc"
    pyramid_cave_normal_chunk_object_secondary_chunk_object_fields_0(&pyramid_cave_normal_chunk_object_secondary_chunk_object_model, NULL, NULL)
};

#ifndef __cdecl
#define __cdecl
#endif

#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/set.h"







NJS_MDATA3 pyramid_cave_normal_chunk_object_secondary_motion_tracks[1] = {
#include "assets/stg28D/pyramid_cave_normal_chunk_object_secondary_motion_tracks.inc"
    { pyramid_cave_normal_chunk_object_secondary_motion_tracks_fields_0(NULL, NULL, NULL) },
};

NJS_MOTION pyramid_cave_normal_chunk_object_secondary_motion = {
#include "assets/stg28D/pyramid_cave_normal_chunk_object_secondary_motion.inc"
    pyramid_cave_normal_chunk_object_secondary_motion_fields_0(pyramid_cave_normal_chunk_object_secondary_motion_tracks)
};

/** Spaces the warning ticks according to the time remaining on the hourglass. */
/** Warning tick timing for the Pyramid Cave hourglass. */
void SetSandglassTickInterval(task *tp)
{
    taskwk *twp;
    SandglassWork *work;
    s32 frames;
    s32 interval;
    f32 remaining;
    remaining = (twp = tp->twp)->scl.x - (f32)(work = SANDGLASS_WORK(tp))->elapsed;
    frames = (s32)remaining;
    interval = frames + pyramid_cave_normal_chunk_object_primary_signed_words_4;
    if ((f32)interval > (*(const volatile f32 *)&pyramid_cave_sandglass_player_sensor_exec_spd_y)) {
        work->countdown = (s32)((*(const volatile f32 *)&pyramid_cave_sandglass_interval_to_countdown_scale) * (f32)interval) + 1;
    } else
        work->countdown = 15;
}

/** Registry linking timed doors to their placed Pyramid Cave hourglasses. */
#include <include/STAGE/stg28_pyramid_cave/sandglass_work.h>
#include <samt/shinobi/sg_maloc.h>
s32 pyramid_cave_sandglass_registry_signed_words;
task **pyramid_cave_sandglass_registry_task;

void ApplySandglassPendingMode(task *tp)
{
    if (SANDGLASS_WORK(tp)->request != -1) {
        tp->twp->mode = (s8)SANDGLASS_WORK(tp)->request;
        SANDGLASS_WORK(tp)->request = -1;
    }
}

void SetSandglassMode(task *tp, s32 mode)
{
    SANDGLASS_WORK(tp)->request = mode;
}

task **RegisterSandglass(task *tp)
{
    u32 i;

    if (pyramid_cave_sandglass_registry_task == NULL) {
        pyramid_cave_sandglass_registry_task = syCalloc(32, sizeof(task *));
        // original bug - The registry clears 32 task slots before checking the syCalloc result.
        for (i = 0; i < 32; i++) {
            pyramid_cave_sandglass_registry_task[i] = NULL;
        }
    }
    if (pyramid_cave_sandglass_registry_task != NULL && tp != NULL) {
        for (i = 0; i < 32; i++) {
            if (pyramid_cave_sandglass_registry_task[i] == NULL) {
                ++pyramid_cave_sandglass_registry_signed_words;
                pyramid_cave_sandglass_registry_task[i] = tp;
                return &pyramid_cave_sandglass_registry_task[i];
            }
        }
    }
    if (pyramid_cave_sandglass_registry_signed_words == 0) {
        syFree(pyramid_cave_sandglass_registry_task);
        pyramid_cave_sandglass_registry_task = NULL;
    }
    return NULL;
}

void UnregisterSandglass(task *tp)
{
    u32 i;

    if (pyramid_cave_sandglass_registry_task != NULL) {
        for (i = 0; i < 32; i++) {
            if (pyramid_cave_sandglass_registry_task[i] == tp) {
                --pyramid_cave_sandglass_registry_signed_words;
                pyramid_cave_sandglass_registry_task[i] = NULL;
                break;
            }
        }
    }
    if (pyramid_cave_sandglass_registry_signed_words == 0) {
        syFree(pyramid_cave_sandglass_registry_task);
        pyramid_cave_sandglass_registry_task = NULL;
    }
}

#include "assets/stg28D/normal_chunk_object_primary.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/light.h"

extern NJS_VECTOR pyramid_cave_vector_morph_secondary_vectors_1[11];
extern NJS_VECTOR pyramid_cave_vector_morph_secondary_vectors_2[11];
extern NJS_VECTOR pyramid_cave_vector_morph_secondary_vectors_3[11];
extern NJS_MKEY_P pyramid_cave_normal_chunk_object_primary_point_keys_1[3];
extern NJS_MDATA2 pyramid_cave_normal_chunk_object_primary_motion_1_tracks[1];
extern NJS_MOTION pyramid_cave_normal_chunk_object_primary_motion_1;

NJS_VECTOR pyramid_cave_vector_morph_secondary_vectors_1[11] = {
ASSET_pyramid_cave_vector_morph_secondary_vectors_1
};

NJS_VECTOR pyramid_cave_vector_morph_secondary_vectors_2[11] = {
ASSET_pyramid_cave_vector_morph_secondary_vectors_2
};

NJS_VECTOR pyramid_cave_vector_morph_secondary_vectors_3[11] = {
ASSET_pyramid_cave_vector_morph_secondary_vectors_3
};

NJS_MKEY_P pyramid_cave_normal_chunk_object_primary_point_keys_1[3] = {
#include "assets/stg28D/pyramid_cave_normal_chunk_object_primary_point_keys_1.inc"
    { pyramid_cave_normal_chunk_object_primary_point_keys_1_fields_0(pyramid_cave_vector_morph_secondary_vectors_1) },
    { pyramid_cave_normal_chunk_object_primary_point_keys_1_fields_1(pyramid_cave_vector_morph_secondary_vectors_2) },
    { pyramid_cave_normal_chunk_object_primary_point_keys_1_fields_2(pyramid_cave_vector_morph_secondary_vectors_3) },
};

NJS_MDATA2 pyramid_cave_normal_chunk_object_primary_motion_1_tracks[1] = {
#include "assets/stg28D/pyramid_cave_normal_chunk_object_primary_motion_1_tracks.inc"
    { pyramid_cave_normal_chunk_object_primary_motion_1_tracks_fields_0(pyramid_cave_normal_chunk_object_primary_point_keys_1, NULL) },
};

NJS_MOTION pyramid_cave_normal_chunk_object_primary_motion_1 = {
#include "assets/stg28D/pyramid_cave_normal_chunk_object_primary_motion_1.inc"
    pyramid_cave_normal_chunk_object_primary_motion_1_fields_0(pyramid_cave_normal_chunk_object_primary_motion_1_tracks)
};

#ifndef __cdecl
#define __cdecl
#endif

extern Sint16 pyramid_cave_normal_chunk_object_primary_chunk_object_model_polygons[144];
extern CnkNormalStream11 pyramid_cave_normal_chunk_object_primary_chunk_object_model_vertices;
extern NJS_CNK_MODEL pyramid_cave_normal_chunk_object_primary_chunk_object_model;
extern NJS_CNK_OBJECT pyramid_cave_normal_chunk_object_primary_chunk_object;

Sint16 pyramid_cave_normal_chunk_object_primary_chunk_object_model_polygons[144] = {
ASSET_pyramid_cave_normal_chunk_object_primary_chunk_object_model_polygons
};

CnkNormalStream11 pyramid_cave_normal_chunk_object_primary_chunk_object_model_vertices = {
ASSET_pyramid_cave_normal_chunk_object_primary_chunk_object_model_vertices
};

NJS_CNK_MODEL pyramid_cave_normal_chunk_object_primary_chunk_object_model = {
#include "assets/stg28D/pyramid_cave_normal_chunk_object_primary_chunk_object_model.inc"
    pyramid_cave_normal_chunk_object_primary_chunk_object_model_fields_0((Sint32*)&pyramid_cave_normal_chunk_object_primary_chunk_object_model_vertices, pyramid_cave_normal_chunk_object_primary_chunk_object_model_polygons)
};

NJS_CNK_OBJECT pyramid_cave_normal_chunk_object_primary_chunk_object = {
#include "assets/stg28D/pyramid_cave_normal_chunk_object_primary_chunk_object.inc"
    pyramid_cave_normal_chunk_object_primary_chunk_object_fields_0(&pyramid_cave_normal_chunk_object_primary_chunk_object_model, NULL, NULL)
};

#ifndef __cdecl
#define __cdecl
#endif
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/light.h"
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njbasic.h"
#include "samt/ninja/njdraw.h"
#include "samt/sonic/task.h"



typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[13];
    Uint32 end;
} CnkNormalStream13;

extern void ResetSandglassTimer(task *);
extern void UpdateSandglassFlip(task *);
extern void LandSandglass(task *);
extern void UpdateSandglassCountdown(task *);
extern void SandglassCountdownFinished(task *);
extern NJS_TEXLIST pyramid_cave_sandglass_models_texture_list_1;
extern NJS_TEXLIST pyramid_cave_sandglass_models_texture_list_2;
extern NJS_TEXLIST pyramid_cave_sandglass_models_texture_list_3;
extern char pyramid_cave_dz_sandglass_sand64_label_1[];
extern NJS_TEXLIST pyramid_cave_vector_morph_primary_texture_list;

NJS_MDATA3 pyramid_cave_normal_chunk_object_primary_motion_2_tracks[1] = {
#include "assets/stg28D/pyramid_cave_normal_chunk_object_primary_motion_2_tracks.inc"
    { pyramid_cave_normal_chunk_object_primary_motion_2_tracks_fields_0(NULL, NULL, NULL) },
};

NJS_MOTION pyramid_cave_normal_chunk_object_primary_motion_2 = {
#include "assets/stg28D/pyramid_cave_normal_chunk_object_primary_motion_2.inc"
    pyramid_cave_normal_chunk_object_primary_motion_2_fields_0(pyramid_cave_normal_chunk_object_primary_motion_2_tracks)
};

NJS_VECTOR pyramid_cave_normal_chunk_object_primary_vectors_1[11] = {
ASSET_pyramid_cave_normal_chunk_object_primary_vectors_1
};

NJS_VECTOR pyramid_cave_normal_chunk_object_primary_vectors_2[11] = {
ASSET_pyramid_cave_normal_chunk_object_primary_vectors_2
};

NJS_VECTOR pyramid_cave_normal_chunk_object_primary_vectors_3[11] = {
ASSET_pyramid_cave_normal_chunk_object_primary_vectors_3
};

NJS_VECTOR pyramid_cave_normal_chunk_object_primary_vectors_4[11] = {
ASSET_pyramid_cave_normal_chunk_object_primary_vectors_4
};

NJS_MKEY_P pyramid_cave_normal_chunk_object_primary_point_keys_2[4] = {
#include "assets/stg28D/pyramid_cave_normal_chunk_object_primary_point_keys_2.inc"
    { pyramid_cave_normal_chunk_object_primary_point_keys_2_fields_0(pyramid_cave_normal_chunk_object_primary_vectors_1) },
    { pyramid_cave_normal_chunk_object_primary_point_keys_2_fields_1(pyramid_cave_normal_chunk_object_primary_vectors_2) },
    { pyramid_cave_normal_chunk_object_primary_point_keys_2_fields_2(pyramid_cave_normal_chunk_object_primary_vectors_3) },
    { pyramid_cave_normal_chunk_object_primary_point_keys_2_fields_3(pyramid_cave_normal_chunk_object_primary_vectors_4) },
};

NJS_MDATA2 pyramid_cave_normal_chunk_object_primary_motion_3_tracks[1] = {
#include "assets/stg28D/pyramid_cave_normal_chunk_object_primary_motion_3_tracks.inc"
    { pyramid_cave_normal_chunk_object_primary_motion_3_tracks_fields_0(pyramid_cave_normal_chunk_object_primary_point_keys_2, NULL) },
};

NJS_MOTION pyramid_cave_normal_chunk_object_primary_motion_3 = {
#include "assets/stg28D/pyramid_cave_normal_chunk_object_primary_motion_3.inc"
    pyramid_cave_normal_chunk_object_primary_motion_3_fields_0(pyramid_cave_normal_chunk_object_primary_motion_3_tracks)
};

NJS_TEXNAME pyramid_cave_normal_chunk_object_primary_texture_list_names[1] = {
#include "assets/stg28D/pyramid_cave_normal_chunk_object_primary_texture_list_names.inc"
    { pyramid_cave_normal_chunk_object_primary_texture_list_names_fields_0(pyramid_cave_dz_sandglass_sand64_label_1) },
};

NJS_TEXLIST pyramid_cave_normal_chunk_object_primary_texture_list = {
#include "assets/stg28D/pyramid_cave_normal_chunk_object_primary_texture_list.inc"
    pyramid_cave_normal_chunk_object_primary_texture_list_fields_0(pyramid_cave_normal_chunk_object_primary_texture_list_names)
};

Sint16 pyramid_cave_normal_chunk_object_primary_chunk_model_2_polygon_list[60] = {
ASSET_pyramid_cave_normal_chunk_object_primary_chunk_model_2_polygon_list
};

CnkNormalStream13 pyramid_cave_normal_chunk_object_primary_vertex_list = {
ASSET_pyramid_cave_normal_chunk_object_primary_vertex_list
};

NJS_CNK_MODEL pyramid_cave_normal_chunk_object_primary_chunk_model_2 = {
#include "assets/stg28D/pyramid_cave_normal_chunk_object_primary_chunk_model_2.inc"
    pyramid_cave_normal_chunk_object_primary_chunk_model_2_fields_0((Sint32*)&pyramid_cave_normal_chunk_object_primary_vertex_list, pyramid_cave_normal_chunk_object_primary_chunk_model_2_polygon_list)
};

NJS_TEXLIST *pyramid_cave_normal_chunk_object_primary_texture_lists[6] = {
#include "assets/stg28D/pyramid_cave_normal_chunk_object_primary_texture_lists.inc"
    pyramid_cave_normal_chunk_object_primary_texture_lists_fields_0(&pyramid_cave_sandglass_models_texture_list_1, &pyramid_cave_sandglass_models_texture_list_2, &pyramid_cave_sandglass_models_texture_list_3, &pyramid_cave_vector_morph_primary_texture_list, &pyramid_cave_normal_chunk_object_primary_texture_list),
};

CCL_INFO pyramid_cave_normal_chunk_object_primary_collision_shapes_1[1] = {
ASSET_pyramid_cave_normal_chunk_object_primary_collision_shapes_1
};

CCL_INFO pyramid_cave_normal_chunk_object_primary_collision_shapes_2[1] = {
ASSET_pyramid_cave_normal_chunk_object_primary_collision_shapes_2
};

f32 pyramid_cave_normal_chunk_object_primary_float_half =
ASSET_pyramid_cave_normal_chunk_object_primary_float_half
;

f32 pyramid_cave_draw_sandglass_overlay_float_three_quarters =
ASSET_pyramid_cave_draw_sandglass_overlay_float_three_quarters
;

s32 pyramid_cave_normal_chunk_object_primary_signed_words_1 =
ASSET_pyramid_cave_normal_chunk_object_primary_signed_words_1
;

s32 pyramid_cave_normal_chunk_object_primary_signed_words_2 =
ASSET_pyramid_cave_normal_chunk_object_primary_signed_words_2
;

task_exec pyramid_cave_normal_chunk_object_primary_task_callbacks[5] = { ResetSandglassTimer, UpdateSandglassFlip, LandSandglass, UpdateSandglassCountdown, SandglassCountdownFinished };

s32 pyramid_cave_normal_chunk_object_primary_signed_words_3 =
ASSET_pyramid_cave_normal_chunk_object_primary_signed_words_3
;

s32 pyramid_cave_normal_chunk_object_primary_signed_words_4 =
ASSET_pyramid_cave_normal_chunk_object_primary_signed_words_4
;
