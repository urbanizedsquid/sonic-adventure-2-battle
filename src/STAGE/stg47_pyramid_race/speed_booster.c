#include "assets/stg47D/speed_booster.inc"

#include "OBJECT/bulk_families_local.h"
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
#include <stddef.h>
/* Byte-aligned view of the existing allocation; only the selected cooldown byte is accessed. */
typedef struct LaunchByteView { unsigned char bytes[sizeof(LaunchState)]; } LaunchByteView;
#define LAUNCH_STATE(tp) ((LaunchState *)(tp)->mwp)
typedef char launch_state_size[(sizeof(LaunchState) == 12) ? 1 : -1];
extern void LaunchPlayer(task *, signed char);
extern float fabsf(float);
extern unsigned char short_pyramid_2p_ginja_sikake_01_15_models_collision_shapes[];
extern unsigned char radical_highway_spring_textures[];
extern unsigned char triple_spring_base_ginja_model[];
extern unsigned char triple_spring_head_ginja_model[];
extern float pyramid_race_spring_launch_speed;
extern float pyramid_race_spring_damping_scale;
extern float pyramid_race_spring_return_scale;
extern const float ShortPyramid2pSpeedBoosterFloatValues_01[2];
void DestroyTripleSpring(Task *);
void UpdateTripleSpring(Task *);
void DrawTripleSpring(Task *);
// Allocate motion state and register the spring's callbacks and collision when it is in range.
void TripleSpring(Task *task)
{
    TaskWork *work = task->twp;
    if (!CheckRangeOut(task)) {
        task->mwp = (motionwk *)syCalloc(1, sizeof(LaunchState));
        if (LAUNCH_STATE(task)) {
            task->disp = DrawTripleSpring;
            task->exec = UpdateTripleSpring;
            task->dest = DestroyTripleSpring;
            work->smode = 0;
            CCL_Init(task, (CCL_INFO *)short_pyramid_2p_ginja_sikake_01_15_models_collision_shapes, 1, 4);
            work->cwp->flag |= 0x40;
            LAUNCH_STATE(task)->speed = ShortPyramid2pSpeedBoosterFloatValues_01[0];
            LAUNCH_STATE(task)->displacement = ShortPyramid2pSpeedBoosterFloatValues_01[0];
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
                    LAUNCH_STATE(task)->speed = pyramid_race_spring_launch_speed;
                    LAUNCH_STATE(task)->displacement = ShortPyramid2pSpeedBoosterFloatValues_01[0];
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
        LAUNCH_STATE(task)->speed = pyramid_race_spring_damping_scale * (LAUNCH_STATE(task)->speed - LAUNCH_STATE(task)->displacement * pyramid_race_spring_return_scale);
        LAUNCH_STATE(task)->displacement += LAUNCH_STATE(task)->speed;
    }
}

#pragma opt_propagation on
void DrawTripleSpring(Task *task)
{
    TaskWork *work = task->twp;
    float offset;
    njSetTexture((NJS_TEXLIST *)radical_highway_spring_textures);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateZ(0, work->ang.z);
    njRotateX(0, work->ang.x);
    njRotateY(0, work->ang.y);
    gjDrawModel((GJS_MODEL *)triple_spring_base_ginja_model);
    offset = fabsf(LAUNCH_STATE(task)->displacement);
    njTranslate(0, ShortPyramid2pSpeedBoosterFloatValues_01[0], offset, offset);
    gjDrawModel((GJS_MODEL *)triple_spring_head_ginja_model);
    njPopMatrixEx();
}

/* The original constant owns eight bytes: one used zero and its zero tail. */
const float ShortPyramid2pSpeedBoosterFloatValues_01[2] = {
ASSET_ShortPyramid2pSpeedBoosterFloatValues_01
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
extern unsigned char dash_pad_animated_texture_list[];
extern unsigned char dash_pad_animated_chunk_model[];
typedef struct ChunkMaterialAnimationGC {
    u32 flags, period, ticksPerFrame; f32 *frameTimes;
    u8 *uvKeys;
    u8 *colorKeys;
    u8 *textureKeys;
    NJS_CNK_MODEL *cachedModel;
    s16 cachedU;
    s16 cachedV;
} ChunkMaterialAnimationGC;
extern ChunkMaterialAnimationGC short_pyramid_2p_sikake_02_06_models_uv_change_info;
extern unsigned char dash_pad_base_texture_list[];
extern unsigned char dash_pad_base_chunk_model[];
extern CCL_INFO short_pyramid_2p_speed_booster_collision_collision_shapes[1];
extern Resource short_pyramid_2p_sikake_02_06_models_pad_clip_record_gc;
extern GlobalResources sa2GameState;
extern int ShortPyramid2pSpeedBoosterSignedWordStorage;
extern task *playertp[];
extern taskwk *playertwp[];
extern const float ShortPyramid2pDashPadDepthLimit;
extern const Vec3 ShortPyramid2pSpeedBoosterVectors;
extern const float ShortPyramid2pSpeedBoosterFloatConstant_01;
extern const float ShortPyramid2pSpeedBoosterFloatConstant_02;
extern const float ShortPyramid2pSpeedBoosterFloatValues_02[2];

void DashPadDrawChunk(Task *task)
{
    TaskWork *work = task->twp;
    if (CapturePointPassesDepth(&work->pos, ShortPyramid2pDashPadDepthLimit)) {
        njPushMatrixEx();
        OnControl3D(0x2400);
        njTranslateEx(&work->pos);
        njRotateZ(0, work->ang.z);
        njRotateX(0, work->ang.x);
        njRotateY(0, work->ang.y + 0x8000);
        njSetTexture((NJS_TEXLIST *)dash_pad_animated_texture_list);
        AnimateChunkMaterial((NJS_CNK_MODEL *)dash_pad_animated_chunk_model, &short_pyramid_2p_sikake_02_06_models_uv_change_info, sa2GameState.frameWord);
        njCnkDrawDirectModel((NJS_CNK_MODEL *)dash_pad_animated_chunk_model);
        njSetTexture((NJS_TEXLIST *)dash_pad_base_texture_list);
        njCnkDrawDirectModel((NJS_CNK_MODEL *)dash_pad_base_chunk_model);
        OffControl3D(0x2400);
        njPopMatrixEx();
        PAD_SLOTS(task)->aux.phase += 0xE38;
    }
}

void DashPadDrawCached(Task *task)
{
    TaskWork *work = task->twp;
    if (CapturePointPassesDepth(&work->pos, ShortPyramid2pDashPadDepthLimit)) {
        njPushMatrixEx();
        OnControl3D(0x2400);
        njTranslateEx(&work->pos);
        njRotateZ(0, work->ang.z);
        njRotateX(0, work->ang.x);
        njRotateY(0, work->ang.y + 0x8000);
        njSetTexture((NJS_TEXLIST *)dash_pad_animated_texture_list);
        AnimateChunkMaterial((NJS_CNK_MODEL *)dash_pad_animated_chunk_model, &short_pyramid_2p_sikake_02_06_models_uv_change_info, sa2GameState.frameWord);
        njCnkDrawDirectModel((NJS_CNK_MODEL *)dash_pad_animated_chunk_model);
        njSetTexture((NJS_TEXLIST *)dash_pad_base_texture_list);
        ds_DrawModelClip((GJS_MODEL *)short_pyramid_2p_sikake_02_06_models_pad_clip_record_gc.model);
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
void DashPadUpdate(Task *task)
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
            if (ShortPyramid2pSpeedBoosterSignedWordStorage)
                task->disp = DashPadDrawCached;
            else
                task->disp = DashPadDrawChunk;
            CCL_InitShare(task, &short_pyramid_2p_speed_booster_collision_collision_shapes[0], 1, 4);
            if (work->scl.x <= ShortPyramid2pSpeedBoosterFloatConstant_01)
                work->scl.x = ShortPyramid2pSpeedBoosterFloatConstant_02;
            if (work->scl.y <= ShortPyramid2pSpeedBoosterFloatConstant_01)
                work->scl.y = ShortPyramid2pSpeedBoosterFloatValues_02[0];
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
                        Vec3 velocity = ShortPyramid2pSpeedBoosterVectors;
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

const float ShortPyramid2pDashPadDepthLimit =
ASSET_ShortPyramid2pDashPadDepthLimit
;
const Vec3 ShortPyramid2pSpeedBoosterVectors = {
ASSET_ShortPyramid2pSpeedBoosterVectors
};
const float ShortPyramid2pSpeedBoosterFloatConstant_01 =
ASSET_ShortPyramid2pSpeedBoosterFloatConstant_01
;
const float ShortPyramid2pSpeedBoosterFloatConstant_02 =
ASSET_ShortPyramid2pSpeedBoosterFloatConstant_02
;
/* Preserve the original eight-byte constant and its zero tail. */
const float ShortPyramid2pSpeedBoosterFloatValues_02[2] = {
ASSET_ShortPyramid2pSpeedBoosterFloatValues_02
};
