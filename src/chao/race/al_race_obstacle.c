/** Race behavior callbacks handle the box, fruit tree, and item-matching course challenges. */
#include <sa2b_types.h>
#include <samt/sonic/chao/chao.h>
#include <samt/sonic/move.h>
#include <samt/sonic/chao/al_global.h>
#include <samt/sonic/chao/al_misc.h>
#include <chao/shared/al_parameter_skill.h>
#include <include/chao/shared/al_control.h>
#include <include/chao/shared/al_motion.h>
#include <include/chao/shared/al_icon.h>
#include <include/chao/shared/al_face.h>
#include <include/chao/shared/al_field.h>
#include <include/chao/shared/al_misc.h>
#include <include/chao/shared/al_hold.h>
#include <include/chao/shared/al_world.h>
#include <stdlib.h>
extern int ChaoRaceKarimonoQuestionIndex;
extern s32 ChaostgraceAlRaceLifecycleSignedWordValues_01[];
extern task *ChaoRaceKarimonoToyTasks[];
void AL_RaceApplyRunAcceleration(task *tp);
void MOV_TurnToAimPos(task *tp, s32 speed);
void MOV_SetVelo(task *tp, const NJS_VECTOR *velocity);
task *AL_RaceGetTargetTreeFruit(task *tp);
task *AL_RaceGetKarimonoQueueFront(s32 lane);
// TODO: Retail leaves the full-queue result undefined; this returns failure.
s32 AL_RaceKarimonoReservePosition(task *tp);
s32 ALBHV_RaceRun(task *tp);
s32 AL_RacePodiumPlacePose(task *tp);
s32 AL_RaceWaitAfterBox(task *tp);
s32 AL_RaceNoticeBox(task *tp);
s32 AL_RaceFinishBoxDecision(task *tp);
s32 AL_RaceThinkAtBox(task *tp);
s32 AL_RaceStrikeBox(task *tp);
s32 AL_RaceReactToBoxHit(task *tp);
s32 AL_RaceApproachFruitTarget(task *tp);
s32 AL_RaceShakeFruitTree(task *tp);
s32 AL_RaceEatHeldFruit(task *tp);
s32 ALBHV_RaceMemorizeKarimono(task *tp);
s32 ALBHV_RaceFindKarimono(task *tp);
s32 ALBHV_RaceCarryKarimonoToPosition(task *tp);
s32 ALBHV_RaceWaitForKarimonoPosition(task *tp);
s32 ALBHV_RacePresentKarimono(task *tp);
s32 AL_RaceReactToWrongAnswer(task *tp);
s32 AL_RaceReactToPitfall(task *tp);
static_assert(offsetof(chaowk, pAimtask) == 0x44);
static_assert(offsetof(chaowk, AimNum) == 0x48);
static_assert(offsetof(chaowk, RememberNum) == 0x4C);
static_assert(offsetof(chaowk, ChaoFlag) == 0xA0);
static_assert(offsetof(chaowk, Behavior) == 0x1B4);
static_assert(offsetof(MOVE_WORK, Flag) == 0x40);
static_assert(offsetof(CHAO_GLOBAL, WalkAcc) == 0x20);
s32 AL_RaceWaitAfterBox(task *tp)
{
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    chaowk *work = GET_CHAOWK(tp);
    MOVE_WORK *movement = GET_MOVE_WORK(tp);
    switch (behavior->Mode)
    {
    case 0:
        AL_SetMotionLink(tp, 0);
        behavior->Mode++;
        behavior->Timer = 0;
    case 1:
        break;
    }
    AL_Brake(tp, 0.9f);
    return 0;
}

s32 AL_RaceNoticeBox(task *tp)
{
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    chaowk *work = GET_CHAOWK(tp);
    MOVE_WORK *movement = GET_MOVE_WORK(tp);
    switch (behavior->Mode)
    {
    case 0:
        AL_SetMotionLink(tp, 1);
        AL_IconSet(tp, 1, 120);
        behavior->Mode++;
        behavior->Timer = 0;
    case 1:
        break;
    }
    AL_Brake(tp, 0.9f);
    return 0;
}

s32 AL_RaceFinishBoxDecision(task *tp)
{
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    chaowk *work = GET_CHAOWK(tp);
    MOVE_WORK *movement = GET_MOVE_WORK(tp);
    switch (behavior->Mode)
    {
    case 0:
        AL_SetMotionLink(tp, 13);
        AL_IconSet(tp, 1, 40);
        behavior->Mode++;
        behavior->Timer = 0;
    case 1:
        if (behavior->Timer++ > 60) return 1;
        break;
    }
    AL_Brake(tp, 0.9f);
    return 0;
}

