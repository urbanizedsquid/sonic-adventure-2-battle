/** Garden fruit behavior covers noticing fruit, claiming it and reacting to its taste. */
#include <include/chao/shared/al_behavior/albhv_food.h>
#include <include/chao/shared/al_world.h>
#include <include/chao/shared/al_hold.h>
#include <include/chao/shared/al_face.h>
#include <include/chao/shared/al_motion.h>
#include <include/chao/shared/al_emotion.h>
#include <include/chao/shared/al_parameter.h>
#include <samt/sonic/chao/al_global.h>
#include <samt/sonic/chao/alo_fruit.h>
#include <samt/sonic/player.h>
#include <stl/stddef.h>
#include <stl/stdlib.h>
task *AL_GetFoundFruitTask(task *tp);
s32 AL_GetFruitKind(task *tp);
#include <chao/shared/albhv_common.h>
s32 ALBHV_Sleep(task *tp);
s32 ALBHV_StandUp(task *tp);

#include <include/chao/shared/al_stage_lifecycle.h>
s8 SE_CallAtPoint(s32 sound, const void *owner, s32 priority, s16 volume, const NJS_POINT3 *position);
task *CCL_SearchHitKindTask(task *tp, u8 kind);
s32 MOV_TurnToAimPos(task *tp, s32 speed);
void MOV_SetAimPos(task *tp, const NJS_POINT3 *position);
void MOV_SetVelo(task *tp, const NJS_VECTOR *velocity);
void AL_DelayParameterFukidasiClose(task *tp);
void AL_CreateParameterFukidasi(task *tp);
void AL_ClearIntention(task *tp);
void AL_CloseParameterFukidasi(task *tp);


