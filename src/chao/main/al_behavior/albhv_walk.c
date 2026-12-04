/** Chao walk and run behaviors share steering, obstacle reactions and fatigue. */
#include <include/chao/shared/al_behavior.h>
#include <samt/sonic/move.h>
s32 ALBHV_RunFast(task *);
s32 ALBHV_RunNormally(task *);
s32 ALBHV_WalkNormally(task *);

s32 ALBHV_WalkSlow(task *);
s32 AL_UpdateWalkToAim(task *);

#include <include/chao/shared/albhv_move.h>

s32 ALBHV_LaunchJump(task *tp);

#include <include/chao/shared/al_motion.h>

#include <include/chao/shared/al_control.h>

#include <include/chao/shared/al_emotion.h>

#include <include/chao/shared/al_misc.h>

#include <samt/sonic/chao/al_global.h>


#include <stddef.h>

#include <stdlib.h>

#include <chao/shared/al_parameter_skill.h>

extern f32 AL_Dist2FromAim(task *);

extern task *CCL_SearchHitKindTask(task *, s32);

extern s32 MOV_TurnToAimPos(task *, s32);

extern s32 AL_GardenMapGetAttribute(const NJS_POINT3 *);
#include <chao/shared/albhv_common.h>

extern s32 AL_IsStageChanging(void);

extern s8 SE_CallAtPoint(s32 sound, const void *owner, s32 priority, s16 volume, const NJS_POINT3 *position);

s32 ALBHV_SitDown(task *);
s32 ALBHV_StandUp(task *);

static_assert(offsetof(CHAO_GLOBAL, SkillWalk) == 0x126);
static_assert(offsetof(CHAO_GLOBAL, SkillRun) == 0x128);
static_assert(offsetof(CHAO_GLOBAL, SkillRun2) == 0x12A);

typedef char WalkFloorYOffset[(offsetof(MOVE_WORK, Shadow) + offsetof(XYZ_SHADOW_WORK, hit) +
                                   XYZS_ASS_YL * sizeof(xssunit) + offsetof(xssunit, onpos) == 0x13C) ? 1 : -1];

typedef char WalkFloorNormalOffset[(offsetof(MOVE_WORK, Shadow) + offsetof(XYZ_SHADOW_WORK, hit) +
                                        XYZS_ASS_YL * sizeof(xssunit) + offsetof(xssunit, normal) == 0x140) ? 1 : -1];

s32 AL_UpdateWalkToAim(task *tp);
s32 ALBHV_WalkSlow(task *tp);
s32 ALBHV_WalkNormally(task *tp);
s32 ALBHV_RunNormally(task *tp);
s32 ALBHV_RunFast(task *tp);
/** Steer toward the garden target and react to climbable walls, steep slopes and drops. */
s32 AL_UpdateWalkToAim(task *tp) {
    chaowk *work = GET_CHAOWK(tp);
    MOVE_WORK *move = GET_MOVE_WORK(tp);
    int groundPlane = XYZS_ASS_YL;
    if (AL_Dist2FromAim(tp) < 36.0f)
  {
        return 1;
    }
    if (move->Flag & MOVE_FLAG_FRONTWALL)
  {
        if (CCL_SearchHitKindTask(tp, 203))
    {
            AL_SetBehavior(tp, ALBHV_Climb);
            work->pos.y += 0.1f;
        }
    else
    {
            AL_SetBehavior(tp, ALBHV_TurnRandomWithMinimumTime);
        }
    }

    if (((work->wtimer++) > 30) && AL_IsHitKindWithNum(tp, 1, 204))
  {
        AL_SetBehavior(tp, ALBHV_TurnRandomWithMinimumTime);
    }
    MOV_TurnToAimPos(tp, 288);
    if (move->Flag & MOVE_FLAG_FLOOR)
  {
        NJS_VECTOR up = {0.0f, 1.0f, 0.0f};
        if (njInnerProduct(&move->Shadow.hit[XYZS_ASS_YL].normal, &up) < 0.7f)
    {
            move->Velo.y += 0.55f;
            AL_SetBehavior(tp, ALBHV_LaunchJump);
        }
    }
  else
    if ((work->pos.y - move->Shadow.hit[groundPlane].onpos) > 2.0f)
  {
        move->Velo.y += 0.55f;
        if (AL_GardenMapGetAttribute(&move->AimPos) == 9)
    {
            AL_SetBehavior(tp, ALBHV_LaunchJump);
        }
    else
      if ((AL_ParameterGetSkill(tp, 1) < 400) || (njRandom() < 0.6f))
    {
            AL_SetBehavior(tp, ALBHV_LaunchJump);
        }
    else
    {
            AL_SetBehavior(tp, ALBHV_Glide);
        }
    }
    if (AL_IsEmotionTimerReset(tp))
  {
        AL_EmotionAdd(tp, 12, -((s32)ChaoGlobal.ParamSubTediousWalk));
        AL_EmotionAdd(tp, 14, ChaoGlobal.ParamAddTireWalk);
    }
    return 0;
}

