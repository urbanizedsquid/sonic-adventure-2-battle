/** Player launchers for the triple spring and dash pad, including collision and model callbacks. */
#include "assets/stg00D/particle_spawn.inc"
int basic_test_particle_spawn_model_state_signed_words;

#include "include/chao/shared/al_particle_gc_local.h"
#include <stddef.h>
#include <stdlib.h>

size_assert(AL_PARTICLE_GC, 0x40);
static_assert(offsetof(AL_PARTICLE_GC, position) == 0x08);
static_assert(offsetof(AL_PARTICLE_GC, animationFrame) == 0x18);
static_assert(offsetof(AL_PARTICLE_GC, velocity) == 0x20);
static_assert(offsetof(AL_PARTICLE_GC, angularVelocity) == 0x2C);
extern u8 basic_test_splash_and_spinning_particle_settings_particle_descriptors_2[];
extern AL_PARTICLE_GC *late_AllocParticle(AL_PARTICLE_GC_DESCRIPTOR *);

AL_PARTICLE_GC *CreateSpinningParticle(const NJS_POINT3 *position,
                         const NJS_VECTOR *velocity, f32 size)
{
    AL_PARTICLE_GC *particle = late_AllocParticle(
        (AL_PARTICLE_GC_DESCRIPTOR *)basic_test_splash_and_spinning_particle_settings_particle_descriptors_2);

    if (particle != NULL) {
        particle->position = *position;
        particle->velocity = *velocity;
        particle->size = size;
        particle->angle = (s32)(182.04445f *
            (360.0f * (0.000030517578125f * (f32)rand()) - 180.0f));
        particle->animationFrame = 0.2f *
            (0.000030517578125f * (f32)rand());
        particle->angularVelocity = (s32)(182.04445f *
            (0.8f * (0.000030517578125f * (f32)rand()) - 0.4f));
    }
    return particle;
}
#include "OBJECT/bulk_families_local.h"
/** Snaps a rider to the spring surface before applying a timed launch along its orientation. */
void LaunchPlayer(Task *task, signed char player)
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

typedef struct LaunchState {
    float speed;
    float displacement;
    unsigned char cooldown[4];
} LaunchState;
/* Byte-aligned view of the existing allocation; only the selected cooldown byte is accessed. */
typedef struct LaunchByteView { unsigned char bytes[sizeof(LaunchState)]; } LaunchByteView;
#define LAUNCH_STATE(tp) ((LaunchState *)(tp)->mwp)
typedef char launch_state_size[(sizeof(LaunchState) == 12) ? 1 : -1];
extern void LaunchPlayer(task *, signed char);
extern float fabsf(float);
extern unsigned char basic_test_triple_spring_models_collision_shapes[];
extern unsigned char basic_test_triple_spring_models_texture_list[];
extern unsigned char basic_test_triple_spring_models_geometry_model_2[];
extern unsigned char basic_test_triple_spring_models_geometry_model_1[];
extern float basic_test_update_triple_spring_float_one;
extern float basic_test_triple_spring_velocity_damping;
extern float basic_test_update_triple_spring_float_quarter;
extern const float basic_test_particle_spawn_float_values_1[2];
void DestroyTripleSpring(Task *);
void UpdateTripleSpring(Task *);
void DrawTripleSpring(Task *);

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
            CCL_Init(task, (CCL_INFO *)basic_test_triple_spring_models_collision_shapes, 1, 4);
            work->cwp->flag |= 0x40;
            LAUNCH_STATE(task)->speed = basic_test_particle_spawn_float_values_1[0];
            LAUNCH_STATE(task)->displacement = basic_test_particle_spawn_float_values_1[0];
        }
    }
}

void DestroyTripleSpring(Task *task)
{
    syFree(LAUNCH_STATE(task));
    task->mwp = 0;
}