typedef char food_behavior_size[sizeof(AL_BEHAVIOR) == 0x35C ? 1 : -1];
typedef char food_behavior_offset[offsetof(chaowk, Behavior) == 0x1B4 ? 1 : -1];
typedef char food_parameter_offset[offsetof(chaowk, pParamGC) == 0x5C ? 1 : -1];
typedef char food_taste_offset[offsetof(CHAO_PARAM_GC, emotion.Taste) == 0x157 ? 1 : -1];
typedef char food_entry_task_offset[offsetof(ALW_ENTRY_WORK, tp) == 0x3C ? 1 : -1];
typedef char food_entry_size[sizeof(ALW_ENTRY_WORK) == 0x48 ? 1 : -1];
typedef char food_dislike_offset[offsetof(CHAO_GLOBAL, FruitDislikeSubAttr) == 0xCC ? 1 : -1];
typedef char food_pakuri_offset[offsetof(CHAO_GLOBAL, FruitPakuriSubAttr) == 0xD0 ? 1 : -1];
typedef char food_hunger_offset[offsetof(CHAO_GLOBAL, ParamSubHunger) == 0x15E ? 1 : -1];
/** Interrupt the current activity when an unheld fruit comes within reach. */
BOOL AL_CheckNearbyFruit(task *tp)
{
    BHV_FUNC behavior = AL_GetBehavior(tp);
    task *fruit;
    if (behavior == ALBHV_Eat || behavior == ALBHV_Sleep || behavior == ALBHV_TurnToFruit) return 0;
    fruit = CCL_SearchHitKindTask(tp, 131);
    if (fruit && !ALW_IsHeld(fruit)) {
        MOV_SetAimPos(tp, &fruit->twp->pos);
        AL_SetBehavior(tp, ALBHV_TurnToFruit);
        return 1;
    }
    return 0;
}
/** Face nearby fruit before taking it and opening the stat bubble. */
s32 ALBHV_TurnToFruit(task *tp)
{
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    task *fruit;
    switch (behavior->Mode) {
    case 0:
        AL_SetMotionLinkStep(tp, 202, 15);
        ++behavior->Mode;
        behavior->Timer = 60;
        break;
    }
    if (MOV_TurnToAimPos(tp, 1536) < 182) {
        fruit = CCL_SearchHitKindTask(tp, 131);
        if (fruit) {
            if (!ALW_IsHeld(fruit)) {
                StopHoldingTaskP(0);
                AL_GrabObjectBothHands(tp, fruit);
                AL_SetBehavior(tp, ALBHV_Eat);
                AL_CreateParameterFukidasi(tp);
            }
        }
        else if (behavior->Timer-- <= 0) {
            do {
                if (!AL_IsStageChanging()) SE_CallAtPoint(24631, 0, 0, 110, &tp->twp->pos);
            }
            while (0);
            return 1;
        }
    }
    return 0;
}
/** Handle bites, taste reactions and the stat bubble while the Chao holds the fruit. */
s32 ALBHV_Eat(task *tp)
{
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    u8 padHigh[16]; // stack padding
    NJS_VECTOR velocity;
    u8 padLow[8]; // stack padding
    switch (behavior->Mode) {
    case 0:
        AL_SetMotionLink(tp, 169);
        behavior->Mode = 1;
        behavior->SubTimer = 100 + (u16)(300.0f * njRandom());
    case 1:
        if (AL_IsMotionEnd(tp)) {
            ALW_ENTRY_WORK *entry = ALW_IsCommunicationEX(tp, 3);
            task *fruit = NULL;
            if (entry) fruit = entry->tp;
            if (AL_EmotionGetValue2(tp, EM_PER_GLUTTON) >= 0 || AL_EmotionGetValue2(tp, EM_PER_CURIOSITY) >= 0 || AL_EmotionGetValue2(tp, EM_ST_HUNGER) > 5000) {
                if (njRandom() > 0.5f) {
                    AL_SetMotionLink(tp, 180);
                    behavior->Mode = 2;
                    behavior->SubTimer = 120;
                }
                else behavior->Mode = 4;
            }
            else behavior->Mode = 4;
            if (fruit) {
                switch (AL_GetFruitKind(fruit)) {
                case FRUIT_HERO:
                    if (AL_IsDark2(tp)) {
                        do {
                            behavior->Mode = 9;
                            AL_ParameterAddUserLike(tp, -1, -ChaoGlobal.FruitDislikeSubAttr);
                            if (!AL_IsStageChanging()) SE_CallAtPoint(24634, 0, 0, 110, &tp->twp->pos);
                        }
                        while (0);
                    }
                    break;
                case FRUIT_DARK:
                    if (AL_IsHero2(tp)) {
                        do {
                            behavior->Mode = 9;
                            AL_ParameterAddUserLike(tp, -1, -ChaoGlobal.FruitDislikeSubAttr);
                            if (!AL_IsStageChanging()) SE_CallAtPoint(24634, 0, 0, 110, &tp->twp->pos);
                        }
                        while (0);
                    }
                    break;
                case FRUIT_MARU:
                    switch (GET_CHAOWK(tp)->pParamGC->emotion.Taste) {
                    case 2: case 4: do {
                            behavior->Mode = 9;
                            AL_ParameterAddUserLike(tp, -1, -ChaoGlobal.FruitDislikeSubAttr);
                            if (!AL_IsStageChanging()) SE_CallAtPoint(24634, 0, 0, 110, &tp->twp->pos);
                        }
                        while (0);
                        break;
                    }
                    break;
                case FRUIT_SANKAKU:
                    switch (GET_CHAOWK(tp)->pParamGC->emotion.Taste) {
                    case 0: case 5: do {
                            behavior->Mode = 9;
                            AL_ParameterAddUserLike(tp, -1, -ChaoGlobal.FruitDislikeSubAttr);
                            if (!AL_IsStageChanging()) SE_CallAtPoint(24634, 0, 0, 110, &tp->twp->pos);
                        }
                        while (0);
                        break;
                    }
                    break;
                case FRUIT_SIKAKU:
                    switch (GET_CHAOWK(tp)->pParamGC->emotion.Taste) {
                    case 1: case 3: do {
                            behavior->Mode = 9;
                            AL_ParameterAddUserLike(tp, -1, -ChaoGlobal.FruitDislikeSubAttr);
                            if (!AL_IsStageChanging()) SE_CallAtPoint(24634, 0, 0, 110, &tp->twp->pos);
                        }
                        while (0);
                        break;
                    }
                    break;
                }
            }
        }
        break;
    case 2:
        if (behavior->SubTimer > 0) --behavior->SubTimer;
        else if (AL_IsMotionEnd(tp)) {
            behavior->SubTimer = 60;
            AL_SetMotionLink(tp, 182);
            AL_FaceSetChangeEye(tp, 4);
            behavior->Mode = 3;
            do {
                if (!AL_IsStageChanging()) SE_CallAtPoint(24633, 0, 0, 110, &tp->twp->pos);
            }
            while (0);
        }
        break;
    case 3:
        if (behavior->SubTimer > 0) --behavior->SubTimer;
        else if (AL_IsMotionEnd(tp)) behavior->Mode = 4;
        break;
    case 4:
        switch (AL_BehaviorGetFreeWork(tp)) {
        case 0:
            if (AL_EmotionGetValue2(tp, EM_PER_GLUTTON) > 50 || AL_EmotionGetValue2(tp, EM_ST_HUNGER) > 8000) {
                AL_SetMotionLink(tp, 179);
                AL_BehaviorSetFreeWork(tp, 1);
                do {
                    if (!AL_IsStageChanging()) SE_CallAtPoint(24636, 0, 0, 110, &tp->twp->pos);
                }
                while (0);
            }
            else {
                AL_SetMotionLink(tp, 175);
                AL_BehaviorSetFreeWork(tp, 2);
                do {
                    if (!AL_IsStageChanging()) SE_CallAtPoint(24635, 0, 0, 110, &tp->twp->pos);
                }
                while (0);
            }
            break;
        case 2:
            AL_SetMotionLink(tp, 175);
            do {
                if (!AL_IsStageChanging()) SE_CallAtPoint(24635, 0, 0, 110, &tp->twp->pos);
            }
            while (0);
            break;
        case 1:
            AL_SetMotionLink(tp, 179);
            do {
                if (!AL_IsStageChanging()) SE_CallAtPoint(24636, 0, 0, 110, &tp->twp->pos);
            }
            while (0);
            break;
        }
        behavior->Mode = 6;
        AL_FaceSetChangeEye(tp, 4);
    case 6:
        ALW_SendCommand(tp, ALW_CMD_EAT);
        if ((s16)ALW_ReceiveCommand(tp) == ALW_CMD_FINISH) {
            behavior->SubTimer = 180 + (u16)(njRandom() * 200.0f);
            AL_SetMotionLinkStep(tp, 165, 60);
            behavior->Mode = 11;
            ALW_CommunicationOff(tp);
            AL_DelayParameterFukidasiClose(tp);
            AL_FaceSetChangeEye(tp, 4);
            AL_FaceSetChangeMouth(tp, 2);
            do {
                if (!AL_IsStageChanging()) SE_CallAtPoint(24642, 0, 0, 110, &tp->twp->pos);
            }
            while (0);
        }
        else {
            if (--behavior->SubTimer <= 0) {
                if (AL_EmotionGetValue2(tp, EM_PER_GLUTTON) > 50 && njRandom() < 0.4f) {
                    AL_SetMotionLink(tp, 183);
                    behavior->SubTimer = 2 + (u16)(njRandom() * 5.0f);
                    behavior->Mode = 5;
                    do {
                        if (!AL_IsStageChanging()) SE_CallAtPoint(24637, 0, 0, 110, &tp->twp->pos);
                    }
                    while (0);
                    AL_FaceSetChangeEye(tp, 1);
                }
                else {
                    if (njRandom() < 0.5f) AL_SetMotionLink(tp, 177);
                    else AL_SetMotionLink(tp, 176);
                    if (njRandom() < 0.3f) behavior->SubTimer = 10;
                    else behavior->SubTimer = 40 + (u16)(njRandom() * 200.0f);
                    AL_FaceSetChangeEye(tp, 0);
                    behavior->Mode = 7;
                }
            }
            if (AL_IsEmotionTimerReset(tp)) {
                AL_EmotionAdd(tp, EM_ST_HUNGER, -ChaoGlobal.ParamSubHunger);
                AL_EmotionAdd(tp, EM_ST_TIRE, -ChaoGlobal.ParamSubHunger);
                if (AL_EmotionGetValue2(tp, EM_ST_HUNGER) <= 0) behavior->Mode = 9;
            }
        }
        break;
    case 5:
        if (AL_IsMotionEnd(tp) && --behavior->SubTimer <= 0) {
            AL_SetMotionLink(tp, 173);
            behavior->Mode = 8;
        }
        break;
    case 7:
        if (AL_IsMotionEnd(tp) && --behavior->SubTimer <= 0) {
            if (njRandom() < 0.65f) {
                AL_SetMotionLink(tp, 173);
                behavior->Mode = 8;
            }
            else {
                switch (AL_GetMotionNum(tp)) {
                case 177: AL_SetMotionLinkStep(tp, 176, 25);
                    break;
                case 176: AL_SetMotionLinkStep(tp, 177, 25);
                    break;
                }
                if (njRandom() < 0.3f) behavior->SubTimer = 10;
                else behavior->SubTimer = 40 + (u16)(njRandom() * 200.0f);
            }
        }
        break;
    case 8:
        if (AL_IsMotionEnd(tp)) {
            behavior->Mode = 4;
            behavior->SubTimer = 180 + (u16)(njRandom() * 400.0f);
        }
        break;
    case 9:
        AL_SetMotionLink(tp, 186);
        behavior->Mode = 10;
    case 10:
        if (AL_GetMotionNum(tp) == 186 && AL_GetMotionFrame(tp) > 4.0f) {
            ALW_ENTRY_WORK *entry = ALW_IsCommunication(tp);
            behavior->Mode = 13;
            if (entry) {
                task *fruit = entry->tp;
                Angle angle = tp->twp->ang.y + 29127;
                velocity.x = 0.3f * njSin(angle);
                velocity.y = 0.7f;
                velocity.z = 0.3f * njCos(angle);
                MOV_SetVelo(fruit, &velocity);
            }
            AL_CloseParameterFukidasi(tp);
            ALW_CommunicationOff(tp);
        }
        break;
    case 11:
        if (behavior->SubTimer-- <= 0) {
            if (njRandom() < 0.6f) {
                AL_SetMotionLink(tp, 166);
                behavior->Mode = 12;
                behavior->Timer = 0;
                behavior->SubTimer = 0;
                AL_FaceSetChangeEye(tp, 4);
                AL_FaceSetChangeMouth(tp, 2);
            }
            else if (njRandom() < 0.2f) {
                AL_SetMotionLink(tp, 82);
                behavior->Mode = 13;
            }
            else {
                AL_ClearIntention(tp);
                return 1;
            }
        }
        break;
    case 12:
        if (AL_IsMotionEnd(tp)) {
            AL_SetMotionLink(tp, 165);
            behavior->Mode = 11;
            behavior->SubTimer = 60 + (u16)(njRandom() * 100.0f);
            AL_FaceSetChangeEye(tp, 0);
            AL_FaceSetChangeMouth(tp, 3);
        }
        break;
    case 13:
        if (AL_IsMotionStop(tp)) {
            AL_ClearIntention(tp);
            return 1;
        }
        break;
    }
    if (!AL_MoveHoldingObject(tp)) {
        if ((s16)ALW_ReceiveCommand(tp) == ALW_CMD_BYE) {
            AL_ParameterAddUserLike(tp, -1, -ChaoGlobal.FruitPakuriSubAttr);
            AL_EmotionAdd(tp, EM_MD_ANGER, 200);
            AL_EmotionAdd(tp, EM_MD_SORROW, 200);
            AL_CloseParameterFukidasi(tp);
        }
        return 1;
    }
    return 0;
}
/** Take the targeted fruit after the reach animation if no other Chao has claimed it. */
s32 ALBHV_PickUpFruit(task *tp)
{
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    task *fruit;
    switch (behavior->Mode) {
    case 0:
        AL_SetMotionLink(tp, 188);
        if (!AL_IsStageChanging()) SE_CallAtPoint(4097, 0, 0, 0, &tp->twp->pos);
        behavior->LimitTimer = 1800;
        ++behavior->Mode;
        break;
    case 1:
        if (AL_IsMotionEnd(tp)) {
            fruit = ALW_GetLockOnTask(tp);
            if (!ALW_IsSheAttentionOtherOne(tp, fruit)) {
                AL_GrabObjectBothHands(tp, fruit);
                AL_MoveHoldingObject(tp);
                ++behavior->Mode;
                behavior->Timer = 0;
                behavior->SubTimer = 0;
            }
        }
    case 2:
        AL_MoveHoldingObject(tp);
        if (AL_IsMotionEnd(tp)) return 1;
        break;
    }
    if (--behavior->LimitTimer <= 0) return 3;
    return 0;
}
/** Queue noticing, approaching, picking up and eating an available fruit. */
s32 ALBHV_GoToEat(task *tp)
{
    task *fruit = AL_GetFoundFruitTask(tp);
    s32 attention;
    if (fruit) {
        attention = ALW_IsSheAttentionOtherOne(tp, fruit);
        if (!attention) {
            ALW_LockOn(tp, fruit);
            AL_SetBehavior(tp, ALBHV_StandUp);
            AL_SetNextBehavior(tp, ALBHV_Notice);
            AL_SetNextBehavior(tp, ALBHV_ApproachLockOn);
            AL_SetNextBehavior(tp, ALBHV_PickUpFruit);
            AL_SetNextBehavior(tp, ALBHV_Eat);
            attention = 0;
        }
    }
    else attention = 1;
    return attention;
}
