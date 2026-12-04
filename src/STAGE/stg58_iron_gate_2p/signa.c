
#include <samt/core.h>
#include <samt/sonic/task.h>
#include <set.h>

void VisibleChildModelDisplay(task *tp);
void CollisionRangeExecute(task *tp);
void CollisionRangeDestroy(task *tp);

void CreateSigna(task *tp)
{
    if (CheckRangeOut(tp))
        return;

    tp->disp = VisibleChildModelDisplay;
    tp->exec = CollisionRangeExecute;
    tp->dest = CollisionRangeDestroy;
}






#include <sa2b_types.h>
#include <samt/sonic/task.h>

int32_t CheckRangeOut(task *);
#include <samt/sonic/c_colli.h>



void CollisionRangeDestroy(task *tp)
{
}



void CollisionRangeExecute(task *task)
{
    if (!CheckRangeOut(task))
        CCL_Entry(task);
}