s32 ALBHV_WalkSlow(task *tp) {

    chaowk *chao = GET_CHAOWK(tp);
    AL_BEHAVIOR *behavior = &chao->Behavior;
    u16 mode;
    f32 chance;
    f32 choice;
    MOVE_WORK *move;
    AL_ParameterGetSkill(tp, 2);
    move = GET_MOVE_WORK(tp);
    mode = behavior->Mode;
    switch (mode) {
    case 0: AL_SetMotionLink(tp, 115);
    ++behavior->Mode;
    break;
    case 1: break;
    }
    if (GET_CHAOWK(tp)->Timer % 120 == 0 && (chance = njRandom()) < 0.3f) {
        if ((choice = njRandom()) < 0.5f) {
            if (!AL_IsStageChanging()) SE_CallAtPoint(24596, 0, 0, 110, &tp->twp->pos);
        } else {
            if (!AL_IsStageChanging()) SE_CallAtPoint(24597, 0, 0, 110, &tp->twp->pos);
        }
    }
    if (move->Flag & MOVE_FLAG_FLOOR) AL_ForwardAcc(tp, ChaoGlobal.WalkSlowAcc);
    return AL_UpdateWalkToAim(tp);
}
/** Match the walking animation to ground speed and occasionally trip. */
s32 ALBHV_WalkNormally(task *tp) {

    chaowk *chao = GET_CHAOWK(tp);
    AL_BEHAVIOR *behavior = &chao->Behavior;
    s32 mode;
    u16 flags;
    MOVE_WORK *move;
    AL_ParameterGetSkill(tp, 2);
    move = GET_MOVE_WORK(tp);
    mode = behavior->Mode;
    switch (mode) {
    case 0: AL_SetMotionLink(tp, 100);
    ++behavior->Mode;
    break;
    case 1: break;
    }
    if (behavior->Timer++ % 85 == 1 && njRandom() < 0.03f) AL_SetBehavior(tp, ALBHV_TripWhileRunning);
    flags = move->Flag;
    if (flags & MOVE_FLAG_FLOOR) AL_ForwardAcc(tp, ChaoGlobal.WalkAcc);
    AL_SetMotionSpd(tp, 16.0f * njScalor(&move->Velo));
    return AL_UpdateWalkToAim(tp);
}
/** Scale running acceleration with skill and allow occasional trips. */
s32 ALBHV_RunNormally(task *tp) {
    chaowk *work = GET_CHAOWK(tp);
    AL_BEHAVIOR *behavior = &work->Behavior;
    u16 skill = AL_ParameterGetSkill(tp, 2);
    MOVE_WORK *move = GET_MOVE_WORK(tp);
    switch (behavior->Mode) {
    case 0: AL_SetMotionLink(tp, 101);
    ++behavior->Mode;
    break;
    case 1: break;
    }
    if (behavior->Timer++ % 100 == 0 && njRandom() < 0.02f) AL_SetBehavior(tp, ALBHV_TripWhileRunning);
    if (move->Flag & MOVE_FLAG_FLOOR) {
        f32 acceleration = ChaoGlobal.SkillRunAccBase + (u32)skill * ChaoGlobal.SkillRunAccRatio;
        move->Acc.x = acceleration * njSin(work->ang.y);
        move->Acc.z = acceleration * njCos(work->ang.y);
    }
    AL_SetMotionSpd(tp, 14.0f * njScalor(&move->Velo));
    return AL_UpdateWalkToAim(tp);
}

s32 ALBHV_RunFast(task *tp) {
    chaowk *work = GET_CHAOWK(tp);
    AL_BEHAVIOR *behavior = &work->Behavior;
    u16 skill = AL_ParameterGetSkill(tp, 2);
    MOVE_WORK *move = GET_MOVE_WORK(tp);
    switch (behavior->Mode) {
    case 0: AL_SetMotionLink(tp, 102);
    ++behavior->Mode;
    break;
    case 1: break;
    }
    if (move->Flag & MOVE_FLAG_FLOOR) {
        f32 acceleration = ChaoGlobal.SkillRunAccBase + (u32)skill * ChaoGlobal.SkillRunAccRatio;
        move->Acc.x = acceleration * njSin(work->ang.y);
        move->Acc.z = acceleration * njCos(work->ang.y);
    }
    AL_SetMotionSpd(tp, 14.0f * njScalor(&move->Velo));
    return AL_UpdateWalkToAim(tp);
}

/** Choose a gait from run skill and queue it after the matching posture change. */
void AL_SelectWalkOrRunBehavior(task *tp)
{
    u16 skill = (u16)AL_ParameterGetSkill(tp, 2);
    u16 walkSkill = ChaoGlobal.SkillWalk;
    if (skill < walkSkill) {
        AL_SetBehavior(tp, ALBHV_SitDown);
        AL_SetNextBehavior(tp, ALBHV_WalkSlow);
    } else {
        u16 runSkill = ChaoGlobal.SkillRun;
        if (skill < runSkill) {
            AL_SetBehavior(tp, ALBHV_StandUp);
            AL_SetNextBehavior(tp, ALBHV_WalkNormally);
        } else {
            u16 fastRunSkill = ChaoGlobal.SkillRun2;
            if (skill < fastRunSkill) {
                AL_SetBehavior(tp, ALBHV_StandUp);
                AL_SetNextBehavior(tp, ALBHV_RunNormally);
            } else {
                AL_SetBehavior(tp, ALBHV_StandUp);
                AL_SetNextBehavior(tp, ALBHV_RunFast);
            }
        }
    }
}
