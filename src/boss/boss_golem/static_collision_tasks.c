#include "common/static_collision_tasks.h"

#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli.h>

void CCL_CalcRangeFromWork(colliwk *collision);
extern const f32 shared_static_collision_tasks_float_constants_1[2];

void SetStaticCollisionDimensions(taskwk *work)
{
    CCL_INFO *info = work->cwp->info;
    info->a = shared_static_collision_tasks_float_constants_1[0] + work->scl.x;
    info->b = shared_static_collision_tasks_float_constants_1[0] + work->scl.y;
    info->c = shared_static_collision_tasks_float_constants_1[0] + work->scl.z;
    CCL_CalcRangeFromWork(work->cwp);
}

const f32 shared_static_collision_tasks_float_constants_1[2] = {10.0f, 0.0f};

int32_t CheckRangeOut(task *);
void SetStaticCollisionDimensions(taskwk *);
extern CCL_INFO shared_static_collision_tasks_collision_shapes_1[1];
extern CCL_INFO shared_static_collision_tasks_collision_shapes_2[1];
extern CCL_INFO shared_static_collision_tasks_collision_shapes_3[1];
extern CCL_INFO shared_static_collision_tasks_collision_shapes_4[1];
size_assert(CCL_INFO, 0x30);


void ObjectCollisionSphere(task *tp)
{
    taskwk *twp = tp->twp;
    if (!CheckRangeOut(tp)) {
        switch (twp->mode) {
        case 0:
            CCL_Init(tp, shared_static_collision_tasks_collision_shapes_1, 1, 4);
            SetStaticCollisionDimensions(twp);
            twp->mode = 1;
            break;
        case 1:
            CCL_Entry(tp);
            break;
        default:
            twp->mode = 0;
            break;
        }
    }
}

void ObjectCollisionCylinder(task *tp)
{
    taskwk *twp = tp->twp;
    if (!CheckRangeOut(tp)) {
        switch (twp->mode) {
        case 0:
            CCL_Init(tp, shared_static_collision_tasks_collision_shapes_2, 1, 4);
            SetStaticCollisionDimensions(twp);
            twp->mode = 1;
            break;
        case 1:
            CCL_Entry(tp);
            break;
        default:
            twp->mode = 0;
            break;
        }
    }
}

void ObjectCollisionRectangle(task *tp)
{
    taskwk *twp = tp->twp;
    if (!CheckRangeOut(tp)) {
        switch (twp->mode) {
        case 0:
            CCL_Init(tp, shared_static_collision_tasks_collision_shapes_3, 1, 4);
            SetStaticCollisionDimensions(twp);
            twp->mode = 1;
            break;
        case 1:
            CCL_Entry(tp);
            break;
        default:
            twp->mode = 0;
            break;
        }
    }
}

void ObjectCollisionWall(task *tp)
{
    taskwk *twp = tp->twp;
    if (!CheckRangeOut(tp)) {
        switch (twp->mode) {
        case 0:
            CCL_Init(tp, shared_static_collision_tasks_collision_shapes_4, 1, 8);
            SetStaticCollisionDimensions(twp);
            twp->mode = 1;
            break;
        case 1:
            CCL_Entry(tp);
            break;
        default:
            twp->mode = 0;
            break;
        }
    }
}


CCL_INFO shared_static_collision_tasks_collision_shapes_1[1] = {
    {0, 0, 119, -32, 0x00000000u, {0.0f, 0.0f, 0.0f}, 10.0f, 10.0f, 10.0f, 0.0f, 0, 0, 0},
};
CCL_INFO shared_static_collision_tasks_collision_shapes_2[1] = {
    {0, 1, 119, -32, 0x00000000u, {0.0f, 0.0f, 0.0f}, 10.0f, 10.0f, 10.0f, 0.0f, 0, 0, 0},
};
CCL_INFO shared_static_collision_tasks_collision_shapes_3[1] = {
    {0, 3, 119, -32, 0x00002000u, {0.0f, 0.0f, 0.0f}, 40.0f, 30.0f, 10.0f, 0.0f, 0, 0, 0},
};
CCL_INFO shared_static_collision_tasks_collision_shapes_4[1] = {
    {0, 9, 119, -32, 0x00000000u, {0.0f, 0.0f, 0.0f}, 40.0f, 30.0f, 10.0f, 0.0f, 0, 0, 0},
};
