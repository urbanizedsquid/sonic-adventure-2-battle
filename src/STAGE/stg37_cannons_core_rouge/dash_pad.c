
#include "assets/stg37D/dash_pad.inc"

#include "common/dash_pad.h"

extern const float CannonsCoreRougeDashPadDepthLimit ;
extern const float CannonsCoreRougeDashPadFloatConstant_01 ;
extern const float CannonsCoreRougeDashPadFloatConstant_02 ;
extern const float CannonsCoreRougeDashPadFloatValues[];
extern const NJS_VECTOR CannonsCoreRougeDashPadVectors ;
extern CCL_INFO cannons_core_rouge_sikake_02_06_models_collision_shapes ;
extern DashPadModelCache cannons_core_rouge_sikake_02_06_models_pad_clip_record_gc ;
extern NJS_CNK_MODEL dash_pad_animated_chunk_model ;
extern NJS_TEXLIST dash_pad_animated_texture_list ;
extern NJS_CNK_MODEL dash_pad_base_chunk_model ;
extern NJS_TEXLIST dash_pad_base_texture_list ;
extern ChunkMaterialAnimationGC cannons_core_rouge_sikake_02_06_models_uv_change_info ;

int CannonsCoreRougeDashPadSignedWordStorage;



void DashPadDrawChunk(task *task)
{
    taskwk *work = task->twp;
    if (CapturePointPassesDepth(&work->pos, CannonsCoreRougeDashPadDepthLimit)) {
        njPushMatrixEx();
        OnControl3D(0x2400);
        njTranslateEx(&work->pos);
        njRotateZ(0, work->ang.z);
        njRotateX(0, work->ang.x);
        njRotateY(0, work->ang.y + 0x8000);
        njSetTexture(&dash_pad_animated_texture_list);
        AnimateChunkMaterial(&dash_pad_animated_chunk_model, &cannons_core_rouge_sikake_02_06_models_uv_change_info, sa2GameState.stageFrameCount);
        njCnkDrawDirectModel(&dash_pad_animated_chunk_model);
        njSetTexture(&dash_pad_base_texture_list);
        njCnkDrawDirectModel(&dash_pad_base_chunk_model);
        OffControl3D(0x2400);
        njPopMatrixEx();
        PAD_SLOTS(task)->aux.phase += 0xE38;
    }
}
// Draw the animated surface and clipped base when the pad passes its depth test.
void DashPadDrawCached(task *task)
{
    taskwk *work = task->twp;
    if (CapturePointPassesDepth(&work->pos, CannonsCoreRougeDashPadDepthLimit)) {
        njPushMatrixEx();
        OnControl3D(0x2400);
        njTranslateEx(&work->pos);
        njRotateZ(0, work->ang.z);
        njRotateX(0, work->ang.x);
        njRotateY(0, work->ang.y + 0x8000);
        njSetTexture(&dash_pad_animated_texture_list);
        AnimateChunkMaterial(&dash_pad_animated_chunk_model, &cannons_core_rouge_sikake_02_06_models_uv_change_info, sa2GameState.stageFrameCount);
        njCnkDrawDirectModel(&dash_pad_animated_chunk_model);
        njSetTexture(&dash_pad_base_texture_list);
        ds_DrawModelClip(cannons_core_rouge_sikake_02_06_models_pad_clip_record_gc.model);
        OffControl3D(0x2400);
        njPopMatrixEx();
        PAD_SLOTS(task)->aux.phase += 0xE38;
    }
}
// Clear the pad's cooldown and work slots before releasing the task.
void DashPadDestroy(task *task)
{
    PAD_SLOTS(task)->aux.word = 0;
    PAD_SLOTS(task)-> word3c  = 0;
    PAD_COOLDOWN(task) = 0;
    FreeTask(task);
}

// Launch a player on contact and apply the cooldown only to the player who last used the pad.
void DashPadUpdate(task *task)
{
    taskwk *work = task->twp;
    struct task *hit;
    signed char player;
    if (!CheckRangeOut(task)) {
        switch (work->mode) {
        case 0:
            PAD_SLOTS(task)->aux.phase = 0;
            work->mode = 1;
            work->smode = 13;
            task->dest = DashPadDestroy;
            if (CannonsCoreRougeDashPadSignedWordStorage)
                task->disp = DashPadDrawCached;
            else
                task->disp = DashPadDrawChunk;
            CCL_InitShare(task, &cannons_core_rouge_sikake_02_06_models_collision_shapes, 1, 4);
            if (work->scl.x <= CannonsCoreRougeDashPadFloatConstant_01)
                work->scl.x = CannonsCoreRougeDashPadFloatConstant_02;
            if (work->scl.y <= CannonsCoreRougeDashPadFloatConstant_01)
                work->scl.y = CannonsCoreRougeDashPadFloatValues[0];
            break;
        case 1:
            if (PAD_COOLDOWN(task))
                --PAD_COOLDOWN(task);
            hit = CCL_IsHitPlayer(task);
            if (hit) {
                player = hit != playertp[1] ? 0 : 1;
                if (playertwp[player]->flag & 1) {
                    if (!PAD_COOLDOWN(task) || work->smode != player) { // The other player can use the pad during this cooldown.
                        Angle3 angle;
                        NJS_VECTOR velocity = CannonsCoreRougeDashPadVectors;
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

const float CannonsCoreRougeDashPadDepthLimit =
ASSET_CannonsCoreRougeDashPadDepthLimit
;
const NJS_VECTOR CannonsCoreRougeDashPadVectors = {
ASSET_CannonsCoreRougeDashPadVectors
};
const float CannonsCoreRougeDashPadFloatConstant_01 =
ASSET_CannonsCoreRougeDashPadFloatConstant_01
;
const float CannonsCoreRougeDashPadFloatConstant_02 =
ASSET_CannonsCoreRougeDashPadFloatConstant_02
;
const float CannonsCoreRougeDashPadFloatValues[2] = {
ASSET_CannonsCoreRougeDashPadFloatValues
};

#include <samt/core.h>
#include <samt/sonic/task.h>
extern int32_t CheckRangeOut(task *tp);
extern void MobileLandActorDisplay(task *);
extern void MobileLandActorDestroy(task *);
extern void MobileLandInit(task *);
extern void MobileLandUpdate(task *);
void MobileLandActorUpdate(task *tp)
{
    taskwk *twp = tp->twp;
    if (!CheckRangeOut(tp)) {
        switch ((signed char)twp->mode) {
        case 0:
            tp->disp = MobileLandActorDisplay;
            tp->dest = MobileLandActorDestroy;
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
