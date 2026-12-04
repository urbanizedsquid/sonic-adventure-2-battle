/** Prison Lane's alternate cage gate, including enemy-group activation and collision. */
typedef struct {
    float x;
    float y;
    float z;
} Vec;
typedef struct {
    int x;
    int y;
    int z;
} Angles;
typedef struct {
    char prefix[8];
    Vec position;
} Collision;
typedef struct {
    char prefix[12];
    Collision *entries;
} CollisionLink;
typedef struct {
    signed char mode[4];
    short flags;
    short timer;
    Angles angles;
    Vec position;
    Vec scale;
    CollisionLink *collision;
} Work;
typedef struct {
    float value;
    float velocity;
} Tween;
typedef struct Task Task;
struct Task {
    char prefix[16];
    void (*exec)(Task *), (*display)(Task *), (*destroy)(Task *);
    char gap[20];
    void *condition;
    Work *work;
    Tween *data;
};
typedef struct Object Object;
struct Object {
    unsigned flags;
    void *model;
    Vec position;
    Angles angles;
    Vec scale;
    Object *child;
    Object *next;
    float radius;
};
extern struct {
    char prefix[12];
    float y;
    char tail[32];
} prison_lane_ginja_pr128_8_models_collision_shapes;
extern char prison_lane_ginja_pr128_8_models_texture_list[];
extern Object prison_lane_ginja_pr128_8_models_geometry_object_2;
extern int CheckRangeOut(Task *);
extern int EnemyIsGroupEmpty(unsigned char);
extern signed char GetSetObjectUserFlag(Task *);
extern float fabsf(float);
extern void *syCalloc(int, int);
extern void syFree(void *);
extern void SetConditionFlag(Task *, int);
extern void CCL_Init(Task *, void *, int, int);
extern void njPushMatrixEx(void);
extern void njUnitMatrix(void *);
extern void njTranslateV(void *, Vec *);
extern void njRotateY(void *, int);
extern void njCalcPoint(void *, Vec *, Vec *);
extern void njPopMatrix(int);
extern void EmitRectangularDust(Vec *, float, float, Angles *, float, float, float);
extern void SE_CallV2_Timer(int, void *, int, short, int, Vec *);
extern void CCL_CalcRange(Task *);
extern void CCL_Entry(Task *);
extern void njPushMatrix(void *);
extern void njTranslate(void *, float, float, float);
extern void njSetTexture(void *);
extern void late_DrawModel(void *);
void ObjectCageDest(Task *);
void ObjectCageExec(Task *);
void ObjectCageDisp(Task *);
void ObjectCage(Task *task)
{
    Work *work = task->work;
    if (CheckRangeOut(task))
        return;
    task->data = syCalloc(1, sizeof(Tween));
    if (!task->data)
        return;
    task->display = ObjectCageDisp;
    task->exec = ObjectCageExec;
    task->destroy = ObjectCageDest;
    task->data->value = 0.f;
    CCL_Init(task, &prison_lane_ginja_pr128_8_models_collision_shapes, 1, 4);
    if (task->condition && GetSetObjectUserFlag(task)) {
        work->mode[0] = 2;
        task->data->value = 48.f;
    }
}

void ObjectCageDest(Task *task)
{
    Work *work = task->work;
    if (task->condition && work->mode[0] == 2)
        SetConditionFlag(task, 1);
    syFree(task->data);
    task->data = 0;
}


/** Raises the gate only after the associated enemy group has been defeated. */
void ObjectCageExec(Task *task)
{
    Work *work = task->work;
    Vec position;
    Angles angle;
    /* Original unreferenced word at SP+0x0C; its local type is inferred. */
    int original_unused_word;
    if (CheckRangeOut(task))
        return;
    switch (work->mode[0]) {
    case 0:
        if (EnemyIsGroupEmpty((unsigned char)work->angles.x)) {
            work->mode[0] = 1;
            work->timer = 0;
        }
        break;
    case 1:
        task->data->value += work->scale.x;
        if (task->data->value >= 48.f) {
            position.x = 0.f;
            position.y = task->data->value;
            position.z = 0.f;
            njPushMatrixEx();
            njUnitMatrix(0);
            njTranslateV(0, &work->position);
            njRotateY(0, work->angles.y);
            njCalcPoint(0, &position, &position);
            njPopMatrix(1);
            angle.x = 0;
            angle.y = work->angles.y;
            angle.z = 0;
            EmitRectangularDust(&position, 30.f, 5.f, &angle, 6.f, 1.f, .5f);
            SE_CallV2_Timer(0x1021, work, 1, 100, 60, &work->position);
            work->mode[0] = 2;
            task->data->velocity += .5f;
            work->timer = 0;
        } else
            SE_CallV2_Timer(0x1020, work, 1, 100, 3, &work->position);
        break;
    case 2:
        task->data->value += task->data->velocity;
        task->data->velocity = .4f * -(task->data->value - 48.f) + .96f * task->data->velocity;
        if (task->data->value >= 48.f) {
            task->data->value = 48.f;
            task->data->velocity = -fabsf(task->data->velocity);
        }
        break;
    }
    if (work->mode[0] && !EnemyIsGroupEmpty((unsigned char)work->angles.x)) {
        work->mode[0] = 0;
        task->data->velocity = 0.f;
        task->data->value = 0.f;
        work->timer = 0;
    }
    if (work->collision) {
        work->collision->entries->position.y =
            prison_lane_ginja_pr128_8_models_collision_shapes.y + task->data->value;
        CCL_CalcRange(task);
        CCL_Entry(task);
    }
}

void ObjectCageDisp(Task *task)
{
    Work *work = task->work;
    Object *object;
    njPushMatrix(0);
    njTranslate(0, work->position.x, work->position.y, work->position.z);
    njRotateY(0, work->angles.y);
    njSetTexture(prison_lane_ginja_pr128_8_models_texture_list);
    object = &prison_lane_ginja_pr128_8_models_geometry_object_2;
    late_DrawModel(object->model);
    object = object->child;
    njTranslate(0, 0.f, task->data->value, 0.f);
    late_DrawModel(object->model);
    njPopMatrix(1);
}
/* The original pool has an additional trailing zero float. */
const float stg09D_2_scalar_tail = 0.f;

/* Standard float absolute value; preserve the original weak helper binding. */
__declspec(weak) float fabsf(float value)
{
    return  __fabsf ( value );
}
