/** Chao behavior sequences and the garden events that can interrupt them. */
#include <samt/sonic/chao/al_behavior.h>

#include "include/chao/shared/al_control.h"
#include "include/chao/shared/al_face.h"
#include "include/chao/shared/al_motion.h"
#include <samt/sonic/chao/al_intention.h>
#include <samt/sonic/chao/al_world.h>
#include <stl/stddef.h>

void AL_IntentionCheckInterrupt(task *tp);
void AL_IntervalTimerControl(task *tp);
u16 AL_GetIntention(task *tp);
void AL_CalcIntention(task *tp);
void AL_DecideBehavior(task *tp, int intention);
s32 ALBHV_Think(task *tp);
s32 ALBHV_Mayu(task *tp);
s32 ALBHV_Dead(task *tp);
s32 ALBHV_Sleep(task *tp);
s32 ALBHV_SitSleep(task *tp);
BOOL AL_CheckWater(task *tp);
BOOL AL_CheckWhistle(task *tp);
BOOL AL_CheckBallChase(task *tp);
BOOL AL_DecideBehaviorPickUpObakeHead(task *tp);
BOOL AL_DecideBehaviorPickUpSeed(task *tp);
BOOL AL_CheckNearbyFruit(task *tp);
BOOL AL_DecideBehaviorCapture(task *tp);
BOOL AL_CheckKusaiReaction(task *tp);
BOOL AL_DecideBehaviorDakko(task *tp);
BOOL AL_CheckPetting(task *tp);
BOOL AL_CheckDamageHit(task *tp);
void ALW_SendCommand(task *tp, s32 command);
void AL_CloseParameterFukidasi(task *tp);
void AL_RemoveItemAll(task *tp);
void AL_IconReset(task *tp);

typedef char behavior_work_offset[offsetof(chaowk, Behavior) == 0x1B4 ? 1 : -1];
typedef char behavior_flags_offset[offsetof(chaowk, ChaoFlag) == 0xA0 ? 1 : -1];
typedef char behavior_free_offset[offsetof(AL_BEHAVIOR, FreeWork) == 0x268 ? 1 : -1];
typedef char behavior_work_size[sizeof(AL_BEHAVIOR) == 0x35C ? 1 : -1];
typedef char behavior_current_offset[offsetof(AL_BEHAVIOR, CurrBhvFuncNum) == 0x284 ? 1 : -1];
typedef char behavior_callbacks_offset[offsetof(AL_BEHAVIOR, BhvFuncList) == 0x288 ? 1 : -1];
typedef char behavior_timers_offset[offsetof(AL_BEHAVIOR, ReserveTimerList) == 0x2C8 ? 1 : -1];
// Disable collision on entry and restore it when the eject timer returns the Chao to thinking.
s32 ALBHV_OdekakeEject(task *tp)
{
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;

    switch (behavior->Mode) {
    case 0:
        AL_SetMotionLink(tp, 0);
        behavior->Mode++;
        GET_CHAOWK(tp)->ChaoFlag &= ~CHAO_FLAGS_HaveCollision;
        break;
    }
    if (behavior->Timer++ > 60) {
        GET_CHAOWK(tp)->ChaoFlag |= CHAO_FLAGS_HaveCollision;
        AL_SetBehavior(tp, ALBHV_Think);
        return BHV_RET_FINISH;
    }
    return BHV_RET_CONTINUE;
}
// Start motion zero and disable collision when the thrown behavior begins.
s32 ALBHV_OsanpoThrown(task *tp)
{
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;

    switch (behavior->Mode) {
    case 0:
        AL_SetMotionLink(tp, 0);
        behavior->Mode++;
        GET_CHAOWK(tp)->ChaoFlag &= ~CHAO_FLAGS_HaveCollision;
        break;
    }
    return BHV_RET_CONTINUE;
}
// Release temporary tasks and items, restore movement and collision, and reset the face when the behavior changes.
void AL_BehaviorResetParameter(task *tp)
{
    chaowk *work = GET_CHAOWK(tp);
    AL_BEHAVIOR *behavior = &work->Behavior;

    work->pitch = 0;
    AL_RemoveItemAll(tp);
    if (behavior->BhvFuncList[0] != behavior->PrevFunc) {
        AL_FaceReturnDefaultEye(tp);
        AL_FaceReturnDefaultMouth(tp);
    }
    AL_IconReset(tp);
    if (work->pAnytask) {
        FreeTask(work->pAnytask);
        work->pAnytask = NULL;
    }
    if (work->pBooktask) {
        FreeTask(work->pBooktask);
        work->pBooktask = NULL;
    }
    GET_CHAOWK(tp)->ChaoFlag |= CHAO_FLAGS_HaveCollision;
    AL_EnablePushOut(tp);
    AL_ReleasePosition(tp);
    AL_EnableTouch(tp);
    GET_CHAOWK(tp)->ChaoFlag |= CHAO_FLAGS_UseMove;
}

