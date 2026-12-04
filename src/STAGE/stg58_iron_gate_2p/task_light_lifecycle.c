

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

void TaskLightControllerRelease(task *tp)
{
    syFree( tp -> mwp );
     tp -> mwp  =  NULL ;
}




#include <common/task_light.h>

task *TaskLightController;
