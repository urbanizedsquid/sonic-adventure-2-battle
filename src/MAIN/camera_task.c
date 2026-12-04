/** Owns per-view camera state and the mode priority stack. The camera task updates poses and applies each view during rendering. */
#include "assets/main/camera_task.inc"

#include <fabsf.h>
#include <MAIN/camera_system_local.h>

const camposwk *pCameraLocations[CAMERA_NUM] = {NULL};

size_assert(CameraCollisionWorkspace, 0x160);
CameraCollisionWorkspace camera_collision_workspace;
f32 __fmsubs(f32, f32, f32);

static inline s32 camera_level(s32 player)
{
    return camera_system_work[player].level;
}

static inline void InitializeCameraAdjustment(OBJ_ADJUSTPARAM *adjust)
{
    adjust->col = CAMCOL_NONE;
    adjust->timer = 0;
}

static inline void ResetCameraAdjustment(s32 player, s32 level)
{
    s32 i;
    s8 *work;

    if (level > camera_level(player))
        return;
    camera_system_work[player].Adjust[level].mode = CAMADJ_NONE;
    InitializeCameraAdjustment(&camera_system_work[player].Adjust[level]);
    work = camera_system_work[player].Adjust[level].work;
    for (i = 0; i < sizeof(camera_system_work[player].Adjust[level].work); ++i)
        *work++ = 0;
    camera_system_work[player].Adjust[level].fn = obj_cameraadjust_table[CAMADJ_NONE].fnAdjust;
}

static inline f32 CameraPlayerEyeHeight(s32 player)
{
    return playerpwp[player]->p.eyes_height;
}


OBJ_CAMERAENTRY *GetCameraEntry(s32 player, s32 level)
{
    return camera_system_work[player].Camera[level].pEntry;
}


void SetCameraEntry(s32 player, s32 level, OBJ_CAMERAENTRY *entry)
{
    camera_system_work[player].Camera[level].pEntry = entry;
}


s32 GetCameraCol(s32 player, s32 level)
{
    return camera_system_work[player].Camera[level].col;
}

static inline s32 active_level(s32 player, s32 level)
{
    if (level < 0)
        return -1;
    for (; level != 0; --level) {
        if (camera_system_work[player].Camera[level].mode != 0)
            break;
    }
    return level;
}



/** Clears an override and restarts the timers of the highest remaining mode if it becomes active. */
void ClearCameraTaskLevel(s32 player, s32 level)
{
    s32 previous;
    if (level == 0)
        return;
    camera_system_work[player].Camera[level].mode = 0;
    if (level == camera_system_work[player].level) {
        previous = active_level(player, camera_system_work[player].level - 1);
        if (previous >= 0) {
            camera_system_work[player].level = previous;
            camera_system_work[player].Camera[previous].timer = 0;
            camera_system_work[player].Adjust[previous].timer = 0;
        }
    }
}

/** Installs a camera transition at an existing level and resets its timer and workspace. */
BOOL SetCameraAdjustMode(s32 player, s32 level, s32 mode)
{
    s32 i;
    s8 *work;
    if (level > camera_system_work[player].level)
        return FALSE;
    camera_system_work[player].Adjust[level].mode = mode;
    InitializeCameraAdjustment(&camera_system_work[player].Adjust[level]);
    work = camera_system_work[player].Adjust[level].work;
    for (i = 0; i < sizeof(camera_system_work[player].Adjust[level].work); ++i)
        *work++ = 0;
    camera_system_work[player].Adjust[level].fn = obj_cameraadjust_table[mode].fnAdjust;
    return TRUE;
}



/** Pushes a custom camera callback and returns its workspace, or NULL if the stack is full. */
OBJ_CAMERAPARAM *CameraSetCollisionCameraFunc(s32 player, FN_CAMERA callback)
{
    s32 level = camera_level(player) + 1;
    OBJ_CAMERAPARAM *result = SetCameraTaskLevelMode(player, level, CAMMD_USER);
    if (result != NULL) {
        camera_system_work[player].Camera[level].col = CAMCOL_NONE;
        camera_system_work[player].Camera[level].fn = callback;
        camera_system_work[player].Camera[level].timer = 0;
        if (camera_system_work[player].level < level)
            camera_system_work[player].level = level;
        return result;
    }
    return NULL;
}

/** Installs a custom camera callback at an explicit level and returns its workspace. */
OBJ_CAMERAPARAM *SetCameraTaskLevelFunc(s32 player, s32 level, FN_CAMERA callback)
{
    OBJ_CAMERAPARAM *camera = SetCameraTaskLevelMode(player, level, CAMMD_USER);
    if (camera) {
        camera_system_work[player].Camera[level].col = CAMCOL_NONE;
        camera_system_work[player].Camera[level].fn = callback;
        camera_system_work[player].Camera[level].timer = 0;
        if (camera_system_work[player].level < level)
            camera_system_work[player].level = level;
        return camera;
    }
    return 0;
}


