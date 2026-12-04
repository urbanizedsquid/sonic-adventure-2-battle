/** White Jungle's fallen logs and their solid collision, including long-range placements. */
#include "src/STAGE/stg04_white_jungle/assets/green_shadow_models.inc"

#include <samt/core.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/njctrl.h>

typedef NJS_POINT3 Vec;
typedef struct {
    int x;
    int y;
    int z;
} Angles;
typedef struct {
    char mode;
    signed char active;
    char prefix[2];
    short flags;
    char rest[2];
    Angles angles;
    Vec position;
} Work;
typedef struct Task Task;
struct Task {
    char prefix[16];
    void (*exec)(Task *), (*disp)(Task *), (*dest)(Task *);
    char rest[24];
    Work *work;
    NJS_OBJECT *object;
};
extern NJS_OBJECT *LandAllocMobileObject(void);
extern void LandAddMobileEntry(unsigned, Task *, NJS_OBJECT *);
extern void LandRemoveMobileEntry(Task *, NJS_OBJECT *);
extern void LandFreeMobileObject(NJS_OBJECT *);
extern void TobokuDisp(Task *);
extern int CheckRangeOut(Task *);
extern int CheckRangeOutWithR(Task *, float);
extern int EitherPlayerWithinSphere(Vec *, float);
void late_DrawModel(GJS_MODEL *model);
void TobokuInit(Task *);
void TobokuDestructor(Task *);
void TobokuExec(Task *);
void ObjectToboku(Task *task)
{
     Work  *work =  task -> work ;

    if (!CheckRangeOut( task )) {
        work-> active  = 0;
        TobokuInit( task );
    }
}


void ObjectTobokuFar(Task *task)
{
    if (!CheckRangeOutWithR(task, 656100.0f)) {
        task->work->active = 1;
        TobokuInit(task);
    }
}

void TobokuInit(Task *task)
{
    Work *work = task->work;
    NJS_OBJECT *object;
    unsigned flags;
    float radius;
    task->disp = TobokuDisp;
    task->dest = TobokuDestructor;
    task->exec = TobokuExec;
    object = LandAllocMobileObject();
    task->object = object;
    *object = *white_jungle_green_shadow_models_objects;
    object->evalflags &= ~3;
    object->ang.y = work->angles.y;
    object->ang.z = work->angles.z;
    object->ang.x = work->angles.x;
    object->pos.x = work->position.x;
    object->pos.y = work->position.y;
    object->pos.z = work->position.z;
    flags = 1;
    radius = object->model->r;
    if (radius > 20.0f) {
    } else if (radius > 10.0f)
        flags |= 0x20000000;
    else if (radius > 3.0f)
        flags |= 0x40000000;
    else
        flags |= 0x60000000;
    LandAddMobileEntry(flags, task, object);
}

void TobokuDestructor(Task *task)
{
    if (task->object) {
        LandRemoveMobileEntry(task, task->object);
        LandFreeMobileObject(task->object);
    }
    task->object = 0;
}

void TobokuExec(Task *task)
{
    Work *work = task->work;
    NJS_OBJECT *object;
    Vec center;
    int out;
    if (work->active)
        out = CheckRangeOutWithR(task, 656100.0f);
    else
        out = CheckRangeOut(task);
    if (out)
        return;
    object = task->object;
    njPushMatrix(0);
    njUnitMatrix(0);
    njTranslateV(0, &work->position);
    njRotateZ(0, work->angles.z);
    njRotateY(0, work->angles.y);
    njRotateX(0, work->angles.x);
    njCalcPoint(0, &object->model->center, &center);
    njPopMatrix(1);
    if (EitherPlayerWithinSphere(&center, 10.0f + object->model->r))
        work->flags |= 0x100;
    else
        work->flags &= ~0x100;
}

void TobokuDisp(Task *tp)
{
    Work *work = tp->work;

    OnControl3D(0x2400);
    njSetTexture(&white_jungle_green_shadow_models_texture_list);
    njPushMatrix(NULL);
    njTranslate(NULL, work->position.x, work->position.y, work->position.z);
    njRotateZ(NULL, work->angles.z);
    njRotateY(NULL, work->angles.y);
    njRotateX(NULL, work->angles.x);
    late_DrawModel(white_jungle_green_shadow_models_ginja_model_table);
    njPopMatrix(1);
    OffControl3D(0x2400);
}
