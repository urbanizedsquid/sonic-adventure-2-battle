#include "common/camera_linear_blend.h"

void CameraLinearBlend(CameraSystemWork *camera, OBJ_CAMERAPARAM *param)
{
    CameraLinearBlendRecord *path = &CameraLinearBlendPath;
    s32 time = (s32)param->timer;
    f32 blend = 0.0f;
    f32 remaining;
    f32 elapsed;
    NJS_POINT3 position;
    NJS_POINT3 target;

    {
        s32 segment;
        /* The stage supplies one interpolation segment. */
        for (segment = 0; segment < 1; ++segment) {
            elapsed = (f32)time;
            blend = elapsed / (f32)path[segment].duration;
            if (path[segment].duration > time)
                break;
            time = (s32)((u32)time - (u32)path[segment].duration);
        }
    }
    remaining = 1.0f - blend;
    position.x = path->startPosition.x * remaining + path->endPosition.x * blend;
    position.y = path->startPosition.y * remaining + path->endPosition.y * blend;
    position.z = path->startPosition.z * remaining + path->endPosition.z * blend;
    target.x = path->startTarget.x * remaining + path->endTarget.x * blend;
    target.y = path->startTarget.y * remaining + path->endTarget.y * blend;
    target.z = path->startTarget.z * remaining + path->endTarget.z * blend;
    currentCameraControlWork.tgt = target;
    currentCameraControlWork.pos = position;
    currentCameraControlWork.ang.z = 0;
    currentCameraControlWork.tgtmode = 0;
    currentCameraControlWork.colflag = 1;
    currentCameraControlWork.timer = 0;
}


#include <MAIN/camera_system_local.h>
#include <common/camera_linear_blend.h>
#include <samt/sonic/task.h>

void DisablePlayerPadRead(s32 player);
void FinishStageCameraBlend(task *);
void UpdateStageCameraBlend(task *);

/** Plays the gate camera for the selected player and restores control when the shot ends. */
void InitializeGateCameraBlend(task *tp)
{
    taskwk *work = tp->twp;

    if (!IsPlayerPadReadEnabled((s8)work->smode)) {
        FreeTask(tp);
        return;
    }
    work->btimer = GetActiveCameraTaskLevel((s8)work->smode) + 1;
    if (!SetCameraTaskLevelFunc((s8)work->smode, work->btimer, CameraLinearBlend)) {
        FreeTask(tp);
        return;
    }

    SetCameraAdjustMode((s8)work->smode, work->btimer, 0);
    tp->exec = UpdateStageCameraBlend;
    tp->dest = FinishStageCameraBlend;
    {
        s32 segment = 0;
        s32 duration = 0;
        const CameraLinearBlendRecord *path = &CameraLinearBlendPath;

        while (segment++ < 1) {
            duration += path->duration;
            ++path;
        }
        work->wtimer = duration + 1;
    }
    DisablePlayerPadRead((s8)work->smode);
}

#include <sa2b_types.h>
#include <MAIN/camera_system_local.h>
#include <samt/sonic/task.h>

void EnablePlayerPadRead(s32 player);

void FinishStageCameraBlend(task *tp)
{
    taskwk *work = tp->twp;

    ClearCameraTaskLevel((s8)work->smode, work->btimer);
    EnablePlayerPadRead((s8)work->smode);
}

void UpdateStageCameraBlend(task *tp)
{
    taskwk *work = tp->twp;

    if (work->wtimer)
        --work->wtimer;
    else
        FreeTask(tp);
}
