/* Original callback names used by the stage modules. */


#include <common/proximity_reward.h>


Sint32 CheckRangeOut(task *);
void DeadOut(task *);

void ObjectSGItemBoxInit(task *tp)
/* Fall through to reset the mode. */
{
    taskwk *work = tp->twp;

    if (!CheckRangeOut(tp)) {
        u8 mode = work->mode;

        if ((s8)mode == 0 || (u8)(mode - 1) <= 1) {
            tp->disp = ProximityRewardDrawBase;
            tp->disp_sort = ProximityRewardDrawOverlay;
        }
        switch ((s8)work->mode) {
        case 0:
            tp->dest = ProximityRewardDestroy;
            tp->disp = ProximityRewardDrawBase;
            tp->disp_sort = ProximityRewardDrawOverlay;
            ProximityRewardInit(tp);
            break;
        case 1:
            ProximityRewardAppear(tp);
            break;
        case 2:
            ProximityRewardCollect(tp);
            break;
        case 3:
            if (tp->ocp)
                DeadOut(tp);
            else
                FreeTask(tp);
            break;
        case 4:
            ProximityRewardDestroy(tp);
            /* Fall through to reset the mode. */
        default:
            work->mode = 0;
            break;
        }
    }
}
