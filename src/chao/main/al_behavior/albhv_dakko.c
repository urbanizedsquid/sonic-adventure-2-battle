#include <include/chao/shared/al_behavior/albhv_dakko.h>
#include <include/chao/shared/al_emotion.h>
#include <include/chao/shared/al_face.h>
#include <include/chao/shared/al_icon.h>
#include <include/chao/shared/al_knowledge.h>
#include <include/chao/shared/al_motion.h>
#include <include/chao/shared/al_parameter.h>
#include <samt/sonic/chao/al_behavior.h>
#include <samt/sonic/chao/al_global.h>
#include <samt/sonic/chao/al_parameter_fukidasi.h>
#include <samt/sonic/chao/al_stage.h>
#include <samt/sonic/input.h>
#include <samt/sonic/misc.h>
#include <samt/sonic/move.h>
#include <samt/sonic/player.h>
#include <stl/stddef.h>
#include <stl/stdlib.h>

s32 ALBHV_Think(task *tp);
s32 ALBHV_Thrown(task *tp);
void AL_OpenGardenParameterFukidasi(task *tp);
#include <include/chao/shared/al_stage_lifecycle.h>
s8 SE_CallAtPoint(s32 sound, const void *owner, s32 priority, s16 volume,
                  const NJS_POINT3 *position);
void MOV_SetVelo(task *tp, const NJS_VECTOR *velocity);
void StopHoldingTaskP(s32 player);

typedef char dakko_flag_offset[offsetof(chaowk, flag) == 4 ? 1 : -1];
typedef char dakko_chao_flag_offset[offsetof(chaowk, ChaoFlag) == 0xA0 ? 1 : -1];
typedef char dakko_behavior_offset[offsetof(chaowk, Behavior) == 0x1B4 ? 1 : -1];
typedef char dakko_mode_offset[offsetof(AL_BEHAVIOR, Mode) == 2 ? 1 : -1];
typedef char dakko_timer_offset[offsetof(AL_BEHAVIOR, Timer) == 0xC ? 1 : -1];
typedef char dakko_subtimer_offset[offsetof(AL_BEHAVIOR, SubTimer) == 0x10 ? 1 : -1];
typedef char dakko_acceleration_offset[offsetof(MOVE_WORK, Acc.y) == 0x10 ? 1 : -1];
typedef char dakko_aim_offset[offsetof(MOVE_WORK, AimAng) == 0x18 ? 1 : -1];
typedef char dakko_gravity_offset[offsetof(MOVE_WORK, Gravity) == 0x48 ? 1 : -1];
typedef char dakko_action_list_offset[offsetof(playerwk, action_list) == 4 ? 1 : -1];
typedef char dakko_action_count_offset[offsetof(playerwk, action_num) == 0xC ? 1 : -1];
typedef char dakko_alignment_offset[offsetof(CHAO_GLOBAL, DakkoAddAttr) == 0xF0 ? 1 : -1];


void AL_UpdateDakko(task *tp)
{
    MOVE_WORK *move = GET_MOVE_WORK(tp);
    chaowk *work = GET_CHAOWK(tp);
    AL_BEHAVIOR *behavior = &work->Behavior;
    Angle3 *aim = &move->AimAng;
    move->Acc.y -= move->Gravity;
    AL_EmotionAdd(tp, EM_MD_RELAX, 200);
    if (!(work->flag & 0x8000)) {
        AL_CloseParameterFukidasi(tp);
        if (!CheckPadReadMode()) {
            NJS_VECTOR velocity;
            move = GET_MOVE_WORK(tp);
            velocity.x = move->Velo.x;
            velocity.y = 0.0f;
            velocity.z = move->Velo.z;
            if (njScalor(&velocity) > 0.0f)
                njUnitVector(&velocity);
            work->pos.y += 2.0f;
            velocity.x *= 0.2f;
            velocity.y = 0.87f;
            velocity.z *= 0.2f;
            MOV_SetVelo(tp, &velocity);
            AL_SetBehavior(tp, ALBHV_OsanpoThrown);
        } else {
            playerwk *player = playerpwp[0];
            s32 index;
            s32 found = 0;
            for (index = 0; index < player->action_num; ++index) {
                if (player->action_list[index] == 20) {
                    MOV_ClearVelo(tp);
                    MOV_ClearAcc(tp);
                    aim->x = 0;
                    AL_SetBehavior(tp, ALBHV_Think);
                    GET_CHAOWK(tp)->ChaoFlag |= 8;
                    found = 1;
                    break;
                }
            }
            if (!found) {
                aim->x = 0;
                AL_SetBehavior(tp, ALBHV_Thrown);
                GET_CHAOWK(tp)->ChaoFlag |= 8;
            }
        }
    } else {
        GET_CHAOWK(tp)->ang.y = aim->y - playertwp[0]->ang.y;
        aim->y = AdjustAngle(aim->y, aim->x, 0x800);
        MOV_ClearVelo(tp);
        MOV_ClearAcc(tp);
        if (behavior->SubTimer++ > 600) {
            u32 hunger = (u32)AL_EmotionGetValue2(tp, EM_ST_HUNGER);
            if (hunger >= 10000 && AL_GetBehavior(tp) == ALBHV_DakkoUnhappy) {
                switch (AL_GetStageNumber()) {
                case 1:
                case 2:
                case 3:
                    StopHoldingTaskP(0);
                    AL_CloseParameterFukidasi(tp);
                    AL_SetBehavior(tp, ALBHV_Think);
                    break;
                }
            }
            if (hunger > 8000 && AL_GetBehavior(tp) == ALBHV_DakkoNeutral)
                AL_SetBehavior(tp, ALBHV_DakkoUnhappy);
            if (hunger > 5000 && AL_GetBehavior(tp) == ALBHV_DakkoHappy)
                AL_SetBehavior(tp, ALBHV_DakkoNeutral);
            behavior->SubTimer = 0;
        }
    }
}