/* Keep address temporaries through the original load/store sequence. */
#pragma opt_propagation off
/** Launches each player on contact and waits for them to leave before a repeat launch. */
void UpdateTripleSpring(Task *task)
{
    void *hit;
    int player;
    int i;
    LaunchByteView *state;
    LaunchByteView *storeState;
    unsigned char refresh;
    if (!CheckRangeOut(task)) {
        hit = CCL_IsHitPlayer(task);
        if (hit) {
            player = IsThisTaskPlayer(hit);
            if (player >= 0) {
                if ((state = (LaunchByteView *)((char *)LAUNCH_STATE(task) + player))->bytes[offsetof(LaunchState, cooldown)] == 0) {
                    LAUNCH_STATE(task)->speed = basic_test_update_triple_spring_float_one;
                    LAUNCH_STATE(task)->displacement = basic_test_particle_spawn_float_values_1[0];
                    LaunchPlayer(task, (signed char)player);
                }
                refresh = 10;
                storeState = (LaunchByteView *)((char *)LAUNCH_STATE(task) + player);
                storeState->bytes[offsetof(LaunchState, cooldown)] = refresh;
            }
        }
        for (i = offsetof(LaunchState, cooldown); i < offsetof(LaunchState, cooldown) + 2; ++i) {
            if (((unsigned char *)LAUNCH_STATE(task))[i])
                --((unsigned char *)LAUNCH_STATE(task))[i];
        }
        CCL_Entry(task);
        LAUNCH_STATE(task)->speed = basic_test_triple_spring_velocity_damping * (LAUNCH_STATE(task)->speed - LAUNCH_STATE(task)->displacement * basic_test_update_triple_spring_float_quarter);
        LAUNCH_STATE(task)->displacement += LAUNCH_STATE(task)->speed;
    }
}

#pragma opt_propagation on
void DrawTripleSpring(Task *task)
{
    TaskWork *work = task->twp;
    float offset;
    njSetTexture((NJS_TEXLIST *)basic_test_triple_spring_models_texture_list);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateZ(0, work->ang.z);
    njRotateX(0, work->ang.x);
    njRotateY(0, work->ang.y);
    gjDrawModel((GJS_MODEL *)basic_test_triple_spring_models_geometry_model_2);
    offset = fabsf(LAUNCH_STATE(task)->displacement);
    njTranslate(0, basic_test_particle_spawn_float_values_1[0], offset, offset);
    gjDrawModel((GJS_MODEL *)basic_test_triple_spring_models_geometry_model_1);
    njPopMatrixEx();
}

/* The original constant owns eight bytes: one used zero and its zero tail. */
const float basic_test_particle_spawn_float_values_1[2] = {
ASSET_basic_test_particle_spawn_float_values_1
};

