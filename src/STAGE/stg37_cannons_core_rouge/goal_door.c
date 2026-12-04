/** The clear-switch goal door used in the Rouge and Knuckles sections of Cannon's Core. */
#include <STAGE/stg37_cannons_core_rouge_stage_runtime_private.h>


void ObjectGoalDoor(task *t)
{
    StageTaskInitialization init;
    init.owner = t;
    init.allocation = AllocGoalDoorWork(init.owner);
    if (init.allocation)
  {
        init.owner->disp = ObjectGoalDoorDisp;
        init.owner->exec = ObjectGoalDoorExec;
        init.owner->dest = ObjectGoalDoorDest;
        ((PlatformState *)init.owner->awp)->state = 0;
        ((PlatformState *)init.owner->awp)->next_state = -1;
    }
}

void ObjectGoalDoorDest(task *tp)
{
    FreeGoalDoorWork(tp);
}

void ObjectGoalDoorExec(task *tp)
{
    ApplyNextDoorMode(tp);
    stg37_object_goal_door_exec_callback_table[((PlatformState *)tp->awp)->state](tp);
    if ((((PlatformState *)tp->awp)->state == 1) || (((PlatformState *)tp->awp)->state == 2)) {
        SE_CallTimed(22, ((char *)tp) + 1, 1, 0, 10);
        SE_SetVoiceVolume(((char *)tp) + 1, -1, (signed char)cannons_core_rouge_goal_door_wait_loop_volume);
    }
}

void ObjectGoalDoorDisp(task *tp)
{
    taskwk *twp = tp->twp;
    OnControl3D(0x2400);
    njPushMatrixEx();
    njSetTexture(cannons_core_rouge_goal_door_models_texture_list_table[0]);
    njTranslateEx(&twp->pos);
    njRotateY(0, twp->ang.y);
    switch (((PlatformState *)tp->awp)->state) {
    case 0:
        njCnkDrawDirectObject(cannons_core_rouge_goal_door_models_object_pointer);
        break;

    case 1:
    case 2:
        njCnkDrawDirectMotion(cannons_core_rouge_goal_door_models_object_pointer, &cannons_core_rouge_goal_door_models_motion, (float)((PlatformState *)tp->awp)->frame);
        break;

    }

    njPopMatrixEx();
    OffControl3D(0x2400);
}

PlatformState *AllocGoalDoorWork(task *tp)
/** Sets up the goal door's animation and wait timers for its first phase. */
{
    tp->awp = MAlloc(sizeof(PlatformState));
    if (!tp->awp)
        return 0;
    ((PlatformState *)tp->awp)->frame = 0;
    ((PlatformState *)tp->awp)->wait = 0;
    return (PlatformState *)tp->awp;
}

void FreeGoalDoorWork(task *tp)
{
    if (tp->awp != NULL) {
        syFree(tp->awp);
        tp->awp = NULL;
    }
}

void ApplyNextDoorMode(task *tp)
/** Applies a queued door state once so its other callbacks can request a transition. */
{
    int *nextState = &((PlatformState *)tp->awp)->next_state;
    if ((*nextState) != (-1))
  {
        ((PlatformState *)tp->awp)->state = *nextState;
        ((PlatformState *)tp->awp)->next_state = -1;
    }
}

void GoalDoorRequestState(task *tp, Sint32 next)
/** Queues the next goal-door phase for the platform task to consume on its update. */
{
    ((PlatformState *)tp->awp)->next_state = next;
}

/** Takes over the camera and player controls once the clear switch is fully pressed. */
void StartGoalDoorCamera(task *tp)
{
    task *actor = cannons_core_rouge_scene_private_task_pointer;
    if ((actor && actor->awp) && (((ModelState *)actor->awp)->current == 2)) {
        const camposwk *camera;
        GoalDoorRequestState(tp, 1);
        DisablePlayerPadRead(0);
        camera = pCameraLocations[CurrentCameraNumber];
        cannons_core_rouge_stage_runtime_private_positions = camera->pos;
        cannons_core_rouge_goal_door_camera_and_laser_state_positions = camera->tgt;
        PushCameraTaskMode(0, 20);
        SetCameraAdjustMode(0, GetActiveCameraTaskLevel(0), 0);
        easySetCameraControls.pos.x = 45.0f;
        easySetCameraControls.pos.y = 680.0f;
        easySetCameraControls.pos.z = -160.0f;
        easySetCameraControls.tgt.x = -65.0f;
        easySetCameraControls.tgt.y = 680.0f;
        easySetCameraControls.tgt.z = -345.0f;
        easySetCameraControls.tgtmode = 0;
        voice_play(1759, 0);
    }
}

/** Keeps the player on the clear switch while the door opens. */
void AdvanceGoalDoorAnimation(task *tp)
{
    // original bug. The moving goal door reads the clear-switch task after its destructor can clear it.
    NJS_POINT3 position = cannons_core_rouge_scene_private_task_pointer->twp->pos;
    SetPlayerPositionWithHistory(0, position.x, 15.0f + position.y, position.z);
    if (((PlatformState *)tp->awp)->wait < cannons_core_rouge_goal_door_open_delay) {
        ++((PlatformState *)tp->awp)->wait;
    } else {
        if (((PlatformState *)tp->awp)->frame == 0) {
            SE_Call(4, tp, 0, 0);
            SE_SetVoiceVolume(tp, -1, (signed char)cannons_core_rouge_goal_door_first_sound_volume);
        }
        if (((PlatformState *)tp->awp)->frame == cannons_core_rouge_goal_door_second_sound_frame) {
            SE_Call(3, tp, 0, 0);
            SE_SetVoiceVolume(tp, -1, (signed char)cannons_core_rouge_goal_door_second_sound_volume);
        }
        if (((PlatformState *)tp->awp)->frame == cannons_core_rouge_goal_door_third_sound_frame) {
            SE_Call(9, tp, 0, 0);
            SE_SetVoiceVolume(tp, -1, (signed char)cannons_core_rouge_goal_door_third_sound_volume);
        }
        if (((u32)(++((PlatformState *)tp->awp)->frame)) >= (cannons_core_rouge_goal_door_models_motion.nbFrame - 1)) {
            ((PlatformState *)tp->awp)->wait = 0;
            GoalDoorRequestState(tp, 2);
        }
    }
}

/** Holds the player at the switch until the door sequence clears the section. */
void WaitGoalDoorClear(task *tp)
{
    // original bug. The goal-door wait state reads the clear-switch task without checking whether it still exists.
    NJS_POINT3 position = cannons_core_rouge_scene_private_task_pointer->twp->pos;
    SetPlayerPositionWithHistory(0, position.x, 15.0f + position.y, position.z);
    if ((++((PlatformState *)tp->awp)->wait) >= cannons_core_rouge_goal_door_clear_delay)
        FinishStageRun(0);
}

#include "src/STAGE/stg37_cannons_core_rouge/assets/goal_door_resources.inc"
