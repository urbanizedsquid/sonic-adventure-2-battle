/** Chao use a planting tool and watering can to turn loose garden seeds into fruit trees. */
#include "include/chao/shared/al_behavior.h"
s32 ALBHV_NyokiNyoki(task *tp);
s32 ALBHV_Jyouro(task *tp);
s32 ALBHV_ApproachToJyouro(task *tp);
s32 ALBHV_PlantSeed(task *tp);
s32 ALBHV_SearchSeedPlantingSpot(task *tp);
s32 ALBHV_ExamineSeed(task *tp);
s32 ALBHV_PickUpSeed(task *tp);
s32 AL_DecideBehaviorPickUpSeed(task *tp);
#include "include/chao/shared/al_motion.h"
#include "include/chao/shared/al_world.h"
#include "include/chao/shared/al_field.h"
#include "include/chao/shared/al_control.h"
#include "include/chao/shared/al_face.h"
#include "include/chao/shared/al_emotion.h"
#include "include/chao/shared/al_knowledge.h"
#include "include/chao/shared/al_hold.h"
#include "include/chao/shared/al_garden_info.h"
#include "samt/sonic/chao/al_global.h"
#include "samt/sonic/chao/al_parts.h"
#include "samt/sonic/move.h"
#include <stdlib.h>
#include <stddef.h>
#include "include/chao/shared/al_icon.h"
extern void AL_ForwardSpd(task *tp, f32 speed);
#include <include/chao/shared/al_stage_lifecycle.h>
extern s8 SE_CallAtPoint(s32, const void *, s32, s16, const NJS_POINT3 *);
extern AL_ITEM_INFO al_watering_can_hand_item;
extern AL_ITEM_INFO al_plant_seed_hand_item;
extern NJS_CNK_OBJECT al_plant_seed_hand_tool_root;
extern task *AL_IsHitKindWithNum(task *tp, s32 info, u8 kind);
extern task *CCL_SearchHitKindTask(task *tp, u8 kind);
extern s32 MOV_TurnToAimPos(task *tp, s32 angle);
extern void MOV_SetAimPos(task *tp, const NJS_POINT3 *position);
extern void AL_SetRandomGardenAim(task *tp);
extern f32 AL_Dist2FromAim(task *tp);
extern void StopHoldingTaskP(s32 player);
#include <chao/shared/al_parameter_skill.h>
extern s32 ALBHV_Sleep(task *tp);
extern s32 ALBHV_Eat(task *tp);
extern NJS_CNK_OBJECT al_chao_watering_can_root[2];
typedef char SeedItemObjectOffset[(offsetof(AL_ITEM_INFO, pObject) == 0) ? 1 : -1];
typedef char SeedItemInfoSize[(sizeof(AL_ITEM_INFO) == 0x20) ? 1 : -1];


