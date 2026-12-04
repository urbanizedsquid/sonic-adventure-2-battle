#include "assets/stg50D/dash_pad_draw_chunk.inc"

#include "OBJECT/bulk_families_local.h"
#include <MAIN/game_state.h>
/* Original numeric storage overlays task words38/3C/40. Destructor clears all before FreeTask; target32 view only. */
typedef struct { union { u32 word; u16 phase; } aux; u32 word3c, cooldown; } GC_PAD_SLOTS;
#define PAD_COOLDOWN(tp) (*(u32 *)&(tp)->awp)
#define PAD_SLOTS(tp) ((GC_PAD_SLOTS *)&(tp)->mwp)
typedef char pad_slot_size[(sizeof(GC_PAD_SLOTS) == 12) ? 1 : -1];
#include "OBJECT/pad_clip_record_gc.h"
typedef PadClipRecordGC Resource;
extern int CapturePointPassesDepth(const Vec3 *, float);
extern float ceilf(float);
extern unsigned char mad_space_2p_sikake_02_models_texture_list_02[];
extern unsigned char mad_space_2p_sikake_02_models_model_02[];
extern unsigned char mad_space_2p_sikake_02_models_chunk_material_animation[];
extern unsigned char mad_space_2p_sikake_02_models_texture_list_01[];
extern unsigned char mad_space_2p_sikake_02_models_model_01[];
extern unsigned char mad_space_2p_sikake_02_models_collision_shapes[];
extern Resource mad_space_2p_sikake_02_models_pad_clip_record_gc;
s32 mad_space_2p_object_display_state_signed_word_storage;
extern task *playertp[];
extern taskwk *playertwp[];
extern const float MadSpace2pDashPadDepthLimit;
extern const Vec3 MadSpace2pSceneVectors;
extern const float MadSpace2pSceneFloatConstant_01;
extern const float MadSpace2pSceneFloatConstant_02;
extern const float MadSpace2pSceneFloatValues_17[2];

void DashPadDrawChunk(Task *task)
{
    TaskWork *work = task->twp;
    if (CapturePointPassesDepth(&work->pos, MadSpace2pDashPadDepthLimit)) {
        njPushMatrixEx();
        OnControl3D(0x2400);
        njTranslateEx(&work->pos);
        njRotateZ(0, work->ang.z);
        njRotateX(0, work->ang.x);
        njRotateY(0, work->ang.y + 0x8000);
        njSetTexture((NJS_TEXLIST *)mad_space_2p_sikake_02_models_texture_list_02);
        AnimateChunkMaterial((NJS_CNK_MODEL *)mad_space_2p_sikake_02_models_model_02, mad_space_2p_sikake_02_models_chunk_material_animation, (u32)sa2GameState.stageFrameCount);
        njCnkDrawDirectModel((NJS_CNK_MODEL *)mad_space_2p_sikake_02_models_model_02);
        njSetTexture((NJS_TEXLIST *)mad_space_2p_sikake_02_models_texture_list_01);
        njCnkDrawDirectModel((NJS_CNK_MODEL *)mad_space_2p_sikake_02_models_model_01);
        OffControl3D(0x2400);
        njPopMatrixEx();
        PAD_SLOTS(task)->aux.phase += 0xE38;
    }
}

void DashPadDrawCached(Task *task)
{
    TaskWork *work = task->twp;
    if (CapturePointPassesDepth(&work->pos, MadSpace2pDashPadDepthLimit)) {
        njPushMatrixEx();
        OnControl3D(0x2400);
        njTranslateEx(&work->pos);
        njRotateZ(0, work->ang.z);
        njRotateX(0, work->ang.x);
        njRotateY(0, work->ang.y + 0x8000);
        njSetTexture((NJS_TEXLIST *)mad_space_2p_sikake_02_models_texture_list_02);
        AnimateChunkMaterial((NJS_CNK_MODEL *)mad_space_2p_sikake_02_models_model_02, mad_space_2p_sikake_02_models_chunk_material_animation, (u32)sa2GameState.stageFrameCount);
        njCnkDrawDirectModel((NJS_CNK_MODEL *)mad_space_2p_sikake_02_models_model_02);
        njSetTexture((NJS_TEXLIST *)mad_space_2p_sikake_02_models_texture_list_01);
        ds_DrawModelClip((GJS_MODEL *)mad_space_2p_sikake_02_models_pad_clip_record_gc.model);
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
            if (mad_space_2p_object_display_state_signed_word_storage)
                task->disp = DashPadDrawCached;
            else
                task->disp = DashPadDrawChunk;
            CCL_InitShare(task, (CCL_INFO *)mad_space_2p_sikake_02_models_collision_shapes, 1, 4);
            if (work->scl.x <= MadSpace2pSceneFloatConstant_01)
                work->scl.x = MadSpace2pSceneFloatConstant_02;
            if (work->scl.y <= MadSpace2pSceneFloatConstant_01)
                work->scl.y = MadSpace2pSceneFloatValues_17[0];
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
                        Vec3 velocity = MadSpace2pSceneVectors;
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

const float MadSpace2pDashPadDepthLimit =
ASSET_MadSpace2pDashPadDepthLimit
;
const Vec3 MadSpace2pSceneVectors = {
ASSET_MadSpace2pSceneVectors
};
const float MadSpace2pSceneFloatConstant_01 =
ASSET_MadSpace2pSceneFloatConstant_01
;
const float MadSpace2pSceneFloatConstant_02 =
ASSET_MadSpace2pSceneFloatConstant_02
;
/* Preserve the original eight-byte constant and its zero tail. */
const float MadSpace2pSceneFloatValues_17[2] = {
ASSET_MadSpace2pSceneFloatValues_17
};

#include <samt/core.h>
#include <samt/sonic/task.h>
extern int32_t CheckRangeOut(task *);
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
