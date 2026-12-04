/** Chao can inspect a found head accessory before putting it on or throwing it away. */
#include <chao/shared/al_behavior/albhv_touch_and_hold_gc_local.h>
#include "include/chao/shared/al_garden_info.h"
#include "include/chao/shared/al_parameter.h"
#include "include/chao/shared/albhv_food.h"
#include "include/chao/shared/albhv_sleep.h"
#include <samt/sonic/chao/al_parts.h>
#include <samt/sonic/player.h>
#include <samt/ninja/njmath.h>
#include "include/chao/shared/al_runtime_api.h"
extern s32 MOV_TurnToAimPos(task *tp, s32 flags);
extern void MOV_SetAimPos(task *tp, const NJS_POINT3 *position);
s32 ALBHV_WearObakeHead(task *tp);
s32 ALBHV_PickUpObakeHead(task *tp);

size_assert(NJS_VECTOR, 12);
static_assert(offsetof(ALW_ENTRY_WORK, tp) == 0x3C);
static_assert(offsetof(chaowk, Behavior) == 0x1B4);
static_assert(offsetof(chaowk, pParamGC) == 0x5C);
static_assert(offsetof(CHAO_PARAM_GC, body.ObakeHead) == 0xD5);
/** Notice an unclaimed head accessory when the Chao can interrupt its current activity. */
s32 AL_DecideBehaviorPickUpObakeHead(task *tp)
{
    BHV_FUNC behavior = AL_GetBehavior(tp);
    task *object;
    if (behavior == ALBHV_Eat || behavior == ALBHV_Sleep || behavior == ALBHV_PickUpObakeHead)
        return 0;
    object = CCL_SearchHitKindTask(tp, 0x93);
    if (object && !ALW_IsHeld(object)) {
        MOV_SetAimPos(tp, &object->twp->pos);
        AL_SetBehavior(tp, ALBHV_PickUpObakeHead);
        return 1;
    }
    return 0;
}
/** Turn to the accessory, pick it up, then queue wearing or discarding it after inspection. */
s32 ALBHV_PickUpObakeHead(task *tp)
{
    AL_BEHAVIOR *behavior = &((chaowk *)tp->twp)->Behavior;
    task *object;
    switch (behavior->Mode) {
    case 0:
        AL_SetMotionLinkStep(tp, 202, 15);
        behavior->Mode++;
        behavior->Timer = 60;
        break;
    }
    if (MOV_TurnToAimPos(tp, 0x600) < 0xB6) {
        object = CCL_SearchHitKindTask(tp, 0x93);
        if (object) {
            if (!ALW_IsHeld(object)) {
                StopHoldingTaskP(0);
                AL_GrabObjectBothHands(tp, object);
                AL_SetBehavior(tp, ALBHV_ExamineHeldObakeHead);
                if (AL_PartsIsMinimalFlagOn_BTL(tp, 0x10) &&
                    ((chaowk *)tp->twp)->pParamGC->body.ObakeHead == 0)
                    AL_SetNextBehavior(tp, ALBHV_WearObakeHead);
                else
                    AL_SetNextBehavior(tp, ALBHV_ThrowObakeHead);
            }
        } else if (behavior->Timer-- <= 0) {
            return BHV_RET_FINISH;
        }
    }
    return BHV_RET_CONTINUE;
}
/** Keep the accessory in the Chao's hands while the inspection pose plays. */
s32 ALBHV_ExamineHeldObakeHead(task *tp)
{
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    switch (behavior->Mode) {
    case 0:
        AL_SetMotionLinkStep(tp, 190, 35);
        ++behavior->Mode;
        AL_IconSet(tp, 3, 120);
        if (!AL_IsStageChanging()) SE_CallAtPoint(0x601C, 0, 0, 110, &GET_CHAOWK(tp)->pos);
        behavior->Timer = (u16)((u32)(s32)(chaoObakeHeadInspectionDurationRange * (chaoMaskExamineRandUnitScale * (f32)rand())) + 120u);
        break;
    }
    if (behavior->Timer-- <= 0) return 1;
    if (!AL_MoveHoldingObject(tp)) return 1;
    return 0;
}
/** Move the accessory into the Chao's saved appearance and remove the loose garden item. */
s32 ALBHV_WearObakeHead(task *tp)
{
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    switch (behavior->Mode) {
    case 0:
        AL_SetMotionLinkStep(tp, 199, 35);
        behavior->Mode++;
        AL_IconSet(tp, 1, 120);
        break;
    case 1:
        if (AL_IsMotionStop(tp)) {
            ALW_ENTRY_WORK *entry = ALW_IsCommunication(tp);
            if (entry && entry->tp) {
                AL_SetObakeHead(tp, entry->tp->twp->ang.x);
                if (AL_GetItemSaveInfo(entry->tp)) {
                    AL_ClearItemSaveInfo(AL_GetItemSaveInfo(entry->tp));
                    AL_ClearItemSaveInfoPtr(entry->tp);
                }
                FreeTask(entry->tp);
            }
            AL_SetMotionLinkStep(tp, 200, 35);
        }
        break;
    case 2:
        if (AL_IsMotionStop(tp))
            return 1;
        break;
    }
    if (!AL_MoveHoldingObject(tp))
        return 1;
    return 0;
}
/** Release the inspected accessory with an upward toss at the end of the throw motion. */
s32 ALBHV_ThrowObakeHead(task *tp)
{
    taskwk **taskWorkSlot = &tp->twp;
    chaowk *behaviorWork = (chaowk *)*taskWorkSlot;
    AL_BEHAVIOR *behavior = &behaviorWork->Behavior;
    switch (behavior->Mode) {
    case 0:
        AL_SetMotionLinkStep(tp, 201, 35);
        ++behavior->Mode;
        break;
    case 1:
        if (AL_IsMotionEnd(tp)) {
            ALW_ENTRY_WORK *entry = ALW_IsCommunication(tp);
            if (entry) {
                task *held;
                Angle yaw;
                NJS_VECTOR velocity;
                task **heldTaskSlot;
                Angle *yawInput;

                heldTaskSlot = &entry->tp;
                held = *heldTaskSlot;
                yawInput = &GET_CHAOWK(tp)->ang.y;
                yaw = (Angle)((u32)*yawInput + 0x71C7u);

                velocity.x = chaoThrowObakeHeadHorizontalSpeed * njSin(yaw);
                velocity.y = albhv_throw_obake_head_velocity_y;
                velocity.z = chaoThrowObakeHeadHorizontalSpeed * njCos(yaw);
                MOV_SetVelo(held, &velocity);
            }
            ALW_CommunicationOff(tp);
            return 1;
        }
        break;
    }
    if (!AL_MoveHoldingObject(tp)) return 1;
    return 0;
}
