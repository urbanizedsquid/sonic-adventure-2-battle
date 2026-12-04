#include "assets/stg54D/dash_pad_draw_chunk.inc"

#include "OBJECT/bulk_families_local.h"
#include <MAIN/game_state.h>
/* Original numeric storage overlays task words38/3C/40. Destructor clears all before FreeTask; target32 view only. */
typedef struct { union { u32 word; u16 phase; } aux; u32 word3c, cooldown; } GC_PAD_SLOTS;
#define PAD_COOLDOWN(tp) (*(u32 *)&(tp)->awp)
#define PAD_SLOTS(tp) ((GC_PAD_SLOTS *)&(tp)->mwp)
typedef char pad_slot_size[(sizeof(GC_PAD_SLOTS) == 12) ? 1 : -1];
#include "OBJECT/pad_clip_record_gc.h"
typedef PadClipRecordGC Resource;
extern int PointPassesDepthLimit(const Vec3 *, float);
extern float ceilf(float);
extern unsigned char dash_pad_animated_texture_list[];
extern unsigned char dash_pad_animated_chunk_model[];
extern unsigned char PyramidCave2pSceneCharacters_01[];
extern unsigned char dash_pad_base_texture_list[];
extern unsigned char dash_pad_base_chunk_model[];
extern unsigned char PyramidCave2pSceneCharacters_02[];
extern Resource PyramidCave2pSceneResource;
extern s32 PyramidCave2pSceneSignedWordStorage;
extern task *playertp[];
extern taskwk *playertwp[];
extern const float PyramidCave2pDashPadDepthLimit;
extern const Vec3 PyramidCave2pSceneVectors_03;
extern const float PyramidCave2pSceneFloatConstant_02;
extern const float PyramidCave2pSceneFloatConstant_03;
extern const float PyramidCave2pSceneFloatValues_03[2];

void DashPadDrawChunk(Task *task)
{
    TaskWork *work = task->twp;
    if (PointPassesDepthLimit(&work->pos, PyramidCave2pDashPadDepthLimit)) {
        njPushMatrixEx();
        OnControl3D(0x2400);
        njTranslateEx(&work->pos);
        njRotateZ(0, work->ang.z);
        njRotateX(0, work->ang.x);
        njRotateY(0, work->ang.y + 0x8000);
        njSetTexture((NJS_TEXLIST *)dash_pad_animated_texture_list);
        AnimateChunkMaterial((NJS_CNK_MODEL *)dash_pad_animated_chunk_model, PyramidCave2pSceneCharacters_01, (u32)sa2GameState.stageFrameCount);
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
    if (PointPassesDepthLimit(&work->pos, PyramidCave2pDashPadDepthLimit)) {
        njPushMatrixEx();
        OnControl3D(0x2400);
        njTranslateEx(&work->pos);
        njRotateZ(0, work->ang.z);
        njRotateX(0, work->ang.x);
        njRotateY(0, work->ang.y + 0x8000);
        njSetTexture((NJS_TEXLIST *)dash_pad_animated_texture_list);
        AnimateChunkMaterial((NJS_CNK_MODEL *)dash_pad_animated_chunk_model, PyramidCave2pSceneCharacters_01, (u32)sa2GameState.stageFrameCount);
        njCnkDrawDirectModel((NJS_CNK_MODEL *)dash_pad_animated_chunk_model);
        njSetTexture((NJS_TEXLIST *)dash_pad_base_texture_list);
        ds_DrawModelClip((GJS_MODEL *)PyramidCave2pSceneResource.model);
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
            if (PyramidCave2pSceneSignedWordStorage)
                task->disp = DashPadDrawCached;
            else
                task->disp = DashPadDrawChunk;
            CCL_InitShare(task, (CCL_INFO *)PyramidCave2pSceneCharacters_02, 1, 4);
            if (work->scl.x <= PyramidCave2pSceneFloatConstant_02)
                work->scl.x = PyramidCave2pSceneFloatConstant_03;
            if (work->scl.y <= PyramidCave2pSceneFloatConstant_02)
                work->scl.y = PyramidCave2pSceneFloatValues_03[0];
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
                        Vec3 velocity = PyramidCave2pSceneVectors_03;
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

const float PyramidCave2pDashPadDepthLimit =
ASSET_PyramidCave2pDashPadDepthLimit
;
const Vec3 PyramidCave2pSceneVectors_03 = {
ASSET_PyramidCave2pSceneVectors_03
};
const float PyramidCave2pSceneFloatConstant_02 =
ASSET_PyramidCave2pSceneFloatConstant_02
;
const float PyramidCave2pSceneFloatConstant_03 =
ASSET_PyramidCave2pSceneFloatConstant_03
;
/* Preserve the original eight-byte constant and its zero tail. */
const float PyramidCave2pSceneFloatValues_03[2] = {
ASSET_PyramidCave2pSceneFloatValues_03
};
