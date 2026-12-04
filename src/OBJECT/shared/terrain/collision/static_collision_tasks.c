#include "common/static_collision_tasks.h"

#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli.h>

#if defined(STATIC_COLLISION_DIMENSION_PADDING)
void CCL_CalcRangeFromWork(colliwk *collision);
extern const f32 STATIC_COLLISION_DIMENSION_PADDING[2];

void SetStaticCollisionDimensions(taskwk *work)
{
    CCL_INFO *info = work->cwp->info;
    info->a = STATIC_COLLISION_DIMENSION_PADDING[0] + work->scl.x;
    info->b = STATIC_COLLISION_DIMENSION_PADDING[0] + work->scl.y;
    info->c = STATIC_COLLISION_DIMENSION_PADDING[0] + work->scl.z;
    CCL_CalcRangeFromWork(work->cwp);
}

const f32 STATIC_COLLISION_DIMENSION_PADDING[2] = {10.0f, 0.0f};
#endif

int32_t CheckRangeOut(task *);
void SetStaticCollisionDimensions(taskwk *);
extern CCL_INFO shared_static_collision_tasks_collision_shapes_1[1];
extern CCL_INFO shared_static_collision_tasks_collision_shapes_2[1];
extern CCL_INFO shared_static_collision_tasks_collision_shapes_3[1];
extern CCL_INFO shared_static_collision_tasks_collision_shapes_4[1];
size_assert(CCL_INFO, 0x30);

DEFINE_STATIC_COLLISION_TASKS()

#if defined(STATIC_COLLISION_DIMENSION_PADDING)
DEFINE_STATIC_COLLISION_SHAPES()
#endif
