#include "assets/ChaoMain/albhv_capture.inc"

#include <include/chao/shared/al_behavior/albhv_capture.h>
#include <include/chao/shared/al_hold.h>
#include <include/chao/shared/al_motion.h>
#include <include/chao/shared/al_parameter.h>
#include <include/chao/shared/al_particle_gc_local.h>
#include <include/chao/shared/al_world.h>
#include <samt/sonic/chao/al_behavior.h>
#include <samt/sonic/chao/al_global.h>
#include <samt/sonic/chao/al_parts.h>
#include <samt/sonic/move.h>
#include <stl/stddef.h>
#include <stl/stdlib.h>

const NJS_VECTOR alo_minimal_capture_effect_exec_origin = {
ASSET_alo_minimal_capture_effect_exec_origin
};
void AL_CreateParameterFukidasi(task *tp);
void AL_DelayParameterFukidasiClose(task *tp);
void AL_PArtsMinimalFlagOn_DX(task *tp, s32 kind);
void AL_RemoveMinimalPart(task *tp, s32 part);
void AL_SetMinimalPart(task *tp, s32 part, s32 kind);
s32 AL_GetMinimalPart(task *tp, s32 part);
s32 AL_HasMinimalPartModel(s32 kind, s32 part);
s32 AL_HasMinimalPartModelType2(s32 kind, s32 part);
s32 AL_IsStageChanging(void);
s8 SE_CallAtPoint(s32 sound, const void *owner, s32 priority, s16 volume, const NJS_POINT3 *position);
void MOV_SetVelo(task *tp, const NJS_VECTOR *velocity);
s32 MOV_TurnToAimPos(task *tp, s32 speed);
void MOV_SetAimPos(task *tp, const NJS_POINT3 *position);
task *CCL_SearchHitKindTask(task *tp, u8 kind);
void StopHoldingTaskP(s32 player);

typedef char capture_behavior_mode[offsetof(chaowk, Behavior.Mode) == 0x1B6 ? 1 : -1];
typedef char capture_behavior_subtimer[offsetof(AL_BEHAVIOR, SubTimer) == 0x10 ? 1 : -1];
typedef char capture_parameter_pointer[offsetof(chaowk, pParamGC) == 0x5C ? 1 : -1];
typedef char capture_parameter_type[offsetof(CHAO_PARAM_GC, type) == 0x80 ? 1 : -1];
typedef char capture_parameter_icon[offsetof(CHAO_PARAM_GC, body.HonbuNum) == 0xD3 ? 1 : -1];
typedef char capture_parameter_body[offsetof(CHAO_PARAM_GC, body.ObakeBody) == 0xD6 ? 1 : -1];
typedef char capture_entry_task[offsetof(ALW_ENTRY_WORK, tp) == 0x3C ? 1 : -1];
typedef char capture_minimal_kind[offsetof(taskwk, btimer) == 3 ? 1 : -1];
typedef char capture_minimal_mark[offsetof(taskwk, ang.z) == 0x10 ? 1 : -1];
typedef char capture_set_probability[offsetof(CHAO_GLOBAL, PartsSetProb) == 0x68 ? 1 : -1];
typedef char capture_remove_probability[offsetof(CHAO_GLOBAL, PartsRemoveProb) == 0x6C ? 1 : -1];


s32 AL_DecideBehaviorCapture(task *tp)
{
    BHV_FUNC behavior = AL_GetBehavior(tp);
    task *minimal;
    if (behavior == ALBHV_Capture || behavior == ALBHV_TurnToMinimal) return 0;
    minimal = CCL_SearchHitKindTask(tp, 0x87);
    if (minimal && !ALW_IsHeld(minimal)) {
        MOV_SetAimPos(tp, &minimal->twp->pos);
        AL_SetBehavior(tp, ALBHV_TurnToMinimal);
        return 1;
    }
    return 0;
}

s32 ALBHV_TurnToMinimal(task *tp)
{
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    switch (behavior->Mode) {
    case 0:
        AL_SetMotionLinkStep(tp, 0xCA, 15);
        ++behavior->Mode;
        break;
    }
    if (MOV_TurnToAimPos(tp, 0x600) < 0x71C) {
        task *minimal = CCL_SearchHitKindTask(tp, 0x87);
        if (minimal && !ALW_IsHeld(minimal)) {
            StopHoldingTaskP(0);
            AL_GrabObjectBothHands(tp, minimal);
            AL_SetBehavior(tp, ALBHV_Capture);
            return BHV_RET_CONTINUE;
        }
        return BHV_RET_FINISH;
    }
    return BHV_RET_CONTINUE;
}

