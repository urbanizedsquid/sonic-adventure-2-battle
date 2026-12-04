#include <sa2b_types.h>
#include <samt/sonic/task.h>

int32_t CheckRangeOut(task *);

void StageObjectRangeExec(task *task)
{
    if (CheckRangeOut(task)) {
        return;
    }
}
