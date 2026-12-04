#include "assets/ChaoMain/albhv_common.inc"

#include <include/chao/shared/albhv_common.h>
#include <include/chao/shared/albhv_think.h>
#include <include/chao/shared/al_motion.h>
#include <include/chao/shared/al_face.h>
#include <include/chao/shared/al_misc.h>
#include <include/chao/shared/al_world.h>
#include <include/chao/shared/al_field.h>
#include <include/chao/shared/al_icon.h>
#include <samt/sonic/chao/al_parameter.h>
#include <samt/sonic/chao/al_global.h>
#include <stdlib.h>
size_assert(AL_BEHAVIOR, 0x35C);
size_assert(chaowk, 0x1D74);
extern s32 MOV_TurnToAimPos(task *, s32);
extern f32 MOV_GetDistToAimPos(task *);
extern const f32 chaoTouchFieldForwardOffset;
extern const f32 albhv_touch_float_one;
extern const f32 chaoTouchFieldRadius;
extern const f32 chaoTouchBrakeFactor;
extern const f32 chaoApproachWalkAccelerationScale;
extern const f32 albhv_common_float_zero;
extern const f32 chaoApproachArrivalDistance;
extern const f32 chaoApproachWalkMotionSpeed;

extern const f32 chaoCommonBehaviorRandUnitScale;
extern const f32 albhv_common_float_half;
extern const f32 chaoWalkingTurnDurationRange;
extern const f32 chaoTurnMotionSpeed;


static const f32 ChaoTurnDelayRange = 46.0f;
// Show the notice icon and finish after the short wait.
s32 ALBHV_Notice(task *tp) {
    chaowk *work = GET_CHAOWK(tp);
    AL_BEHAVIOR *behavior = &work->Behavior;
    switch ((s32)behavior->Mode) {
    case 0:
        behavior->LimitTimer = 1800;
        AL_IconSet(tp, 1, 180);
        ++behavior->Mode;
        behavior->Timer = 0;
        behavior->SubTimer = 0;
        break;
    case 1:
        if (behavior->Timer++ > 120) return 1;
        break;
    }
    if (--behavior->LimitTimer <= 0) AL_SetBehavior(tp, ALBHV_Think);
    return 0;
}
// Turn toward the aim point until the remaining angle is less than one degree.
s32 ALBHV_TurnToAim(task *tp) {
    chaowk *work = GET_CHAOWK(tp);
    AL_BEHAVIOR *behavior = &work->Behavior;
    switch ((s32)behavior->Mode) {
    case 0:
        AL_SetMotionLinkStep(tp, 100, 15);
        ++behavior->Mode;
        behavior->Timer = 60;
        break;
    }
    if (MOV_TurnToAimPos(tp, 512) < 182) return 1;
    return 0;
}
// Choose the walk motion by skill and finish within four units of the aim point.
s32 ALBHV_ApproachAim(task *tp) {
    chaowk *work = GET_CHAOWK(tp);
    AL_BEHAVIOR *behavior = &work->Behavior;
    switch ((s32)behavior->Mode) {
    case 0:
        AL_FaceSetChangeEye(tp, 4);
        behavior->LimitTimer = 1800;
        if (behavior->Timer++ > 30) {
            if (AL_ParameterGetSkill(tp, 2) < 150) AL_SetMotionLink(tp, 115);
            else AL_SetMotionLink(tp, 100);
            ++behavior->Mode;
        }
        break;
    case 1: {
        f32 distance;
        MOV_TurnToAimPos(tp, 384);
        AL_ForwardAcc(tp, chaoApproachWalkAccelerationScale * ChaoGlobal.WalkAcc);
        distance = MOV_GetDistToAimPos(tp);
        if (distance < albhv_common_float_zero) AL_SetBehavior(tp, ALBHV_Think);
        else if (distance < chaoApproachArrivalDistance) return 1;
        break;
    }
    }
    AL_SetMotionSpd(tp, chaoApproachWalkMotionSpeed);
    if (--behavior->LimitTimer <= 0) AL_SetBehavior(tp, ALBHV_Think);
    return 0;
}
// Track the locked target for 90 updates before finishing the turn.
s32 ALBHV_TurnToLockOn(task *tp) {
    chaowk *work = GET_CHAOWK(tp);
    AL_BEHAVIOR *behavior = &work->Behavior;
    switch ((s32)behavior->Mode) {
    case 0:
        AL_SetMotionLinkStep(tp, 100, 15);
        behavior->Timer = 90;
        behavior->Mode = 1;
        break;
    case 1:
        if (behavior->Timer-- > 0) ALW_TurnToLockOn(tp, 512);
        else return 1;
        break;
    }
    AL_SetMotionSpd(tp, chaoTurnMotionSpeed);
    return 0;
}
// Choose a turn direction and keep it for at least 45 updates.
s32 ALBHV_TurnRandomWithMinimumTime(task *tp) {
    chaowk *work = GET_CHAOWK(tp);
    AL_BEHAVIOR *behavior = &work->Behavior;
    switch ((s32)behavior->Mode) {
    case 0:
        AL_SetMotionLinkStep(tp, 100, 15);
        if (chaoCommonBehaviorRandUnitScale * (f32)rand() < albhv_common_float_half) behavior->Mode = 1;
        else behavior->Mode = 2;
        behavior->Timer = (u16)(45 + (s32)(ChaoTurnDelayRange * (chaoCommonBehaviorRandUnitScale * (f32)rand())));
        break;
    case 1:
        if (behavior->Timer-- > 0) work->ang.y += 364;
        else return 1;
        break;
    case 2:
        if (behavior->Timer-- > 0) work->ang.y -= 364;
        else return 1;
        break;
    }
    AL_SetMotionSpd(tp, chaoTurnMotionSpeed);
    return 0;
}
// Turn left or right for 90 updates, covering about half a revolution.
s32 ALBHV_TurnHalfCircle(task *tp) {
    chaowk *work = GET_CHAOWK(tp);
    AL_BEHAVIOR *behavior = &work->Behavior;
    switch ((s32)behavior->Mode) {
    case 0:
        AL_SetMotionLinkStep(tp, 100, 15);
        if (chaoCommonBehaviorRandUnitScale * (f32)rand() < albhv_common_float_half) behavior->Mode = 1;
        else behavior->Mode = 2;
        behavior->Timer = 90;
        break;
    case 1:
        if (behavior->Timer-- > 0) work->ang.y += 364;
        else return 1;
        break;
    case 2:
        if (behavior->Timer-- > 0) work->ang.y -= 364;
        else return 1;
        break;
    }
    AL_SetMotionSpd(tp, chaoTurnMotionSpeed);
    return 0;
}