s32 AL_RaceThinkAtBox(task *tp)
{
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    chaowk *work = GET_CHAOWK(tp);
    MOVE_WORK *movement = GET_MOVE_WORK(tp);
    switch (behavior->Mode)
    {
    case 0:
        AL_SetMotionLink(tp, 3);
        AL_IconSet(tp, 3, 60);
        behavior->Mode++;
        behavior->Timer = 0;
    case 1:
        break;
    }
    AL_Brake(tp, 0.9f);
    return 0;
}
/** Emit the strike trigger in front of the racer partway through the box-opening motion. */
s32 AL_RaceStrikeBox(task *tp)
{
    chaowk *work;
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    MOVE_WORK *movement;
    NJS_VECTOR position;
    work = GET_CHAOWK(tp);
    movement = GET_MOVE_WORK(tp);
    switch (behavior->Mode)
    {
    case 0:
        AL_SetMotionLink(tp, 190);
        behavior->Mode++;
        behavior->Timer = 0;
    case 1:
        if (behavior->Timer++ > 60)
        {
            position.x = work->pos.x + 3.0f * njSin(work->ang.y);
            position.y = 1.0f + work->pos.y;
            position.z = work->pos.z + 3.0f * njCos(work->ang.y);
            AL_ChildFieldCreateT(tp, 175, &position, 1.5f, 2);
        }
        break;
    }
    AL_Brake(tp, 0.9f);
    return 0;
}

s32 AL_RaceReactToBoxHit(task *tp)
{
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    chaowk *work = GET_CHAOWK(tp);
    MOVE_WORK *movement = GET_MOVE_WORK(tp);
    switch (behavior->Mode)
    {
    case 0:
        AL_SetMotionLink(tp, 568);
        AL_FaceSetEye(tp, 1, -1);
        AL_FaceSetMouth(tp, 8, -1);
        AL_IconSet(tp, 5, 300);
        behavior->Mode++;
        behavior->Timer = 0;
    case 1:
        break;
    }
    AL_Brake(tp, 0.9f);
    return 0;
}

