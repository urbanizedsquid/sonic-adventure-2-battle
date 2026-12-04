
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
