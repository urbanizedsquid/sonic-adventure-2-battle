/** Prison Lane's rising enemy-group gates and their model bank. */

#include "sa2b_types.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "stddef.h"

CCL_INFO prison_lane_ginja_ig001_settings_collision_shapes[4] = {
    {0, 3, 119, 0, 0x00000000u, {0.0f, -7.0f, 0.0f}, 44.0f, 5.5f, 10.0f, 0.0f, 0, 0, 0},
    {0, 3, 119, 0, 0x00000000u, {0.0f, 19.5f, 0.0f}, 44.0f, 19.5f, 5.0f, 0.0f, 0, 0, 0},
    {0, 3, 119, 0, 0x00000000u, {46.0f, 19.5f, 0.0f}, 5.0f, 24.5f, 10.0f, 0.0f, 0, 0, 0},
    {0, 3, 119, 0, 0x00000000u, {-46.0f, 19.5f, 0.0f}, 5.0f, 24.5f, 10.0f, 0.0f, 0, 0, 0},
};

typedef NJS_POINT3 Vec;
typedef struct {
    int x;
    int y;
    int z;
} Angles;
typedef struct {
    char prefix[60];
    float y;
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
extern CCL_INFO prison_lane_ginja_ig001_settings_collision_shapes[4];
extern NJS_TEXLIST prison_lane_ginja_ig001_models_texture_list;
extern Object prison_lane_ginja_ig001_models_geometry_object_2;
extern int CheckRangeOut(Task *);
extern int EnemyIsGroupEmpty(unsigned char);
extern signed char GetSetObjectUserFlag(Task *);
extern float fabsf(float);
extern void *syCalloc(int, int);
extern void syFree(void *);
extern void SetConditionFlag(Task *, int);
extern void CCL_Init(Task *, void *, int, int);
extern void EmitRectangularDust(Vec *, float, float, Angles *, float, float, float);
extern void SE_CallV2_Timer(int, void *, int, short, int, Vec *);
extern void CCL_CalcRange(Task *);
extern void CCL_Entry(Task *);
extern void late_DrawModel(void *);
void ObjectCagebDest(Task *);
void ObjectCagebExec(Task *);
void ObjectCagebDisp(Task *);
void ObjectCageb(Task *task)
{
    Work *work = task->work;
    if (CheckRangeOut(task))
        return;
    task->data = syCalloc(1, sizeof(Tween));
    if (!task->data)
        return;
    task->display = ObjectCagebDisp;
    task->exec = ObjectCagebExec;
    task->destroy = ObjectCagebDest;
    task->data->value = 0.f;
    CCL_Init(task, prison_lane_ginja_ig001_settings_collision_shapes, 4, 4);
    if (task->condition && GetSetObjectUserFlag(task)) {
        work->mode[0] = 2;
        task->data->value = 39.f;
    }
}

void ObjectCagebDest(Task *task)
{
    Work *work = task->work;
    if (task->condition && work->mode[0] == 2)
        SetConditionFlag(task, 1);
    syFree(task->data);
    task->data = 0;
}


/** Opens the cage gate when its enemy group is empty and restores it if the group returns. */
void ObjectCagebExec(Task *task)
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
        if (task->data->value >= 39.f) {
            position.x = 0.f;
            position.y = 0.f;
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
            EmitRectangularDust(&position, 39.f, 5.f, &angle, 6.f, 1.f, .5f);
            SE_CallV2_Timer(0x1021, work, 1, 100, 60, &work->position);
            work->mode[0] = 2;
            task->data->velocity += .5f;
            work->timer = 0;
        } else
            SE_CallV2_Timer(0x1020, work, 1, 100, 3, &work->position);
        break;
    case 2:
        task->data->value += task->data->velocity;
        task->data->velocity = .4f * -(task->data->value - 39.f) + .96f * task->data->velocity;
        if (task->data->value >= 39.f) {
            task->data->value = 39.f;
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
    if (work->collision && work->mode[0] != 2) {
        work->collision->entries->y =
            prison_lane_ginja_ig001_settings_collision_shapes[1].center.y - task->data->value;
        CCL_Entry(task);
    }
}

void ObjectCagebDisp(Task *task)
{
    Work *work = task->work;
    Object *object;
    njPushMatrix(0);
    njTranslate(0, work->position.x, work->position.y, work->position.z);
    njRotateY(0, work->angles.y);
    njSetTexture(&prison_lane_ginja_ig001_models_texture_list);
    object = &prison_lane_ginja_ig001_models_geometry_object_2;
    late_DrawModel(object->model);
    object = object->child;
    njTranslate(0, 0.f, -task->data->value, 0.f);
    late_DrawModel(object->model);
    njPopMatrix(1);
}