/* Original numeric storage overlays task words38/3C/40. Destructor clears all before FreeTask; target32 view only. */
typedef struct { union { u32 word; u16 phase; } aux; u32 word3c, cooldown; } GC_PAD_SLOTS;
#define PAD_COOLDOWN(tp) (*(u32 *)&(tp)->awp)
#define PAD_SLOTS(tp) ((GC_PAD_SLOTS *)&(tp)->mwp)
typedef char pad_slot_size[(sizeof(GC_PAD_SLOTS) == 12) ? 1 : -1];
typedef struct Resource {
    unsigned char modelBindingPrefix[12];
    void *model;
} Resource;
typedef struct GlobalResources {
    unsigned char stageFrameCountPrefix[0x7c];
    u32 frameWord;
} GlobalResources;
extern int CapturePointPassesDepth(const Vec3 *, float);
extern float ceilf(float);
extern unsigned char basic_test_dash_pad_models_texture_list_2[];
extern unsigned char basic_test_dash_pad_models_chunk_model_2[];
extern unsigned char basic_test_dash_pad_models_uv_program[];
extern unsigned char basic_test_dash_pad_models_texture_list_1[];
extern unsigned char basic_test_dash_pad_models_chunk_model_1[];
extern unsigned char basic_test_dash_pad_models_collision_shapes[];
extern Resource basic_test_dash_pad_models_model_render_info;
extern GlobalResources sa2GameState;
extern int basic_test_particle_spawn_model_state_signed_words;
extern task *playertp[];
extern taskwk *playertwp[];
extern const float basictest_particle_spawn_float_value;
extern const Vec3 basic_test_particle_spawn_vec3_records;
extern const float basic_test_object_kasoku_float_zero;
extern const float basic_test_dash_pad_default_speed;
extern const float basic_test_particle_spawn_float_values_2[2];
// Draw the animated pad and its base when the placement passes the depth test.
void DashPadDrawChunk(Task *task)
{
    TaskWork *work = task->twp;
    if (CapturePointPassesDepth(&work->pos, basictest_particle_spawn_float_value)) {
        njPushMatrixEx();
        OnControl3D(0x2400);
        njTranslateEx(&work->pos);
        njRotateZ(0, work->ang.z);
        njRotateX(0, work->ang.x);
        njRotateY(0, work->ang.y + 0x8000);
        njSetTexture((NJS_TEXLIST *)basic_test_dash_pad_models_texture_list_2);
        AnimateChunkMaterial((NJS_CNK_MODEL *)basic_test_dash_pad_models_chunk_model_2, basic_test_dash_pad_models_uv_program, sa2GameState.frameWord);
        njCnkDrawDirectModel((NJS_CNK_MODEL *)basic_test_dash_pad_models_chunk_model_2);
        njSetTexture((NJS_TEXLIST *)basic_test_dash_pad_models_texture_list_1);
        njCnkDrawDirectModel((NJS_CNK_MODEL *)basic_test_dash_pad_models_chunk_model_1);
        OffControl3D(0x2400);
        njPopMatrixEx();
        PAD_SLOTS(task)->aux.phase += 0xE38;
    }
}
// Draw the animated surface and clipped base when the placement passes the depth test.
void DashPadDrawCached(Task *task)
{
    TaskWork *work = task->twp;
    if (CapturePointPassesDepth(&work->pos, basictest_particle_spawn_float_value)) {
        njPushMatrixEx();
        OnControl3D(0x2400);
        njTranslateEx(&work->pos);
        njRotateZ(0, work->ang.z);
        njRotateX(0, work->ang.x);
        njRotateY(0, work->ang.y + 0x8000);
        njSetTexture((NJS_TEXLIST *)basic_test_dash_pad_models_texture_list_2);
        AnimateChunkMaterial((NJS_CNK_MODEL *)basic_test_dash_pad_models_chunk_model_2, basic_test_dash_pad_models_uv_program, sa2GameState.frameWord);
        njCnkDrawDirectModel((NJS_CNK_MODEL *)basic_test_dash_pad_models_chunk_model_2);
        njSetTexture((NJS_TEXLIST *)basic_test_dash_pad_models_texture_list_1);
        ds_DrawModelClip((GJS_MODEL *)basic_test_dash_pad_models_model_render_info.model);
        OffControl3D(0x2400);
        njPopMatrixEx();
        PAD_SLOTS(task)->aux.phase += 0xE38;
    }
}
// Clear the pad's cooldown and work slots before releasing the task.
void DashPadDestroy(Task *task)
{
    PAD_SLOTS(task)->aux.word = 0;
    PAD_SLOTS(task)-> word3c  = 0;
    PAD_COOLDOWN(task) = 0;
    FreeTask(task);
}

// Launch the player on contact and apply the cooldown to the player who last used the pad.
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
            if (basic_test_particle_spawn_model_state_signed_words)
                task->disp = DashPadDrawCached;
            else
                task->disp = DashPadDrawChunk;
            CCL_InitShare(task, (CCL_INFO *)basic_test_dash_pad_models_collision_shapes, 1, 4);
            if (work->scl.x <= basic_test_object_kasoku_float_zero)
                work->scl.x = basic_test_dash_pad_default_speed;
            if (work->scl.y <= basic_test_object_kasoku_float_zero)
                work->scl.y = basic_test_particle_spawn_float_values_2[0];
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
                        Vec3 velocity = basic_test_particle_spawn_vec3_records;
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

const float basictest_particle_spawn_float_value =
ASSET_lbl_2_rodata_348
;
const Vec3 basic_test_particle_spawn_vec3_records = {
ASSET_basic_test_particle_spawn_vec3_records
};
const float basic_test_object_kasoku_float_zero =
ASSET_basic_test_object_kasoku_float_zero
;
const float basic_test_dash_pad_default_speed =
ASSET_lbl_2_rodata_35C
;
/* Preserve the original eight-byte constant and its zero tail. */
const float basic_test_particle_spawn_float_values_2[2] = {
ASSET_basic_test_particle_spawn_float_values_2
};