s32 AL_RaceApproachFruitTarget(task *tp)
{
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    chaowk *work = GET_CHAOWK(tp);
    MOVE_WORK *movement = GET_MOVE_WORK(tp);
    switch (behavior->Mode)
    {
    case 0:
        AL_misc_2(tp);
        behavior->Mode++;
        behavior->Timer = 0;
    case 1:
        break;
    }
    AL_TurnToTask(tp, GET_CHAOWK(tp)->pAimtask, 640);
    if (movement->Flag & 1024) AL_RaceApplyRunAcceleration(tp);
    return 0;
}
/** Shake the tree and retarget the dropped fruit, or resume running if there is none. */
s32 AL_RaceShakeFruitTree(task *tp)
{
    chaowk *work;
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    MOVE_WORK *movement;
    task *next;
    NJS_VECTOR position;
    work = GET_CHAOWK(tp);
    movement = GET_MOVE_WORK(tp);
    switch (behavior->Mode)
    {
    case 0:
        AL_FixPosition(tp);
        AL_SetMotionLink(tp, 213);
        behavior->Mode++;
        behavior->Timer = 0;
        position.x = work->pos.x + 3.0f * njSin(work->ang.y);
        position.y = 1.0f + work->pos.y;
        position.z = work->pos.z + 3.0f * njCos(work->ang.y);
        AL_ChildFieldCreateT(tp, 175, &position, 1.5f, 2);
    case 1:
        if (AL_IsHitKindWithNum(tp, 1, 170) != 0)
        {
            next = AL_RaceGetTargetTreeFruit(tp);
            GET_CHAOWK(tp)->pAimtask = next;
            if (next != 0) AL_SetBehavior(tp, AL_RaceApproachFruitTarget);
            else AL_SetBehavior(tp, ALBHV_RaceRun);
        }
        break;
    }
    AL_Brake(tp, 0.9f);
    return 0;
}
/** Ask the held fruit to process bites and resume running when it finishes or is lost. */
s32 AL_RaceEatHeldFruit(task *tp)
{
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    chaowk *work = GET_CHAOWK(tp);
    MOVE_WORK *movement = GET_MOVE_WORK(tp);
    switch (behavior->Mode)
    {
    case 0:
        AL_FixPosition(tp);
        AL_SetMotionLink(tp, 175);
        AL_FaceSetEye(tp, 4, -1);
        behavior->Mode++;
        behavior->Timer = 0;
    case 1:
        break;
    }
    AL_Brake(tp, 0.9f);
    ALW_SendCommand(tp, 2);
    if (ALW_ReceiveCommand(tp) == ALW_CMD_FINISH) AL_SetBehavior(tp, ALBHV_RaceRun);
    if (!AL_MoveHoldingObject(tp)) AL_SetBehavior(tp, ALBHV_RaceRun);
    return 0;
}
/** Use the racer's skill to decide whether it remembers the requested item or guesses. */
s32 ALBHV_RaceMemorizeKarimono(task *tp)
{
    chaowk *work = GET_CHAOWK(tp);
    unsigned short skill = AL_ParameterGetSkill(tp, 6);
    if (0.3f + 0.0001f * (3.0f * (float)skill) > (1.0f / 32768.0f) * (float)rand()) work->RememberNum = ChaoRaceKarimonoQuestionIndex;
    else work->RememberNum = (int)(3.9999f * ((1.0f / 32768.0f) * (float)rand()));
    return 1;
}
/** Reserve a matching item if one is available, settling for any item after repeated searches. */
s32 ALBHV_RaceFindKarimono(task *tp)
{
    register int index;
    task *object;
    chaowk *chao;
    AL_BEHAVIOR *behavior;
    chaowk *work;
    MOVE_WORK *movement;
    chao = GET_CHAOWK(tp);
    behavior = &chao->Behavior;
    work = GET_CHAOWK(tp);
    movement = GET_MOVE_WORK(tp);
    switch (behavior->Mode)
    {
    case 0:
        behavior->SubTimer = 0;
    case 1:
        AL_SetMotionLink(tp, 3);
        AL_IconSet(tp, 3, 60);
        behavior->Mode++;
        behavior->Timer = 0;
    case 2:
        if (behavior->Timer++ > 60)
        {
            for (index = 0; index < 8; index++)
            {
                object = ChaoRaceKarimonoToyTasks[index];
                if (object != 0)
                {
                    if (behavior->SubTimer < 5)
                    {
                        if (object->twp->btimer == chao->RememberNum)
                        {
                            ALW_LockOn(tp, object);
                            ChaoRaceKarimonoToyTasks[index] = 0;
                            return 1;
                        }
                    } else
                    {
                        ALW_LockOn(tp, object);
                        ChaoRaceKarimonoToyTasks[index] = 0;
                        return 1;
                    }
                }
            }
            behavior->Mode = 1;
            behavior->SubTimer++;
        }
        break;
    }
    AL_Brake(tp, 0.9f);
    return 0;
}
/** Carry the chosen item toward the reserved judging lane and wait when another racer is ahead. */
s32 ALBHV_RaceCarryKarimonoToPosition(task *tp)
{
    MOVE_WORK *movement;
    AL_BEHAVIOR *behavior;
    chaowk *chao;
    chaowk *work;
    task *front;
    float speed;
    chao = GET_CHAOWK(tp);
    behavior = &chao->Behavior;
    work = GET_CHAOWK(tp);
    movement = GET_MOVE_WORK(tp);
    switch (behavior->Mode)
    {
    case 0:
        AL_FixPosition(tp);
        AL_SetMotionLink(tp, 191);
        AL_FaceSetEye(tp, 4, -1);
        AL_RaceKarimonoReservePosition(tp);
        GET_CHAOWK(tp)->ChaoFlag &= ~0x8000;
        behavior->Mode++;
        behavior->Timer = 0;
    case 1:
        break;
    }
    MOV_TurnToAimPos(tp, 256);
    if (AL_Dist2FromAim(tp) < 225.0f)
    {
        front = AL_RaceGetKarimonoQueueFront(chao->AimNum);
        if (front != tp) AL_SetBehavior(tp, ALBHV_RaceWaitForKarimonoPosition);
        if (AL_Dist2FromAim(tp) < 4.0f) AL_SetBehavior(tp, ALBHV_RacePresentKarimono);
    }
    if (movement->Flag & 1024)
    {
        movement->Acc.x = 0.8f * (ChaoGlobal.WalkAcc * njSin(work->ang.y));
        movement->Acc.z = 0.8f * (ChaoGlobal.WalkAcc * njCos(work->ang.y));
    }
    speed = njScalor(&movement->Velo);
    AL_SetMotionSpd(tp, 18.0f * speed);
    AL_Brake(tp, 0.9f);
    if (!AL_MoveHoldingObject(tp)) AL_SetBehavior(tp, ALBHV_RaceRun);
    return 0;
}
/** Hold the item while waiting for the front of the judging queue. */
s32 ALBHV_RaceWaitForKarimonoPosition(task *tp)
{
    chaowk *chao = GET_CHAOWK(tp);
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    chaowk *work = GET_CHAOWK(tp);
    MOVE_WORK *movement = GET_MOVE_WORK(tp);
    task *front;
    switch (behavior->Mode)
    {
    case 0:
        AL_FixPosition(tp);
        AL_SetMotionLink(tp, 190);
        behavior->Mode++;
        behavior->Timer = 0;
    case 1:
        break;
    }
    front = AL_RaceGetKarimonoQueueFront(chao->AimNum);
    if (front == tp) AL_SetBehavior(tp, ALBHV_RaceCarryKarimonoToPosition);
    AL_Brake(tp, 0.9f);
    if (!AL_MoveHoldingObject(tp)) AL_SetBehavior(tp, ALBHV_RaceRun);
    return 0;
}
/** Present the item and resume racing after the success pose or wrong-answer penalty. */
s32 ALBHV_RacePresentKarimono(task *tp)
{
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    chaowk *work = GET_CHAOWK(tp);
    MOVE_WORK *movement = GET_MOVE_WORK(tp);
    NJS_VECTOR velocity;
    switch (behavior->Mode)
    {
    case 0:
        AL_FixPosition(tp);
        AL_SetMotionLink(tp, 190);
        ChaostgraceAlRaceLifecycleSignedWordValues_01[GET_CHAOWK(tp)->AimNum] = 1;
        AL_FaceSetEye(tp, 4, -1);
        behavior->Mode++;
        behavior->Timer = 0;
    case 1:
        break;
    }
    if (AL_IsHitKindWithNum(tp, 1, 200) != 0)
    {
        AL_SetBehaviorWithTimer(tp, AL_RacePodiumPlacePose, 120);
        AL_SetNextBehavior(tp, ALBHV_RaceRun);
    }
    if (AL_IsHitKindWithNum(tp, 1, 195) != 0)
    {
        velocity.x = 0.2f * njSin(work->ang.y + 32768);
        velocity.y = 1.0f;
        velocity.z = 0.2f * njCos(work->ang.y + 32768);
        MOV_SetVelo(tp, &velocity);
        AL_SetBehaviorWithTimer(tp, AL_RaceReactToWrongAnswer, 500);
        AL_SetNextBehavior(tp, ALBHV_RaceRun);
    }
    AL_Brake(tp, 0.9f);
    if (!AL_MoveHoldingObject(tp)) AL_SetBehavior(tp, ALBHV_RaceRun);
    return 0;
}

