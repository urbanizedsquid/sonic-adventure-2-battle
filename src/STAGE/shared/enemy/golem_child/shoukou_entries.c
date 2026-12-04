#include <samt/core.h>
#include <samt/sonic/task.h>

s32 CheckRangeOut(task *tp);
void ShoukouPlatformInit(task *tp);

void ObjectShoukou(task *tp)
{
    if (!CheckRangeOut( tp )) {
         tp ->twp->smode = 0;
        ShoukouPlatformInit( tp );
    }
}


void ObjectShoukouk(task *tp)
{
    if (!CheckRangeOut( tp )) {
         tp ->twp->smode = 1;
        ShoukouPlatformInit( tp );
    }
}


void ObjectBoxshoukou(task *tp)
{
    if (!CheckRangeOut(tp)) {
        tp->twp->smode = 2;
        ShoukouPlatformInit(tp);
    }
}
