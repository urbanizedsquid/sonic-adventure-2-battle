/** Hatching, evolution, and the end-of-life cocoon sequences for garden Chao. */
#include "include/chao/shared/al_behavior.h"
void CreateEggSucceed(task *tp);
s32 ALBHV_HatchPopOut(task *tp);
s32 ALBHV_HatchLookAround(task *tp);
s32 AL_DecideEvolutionType(task *tp);
void ALO_MayuExec(task *tp);
void ALO_MayuDispDelayed(task *tp);
void ALO_MayuDest(task *tp);
void ALO_MayuCreate(task *tp, u8 kind);
void ALO_MayuBeginClosing(task *tp);
s32 ALBHV_Mayu(task *tp);
s32 AL_CanReincarnate(task *tp);
s32 ALBHV_Dead(task *tp);
#include "include/chao/shared/al_motion.h"
#include "include/chao/shared/al_face.h"
#include "include/chao/shared/al_emotion.h"
#include "include/chao/shared/al_control.h"
#include "include/chao/shared/al_world.h"
#include "include/chao/shared/al_gene.h"
#include "include/chao/shared/al_parameter_rest.h"
#include "samt/sonic/chao/al_global.h"
#include "samt/sonic/chao/al_egg.h"
#include "samt/sonic/chao/al_garden_info.h"
#include "samt/sonic/adx.h"