s32 AL_RaceReactToWrongAnswer(task *tp)
{
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    chaowk *work = GET_CHAOWK(tp);
    MOVE_WORK *movement = GET_MOVE_WORK(tp);
    switch (behavior->Mode)
    {
    case 0:
        AL_SetMotionLink(tp, 568);
        AL_FaceSetEye(tp, 1, -1);
        AL_FaceSetMouth(tp, 8, -1);
        AL_IconSet(tp, 5, 300);
        behavior->Mode++;
        behavior->Timer = 0;
    case 1:
        break;
    }
    AL_Brake(tp, 0.9f);
    return 0;
}

s32 AL_RaceReactToPitfall(task *tp)
{
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    chaowk *work = GET_CHAOWK(tp);
    MOVE_WORK *movement = GET_MOVE_WORK(tp);
    switch (behavior->Mode)
    {
    case 0:
        AL_SetMotionLink(tp, 568);
        AL_FaceSetEye(tp, 1, -1);
        AL_FaceSetMouth(tp, 8, -1);
        AL_IconSet(tp, 5, 300);
        behavior->Mode++;
        behavior->Timer = 0;
    case 1:
        break;
    }
    AL_Brake(tp, 0.9f);
    return 0;
}


#include <samt/core.h>
#include <samt/sonic/chao/chao.h>
#include <samt/sonic/chao/al_chao_info.h>
#include <samt/sonic/chao/al_motion.h>
#include <samt/sonic/move.h>

s32 AL_RacePodiumPlacePose(task *tp)
{
    chaowk *chao = GET_CHAOWK(tp);
    AL_BEHAVIOR *behavior = &chao->Behavior;
    taskwk *work = tp->twp;
    MOVE_WORK *movement = GET_MOVE_WORK(tp);
    switch (behavior->Mode) {
    case 0:
        AL_SetMotionLink(tp, 492);
        behavior->Mode++;
        behavior->Timer = 0;
        if (chao->pParamGC->body.FormNum == 3)
            SetMotionLink(&chao->MiniMotionCtrl, 0);
        break;
    case 1:
        break;
    }
    return 0;
}

s32 AL_RaceOtherFinisherPose(task *tp)
{
    chaowk *chao = GET_CHAOWK(tp);
    AL_BEHAVIOR *behavior = &chao->Behavior;
    taskwk *work = tp->twp;
    MOVE_WORK *movement = GET_MOVE_WORK(tp);
    switch (behavior->Mode) {
    case 0:
        AL_SetMotionLink(tp, 574);
        GET_CHAOWK(tp)->ChaoFlag &= ~0x40;
        GET_CHAOWK(tp)->ChaoFlag |= 0x80;
        behavior->Mode++;
        behavior->Timer = 0;
        if (chao->pParamGC->body.FormNum == 3)
            SetMotionLink(&chao->MiniMotionCtrl, 0);
        break;
    case 1:
        break;
    }
    return 0;
}
