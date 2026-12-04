#include "assets/stg58D/launch_player.inc"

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
extern unsigned char iron_gate_2p_ginja_sikake_01_15_models_collision_shapes[];
extern unsigned char IronGate2pSceneCharacters_01[];
extern unsigned char IronGate2pSceneCharacters_03[];
extern unsigned char IronGate2pSceneCharacters_02[];
extern float iron_gate_2p_spring_launch_speed;
extern float iron_gate_2p_spring_damping_scale;
extern float iron_gate_2p_spring_return_scale;
extern const float IronGate2pSceneFloatValues_04[2];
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
            CCL_Init(task, (CCL_INFO *)iron_gate_2p_ginja_sikake_01_15_models_collision_shapes, 1, 4);
            work->cwp->flag |= 0x40;
            LAUNCH_STATE(task)->speed = IronGate2pSceneFloatValues_04[0];
            LAUNCH_STATE(task)->displacement = IronGate2pSceneFloatValues_04[0];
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
                    LAUNCH_STATE(task)->speed = iron_gate_2p_spring_launch_speed;
                    LAUNCH_STATE(task)->displacement = IronGate2pSceneFloatValues_04[0];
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
        LAUNCH_STATE(task)->speed = iron_gate_2p_spring_damping_scale * (LAUNCH_STATE(task)->speed - LAUNCH_STATE(task)->displacement * iron_gate_2p_spring_return_scale);
        LAUNCH_STATE(task)->displacement += LAUNCH_STATE(task)->speed;
    }
}

#pragma opt_propagation on
void DrawTripleSpring(Task *task)
{
    TaskWork *work = task->twp;
    float offset;
    njSetTexture((NJS_TEXLIST *)IronGate2pSceneCharacters_01);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateZ(0, work->ang.z);
    njRotateX(0, work->ang.x);
    njRotateY(0, work->ang.y);
    gjDrawModel((GJS_MODEL *)IronGate2pSceneCharacters_03);
    offset = fabsf(LAUNCH_STATE(task)->displacement);
    njTranslate(0, IronGate2pSceneFloatValues_04[0], offset, offset);
    gjDrawModel((GJS_MODEL *)IronGate2pSceneCharacters_02);
    njPopMatrixEx();
}

/* The original constant owns eight bytes: one used zero and its zero tail. */
const float IronGate2pSceneFloatValues_04[2] = {
ASSET_IronGate2pSceneFloatValues_04
};

/* Original numeric storage overlays task words38/3C/40. Destructor clears all before FreeTask; target32 view only. */
typedef struct { union { u32 word; u16 phase; } aux; u32 word3c, cooldown; } GC_PAD_SLOTS;
#define PAD_COOLDOWN(tp) (*(u32 *)&(tp)->awp)
#define PAD_SLOTS(tp) ((GC_PAD_SLOTS *)&(tp)->mwp)
typedef char pad_slot_size[(sizeof(GC_PAD_SLOTS) == 12) ? 1 : -1];
#include "OBJECT/pad_clip_record_gc.h"
typedef PadClipRecordGC Resource;
typedef struct GlobalResources {
    unsigned char stageFrameCountPrefix[0x7c];
    u32 frameWord;
} GlobalResources;
extern int PointPassesDepthLimit(const Vec3 *, float);
extern float ceilf(float);
extern unsigned char iron_gate_2p_dash_pad_animated_texture_list[];
extern unsigned char IronGate2pSceneCharacters_05[];
extern unsigned char iron_gate_2p_sikake_02_06_models_uv_change_info[];
extern unsigned char iron_gate_2p_dash_pad_base_texture_list[];
extern unsigned char IronGate2pSceneCharacters_04[];
extern unsigned char iron_gate_2p_sikake_02_06_models_collision_shapes[];
extern Resource iron_gate_2p_sikake_02_06_models_pad_clip_record_gc;
extern GlobalResources sa2GameState;
extern int IronGate2pSceneSignedWordStorage_01;
extern task *playertp[];
extern taskwk *playertwp[];
extern const float IronGate2pDashPadDepthLimit;
extern const Vec3 IronGate2pSceneVectors;
extern const float IronGate2pSceneFloatConstant_01;
extern const float IronGate2pSceneFloatConstant_02;
extern const float IronGate2pSceneFloatValues_05[2];

