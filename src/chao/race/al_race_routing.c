/** Course triggers switch racers between locomotion, obstacles, item challenges, and finish behavior. */
#include "assets/ChaoStgRace/al_race_routing.inc"
#include <sa2b_types.h>
#include <samt/sonic/chao/chao.h>
#include <samt/sonic/chao/al_behavior.h>
#include <samt/sonic/move.h>
#include <include/chao/shared/al_runtime_api.h>
#include <include/chao/shared/al_field.h>
#include <include/chao/shared/al_misc.h>
#include <include/chao/shared/al_hold.h>
#include <stdlib.h>
extern void (*AL_RaceCourseTaskInitializers[10])(task *);
s32 AL_IsStageChanging(void);
s32 AL_RaceClaimRandomPitfallLane(void);
s32 AL_RaceGetControllerPhase(void);
s32 AL_RaceCheckWaterTransition(task *);
#include <chao/shared/al_parameter_skill.h>
task *AL_RaceClaimFruitTree(void);
void AL_RaceRecordEntrantFinish(task *);
static_assert(offsetof(chaowk, Timer) == 0x30);
static_assert(offsetof(chaowk, Zone.Ratio) == 0x7B0);
static_assert(offsetof(AL_BEHAVIOR, CurrBhvFuncNum) == 0x284);
static_assert(offsetof(AL_BEHAVIOR, BhvFuncList) == 0x288);
static_assert(offsetof(AL_BEHAVIOR, ReserveTimerList) == 0x2C8);
s32 ALBHV_RaceSwim(task *tp);
s32 ALBHV_RaceRun(task *tp);
s32 ALBHV_RaceTimedRecovery(task *tp);
s32 AL_RaceNoticeBox(task *tp);
s32 AL_RaceThinkAtBox(task *tp);
s32 AL_RaceFinishBoxDecision(task *tp);
s32 AL_RaceStrikeBox(task *tp);
s32 AL_RaceWaitAfterBox(task *tp);
s32 ALBHV_RaceFly(task *tp);
s32 ALBHV_RaceJump(task *tp);
s32 AL_RaceApproachFruitTarget(task *tp);
s32 ALBHV_RaceMemorizeKarimono(task *tp);
s32 ALBHV_RaceRunToKarimono(task *tp);
s32 ALBHV_RaceTraverseRoute(task *tp);
s32 AL_RaceFinishRouteTraversal(task *tp);
s32 ALBHV_RaceFindKarimono(task *tp);
s32 ALBHV_RaceCarryKarimonoToPosition(task *tp);
s32 ALBHV_RacePresentKarimono(task *tp);
s32 AL_RaceShakeFruitTree(task *tp);
s32 AL_RaceEatHeldFruit(task *tp);
s32 AL_RaceReactToBoxHit(task *tp);
s32 ALBHV_RaceClimb(task *tp);
#include <chao/shared/albhv_common.h>
s32 ALBHV_PickUpFruit(task *tp);
s32 ALBHV_StandUp(task *tp);
void AL_RaceInitCourse0Runner(task *);
void AL_RaceInitCourse1Runner(task *);
void AL_RaceInitCourse2Runner(task *);
void AL_RaceInitCourse3Runner(task *);
void AL_RaceInitCourse4Runner(task *);
void AL_RaceInitCourse5Runner(task *);
void AL_RaceInitCourse6Runner(task *);
void AL_RaceInitCourse7Runner(task *);
void AL_RaceInitCourse8Runner(task *);
void AL_RaceInitCourse9Runner(task *);
void AL_RaceAssignPitfallLaneRatio(task *);
void AL_RaceHandleCourseTriggers(task *);
void AL_RaceUpdateRunnerBehavior(task *);
typedef struct
{
    f32 lower;
    f32 upper;
    f32 height;
} RaceWaterInterval;
size_assert(RaceWaterInterval, 0xC);

RaceWaterInterval ChaostgraceAlRaceRoutingRaceWaterIntervalValues_01[2] = {
ASSET_ChaostgraceAlRaceRoutingRaceWaterIntervalValues_01
};

RaceWaterInterval ChaostgraceAlRaceRoutingRaceWaterIntervalValues_02[2] = {
ASSET_ChaostgraceAlRaceRoutingRaceWaterIntervalValues_02
};

RaceWaterInterval ChaostgraceAlRaceRoutingRaceWaterIntervalValues_03[1] = {
ASSET_ChaostgraceAlRaceRoutingRaceWaterIntervalValues_03
};

