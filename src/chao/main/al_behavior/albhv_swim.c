#include <include/chao/shared/al_garden_map.h>
#include <samt/sonic/chao/al_stage.h>
#include "include/chao/shared/albhv_swim.h"
#include "include/chao/shared/albhv_move.h"
#include "include/chao/shared/al_motion.h"
#include "include/chao/shared/al_emotion.h"
#include "include/chao/shared/al_face.h"
#include "include/chao/shared/al_control.h"
#include "samt/sonic/chao/al_global.h"
#include "samt/sonic/move.h"
#include <stdlib.h>
#include "samt/sonic/chao/al_parameter.h"
extern s32 AL_IsEmotionTimerReset(task *tp);
extern int AL_PartsIsMinimalFlagOn_BTL(task *tp, int kind);
#include <include/chao/shared/al_stage_lifecycle.h>
extern s8 SE_CallAtPoint(s32 sound, const void *id, s32 priority, s16 volume, const NJS_POINT3 *position);
extern s8 SE_CallV2_Timer(s32 sound, const void *id, s32 priority, s16 volume, s32 timer, const NJS_POINT3 *position);
extern f32 atan2f(f32 y, f32 x);
extern task *CCL_SearchHitKindTask(task *tp, u8 kind);
extern f32 AL_Dist2FromAim(task *tp);
extern s32 MOV_TurnToAimPos(task *tp, s32 speed);