BHV_FUNC AL_GetBehavior(task *tp)
{
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    return behavior->BhvFuncList[behavior->CurrBhvFuncNum];
}
// Clear both mode timers and restore the behavior limit to 3600.
void AL_ResetBehaviorWork(AL_BEHAVIOR *behavior)
{
    behavior->Mode = 0;
    behavior->SubMode = 0;
    behavior->Timer = 0;
    behavior->SubTimer = 0;
    behavior->LimitTimer = 3600;
}

void AL_SetBehavior(task *tp, BHV_FUNC next)
{
    AL_SetBehaviorWithTimer(tp, next, -1);
}
/** Replace the action sequence and remember the previous callback so it can be restored. */
void AL_SetBehaviorWithTimer(task *tp, BHV_FUNC next, int timer)
{
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    s32 i;

    AL_ResetBehaviorWork(behavior);
    behavior->PrevFunc = behavior->BhvFuncList[behavior->CurrBhvFuncNum];
    for (i = 0; i < 16; i++)
        behavior->BhvFuncList[i] = NULL;
    behavior->nbBhvFuncEntry = 1;
    behavior->CurrBhvFuncNum = 0;
    behavior->BhvFuncList[0] = next;
    behavior->ReserveTimerList[0] = timer;
    behavior->FreeWork = 0;
    ALW_SendCommand(tp, ALW_CMD_CHANGE);
    AL_BehaviorResetParameter(tp);
}

void AL_SetNextBehavior(task *tp, BHV_FUNC next)
{
    AL_SetNextBehaviorWithTimer(tp, next, -1);
}
// Append the behavior and its timer while the queue has fewer than 15 entries.
void AL_SetNextBehaviorWithTimer(task *tp, BHV_FUNC next, int timer)
{
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;

    if (behavior->nbBhvFuncEntry < 15) {
        behavior->BhvFuncList[behavior->nbBhvFuncEntry] = next;
        behavior->ReserveTimerList[behavior->nbBhvFuncEntry] = timer;
        behavior->nbBhvFuncEntry++;
    }
}
// Reset the timers and report whether the next queue entry has a behavior.
BOOL AL_AdvanceBehaviorQueue(task *tp)
{
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;

    AL_ResetBehaviorWork(behavior);
    behavior->PrevFunc = behavior->BhvFuncList[behavior->CurrBhvFuncNum];
    behavior->CurrBhvFuncNum++;
    behavior->nbBhvFuncEntry--;
    if (behavior->BhvFuncList[behavior->CurrBhvFuncNum])
        return TRUE;
    else
        return FALSE;
}
/** Restore the previous action after an interruption and restart its behavior state. */
void AL_ReturnBehavior(task *tp)
{
    u8 stackPadding[8]; // stack padding
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    BHV_FUNC current;

    AL_ResetBehaviorWork(behavior);
    current = behavior->BhvFuncList[behavior->CurrBhvFuncNum];
    behavior->BhvFuncList[behavior->CurrBhvFuncNum] = behavior->PrevFunc;
    behavior->PrevFunc = current;
    behavior->FreeWork = 0;
    ALW_SendCommand(tp, ALW_CMD_CHANGE);
    AL_BehaviorResetParameter(tp);
    behavior->InterruptFlag = 0;
}

void AL_BehaviorSetFreeWork(task *tp, s32 value)
{
    GET_CHAOWK(tp)->Behavior.FreeWork = value;
}

