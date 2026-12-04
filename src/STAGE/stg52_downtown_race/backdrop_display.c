#include <MAIN/camera_position_api.h>
#include <MAIN/game_state.h>
#include <MAIN/ninja_ginja_draw_local.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/task.h>

extern NJS_TEXLIST short_city_2p_background_arrays_texture_list;
extern GJS_OBJECT short_city_2p_background_model_object;

void BgExecDisp(task *tp)
{
    u8 framePad[4]; // stack padding
    NJS_POINT3 camera;
    u8 cameraPad[16]; // stack padding

    if ((sa2GameState.hiddenViewportMask == 1 && CurrentCameraNumber == 0) ||
        (sa2GameState.hiddenViewportMask == 2 && CurrentCameraNumber == 1) ||
        sa2GameState.hiddenViewportMask == 3) {
        return;
    }

    camera.x = pCameraLocations[CurrentCameraNumber]->pos.x;
    camera.y = pCameraLocations[CurrentCameraNumber]->pos.y;
    camera.z = pCameraLocations[CurrentCameraNumber]->pos.z;
    njPushMatrixEx();
    njTranslateV(NULL, &camera);
    njSetTexture(&short_city_2p_background_arrays_texture_list);
    gjDrawObject(&short_city_2p_background_model_object);
    njPopMatrixEx();
}

#include <samt/core.h>
#include <samt/sonic/task.h>

task *TaskLightController;



#include <common/task_light.h>
#include <samt/shinobi/sg_maloc.h>


extern const char TaskLightControllerName[];
void EfObjLightExec(task *tp);
void TaskLightControllerDisplay(task *tp);
void TaskLightControllerRelease(task *tp);


// Destroy the active light controller and clear its slot.
void DestroyTaskLightController(void)
{
    if (TaskLightController) { DestroyTask(TaskLightController); TaskLightController =  NULL ; }
}


// Replace the active light controller and allocate work for the new task.
task *CreateTaskLightController(void)
{
    task *tp;

    if (TaskLightController)
        DestroyTask(TaskLightController);
    tp = CreateElementalTask(IM_TWK, LEV_1, EfObjLightExec, TaskLightControllerName);
    TaskLightController = tp;
    if (tp) {
        tp->mwp = syCalloc(1, sizeof(TaskLightInput));
        if (tp->mwp) {
            tp->disp = TaskLightControllerDisplay;
            tp->exec = EfObjLightExec;
            tp->dest = TaskLightControllerRelease;
            TASK_LIGHT_WORK(tp)->count[0] = 0;
            TASK_LIGHT_WORK(tp)->count[1] = 0;
        } else {
            syFree(tp->mwp);
            tp->mwp = NULL;
            DestroyTask(tp);
            TaskLightController = NULL;
        }
    }
    return TaskLightController;
}