RaceWaterInterval ChaostgraceAlRaceRoutingRaceWaterIntervalValues_04[1] = {
ASSET_ChaostgraceAlRaceRoutingRaceWaterIntervalValues_04
};

RaceWaterInterval ChaostgraceAlRaceRoutingRaceWaterIntervalValues_05[3] = {
ASSET_ChaostgraceAlRaceRoutingRaceWaterIntervalValues_05
};

RaceWaterInterval ChaostgraceAlRaceRoutingRaceWaterIntervalValues_06[3] = {
ASSET_ChaostgraceAlRaceRoutingRaceWaterIntervalValues_06
};

RaceWaterInterval ChaostgraceAlRaceRoutingRaceWaterIntervalValues_07[1] = {
ASSET_ChaostgraceAlRaceRoutingRaceWaterIntervalValues_07
};

RaceWaterInterval ChaostgraceAlRaceRoutingRaceWaterIntervalValues_08[2] = {
ASSET_ChaostgraceAlRaceRoutingRaceWaterIntervalValues_08
};

RaceWaterInterval ChaostgraceAlRaceRoutingRaceWaterIntervalValues_09[2] = {
ASSET_ChaostgraceAlRaceRoutingRaceWaterIntervalValues_09
};

RaceWaterInterval ChaostgraceAlRaceRoutingRaceWaterIntervalValues_10[4] = {
ASSET_ChaostgraceAlRaceRoutingRaceWaterIntervalValues_10
};

RaceWaterInterval *ChaostgraceAlRaceRoutingRaceWaterIntervalPointer;
s8 SE_CallAtPoint(s32, const void *, s32, s16, const NJS_POINT3 *);
/** Find the water level at the course position and enter swimming when the racer first becomes submerged. */
s32 AL_RaceCheckWaterTransition(task *tp)
{

    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;

    chaowk *base = GET_CHAOWK(tp);
    u8 framePad[4]; // stack padding
    MOVE_WORK *movement = GET_MOVE_WORK(tp);
    register chaowk *work = GET_CHAOWK(tp);
    int submerged = 0;
    switch (AL_GetRaceResultChoice()->course)
    {
    case 0:
        ChaostgraceAlRaceRoutingRaceWaterIntervalPointer = ChaostgraceAlRaceRoutingRaceWaterIntervalValues_01;
        break;
    case 1:
        ChaostgraceAlRaceRoutingRaceWaterIntervalPointer = ChaostgraceAlRaceRoutingRaceWaterIntervalValues_02;
        break;
    case 2:
        ChaostgraceAlRaceRoutingRaceWaterIntervalPointer = ChaostgraceAlRaceRoutingRaceWaterIntervalValues_03;
        break;
    case 3:
        ChaostgraceAlRaceRoutingRaceWaterIntervalPointer = ChaostgraceAlRaceRoutingRaceWaterIntervalValues_04;
        break;
    case 4:
        ChaostgraceAlRaceRoutingRaceWaterIntervalPointer = ChaostgraceAlRaceRoutingRaceWaterIntervalValues_05;
        break;
    case 5:
        ChaostgraceAlRaceRoutingRaceWaterIntervalPointer = ChaostgraceAlRaceRoutingRaceWaterIntervalValues_06;
        break;
    case 6:
        ChaostgraceAlRaceRoutingRaceWaterIntervalPointer = ChaostgraceAlRaceRoutingRaceWaterIntervalValues_07;
        break;
    case 7:
        ChaostgraceAlRaceRoutingRaceWaterIntervalPointer = ChaostgraceAlRaceRoutingRaceWaterIntervalValues_08;
        break;
    case 8:
        ChaostgraceAlRaceRoutingRaceWaterIntervalPointer = ChaostgraceAlRaceRoutingRaceWaterIntervalValues_09;
        break;
    case 9:
        ChaostgraceAlRaceRoutingRaceWaterIntervalPointer = ChaostgraceAlRaceRoutingRaceWaterIntervalValues_10;
        break;
    }
    movement->WaterY = -100000.0f;
    while (ChaostgraceAlRaceRoutingRaceWaterIntervalPointer->lower >= 0.0f)
    {
        if (ChaostgraceAlRaceRoutingRaceWaterIntervalPointer->lower < work->CurrZone && work->CurrZone < ChaostgraceAlRaceRoutingRaceWaterIntervalPointer->upper)
        {
            movement->WaterY = ChaostgraceAlRaceRoutingRaceWaterIntervalPointer->height;
            break;
        }
        ++ChaostgraceAlRaceRoutingRaceWaterIntervalPointer;
    }
    if (work->pos.y < movement->WaterY - 1.4f - 0.1f) submerged = 1;
    if (submerged)
    {
        if (!(behavior->Flag & 1))
        {
            behavior->Flag |= 1;
            if (!AL_IsStageChanging()) SE_CallAtPoint(0x1020, 0, 0, 0, &tp->twp->pos);
            AL_SetBehavior(tp, ALBHV_RaceSwim);
        }
        behavior->Flag |= 4;
    } else
    {
        behavior->Flag &= ~1;
        behavior->Flag &= ~4;
    }
    return submerged;
}

