/** Invisible solid test placements for spheres, cylinders, rectangles, and walls. */
#include "assets/stg00D/static_collision_tasks.inc"

#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli.h>

size_assert(taskwk, 0x30);
size_assert(CCL_INFO, 0x30);
extern void CCL_CalcRangeFromWork(colliwk *collision);
const float basic_test_static_collision_scale_constants[2] = {
ASSET_basic_test_static_collision_scale_constants
};
void SetStaticCollisionDimensions(taskwk *object)
{
    CCL_INFO *scale = object->cwp->info;
    scale->a = basic_test_static_collision_scale_constants[0] + object->scl.x;
    scale->b = basic_test_static_collision_scale_constants[0] + object->scl.y;
    scale->c = basic_test_static_collision_scale_constants[0] + object->scl.z;
    CCL_CalcRangeFromWork(object->cwp);
}

#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli.h>
#include "sa2b_types.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include <stddef.h>

int32_t CheckRangeOut(task *);

void SetStaticCollisionDimensions(taskwk *);

extern CCL_INFO shared_static_collision_tasks_collision_shapes_1[1];

extern CCL_INFO shared_static_collision_tasks_collision_shapes_2[1];

extern CCL_INFO shared_static_collision_tasks_collision_shapes_3[1];

extern CCL_INFO shared_static_collision_tasks_collision_shapes_4[1];

size_assert(CCL_INFO, 0x30);

/* Original CCL_Init consumers supply these exact table pointers/counts.
 * The original callee allocates and copies count*48 bytes. Every descriptor
 * member is preserved through the SDK CCL_INFO declaration. */




CCL_INFO shared_static_collision_tasks_collision_shapes_1[1] = {
ASSET_shared_static_collision_tasks_collision_shapes_1
};

CCL_INFO shared_static_collision_tasks_collision_shapes_2[1] = {
ASSET_shared_static_collision_tasks_collision_shapes_2
};

CCL_INFO shared_static_collision_tasks_collision_shapes_3[1] = {
ASSET_shared_static_collision_tasks_collision_shapes_3
};

CCL_INFO shared_static_collision_tasks_collision_shapes_4[1] = {
ASSET_shared_static_collision_tasks_collision_shapes_4
};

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
