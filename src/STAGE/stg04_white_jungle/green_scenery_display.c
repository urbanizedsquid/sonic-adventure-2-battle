/** Static scenery and distance-culled fences in White Jungle. */
#include <sa2b_types.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/task.h>

extern GJS_MODEL *white_jungle_green_scene_models_ginja_model_table[16];
extern NJS_TEXLIST *white_jungle_green_scene_models_texture_lists[17];
extern CCL_INFO *white_jungle_jungle_prop_collision_table[22];

int32_t CheckRangeOut(task *tp);
int32_t CheckRangeOutWithR(task *tp, float radius);
void late_DrawModel(GJS_MODEL *model);
void ObjectJpDestructor(task *tp);
void GoalFenceUpdate(task *tp);
void ObjectJpModelDisp(task *tp);
void ObjectJpFarExec(task *tp);

void ObjectJp(task *tp)
{
    taskwk *work = tp->twp;

    if (!CheckRangeOut(tp)) {
        CCL_INFO *collision;

        tp->disp = ObjectJpModelDisp;
        tp->exec = GoalFenceUpdate;
        tp->dest = ObjectJpDestructor;
        tp->mwp = (struct motionwk *)
            white_jungle_green_scene_models_ginja_model_table[(u32)work->scl.x & 15];
        tp->fwp =
            (struct forcewk *)white_jungle_green_scene_models_texture_lists[(u32)work->scl.x & 15];
        if ((collision = white_jungle_jungle_prop_collision_table[(u32)work->scl.x & 15]) !=
            NULL)
            CCL_Init(tp, collision, 1, 4);
    }
}

void ObjectJpDestructor(task *tp)
{
    tp->mwp = NULL;
    tp->fwp = NULL;
}


void GoalFenceUpdate(task *tp)
{
    taskwk *work = tp->twp;

    if (!CheckRangeOut(tp) && work->cwp != NULL)
        CCL_Entry(tp);
}

void ObjectJpModelDisp(task *tp)
{
    taskwk *work = tp->twp;

    njSetTexture((NJS_TEXLIST *)tp->fwp);
    njPushMatrix(NULL);
    njTranslate(NULL, work->pos.x, work->pos.y, work->pos.z);
    njRotateZ(NULL, work->ang.z);
    njRotateX(NULL, work->ang.x);
    njRotateY(NULL, work->ang.y);
    late_DrawModel((GJS_MODEL *)tp->mwp);
    njPopMatrix(1);
}

void ObjectJpFar(task *tp)
{
    taskwk *work = tp->twp;

    if (!CheckRangeOutWithR(tp, 2102500.0f)) {
        CCL_INFO *collision;

        tp->disp = ObjectJpModelDisp;
        tp->exec = ObjectJpFarExec;
        tp->dest = ObjectJpDestructor;
        tp->mwp = (struct motionwk *)
            white_jungle_green_scene_models_ginja_model_table[(u32)work->scl.x % 16];
        tp->fwp =
            (struct forcewk *)white_jungle_green_scene_models_texture_lists[(u32)work->scl.x % 16];
        if ((collision = white_jungle_jungle_prop_collision_table[(u32)work->scl.x % 16]) !=
            NULL)
            CCL_Init(tp, collision, 1, 4);
    }
}

void ObjectJpFarExec(task *tp)
{
    taskwk *work = tp->twp;

    if (!CheckRangeOutWithR(tp, 2102500.0f) && work->cwp != NULL)
        CCL_Entry(tp);
}

#include <sa2b_types.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/task.h>

extern NJS_TEXLIST white_jungle_wj001_small_model_texture_list_1;
extern GJS_MODEL white_jungle_wj001_small_model_geometry_model;
extern void *white_jungle_wj001_small_model_runtime_pointer;
void CarryableObjectInit(task *, NJS_TEXLIST *, GJS_MODEL *, void *, s32);

void ObjectPic(task *tp)
{
    CarryableObjectInit(tp, &white_jungle_wj001_small_model_texture_list_1,
                        &white_jungle_wj001_small_model_geometry_model,
                        white_jungle_wj001_small_model_runtime_pointer, 12);
}
