#include <samt/core.h>
#include <samt/sonic/task.h>

/* The native destructor reads the task work before returning. */
void StageEnvironmentDestroy(task *tp)
{
    taskwk * work = tp->twp;
}
