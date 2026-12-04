#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/shinobi/sg_maloc.h>
#include <stddef.h>

size_assert(task, 0x50);
static_assert(offsetof(task, mwp) == 0x38);

void TaskLightControllerRelease(task *tp)
{
    syFree( tp -> mwp );
     tp -> mwp  =  0 ;
}
