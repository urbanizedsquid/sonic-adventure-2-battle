#include <samt/core.h>
#include <samt/sonic/task.h>

s32 CheckRangeOut(task *tp);
void PulseVariantDisplay(task *tp);
void ObjectDoorLightDest(task *tp);
void ObjectDoorLightExec(task *tp);

/* The setup and update both snapshot task work before the range test. */
void ObjectDoorLight(task *tp)
{
    taskwk *work = tp->twp;

    if (!CheckRangeOut(tp)) {
        tp->disp = PulseVariantDisplay;
        tp->exec = ObjectDoorLightExec;
        tp->dest = ObjectDoorLightDest;
    }
}



void ObjectDoorLightDest(task *tp)
{
}


void ObjectDoorLightExec(task *tp)
{
    taskwk *work = tp->twp;

    if (CheckRangeOut(tp)) {
        return;
    }
}