void ALO_MinimalCaptureEffectExec(task *tp)
{
    task *parentTask = tp->ptp;
    taskwk *work = tp->twp;
    taskwk *parent = parentTask->twp;
    NJS_POINT3 position;
    NJS_VECTOR velocity;
    u16 elapsed;

    if (work->mode == 0) {
        work->pos.y = 0.0f;
        ++work->mode;
    }
    ++work->wtimer;
    velocity = alo_minimal_capture_effect_exec_origin;
    position.x = 2.3f * njSin(work->ang.y) + parent->pos.x;
    position.y = parent->pos.y + work->pos.y;
    position.z = 2.3f * njCos(work->ang.y) + parent->pos.z;
    AL_CreateSparkleParticle(&position, &velocity, 1.0f);
    position.x = 2.3f * njSin(-work->ang.y) + parent->pos.x;
    position.y = parent->pos.y + work->pos.y;
    position.z = 2.3f * njCos(-work->ang.y) + parent->pos.z;
    AL_CreateSparkleParticle(&position, &velocity, 1.0f);
    elapsed = work->wtimer;
    if (elapsed > 80) {
        FreeTask(tp);
    }
    /* Original updates this saved work pointer after FreeTask; preserve the order. */
    work->ang.y += 0x1555;
    work->pos.y += 0.06f;
}

void ALO_MinimalCaptureEffectCreate(task *tp)
{
    CreateChildTask(IM_TWK, ALO_MinimalCaptureEffectExec, tp);
}

