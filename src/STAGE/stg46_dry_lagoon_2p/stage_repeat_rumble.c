
#include <MAIN/task_local.h>

extern char stg46_vib_slight_exec_name[];
extern void SetPlayerRumble(s32 player, s32 intensity, s32 frequency, s32 duration);

// Pulse the player rumble each period and release the task after the requested count.
void VibSlightExec(task *tp)
{
    if (tp->work.l % tp->twp->ang.y == 0)
        SetPlayerRumble(tp->twp->btimer, tp->twp->wtimer, tp->twp->ang.x, 0);
    if (tp->twp->ang.z == ++tp->work.l / tp->twp->ang.y)
        FreeTask(tp);
}

void CreateVibSlight(s32 player, s32 intensity, s32 frequency, s32 period, s32 repeats)
{
    task *tp = CreateElementalTask(IM_TWK, LEV_2, VibSlightExec, stg46_vib_slight_exec_name);
    if (tp) {
        tp->twp->btimer = (u8)player;
        tp->twp->wtimer = (u16)intensity;
        tp->twp->ang.x = frequency;
        tp->twp->ang.z = repeats;
        tp->work.l = 0;
        tp->twp->ang.y = period;
        if (!tp->twp->ang.y)
            tp->twp->ang.y = 1;
    }
}

char stg46_vib_slight_exec_name[14] ATTRIBUTE_ALIGN(4) = "VibSlightExec";