s32 AL_BehaviorGetFreeWork(task *tp)
{
    return GET_CHAOWK(tp)->Behavior.FreeWork;
}
// Start thinking at the current position with an 80-unit movement radius and cleared intention timers.
void AL_BehaviorInit(task *tp)
{
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    int i;

    behavior->Mode = 0;
    behavior->Timer = 0;
    behavior->SubTimer = 0;
    behavior->MoveRadius = 80.0f;
    behavior->BasePos = GET_CHAOWK(tp)->pos;
    AL_SetBehavior(tp, ALBHV_Think);
    for (i = 0; i < NB_INTENTION; i++)
        behavior->IntentionTimer[i] = 0;
}

void AL_BehaviorExit(task *tp)
{
}
/** React to water, nearby objects, or player contact, with fewer interruptions while sleeping. */
void AL_BehaviorCheckInterrupt(task *tp)
{
    BOOL interrupted = FALSE;
    BHV_FUNC current = AL_GetBehavior(tp);
    BOOL keepParameter = FALSE;

    if (current == ALBHV_Mayu || current == ALBHV_Dead)
        return;
    if (AL_CheckWater(tp)) {
        interrupted = TRUE;
    } else if (current != ALBHV_Sleep && current != ALBHV_SitSleep) {
        if (AL_CheckWhistle(tp)) interrupted = TRUE;
        if (AL_CheckBallChase(tp)) interrupted = TRUE;
        if (AL_DecideBehaviorPickUpObakeHead(tp)) interrupted = TRUE;
        if (AL_DecideBehaviorPickUpSeed(tp)) interrupted = TRUE;
        if (AL_CheckNearbyFruit(tp)) interrupted = TRUE;
        if (AL_DecideBehaviorCapture(tp)) interrupted = TRUE;
        if (AL_CheckKusaiReaction(tp)) interrupted = TRUE;
    }
    if (AL_DecideBehaviorDakko(tp)) {
        keepParameter = TRUE;
        interrupted = TRUE;
    } else if (AL_CheckPetting(tp)) {
        interrupted = TRUE;
    }
    if (AL_CheckDamageHit(tp)) {
        keepParameter = FALSE;
        interrupted = TRUE;
    }
    if (interrupted) {
        ALW_AttentionOff(tp);
        ALW_CommunicationOff(tp);
        if (!keepParameter)
            AL_CloseParameterFukidasi(tp);
    }
}
/** Run the active behavior and use its result to advance the sequence, think, or select an intention. */
void AL_BehaviorControl(task *tp)
{
    chaowk *work = GET_CHAOWK(tp);
    AL_BEHAVIOR *behavior = &work->Behavior;
    s32 result;

    if (work->ChaoFlag & CHAO_FLAGS_RunBehaviourHandler) {
        if (work->ChaoFlag & CHAO_FLAGS_RunThinkController) {
            AL_BehaviorCheckInterrupt(tp);
            if (behavior->BhvFuncList[behavior->CurrBhvFuncNum])
                result = behavior->BhvFuncList[behavior->CurrBhvFuncNum](tp);
            else
                result = BHV_RET_FINISH;
            if (result == BHV_RET_FINISH) {
                if (!AL_AdvanceBehaviorQueue(tp))
                    AL_SetBehavior(tp, ALBHV_Think);
            } else if (result == BHV_RET_BREAK) {
                AL_SetBehavior(tp, ALBHV_Think);
            }
        } else {
            AL_IntentionCheckInterrupt(tp);
            AL_IntervalTimerControl(tp);
            AL_BehaviorCheckInterrupt(tp);
            if (behavior->BhvFuncList[behavior->CurrBhvFuncNum])
                result = behavior->BhvFuncList[behavior->CurrBhvFuncNum](tp);
            else
                result = BHV_RET_FINISH;
            if (behavior->ReserveTimerList[behavior->CurrBhvFuncNum] > 0) {
                behavior->ReserveTimerList[behavior->CurrBhvFuncNum]--;
                if (behavior->ReserveTimerList[behavior->CurrBhvFuncNum] == 0)
                    result = BHV_RET_FINISH;
            }
            if (result == BHV_RET_THINK) {
                if (AL_GetIntention(tp) == INTENTION_NONE)
                    AL_CalcIntention(tp);
                AL_DecideBehavior(tp, AL_GetIntention(tp));
            } else if (result == BHV_RET_FINISH) {
                if (!AL_AdvanceBehaviorQueue(tp))
                    AL_SetBehavior(tp, ALBHV_Think);
            } else if (result == BHV_RET_BREAK) {
                AL_SetBehavior(tp, ALBHV_Think);
            }
        }
    }
}
