#include "assets/ChaoStgRace/al_race_chao_route_behavior.inc"

#include <samt/core.h>
#include <include/chao/shared/al_behavior.h>
#include <samt/sonic/chao/chao.h>
#include <samt/sonic/chao/al_motion.h>
#include <samt/ninja/njmath.h>
#include <samt/sonic/move.h>


extern const float ChaostgraceAlRaceChaoRouteBehaviorFloatConstant;
s32 AL_RacePodiumPlacePose(task *tp);
// Start the route motion and accelerate along the runner's heading when movement flag 0x400 is set.
s32 ALBHV_RaceTraverseRoute(task *tp)
{
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    taskwk *work = tp->twp;
    MOVE_WORK *motion = GET_MOVE_WORK(tp);
    switch (behavior->Mode) {
    case 0:
        AL_SetMotionLink(tp, 100);
        GET_CHAOWK(tp)->ChaoFlag &= ~0x40;
        GET_CHAOWK(tp)->ChaoFlag |= 0x80;
        behavior->Mode++;
        behavior->Timer = 0;
        break;
    case 1:
        break;
    }
    if (motion->Flag & 0x400) {
        float acceleration = ChaostgraceAlRaceChaoRouteBehaviorFloatConstant;
        motion->Acc.x = acceleration * njSin(work->ang.y);
        motion->Acc.z = acceleration * njCos(work->ang.y);
    }
    return 0;
}
// Switch the runner from route traversal to its podium pose.
s32 AL_RaceFinishRouteTraversal(task *tp)
{

    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    taskwk *work = tp->twp;
    MOVE_WORK *motion = GET_MOVE_WORK(tp);

    GET_CHAOWK(tp)->ChaoFlag &= ~0x40;
    GET_CHAOWK(tp)->ChaoFlag |= 0x80;
    AL_SetBehavior(tp, AL_RacePodiumPlacePose);
    return BHV_RET_CONTINUE;
}

const float ChaostgraceAlRaceChaoRouteBehaviorFloatConstant =
ASSET_ChaostgraceAlRaceChaoRouteBehaviorFloatConstant
;
