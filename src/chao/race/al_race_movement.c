/** Race locomotion translates Chao abilities and stamina into running, swimming, flight, and climbing. */
#include <sa2b_types.h>
#include <chao/race/race_movement_records.h>
#include <include/chao/shared/al_motion.h>
#include <include/chao/shared/al_face.h>
#include <include/chao/shared/al_misc.h>
#include <include/chao/shared/al_parameter.h>
#include <include/chao/shared/al_icon.h>
#include <samt/sonic/misc.h>
#include <samt/sonic/njctrl.h>
#include <samt/sonic/sound.h>
#include <stdlib.h>

f32 atan2f(f32, f32);

s32 MOV_TurnToAimPos(task *tp, s32 turnSpeed);
s32 *AL_AddChaoStamina(task *tp, s32 add);
#include <chao/shared/al_parameter_skill.h>
s32 AL_RaceIsEntrantCheered(task *tp);
s32 AL_RaceCheckWaterTransition(task *tp);
#include <include/chao/shared/al_stage_lifecycle.h>
s32 ALBHV_StandUp(task *tp);
void SetMotionLink(MOTION_CTRL *control, s32 motion);
s32 ALBHV_RaceRun(task *tp);
s32 ALBHV_RaceClimb(task *tp);
s32 ALBHV_RaceTimedRecovery(task *tp);
/** Use Run skill for acceleration, with an exhaustion penalty or an active cheer bonus. */
void AL_RaceApplyRunAcceleration(task *tp) {
    MOVE_WORK *movement;
    chaowk *work;
    unsigned short skill;
    CHAO_PARAM_GC *parameter;
    float acceleration;
    work = GET_CHAOWK(tp);
    movement = ((MOVE_WORK *)tp->mwp);
    skill = AL_ParameterGetSkill(tp, 2);
    parameter = GET_CHAOWK(tp)->pParamGC;
    acceleration = 0.095f + 0.055f * (0.0001f * (float)skill);
    if (GET_CHAOWK(tp)->Stamina == 0) acceleration *= 0.7f;
    else if (AL_RaceIsEntrantCheered(tp)) acceleration *= 1.3f;
    movement->Acc.x = acceleration * njSin(work->ang.y);
    movement->Acc.z = acceleration * njCos(work->ang.y);
    AL_SetMotionSpd(tp, 16.0f * njScalor(&movement->Velo));
}
/** Use Fly skill for forward speed and to reduce the rate of descent while gliding. */
void AL_RaceApplyFlightAcceleration(task *tp) {
    MOVE_WORK *movement;
    chaowk *work;
    unsigned short skill;
    CHAO_PARAM_GC *parameter;
    float acceleration;
    work = GET_CHAOWK(tp);
    movement = ((MOVE_WORK *)tp->mwp);
    skill = AL_ParameterGetSkill(tp, 1);
    parameter = GET_CHAOWK(tp)->pParamGC;
    acceleration = 0.018f + 0.067f * (0.0001f * (float)skill);
    if (GET_CHAOWK(tp)->Stamina == 0) acceleration *= 0.7f;
    else if (AL_RaceIsEntrantCheered(tp)) acceleration *= 1.2f;
    movement->Acc.y = (-movement->Gravity - 0.05f * movement->Velo.y) - (0.01f + 0.005f * (0.0001f * (float)(10000 - skill)));
    movement->Acc.x = acceleration * njSin(work->ang.y) - 0.1f * movement->Velo.x;
    movement->Acc.z = acceleration * njCos(work->ang.y) - 0.1f * movement->Velo.z;
    AL_SetMotionSpd(tp, 1.6f);
}
/** Use Swim skill for propulsion while countering gravity and damping vertical speed. */
void AL_RaceApplySwimAcceleration(task *tp) {
    MOVE_WORK *movement;
    chaowk *work;
    unsigned short skill;
    CHAO_PARAM_GC *parameter;
    float acceleration;
    work = GET_CHAOWK(tp);
    movement = ((MOVE_WORK *)tp->mwp);
    skill = AL_ParameterGetSkill(tp, 0);
    parameter = GET_CHAOWK(tp)->pParamGC;
    acceleration = 0.0027f + 0.018f * (0.0001f * (float)skill);
    if (GET_CHAOWK(tp)->Stamina == 0) acceleration *= 0.7f;
    else if (AL_RaceIsEntrantCheered(tp)) acceleration *= 1.3f;
    movement->Acc.y = -movement->Gravity - 0.05f * movement->Velo.y;
    movement->Acc.x = acceleration * njSin(work->ang.y) - 0.06f * movement->Velo.x;
    movement->Acc.z = acceleration * njCos(work->ang.y) - 0.06f * movement->Velo.z;
}
/** Use Power skill to scale the wall, moving inward as the racer gains height. */
void AL_RaceApplyClimbMovement(task *tp) {
    MOVE_WORK *movement = ((MOVE_WORK *)tp->mwp);
    NJS_VECTOR *position = &GET_CHAOWK(tp)->pos;
    int angle;
    unsigned short skill = AL_ParameterGetSkill(tp, 3);
    CHAO_PARAM_GC *parameter = GET_CHAOWK(tp)->pParamGC;
    float speed;
    float step;
    speed = 0.04f + 0.1f * (0.0001f * (float)skill);
    if (GET_CHAOWK(tp)->Stamina == 0) speed *= 0.7f;
    else if (AL_RaceIsEntrantCheered(tp)) speed *= 1.3f;
    movement->Velo.x *= 0.95f;
    movement->Velo.z *= 0.95f;
    angle = GET_CHAOWK(tp)->ang.y;
    step = 1.1f * speed;
    position->x += step * njSin(angle);
    position->y += speed;
    position->z += step * njCos(angle);
    movement->Acc.y = -movement->Gravity;
    AL_SetMotionSpd(tp, 15.0f * speed);
}
/** Launch a racer into a jump and hand control to climbing on wall contact or running on landing. */
s32 ALBHV_RaceJump(task *tp) {
    MOVE_WORK *movement;
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    chaowk *work = GET_CHAOWK(tp);
    chaowk *chao;
    int angle;
    movement = ((MOVE_WORK *)tp->mwp);
    chao = GET_CHAOWK(tp);
    switch (behavior->Mode) {
    case 0:
        AL_SetMotionLink(tp, 130);
        angle = GET_CHAOWK(tp)->ang.y;
        movement->Velo.x *= 1.9f;
        movement->Velo.y = 0.38f;
        movement->Velo.z *= 1.9f;
        behavior->Timer = 0;
        behavior->Mode++;
        break;
    case 1:
        if (movement->Flag & 0x4000) {
            AL_SetBehavior(tp, ALBHV_RaceClimb);
            MOV_ClearVelo(tp);
        }
        if (movement->Flag & 0x400) AL_SetBehavior(tp, ALBHV_RaceRun);
        break;
    }
    movement->Acc.y = 0.75f * (-movement->Gravity);
    return 0;
}
/** Choose the stroke by Swim skill and hold the racer just below the surface until it can climb or run. */
s32 ALBHV_RaceSwim(task *tp) {
    chaowk *work;
    MOVE_WORK *movement;
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    unsigned short skill;
    work = GET_CHAOWK(tp);
    movement = ((MOVE_WORK *)tp->mwp);
    skill = AL_ParameterGetSkill(tp, 0);
    switch (behavior->Mode) {
    case 0:
        movement->Velo.y *= 0.4f;
        if (skill < ChaoGlobal.SkillSwimBataashi) AL_SetMotionLink(tp, 142);
        else if (skill < ChaoGlobal.SkillSwimCrawl) AL_SetMotionLink(tp, 148);
        else AL_SetMotionLink(tp, 145);
        behavior->Mode++;
        behavior->Timer = 0;
        GET_CHAOWK(tp)->ChaoFlag &= ~64;
        GET_CHAOWK(tp)->ChaoFlag |= 128;
    case 1:
        break;
    }
    if (behavior->SubTimer++ % 15 == 0 && (float)rand() * 0.000030517578125f < 0.2f) {
        NJS_VECTOR position;
        NJS_VECTOR effect;
        position.x = work->pos.x;
        position.y = movement->WaterY;
        position.z = work->pos.z;
        effect.x = 0.03f;
        effect.y = 0.0f;
        effect.z = 0.7f;
    }
    AL_RaceApplySwimAcceleration(tp);
    if (movement->Flag & 0x4800) {
        AL_SetBehavior(tp, ALBHV_RaceClimb);
        MOV_ClearVelo(tp);
    } else if (work->pos.y <= movement->WaterY - 1.4f) {
        work->pos.y += 0.05f;
        if (work->pos.y > movement->WaterY - 1.4f) work->pos.y = movement->WaterY - 1.4f;
    } else if (movement->Flag & 0x400) AL_SetBehavior(tp, ALBHV_RaceRun);
    else work->pos.y = movement->WaterY - 1.4f;
    MOV_TurnToAimPos(tp, 256);
    if (!AL_IsStageChanging()) SE_CallV2_Timer(4127, tp, 1, -25, 90, &work->pos);
    return 0;
}
/** Pick an idle pose for the start line and stand up if the wait runs long. */
s32 ALBHV_RaceWaitForStart(task *tp) {
    chaowk *chao = GET_CHAOWK(tp);
    AL_BEHAVIOR *behavior = &chao->Behavior;
    chaowk *work = GET_CHAOWK(tp);
    MOVE_WORK *movement = ((MOVE_WORK *)tp->mwp);
    float choice;
    switch (behavior->Mode) {
    case 0:
        choice = (float)rand() * 0.000030517578125f;
        if (choice < 0.2f) AL_SetMotionLink(tp, 0);
        else if (choice < 0.4f) {
            AL_SetMotionLink(tp, 27);
            AL_FaceSetChangeEye(tp, 2);
        } else if (choice < 0.6f) AL_SetMotionLink(tp, 62);
        else if (choice < 0.8f) AL_SetMotionLink(tp, 12);
        else AL_SetMotionLink(tp, 6);
        if (chao->pParamGC->body.FormNum == 3) SetMotionLink(&chao->MiniMotionCtrl, 0);
        behavior->Mode++;
        behavior->Timer = 0;
    case 1:
        if (work->wtimer++ > 1200) AL_SetBehavior(tp, ALBHV_StandUp);
        break;
    }
    return 0;
}
/** Slow a fallen racer until it gets up, shortening the recovery while it is cheered. */
s32 ALBHV_RaceTimedRecovery(task *tp) {
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    MOVE_WORK *movement;
    float drag;
    switch (behavior->Mode) {
    case 0:
        AL_SetMotionLinkStep(tp, 159, 15);
        behavior->Mode++;
        behavior->Timer = 0;
    case 1:
        if (behavior->Timer++ > 70) {
            AL_FaceSetChangeEye(tp, 1);
            AL_IconSet(tp, 5, 240);
            behavior->Mode++;
            behavior->Timer = 0;
        }
        break;
    case 2:
        if (AL_RaceIsEntrantCheered(tp)) behavior->Timer++;
        if (behavior->Timer++ > 100) {
            AL_SetMotionLinkStep(tp, 160, 15);
            behavior->Mode++;
        }
        break;
    case 3:
        if (AL_IsMotionEnd(tp)) AL_ReturnBehavior(tp);
        break;
    }
    movement = ((MOVE_WORK *)tp->mwp);
    drag = 0.985f;
    movement->Flag |= 4;
    if (movement->Flag & 0x400) {
        movement->Velo.x *= drag;
        movement->Velo.y *= drag;
        movement->Velo.z *= drag;
    }
    return 0;
}
/** Glide toward the route target, handing control to swimming, running, or climbing on contact. */
s32 ALBHV_RaceFly(task *tp) {
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    MOVE_WORK *movement;
    chaowk *work = GET_CHAOWK(tp);
    chaowk *chao;
    movement = ((MOVE_WORK *)tp->mwp);
    chao = GET_CHAOWK(tp);
    switch (behavior->Mode) {
    case 0:
        AL_SetMotionLink(tp, 130);
        movement->Velo.y = 0.2f;
        behavior->Timer = 0;
        behavior->Mode++;
    case 1:
        break;
    }
    MOV_TurnToAimPos(tp, 256);
    if (!AL_RaceCheckWaterTransition(tp) && (movement->Flag & 0x400)) AL_SetBehavior(tp, ALBHV_RaceRun);
    if (movement->Flag & 0x4800) {
        AL_SetBehavior(tp, ALBHV_RaceClimb);
        MOV_ClearVelo(tp);
    }
    AL_RaceApplyFlightAcceleration(tp);
    return 0;
}
/** Follow the course on foot, spending stamina and occasionally stumbling according to Run skill. */
s32 ALBHV_RaceRun(task *tp) {
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    MOVE_WORK *movement;
    chaowk *chao;
    unsigned short skill;
    chaowk *work = GET_CHAOWK(tp);
    movement = ((MOVE_WORK *)tp->mwp);
    chao = GET_CHAOWK(tp);
    skill = AL_ParameterGetSkill(tp, 2);
    switch (behavior->Mode) {
    case 0:
        AL_misc_2(tp);
        behavior->Mode++;
        behavior->Timer = 0;
        AL_FaceReturnDefaultEye(tp);
        GET_CHAOWK(tp)->ChaoFlag |= 0x8000;
        if (chao->pParamGC->body.FormNum == 3) SetMotionLink(&chao->MiniMotionCtrl, 1);
    case 1:
        break;
    }
    if (skill > ChaoGlobal.SkillWalk && behavior->Timer % 50 == 0 && (float)rand() * 0.000030517578125f < (0.001f + 0.000001f * (float)(10000 - skill)) && chao->pParamGC->body.FormNum != 3) AL_SetBehavior(tp, ALBHV_RaceTimedRecovery);
    behavior->Timer++;
    if (movement->Flag & 0x4800) {
        NJS_VECTOR up = {
            0.0f, 1.0f, 0.0f
        };
        NJS_VECTOR normal;
        normal.x = movement->FrontWall.vx;
        normal.y = movement->FrontWall.vy;
        normal.z = movement->FrontWall.vz;
        if (njInnerProduct(&up, &normal) < 0.3f) {
            AL_SetBehavior(tp, ALBHV_RaceClimb);
            MOV_ClearVelo(tp);
        }
    }
    AL_RaceCheckWaterTransition(tp);
    if (!(GET_CHAOWK(tp)->ChaoFlag & 0x4000)) MOV_TurnToAimPos(tp, 160);
    if (movement->Flag & 0x400) AL_RaceApplyRunAcceleration(tp);
    if ((unsigned)behavior->Timer % ChaoGlobal.RaceIntervalSubStamina == 0) AL_AddChaoStamina(tp, (s16) - (s32)ChaoGlobal.RaceSubStaminaRun);
    return 0;
}
/** Follow the course toward the item challenge with a fixed stamina drain interval. */
s32 ALBHV_RaceRunToKarimono(task *tp) {
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    MOVE_WORK *movement;
    unsigned short skill;
    chaowk *work = GET_CHAOWK(tp);
    chaowk *chao;
    movement = ((MOVE_WORK *)tp->mwp);
    chao = GET_CHAOWK(tp);
    skill = AL_ParameterGetSkill(tp, 2);
    switch (behavior->Mode) {
    case 0:
        AL_misc_2(tp);
        behavior->Mode++;
        behavior->Timer = 0;
        AL_FaceReturnDefaultEye(tp);
        GET_CHAOWK(tp)->ChaoFlag |= 0x8000;
    case 1:
        break;
    }
    if (skill > ChaoGlobal.SkillWalk && behavior->Timer % 50 == 0 && (float)rand() * 0.000030517578125f < (0.001f + 0.0000008f * (float)(10000 - skill))) AL_SetBehavior(tp, ALBHV_RaceTimedRecovery);
    behavior->Timer++;
    if (movement->Flag & 0x4800) {
        AL_SetBehavior(tp, ALBHV_RaceClimb);
        MOV_ClearVelo(tp);
    }
    AL_RaceCheckWaterTransition(tp);
    if (!(GET_CHAOWK(tp)->ChaoFlag & 0x4000)) MOV_TurnToAimPos(tp, 160);
    if (movement->Flag & 0x400) AL_RaceApplyRunAcceleration(tp);
    if (behavior->Timer % 6 == 0) AL_AddChaoStamina(tp, (s16) - (s32)ChaoGlobal.RaceSubStaminaRun);
    return 0;
}
/** Face into the wall, climb until contact is lost, then move over the ledge and resume running. */
s32 ALBHV_RaceClimb(task *tp) {
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    MOVE_WORK *movement = ((MOVE_WORK *)tp->mwp);
    NJS_VECTOR *position;
    chaowk *work = GET_CHAOWK(tp);
    int angle;
    int target_angle;
    switch (behavior->Mode) {
    case 0:
        AL_SetMotionLink(tp, 155);
        GET_CHAOWK(tp)->ChaoFlag &= ~64;
        behavior->Mode++;
    case 1:
        if (movement->Flag & 0x4000) {
            target_angle = (int)(10430.38043493439 * atan2f(movement->FrontWall.vx, movement->FrontWall.vz));
            GET_CHAOWK(tp)->ang.y = AdjustAngle(GET_CHAOWK(tp)->ang.y, target_angle + 32768, 256);
            behavior->Timer = 0;
            movement->Flag &= ~0x4800;
        } else if (behavior->Timer++ > 2) {
            behavior->Timer = 0;
            work->ClimbFirstPos = GET_CHAOWK(tp)->pos.y;
            behavior->Mode++;
        }
        break;
    case 2:
        behavior->Timer++;
        position = &GET_CHAOWK(tp)->pos;
        angle = GET_CHAOWK(tp)->ang.y;
        position->x += 0.1f * njSin(angle);
        position->y += 0.05f;
        position->z += 0.1f * njCos(angle);
        if (behavior->Timer > 3 && (movement->Flag & 0x400)) {
            NJS_VECTOR up = {
                0.0f, 1.0f, 0.0f
            };
            if (njInnerProduct(&movement->Shadow.hit[XYZS_ASS_YL].normal, &up) > 0.7f) {
                GET_CHAOWK(tp)->ChaoFlag |= 64;
                GET_CHAOWK(tp)->ChaoFlag &= ~128;
                AL_SetBehavior(tp, ALBHV_RaceRun);
            }
        } else if (movement->Flag & 0x4800) behavior->Mode--;
        if (behavior->Timer > 25 || GET_CHAOWK(tp)->pos.y - work->ClimbFirstPos > 2.5f) {
            GET_CHAOWK(tp)->ChaoFlag |= 64;
            GET_CHAOWK(tp)->ChaoFlag &= ~128;
            AL_SetBehavior(tp, ALBHV_RaceRun);
        }
        break;
    }
    AL_RaceApplyClimbMovement(tp);
    return 0;
}
