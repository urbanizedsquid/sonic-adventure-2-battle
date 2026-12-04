/** City Escape scenery drawing for scaled models and the stage's per-object lighting controller. */
// TODO: Native rodata has an unreferenced four-byte zero tail.
#include <common/stg13_record_draw.h>

/** Draws a placed model through its supplied transform when present, with vertical and depth scaling. */
void DrawScaledCitySceneryModel(task *owner)
{
    taskwk *work = owner->twp;
    u8 *record = ((Stg13RenderContextPrefix *)owner->mwp)->records[work->ang.x];
    s32 flags = STG13_RENDER_PREFIX(record).flags;
    f32 scale;
    s32 control;

    njSetTexture(STG13_RENDER_PREFIX(record).texture);
    njPushMatrixEx();
    if (owner->work.ptr)
        njMultiMatrix(0, owner->work.ptr);
    else {
        njTranslateEx(&work->pos);
        njRotateY(0, work->ang.y);
    }
    scale = 1.0f + work->scl.y;
    njScale(0, 1.0f, scale, scale);
    control = flags & 0x20;
    if (control)
        OnControl3D(0x2400);
    if (flags & 0x8000)
        ds_DrawModelClip(STG13_CLIP_ASSET(record));
    else
        late_DrawModel(STG13_RENDER_PREFIX(record).object->model);
    if (control)
        OffControl3D(0x2400);
    njPopMatrixEx();
}



#include <common/task_light.h>

extern task *city_escape_task_light_controller;
#include <samt/shinobi/sg_maloc.h>


extern const char city_escape_ef_obj_light_exec_text[];
void EfObjLightExec(task *tp);
void TaskLightControllerDisplay(task *tp);
void TaskLightControllerRelease(task *tp);


// Destroy the active light controller and clear its slot.
void DestroyTaskLightController(void)
{
    if (city_escape_task_light_controller) { DestroyTask(city_escape_task_light_controller); city_escape_task_light_controller =  NULL ; }
}


// Replace the active light controller and allocate work for the new task.
task *CreateTaskLightController(void)
{
    task *tp;

    if (city_escape_task_light_controller)
        DestroyTask(city_escape_task_light_controller);
    tp = CreateElementalTask(IM_TWK, LEV_1, EfObjLightExec, city_escape_ef_obj_light_exec_text);
    city_escape_task_light_controller = tp;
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
            city_escape_task_light_controller = NULL;
        }
    }
    return city_escape_task_light_controller;
}

void TaskLightControllerRelease(task *tp)
{
    syFree( tp -> mwp );
     tp -> mwp  =  NULL ;
}





task *city_escape_task_light_controller;