#include "include/chao/shared/al_icon.h"
extern void KillChao(task *tp);
extern int AL_RaceOpponentSetType(task *tp, int type);
extern int AL_PartsIsMinimalFlagOn_BTL(task *tp, int kind);
extern s8 playerActiveStageLightIndex[2];
extern s8 defaultObjectLightIndex;
extern NJS_TEXLIST texlist_al_body;
extern NJS_CNK_OBJECT *MayuObjectList[];
extern void ApplyIndexedLight(s32 mode);
extern void SaveControl3D(void);
extern void SaveConstantAttr(void);
extern void SetConstantAttrBits(u32 a, u32 flag);
extern void OffConstantAttr(u32 a, u32 flag);
extern void LoadConstantAttr(void);
extern void LoadControl3D(void);
extern void OnControl3D(u32 flag);
extern void __njColorBlendingMode(int target, int mode);
extern void constant_material_set(f32 a, f32 b, f32 c, f32 d);
extern void saCnkSetAlphaOffset(f32 value);
extern void saCnkDrawObject(NJS_CNK_OBJECT *object);
#include <include/chao/shared/al_stage_lifecycle.h>
#include "samt/sonic/sound.h"
extern s8 SE_CallAtPoint(s32, const void *, s32, s16, const NJS_POINT3 *);
// Apply the inherited gene parameters and create an egg at the Chao's position.
void CreateEggSucceed(task *tp) {
    CHAO_PARAM_GC *parameter;
    CHAO_PARAM_GC *temporary = GET_CHAOWK(tp)->pParamGC;
    AL_GENE *gene = &temporary->gene;
    ++temporary->nbSucceed;
    parameter = temporary;
    AL_SucceedGeneParam(gene, parameter);
    ALW_CancelEntry(tp);
    CreateEgg(NULL, parameter, 0, &GET_CHAOWK(tp)->pos, 2);
}
// Start the pop-out motion and finish when it ends.
s32 ALBHV_HatchPopOut(task *tp) {
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    switch (behavior->Mode) {
    case 0: AL_SetMotionLinkStep(tp, 206, 15);
    ++behavior->Mode;
    break;
    }
    if (AL_IsMotionEnd(tp)) return 1;
    return 0;
}
// Wait for the look-around motion after hatching.
s32 ALBHV_HatchLookAround(task *tp) {
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    switch (behavior->Mode) {
    case 0: AL_SetMotionLinkStep(tp, 205, 15);
    ++behavior->Mode;
    break;
    }
    if (AL_IsMotionEnd(tp)) return 1;
    return 0;
}
/** Choose the adult form from stat balance and alignment, with a Chaos form for qualifying Chao. */
s32 AL_DecideEvolutionType(task *tp) {
    CHAO_PARAM_GC *parameter = GET_CHAOWK(tp)->pParamGC;
    f32 horizontal = parameter->body.HPos;
    f32 vertical = parameter->body.VPos;
    f32 alignment = parameter->body.APos;
    f32 normalBoundary = ChaoGlobal.NormalBoundary;
    f32 neutralBoundary = ChaoGlobal.NeutralBoundary;
    s32 type;
    s32 i;
    if (-normalBoundary < horizontal && horizontal < normalBoundary &&
        -normalBoundary < vertical && vertical < normalBoundary) {
        s32 allAnimals = 1;
        type = 5;
        for (i = 0; i < 21; ++i) {
            if (!AL_PartsIsMinimalFlagOn_BTL(tp, i)) {
                allAnimals = 0;
                break;
            }
        }
        if (allAnimals && parameter->like > 80 && parameter->nbSucceed >= 2) type = 20;
    } else if (vertical > horizontal) {
        if (vertical > -horizontal) type = 11;
        else type = 14;
    } else {
        if (vertical > -horizontal) type = 17;
        else type = 8;
    }
    if (!(-neutralBoundary < alignment && alignment < neutralBoundary)) {
        if (alignment > 0.0f) {
            ++type;
            AL_OnGardenFlag(16);
            Jingle_Play("chao_g_born_h2.adx");
        } else {
            type += 2;
            AL_OnGardenFlag(64);

            Jingle_Play("chao_g_born_d2.adx");
        }
    }
    parameter->type = type;
    parameter->body.growth = 0.0f;
    parameter->body.HPos = 0.0f;
    parameter->body.VPos = 0.0f;
    AL_GrowGeneParam(&parameter->gene, parameter);
    return type;
}
// Follow the parent as the cocoon expands, fades, and finally shrinks away.
void ALO_MayuExec(task *tp) {
    taskwk *work = tp->twp;
    if (tp->ptp) work->pos = tp->ptp->twp->pos;
    switch (work->mode) {
    case 0:
        work->scl.y = ChaoGlobal.MayuInitAlpha;
        work->mode = 1;
        work->smode = 0;
    case 1:
        work->scl.x += (1.0f - work->scl.x) * ChaoGlobal.MayuExpandRatio;
        if (work->scl.x > 0.99f) {
            work->scl.x = 1.0f;
            work->scl.z = (1.0f - ChaoGlobal.MayuInitAlpha) / ChaoGlobal.MayuFadeInTime;
            work->mode = 2;
            work->smode = 0;
        }
        break;
    case 2:
        work->scl.y += work->scl.z;
        if (work->scl.y > 1.0f) {
            work->scl.y = 1.0f;
            work->scl.z = -(1.0f - ChaoGlobal.MayuInitAlpha) / ChaoGlobal.MayuFadeOutTime;
            work->mode = 3;
            work->smode = 0;
        }
        if (!AL_IsStageChanging()) SE_CallV2_Timer(4124, tp, 1, -5, 60, &work->pos);
        break;
    case 3:
        break;
    case 4:
        work->scl.y += work->scl.z;
        if (work->scl.y < ChaoGlobal.MayuInitAlpha) {
            if (!AL_IsStageChanging()) SE_CallAtPoint(4125, 0, 0, -5, &work->pos);
            work->scl.y = ChaoGlobal.MayuInitAlpha;
            work->mode = 5;
            work->smode = 0;
        }
        break;
    case 5:
        work->scl.x *= ChaoGlobal.MayuShrinkRatio;
        if (work->scl.x < 0.1f) FreeTask(tp);
        break;
    }
}
// Draw the selected cocoon model with its current scale and opacity.
void ALO_MayuDispDelayed(task *tp) {
    taskwk *work = tp->twp;
    f32 scale = 1.4f * work->scl.x;
    f32 alpha = work->scl.y;
    ApplyIndexedLight(playerActiveStageLightIndex[0]);
    SaveControl3D();
    SaveConstantAttr();
    if (alpha < 1.0f) {
        OnControl3D(2048);
        SetConstantAttrBits(0, 2048);
        OffConstantAttr(0, 30464);
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 6);
        constant_material_set(alpha - 1.0f, 0.0f, 0.0f, 0.0f);
        saCnkSetAlphaOffset(alpha - 1.0f);
    }
    njSetTexture(&texlist_al_body);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    njScale(NULL, scale, scale, scale);
    saCnkDrawObject(MayuObjectList[work->btimer]);
    njPopMatrixEx();
    constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
    saCnkSetAlphaOffset(0.0f);
    LoadConstantAttr();
    LoadControl3D();
    ApplyIndexedLight(defaultObjectLightIndex);
}
// Clear the parent Chao's cocoon pointer when the task ends.
void ALO_MayuDest(task *tp) {
    if (tp->ptp) GET_CHAOWK(tp->ptp)->pMayu = NULL;
}
// Attach one cocoon of the requested kind to the Chao.
void ALO_MayuCreate(task *tp, u8 kind) {
    chaowk *work = GET_CHAOWK(tp);
    if (!work->pMayu) {
        task *cocoon = CreateChildTask(2, ALO_MayuExec, tp);
        cocoon->disp_dely = ALO_MayuDispDelayed;
        cocoon->dest = ALO_MayuDest;
        cocoon->twp->btimer = kind;
        work->pMayu = cocoon;
    }
}
// Advance the cocoon to its closing phase.
void ALO_MayuBeginClosing(task *tp) {
    task *cocoon = GET_CHAOWK(tp)->pMayu;
    taskwk *work;
    /* The original caller lifecycle requires an existing cocoon here. */
    if (cocoon) work = cocoon->twp;
    work->mode = 4;
}
/** Change the Chao's form while the cocoon is opaque, then restore movement after it fades. */
s32 ALBHV_Mayu(task *tp) {
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    switch (behavior->Mode) {
    case 0:
        AL_FixPosition(tp);
        AL_DisableTouch(tp);
        switch (AL_GetMotionPosture(tp)) {
        case 0: AL_SetMotionLinkStep(tp, 47, 15);
        break;
        case 2: AL_SetMotionLinkStep(tp, 42, 15);
        break;
        case 3: AL_SetMotionLinkStep(tp, 42, 35);
        break;
        default: AL_SetMotionLinkStep(tp, 62, 15);
        break;
        }
        behavior->Mode = 1;
        behavior->Timer = 0;
        behavior->SubTimer = 0;
    case 1:
        if ((u32)behavior->Timer++ > ChaoGlobal.MayuWaitTime) {
            behavior->Mode = 2;
            behavior->Timer = 0;
            behavior->SubTimer = 0;
            ALO_MayuCreate(tp, 0);
        }
        break;
    case 2:
        if ((u32)behavior->Timer++ > ChaoGlobal.MayuFadeInTime) {
            AL_RaceOpponentSetType(tp, (u8)AL_DecideEvolutionType(tp));
            behavior->Mode = 3;
            behavior->Timer = 0;
            behavior->SubTimer = 0;
        }
        break;
    case 3:
        if ((u32)behavior->Timer++ > ChaoGlobal.MayuTypeChageTime) {
            behavior->Mode = 4;
            behavior->Timer = 0;
            behavior->SubTimer = 0;
            ALO_MayuBeginClosing(tp);
            switch (GET_CHAOWK(tp)->pParamGC->type) {
            case 20: case 21: case 22: Jingle_Play("chao_g_born_c.adx");
            break;
            default:
                if (AL_IsHero2(tp)) Jingle_Play("chao_g_born_h.adx");
                else if (AL_IsDark2(tp)) Jingle_Play("chao_g_born_d.adx");
                break;
            }
        }
        break;
    case 4:
        if ((u32)behavior->Timer++ > ChaoGlobal.MayuFadeOutTime) {
            behavior->Mode = 5;
            behavior->Timer = 0;
            behavior->SubTimer = 0;
        }
        break;
    case 5:
        if ((u32)behavior->Timer++ > ChaoGlobal.MayuRelaxTime) {
            AL_ReleasePosition(tp);
            AL_EnableTouch(tp);
            return 1;
        }
        break;
    }
    return 0;
}
// Test affection and stress against the reincarnation thresholds.
s32 AL_CanReincarnate(task *tp) {
    if (GET_CHAOWK(tp)->pParamGC->like > ChaoGlobal.SucceedBoundaryUserLike &&
        AL_EmotionGetValue2(tp, 15) < ChaoGlobal.SucceedBoundaryStress) return 1;
    return 0;
}
/** Turn an eligible Chao into an egg and remove the old task, or clear the save on death. */
s32 ALBHV_Dead(task *tp) {
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    switch (behavior->Mode) {
    case 0:
        AL_FixPosition(tp);
        AL_DisableTouch(tp);
        AL_FaceSetEye(tp, 3, -1);
        AL_FaceSetMouth(tp, 4, -1);
        AL_IconSet(tp, 5, 300);
        switch (AL_GetMotionPosture(tp)) {
        case 0: AL_SetMotionLinkStep(tp, 47, 15);
        break;
        case 1: AL_SetMotionLinkStep(tp, 62, 15);
        break;
        case 3: AL_SetMotionLinkStep(tp, 62, 45);
        break;
        case 2: AL_SetMotionLinkStep(tp, 42, 15);
        break;
        }
        behavior->Mode = 1;
        behavior->Timer = 0;
        behavior->SubTimer = 0;
    case 1:
        if ((u32)behavior->Timer++ > ChaoGlobal.MayuWaitTime) {
            behavior->Mode = 2;
            behavior->Timer = 0;
            behavior->SubTimer = 0;
            if (AL_CanReincarnate(tp)) ALO_MayuCreate(tp, 1);
            else ALO_MayuCreate(tp, 2);
        }
        break;
    case 2:
        if ((u32)behavior->Timer++ > ChaoGlobal.MayuFadeInTime) {
            GET_CHAOWK(tp)->ChaoFlag &= ~0x200;
            GET_CHAOWK(tp)->ChaoFlag &= ~0x100000;
            GET_CHAOWK(tp)->ChaoFlag &= ~0x80000;
            if (AL_CanReincarnate(tp)) {
                CreateEggSucceed(tp);
                behavior->Mode = 5;
                behavior->Timer = 0;
                behavior->SubTimer = 0;
            } else {
                Jingle_Play("chao_g_dead.adx");
                behavior->Mode = 3;
                behavior->Timer = 0;
                behavior->SubTimer = 0;
            }
            GET_CHAOWK(tp)->ChaoFlag &= ~0x200;
        }
        break;
    case 3:
        if ((u32)behavior->Timer++ > ChaoGlobal.MayuTypeChageTime) {
            behavior->Mode = 4;
            behavior->Timer = 0;
            behavior->SubTimer = 0;
            ALO_MayuBeginClosing(tp);
        }
        break;
    case 4:
        if ((u32)behavior->Timer++ > ChaoGlobal.MayuFadeOutTime + 30) KillChao(tp);
        break;
    case 5:
        if ((u32)behavior->Timer++ > ChaoGlobal.MayuTypeChageTime) {
            behavior->Mode = 6;
            behavior->Timer = 0;
            behavior->SubTimer = 0;
            ALO_MayuBeginClosing(tp);
        }
        break;
    case 6:
        if ((u32)behavior->Timer++ > ChaoGlobal.MayuFadeOutTime + 30) FreeTask(tp);
        break;
    }
    return 0;
}
