#include <samt/core.h>
#include <samt/sonic/task.h>
#include <MAIN/rumble_api.h>

extern char VibSlightName[];
// Pulse the player rumble each period and release the task after the requested count.
void VibSlightExec(task *tp)
{
    if (tp->work.l % tp->twp->ang.y == 0)
        SetPlayerRumble(tp->twp->btimer, tp->twp->wtimer, tp->twp->ang.x, 0);
    if (tp->twp->ang.z == ++tp->work.l / tp->twp->ang.y)
        FreeTask(tp);
}

// Create the timed rumble task, using one tick for a zero period.
void CreateVibSlight(int player, int intensity, int frequency, int period, int count)
{
    task *tp = CreateElementalTask(IM_TWK, LEV_2, VibSlightExec, VibSlightName);

    if (tp) {
        tp->twp->btimer = (u8)player;
        tp->twp->wtimer = (u16)intensity;
        tp->twp->ang.x = frequency;
        tp->twp->ang.z = count;
        tp->work.l = 0;
        tp->twp->ang.y = period;
        if (tp->twp->ang.y == 0)
            tp->twp->ang.y = 1;
    }
}
