

#include <sa2b_types.h>
#include <samt/sonic/task.h>

int32_t CheckRangeOut(task *);
#include <samt/sonic/c_colli.h>



void CollisionRangeDestroy(task *tp) {}



void CollisionRangeExecute(task *task)
{
    if (!CheckRangeOut(task))
        CCL_Entry(task);
}