OBJ_CAMERAPARAM *SetCameraTaskLevelCollision(s32 player, s32 level, s32 mode, s32 collision)
{
    OBJ_CAMERAPARAM *camera = SetCameraTaskLevelMode(player, level, mode);
    if (camera) {
        camera_system_work[player].Camera[level].col = collision;
        return camera;
    }
    return 0;
}


OBJ_CAMERAPARAM *PushCameraTaskMode(s32 player, s32 mode)
{
    return SetCameraTaskLevelMode(player, camera_system_work[player].level + 1, mode);
}



/** Sets the mode at a priority level and carries forward the adjustment when the new level takes over. */
OBJ_CAMERAPARAM *SetCameraTaskLevelMode(s32 player, s32 level, s32 mode)
{
    s32 oldLevel;
    s32 i;
    s8 *work;
    if (level >= CAMLEV_NUM) return 0;
    oldLevel = camera_level(player);
    camera_system_work[player].Camera[level].col = CAMCOL_NONE;
    camera_system_work[player].Camera[level].mode = mode;
    camera_system_work[player].Camera[level].timer = 0;
    work = camera_system_work[player].Camera[level].work;
    for (i = 0; i < sizeof(camera_system_work[player].Camera[level].work); i++) *work++ = 0;
    camera_system_work[player].Camera[level].fn = obj_cameramode_table[mode].fnCamera;
    camera_system_work[player].Camera[level].pEntry = 0;
    if (oldLevel < level) {
        camera_system_work[player].level = level;
        if (camera_system_work[player].level >= oldLevel && camera_system_work[player].level >= level)
            camera_system_work[player].Adjust[level] = camera_system_work[player].Adjust[oldLevel];
    }
    return &camera_system_work[player].Camera[level];
}


s32 GetAdjustMode(s32 player, s32 level)
{
    return camera_system_work[player].Adjust[level].mode;
}


s32 GetCameraTaskMode(s32 player, s32 level)
{
    return camera_system_work[player].Camera[level].mode;
}


s32 GetActiveCameraTaskLevel(s32 player)
{
    return camera_level(player);
}

Angle GetCameraFovAngle(s32 player)
{
    return camera_system_work[player].ang;
}

/** Selects the desired field of view and maximum angle step per update, using a default for nonpositive speeds. */
void SetCameraFovTarget(s32 player, Angle angle, Angle speed)
{
    CameraSystemWork *camera;
    if (speed <= 0)
        speed = 0x4000;
    camera = &camera_system_work[player];
    camera->ang_tgt = angle;
    camera->ang_spd = speed;
}

void CameraDelayedDisplayHook(void)
{
}


void ResetCameraEntryWork(void)
{
    u8 *bytes;
    u32 i;

    cameraEntryResetIndex = -1;
    bytes = (u8 *)&cameraEntryScratch;
    for (i = 0; i < sizeof(cameraEntryScratch); ++i, ++bytes) {
        *bytes = 0;
    }
}

void CameraUpdateCompleteHook(void)
{
}

void SkipCameraIntro(void)
{
    skipStageIntroCamera = 1;
}

void ResumeCameraUpdates(void)
{
    cameraUpdatesPaused = 0;
}

void PauseCameraUpdates(void)
{
    cameraUpdatesPaused = 1;
}

void ApplyCameraIndexedLight(void)
{
    ApplyIndexedLight(currentStageLightIndex);
}

void SetCameraCollisionFirstPoint(f32 x, f32 y, f32 z)
{
    camera_collision_workspace.first.x = x;
    camera_collision_workspace.first.y = y;
    camera_collision_workspace.first.z = z;
}

void SetCameraCollisionSecondPoint(f32 x, f32 y, f32 z)
{
    camera_collision_workspace.second.x = x;
    camera_collision_workspace.second.y = y;
    camera_collision_workspace.second.z = z;
}

/** Starts both player views in the default follow mode and runs their first update. */
void cameraCons(task *tp)
{
    tp->exec = cameraCons_Execute;
    tp->disp = cameraCons_Display;
    tp->disp_dely = cameraCons_DisplayDelayed;
    tp->dest = cameraCons_Destroy;
    SetCameraTaskLevelMode(CAMERA_1, 0, CAMMD_CARMEL);
    SetCameraAdjustMode(CAMERA_1, 0, CAMADJ_NONE);
    SetCameraTaskLevelMode(CAMERA_2, 0, CAMMD_CARMEL);
    SetCameraAdjustMode(CAMERA_2, 0, CAMADJ_NONE);
    cameraCons_Execute(tp);
}

