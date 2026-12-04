/** Security Hall draw and collision variants selected by placement and camera floor. */
#include <samt/sonic/camera_position_work.h>

#include <include/STAGE/stg08_security_hall/dobjf_private.h>
#include <samt/ninja/njmatrix.h>
#include <samt/shinobi/sg_maloc.h>

extern unsigned char GetSetObjectUserFlag(Task *);
extern const camposwk *pCameraLocations[4];
extern float security_hall_floor_visibility_boundary_y;
extern int CheckRangeOut(Task *);
extern int EitherPlayerWithinSphere(Vec *, float);
extern void CCL_Init(Task *, void *, int, int);
extern void CCL_Entry(Task *);
extern void LandAddMobileEntry(unsigned, Task *, Object *);
extern void LandRemoveMobileEntry(Task *, Object *);
extern void SetConditionFlag(Task *, int);
extern Resource security_hall_ginja_geometry_resource_records;
void DobjfInit(Task *tp);
void DobjfDest(Task *);
void DobjfExec(Task *);
void ObjectDobjf(Task *tp)
{
    if (!CheckRangeOut(tp)) {
        tp->instance = syCalloc(1, sizeof(*tp->instance));
        if (tp->instance != NULL) {
            tp->resource = &security_hall_ginja_geometry_resource_records;
            DobjfInit(tp);
        }
    }
}

void DobjfInit(Task *task)
{
    Work *work = task->work;
    Entry *entry;
    int i;
    unsigned registration;
    float radius;
    task->exec = DobjfExec;
    task->destroy = DobjfDest;
    if (work->scale.x < 0.f)
        work->scale.x = 0.f;
    if ((int)work->scale.x > task->resource->count - 1)
        work->scale.x = task->resource->count - 1;
    entry = &task->resource->entries[(int)work->scale.x];
    if (entry->collision) {
        if (entry->flags & 8) {
            CCL_Init(task, entry->collision, entry->count * 2, 4);
            for (i = 0; i < entry->count; i++)
                work->collision->entries[i + entry->count].flags |= 0x10;
        } else
            CCL_Init(task, entry->collision, entry->count, 4);
    }
    if (entry->object) {
        Instance *instance = task->instance;
        instance->object = *entry->object;
        instance->object.flags &= ~3;
        instance->object.child = 0;
        instance->object.next = 0;
        instance->object.angles.y = work->angles.y;
        instance->object.angles.z = 0;
        instance->object.angles.x = 0;
        instance->object.position.x = work->position.x;
        instance->object.position.y = work->position.y;
        instance->object.position.z = work->position.z;
        registration = 1;
        radius = 15.f + instance->object.model->radius;
        if (radius > 200.f) {
        } else if (radius > 100.f)
            registration |= 0x20000000;
        else if (radius > 30.f)
            registration |= 0x40000000;
        else
            registration |= 0x60000000;
        LandAddMobileEntry(registration, task, &instance->object);
        njPushMatrixEx();
        njUnitMatrix(0);
        njTranslateEx(&task->instance->object.position);
        njRotateY(0, task->instance->object.angles.y);
        njCalcPoint(0, &task->instance->object.model->center, &task->instance->center);
        njPopMatrixEx();
    }
    task->display = entry->display;
    if (task->condition)
        work->mode[1] = GetSetObjectUserFlag(task);
}

void DobjfDest(Task *task)
{
    Work *work = task->work;
    if (task->instance) {
        if (task->instance->object.model)
            LandRemoveMobileEntry(task, &task->instance->object);
        syFree(task->instance);
        task->instance = 0;
    }
    task->resource = 0;
    if (task->condition)
        SetConditionFlag(task, work->mode[1]);
}

/** Activates the scenery only when it is on the same side of the floor boundary as the camera. */
void DobjfExec(Task *task)
{
    Work *work = task->work;
    Entry *entry;
    if (CheckRangeOut(task))
        return;
    if (pCameraLocations[0]->pos.y > security_hall_floor_visibility_boundary_y) {
        if (work->position.y > security_hall_floor_visibility_boundary_y)
            work->mode[3] = 1;
        else {
            work->flags &= ~0x100;
            work->mode[3] = 0;
            return;
        }
    } else {
        if (work->position.y > security_hall_floor_visibility_boundary_y) {
            work->flags &= ~0x100;
            work->mode[3] = 0;
            return;
        } else
            work->mode[3] = 1;
    }
    entry = &task->resource->entries[(int)work->scale.x];
    if (entry->exec)
        entry->exec(task, work, entry);
    else if (work->collision)
        CCL_Entry(task);
    if (entry->object) {
        if (EitherPlayerWithinSphere(&task->instance->center,
                                     15.f + task->instance->object.model->radius))
            work->flags |= 0x100;
        else
            work->flags &= ~0x100;
    }
}

#include <include/STAGE/stg08_security_hall/dobjf_private.h>
#include <samt/ninja/njmatrix.h>
#include <samt/sonic/njctrl.h>

void late_DrawModel(GJS_MODEL *model);

void DobjfDisp(Task *tp)
{
    u8 framePad[8]; // stack padding
    Work *work = tp->work;

    if (work->mode[3]) {
        s32 variant = (s32)work->scale.x;
        Entry *entry = &tp->resource->entries[variant];

        njSetTexture(entry->textures);
        njPushMatrixEx();
        njTranslateEx(&work->position);
        njRotateY(NULL, work->angles.y);
        OnControl3D(0x2400);
        late_DrawModel(entry->drawObject->model);
        OffControl3D(0x2400);
        njPopMatrixEx();
    }
}