s32 ALBHV_DakkoHappy(task *tp)
{
    taskwk *taskWork = tp->twp;
    chaowk *work = (chaowk *)taskWork;
    AL_BEHAVIOR *behavior = &work->Behavior;
    switch (behavior->Mode) {
    case 0: {
        f32 random;
        AL_FaceSetChangeEye(tp, 4);
        random = 3.0517578e-05f * (f32)rand();
        if (random < 0.5f)
            AL_FaceSetChangeMouth(tp, 5);
        else
            AL_FaceSetChangeMouth(tp, 3);
        random = 3.0517578e-05f * (f32)rand();
        behavior->Timer = (u16)((s32)(181.0f * (3.0517578e-05f * (f32)rand())) + 140);
        if (random < 0.25f) {
            AL_SetMotionLink(tp, 0x101);
            AL_FaceReturnDefaultEye(tp);
            AL_FaceReturnDefaultMouth(tp);
            behavior->Timer = (u16)((s32)(181.0f * (3.0517578e-05f * (f32)rand())) + 200);
        } else if (random < 0.4f)
            AL_SetMotionLink(tp, 0x102);
        else if (random < 0.55f)
            AL_SetMotionLink(tp, 0x103);
        else if (random < 0.7f)
            AL_SetMotionLink(tp, 0x105);
        else
            AL_SetMotionLink(tp, 0x107);
        GET_CHAOWK(tp)->ChaoFlag &= ~8u;
        ++behavior->Mode;
        break;
    }
    case 1:
        if (behavior->Timer-- <= 0)
            behavior->Mode = 0;
        break;
    }
    AL_UpdateDakko(tp);
    return BHV_RET_CONTINUE;
}

s32 ALBHV_DakkoNeutral(task *tp)
{
    taskwk *taskWork = tp->twp;
    chaowk *work = (chaowk *)taskWork;
    AL_BEHAVIOR *behavior = &work->Behavior;
    switch (behavior->Mode) {
    case 0:
        AL_SetMotionLink(tp, 0x101);
        GET_CHAOWK(tp)->ChaoFlag &= ~8u;
        ++behavior->Mode;
        break;
    }
    AL_UpdateDakko(tp);
    return BHV_RET_CONTINUE;
}

