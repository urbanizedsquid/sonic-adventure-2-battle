

/** Binds each stage's spring and dash pad to its collision, launch tuning and models. */
#include <samt/core.h>

s32 green_forest_dash_pad_use_cached_model;



/** Shared triple spring and forward dash pad behavior, including how each launcher handles repeat contact. */
#include <sa2b_types.h>
#include <MAIN/player_state_api.h>
#include <MAIN/scene_draw_api.h>
#include <MAIN/clipped_model_api.h>
#include <OBJECT/pad_clip_record_gc.h>
#include <include/MAIN/chunk_texture_animation.h>
#include <samt/ninja/gjdraw.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/njctrl.h>
#include <samt/sonic/player.h>
#include <samt/sonic/sound.h>
#include <samt/sonic/task.h>
typedef NJS_POINT3 Vec3;
typedef Angle3 Ang3;
typedef task Task;
typedef taskwk TaskWork;

s32 CheckRangeOut(task *);
task *CCL_IsHitPlayer(task *);
BOOL CCL_InitShare(task *, CCL_INFO *, s32, u8);
void SetPlayerTimedLaunch(s32, const NJS_VECTOR *, const Angle3 *, s16);
void SetPlayerLaunchVelocityAndRotation(int, const NJS_VECTOR *, const Angle3 *, int);
void SetPlayerRumble(s32, s32, s32, s32);

extern const f32 green_forest_spring_zero[2];
#define TRIPLE_SPRING_ZERO green_forest_spring_zero[0]
/** Pull the player toward the spring head before starting a thirty-frame launch. */
void LaunchPlayer(Task *task, s8 player)
{
    TaskWork *work = task->twp;
    Vec3 velocity = {0.0f, 5.0f, 0.0f};
    Ang3 angle;
    Vec3 position;
    GetPlayerTransformHistory(player, 0, &position, 0);
    njPushMatrixEx();
    njUnitMatrix(0);
    njTranslateEx(&work->pos);
    njRotateZ(0, work->ang.z);
    njRotateX(0, work->ang.x);
    njRotateY(0, work->ang.y);
    njPushMatrixEx();
    njInvertMatrix(0);
    njCalcPoint(0, &position, &position);
    position.z = 8.0f + 0.3f * (position.z - 8.0f);
    position.y += 5.0f;
    njPopMatrixEx();
    njCalcPoint(0, &position, &position);
    njPopMatrixEx();
    SetPlayerPositionWithHistory(player, position.x, position.y, position.z);
    velocity.y += work->scl.x;
    angle.x = work->ang.x;
    angle.y = work->ang.y + 0x8000;
    angle.z = work->ang.z;
    SetPlayerTimedLaunch(player, &velocity, &angle, 30);
    SE_Call(0x1000, 0, 0, 0);
    SetPlayerRumble(player, 4, 15, 0);
}

typedef struct {
    f32 speed;
    f32 displacement;
    u8 cooldown[2];
} LaunchState;

size_assert(LaunchState, 12);
static_assert(OFFSET_OF(LaunchState, cooldown) == 8);
#define LAUNCH_STATE(tp) ((LaunchState *)(tp)->mwp)

extern CCL_INFO green_forest_ginja_sikake_01_15_models_collision_shapes;
#define SPRING_COLLISION (&green_forest_ginja_sikake_01_15_models_collision_shapes)
extern NJS_TEXLIST green_forest_spring_textures;
extern GJS_MODEL green_forest_spring_base;
extern GJS_MODEL green_forest_spring_head;
extern f32 green_forest_update_triple_spring_float_one;
extern f32 green_forest_spring_damping;
extern f32 green_forest_update_triple_spring_float_quarter;
f32 fabsf(f32);
void DestroyTripleSpring(task *);
void UpdateTripleSpring(task *);
void DrawTripleSpring(task *);
// Allocate the spring's motion state and register its collision shape when the placement is in range.
void Object3Spring(Task *task)
{
    TaskWork *work = task->twp;
    if (!CheckRangeOut(task)) {
        task->mwp = (motionwk *)syCalloc(1, sizeof(LaunchState));
        if (LAUNCH_STATE(task)) {
            task->disp = DrawTripleSpring;
            task->exec = UpdateTripleSpring;
            task->dest = DestroyTripleSpring;
            work->smode = 0;
            CCL_Init(task, SPRING_COLLISION, 1, 4);
            work->cwp->flag |= 0x40;
            LAUNCH_STATE(task)->speed = TRIPLE_SPRING_ZERO;
            LAUNCH_STATE(task)->displacement = TRIPLE_SPRING_ZERO;
        }
    }
}

