#include "common/static_collision_tasks.h"

#define TITLE_COLLISION_DIMENSIONS
#if defined(TITLE_COLLISION_DIMENSIONS)
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli.h>

size_assert(taskwk, 0x30);
size_assert(CCL_INFO, 0x30);
extern void CCL_CalcRangeFromWork(colliwk *);
extern const float titleCollisionDimensionPadding;

void SetStaticCollisionDimensions(taskwk *position)
{
    CCL_INFO *work = position->cwp->info;
    work->a = titleCollisionDimensionPadding + position->scl.x;
    work->b = titleCollisionDimensionPadding + position->scl.y;
    work->c = titleCollisionDimensionPadding + position->scl.z;
    CCL_CalcRangeFromWork(position->cwp);
}

const float titleCollisionDimensionPadding = 10.0f;
#endif

#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli.h>

int32_t CheckRangeOut(task *);
void SetStaticCollisionDimensions(taskwk *);
extern CCL_INFO shared_static_collision_tasks_collision_shapes_1[1];
extern CCL_INFO shared_static_collision_tasks_collision_shapes_2[1];
extern CCL_INFO shared_static_collision_tasks_collision_shapes_3[1];
extern CCL_INFO shared_static_collision_tasks_collision_shapes_4[1];
size_assert(CCL_INFO, 0x30);

DEFINE_STATIC_COLLISION_TASKS()

#include "samt/sonic/c_colli/ccl_info.h"
#include <stddef.h>

/* Original CCL_Init consumers supply these exact table pointers/counts.
 * The original callee allocates and copies count*48 bytes. Every descriptor
 * member is preserved through the SDK CCL_INFO declaration. */



DEFINE_STATIC_COLLISION_SHAPES()
#undef TITLE_COLLISION_DIMENSIONS
