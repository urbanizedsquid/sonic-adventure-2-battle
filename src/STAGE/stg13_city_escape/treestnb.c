/** City Escape tree-stump scenery and its local range and draw callbacks. */
#include <samt/sonic/camera_position_work.h>

#include <OBJECT/city_set_task_boundary_gc.h>
typedef task Task;
typedef struct Vector {
    float x;
    float y;
    float z;
} Vector;
typedef struct Model Model;
typedef struct Object Object;
struct Object {
    int flags;
    Model *model;
    Vector position;
    char padding[24];
    Object *child;
};
typedef struct Work {
    unsigned char mode;
    char prefix[11];
    int angle_y;
    char padding[4];
    Vector position;
} Work;


extern Object city_escape_city_mesh_pair_alternate_geometry_object_2;
extern char city_escape_city_mesh_pair_alternate_texture_list[];
extern int CurrentCameraNumber;
extern int CheckRangeOut(Task *);
extern const camposwk *pCameraLocations[];
extern void njSetTexture(void *);
extern void njPushMatrixEx(void);
extern void njTranslateEx(const Vector *);
extern void njTranslate(void *, float, float, float);
extern void njRotateY(void *, int);
extern void late_DrawModel(Model *);
extern void njTranslateV(void *, const Vector *);
extern void njPopMatrix(int);
void ObjectTreestnbDest(Task *);
void ObjectTreestnbExec(Task *);
void ObjectTreestnbDisp(Task *);
void ObjectTreestnb(Task *task)
{
    Work *work = ((Work *)task->twp);
    if (!CheckRangeOut(task)) {
        task->disp = ObjectTreestnbDisp;
        task->exec = ObjectTreestnbExec;
        task->dest = ObjectTreestnbDest;
        work->mode = 0;
    }
}

void ObjectTreestnbDest(Task *task) { }

void ObjectTreestnbExec(Task *task)
{
    if (CheckRangeOut( task ))
        return;
}


void ObjectTreestnbDisp(Task *task)
{
    Work *work = ((Work *)task->twp);
    Object *object = &city_escape_city_mesh_pair_alternate_geometry_object_2;
    njSetTexture(city_escape_city_mesh_pair_alternate_texture_list);
    njPushMatrixEx();
    njTranslateEx(&work->position);
    njRotateY(0, work->angle_y);
    late_DrawModel(object->model);
    object = object->child;
    njTranslateV(0, &object->position);
    njTranslate(0, 0.0f, 1.1f, 0.0f);
    njRotateY(0, pCameraLocations[CurrentCameraNumber]->ang.y - work->angle_y);
    late_DrawModel(object->model);
    njPopMatrix(1);
}
