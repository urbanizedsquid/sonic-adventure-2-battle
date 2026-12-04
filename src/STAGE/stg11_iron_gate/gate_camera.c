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

CameraLinearBlendRecord CameraLinearBlendPath = {
    160,
    {5985.0f, -1391.0f, -1232.0f},
    {5362.0f, -1404.0f, -1232.0f},
    {6305.0f, -1460.0f, -1232.0f},
    {6305.0f, -1306.0f, -1232.0f},
};

void DisablePlayerPadRead(s32 player);
void FinishStageCameraBlend(task *);
void UpdateStageCameraBlend(task *);

// TODO: Match the two branches before the blend-duration load.
void GateCameraStart(task *tp)
{
    taskwk *work = tp->twp;
    const CameraLinearBlendRecord *path;
    s32 i;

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
    path = &CameraLinearBlendPath;

    for (i = 0; i < 1; ++i, ++path) {
        work->wtimer = path->duration + 1;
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