s32 ALBHV_TurnWhileWalking(task *tp) {
    chaowk *work = GET_CHAOWK(tp);
    AL_BEHAVIOR *behavior = &work->Behavior;
    switch ((s32)behavior->Mode) {
    case 0:
        AL_SetMotionLinkStep(tp, 100, 15);
        if (chaoCommonBehaviorRandUnitScale * (f32)rand() < albhv_common_float_half) behavior->Mode = 1;
        else behavior->Mode = 2;
        behavior->Timer = (u16)(chaoWalkingTurnDurationRange * (chaoCommonBehaviorRandUnitScale * (f32)rand()));
        break;
    case 1:
        if (behavior->Timer-- > 0) work->ang.y += 364;
        else return 1;
        break;
    case 2:
        if (behavior->Timer-- > 0) work->ang.y -= 364;
        else return 1;
        break;
    }
    AL_SetMotionSpd(tp, chaoTurnMotionSpeed);
    return 0;
}

s32 ALBHV_ApproachLockOn(task *tp) {
    chaowk *work = GET_CHAOWK(tp);
    AL_BEHAVIOR *behavior = &work->Behavior;
    switch ((s32)behavior->Mode) {
    case 0:
        AL_FaceSetChangeEye(tp, 4);
        behavior->LimitTimer = 1800;
        if (behavior->Timer++ > 30) {
            AL_SetMotionLink(tp, 100);
            ++behavior->Mode;
        }
        break;
    case 1: {
        f32 distance;
        ALW_TurnToLockOn(tp, 384);
        AL_ForwardAcc(tp, chaoApproachWalkAccelerationScale * ChaoGlobal.WalkAcc);
        distance = ALW_CalcDistFromLockOn(tp);
        if (distance < albhv_common_float_zero) AL_SetBehavior(tp, ALBHV_Think);
        else if (distance < chaoApproachArrivalDistance) return 1;
        break;
    }
    }
    AL_SetMotionSpd(tp, chaoApproachWalkMotionSpeed);
    if (--behavior->LimitTimer <= 0) AL_SetBehavior(tp, ALBHV_Think);
    return 0;
}
// Brake during the touch animation, then create a short-lived field in front of the Chao.
s32 ALBHV_Touch(task *tp) {
    chaowk *work = GET_CHAOWK(tp);
    AL_BEHAVIOR *behavior = &work->Behavior;
    switch ((s32)behavior->Mode) {
    case 0:
        AL_SetMotionLink(tp, 190);
        ++behavior->Mode;
        behavior->Timer = 0;
        /* Intentional fallthrough: first timer tick happens immediately. */
    case 1:
        if (behavior->Timer++ > 60) {
            u8 framePadding[4]; // stack padding
            NJS_POINT3 position;
            position.x = work->pos.x + chaoTouchFieldForwardOffset * njSin(work->ang.y);
            position.y = albhv_touch_float_one + work->pos.y;
            position.z = work->pos.z + chaoTouchFieldForwardOffset * njCos(work->ang.y);
            AL_ChildFieldCreateT(tp, 175, &position, chaoTouchFieldRadius, 10);
            return 1;
        }
        break;
    }
    AL_Brake(tp, chaoTouchBrakeFactor);
    return 0;
}

const f32 chaoTouchFieldForwardOffset =
ASSET_lbl_60_rodata_8BE8
;
const f32 albhv_touch_float_one =
ASSET_albhv_touch_float_one
;
const f32 chaoTouchFieldRadius =
ASSET_lbl_60_rodata_8BF0
;
const f32 chaoTouchBrakeFactor =
ASSET_lbl_60_rodata_8BF4
;
const f32 chaoApproachWalkAccelerationScale =
ASSET_lbl_60_rodata_8BF8
;
const f32 albhv_common_float_zero =
ASSET_albhv_common_float_zero
;
const f32 chaoApproachArrivalDistance =
ASSET_lbl_60_rodata_8C00
;
const f32 chaoApproachWalkMotionSpeed =
ASSET_lbl_60_rodata_8C04
;
const f32 chaoCommonBehaviorRandUnitScale =
ASSET_chaoCommonBehaviorRandUnitScale
;
const f32 albhv_common_float_half =
ASSET_albhv_common_float_half
;
const f32 chaoWalkingTurnDurationRange =
ASSET_lbl_60_rodata_8C10
;
const f32 chaoTurnMotionSpeed =
ASSET_lbl_60_rodata_8C14
;
