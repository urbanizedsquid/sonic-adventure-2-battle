#include <include/chao/shared/al_garden_map.h>
#include "include/chao/shared/albhv_play.h"
#include "include/chao/shared/albhv_think.h"
#include "include/chao/shared/al_motion.h"
#include "include/chao/shared/al_face.h"
#include "include/chao/shared/al_control.h"
#include "include/chao/shared/al_misc.h"
#include "include/chao/shared/al_world.h"
#include "include/chao/shared/al_intention.h"
#include "include/chao/shared/al_field.h"
#include "include/chao/shared/al_emotion.h"
#include "samt/sonic/chao/al_global.h"
#include "samt/sonic/move.h"
#include "samt/sonic/c_colli.h"
#include <stdlib.h>
size_assert(AL_BEHAVIOR, 0x35C);
size_assert(chaowk, 0x1D74);
extern task *AL_GetSeenToyTask(task *);
extern s32 ALO_RadioGetListeningPosition(NJS_POINT3 *);
extern s32 ALO_TVGetViewingPosition(NJS_POINT3 *);
extern void MOV_SetAimPos(task *, const NJS_POINT3 *);
extern void MOV_SetVelo(task *, const NJS_VECTOR *);
extern int AL_PartsIsMinimalFlagOn_BTL(task *, int);
extern s32 ALBHV_StandUp(task *);
#include <chao/shared/albhv_common.h>





