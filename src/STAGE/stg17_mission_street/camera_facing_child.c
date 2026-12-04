
#include <samt/core.h>
#include <MAIN/scene_draw_api.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/camera.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/task.h>
#include <set.h>

extern const camposwk *pCameraLocations[4];
#include <MAIN/camera_position_api.h>
extern GJS_OBJECT mission_street_miu_city_ginja_models_geometry_object_2;
extern NJS_TEXLIST mission_street_miu_city_ginja_models_texture_list;
extern CCL_INFO mission_street_miu_city_ginja_models_collision_shapes;

void late_DrawModel(GJS_MODEL *model);
void BillboardDestroy(task *tp);
void BillboardUpdate(task *tp);
void BillboardDraw(task *tp);

void ObjectTreest(task *tp)
{
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp)) {
        tp->disp = BillboardDraw;
        tp->exec = BillboardUpdate;
        tp->dest = BillboardDestroy;
        work->mode = 0;
        CCL_Init(tp, &mission_street_miu_city_ginja_models_collision_shapes, 1, 4);
    }
}



void BillboardDestroy(task *tp)
{
}


void BillboardUpdate(task *tp)
{
    if (!CheckRangeOut(tp))
        CCL_Entry(tp);
}

void BillboardDraw(task *tp)
{
    taskwk *work = tp->twp;
    GJS_OBJECT *object = &mission_street_miu_city_ginja_models_geometry_object_2;

    njSetTexture(&mission_street_miu_city_ginja_models_texture_list);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    late_DrawModel(object->model);
    object = object->child;
    njTranslateV(NULL, &object->pos);
    njRotateY(NULL, (Angle)((u32)pCameraLocations[CurrentCameraNumber]->ang.y - (u32)work->ang.y));
    late_DrawModel(object->model);
    njPopMatrix(1);
}