#define SWIM_SOUND(id,volume) do { if (!AL_IsStageChanging()) SE_CallAtPoint((id),0,0,(volume),&tp->twp->pos); } while (0)
// Start swimming when submerged and damp downward velocity on entry.
s32 AL_CheckWater(task *tp) {
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    MOVE_WORK *move = GET_MOVE_WORK(tp);
    if (tp->twp->flag & 0x8000) {
        behavior->Flag &= ~1;
        return 0;
    }
    switch (AL_GetStageNumber()) {
    case 1: move->WaterY = -2.2f;
        break;
    case 2: move->WaterY = -1.5f;
        break;
    case 3: move->WaterY = -1.0f;
        break;
    default: move->WaterY = -10000.0f;
        break;
    }
    if (move->WaterY > tp->twp->pos.y + 2.0f) {
        if (!(behavior->Flag & 1)) {
            behavior->Flag |= 1;
            SWIM_SOUND(4128, 0);
            AL_SetBehavior(tp, ALBHV_SelectSwimStroke);
        }
        if (move->Velo.y < 0.0f) move->Velo.y *= 0.1f;
        behavior->Flag |= 4;
        return 1;
    }
    behavior->Flag &= ~1;
    behavior->Flag &= ~4;
    return 0;
}
// Choose a swim destination using the garden map.
void AL_SetRandomSwimAim(task *tp) {
    u8 pad[8]; // stack padding
    chaowk *work = GET_CHAOWK(tp);
    MOVE_WORK *move = GET_MOVE_WORK(tp);
    NJS_POINT3 *origin = &work->pos;
    s32 count = 0;
    NJS_POINT3 position;
    if (AL_EmotionGetValue2(tp, 18) < 100) {
        AL_GardenMapRandomPoint(1, &move->AimPos);
    }
    else {
        position.y = origin->y;
        do {
            f32 distance = 60.0f * (0.3f + 0.7f * njRandom());
            s32 angle = work->ang.y + (s32)(182.04445f * (200.0f * (0.5f - njRandom())));
            position.x = origin->x + distance * njSin(angle);
            position.z = origin->z + distance * njCos(angle);
            if (AL_GardenMapGetAttribute(&position) == 9) break;
            if (++count == 100) {
                position.x = 0.0f;
                position.z = 0.0f;
                break;
            }
        }
        while (1);
        move->AimPos = position;
        move->AimAng.y = (s32)(10430.38043493439 * atan2f(move->AimPos.x - work->pos.x, move->AimPos.z - work->pos.z));
    }
}
// Keep the floating Chao near the water surface and update its emotions.
void AL_UpdateFloatMovement(task *tp) {
    u8 pad[56]; // stack padding
    chaowk *work = GET_CHAOWK(tp);
    MOVE_WORK *move = GET_MOVE_WORK(tp);
    AL_BEHAVIOR *behavior = &work->Behavior;
    f32 acceleration = 0.0f;
    AL_ParameterGetSkill(tp, 0);
    if (!(behavior->Flag & 1) && (move->Flag & 0x400)) AL_SetBehavior(tp, ALBHV_Move);
    if (behavior->SubTimer++ % 10 == 0) rand();
    if (work->pos.y <= move->WaterY - 2.1f) {
        work->pos.y += 0.02f;
        if (work->pos.y > move->WaterY - 2.1f) work->pos.y = move->WaterY - 2.1f;
        move->Acc.y = -move->Gravity - 0.05f * move->Velo.y;
        move->Acc.x = acceleration * njSin(work->ang.y) - 0.05f * move->Velo.x;
        move->Acc.z = acceleration * njCos(work->ang.y) - 0.05f * move->Velo.z;
    }
    if (AL_IsEmotionTimerReset(tp)) {
        AL_EmotionAdd(tp, 18, -(s32)ChaoGlobal.ParamSubThirstySwim);
        AL_EmotionAdd(tp, 12, -(s32)ChaoGlobal.ParamSubTediousSwim);
        AL_EmotionAdd(tp, 14, -(s32)ChaoGlobal.ParamSubTireSwimStop);
    }
    if (!AL_IsStageChanging()) SE_CallV2_Timer(4129, tp, 1, 0, 120, &work->pos);
}
// Steer toward the swim target, maintain depth, and check for climbing or a new stroke.
void AL_UpdateSwimMovement(task *tp) {
    u8 pad[48]; // stack padding
    chaowk *work = GET_CHAOWK(tp);
    MOVE_WORK *move = GET_MOVE_WORK(tp);
    AL_BEHAVIOR *behavior = &work->Behavior;
    u16 skill = (u16)AL_ParameterGetSkill(tp, 0);
    if (!(behavior->Flag & 4) && (move->Flag & 0x400)) AL_SetBehavior(tp, ALBHV_Move);
    if (behavior->SubTimer++ % 10 == 0) rand();
    if (move->Flag & 0x4000) {
        if (AL_EmotionGetValue2(tp, 18) < 1000) {
            if (CCL_SearchHitKindTask(tp, 203)) AL_SetBehavior(tp, ALBHV_Climb);
        }
        else if (njRandom() < 0.002f) AL_SetBehavior(tp, ALBHV_SelectSwimStroke);
    }
    if (AL_Dist2FromAim(tp) < 36.0f) AL_SetBehavior(tp, ALBHV_SelectSwimStroke);
    if (behavior->SubTimer++ > 600) AL_SetBehavior(tp, ALBHV_SelectSwimStroke);
    MOV_TurnToAimPos(tp, 288);
    if (work->pos.y <= move->WaterY - 2.1f) {
        f32 acceleration = skill * ChaoGlobal.SkillSwimAccRatio + ChaoGlobal.SkillSwimAccBase;
        work->pos.y += 0.1f;
        if (work->pos.y > move->WaterY - 2.1f) work->pos.y = move->WaterY - 2.1f;
        move->Acc.y = -move->Gravity - 0.1f * move->Velo.y;
        move->Acc.x = acceleration * njSin(work->ang.y) - 0.05f * move->Velo.x;
        move->Acc.z = acceleration * njCos(work->ang.y) - 0.05f * move->Velo.z;
    }
    if (AL_IsEmotionTimerReset(tp)) {
        AL_EmotionAdd(tp, 18, -(s32)ChaoGlobal.ParamSubThirstySwim);
        AL_EmotionAdd(tp, 12, -(s32)ChaoGlobal.ParamSubTediousSwim);
        AL_EmotionAdd(tp, 14, ChaoGlobal.ParamAddTireSwim);
    }
    if (!AL_IsStageChanging()) SE_CallV2_Timer(4127, tp, 1, -25, 90, &work->pos);
}
// Play the kicking stroke and reduce thirst while swimming.
s32 ALBHV_SwimBataashi(task *tp) {
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    switch (behavior->Mode) {
    case 0:
        AL_FaceSetEye(tp, 1, -1);
        if (AL_FaceGetMouthDefaultNum(tp) == 1) {
            if (njRandom() < 0.25f) AL_FaceSetMouth(tp, 9, -1);
        }
        else {
            f32 random = njRandom();
            if (random < 0.25f) AL_FaceSetMouth(tp, 6, -1);
            else if (random < 0.5f) AL_FaceSetMouth(tp, 8, -1);
            else if (random < 0.75f) AL_FaceSetMouth(tp, 11, -1);
            else AL_FaceSetMouth(tp, 4, -1);
        }
        AL_SetMotionLink(tp, 142);
        ++behavior->Mode;
        break;
    case 1: break;
    }
    if (GET_CHAOWK(tp)->Timer % 120 == 0 && njRandom() < 0.2f) SWIM_SOUND(24612, 110);
    if (AL_IsEmotionTimerReset(tp)) AL_EmotionAdd(tp, 18, -(s32)ChaoGlobal.ParamSubThirstySwim * 10);
    AL_UpdateSwimMovement(tp);
    return 0;
}
// Start the regular stroke and use the shared swim movement.
s32 ALBHV_SwimRegular(task *tp)
{
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    switch (behavior->Mode) {
    case 0: {
        f32 random = njRandom();
        if (random < 0.2f) AL_FaceSetEye(tp, 1, -1);
        else if (random < 0.4f) AL_FaceSetEye(tp, 4, -1);
        AL_SetMotionLink(tp, 148);
        ++behavior->Mode;
        break;
    }
    case 1:
        break;
    }
    AL_UpdateSwimMovement(tp);
    return 0;
}
// Start the crawl stroke and use the shared swim movement.
s32 ALBHV_SwimCrawl(task *tp)
{
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    switch (behavior->Mode) {
    case 0: {
        f32 random = njRandom();
        if (random < 0.2f) AL_FaceSetEye(tp, 1, -1);
        else if (random < 0.4f) AL_FaceSetEye(tp, 4, -1);
        AL_SetMotionLink(tp, 145);
        ++behavior->Mode;
        break;
    }
    case 1:
        break;
    }
    AL_UpdateSwimMovement(tp);
    return 0;
}
// Start the otter stroke and use the shared swim movement.
s32 ALBHV_SwimWithOtter(task *tp)
{
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    switch (behavior->Mode) {
    case 0: {
        f32 random = njRandom();
        if (random < 0.2f) AL_FaceSetEye(tp, 1, -1);
        else if (random < 0.4f) AL_FaceSetEye(tp, 4, -1);
        AL_SetMotionLink(tp, 146);
        ++behavior->Mode;
        break;
    }
    case 1:
        break;
    }
    AL_UpdateSwimMovement(tp);
    return 0;
}
// Float through a timed pose before selecting another stroke.
s32 ALBHV_FloatOnWater(task *tp) {
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    switch (behavior->Mode) {
    case 0:
        AL_SetMotionLinkStep(tp, 154, 20);
        ++behavior->Mode;
    case 1:
        if (behavior->Timer++ > 30) {
            AL_FaceSetEye(tp, 1, 120);
            AL_FaceSetMouth(tp, 2, 120);
            ++behavior->Mode;
            SWIM_SOUND(24613, 0);
        }
    case 2:
        if (AL_IsMotionEnd(tp)) {
            f32 random = njRandom();
            if (random < 0.5f) AL_FaceSetEye(tp, 3, 120);
            else if (random < 0.8f) AL_FaceSetEye(tp, 4, 120);
            AL_SetMotionLink(tp, 150);
            behavior->Timer = (u16)(600 + (s32)(601.0f * njRandom()));
            ++behavior->Mode;
        }
        break;
    case 3:
        if (behavior->Timer-- <= 0) AL_SetBehavior(tp, ALBHV_SelectSwimStroke);
        break;
    }
    AL_UpdateFloatMovement(tp);
    return 0;
}
// Choose a stroke from swim skill, with chances to use the otter stroke or float.
s32 ALBHV_SelectSwimStroke(task *tp) {
    u8 pad[8]; // stack padding
    u32 skill = (u16)AL_ParameterGetSkill(tp, 0);
    AL_SetRandomSwimAim(tp);
    AL_DisableNade(tp);
    if (skill < ChaoGlobal.SkillSwimBataashi) AL_SetBehavior(tp, ALBHV_SwimBataashi);
    else {
        if (skill < ChaoGlobal.SkillSwimCrawl) AL_SetBehavior(tp, ALBHV_SwimRegular);
        else AL_SetBehavior(tp, ALBHV_SwimCrawl);
        if (AL_PartsIsMinimalFlagOn_BTL(tp, 2) && njRandom() < 0.5f) AL_SetBehavior(tp, ALBHV_SwimWithOtter);
        if (njRandom() < 0.2f) AL_SetBehavior(tp, ALBHV_FloatOnWater);
    }
    AL_UpdateSwimMovement(tp);
    return 0;
}
