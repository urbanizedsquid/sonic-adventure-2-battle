/** The two sides of Chao breeding share a nest signal and coordinate the dance before laying an egg. */
#include "assets/ChaoMain/albhv_breeding.inc"
#include <include/chao/shared/albhv_breeding.h>
#include "include/chao/shared/al_behavior.h"
#include "include/chao/shared/al_world.h"
#include "include/chao/shared/al_gene.h"
#include "include/chao/shared/al_egg.h"
#include "include/chao/shared/al_motion.h"
#include "include/chao/shared/al_control.h"
#include "include/chao/shared/al_face.h"
#include <include/chao/shared/al_icon.h>
#include "include/chao/shared/al_emotion.h"
#include "include/chao/shared/al_misc.h"
#include "include/chao/shared/al_field.h"
#include "samt/sonic/move.h"
#include "samt/sonic/chao/al_global.h"
#include "samt/sonic/adx.h"
#include <stddef.h>
#include <stdlib.h>
extern s32 MOV_TurnToAimPos(task *, s32);
extern void MOV_SetAimPos(task *, const NJS_POINT3 *);
#include <include/chao/shared/al_chao_info.h>
#include <include/chao/shared/al_nest_flower.h>
extern void AL_IconSet(task *, s8, s32);
extern const char albhv_breeding_chao_g_dance_adx_text[];
extern const f32 chaoBreedingApproachMotionSpeed;
extern const f32 chaoBreedingDanceMotionSpeed;
extern const f32 chaoBreedingRetreatSpeed;
extern const f32 chaoBreedingRetreatLift;
extern const f32 chaoBreedingEggForwardOffset;
extern const f32 chaoBreedingPostRetreatDelayRange;
extern const f32 chaoBreedingRandUnitScale;
extern const f32 alNestWaitRandomInterval;
s32 ALBHV_ApproachNest(task *);
s32 ALBHV_WaitAtNest(task *);

size_assert(AL_GENE, 0xA4);
size_assert(AL_BEHAVIOR, 0x35C);
size_assert(chaowk, 0x1D74);
size_assert(MOVE_WORK, 0x26C);

