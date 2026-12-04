#include "assets/boss_bigbogyD/dash_pad.inc"


#include "assets/stg53D/dash_pad.inc"

#include "common/dash_pad.h"




void DashPadDrawChunk(task *task)
{
    taskwk *work = task->twp;
    if (CapturePointPassesDepth(&work->pos, DashPadDepthLimit)) {
        njPushMatrixEx();
        OnControl3D(0x2400);
        njTranslateEx(&work->pos);
        njRotateZ(0, work->ang.z);
        njRotateX(0, work->ang.x);
        njRotateY(0, work->ang.y + 0x8000);
        njSetTexture(&DashPadAnimatedTexture);
        AnimateChunkMaterial(&DashPadAnimatedModel, &DashPadMaterialAnimation, sa2GameState.stageFrameCount);
        njCnkDrawDirectModel(&DashPadAnimatedModel);
        njSetTexture(&DashPadBaseTexture);
        njCnkDrawDirectModel(&DashPadBaseModel);
        OffControl3D(0x2400);
        njPopMatrixEx();
        PAD_SLOTS(task)->aux.phase += 0xE38;
    }
}
// Draw the animated surface and clipped base when the pad passes its depth test.
void DashPadDrawCached(task *task)
{
    taskwk *work = task->twp;
    if (CapturePointPassesDepth(&work->pos, DashPadDepthLimit)) {
        njPushMatrixEx();
        OnControl3D(0x2400);
        njTranslateEx(&work->pos);
        njRotateZ(0, work->ang.z);
        njRotateX(0, work->ang.x);
        njRotateY(0, work->ang.y + 0x8000);
        njSetTexture(&DashPadAnimatedTexture);
        AnimateChunkMaterial(&DashPadAnimatedModel, &DashPadMaterialAnimation, sa2GameState.stageFrameCount);
        njCnkDrawDirectModel(&DashPadAnimatedModel);
        njSetTexture(&DashPadBaseTexture);
        ds_DrawModelClip(DashPadCachedModel.model);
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
            if (DashPadUseCachedModel)
                task->disp = DashPadDrawCached;
            else
                task->disp = DashPadDrawChunk;
            CCL_InitShare(task, &DashPadCollision, 1, 4);
            if (work->scl.x <= DashPadZero)
                work->scl.x = DashPadDefaultSpeed;
            if (work->scl.y <= DashPadZero)
                work->scl.y = DashPadDefaultCooldown[0];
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
                        NJS_VECTOR velocity = DashPadZeroVelocity;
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

const float DashPadDepthLimit =
ASSET_DashPadDepthLimit
;
const NJS_VECTOR DashPadZeroVelocity = {
ASSET_DashPadZeroVelocity
};
const float DashPadZero =
ASSET_DashPadZero
;
const float DashPadDefaultSpeed =
ASSET_DashPadDefaultSpeed
;
const float DashPadDefaultCooldown[1] = {
ASSET_DashPadDefaultCooldown
};




#include <common/dash_pad.h>

DashPadModelCache DashPadCachedModel = {
#include "assets/boss_bigbogyD/DashPadCachedModel.inc"
    DashPadCachedModel_fields_0(&DashPadBaseTexture, NULL)
};

CCL_INFO DashPadCollision = {
ASSET_DashPadCollision
};

int DashPadUseCachedModel;
