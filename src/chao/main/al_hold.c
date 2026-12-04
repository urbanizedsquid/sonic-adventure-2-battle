/** Garden and race props follow the hand positions supplied by the Chao holding them. */
#include "assets/ChaoMain/al_hold.inc"
#include <include/chao/shared/al_sqrt_refinement.h>
#include <include/chao/shared/al_hold.h>
#include <include/chao/shared/al_world.h>
#include <samt/sonic/chao/chao.h>
#include <stl/stddef.h>


extern const f32 chaoHeldObjectPositionFollowRatio;
extern const f32 al_move_holding_object_float_half;
extern const f32 sqrtf_float_zero;
extern const f64 sqrtf_double_half;
extern const f64 chaoHeldObjectSqrtRefinementThree;

enum { HOLD_LEFT_HAND = 0x400, HOLD_RIGHT_HAND = 0x800 };

typedef char hold_entry_position[offsetof(ALW_ENTRY_WORK, pos) == 0x10 ? 1 : -1];
typedef char hold_entry_angle[offsetof(ALW_ENTRY_WORK, ang.y) == 0x20 ? 1 : -1];
typedef char hold_entry_radius[offsetof(ALW_ENTRY_WORK, radius) == 0x28 ? 1 : -1];
typedef char hold_entry_offset[offsetof(ALW_ENTRY_WORK, offset) == 0x2C ? 1 : -1];
typedef char hold_entry_size[sizeof(ALW_ENTRY_WORK) == 0x48 ? 1 : -1];
typedef char hold_shape_offset[offsetof(chaowk, Shape) == 0x510 ? 1 : -1];
typedef char hold_left_position[offsetof(AL_SHAPE, LeftHandPos) == 0xC8 ? 1 : -1];
typedef char hold_right_position[offsetof(AL_SHAPE, RightHandPos) == 0xD4 ? 1 : -1];
typedef char hold_chao_flags[offsetof(chaowk, ChaoFlag) == 0xA0 ? 1 : -1];

/* Preserve the SDK weak fallback and its interposable calls. */

__declspec(weak) f32 sqrtf(f32 x)
{
    volatile f32 result;
    if (x > sqrtf_float_zero) {
        f64 guess = __frsqrte((f64)x);
        guess = AL_SQRT_REFINE(x, guess, sqrtf_double_half, chaoHeldObjectSqrtRefinementThree);
        guess = AL_SQRT_REFINE(x, guess, sqrtf_double_half, chaoHeldObjectSqrtRefinementThree);
        guess = AL_SQRT_REFINE(x, guess, sqrtf_double_half, chaoHeldObjectSqrtRefinementThree);
        result = (f32)(x * guess);
        return result;
    }
    return x;
}
/** Link the Chao and prop as partners and mark the prop held for two-handed carrying. */
void AL_GrabObjectBothHands(task *tp, task *target)
{
    chaowk *work = GET_CHAOWK(tp);
    ALW_CommunicationOn(tp, target);
    ALW_HeldOn(ALW_IsCommunication(tp));
    AL_MoveHoldingObject(tp);
    work->ChaoFlag |= HOLD_LEFT_HAND;
    work->ChaoFlag |= HOLD_RIGHT_HAND;
}

void AL_SetHoldLeftHand(task *tp)
{
    chaowk *work = GET_CHAOWK(tp);
    work->ChaoFlag |= HOLD_LEFT_HAND;
    work->ChaoFlag &= ~HOLD_RIGHT_HAND;
}

void AL_SetHoldBothHands(task *tp)
{
    chaowk *work = GET_CHAOWK(tp);
    work->ChaoFlag |= HOLD_LEFT_HAND;
    work->ChaoFlag |= HOLD_RIGHT_HAND;
}
/** Publish a grip position from the active hand or hands, allowing clearance for the prop's radius. */
s32 AL_MoveHoldingObject(task *tp)
{
    chaowk *work = GET_CHAOWK(tp);
    ALW_ENTRY_WORK *entry = ALW_IsCommunication(tp);
    if (entry) {
        f32 radius = entry->radius;
        AL_SHAPE *shape = &GET_CHAOWK(tp)->Shape;
        NJS_POINT3 *left;
        NJS_POINT3 *right;
        Angle yaw;
        f32 halfDistance;

        yaw = GET_CHAOWK(tp)->ang.y;
        left = &shape->LeftHandPos;
        right = &shape->RightHandPos;
        halfDistance = njDistanceP2P(left, right);
        halfDistance *= al_move_holding_object_float_half;

        radius = sqrtf(radius * radius + halfDistance * halfDistance);
        ALW_HeldOn(entry);
        if (work->ChaoFlag & HOLD_LEFT_HAND) {
            if (work->ChaoFlag & HOLD_RIGHT_HAND) {
                entry->pos.x =
                    al_move_holding_object_float_half * (left->x + right->x) + radius * njSin(yaw);
                entry->pos.y = al_move_holding_object_float_half * (left->y + right->y);
                entry->pos.z =
                    al_move_holding_object_float_half * (left->z + right->z) + radius * njCos(yaw);
            } else {
                entry->pos.x = radius * njSin(yaw) + left->x;
                entry->pos.y = left->y;
                entry->pos.z = radius * njCos(yaw) + left->z;
            }
        } else if (work->ChaoFlag & HOLD_RIGHT_HAND) {
            entry->pos.x = radius * njSin(yaw) + right->x;
            entry->pos.y = right->y;
            entry->pos.z = radius * njCos(yaw) + right->z;
        }
        entry->pos.y -= entry->offset;
        entry->ang.y = yaw;
        return 1;
    }
    return 0;
}
/** Ease the prop toward its grip position and consume the holder's refresh flag for this frame. */
s32 AL_TraceHoldingPosition(task *tp)
{
    taskwk *work = tp->twp;
    ALW_ENTRY_WORK *entry = GET_ALW_ENTRY_WORK(tp);
    if (ALW_IsHeld(tp) && ALW_IsCommunicationEX(tp, ALW_CATEGORY_CHAO)) {
        work->pos.x += chaoHeldObjectPositionFollowRatio * (entry->pos.x - work->pos.x);
        work->pos.y += chaoHeldObjectPositionFollowRatio * (entry->pos.y - work->pos.y);
        work->pos.z += chaoHeldObjectPositionFollowRatio * (entry->pos.z - work->pos.z);
        ALW_HeldOff(entry);
        return 1;
    }
    return 0;
}

const f32 chaoHeldObjectPositionFollowRatio =
ASSET_lbl_60_rodata_F70
;
const f32 al_move_holding_object_float_half =
ASSET_al_move_holding_object_float_half
;
const f32 sqrtf_float_zero =
ASSET_sqrtf_float_zero
;
const f64 sqrtf_double_half =
ASSET_sqrtf_double_half
;
const f64 chaoHeldObjectSqrtRefinementThree =
ASSET_lbl_60_rodata_F88
;
