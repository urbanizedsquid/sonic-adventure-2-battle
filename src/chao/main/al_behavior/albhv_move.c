/** Garden movement covers wandering, climbing, gliding and chasing players or the ball. */
#include "assets/ChaoMain/albhv_move.inc"
#include "sa2b_types.h"
#include "include/chao/shared/al_icon.h"
#include "common/gc_runtime_api.h"
#include "include/chao/shared/albhv_move.h"
#include "include/chao/shared/al_motion.h"
#include "include/chao/shared/al_world.h"
#include "include/chao/shared/al_emotion.h"
#include "include/chao/shared/al_face.h"
#include "include/chao/shared/al_knowledge.h"
#include "samt/sonic/chao/al_global.h"
#include "samt/sonic/chao/al_parameter.h"
#include "samt/sonic/move.h"
#include "samt/sonic/player.h"
#include <stdlib.h>

extern f32 atan2f(f32 y, f32 x);
extern s32 AdjustAngle(s32 angle, s32 target, s32 speed);

extern s32 AL_IsEmotionTimerReset(task *tp);
extern void MOV_SetAimPos(task *tp, const NJS_POINT3 *aim);
extern f32 MOV_GetDistSquaredToAimPos(task *tp);
extern s32 MOV_TurnToAimPos(task *tp, s32 speed);
extern f32 MOV_Dist2FromPlayer(task *tp, s32 player);
#include <include/chao/shared/al_stage_lifecycle.h>

extern void AL_SetRandomGardenAim(task *tp);
extern void AL_SelectWalkOrRunBehavior(task *tp);
extern s32 alBallStatus;
extern s32 alBallChaseEnabled;
extern task *alGardenBallTask;