s32 ALBHV_Capture(task *tp)
{
    s32 angle;
    chaowk *chao = GET_CHAOWK(tp);
    AL_BEHAVIOR *behavior = &chao->Behavior;
    s32 index;
    switch (chao->Behavior.Mode) {
    case 0:
        AL_SetMotionLink(tp, 0xCB);
        behavior->Mode = 1;
        behavior->SubTimer = (u16)(s32)(200.0f * njRandom()) + 90;
        if (!AL_IsStageChanging()) SE_CallAtPoint(0x1004, 0, 0, 0, &GET_CHAOWK(tp)->pos);
        ALO_MinimalCaptureEffectCreate(tp);
        AL_CreateParameterFukidasi(tp);
        /* fall through */
    case 1:
        if (!AL_MoveHoldingObject(tp)) return BHV_RET_FINISH;
        if (AL_IsMotionEnd(tp)) {
            ALW_ENTRY_WORK *entry = ALW_IsCommunication(tp);
            chaowk *work;
            NJS_POINT3 position;
            NJS_VECTOR velocity;
            AL_SetMotionLink(tp, 0xCC);
            behavior->Mode = 2;
            if (!AL_IsStageChanging()) SE_CallAtPoint(0x1005, 0, 0, 0, &GET_CHAOWK(tp)->pos);
            work = GET_CHAOWK(tp);
            for (index = 0, angle = 0; index < 40; ++index, angle += 0x666) {
                f32 random;
                position.x = work->pos.x;
                random = njRandom();
                position.y = (work->pos.y + 0.5f) + 0.3f * random;
                position.z = work->pos.z;
                velocity.x = 0.5f * njSin(angle);
                random = njRandom();
                velocity.y = 0.5f * random + 0.2f;
                velocity.z = 0.5f * njCos(angle);
                AL_CreateSparkleParticle(&position, &velocity, 1.0f);
            }
            if (entry) {
                task *minimal = entry->tp;
                taskwk *minimalWork;
                NJS_POINT3 *chaoPosition;
                s32 kind;
                NJS_VECTOR direction;
                s32 part;
                f32 form;
                f32 alignment;
                chaoPosition = &GET_CHAOWK(tp)->pos;
                minimalWork = minimal->twp;
                kind = minimalWork->btimer;
                minimalWork->ang.z = 1;
                direction.x = minimalWork->pos.x - chaoPosition->x;
                direction.y = 0.0f;
                direction.z = minimalWork->pos.z - chaoPosition->z;
                njUnitVector(&direction);
                direction.x *= 0.4f;
                direction.y = 0.85f;
                direction.z *= 0.4f;
                MOV_SetVelo(minimal, &direction);
                if (kind < 21) {
                    for (part = 0; part < 8; ++part) {
                        AL_PArtsMinimalFlagOn_DX(tp, kind);
                        if (GET_CHAOWK(tp)->pParamGC->type == 2) {
                            if (AL_HasMinimalPartModelType2(kind, part)) {
                                if (njRandom() < ChaoGlobal.PartsSetProb)
                                    AL_SetMinimalPart(tp, part, kind);
                            } else if (njRandom() < ChaoGlobal.PartsRemoveProb) {
                                AL_RemoveMinimalPart(tp, part);
                                if (part == 4 && kind != 17) GET_CHAOWK(tp)->pParamGC->body.ObakeBody = 0;
                            }
                        } else {
                            if (AL_HasMinimalPartModel(kind, part)) {
                                if (njRandom() < ChaoGlobal.PartsSetProb) {
                                    AL_PArtsMinimalFlagOn_DX(tp, kind);
                                    AL_SetMinimalPart(tp, part, kind);
                                }
                            } else if (njRandom() < ChaoGlobal.PartsRemoveProb) {
                                AL_RemoveMinimalPart(tp, part);
                                if (part == 4 && kind != 17) GET_CHAOWK(tp)->pParamGC->body.ObakeBody = 0;
                            }
                        }
                    }
                    part = AL_GetMinimalPart(tp, 3);
                    if (part == 18) {
                        s32 other = AL_GetMinimalPart(tp, 1);
                        if (other != -1 && other != 18) AL_RemoveMinimalPart(tp, 1);
                    }
                    if (part == 13) {
                        s32 other = AL_GetMinimalPart(tp, 1);
                        if (other != -1 && other != 13) AL_RemoveMinimalPart(tp, 1);
                    }
                }
                if (njRandom() < ChaoGlobal.PartsRemoveProb && kind != 15)
                    GET_CHAOWK(tp)->pParamGC->body.HonbuNum = 0;
                switch (kind) {
                case 15:
                    if (njRandom() < ChaoGlobal.PartsSetProb) {
                        AL_PArtsMinimalFlagOn_DX(tp, kind);
                        if (GET_CHAOWK(tp)->pParamGC->type < 20) GET_CHAOWK(tp)->pParamGC->body.HonbuNum = 1;
                    }
                    break;
                case 16:
                    AL_PArtsMinimalFlagOn_DX(tp, kind);
                    break;
                case 17:
                    if (njRandom() < ChaoGlobal.PartsSetProb) {
                        AL_PArtsMinimalFlagOn_DX(tp, kind);
                        GET_CHAOWK(tp)->pParamGC->body.ObakeBody = 1;
                    }
                    break;
                }
                if (GET_CHAOWK(tp)->pParamGC->type == 2) {
                    form = ChaoGlobal.MinimalAddFormChild;
                    alignment = ChaoGlobal.MinimalAddAttrChild;
                } else {
                    form = ChaoGlobal.MinimalAddFormAdult;
                    alignment = ChaoGlobal.MinimalAddAttrAdult;
                }
                AL_ParameterAddUserLike(tp, ChaoGlobal.MinimalAddUserLike, alignment);
                switch (kind) {
                case 0: case 1: case 2: AL_ParameterAddVPos(tp, -form);
                break;
                case 3: case 4: case 5: AL_ParameterAddHPos(tp, -form);
                break;
                case 6: case 7: case 8: AL_ParameterAddHPos(tp, form);
                break;
                case 9: case 10: case 11: AL_ParameterAddVPos(tp, form);
                break;
                case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: {
                    f32 random = njRandom();
                    if (random < 0.25f) AL_ParameterAddHPos(tp, form);
                    else if (random < 0.5f) AL_ParameterAddHPos(tp, -form);
                    else if (random < 0.75f) AL_ParameterAddVPos(tp, form);
                    else AL_ParameterAddVPos(tp, -form);
                    break;
                }
                default:
                    switch ((u8)(kind - 21)) {
                    case 0: AL_ParameterAddVPos(tp, 0.5f * (-form));
                    break;
                    case 1: AL_ParameterAddHPos(tp, 0.5f * (-form));
                    break;
                    case 2: AL_ParameterAddHPos(tp, 0.5f * form);
                    break;
                    case 3: AL_ParameterAddVPos(tp, 0.5f * form);
                    break;
                    }
                    break;
                }
                AL_ParameterGrow(tp, 2, kind, 0);
            }
            AL_DelayParameterFukidasiClose(tp);
            ALW_CommunicationOff(tp);
        }
        break;
    case 2:
        if (AL_IsMotionStop(tp)) return BHV_RET_FINISH;
        break;
    }
    return BHV_RET_CONTINUE;
}
