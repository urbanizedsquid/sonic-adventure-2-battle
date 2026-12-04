
#include "assets/stg40D/dash_pad.inc"

#include "common/dash_pad.h"

extern const float FinalChaseDashPadDepthLimit ;
extern const float FinalChaseDashPadFloatConstant_01 ;
extern const float FinalChaseDashPadFloatConstant_02 ;
extern const float FinalChaseDashPadFloatValues[];
extern const NJS_VECTOR FinalChaseDashPadVectors ;
extern CCL_INFO final_chase_spring_sikake_models_collision_shapes ;
extern NJS_CNK_MODEL final_chase_spring_sikake_models_model_01 ;
extern NJS_CNK_MODEL final_chase_spring_sikake_models_model_02 ;
extern DashPadModelCache final_chase_spring_sikake_models_render_info ;
extern NJS_TEXLIST final_chase_spring_sikake_models_texture_list_01 ;
extern NJS_TEXLIST final_chase_spring_sikake_models_texture_list_02 ;
extern ChunkMaterialAnimationGC final_chase_spring_sikake_models_chunk_material_animation ;

int FinalChaseDashPadSignedWordStorage;



void DashPadDrawChunk(task *task)
{
    taskwk *work = task->twp;
    if (IsPointWithinViewDepth(&work->pos, FinalChaseDashPadDepthLimit)) {
        njPushMatrixEx();
        OnControl3D(0x2400);
        njTranslateEx(&work->pos);
        njRotateZ(0, work->ang.z);
        njRotateX(0, work->ang.x);
        njRotateY(0, work->ang.y + 0x8000);
        njSetTexture(&final_chase_spring_sikake_models_texture_list_02);
        AnimateChunkMaterial(&final_chase_spring_sikake_models_model_02, &final_chase_spring_sikake_models_chunk_material_animation, sa2GameState.stageFrameCount);
        njCnkDrawDirectModel(&final_chase_spring_sikake_models_model_02);
        njSetTexture(&final_chase_spring_sikake_models_texture_list_01);
        njCnkDrawDirectModel(&final_chase_spring_sikake_models_model_01);
        OffControl3D(0x2400);
        njPopMatrixEx();
        PAD_SLOTS(task)->aux.phase += 0xE38;
    }
}
// Draw the animated surface and clipped base when the pad passes its depth test.
void DashPadDrawCached(task *task)
{
    taskwk *work = task->twp;
    if (IsPointWithinViewDepth(&work->pos, FinalChaseDashPadDepthLimit)) {
        njPushMatrixEx();
        OnControl3D(0x2400);
        njTranslateEx(&work->pos);
        njRotateZ(0, work->ang.z);
        njRotateX(0, work->ang.x);
        njRotateY(0, work->ang.y + 0x8000);
        njSetTexture(&final_chase_spring_sikake_models_texture_list_02);
        AnimateChunkMaterial(&final_chase_spring_sikake_models_model_02, &final_chase_spring_sikake_models_chunk_material_animation, sa2GameState.stageFrameCount);
        njCnkDrawDirectModel(&final_chase_spring_sikake_models_model_02);
        njSetTexture(&final_chase_spring_sikake_models_texture_list_01);
        ds_DrawModelClip(final_chase_spring_sikake_models_render_info.model);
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
            if (FinalChaseDashPadSignedWordStorage)
                task->disp = DashPadDrawCached;
            else
                task->disp = DashPadDrawChunk;
            CCL_InitShare(task, &final_chase_spring_sikake_models_collision_shapes, 1, 4);
            if (work->scl.x <= FinalChaseDashPadFloatConstant_01)
                work->scl.x = FinalChaseDashPadFloatConstant_02;
            if (work->scl.y <= FinalChaseDashPadFloatConstant_01)
                work->scl.y = FinalChaseDashPadFloatValues[0];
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
                        NJS_VECTOR velocity = FinalChaseDashPadVectors;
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

const float FinalChaseDashPadDepthLimit =
ASSET_FinalChaseDashPadDepthLimit
;
const NJS_VECTOR FinalChaseDashPadVectors = {
ASSET_FinalChaseDashPadVectors
};
const float FinalChaseDashPadFloatConstant_01 =
ASSET_FinalChaseDashPadFloatConstant_01
;
const float FinalChaseDashPadFloatConstant_02 =
ASSET_FinalChaseDashPadFloatConstant_02
;
const float FinalChaseDashPadFloatValues[2] = {
ASSET_FinalChaseDashPadFloatValues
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
