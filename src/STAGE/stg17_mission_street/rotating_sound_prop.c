#include <samt/core.h>
#include <samt/sonic/task.h>
#include <set.h>
#include <samt/sonic/sound.h>
#include <MAIN/game_state.h>
#include <MAIN/scene_draw_api.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/c_colli.h>
#include <samt/ninja/gjmodel.h>

extern CCL_INFO mission_street_miu_route_ginja_models_collision_shapes;
extern NJS_TEXLIST mission_street_miu_route_ginja_models_texture_list;
extern GJS_OBJECT mission_street_miu_route_ginja_models_geometry_object_2;
extern s32 mission_street_prop_rotation_step[1];
void late_DrawModel(GJS_MODEL *model);
void PropDestroy(task *tp);
void PropDraw(task *tp);
void PropUpdate(task *tp);

void ObjectFun(task *tp)
{
    if (!CheckRangeOut(tp)) {
        tp->exec = PropUpdate;
        tp->disp = PropDraw;
        tp->dest = PropDestroy;
        CCL_Init(tp, &mission_street_miu_route_ginja_models_collision_shapes, 1, 4);
    }
}



void PropDestroy(task *tp) {}


void PropDraw(task *tp)
{
    taskwk *work = tp->twp;
    GJS_OBJECT *node;

    njSetTexture(&mission_street_miu_route_ginja_models_texture_list);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    node = &mission_street_miu_route_ginja_models_geometry_object_2;
    late_DrawModel(node->model);
    node = node->child;
    njTranslateEx(&node->pos);
    njRotateY(NULL, work->wtimer);
    late_DrawModel(node->model);
    njPopMatrixEx();
}

void PropUpdate(task *tp)
{
    taskwk *work = tp->twp;

    if (!CheckRangeOut(tp)) {
        CCL_Entry(tp);
        work->wtimer += mission_street_prop_rotation_step[0];
        SE_CallV2_Timer(14, work, 1, 0, 10, &work->pos);
    }
}