void DashPadDrawChunk(Task *task)
{
    TaskWork *work = task->twp;
    if (PointPassesDepthLimit(&work->pos, IronGate2pDashPadDepthLimit)) {
        njPushMatrixEx();
        OnControl3D(0x2400);
        njTranslateEx(&work->pos);
        njRotateZ(0, work->ang.z);
        njRotateX(0, work->ang.x);
        njRotateY(0, work->ang.y + 0x8000);
        njSetTexture((NJS_TEXLIST *)iron_gate_2p_dash_pad_animated_texture_list);
        AnimateChunkMaterial((NJS_CNK_MODEL *)IronGate2pSceneCharacters_05, iron_gate_2p_sikake_02_06_models_uv_change_info, sa2GameState.frameWord);
        njCnkDrawDirectModel((NJS_CNK_MODEL *)IronGate2pSceneCharacters_05);
        njSetTexture((NJS_TEXLIST *)iron_gate_2p_dash_pad_base_texture_list);
        njCnkDrawDirectModel((NJS_CNK_MODEL *)IronGate2pSceneCharacters_04);
        OffControl3D(0x2400);
        njPopMatrixEx();
        PAD_SLOTS(task)->aux.phase += 0xE38;
    }
}

void DashPadDrawCached(Task *task)
{
    TaskWork *work = task->twp;
    if (PointPassesDepthLimit(&work->pos, IronGate2pDashPadDepthLimit)) {
        njPushMatrixEx();
        OnControl3D(0x2400);
        njTranslateEx(&work->pos);
        njRotateZ(0, work->ang.z);
        njRotateX(0, work->ang.x);
        njRotateY(0, work->ang.y + 0x8000);
        njSetTexture((NJS_TEXLIST *)iron_gate_2p_dash_pad_animated_texture_list);
        AnimateChunkMaterial((NJS_CNK_MODEL *)IronGate2pSceneCharacters_05, iron_gate_2p_sikake_02_06_models_uv_change_info, sa2GameState.frameWord);
        njCnkDrawDirectModel((NJS_CNK_MODEL *)IronGate2pSceneCharacters_05);
        njSetTexture((NJS_TEXLIST *)iron_gate_2p_dash_pad_base_texture_list);
        ds_DrawModelClip((GJS_MODEL *)iron_gate_2p_sikake_02_06_models_pad_clip_record_gc.model);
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

// Launch a player along the pad's rotation and apply its cooldown before launching that player again.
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
            if (IronGate2pSceneSignedWordStorage_01)
                task->disp = DashPadDrawCached;
            else
                task->disp = DashPadDrawChunk;
            CCL_InitShare(task, (CCL_INFO *)iron_gate_2p_sikake_02_06_models_collision_shapes, 1, 4);
            if (work->scl.x <= IronGate2pSceneFloatConstant_01)
                work->scl.x = IronGate2pSceneFloatConstant_02;
            if (work->scl.y <= IronGate2pSceneFloatConstant_01)
                work->scl.y = IronGate2pSceneFloatValues_05[0];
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
                        Vec3 velocity = IronGate2pSceneVectors;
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

const float IronGate2pDashPadDepthLimit =
ASSET_IronGate2pDashPadDepthLimit
;
const Vec3 IronGate2pSceneVectors = {
ASSET_IronGate2pSceneVectors
};
const float IronGate2pSceneFloatConstant_01 =
ASSET_IronGate2pSceneFloatConstant_01
;
const float IronGate2pSceneFloatConstant_02 =
ASSET_IronGate2pSceneFloatConstant_02
;
/* Preserve the original eight-byte constant and its zero tail. */
const float IronGate2pSceneFloatValues_05[2] = {
ASSET_IronGate2pSceneFloatValues_05
};

#include <samt/core.h>
#include <samt/sonic/task.h>
extern int32_t CheckRangeOut(task *);
extern void ModelAnimationDraw(task *);
extern void ModelAnimationRelease(task *);
extern void MobileLandInit(task *);
extern void MobileLandUpdate(task *);
void MobileLandActorUpdate(task *tp)
{
    taskwk *twp = tp->twp;
    if (!CheckRangeOut(tp)) {
        switch ((signed char)twp->mode) {
        case 0:
            tp->disp = ModelAnimationDraw;
            tp->dest = ModelAnimationRelease;
            MobileLandInit(tp);
            break;
        case 1:
            MobileLandUpdate(tp);
            break;
        default:
            twp->mode = 0;
            break;
        }
    }
}


int IronGate2pSceneSignedWordStorage_01;