void AL_RaceInitCourse0Runner(task *tp)
{

    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    chaowk *base = GET_CHAOWK(tp);
    MOVE_WORK *movement = GET_MOVE_WORK(tp);
    chaowk *work = GET_CHAOWK(tp);
    GET_CHAOWK(tp)->ChaoFlag &= ~64;
    GET_CHAOWK(tp)->ChaoFlag |= 128;
}

void AL_RaceInitCourse1Runner(task *tp)
{

    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    chaowk *base = GET_CHAOWK(tp);
    MOVE_WORK *movement = GET_MOVE_WORK(tp);
    chaowk *work = GET_CHAOWK(tp);
}

void AL_RaceInitCourse2Runner(task *tp)
{

    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    chaowk *base = GET_CHAOWK(tp);
    MOVE_WORK *movement = GET_MOVE_WORK(tp);
    chaowk *work = GET_CHAOWK(tp);
}

void AL_RaceInitCourse3Runner(task *tp)
{

    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    chaowk *base = GET_CHAOWK(tp);
    MOVE_WORK *movement = GET_MOVE_WORK(tp);
    chaowk *work = GET_CHAOWK(tp);
}

void AL_RaceInitCourse4Runner(task *tp)
{

    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    chaowk *base = GET_CHAOWK(tp);
    MOVE_WORK *movement = GET_MOVE_WORK(tp);
    chaowk *work = GET_CHAOWK(tp);
}

void AL_RaceInitCourse5Runner(task *tp)
{

    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    chaowk *base = GET_CHAOWK(tp);
    MOVE_WORK *movement = GET_MOVE_WORK(tp);
    chaowk *work = GET_CHAOWK(tp);
}

void AL_RaceInitCourse6Runner(task *tp)
{

    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    chaowk *base = GET_CHAOWK(tp);
    MOVE_WORK *movement = GET_MOVE_WORK(tp);
    chaowk *work = GET_CHAOWK(tp);
}

void AL_RaceInitCourse7Runner(task *tp)
{

    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    chaowk *base = GET_CHAOWK(tp);
    MOVE_WORK *movement = GET_MOVE_WORK(tp);
    chaowk *work = GET_CHAOWK(tp);
}

void AL_RaceInitCourse8Runner(task *tp)
{

    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    chaowk *base = GET_CHAOWK(tp);
    MOVE_WORK *movement = GET_MOVE_WORK(tp);
    chaowk *work = GET_CHAOWK(tp);
}

