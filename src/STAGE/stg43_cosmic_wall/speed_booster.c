#include "assets/stg43D/speed_booster.inc"

#include "OBJECT/bulk_families_local.h"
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
extern int IsPointWithinViewDepth(const Vec3 *, float);
extern float ceilf(float);
extern NJS_TEXLIST dash_pad_base_texture_list;
extern NJS_TEXLIST dash_pad_animated_texture_list;
extern NJS_CNK_MODEL dash_pad_base_chunk_model;
extern NJS_CNK_MODEL dash_pad_animated_chunk_model;
extern unsigned char cosmic_wall_sikake_02_06_models_uv_change_info[];
extern unsigned char cosmic_wall_sikake_02_06_models_collision_shapes[];
extern Resource cosmic_wall_sikake_02_06_models_pad_clip_record_gc;
extern GlobalResources sa2GameState;
extern int CosmicWallSpeedBoosterSignedWordStorage;
extern task *playertp[];
extern taskwk *playertwp[];
extern const float CosmicWallDashPadDepthLimit;
extern const Vec3 CosmicWallSpeedBoosterVectors;
extern const float CosmicWallSpeedBoosterFloatConstant_01;
extern const float CosmicWallSpeedBoosterFloatConstant_02;
extern const float CosmicWallSpeedBoosterFloatValues[2];

void DashPadDrawChunk(Task *task)
{
    TaskWork *work = task->twp;
    if (IsPointWithinViewDepth(&work->pos, CosmicWallDashPadDepthLimit)) {
        njPushMatrixEx();
        OnControl3D(0x2400);
        njTranslateEx(&work->pos);
        njRotateZ(0, work->ang.z);
        njRotateX(0, work->ang.x);
        njRotateY(0, work->ang.y + 0x8000);
        njSetTexture(&dash_pad_animated_texture_list);
        AnimateChunkMaterial(&dash_pad_animated_chunk_model, cosmic_wall_sikake_02_06_models_uv_change_info, sa2GameState.frameWord);
        njCnkDrawDirectModel(&dash_pad_animated_chunk_model);
        njSetTexture(&dash_pad_base_texture_list);
        njCnkDrawDirectModel(&dash_pad_base_chunk_model);
        OffControl3D(0x2400);
        njPopMatrixEx();
        PAD_SLOTS(task)->aux.phase += 0xE38;
    }
}

void DashPadDrawCached(Task *task)
{
    TaskWork *work = task->twp;
    if (IsPointWithinViewDepth(&work->pos, CosmicWallDashPadDepthLimit)) {
        njPushMatrixEx();
        OnControl3D(0x2400);
        njTranslateEx(&work->pos);
        njRotateZ(0, work->ang.z);
        njRotateX(0, work->ang.x);
        njRotateY(0, work->ang.y + 0x8000);
        njSetTexture(&dash_pad_animated_texture_list);
        AnimateChunkMaterial(&dash_pad_animated_chunk_model, cosmic_wall_sikake_02_06_models_uv_change_info, sa2GameState.frameWord);
        njCnkDrawDirectModel(&dash_pad_animated_chunk_model);
        njSetTexture(&dash_pad_base_texture_list);
        ds_DrawModelClip((GJS_MODEL *)cosmic_wall_sikake_02_06_models_pad_clip_record_gc.model);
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
            if (CosmicWallSpeedBoosterSignedWordStorage)
                task->disp = DashPadDrawCached;
            else
                task->disp = DashPadDrawChunk;
            CCL_InitShare(task, (CCL_INFO *)cosmic_wall_sikake_02_06_models_collision_shapes, 1, 4);
            if (work->scl.x <= CosmicWallSpeedBoosterFloatConstant_01)
                work->scl.x = CosmicWallSpeedBoosterFloatConstant_02;
            if (work->scl.y <= CosmicWallSpeedBoosterFloatConstant_01)
                work->scl.y = CosmicWallSpeedBoosterFloatValues[0];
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
                        Vec3 velocity = CosmicWallSpeedBoosterVectors;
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

const float CosmicWallDashPadDepthLimit =
ASSET_CosmicWallDashPadDepthLimit
;
const Vec3 CosmicWallSpeedBoosterVectors = {
ASSET_CosmicWallSpeedBoosterVectors
};
const float CosmicWallSpeedBoosterFloatConstant_01 =
ASSET_CosmicWallSpeedBoosterFloatConstant_01
;
const float CosmicWallSpeedBoosterFloatConstant_02 =
ASSET_CosmicWallSpeedBoosterFloatConstant_02
;
/* Preserve the original eight-byte constant and its zero tail. */
const float CosmicWallSpeedBoosterFloatValues[2] = {
ASSET_CosmicWallSpeedBoosterFloatValues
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


#include <sa2b_types.h>

int CosmicWallSpeedBoosterSignedWordStorage;