extern task *alGardenRadioTask;
extern task *alGardenTelevisionTask;
// Vary the viewing pose on a timer and wind down when the TV field disappears.
s32 ALBHV_WatchTV(task *tp)
{
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    switch (behavior->Mode) {
    case 0: {
        f32 random = njRandom();
        if (random < 0.3f)
            AL_SetMotionLink(tp, 62);
        else if (random < 0.7f)
            AL_SetMotionLink(tp, 63);
        else
            AL_SetMotionLink(tp, 459);
        if (AL_PartsIsMinimalFlagOn_BTL(tp, 9) && njRandom() < 0.3f && AL_GetMotionNum(tp) != 58 &&
            AL_GetMotionNum(tp) != 60) {
            if (njRandom() < 0.5f)
                AL_SetMotionLink(tp, 58);
            else
                AL_SetMotionLink(tp, 60);
        }
        if (njRandom() < 0.5f)
            AL_FaceSetEye(tp, 4, -1);
        else
            AL_FaceReturnDefaultEye(tp);
        if (njRandom() < 0.5f)
            AL_FaceSetMouth(tp, 3, -1);
        else
            AL_FaceReturnDefaultMouth(tp);
        behavior->Timer = (u16)(300 + (s32)(301.0f * njRandom()));
        ++behavior->Mode;
    }
    case 1:
        if (behavior->Timer-- <= 0)
            behavior->Mode = 0;
        if (!AL_IsHitKindWithNum(tp, 1, 201)) {
            AL_SetMotionLink(tp, 573);
            behavior->Timer = (u16)(120 + (s32)(91.0f * njRandom()));
            behavior->Mode = 2;
        }
        break;
    case 2:
        if (behavior->Timer-- <= 0) {
            AL_SetIntervalTimer(tp, 8, (u16)(1800 + (s32)(1801.0f * njRandom())));
            return 1;
        }
        break;
    }
    return 0;
}
// Change listening poses while the radio field is present, then wait before leaving.
s32 ALBHV_ListenToRadio(task *tp)
{
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    switch (behavior->Mode) {
    case 0: {
        f32 random = njRandom();
        if (random < 0.3f)
            AL_SetMotionLink(tp, 62);
        else if (random < 0.7f)
            AL_SetMotionLink(tp, 63);
        else
            AL_SetMotionLink(tp, 459);
        if (AL_PartsIsMinimalFlagOn_BTL(tp, 9) && njRandom() < 0.3f && AL_GetMotionNum(tp) != 58 &&
            AL_GetMotionNum(tp) != 60) {
            if (njRandom() < 0.5f)
                AL_SetMotionLink(tp, 58);
            else
                AL_SetMotionLink(tp, 60);
        }
        if (njRandom() < 0.5f)
            AL_FaceSetEye(tp, 4, -1);
        else
            AL_FaceReturnDefaultEye(tp);
        if (njRandom() < 0.5f)
            AL_FaceSetMouth(tp, 3, -1);
        else
            AL_FaceReturnDefaultMouth(tp);
        behavior->Timer = (u16)(300 + (s32)(301.0f * njRandom()));
        ++behavior->Mode;
    }
    case 1:
        if (behavior->Timer-- <= 0)
            behavior->Mode = 0;
        if (!AL_IsHitKindWithNum(tp, 1, 202)) {
            AL_SetMotionLink(tp, 573);
            behavior->Timer = (u16)(120 + (s32)(91.0f * njRandom()));
            behavior->Mode = 2;
        }
        break;
    case 2:
        if (behavior->Timer-- <= 0) {
            AL_SetIntervalTimer(tp, 8, (u16)(1800 + (s32)(1801.0f * njRandom())));
            return 1;
        }
        break;
    }
    return 0;
}
// Jump sideways from the horse and finish on landing.
s32 ALBHV_JumpOffHorse(task *tp)
{
    u8 reserved[8]; // stack padding
    chaowk *work = GET_CHAOWK(tp);
    MOVE_WORK *move = GET_MOVE_WORK(tp);
    NJS_VECTOR velocity;
    switch (work->Behavior.Mode) {
    case 0:
        AL_SetMotionSkip(tp, 132);
        velocity.x = 0.3f * njSin(work->ang.y + 0x4000);
        velocity.y = 0.8f;
        velocity.z = 0.3f * njCos(work->ang.y + 0x4000);
        MOV_SetVelo(tp, &velocity);
        AL_FixPosition(tp);
        break;
    }
    if (move->Flag & MOVE_FLAG_FLOOR)
        return 1;
    return 0;
}
// Move into riding position and jump off when the ride timer expires.
s32 ALBHV_RideHorse(task *tp)
{
    chaowk *work = GET_CHAOWK(tp);
    MOVE_WORK *move = GET_MOVE_WORK(tp);
    AL_BEHAVIOR *behavior = &work->Behavior;
    NJS_VECTOR velocity;
    u8 reserved[4]; // stack padding
    switch (behavior->Mode) {
    case 0:
        AL_SetMotionLink(tp, 132);
        if (njRandom() < 0.5f)
            AL_FaceSetEye(tp, 4, -1);
        else
            AL_FaceReturnDefaultEye(tp);
        if (njRandom() < 0.5f)
            AL_FaceSetMouth(tp, 3, -1);
        else
            AL_FaceReturnDefaultMouth(tp);
        AL_FixPosition(tp);
        velocity.x = 0.08f * njSin(work->ang.y);
        velocity.y = 0.65f;
        velocity.z = 0.08f * njCos(work->ang.y);
        MOV_SetVelo(tp, &velocity);
        ++behavior->Mode;
    case 1:
        if (move->Velo.y < 0.0f) {
            AL_SetMotionLinkStep(tp, 344, 30);
            GET_CHAOWK(tp)->ChaoFlag &= ~2;
            behavior->Timer = 29;
            ++behavior->Mode;
        }
        break;
    case 2:
        if (--behavior->Timer <= 0) {
            AL_SetMotionSkip(tp, 345);
            AL_ChildFieldCreateT(tp, 175, &work->pos, 3.5f, 10);
            behavior->Timer = 1800;
            ++behavior->Mode;
        }
        break;
    case 3:
        if (--behavior->Timer <= 0) {
            AL_SetIntervalTimer(tp, 8, (u16)(1800 + (s32)(1801.0f * njRandom())));
            GET_CHAOWK(tp)->ChaoFlag |= 2;
            AL_SetBehavior(tp, ALBHV_JumpOffHorse);
            return 1;
        }
        break;
    }
    {
        ALW_ENTRY_WORK *entry = ALW_IsCommunication(tp);
        if (entry) {
            NJS_POINT3 *position = &work->pos;
            NJS_POINT3 *partner = &entry->tp->twp->pos;
            switch (behavior->Mode) {
            case 2:
            case 3:
                position->x += 0.1f * (partner->x - position->x);
                position->y += 0.1f * (partner->y - position->y);
                position->z += 0.1f * (partner->z - position->z);
            case 1:
                work->ang.y = AdjustAngle(work->ang.y, entry->tp->twp->ang.y, 1024);
                break;
            }
        } else {
            AL_SetBehavior(tp, ALBHV_Think);
            return 1;
        }
    }
    return 0;
}
// Queue touching the TV, moving to its viewing position, and watching it.
s32 ALBHV_ApproachTV(task *tp)
{
    NJS_POINT3 position;
    task *target = AL_GetSeenToyTask(tp);
    if (target && ALO_TVGetViewingPosition(&position)) {
        ALW_LockOn(tp, target);
        MOV_SetAimPos(tp, &position);
        AL_SetBehavior(tp, ALBHV_StandUp);
        AL_SetNextBehavior(tp, ALBHV_Notice);
        AL_SetNextBehavior(tp, ALBHV_ApproachLockOn);
        AL_SetNextBehavior(tp, ALBHV_Touch);
        AL_SetNextBehavior(tp, ALBHV_ApproachAim);
        AL_SetNextBehavior(tp, ALBHV_TurnToLockOn);
        AL_SetNextBehavior(tp, ALBHV_WatchTV);
        return 0;
    }
    return 1;
}
// Queue touching the radio, moving to its listening position, and listening.
s32 ALBHV_ApproachRadio(task *tp)
{
    NJS_POINT3 position;
    task *target = AL_GetSeenToyTask(tp);
    if (target && ALO_RadioGetListeningPosition(&position)) {
        ALW_LockOn(tp, target);
        MOV_SetAimPos(tp, &position);
        AL_SetBehavior(tp, ALBHV_StandUp);
        AL_SetNextBehavior(tp, ALBHV_Notice);
        AL_SetNextBehavior(tp, ALBHV_ApproachLockOn);
        AL_SetNextBehavior(tp, ALBHV_Touch);
        AL_SetNextBehavior(tp, ALBHV_ApproachAim);
        AL_SetNextBehavior(tp, ALBHV_TurnToLockOn);
        AL_SetNextBehavior(tp, ALBHV_ListenToRadio);
        return 0;
    }
    return 1;
}

