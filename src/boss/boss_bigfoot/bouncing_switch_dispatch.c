#include <sa2b_types.h>
#include <samt/sonic/task.h>

s32 CheckRangeOut(task *tp);
void BouncingSwitchInitialize(task *tp);
void BouncingSwitchUpdateState(task *tp);
// Initialise the switch in mode 0 and run its active callback in mode 1.
void BouncingSwitchExec(task *tp)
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
