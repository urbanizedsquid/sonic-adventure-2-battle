/** Basic Test's bouncing switch, with shared collision and switch activation behavior. */


#include <samt/core.h>
#include <samt/sonic/task.h>
#include <set.h>

void BouncingSwitchInitialize(task *tp);
void BouncingSwitchUpdateState(task *tp);
// While the switch is in range, initialize it in mode zero and update it in mode one.
void ObjectSwitch(task *tp)
// stack padding
{
    register taskwk *work = tp->twp;
    u8  framePad [256]; // stack padding

    if (CheckRangeOut(tp)) {
        return;
    }

    switch ((s8)work->mode) {
    case 0:
        BouncingSwitchInitialize(tp);
        break;
    case 1:
         BouncingSwitchUpdateState (tp);
        break;
    }
}


#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <common/bouncing_switch_initialize.h>

// Allocate the switch work and install its draw and destruction callbacks.

    void BouncingSwitchAllocate(task *tp);
    void BouncingSwitchDestroy(task *tp);
    void BouncingSwitchDisplay(task *tp);
    void BouncingSwitchInitialize(task *tp)
    {
        taskwk *work = tp->twp;

        tp->dest = BouncingSwitchDestroy;
        tp->disp = BouncingSwitchDisplay;
        BouncingSwitchAllocate(tp);
        work->mode = 1;
    }