const NJS_VECTOR albhv_climb_positive_y_axis = {
ASSET_albhv_climb_positive_y_axis
};
/** Pick a garden destination and let the Chao's run skill determine its gait. */
s32 ALBHV_Move(task *tp) {
    AL_SetRandomGardenAim(tp);
    AL_SelectWalkOrRunBehavior(tp);
    return BHV_RET_CONTINUE;
}
/** Play the fall and recovery before returning to the previous behavior. */
s32 ALBHV_TripWhileRunning(task *tp) {
    chaowk *work = GET_CHAOWK(tp);
    MOVE_WORK *move = GET_MOVE_WORK(tp);
    AL_BEHAVIOR *behavior = &work->Behavior;
    switch (behavior->Mode) {
    case 0:
        AL_SetMotionLinkStep(tp, 159, 15);
        ++behavior->Mode;
        behavior->Timer = 0;
        /* fall through */
    case 1:
        if (behavior->Timer == 40 && !AL_IsStageChanging())
            SE_CallAtPoint(4106, 0, 0, 0, &tp->twp->pos);
        if (behavior->Timer++ > 60) {
            AL_IconSet(tp, 5, 240);
            AL_FaceSetChangeEye(tp, 1);
            ++behavior->Mode;
        }
        if (move->Flag & MOVE_FLAG_FLOOR) {
            move->Acc.x = ChaoGlobal.WalkAcc * njSin(work->ang.y);
            move->Acc.z = ChaoGlobal.WalkAcc * njCos(work->ang.y);
        }
        break;
    case 2:
        if (behavior->Timer++ > 300) {
            AL_SetMotionLinkStep(tp, 160, 15);
            ++behavior->Mode;
        }
        break;
    case 3:
        if (AL_IsMotionEnd(tp)) AL_ReturnBehavior(tp);
        break;
    }
    return BHV_RET_CONTINUE;
}
/** Turn into a wall and climb until the Chao reaches flat ground or runs out of time. */
s32 ALBHV_Climb(task *tp) {
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    MOVE_WORK *move = GET_MOVE_WORK(tp);
    NJS_POINT3 *position = &tp->twp->pos;
    chaowk *current;
    u8 unused[8]; // stack padding
    (void)AL_ParameterGetSkill(tp, 3);
    current = GET_CHAOWK(tp);
    switch (behavior->Mode) {
    case 0:
        AL_SetMotionLink(tp, 155);
        MOV_ClearVelo(tp);
        ++behavior->Mode;
        /* fall through */
    case 1:
        if (move->Flag & (MOVE_FLAG_WALL | MOVE_FLAG_FRONTWALL)) {
            Angle facing = (Angle)(10430.38043493439 * atan2f(move->FrontWall.vx, move->FrontWall.vz));
            tp->twp->ang.y = AdjustAngle(tp->twp->ang.y, facing + 0x8000, 0x800);
            move->Flag &= ~MOVE_FLAG_FRONTWALL;
            behavior->Timer = 0;
        } else if (behavior->Timer++ > 2) {
            behavior->Timer = 0;
            current->ClimbFirstPos = tp->twp->pos.y;
            ++behavior->Mode;
        }
        break;
    case 2:
        ++behavior->Timer;
        if (behavior->Timer > 3 && (move->Flag & MOVE_FLAG_FLOOR)) {
            NJS_VECTOR up = albhv_climb_positive_y_axis;
            if (njInnerProduct(&move->Shadow.hit[XYZS_ASS_YL].normal, &up) > 0.7f)
                AL_SetBehavior(tp, ALBHV_Move);
        } else if (move->Flag & (MOVE_FLAG_WALL | MOVE_FLAG_FRONTWALL)) {
            --behavior->Mode;
        }
        if (behavior->Timer > 30 || tp->twp->pos.y - current->ClimbFirstPos > 2.5f)
            AL_SetBehavior(tp, ALBHV_Move);
        break;
    }
    if (behavior->SubTimer++ > 240) return BHV_RET_FINISH;
    {
        Angle angle = tp->twp->ang.y;
        position->x += 0.1f * njSin(angle);
        position->y += 0.08f;
        position->z += 0.1f * njCos(angle);
    }
    move->Acc.y = -move->Gravity;
    return BHV_RET_CONTINUE;
}
/** Steer toward the target with reduced gravity and resume wandering on landing. */
s32 ALBHV_Glide(task *tp) {
    chaowk *work = GET_CHAOWK(tp);
    MOVE_WORK *move = GET_MOVE_WORK(tp);
    AL_BEHAVIOR *behavior = &work->Behavior;
    switch (behavior->Mode) {
    case 0:
        AL_FaceSetEye(tp, 4, -1);
        AL_SetMotionLinkStep(tp, 130, 15);
        {
            Angle angle = tp->twp->ang.y;
            move->Velo.x = 0.4f * njSin(angle);
            move->Velo.y = 0.35f;
            move->Velo.z = 0.4f * njCos(angle);
        }
        behavior->Timer = (u16)(300 + (s32)(301.0f * njRandom()));
        ++behavior->Mode;
        break;
    case 1:
        if (move->Flag & MOVE_FLAG_FLOOR) AL_SetBehavior(tp, ALBHV_Move);
        break;
    }
    MOV_TurnToAimPos(tp, 0x100);
    move->Acc.x = 0.05f * njSin(work->ang.y) - 0.1f * move->Velo.x;
    move->Acc.z = 0.05f * njCos(work->ang.y) - 0.1f * move->Velo.z;
    if (behavior->Timer > 0) {
        --behavior->Timer;
        move->Acc.y = 0.95f * -move->Gravity;
    } else move->Acc.y = 0.92f * -move->Gravity;
    if (work->pos.y > 100.0f) work->pos.y = 100.0f;
    return BHV_RET_CONTINUE;
}
/** Track player one until close enough to stop, with a chance of tripping on the way. */
s32 ALBHV_RunToPlayer(task *tp) {
    chaowk *work = GET_CHAOWK(tp);
    MOVE_WORK *move = GET_MOVE_WORK(tp);
    AL_BEHAVIOR *behavior = &work->Behavior;
    switch (behavior->Mode) {
    case 0:
        {
        f32 chance = njRandom();
        if (chance < 0.2f) AL_SetMotionLinkStep(tp, 118, 10);
        else if (chance < 0.6f) AL_SetMotionLinkStep(tp, 119, 10);
        else AL_SetMotionLinkStep(tp, 106, 10);
    }
        AL_FaceSetChangeEye(tp, 4);
        if (njRandom() < 0.4f) AL_FaceSetChangeMouth(tp, 1);
        else AL_FaceSetChangeMouth(tp, 3);
        AL_IconSet(tp, 4, 120);
        ++behavior->Mode;
        behavior->Timer = 0;
        /* fall through */
    case 1:
        MOV_SetAimPos(tp, &playertwp[0]->pos);
        break;
    }
    ++behavior->Timer;
    if (behavior->Timer % 100 == 0 && njRandom() < 0.1f)
        AL_SetBehavior(tp, ALBHV_TripWhileRunning);
    if (MOV_GetDistSquaredToAimPos(tp) < 64.0f) return BHV_RET_FINISH;
    MOV_TurnToAimPos(tp, 0x100);
    if (move->Flag & MOVE_FLAG_FLOOR) {
        move->Acc.x = (0.05f * njSin(work->ang.y)) * (0.0001 * (f32)AL_ParameterGetSkill(tp, 2) + 1.0);
        move->Acc.z = (0.05f * njCos(work->ang.y)) * (0.0001 * (f32)AL_ParameterGetSkill(tp, 2) + 1.0);
    }
    return BHV_RET_CONTINUE;
}
/** Get the Chao's attention and turn it toward player one before it runs over. */
s32 ALBHV_NoticePlayer(task *tp) {
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    u8 unused[8]; // stack padding
    switch (behavior->Mode) {
    case 0:
        behavior->Timer = 20 + (u16)(40.0f * njRandom());
        AL_SetMotionLinkStep(tp, 0, 10);
        behavior->Mode = 1;
        break;
    case 1:
        if (behavior->Timer-- <= 0) {
            if (njRandom() < 0.5f) AL_SetMotionLinkStep(tp, 238, 10);
            else AL_SetMotionLinkStep(tp, 3, 10);
            AL_IconSet(tp, 3, 180);
            behavior->Timer = 20 + (u16)(60.0f * njRandom());
            behavior->Mode = 2;
        }
        break;
    case 2:
        if (behavior->Timer-- <= 0) {
            AL_SetMotionLinkStep(tp, 100, 10);
            behavior->Mode = 3;
        }
        break;
    case 3:
        AL_SetMotionSpd(tp, 1.5f);
        if (MOV_TurnToPlayer2(tp, 0x300, 0) < 0x100) {
            AL_IconSet(tp, 1, 60);
            behavior->Timer = 20 + (u16)(20.0f * njRandom());
            if (njRandom() < 0.7f) {
                AL_SetMotionLinkStep(tp, 492, 10);
                AL_FaceSetChangeEye(tp, 4);
                behavior->Mode = 4;
                if (!AL_IsStageChanging()) SE_CallAtPoint(0x6019, 0, 0, 110, &tp->twp->pos);
            } else behavior->Mode = 5;
        }
        break;
    case 4:
        if (AL_IsMotionEnd(tp)) behavior->Mode = 5;
        break;
    case 5:
        if (behavior->Timer-- <= 0) AL_SetBehavior(tp, ALBHV_RunToPlayer);
        break;
    }
    return BHV_RET_CONTINUE;
}
/** Recognize a nearby whistle and start the approach only if the Chao likes the player enough. */
s32 AL_CheckWhistle(task *tp) {
    if (playertwp[0]->mode == 42 && MOV_Dist2FromPlayer(tp, 0) < 10000.0f) {
        if ((s8)AL_KW_GetPlayerLike(tp) > 50) AL_SetBehavior(tp, ALBHV_NoticePlayer);
        return 1;
    }
    return 0;
}
/** Track the rolling ball until it is unavailable or the Chao tires or loses interest. */
s32 ALBHV_ChaseBall(task *tp) {
    chaowk *work = GET_CHAOWK(tp);
    MOVE_WORK *move = GET_MOVE_WORK(tp);
    AL_BEHAVIOR *behavior = &work->Behavior;
    switch (behavior->Mode) {
    case 0:
        {
        f32 chance = njRandom();
        if (chance < 0.15f) AL_SetMotionLinkStep(tp, 118, 10);
        else if (chance < 0.6f) AL_SetMotionLinkStep(tp, 119, 10);
        else AL_SetMotionLinkStep(tp, 106, 10);
    }
        if (njRandom() < 0.6f) AL_FaceSetChangeEye(tp, 4);
        else AL_FaceSetChangeEye(tp, 4);
        if (njRandom() < 0.4f) AL_FaceSetChangeMouth(tp, 1);
        else AL_FaceSetChangeMouth(tp, 3);
        AL_IconSet(tp, 1, 120);
        ++behavior->Mode;
        behavior->Timer = 0;
        /* fall through */
    case 1:
        if (alGardenBallTask) {
            NJS_POINT3 aim;
            aim.x = 1.02f * alGardenBallTask->twp->pos.x;
            aim.y = alGardenBallTask->twp->pos.y;
            aim.z = 1.02f * alGardenBallTask->twp->pos.z;
            MOV_SetAimPos(tp, &aim);
            if (alGardenBallTask->twp->flag & 0x8000) {
                ALW_AttentionOff(tp);
                return BHV_RET_FINISH;
            }
        }
        break;
    }
    ++behavior->Timer;
    if (behavior->Timer % 100 == 0 && njRandom() < 0.15f) AL_SetBehavior(tp, ALBHV_TripWhileRunning);
    if (alBallStatus) {
        AL_IconSet(tp, 5, 240);
        ALW_AttentionOff(tp);
        return BHV_RET_FINISH;
    }
    (void)MOV_GetDistSquaredToAimPos(tp);
    MOV_TurnToAimPos(tp, 0x180);
    if (move->Flag & MOVE_FLAG_FLOOR) {
        u16 skill = AL_ParameterGetSkill(tp, 2);
        f32 acc = skill * ChaoGlobal.SkillRunAccRatio + ChaoGlobal.SkillRunAccBase;
        move->Acc.x = acc * njSin(work->ang.y);
        move->Acc.z = acc * njCos(work->ang.y);
    }
    if (AL_IsEmotionTimerReset(tp)) {
        AL_EmotionAdd(tp, 14, ChaoGlobal.ParamAddTireWalk);
        AL_EmotionAdd(tp, 12, -ChaoGlobal.ParamSubTediousWalk);
    }
    if (behavior->Timer > 3000) {
        ALW_AttentionOff(tp);
        return BHV_RET_FINISH;
    }
    if (AL_EmotionGetValue2(tp, 12) < 1000 || AL_EmotionGetValue2(tp, 14) > 7000) {
        ALW_AttentionOff(tp);
        return BHV_RET_FINISH;
    }
    return BHV_RET_CONTINUE;
}
/** Start a ball chase only when the garden ball is near and the Chao is bored enough. */
s32 AL_CheckBallChase(task *tp) {
    if (alBallChaseEnabled && (u32)AL_EmotionGetValue2(tp, 12) > 4000) {
        if (njDistanceP2P(&alGardenBallTask->twp->pos, &tp->twp->pos) < 50.0f) {
            AL_EmotionAdd(tp, 12, -2000);
            AL_SetBehavior(tp, ALBHV_ChaseBall);
            return 1;
        }
    }
    return 0;
}
