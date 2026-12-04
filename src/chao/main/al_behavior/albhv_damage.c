#include "include/chao/shared/al_behavior/albhv_damage.h"
#include "include/chao/shared/al_motion.h"
#include "include/chao/shared/al_face.h"
#include "include/chao/shared/al_parameter.h"
#include "include/chao/shared/al_emotion.h"
#include "include/chao/shared/al_knowledge.h"
#include "include/chao/shared/al_misc.h"
#include "samt/sonic/chao/al_global.h"
#include "samt/sonic/chao/al_garden_info.h"
#include "samt/sonic/chao/alo_obake_head.h"
#include "samt/sonic/misc.h"
#include "samt/sonic/move.h"
#include <stddef.h>
#include <stdlib.h>
extern f32 atan2f(f32 y, f32 x);

#include <include/chao/shared/al_stage_lifecycle.h>
extern s8 SE_CallAtPoint(s32, const void *, s32, s16, const NJS_POINT3 *);
#include "include/chao/shared/al_icon.h"
extern task *CCL_SearchHitKindTask(task *tp, u8 kind);
extern task *CCL_GetHitPlayerTaskWithNum(task *tp, s32 kind);
extern s32 ALBHV_Mayu(task *tp);
extern s32 ALBHV_Dead(task *tp);
#define DAMAGE_RAD_TO_ANGLE (65536.0 / (2.0 * NJD_PI))
typedef char damage_hat_offset[offsetof(CHAO_PARAM_GC, body.ObakeHead) == 0xD5 ? 1 : -1];
typedef char damage_flag_offset[offsetof(chaowk, flag) == 4 ? 1 : -1];
// Face the direction of travel, then wait out the recovery timer after landing.
s32 ALBHV_FallAndRecover(task *tp)
{
    chaowk *work = GET_CHAOWK(tp);
    AL_BEHAVIOR *behavior = &work->Behavior;
    switch (behavior->Mode) {
    case 0:
        AL_SetMotionLinkStep(tp, 271, 15);
        work->ang.y = DAMAGE_RAD_TO_ANGLE * atan2f(GET_MOVE_WORK(tp)->Velo.x, GET_MOVE_WORK(tp)->Velo.z);
        AL_FaceSetChangeEye(tp, 1);
        AL_IconSet(tp, 5, 150);
        ++behavior->Mode;
        break;
    case 1:
        if (work->flag & 1) {
            AL_SetMotionLinkStep(tp, 159, 15);
            behavior->Timer = (u16)(180 + (s32)(121.0f * njRandom()));
            ++behavior->Mode;
        }
        break;
    case 2:
        if (--behavior->Timer <= 0) return BHV_RET_FINISH;
        break;
    }
    return BHV_RET_CONTINUE;
}
// Knock the Chao away from a player hit and drop its headgear if an item slot is available.
BOOL AL_CheckDamageHit(task *tp)
{
    chaowk *work = GET_CHAOWK(tp);
    BHV_FUNC behavior = AL_GetBehavior(tp);
    task *other;
    MOVE_WORK *move;
    NJS_VECTOR direction;
    ITEM_SAVE_INFO *save;
    chaowk *current;
    f32 scale;
    if (behavior == ALBHV_DamageKnockback || behavior == ALBHV_Mayu || behavior == ALBHV_Dead) return 0;
    if (work->flag & 4) {
        other = CCL_GetHitPlayerTaskWithNum(tp, 1);
        work->flag &= ~4;
        if (other) {
            move = GET_MOVE_WORK(tp);
            direction.x = GET_CHAOWK(other)->pos.x - work->pos.x;
            direction.z = GET_CHAOWK(other)->pos.z - work->pos.z;
            /* The original routine leaves direction.y untouched. */
            njUnitVector(&direction);
            scale = .8f;
            move->Velo.x = -direction.x * scale;
            move->Velo.y = 1.5f;
            move->Velo.z = -direction.z * scale;
            AL_SetBehavior(tp, ALBHV_DamageKnockback);
            if (GET_CHAOWK(tp)->pParamGC->body.ObakeHead) {
                save = AL_GetNewItemSaveInfo(9);
                if (save) {
                    current = GET_CHAOWK(tp);
                    ALO_ObakeHeadCreate(current->pParamGC->body.ObakeHead, &current->pos,
                                        (65536.0f / 360.0f) * (360.0f * njRandom()), &move->Velo, save);
                    GET_CHAOWK(tp)->pParamGC->body.ObakeHead = 0;
                }
            }
            return 1;
        }
    }
    return 0;
}
// Play a knockback motion and wait for the landing recovery to finish.
s32 ALBHV_DamageKnockback(task *tp)
{
    chaowk *work = GET_CHAOWK(tp);
    AL_BEHAVIOR *behavior = &work->Behavior;
    u32 addition;
    switch (behavior->Mode) {
    case 0:
        work->ang.y = DAMAGE_RAD_TO_ANGLE * atan2f(GET_MOVE_WORK(tp)->Velo.x, GET_MOVE_WORK(tp)->Velo.z);
        AL_FaceSetChangeEye(tp, 1);
        AL_IconSet(tp, 5, 150);
        if (njRandom() < .5f) {
            AL_SetMotionLinkStep(tp, 62, 15);
            behavior->Mode = 1;
        } else {
            AL_SetMotionLinkStep(tp, 271, 15);
            behavior->Mode = 2;
        }
        AL_ParameterAddUserLike(tp, -30, -ChaoGlobal.DamageSubAttr);
        AL_KW_AddPlayerFear(tp, 50);
        addition = (u32)(50.0f + 100.0f * njRandom());
        AL_EmotionAdd(tp, 1, addition);
        addition = (u32)(50.0f + 100.0f * njRandom());
        AL_EmotionAdd(tp, 2, addition);
        addition = (u32)(50.0f + 100.0f * njRandom());
        AL_EmotionAdd(tp, 3, addition);
        addition = (u32)(50.0f + 100.0f * njRandom());
        AL_EmotionAdd(tp, 4, addition);
        addition = (u32)(50.0f + 100.0f * njRandom());
        AL_EmotionAdd(tp, 5, addition);
        break;
    case 1:
        if (work->flag & 1) {
            AL_SetMotionLinkStep(tp, 159, 15);
            behavior->Timer = (u16)(180 + (s32)(121.0f * njRandom()));
            work->pitch = 0;
            AL_IconSet(tp, 5, 150);
            ++behavior->Mode;
        } else work->pitch += 0x400;
        break;
    case 2:
        if (work->flag & 1) {
            AL_SetMotionLinkStep(tp, 159, 15);
            behavior->Timer = (u16)(180 + (s32)(121.0f * njRandom()));
            AL_IconSet(tp, 5, 150);
            ++behavior->Mode;
        }
        break;
    case 3:
        if (--behavior->Timer <= 0) return BHV_RET_FINISH;
        break;
    }
    return BHV_RET_CONTINUE;
}
// Handle a wall hit while thrown, then switch to the timed recovery on landing.
s32 ALBHV_Thrown(task *tp)
{
    chaowk *work = GET_CHAOWK(tp);
    MOVE_WORK *move = GET_MOVE_WORK(tp);
    AL_BEHAVIOR *behavior = &work->Behavior;
    NJS_VECTOR *velocity = &move->Velo;
    chaowk *current;
    ITEM_SAVE_INFO *save;
    u32 addition;
    switch (behavior->Mode) {
    case 0:
        work->ang.y = DAMAGE_RAD_TO_ANGLE * atan2f(velocity->x, velocity->z);
        AL_FaceSetChangeEye(tp, 1);
        AL_IconSet(tp, 5, 150);
        AL_SetMotionLinkStep(tp, 271, 15);
        behavior->Mode = 2;
        AL_ParameterAddUserLike(tp, -5, -ChaoGlobal.ThrownSubAttr);
        AL_KW_AddPlayerFear(tp, 10);
        addition = (u32)(50.0f + 100.0f * njRandom());
        AL_EmotionAdd(tp, 1, addition);
        addition = (u32)(50.0f + 100.0f * njRandom());
        AL_EmotionAdd(tp, 2, addition);
        addition = (u32)(50.0f + 100.0f * njRandom());
        AL_EmotionAdd(tp, 3, addition);
        addition = (u32)(50.0f + 100.0f * njRandom());
        AL_EmotionAdd(tp, 4, addition);
        addition = (u32)(50.0f + 100.0f * njRandom());
        AL_EmotionAdd(tp, 5, addition);
        break;
    case 2:
        if ((move->Flag & MOVE_FLAG_WALL) && work->pParamGC->body.ObakeHead) {
            save = AL_GetNewItemSaveInfo(9);
            if (save) {
                current = GET_CHAOWK(tp);
                ALO_ObakeHeadCreate(current->pParamGC->body.ObakeHead, &current->pos,
                                    (65536.0f / 360.0f) * (360.0f * njRandom()), &move->Velo, save);
                GET_CHAOWK(tp)->pParamGC->body.ObakeHead = 0;
            }
        }
        if (work->flag & 1) {
            AL_SetMotionLinkStep(tp, 159, 15);
            behavior->Timer = (u16)(180 + (s32)(121.0f * njRandom()));
            AL_IconSet(tp, 5, 150);
            ++behavior->Mode;
        }
        break;
    case 3:
        if (--behavior->Timer <= 0) return BHV_RET_FINISH;
        break;
    }
    return BHV_RET_CONTINUE;
}
// Start the timed smell reaction on contact with collision kind 162.
BOOL AL_CheckKusaiReaction(task *tp)
{
    if (AL_GetBehavior(tp) == ALBHV_Kusai) return 0;
    if (CCL_SearchHitKindTask(tp, 162)) {
        AL_SetBehaviorWithTimer(tp, ALBHV_Kusai, 500);
        return 1;
    }
    return 0;
}
// Set the reaction face, icon, and sound, then brake while the reaction lasts.
s32 ALBHV_Kusai(task *tp)
{
    chaowk *work = GET_CHAOWK(tp);
    AL_BEHAVIOR *behavior = &work->Behavior;
    switch (behavior->Mode) {
    case 0:
        AL_SetMotionLink(tp, 568);
        AL_FaceSetEye(tp, 1, -1);
        AL_FaceSetMouth(tp, 8, -1);
        AL_IconSet(tp, 5, 300);
        ++behavior->Mode;
        behavior->Timer = 0;
        if (njRandom() < .5f) {
            if (!AL_IsStageChanging()) SE_CallAtPoint(0x6029, 0, 0, 110, &work->pos);
        } else {
            if (!AL_IsStageChanging()) SE_CallAtPoint(0x606D, 0, 0, 110, &GET_CHAOWK(tp)->pos);
        }
        break;
    case 1:
        break;
    }
    AL_Brake(tp, .9f);
    return BHV_RET_CONTINUE;
}