void DestroyTripleSpring(Task *task)
{
    syFree(LAUNCH_STATE(task));
    task->mwp = 0;
}
/** Rearm each player after a break in contact and damp the spring head toward rest. */
void UpdateTripleSpring(Task *task)
{
    Task *hit;
    int player;
    int i;
    if (!CheckRangeOut(task)) {
        hit = CCL_IsHitPlayer(task);
        if (hit) {
            player = IsThisTaskPlayer(hit);
            if (player >= 0) {
                LaunchState *state = LAUNCH_STATE(task);
                if (state->cooldown[player] == 0) {
                    LAUNCH_STATE(task)->speed = green_forest_update_triple_spring_float_one;
                    LAUNCH_STATE(task)->displacement = TRIPLE_SPRING_ZERO;
                    LaunchPlayer(task, (s8)player);
                }
                state = LAUNCH_STATE(task);
                state->cooldown[player] = 10;
            }
        }
        for (i = 0; i < 2; ++i) {
            u8 *timer = &LAUNCH_STATE(task)->cooldown[i];
            if (*timer) {
                --*timer;
            }
        }
        CCL_Entry(task);
        LAUNCH_STATE(task)->speed = green_forest_spring_damping * (LAUNCH_STATE(task)->speed - LAUNCH_STATE(task)->displacement * green_forest_update_triple_spring_float_quarter);
        LAUNCH_STATE(task)->displacement += LAUNCH_STATE(task)->speed;
    }
}
// Draw the fixed base and offset the head by the magnitude of the spring displacement.
void DrawTripleSpring(Task *task)
{
    TaskWork *work = task->twp;
    float offset;
    njSetTexture(&green_forest_spring_textures);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateZ(0, work->ang.z);
    njRotateX(0, work->ang.x);
    njRotateY(0, work->ang.y);
    gjDrawModel(&green_forest_spring_base);
    offset = fabsf(LAUNCH_STATE(task)->displacement);
    njTranslate(0, TRIPLE_SPRING_ZERO, offset, offset);
    gjDrawModel(&green_forest_spring_head);
    njPopMatrixEx();
}

const f32 green_forest_spring_zero[2] = {0.0f, 0.0f};

/* The dash pad stores its phase and cooldown in the task's object work. */
typedef struct DashPadWork {
    union {
        u32 word;
        u16 phase;
    } aux;
    u32 word3C;
    u32 cooldown;
} DashPadWork;

size_assert(DashPadWork, 12);
static_assert(OFFSET_OF(task, mwp) == 0x38);
static_assert(OFFSET_OF(task, fwp) == 0x3C);
static_assert(OFFSET_OF(task, awp) == 0x40);

#define PAD_SLOTS(tp) ((DashPadWork *)&(tp)->mwp)
#define PAD_COOLDOWN(tp) (*(u32 *)&(tp)->awp)

extern int CapturePointPassesDepth(const Vec3 *, float);
extern float ceilf(float);
extern NJS_TEXLIST green_forest_dash_pad_animated_texture;
extern NJS_TEXLIST green_forest_dash_pad_base_texture;
extern NJS_CNK_MODEL green_forest_dash_pad_animated_model;
extern NJS_CNK_MODEL green_forest_dash_pad_base_model;
extern PadClipRecordGC green_forest_dash_pad_cached_model;
extern ChunkMaterialAnimationGC green_forest_sikake_02_06_models_uv_program;
#define DASH_PAD_MATERIAL (&green_forest_sikake_02_06_models_uv_program)
extern CCL_INFO green_forest_dash_pad_collision[1];
extern const f32 green_forest_dash_pad_depth_limit;
extern const NJS_VECTOR green_forest_dash_pad_zero_velocity;
extern const f32 green_forest_object_kasoku_float_zero;
extern const f32 green_forest_dash_pad_default_speed;
extern const f32 green_forest_dash_pad_default_cooldown[2];