#define SEED_SOUND(sound, volume) do { \
    if (!AL_IsStageChanging()) SE_CallAtPoint((sound), 0, 0, (volume), &tp->twp->pos); \
} while (0)
/** Start picking up an unclaimed seed once the Chao has enough Run skill to walk. */
s32 AL_DecideBehaviorPickUpSeed(task *tp) {
    BHV_FUNC current = AL_GetBehavior(tp);
    task *seed;
    if (current == ALBHV_Sleep || current == ALBHV_Eat) return 0;
    if (AL_ParameterGetSkill(tp, 2) < ChaoGlobal.SkillWalk) return 0;
    if (ALW_IsCommunication(tp) || current == ALBHV_PickUpSeed) return 0;
    seed = CCL_SearchHitKindTask(tp, 133);
    if (seed && !ALW_IsHeld(seed)) {
        MOV_SetAimPos(tp, &seed->twp->pos);
        AL_SetBehavior(tp, ALBHV_PickUpSeed);
        return 1;
    }
    return 0;
}
/** Face the seed and switch to inspecting it once the Chao takes hold. */
s32 ALBHV_PickUpSeed(task *tp) {
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    task *seed;
    switch (behavior->Mode) {
    case 0:
        AL_SetMotionLinkStep(tp, 202, 15);
        ++behavior->Mode;
        behavior->Timer = 60;
        break;
    }
    if (MOV_TurnToAimPos(tp, 1536) < 182) {
        seed = CCL_SearchHitKindTask(tp, 133);
        if (seed) {
            if (!ALW_IsHeld(seed)) {
                StopHoldingTaskP(0);
                AL_GrabObjectBothHands(tp, seed);
                AL_SetBehavior(tp, ALBHV_ExamineSeed);
            }
        } else if (behavior->Timer-- <= 0) return 1;
    }
    return 0;
}
/** Inspect the seed in one hand before looking for a place to plant it. */
s32 ALBHV_ExamineSeed(task *tp) {
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    switch (behavior->Mode) {
    case 0:
        AL_SetMotionLinkStep(tp, 3, 15);
        AL_FaceSetEye(tp, 0, -1);
        AL_IconSet(tp, 3, 300);
        SEED_SOUND(24604, 110);
        AL_SetHoldLeftHand(tp);
        behavior->Timer = (u16)(300 + (s32)(121.0f * njRandom()));
        ++behavior->Mode;
        break;
    }
    if (--behavior->Timer <= 0) AL_SetBehavior(tp, ALBHV_SearchSeedPlantingSpot);
    if (!AL_MoveHoldingObject(tp)) return 1;
    return 0;
}
/** Look for an empty planting spot within a search radius that grows with Intelligence. */
s32 ALBHV_SearchSeedPlantingSpot(task *tp) {
    chaowk *work = GET_CHAOWK(tp);
    MOVE_WORK *move = GET_MOVE_WORK(tp);
    AL_BEHAVIOR *behavior = &work->Behavior;
    s32 found;
    task *field;
    f32 range;
    switch (behavior->Mode) {
    case 0:
        AL_SetMotionLinkStep(tp, 191, 15);
        AL_FaceSetEye(tp, 0, -1);
        AL_SetHoldBothHands(tp);
        behavior->LimitTimer = (u16)(1800 + (s32)(401.0f * njRandom()));
        ++behavior->Mode;
        AL_SetRandomGardenAim(tp);
        break;
    case 1:
        found = 0;
        field = AL_IsHitKindWithNum(tp, 1, 172);
        if (field) {
            range = 20.0f + 0.001f * (u32)AL_ParameterGetSkill(tp, 6);
            if (njDistanceP2P(&field->twp->pos, &work->pos) < range) {
                ALW_LockOn(tp, field);
                ++behavior->Mode;
                found = 1;
                SEED_SOUND(24602, 110);
            }
        }
        if (!found) {
            MOV_TurnToAimPos(tp, 256);
            if (AL_Dist2FromAim(tp) < 64.0f && njRandom() < 0.7f)
                AL_SetBehavior(tp, ALBHV_ExamineSeed);
        }
        break;
    case 2:
        ALW_TurnToLockOn(tp, 640);
        if (ALW_CalcDistFromLockOn(tp) < 2.5f) AL_SetBehavior(tp, ALBHV_PlantSeed);
        break;
    }
    if (--behavior->LimitTimer <= 0) return 1;
    if (move->Flag & 0x400) {
        move->Acc.x = 0.8f * (ChaoGlobal.WalkAcc * njSin(work->ang.y));
        move->Acc.z = 0.8f * (ChaoGlobal.WalkAcc * njCos(work->ang.y));
    }
    AL_SetMotionSpd(tp, 18.0f * njScalor(&move->Velo));
    if (!AL_MoveHoldingObject(tp)) return 1;
    return 0;
}
/** Use the planting tool at an empty spot, pass the seed kind to the tree task, then begin watering. */
s32 ALBHV_PlantSeed(task *tp) {
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    ALW_ENTRY_WORK *entry;
    task *seed;
    s16 seedKind;
    task *field;
    switch (behavior->Mode) {
    case 0:
        AL_SetMotionLinkStep(tp, 0, 15);
        AL_FaceSetEye(tp, 4, -1);
        AL_IconSet(tp, 1, 180);
        AL_SetHoldLeftHand(tp);
        AL_FixPosition(tp);
        behavior->Timer = (u16)(120 + (s32)(121.0f * njRandom()));
        ++behavior->Mode;
        break;
    case 1:
        ALW_TurnToLockOn(tp, 256);
        if (behavior->Timer-- <= 0) {
            if (!AL_KW_IsSToyFlagOn(tp, 10)) {
                AL_IconSet(tp, 5, 180);
                return 1;
            }
            AL_SetMotionLinkStep(tp, 229, 15);
            al_plant_seed_hand_item.pObject = &al_plant_seed_hand_tool_root;
            AL_SetItemOffset(tp, 11, &al_plant_seed_hand_item);
            behavior->Timer = (u16)(180 + (s32)(121.0f * njRandom()));
            ++behavior->Mode;
        }
        break;
    case 2:
        if (behavior->Timer-- <= 0) {
            AL_SetMotionLinkStep(tp, 231, 15);
            ++behavior->Mode;
            behavior->Timer = 0;
            behavior->SubTimer = 0;
        }
        break;
    case 3:
        if (behavior->Timer++ % 35 == 0) SEED_SOUND(4131, -10);
        if (AL_IsMotionEnd(tp)) {
            entry = ALW_IsCommunicationEX(tp, 7);
            if (entry) {
                seed = entry->tp;
                if (seed) {
                    seedKind = (s16)seed->twp->ang.x;
                    field = AL_IsHitKindWithNum(tp, 1, 172);
                    if (field) {
                        ALW_ENTRY_WORK *treeEntry = (ALW_ENTRY_WORK *)field->fwp;
                        field->twp->ang.y = seed->twp->ang.y;
                        if (treeEntry) ALW_SetEntryCommand(treeEntry, 5, seedKind);
                        ALW_CommunicationOff(tp);
                        ALW_LockOn(tp, field);
                    }
                    if (AL_GetItemSaveInfo(entry->tp)) {
                        AL_ClearItemSaveInfo(AL_GetItemSaveInfo(entry->tp));
                        AL_ClearItemSaveInfoPtr(entry->tp);
                    }
                    FreeTask(entry->tp);
                }
            }
            AL_SetMotionLinkStep(tp, 232, 15);
            behavior->Timer = (u16)(180 + (s32)(181.0f * njRandom()));
            ++behavior->Mode;
        }
        break;
    case 4:
        if (behavior->Timer % 35 == 0) SEED_SOUND(4132, -10);
        if (behavior->Timer % 60 == 0 && njRandom() < 0.5f) SEED_SOUND(24709, 100);
        if (behavior->Timer-- <= 0) {
            AL_SetMotionLinkStep(tp, 234, 15);
            ++behavior->Mode;
        }
        break;
    case 5:
        if (AL_IsMotionStop(tp)) AL_SetBehavior(tp, ALBHV_Jyouro);
        break;
    }
    AL_MoveHoldingObject(tp);
    return 0;
}
#undef SEED_SOUND
/** Walk to the watering target and start the watering sequence once within reach. */
s32 ALBHV_ApproachToJyouro(task *tp) {
    chaowk *work = GET_CHAOWK(tp);
    MOVE_WORK *move = GET_MOVE_WORK(tp);
    AL_BEHAVIOR *behavior = &work->Behavior;
    switch (behavior->Mode) {
    case 0:
        AL_SetMotionLinkStep(tp, 100, 15);
        AL_FaceSetEye(tp, 0, -1);
        AL_IconSet(tp, 1, 300);
        behavior->LimitTimer = (u16)(1800 + (s32)(121.0f * njRandom()));
        ++behavior->Mode;
        break;
    }
    if (--behavior->LimitTimer <= 0) return 1;
    ALW_TurnToLockOn(tp, 640);
    if (ALW_CalcDistFromLockOn(tp) < 4.0f) AL_SetBehavior(tp, ALBHV_Jyouro);
    if (move->Flag & 0x400) {
        move->Acc.x = 0.8f * (ChaoGlobal.WalkAcc * njSin(work->ang.y));
        move->Acc.z = 0.8f * (ChaoGlobal.WalkAcc * njCos(work->ang.y));
    }
    AL_SetMotionSpd(tp, 18.0f * njScalor(&move->Velo));
    return 0;
}
/** Play the watering sequence only if the Chao has earned the watering can. */
s32 ALBHV_Jyouro(task *tp) {
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    switch (behavior->Mode) {
    case 0:
        AL_SetMotionLinkStep(tp, 1, 15);
        behavior->Timer = (u16)(60 + (s32)(61.0f * njRandom()));
        AL_FixPosition(tp);
        ++behavior->Mode;
        break;
    case 1:
        if (--behavior->Timer <= 0) {
            AL_SetMotionLinkStep(tp, 13, 15);
            AL_IconSet(tp, 1, 120);
            AL_FaceSetEye(tp, 4, -1);
            if (!AL_IsStageChanging()) SE_CallAtPoint(24602, 0, 0, 110, &tp->twp->pos);
            behavior->Timer = (u16)(60 + (s32)(41.0f * njRandom()));
            if (!AL_KW_IsSToyFlagOn(tp, 11)) {
                AL_EmotionAdd(tp, 18, 2000);
                return 1;
            }
            ++behavior->Mode;
        }
        break;
    case 2:
        if (--behavior->Timer <= 0) {
            AL_SetMotionLinkStep(tp, 100, 15);
            behavior->Timer = 150;
            ++behavior->Mode;
        }
        break;
    case 3:
        AL_ForwardSpd(tp, -0.015f);
        ALW_TurnToLockOn(tp, 512);
        if (--behavior->Timer <= 0) {
            AL_SetMotionLinkStep(tp, 235, 15);
            al_watering_can_hand_item.pObject = &al_chao_watering_can_root[0];
            AL_SetItemOffset(tp, 11, &al_watering_can_hand_item);
            behavior->Timer = (u16)(240 + (s32)(101.0f * njRandom()));
            ++behavior->Mode;
        }
        break;
    case 4:
        if (--behavior->Timer <= 0) {
            AL_SetMotionLinkStep(tp, 237, 15);
            ++behavior->Mode;
        }
        break;
    case 5:
        if (AL_IsMotionEnd(tp)) {
            AL_EmotionAdd(tp, 18, 2000);
            AL_SetBehavior(tp, ALBHV_NyokiNyoki);
        }
        break;
    }
    return 0;
}
// TODO: the canonical field-creation API sign-extends the kind argument.
/** Create a short-lived watering field in front of the Chao when the animation finishes. */
s32 ALBHV_NyokiNyoki(task *tp) {
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    switch (behavior->Mode) {
    case 0:
        AL_SetMotionLinkStep(tp, 219, 15);
        AL_FixPosition(tp);
        ++behavior->Mode;
        break;
    case 1:
        if (AL_IsMotionStop(tp)) {
            AL_SetMotionLinkStep(tp, 219, 15);
            ++behavior->Mode;
        }
        break;
    case 2:
        if (AL_IsMotionStop(tp)) {
            taskwk *work = tp->twp;
            Angle angle = work->ang.y;
            NJS_POINT3 position;
            position.x = work->pos.x + 4.0f * njSin(angle);
            position.y = work->pos.y;
            position.z = work->pos.z + 4.0f * njCos(angle);
            AL_AllFieldCreateT(173, &position, 5.0f, 10);
            return 1;
        }
        break;
    }
    return 0;
}

extern NJS_TEXLIST texlist_al_toy;

AL_ITEM_INFO al_plant_seed_hand_item = {
    NULL, &texlist_al_toy, {0.0f, 0.3f, 0.0f}, {0x4000, 0, 0},
};
AL_ITEM_INFO al_watering_can_hand_item = {
    NULL, &texlist_al_toy, {0.0f, 0.28f, 0.0f}, {0x2800, 0, 0},
};
