#include <samt/core.h>
#include <samt/sonic/task.h>
#include <common/mobile_land_repeat.h>

int32_t CheckRangeOut(task *tp);

void MobileLandActorDisplay(task *tp);
void MobileLandActorDestroy(task *tp);
// Initialize or update the mobile land according to the actor mode.
void MobileLandActorUpdate(task *tp)
{
    taskwk *work = tp->twp;

    if (!CheckRangeOut(tp)) {
        switch ((s8)work->mode) {
        case 0:
            tp->disp = MobileLandActorDisplay;
            tp->dest = MobileLandActorDestroy;
            MobileLandInit(tp);
            break;
        case 1:
            MobileLandUpdate(tp);
            break;
        default:
            work->mode = 0;
            break;
        }
    }
}