/** Advertise the nest until a partner arrives, then join the dance and clear the breeding urge. */
s32 ALBHV_WaitAtNest(task *tp)
{
    chaowk *chao = GET_CHAOWK(tp);
    MOVE_WORK *move = GET_MOVE_WORK(tp);
    AL_BEHAVIOR *behavior = &chao->Behavior;
    switch (behavior->Mode) {
    case 0:
        AL_FixPosition(tp);
        behavior->Timer = 0;
        ALO_CreateNestFlowerEmitter(tp);
        GET_CHAOWK(tp)->pAnytask = AL_ChildFieldCreateT(tp, 171, &GET_CHAOWK(tp)->pos,
            alNestWaitRandomInterval, (s32)((u32)ChaoGlobal.NestWaitTime - 120U));
        ++behavior->Mode;
        break;
    case 1:
        AL_SetMotionLinkStep(tp, 0x3E, 15);
        AL_FaceSetEye(tp, 4, -1);
        AL_IconSet(tp, 4, (s32)((u32)ChaoGlobal.NestWaitTime - 300U));
        ++behavior->Mode;
        break;
    case 2:
        behavior->Timer = (s32)((u32)behavior->Timer + 1U);
        if (behavior->Timer == (ChaoGlobal.NestWaitTime >> 1))
            AL_EmotionSetValue(tp, EM_ST_BREED, 0);
        if (behavior->Timer > ChaoGlobal.NestWaitTime) return 1;
        if ((s16)ALW_ReceiveCommand(tp) == ALW_CMD_GO) {
            ALW_ENTRY_WORK *entry = ALW_IsCommunicationEX(tp, ALW_CATEGORY_CHAO);
            if (entry && entry->tp && entry->tp->twp)
                MOV_SetAimPos(tp, &entry->tp->twp->pos);
            AL_SetMotionLinkStep(tp, 0x30, 15);
            ++behavior->Mode;
            behavior->Timer = 0;
            behavior->SubTimer = 0;
            if (GET_CHAOWK(tp)->pAnytask) {
                FreeTask(GET_CHAOWK(tp)->pAnytask);
                GET_CHAOWK(tp)->pAnytask = NULL;
            }
        }
        break;
    case 3: {
        s32 elapsed = behavior->Timer;
        behavior->Timer = (s32)((u32)elapsed + 1U);
        if (elapsed > 30) MOV_TurnToAimPos(tp, 0x400);
        if (AL_IsMotionEnd(tp)) {
            if (ALW_IsCommunicationEX(tp, ALW_CATEGORY_CHAO)) {
                AL_SetMotionLinkStep(tp, 0xFC, 15);
                ++behavior->Mode;
                behavior->Timer = 0;
                behavior->SubTimer = 0;
            } else return 1;
        }
        break;
    }
    case 4:
        if ((s16)ALW_ReceiveCommand(tp) == ALW_CMD_GO) {
            AL_SetMotionLinkStep(tp, 0x1D4, 15);
            AL_EmotionSetValue(tp, EM_ST_BREED, 0);
            ++behavior->Mode;
            behavior->Timer = 0;
            behavior->SubTimer = 0;
        }
        AL_SetMotionSpd(tp, chaoBreedingDanceMotionSpeed);
        break;
    case 5: {
        s32 elapsed = behavior->Timer;
        behavior->Timer = (s32)((u32)elapsed + 1U);
        if (elapsed == 20) {
            move->Velo.x -= chaoBreedingRetreatSpeed * njSin(chao->ang.y);
            move->Velo.y += chaoBreedingRetreatLift;
            move->Velo.z -= chaoBreedingRetreatSpeed * njCos(chao->ang.y);
        }
        if (AL_IsMotionEnd(tp)) {
            ALW_CommunicationOff(tp);
            AL_SetMotionLinkStep(tp, 0x1EC, 15);
            ++behavior->Mode;
            behavior->Timer = 0;
            behavior->SubTimer = 0;
            behavior->SubTimer = (u16)((u32)(s32)(chaoBreedingPostRetreatDelayRange *
                                 (chaoBreedingRandUnitScale * (f32)rand())) + 3U);
        }
        break;
    }
    case 6:
        if (AL_IsMotionEnd(tp)) {
            if ((behavior->Timer = (s32)((u32)behavior->Timer + 1U)) >= behavior->SubTimer)
                return 1;
        }
        break;
    }
    GET_CHAOWK(tp)->NestFlag = 1;
    return 0;
}
/** Approach an available nest, synchronize the dance, and lay an egg if a save slot is free. */
s32 ALBHV_ApproachNest(task *tp)
{
    chaowk *chao = GET_CHAOWK(tp);
    MOVE_WORK *move = GET_MOVE_WORK(tp);
    AL_BEHAVIOR *behavior = &chao->Behavior;
    switch (behavior->Mode) {
    case 0:
        if (!AL_IsHitKindWithNum(tp, 1, 171)) return 1;
        switch (AL_GetMotionPosture(tp)) {
        case 2: AL_SetMotionLinkStep(tp, 0x26, 15);
        break;
        case 1: AL_SetMotionLinkStep(tp, 0x30, 15);
        break;
        case 0: default: AL_SetMotionLinkStep(tp, 0xEE, 15);
        break;
        }
        behavior->Timer = 0;
        ++behavior->Mode;
        break;
    case 1:
        if (AL_IsMotionEnd(tp)) {
            task *field;
            AL_SetMotionLinkStep(tp, 0x78, 15);
            AL_FaceSetEye(tp, 4, -1);
            AL_IconSet(tp, 4, 400);
            field = AL_IsHitKindWithNum(tp, 1, 171);
            if (!field) return 1;
            move->AimPos.x = field->twp->pos.x;
            move->AimPos.z = field->twp->pos.z;
            if (field->ptp) ALW_AttentionOn(tp, field->ptp);
            ++behavior->Mode;
        }
        break;
    case 2: {
        task *hit;
        task *attention;
        if ((s16)ALW_ReceiveCommand(tp) == ALW_CMD_CHANGE) return 1;
        MOV_TurnToAimPos(tp, 0x200);
        if (move->Flag & 0x400) {
            move->Acc.x += ChaoGlobal.WalkSlowAcc * njSin(chao->ang.y);
            move->Acc.z += ChaoGlobal.WalkSlowAcc * njCos(chao->ang.y);
        }
        hit = AL_IsHitKindWithNum(tp, 1, 129);
        /* Original dereferences the nullable attention entry without a guard. */
        attention = ALW_IsAttention(tp)->tp;
        if (attention == hit) {
            if (ALW_IsSheAttentionOtherOne(tp, attention)) return 1;
            ALW_CommunicationOn(tp, attention);
            ALW_SendCommand(tp, ALW_CMD_GO);
            Jingle_Play(albhv_breeding_chao_g_dance_adx_text);
            AL_SetMotionLinkStep(tp, 0xFC, 15);
            ++behavior->Mode;
            behavior->Timer = 0;
            behavior->SubTimer = 0;
        }
        AL_SetMotionSpd(tp, chaoBreedingApproachMotionSpeed);
        if (!AL_IsHitKindWithNum(tp, 1, 171)) return 1;
        {
            s32 remaining = behavior->LimitTimer;
            behavior->LimitTimer = (s32)((u32)remaining - 1U);
            if (remaining <= 0) return 1;
        }
        break;
    }
    case 3:
        if (ALW_IsCommunicationEX(tp, ALW_CATEGORY_CHAO)) {
            s32 elapsed = behavior->Timer;
            behavior->Timer = (s32)((u32)elapsed + 1U);
            if (elapsed > 300) {
                ALW_SendCommand(tp, ALW_CMD_GO);
                AL_SetMotionLinkStep(tp, 0x1D4, 15);
                AL_EmotionSetValue(tp, EM_ST_BREED, 0);
                ++behavior->Mode;
                behavior->Timer = 0;
                behavior->SubTimer = 0;
            }
            AL_SetMotionSpd(tp, chaoBreedingDanceMotionSpeed);
        } else return 1;
        break;
    case 4: {
        s32 elapsed = behavior->Timer;
        behavior->Timer = (s32)((u32)elapsed + 1U);
        if (elapsed == 20) {
            ALW_ENTRY_WORK *entry;
            move->Velo.x -= chaoBreedingRetreatSpeed * njSin(chao->ang.y);
            move->Velo.y += chaoBreedingRetreatLift;
            move->Velo.z -= chaoBreedingRetreatSpeed * njCos(chao->ang.y);
            entry = ALW_IsCommunicationEX(tp, ALW_CATEGORY_CHAO);
            if (entry) {
                task *partner = entry->tp;
                if (partner) {
                    AL_GENE gene;
                    NJS_POINT3 position = chao->pos;
                    CHAO_SAVE_INFO *slot;
                    position.x += chaoBreedingEggForwardOffset * njSin(chao->ang.y);
                    position.z += chaoBreedingEggForwardOffset * njCos(chao->ang.y);
                    AL_CreateChildGene(partner, tp, &gene);
                    slot = AL_AllocGardenChaoSaveInfo();
                    if (slot) CreateEgg(&gene, &slot->param, 0, &position, 1);
                }
            }
        }
        if (AL_IsMotionEnd(tp)) {
            ALW_CommunicationOff(tp);
            AL_SetMotionLinkStep(tp, 0x1EC, 15);
            ++behavior->Mode;
            behavior->Timer = 0;
            behavior->SubTimer = 0;
            behavior->SubTimer = (u16)((u32)(s32)(chaoBreedingPostRetreatDelayRange *
                                 (chaoBreedingRandUnitScale * (f32)rand())) + 4U);
        }
        break;
    }
    case 5:
        if (AL_IsMotionEnd(tp)) {
            if ((behavior->Timer = (s32)((u32)behavior->Timer + 1U)) >= behavior->SubTimer)
                return 1;
        }
        break;
    }
    return 0;
}

const char albhv_breeding_chao_g_dance_adx_text[] ATTRIBUTE_ALIGN(4) = "chao_g_dance.adx";
const f32 chaoBreedingApproachMotionSpeed =
ASSET_lbl_60_rodata_9034
;
const f32 chaoBreedingDanceMotionSpeed =
ASSET_lbl_60_rodata_9038
;
const f32 chaoBreedingRetreatSpeed =
ASSET_chaoBreedingRetreatSpeed
;
const f32 chaoBreedingRetreatLift =
ASSET_lbl_60_rodata_9040
;
const f32 chaoBreedingEggForwardOffset =
ASSET_chaoBreedingEggForwardOffset
;
const f32 chaoBreedingPostRetreatDelayRange =
ASSET_lbl_60_rodata_9048
;
const f32 chaoBreedingRandUnitScale =
ASSET_chaoBreedingRandUnitScale
;
