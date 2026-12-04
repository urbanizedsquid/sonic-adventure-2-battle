/** Aquatic Mine door scenery with range-limited collision. */

#include <samt/core.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/task.h>
#include <set.h>

extern CCL_INFO aquatic_mine_ginja_scenery_objects_collision_shapes;
extern NJS_TEXLIST aquatic_mine_ginja_geometry_texture_list;
extern GJS_OBJECT aquatic_mine_ginja_scenery_objects_geometry_object_1;

void late_DrawModel(GJS_MODEL *model);
void CmDoorDestroy(task *tp);
void UpdateRangedCollision(task *tp);
void CmDoorDraw(task *tp);

// Install the callbacks and collision shape when the door is in range.
void ObjectCmdoor(task *tp) {
    if (!CheckRangeOut(tp)) {
        tp->disp = CmDoorDraw;
        tp->exec = UpdateRangedCollision;
        tp->dest = CmDoorDestroy;
        CCL_Init(tp, &aquatic_mine_ginja_scenery_objects_collision_shapes, 1, 4);
    }
}



void CmDoorDestroy(task *tp)
{
}





#include <sa2b_types.h>
#include <set.h>
#include <samt/sonic/c_colli.h>

void UpdateRangedCollision(task *tp)
{
    if (!CheckRangeOut(tp))
        CCL_Entry(tp);
}

#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/task.h>

extern NJS_TEXLIST aquatic_mine_ginja_geometry_texture_list;
extern GJS_OBJECT aquatic_mine_ginja_scenery_objects_geometry_object_1;
void late_DrawModel(GJS_MODEL *model);

// Draw the door at its placed position and yaw.
void CmDoorDraw(task *tp) {
    taskwk *work = tp->twp;
    GJS_OBJECT *object = &aquatic_mine_ginja_scenery_objects_geometry_object_1;

    njSetTexture(&aquatic_mine_ginja_geometry_texture_list);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    late_DrawModel(object->model);
    njPopMatrixEx();
}