void cameraCons_Destroy(task *tp)
{
    cameraCons_ptr = 0;
    currentCameraTaskWork = FALSE;
}

/** Updates camera regions, modes, adjustment, and collision before committing each view's pose. */
void cameraCons_Execute(task *tp)
{
    camposwk *position;
    if (cameraUpdatesPaused == 0) {
        RecordCameraPlayerTransforms();
        CurrentCameraNumber = 0;
        while (CurrentCameraNumber < activeCameraViewCount) {
            UpdateCameraPlayerStopFlag(CurrentCameraNumber);
            position = &camera_system_work[CurrentCameraNumber].campos[0];
            currentCameraControlWork.pos = position->pos;
            currentCameraControlWork.ang = position->ang;
            currentCameraControlWork.vec = position->vec;
            currentCameraControlWork.tgt = position->tgt;
            currentCameraControlWork.dist = position->dist;
            if (CurrentCameraNumber < 2) UpdateCameraRegionVolumes(CurrentCameraNumber);
            ExecPlayerCameraMode(CurrentCameraNumber);
            CalcCameraTargetState();
            if (cameraFrameCounter != 0) {
                RunCameraAdjustment(CurrentCameraNumber);
                CalcCameraTargetState();
                SavePlayerCameraPose(CurrentCameraNumber);
                if ((s8)sa2GameState.missionAndAttackBytes[12] == 0 && currentCameraControlWork.colflag != 0) {
                    ResolvePlayerCameraMotion(CurrentCameraNumber);
                    CalcCameraTargetState();
                }
            }
            CommitPlayerCameraPose(CurrentCameraNumber);
            RecordCameraPlayerPosition(CurrentCameraNumber);
            UpdateCameraFovAngle(CurrentCameraNumber);
            UpdateCameraShake(CurrentCameraNumber);
            ++CurrentCameraNumber;
        }
        (currentCameraTaskWork = tp->twp)->pos = camera_system_work[0].campos[0].pos;
        currentCameraTaskWork->ang = camera_system_work[0].campos[0].ang;
        currentCameraTaskWork->scl.x = 1.0f;
        currentCameraTaskWork->scl.y = 1.0f;
        currentCameraTaskWork->scl.z = 1.0f;
        CameraUpdateCompleteHook();
        CurrentCameraNumber = 0;
        ++cameraFrameCounter;
        ApplyPlayerCamera(0);
    }
}

void cameraCons_DisplayDelayed(task *tp)
{
    CameraDelayedDisplayHook();
}

/** Selects the next camera when another view is drawn in the same game frame. */
void cameraCons_Display(task *tp)
{
    u32 frame = sa2GameState.gameFrameCount;

    if (cameraLastDisplayFrame != frame) {
        cameraDisplayView = 0;
    } else {
        ++cameraDisplayView;
    }
    cameraLastDisplayFrame = frame;
    CurrentCameraNumber = cameraDisplayView;
    ApplyPlayerCamera(cameraDisplayView);
    cameraCollisionDebugEnabled = 0;
    CameraDisplayCollisionHook(CurrentCameraNumber);
}

/** Applies random camera shake and fades it to zero over 60 updates after the hold ends. */
void UpdateCameraShake(s32 player)
{
    NJS_VECTOR shake;
    f32 intensity;
    switch (camera_system_work[player].shake_flag) {
    case 1:
        shake.x = camera_system_work[player].shake_inten * __fmsubs((1.0f / 32768.0f), (f32)rand(), 0.5f);
        shake.y = camera_system_work[player].shake_inten * __fmsubs((1.0f / 32768.0f), (f32)rand(), 0.5f);
        shake.z = camera_system_work[player].shake_inten * __fmsubs((1.0f / 32768.0f), (f32)rand(), 0.5f);
        if (camera_system_work[player].shake_timer > 0) --camera_system_work[player].shake_timer;
        else if (camera_system_work[player].shake_timer < 0) camera_system_work[player].shake_timer = -1;
        else {
            camera_system_work[player].shake_flag = 2;
            camera_system_work[player].shake_timer = 60;
        }
        SetCameraShakeVector(player, &shake);
        return;
    case 2:
        intensity = (camera_system_work[player].shake_inten * (f32)camera_system_work[player].shake_timer) / 60.0f;
        shake.x = intensity * __fmsubs((1.0f / 32768.0f), (f32)rand(), 0.5f);
        shake.y = intensity * __fmsubs((1.0f / 32768.0f), (f32)rand(), 0.5f);
        shake.z = intensity * __fmsubs((1.0f / 32768.0f), (f32)rand(), 0.5f);
        SetCameraShakeVector(player, &shake);
        --camera_system_work[player].shake_timer;
        if (camera_system_work[player].shake_timer <= 0) ClearCameraShake(player);
        return;
    }
}