void DashPadDrawChunk(Task *task)
{
    TaskWork *work = task->twp;
    if (CapturePointPassesDepth(&work->pos, green_forest_dash_pad_depth_limit)) {
        njPushMatrixEx();
        OnControl3D(0x2400);
        njTranslateEx(&work->pos);
        njRotateZ(0, work->ang.z);
        njRotateX(0, work->ang.x);
        njRotateY(0, work->ang.y + 0x8000);
        njSetTexture(&green_forest_dash_pad_animated_texture);
        AnimateChunkMaterial(&green_forest_dash_pad_animated_model, DASH_PAD_MATERIAL, sa2GameState.stageFrameCount);
        njCnkDrawDirectModel(&green_forest_dash_pad_animated_model);
        njSetTexture(&green_forest_dash_pad_base_texture);
        njCnkDrawDirectModel(&green_forest_dash_pad_base_model);
        OffControl3D(0x2400);
        njPopMatrixEx();
        PAD_SLOTS(task)->aux.phase += 0xE38;
    }
}

void DashPadDrawCached(Task *task)
{
    TaskWork *work = task->twp;
    if (CapturePointPassesDepth(&work->pos, green_forest_dash_pad_depth_limit)) {
        njPushMatrixEx();
        OnControl3D(0x2400);
        njTranslateEx(&work->pos);
        njRotateZ(0, work->ang.z);
        njRotateX(0, work->ang.x);
        njRotateY(0, work->ang.y + 0x8000);
        njSetTexture(&green_forest_dash_pad_animated_texture);
        AnimateChunkMaterial(&green_forest_dash_pad_animated_model, DASH_PAD_MATERIAL, sa2GameState.stageFrameCount);
        njCnkDrawDirectModel(&green_forest_dash_pad_animated_model);
        njSetTexture(&green_forest_dash_pad_base_texture);
        ds_DrawModelClip(green_forest_dash_pad_cached_model.model);
        OffControl3D(0x2400);
        njPopMatrixEx();
        PAD_SLOTS(task)->aux.phase += 0xE38;
    }
}

void DashPadDestroy(Task *task)
{
    PAD_SLOTS(task)->aux.word = 0;
    PAD_SLOTS(task)-> word3C  = 0;
    PAD_COOLDOWN(task) = 0;
    FreeTask(task);
}

/** Boost grounded players along the pad heading and prevent immediate reuse by the last player boosted. */
void ObjectKasoku(Task *task)
{
    TaskWork *work = task->twp;
    Task *hit;
    signed char player;
    if (!CheckRangeOut(task)) {
        switch (work->mode) {
        case 0:
            PAD_SLOTS(task)->aux.phase = 0;
            work->mode = 1;
            work->smode = 13;
            task->dest = DashPadDestroy;
            if (green_forest_dash_pad_use_cached_model)
                task->disp = DashPadDrawCached;
            else
                task->disp = DashPadDrawChunk;
            CCL_InitShare(task, green_forest_dash_pad_collision, 1, 4);
            if (work->scl.x <= green_forest_object_kasoku_float_zero)
                work->scl.x = green_forest_dash_pad_default_speed;
            if (work->scl.y <= green_forest_object_kasoku_float_zero)
                work->scl.y = green_forest_dash_pad_default_cooldown[0];
            break;
        case 1:
            if (PAD_COOLDOWN(task))
                --PAD_COOLDOWN(task);
            hit = CCL_IsHitPlayer(task);
            if (hit) {
                player = hit != playertp[1] ? 0 : 1;
                if (playertwp[player]->flag & 1) {
                    if (!PAD_COOLDOWN(task) || work->smode != player) {
                        Ang3 angle;
                        Vec3 velocity = green_forest_dash_pad_zero_velocity;
                        velocity.x = work->scl.x;
                        angle.x = work->ang.x;
                        angle.y = work->ang.y;
                        angle.z = work->ang.z;
                        PAD_COOLDOWN(task) = (int)ceilf(work->scl.y);
                        SetPlayerLaunchVelocityAndRotation(player, &velocity, &angle, PAD_COOLDOWN(task));
                        SE_Call(0x1003, 0, 0, 0);
                        SetPlayerRumble(player, 4, 15, 0);
                        work->smode = player;
                    }
                }
            }
            CCL_Entry(task);
            break;
        case 2:
            break;
        }
    }
}

const float green_forest_dash_pad_depth_limit = 30.0f;
const Vec3 green_forest_dash_pad_zero_velocity = {0.0f, 0.0f, 0.0f};
const float green_forest_object_kasoku_float_zero = 0.0f;
const float green_forest_dash_pad_default_speed = 14.0f;

const float green_forest_dash_pad_default_cooldown[2] = {60.0f, 0.0f};



#include "src/STAGE/stg03_green_forest/assets/uv_pad_collision_bindings.inc"

char green_forest_sikake_07_64_label_2[13] __attribute__((aligned(8))) = "sikake_07_64";