void AL_RaceInitCourse9Runner(task *tp)
{

    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    chaowk *base = GET_CHAOWK(tp);
    MOVE_WORK *movement = GET_MOVE_WORK(tp);
    chaowk *work = GET_CHAOWK(tp);
}
/** Set the route offset to the center of an available pitfall lane. */
void AL_RaceAssignPitfallLaneRatio(task *tp)
{
    float factor = 0.125f;
    GET_CHAOWK(tp)->Zone.Ratio = factor * (float)AL_RaceClaimRandomPitfallLane() + 0.5f * factor;
}
/** Dispatch obstacle and finish behaviors when the racer enters their course triggers. */
void AL_RaceHandleCourseTriggers(task *tp)
{
    BHV_FUNC current;
    void *hit;
    CHAO_RACE_CHOICE_GC *course;
    course = AL_GetRaceResultChoice();
    current = AL_GetBehavior(tp);
    AL_RaceCourseTaskInitializers[course->course](tp);
    if (current == ALBHV_RaceRun || current == ALBHV_RaceTimedRecovery)
    {
        if (AL_IsHitKindWithNum(tp, 1, 163) != 0)
        {
            AL_SetBehaviorWithTimer(tp, AL_RaceNoticeBox, 20);
            AL_SetNextBehaviorWithTimer(tp, AL_RaceThinkAtBox, (15000 - AL_ParameterGetSkill(tp, 6)) / 50);
            AL_SetNextBehavior(tp, AL_RaceFinishBoxDecision);
            AL_SetNextBehaviorWithTimer(tp, AL_RaceStrikeBox, 80);
            AL_SetNextBehaviorWithTimer(tp, AL_RaceWaitAfterBox, 50);
            AL_SetNextBehavior(tp, ALBHV_RaceRun);
            GET_CHAOWK(tp)->ChaoFlag &= ~0x4000;
        }
        if (AL_IsHitKindWithNum(tp, 1, 179) != 0)
        {
            GET_CHAOWK(tp)->ChaoFlag &= ~64;
            GET_CHAOWK(tp)->ChaoFlag |= 128;
            AL_SetBehavior(tp, ALBHV_RaceFly);
        }
        if (AL_IsHitKindWithNum(tp, 1, 180) != 0)
        {
            GET_CHAOWK(tp)->ChaoFlag &= ~64;
            GET_CHAOWK(tp)->ChaoFlag |= 128;
            AL_SetBehavior(tp, ALBHV_RaceJump);
        }
        if ((GET_CHAOWK(tp)->ChaoFlag & 0x4000) != 0 && AL_IsHitKindWithNum(tp, 1, 185) != 0) GET_CHAOWK(tp)->ChaoFlag &= ~0x4000;
        if ((GET_CHAOWK(tp)->ChaoFlag & 0x10000) == 0 && AL_IsHitKindWithNum(tp, 1, 189) != 0)
        {
            GET_CHAOWK(tp)->ChaoFlag |= 0x10000;
            AL_RaceAssignPitfallLaneRatio(tp);
        }
        if (AL_IsHitKindWithNum(tp, 1, 178) != 0)
        {
            GET_CHAOWK(tp)->pAimtask = AL_RaceClaimFruitTree();
            AL_SetBehavior(tp, AL_RaceApproachFruitTarget);
        }
        if (AL_IsHitKindWithNum(tp, 1, 187) != 0)
        {
            AL_SetBehaviorWithTimer(tp, AL_RaceNoticeBox, 30);
            AL_SetNextBehaviorWithTimer(tp, AL_RaceThinkAtBox, (15000 - AL_ParameterGetSkill(tp, 6)) / 50);
            AL_SetNextBehavior(tp, ALBHV_RaceMemorizeKarimono);
            AL_SetNextBehavior(tp, ALBHV_RaceRunToKarimono);
        }
        if (AL_IsHitKindWithNum(tp, 1, 184) != 0)
        {
            AL_SetBehavior(tp, ALBHV_RaceTraverseRoute);
            AL_RaceRecordEntrantFinish(tp);
            GET_CHAOWK(tp)->ChaoFlag &= ~64;
            GET_CHAOWK(tp)->ChaoFlag |= 128;
        }
    }
    if (current == ALBHV_RaceFly && AL_IsHitKindWithNum(tp, 1, 184) != 0)
    {
        AL_SetBehavior(tp, ALBHV_RaceTraverseRoute);
        AL_RaceRecordEntrantFinish(tp);
        GET_CHAOWK(tp)->ChaoFlag &= ~64;
        GET_CHAOWK(tp)->ChaoFlag |= 128;
    }
    if (AL_GetBehavior(tp) == ALBHV_RaceTraverseRoute && AL_IsHitKindWithNum(tp, 1, 190) != 0)
    {
        AL_SetBehavior(tp, AL_RaceFinishRouteTraversal);
        GET_CHAOWK(tp)->ChaoFlag &= ~64;
        GET_CHAOWK(tp)->ChaoFlag |= 128;
    }
    if (current == ALBHV_RaceRunToKarimono && AL_IsHitKindWithNum(tp, 1, 188) != 0)
    {
        AL_SetBehavior(tp, ALBHV_RaceFindKarimono);
        AL_SetNextBehavior(tp, ALBHV_ApproachLockOn);
        AL_SetNextBehavior(tp, ALBHV_PickUpFruit);
        AL_SetNextBehavior(tp, ALBHV_RaceCarryKarimonoToPosition);
        AL_SetNextBehavior(tp, ALBHV_RacePresentKarimono);
    }
    if (current == AL_RaceApproachFruitTarget)
    {
        hit = AL_IsHitKindWithNum(tp, 1, 137);
        if (hit != 0 && hit == GET_CHAOWK(tp)->pAimtask) AL_SetBehavior(tp, AL_RaceShakeFruitTree);
        hit = AL_IsHitKindWithNum(tp, 1, 131);
        if (hit != 0 && hit == GET_CHAOWK(tp)->pAimtask)
        {
            AL_SetBehavior(tp, AL_RaceEatHeldFruit);
            AL_GrabObjectBothHands(tp, GET_CHAOWK(tp)->pAimtask);
            GET_CHAOWK(tp)->pAimtask = 0;
        }
    }
    if (AL_GetBehavior(tp) != AL_RaceReactToBoxHit && AL_IsHitKindWithNum(tp, 1, 162) != 0)
    {
        AL_SetBehaviorWithTimer(tp, AL_RaceReactToBoxHit, 500);
        AL_SetNextBehavior(tp, ALBHV_StandUp);
        AL_SetNextBehavior(tp, ALBHV_RaceRun);
    }
    if (AL_IsHitKindWithNum(tp, 1, 191) != 0)
    {
        GET_CHAOWK(tp)->ChaoFlag |= 64;
        GET_CHAOWK(tp)->ChaoFlag &= ~128;
    }
    if (AL_IsHitKindWithNum(tp, 1, 192) != 0)
    {
        GET_CHAOWK(tp)->ChaoFlag &= ~64;
        GET_CHAOWK(tp)->ChaoFlag |= 128;
    }
    if (AL_IsHitKindWithNum(tp, 1, 193) != 0)
    {
        GET_CHAOWK(tp)->ChaoFlag |= 64;
        GET_CHAOWK(tp)->ChaoFlag |= 128;
    }
}
/** Process course triggers, run the current race action, and return to running when its sequence ends. */
void AL_RaceUpdateRunnerBehavior(task *tp)
{
    AL_BEHAVIOR *behavior;
    chaowk *work = GET_CHAOWK(tp);
    int result;
    behavior = &work->Behavior;
    if ((work->ChaoFlag & 16) != 0)
    {
        AL_RaceHandleCourseTriggers(tp);
        if (AL_RaceGetControllerPhase() < 6) AL_RaceCheckWaterTransition(tp);
        if ((GET_CHAOWK(tp)->ChaoFlag & 0x10000) == 0 && AL_GetBehavior(tp) != ALBHV_RaceClimb && work->Timer % 200 == 0 && (1.0f / 32768.0f) * (float)rand() < 0.3f) work->Zone.Ratio = 0.1f + 0.8f * ((1.0f / 32768.0f) * (float)rand());
        if (behavior->BhvFuncList[behavior->CurrBhvFuncNum] != 0) result = behavior->BhvFuncList[behavior->CurrBhvFuncNum](tp);
        else result = 1;
        if (behavior->ReserveTimerList[behavior->CurrBhvFuncNum] > 0)
        {
            behavior->ReserveTimerList[behavior->CurrBhvFuncNum]--;
            if (behavior->ReserveTimerList[behavior->CurrBhvFuncNum] == 0) result = 1;
        }
        if (result == 1 && AL_AdvanceBehaviorQueue(tp) == 0) AL_SetBehavior(tp, ALBHV_RaceRun);
    }
}


#include <sa2b_types.h>
#include <samt/sonic/task.h>

void AL_RaceInitCourse0Runner(task *);
void AL_RaceInitCourse1Runner(task *);
void AL_RaceInitCourse2Runner(task *);
void AL_RaceInitCourse3Runner(task *);
void AL_RaceInitCourse4Runner(task *);
void AL_RaceInitCourse5Runner(task *);
void AL_RaceInitCourse6Runner(task *);
void AL_RaceInitCourse7Runner(task *);
void AL_RaceInitCourse8Runner(task *);
void AL_RaceInitCourse9Runner(task *);

void (*AL_RaceCourseTaskInitializers[10])(task *) = {
    AL_RaceInitCourse0Runner, AL_RaceInitCourse1Runner, AL_RaceInitCourse2Runner, AL_RaceInitCourse3Runner, AL_RaceInitCourse4Runner,
    AL_RaceInitCourse5Runner, AL_RaceInitCourse6Runner, AL_RaceInitCourse7Runner, AL_RaceInitCourse8Runner, AL_RaceInitCourse9Runner,
};
