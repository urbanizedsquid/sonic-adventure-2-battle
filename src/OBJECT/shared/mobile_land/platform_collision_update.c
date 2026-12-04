#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli.h>

s32 CheckRangeOut(task *tp);

void ObjectSlExec(task *tp)
{
    if (!CheckRangeOut(tp))
        CCL_Entry(tp);
}