/** Applies the view's viewport, shaken position, look vector, roll, field of view, and lighting. */
void ApplyPlayerCamera(s32 player)
{
    CameraSystemWork *camera;
    NJS_CAMERA *ninja;

    SetPlayerCameraViewport(player);
    camera_system_work[player].njcam.px = camera_system_work[player].campos[0].pos.x + camera_system_work[player].shake_vec.x;
    camera_system_work[player].njcam.py = camera_system_work[player].campos[0].pos.y + camera_system_work[player].shake_vec.y;
    camera_system_work[player].njcam.pz = camera_system_work[player].campos[0].pos.z + camera_system_work[player].shake_vec.z;
    camera_system_work[player].njcam.vx = camera_system_work[player].campos[0].vec.x;
    camera_system_work[player].njcam.vy = camera_system_work[player].campos[0].vec.y;
    camera_system_work[player].njcam.vz = camera_system_work[player].campos[0].vec.z;
    if (0.0f == camera_system_work[player].njcam.vx &&
        0.0f == camera_system_work[player].njcam.vy &&
        0.0f == camera_system_work[player].njcam.vz) {
        camera_system_work[player].njcam.vx = 0.01f;
    }

    camera = &camera_system_work[player];
    ninja = &camera->njcam;
    ninja->roll = camera->campos[0].ang.z;
    njSetCameraAngle(ninja, camera->ang);
    njSetCamera(ninja);
    ApplyIndexedLight(currentStageLightIndex);
}

void RestartCameraTask(void)
{
    InitializeCameraTask(activeCameraViewCount);
}

/** Returns to the default follow camera and starts the stage intro when eligible. */
void ResetPlayerCameraModes(s32 player)
{
    s32 level;
    ClearCameraShake(player);
    for (level = CAMLEV_NUM - 1; level > 0; --level)
        ClearCameraTaskLevel(player, level);
    SetCameraTaskLevelMode(player, 0, CAMMD_CARMEL);
    if (!skipStageIntroCamera && GetStageNum() < STAGE_B_BIGFOOT)
        SetCameraTaskLevelMode(player, CAMLEV_NUM - 2, CAMMD_INIT);
    skipStageIntroCamera = FALSE;
}

void DestroyCameraTask(void)
{
    if (cameraCons_ptr) {
        DestroyTask(cameraCons_ptr);
        cameraCons_ptr = 0;
    }
    FreeCameraContacts();
}

/** Prepares the active camera views and resets their history, mode stacks, and intro state. */
void InitializeCameraTask(s32 players)
{
    s32 i;
    if (!cameraCons_ptr) {
        cameraCons_ptr = CreateElementalTask(IM_TWK, LEV_0, cameraCons, camera_task_cameracons_text);
        cameraCons_ptr->dest = cameraCons_Destroy;
        AllocateCameraContacts();
    }
    ClearCameraSystemWork();
    ClearCameraPositionHistory();
    ResetCameraHistoryDelays();
    activeCameraViewCount = players;
    CurrentCameraNumber = 0;
    cameraFrameCounter = 0;
    for (i = 0; i < CAMERA_NUM; ++i) {
        if (i < players) {
            pCameraLocations[i] = &camera_system_work[i].campos[0];
            camera_system_work[i].ang = 0x31C7;
            camera_system_work[i].ang_tgt = 0x31C7;
            camera_system_work[i].ang_spd = 0x4000;
            ClearCameraShake(i);
            SetCameraTaskLevelMode(i, 0, CAMMD_CARMEL);
        } else {
            pCameraLocations[i] = 0;
        }
        if (!skipStageIntroCamera && GetStageNum() < STAGE_B_BIGFOOT)
            SetCameraTaskLevelMode(i, CAMLEV_NUM - 2, CAMMD_INIT);
    }
    skipStageIntroCamera = FALSE;
    currentCameraTaskWork = FALSE;
    ResetCameraEntryWork();
    SetCameraPlayerView(0);
    cameraUpdatesPaused = FALSE;
}

/* Camera polygon query counters and the camera task frame counter. */
s32 cameraFrameCounter;
s32 sphereSweepTriangleTestCount;
s32 sphereSweepSampleAdvanceCount;
s32 sphereSweepInsideHitCount;
s32 cameraDisplayView;
u32 cameraLastDisplayFrame;
taskwk *currentCameraTaskWork;
s32 skipStageIntroCamera;
s32 cameraUpdatesPaused;
task *cameraCons_ptr ATTRIBUTE_ALIGN(8);
s32 cameraEntryResetIndex;

const char camera_task_cameracons_text[] = {
ASSET_camera_task_cameracons_text
};