s32 ALBHV_DakkoUnhappy(task *tp)
{
    taskwk *taskWork = tp->twp;
    chaowk *work = (chaowk *)taskWork;
    AL_BEHAVIOR *behavior = &work->Behavior;
    switch (behavior->Mode) {
    case 0: {
        f32 random;
        AL_FaceSetChangeEye(tp, 1);
        AL_FaceSetChangeMouth(tp, 4);
        random = 3.0517578e-05f * (f32)rand();
        if (random < 0.3f) {
            AL_SetMotionLink(tp, 0x101);
            AL_FaceReturnDefaultEye(tp);
            AL_FaceReturnDefaultMouth(tp);
        } else if (random < 0.5f)
            AL_SetMotionLink(tp, 0x109);
        else if (random < 0.6f)
            AL_SetMotionLink(tp, 0x10A);
        else if (random < 0.7f)
            AL_SetMotionLink(tp, 0x10B);
        else if (random < 0.8f)
            AL_SetMotionLink(tp, 0x10C);
        else if (random < 0.9f)
            AL_SetMotionLink(tp, 0x10D);
        else
            AL_SetMotionLink(tp, 0x10E);
        behavior->Timer = (u16)((s32)(141.0f * (3.0517578e-05f * (f32)rand())) + 100);
        if (3.0517578e-05f * (f32)rand() < 0.4f) {
            random = 3.0517578e-05f * (f32)rand();
            if (random < 0.33f) {
                if (!AL_IsStageChanging())
                    SE_CallAtPoint(0x6047, 0, 0, 110, &GET_CHAOWK(tp)->pos);
            } else if (random < 0.66f) {
                if (!AL_IsStageChanging())
                    SE_CallAtPoint(0x6048, 0, 0, 110, &GET_CHAOWK(tp)->pos);
            } else {
                if (!AL_IsStageChanging())
                    SE_CallAtPoint(0x6049, 0, 0, 110, &GET_CHAOWK(tp)->pos);
            }
        }
        ++behavior->Mode;
        GET_CHAOWK(tp)->ChaoFlag &= ~8u;
        break;
    }
    case 1:
        if (behavior->Timer-- <= 0)
            behavior->Mode = 0;
        break;
    }
    AL_UpdateDakko(tp);
    return BHV_RET_CONTINUE;
}

s32 ALBHV_DakkoSleeping(task *tp)
{
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    switch (behavior->Mode) {
    case 0:
        AL_SetMotionLink(tp, 0x101);
        AL_FaceSetEye(tp, 9, -1);
        AL_IconSet(tp, 5, 360);
        GET_CHAOWK(tp)->ChaoFlag &= ~8u;
        ++behavior->Mode;
        /* fall through */
    case 1:
        if (behavior->Timer++ > 400) {
            AL_IconSet(tp, 5, 360);
            behavior->Timer = 0;
        }
        AL_EmotionAdd(tp, EM_ST_SLEEP_DEPTH, -2);
        if (AL_EmotionGetValue2(tp, EM_ST_SLEEP_DEPTH) == 0)
            return BHV_RET_FINISH;
        break;
    }
    AL_UpdateDakko(tp);
    return BHV_RET_CONTINUE;
}

s32 ALBHV_SelectDakkoReaction(task *tp)
{
    if (AL_EmotionGetValue2(tp, EM_ST_SLEEP_DEPTH) > 500) {
        AL_SetBehavior(tp, ALBHV_DakkoSleeping);
    } else {
        s8 like = AL_KW_GetPlayerLike(tp);
        if (like > 50)
            AL_SetBehavior(tp, ALBHV_DakkoHappy);
        else if (like < -50)
            AL_SetBehavior(tp, ALBHV_DakkoUnhappy);
        else
            AL_SetBehavior(tp, ALBHV_DakkoNeutral);
        if (AL_EmotionGetValue2(tp, EM_MD_RELAX) < 10)
            AL_ParameterAddUserLike(tp, 1, ChaoGlobal.DakkoAddAttr);
    }
    GET_CHAOWK(tp)->ChaoFlag &= ~8u;
    AL_UpdateDakko(tp);
    return BHV_RET_CONTINUE;
}

s32 AL_DecideBehaviorDakko(task *tp)
{
    BHV_FUNC behavior = AL_GetBehavior(tp);
    chaowk *work;
    Angle3 *aim;
    if (behavior == ALBHV_SelectDakkoReaction || behavior == ALBHV_DakkoHappy ||
        behavior == ALBHV_DakkoNeutral || behavior == ALBHV_DakkoUnhappy ||
        behavior == ALBHV_DakkoSleeping)
        return 0;
    work = GET_CHAOWK(tp);
    if (work->flag & 0x8000) {
        aim = &GET_MOVE_WORK(tp)->AimAng;
        aim->y = work->ang.y + playertwp[0]->ang.y - 4000;
        if (DiffAngle(MOV_CalcPlayerAngle(tp, 0), GET_CHAOWK(tp)->ang.y) < 0x4000)
            aim->x = 0xC000;
        else
            aim->x = 0x4000;
        MOV_ClearVelo(tp);
        MOV_ClearAcc(tp);
        AL_SetBehavior(tp, ALBHV_SelectDakkoReaction);
        AL_OpenGardenParameterFukidasi(tp);
        return 1;
    }
    return 0;
}