s32 ALBHV_NoticeBall(task *tp)
{
    /* This toy category only resolves the current target in the original game. */
    AL_GetSeenToyTask(tp);
    return 1;
}

s32 ALBHV_NoticePiano(task *tp)
{
    AL_GetSeenToyTask(tp);
    return 1;
}

s32 ALBHV_NoticeOrgan(task *tp)
{
    AL_GetSeenToyTask(tp);
    return 1;
}
// Approach an available horse, turn toward it, and start the riding behavior.
s32 ALBHV_ApproachHorse(task *tp)
{
    u8 reserved[8]; // stack padding
    task *target = AL_GetSeenToyTask(tp);
    if (target && !ALW_IsSheAttentionOtherOne(tp, target)) {
        MOV_SetAimPos(tp, &target->twp->pos);
        ALW_CommunicationOn(tp, target);
        AL_SetBehavior(tp, ALBHV_StandUp);
        AL_SetNextBehavior(tp, ALBHV_Notice);
        AL_SetNextBehavior(tp, ALBHV_ApproachAim);
        AL_SetNextBehavior(tp, ALBHV_TurnToAim);
        AL_SetNextBehavior(tp, ALBHV_RideHorse);
        return 0;
    }
    return 1;
}
// Queue approaching and touching the box before returning to thought.
s32 ALBHV_ApproachBox(task *tp)
{
    u8 reserved[8]; // stack padding
    task *target = AL_GetSeenToyTask(tp);
    if (target) {
        ALW_LockOn(tp, target);
        AL_SetBehavior(tp, ALBHV_StandUp);
        AL_SetNextBehavior(tp, ALBHV_Notice);
        AL_SetNextBehavior(tp, ALBHV_ApproachLockOn);
        AL_SetNextBehavior(tp, ALBHV_Touch);
        AL_SetNextBehavior(tp, ALBHV_Think);
        return 0;
    }
    return 1;
}
// Score listening to a nearby radio and queue movement to its listening position.
void AL_ScoreBehaviorListenToRadio(task *tp, f32 *maximum)
{
    f32 score = 0.0f;
    u8 reserved[12]; // stack padding
    u32 trigger = ChaoGlobal.IntentionHimaTrigger;
    u32 value = AL_EmotionGetValue2(tp, 12);
    task *field = AL_IsHitKindWithNum(tp, 1, 202);
    NJS_POINT3 position;
    if (*maximum >= 1.0f)
        return;
    if (field) {
        if (value > trigger) {
            if (value < 7000)
                value += 3000;
            score = AL_CalcScoreTypeA(value, trigger);
            score *= ChaoGlobal.IntentionHimaMaxScore;
            AL_ScoreRandomize(&score);
        }
        if (score > *maximum) {
            if (alGardenRadioTask && ALO_RadioGetListeningPosition(&position)) {
                MOV_SetAimPos(tp, &position);
                ALW_LockOn(tp, alGardenRadioTask);
                AL_SetBehavior(tp, ALBHV_StandUp);
                AL_SetNextBehavior(tp, ALBHV_Notice);
                AL_SetNextBehavior(tp, ALBHV_ApproachAim);
                AL_SetNextBehavior(tp, ALBHV_TurnToLockOn);
                AL_SetNextBehavior(tp, ALBHV_ListenToRadio);
            }
            *maximum = 0.99f;
        }
    }
}
// Score watching a nearby TV and queue movement to its viewing position.
void AL_ScoreBehaviorWatchTV(task *tp, f32 *maximum)
{
    f32 score = 0.0f;
    u8 reserved[12]; // stack padding
    u32 trigger = ChaoGlobal.IntentionHimaTrigger;
    u32 value = AL_EmotionGetValue2(tp, 12);
    task *field = AL_IsHitKindWithNum(tp, 1, 201);
    NJS_POINT3 position;
    if (*maximum >= 1.0f)
        return;
    if (field) {
        if (value > trigger) {
            if (value < 7000)
                value += 3000;
            score = AL_CalcScoreTypeA(value, trigger);
            score *= ChaoGlobal.IntentionHimaMaxScore;
            AL_ScoreRandomize(&score);
        }
        if (score > *maximum) {
            if (alGardenTelevisionTask && ALO_TVGetViewingPosition(&position)) {
                MOV_SetAimPos(tp, &position);
                ALW_LockOn(tp, alGardenTelevisionTask);
                AL_SetBehavior(tp, ALBHV_StandUp);
                AL_SetNextBehavior(tp, ALBHV_Notice);
                AL_SetNextBehavior(tp, ALBHV_ApproachAim);
                AL_SetNextBehavior(tp, ALBHV_TurnToLockOn);
                AL_SetNextBehavior(tp, ALBHV_WatchTV);
            }
            *maximum = 0.99f;
        }
    }
}
// Score the visible toy and choose its approach or notice behavior.
void AL_ScoreBehaviorPlayWithToy(task *tp, f32 *maximum)
{
    f32 score = 0.0f;
    u8 reserved[4]; // stack padding
    u32 value = AL_EmotionGetValue2(tp, 12);
    if (!AL_GetIntervalTimer(tp, 8)) {
        task *target = AL_GetSeenToyTask(tp);
        if (target) {
            score = AL_CalcScoreTypeA(value, ChaoGlobal.IntentionHimaTrigger);
            score *= ChaoGlobal.IntentionHimaMaxScore;
            AL_ScoreRandomize(&score);
            if (score > *maximum) {
                switch (GET_ALW_ENTRY_WORK(target)->kind) {
                case 2:
                    AL_SetBehavior(tp, ALBHV_ApproachTV);
                    break;
                case 3:
                    AL_SetBehavior(tp, ALBHV_ApproachRadio);
                    break;
                case 4:
                    AL_SetBehavior(tp, ALBHV_NoticeBall);
                    break;
                case 5:
                    AL_SetBehavior(tp, ALBHV_NoticePiano);
                    break;
                case 6:
                    AL_SetBehavior(tp, ALBHV_NoticeOrgan);
                    break;
                case 7: {
                    s32 kind = AL_GardenMapGetAttribute(&target->twp->pos);
                    if (kind != 1 && kind != 2 && kind == 3)
                        return;
                }
                    AL_SetBehavior(tp, ALBHV_ApproachHorse);
                    break;
                case 8:
                    AL_SetBehavior(tp, ALBHV_ApproachBox);
                    break;
                }
                AL_EmotionAdd(tp, 12, -5000);
                AL_ClearIntention(tp);
                *maximum = score;
            }
        }
    }
}
