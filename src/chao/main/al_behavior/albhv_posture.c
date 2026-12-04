#include <include/chao/shared/al_behavior.h>
#include <include/chao/shared/al_motion.h>
#include <stddef.h>
size_assert(AL_BEHAVIOR, 0x35C);
static_assert(offsetof(chaowk, Behavior) == 0x1B4);
static_assert(offsetof(AL_BEHAVIOR, Mode) == 2);
static_assert(BHV_RET_CONTINUE == 0 && BHV_RET_FINISH == 1);
// Select the standing transition for the current posture and wait for the motion to finish.
s32 ALBHV_StandUp(task *tp)
{
    chaowk *work = GET_CHAOWK(tp);
    AL_BEHAVIOR *behavior = &work->Behavior;

    switch (behavior->Mode) {
    case 0:
        switch (AL_GetMotionPosture(tp)) {
        case 1:
            AL_SetMotionLinkStep(tp, 48, 40);
            break;
        case 2:
            AL_SetMotionLinkStep(tp, 38, 40);
            break;
        case 3:
            AL_SetMotionLinkStep(tp, 38, 35);
            break;
        case 0:
        default:
            return BHV_RET_FINISH;
        }
        behavior->Mode = 1;
        break;
    case 1:
        if (AL_IsMotionEnd(tp))
            return BHV_RET_FINISH;
        break;
    }
    // DEV: original bug - starting posture motion 48 or 38 leaves the behavior status unset.
}
// Select the sitting transition for the current posture and wait for the motion to finish.
s32 ALBHV_SitDown(task *tp)
{
    chaowk *work = GET_CHAOWK(tp);
    AL_BEHAVIOR *behavior = &work->Behavior;

    switch (behavior->Mode) {
    case 0:
        switch (AL_GetMotionPosture(tp)) {
        case 2:
            AL_SetMotionLinkStep(tp, 42, 40);
            break;
        case 3:
            AL_SetMotionLinkStep(tp, 42, 35);
            break;
        case 0:
            AL_SetMotionLinkStep(tp, 47, 40);
            break;
        default:
            return BHV_RET_FINISH;
        }
        behavior->Mode = 1;
        break;
    case 1:
        if (AL_IsMotionEnd(tp))
            return BHV_RET_FINISH;
        break;
    }
    // DEV: original bug - starting posture motion 42 or 47 leaves the behavior status unset.
}

