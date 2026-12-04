#include "assets/main/tails_control.inc"
/** On-foot Tails uses shared player movement, with separate flight, carrying and twin-tail animation. */
#include <MAIN/tails_control_local.h>

#include <sqrtf.h>
#include <fabsf.h>

PL_ACTION tailsActions[118] = {ASSET_tailsActions};

CCL_INFO tails_create_collision_shapes[4] = {ASSET_tails_create_collision_shapes};

const MilesResourceNames miles_resource_names = {"MilesTailsPrower", "MILESTEX", "MILESMDL.PRS",
                                                 "MILESMTN.PRS"};

static NJS_CNK_OBJECT *tailsLookControllerObjects[3];
static NJS_MATRIX milesShadowMatrix;
static MilesPoseMatrixWork milesPoseMatrices;
static MilesTailMatrixWork milesTailDisplay;

s32 tailsAccelerationPitchFactor = ASSET_tailsAccelerationPitchFactor;
s32 tailsPosePitchMaxStep = ASSET_tailsPosePitchMaxStep;
s32 tailsLateralSpeedRollFactor = ASSET_tailsLateralSpeedRollFactor;
s32 tailsPoseRollMaxStep = ASSET_tailsPoseRollMaxStep;
s32 tailsRandomTailSpeedMinimum = ASSET_tailsRandomTailSpeedMinimum;
s32 tailsRandomTailSpeedRange = ASSET_tailsRandomTailSpeedRange;

s32 tailsRotationSpeedStep;
s32 tailsTargetRotationSpeed;
s32 tailsIdlePhaseLimit;
s32 tailsInitialTailPhase;
s32 tailsRandomPhaseRange;
s32 tailsRandomPhaseMinimum;
mileswk *currentTailsDrawWork;
/** Selects the attack collision shapes for the ground tail spin or powered flight. */
void tails_set_shapes(taskwk *work, mileswk *player, mileswk *miles)
{
    NJS_POINT3 center;
    work->cwp->info[0].a = (4.0f);
    work->cwp->info[0].damage = work->cwp->info[0].damage & ~3;
    work->cwp->info[0].damage = work->cwp->info[0].damage & ~12;
    work->cwp->info[1].attr |= 0x10;
    work->cwp->info[2].attr |= 0x10;
    work->cwp->info[3].attr |= 0x10;
    if (work->flag & 0x100) {
        work->cwp->info[0].damage = (work->cwp->info[0].damage & ~3) | 1;
        work->cwp->info[0].damage = (work->cwp->info[0].damage & ~12) | 4;
    }
    switch ((s8)work->mode) {
    case 0x3C:
        work->cwp->info[1].attr &= ~0x10;
        work->cwp->info[2].attr &= ~0x10;
        center = miles->collision_points[0];
        work->cwp->info[1].center = center;
        center = miles->collision_points[1];
        work->cwp->info[2].center = center;
        return;
    case 0x3B:
        work->cwp->info[0].a = (2.25f);
        work->cwp->info[3].attr &= ~0x10;
        work->cwp->info[3].center.x = -(((2.0f) * njCos(work->ang.y)) - work->pos.x);
        work->cwp->info[3].center.y = (8.25f) + work->pos.y;
        work->cwp->info[3].center.z = -(((2.0f) * njSin(work->ang.y)) - work->pos.z);
        return;
    }
}
/** Applies flight lift and descent limits while tracking the flight controls and looping flight sound. */
void tails_fly(taskwk *work, motionwk *motion, mileswk *base, mileswk *miles)
{
    Angle target;
    f32 force;
    NJS_VECTOR acceleration;
    f32 speedY;
    f32 height;
    Angle difference;
    playerwk *player = &base->pw;
    if (!miles->action_effect_active) {
        SE_CallLoopAtPoint(0x2009, work, 1, 60, &work->pos);
        miles->action_effect_active = 1;
    }
    if (!(work->flag & 0x4000)) {
        acceleration = motion->acc;
        acceleration.x += activeLandGravityVector.x * player->p.weight;
        acceleration.y += activeLandGravityVector.y * player->p.weight;
        acceleration.z += activeLandGravityVector.z * player->p.weight;
        speedY = player->spd.y;
        height = work->pos.y - player->shadow.y_bottom;
        if (speedY < (-3.0f) && height >= (25.0f) && height < (5e+01f)) {
            acceleration.y += (0.25f) * ((-3.0f) - speedY);
        } else if (speedY < (-0.3f) && height > (0.0f) && height < (25.0f)) {
            acceleration.y += (0.25f) * ((-0.3f) - speedY);
        }
        miles->flightStateResetByte = 0;
        if ((s8)playerJumpButtonHeld[player->player])
            acceleration.y = (0.0f);
        else if ((s8)playerActionButtonHeld[player->player])
            acceleration.y = (0.0f);
        else {
            speedY = player->spd.y;
            if (speedY < (-2.0f))
                acceleration.y += (0.1f) * ((-2.0f) - speedY);
        }
        PlayerVectorToLocal(work, &acceleration);
        acceleration.x += player->p.air_resist_air * player->spd.x;
        acceleration.y += player->p.air_resist_y * player->spd.y;
        acceleration.z += player->p.air_resist_z * player->spd.z;
        if (player_read_stick(work, player, &target, &force) == 0) {
            force = (0.0f);
            motion->ang_aim.y = work->ang.y;
        } else {
            difference = DiffAngle(work->ang.y, target);
            if (player->spd.x > player->p.run_speed && difference > 0x6000) {
                force = player->p.air_break * force;
            } else if (difference > 0x1000) {
                motion->ang_aim.y = target;
                force = (0.0f);
            } else {
                motion->ang_aim.y = target;
                force = (0.044f) * force;
            }
            player_turn_toward(work, motion, player, motion->ang_aim.y);
        }
        acceleration.x += force;
        player->acc = acceleration;
    }
}
/** Places the carried object's work at the current hand attachment. */
void tails_place_held(taskwk *work, playerwk *player)
{
    NJS_VECTOR position;
    NJS_VECTOR normal;
    taskwk *heldwork;
    s16 action;
    if (player->htp && (GetPlayerInteractionFlags(work, player) & 0x200)) {
        action = MILES_SIGNED_HALFWORD(player->m.reqaction);
        heldwork = player->htp->twp;
        if (action == 49 || (u16)(action - 50) <= 2 || action == 73) {
            position.x = player->righthand_pos.x + (2.5f) * player->righthand_inv.x;
            position.y = player->righthand_pos.y + (2.5f) * player->righthand_inv.y;
            position.z = player->righthand_pos.z + (2.5f) * player->righthand_inv.z;
            position.x += (1.2f) * player->righthand_vec.x;
            position.y += (1.2f) * player->righthand_vec.y;
            position.z += (1.2f) * player->righthand_vec.z;
        } else {
            position.x = (0.5f) * (player->righthand_pos.x + player->lefthand_pos.x);
            position.y = (0.5f) * (player->righthand_pos.y + player->lefthand_pos.y);
            position.z = (0.5f) * (player->righthand_pos.z + player->lefthand_pos.z);
            normal.x = player->righthand_vec.x + player->lefthand_vec.x;
            normal.y = player->righthand_vec.y + player->lefthand_vec.y;
            normal.z = player->righthand_vec.z + player->lefthand_vec.z;
            if (njScalor(&normal) == (0.0f))
                normal.x = normal.y = normal.z = (0.0f);
            else
                njUnitVector(&normal);
            position.x += (1.2f) * normal.x;
            position.y += (1.2f) * normal.y;
            position.z += (1.2f) * normal.z;
        }
        heldwork->pos = position;
    }
}
/** Aims the held object's throw toward a valid collision target when the throw animation reaches release. */
s32 tails_test_throw_at(task *tp, taskwk *work, motionwk *motion, playerwk *player)
{
    NJS_VECTOR throwVelocity;
    CCL_INFO *contactInfo;
    motionwk *heldMotion;
    motionwk *updatedHeldMotion;
    s16 flags;
    task *contactTask;
    taskwk *heldWork;
    taskwk *contactWork;
    taskwk *updatedHeldWork;

    if ((task *)player->htp == NULL) {
        flags = work->flag;
        if (flags & 0x800) {
            work->flag = flags & 0xFFFFF7FF;
            return 1;
        }
    } else {
        if (((s16)player->m.reqaction == 0x49) && (player->m.nframe >= (7.0f))) {
            contactTask = CCL_SearchHitKindTask(tp, 1U);
            if (contactTask != NULL) {
                heldWork = player->htp->twp;
                if (heldWork != NULL) {
                    heldWork->flag &= 0xFFFF7FFF;
                    contactWork = contactTask->twp;
                    contactInfo = contactWork->cwp->info;
                    throwVelocity.x =
                        (contactWork->pos.x + contactInfo->center.x) - heldWork->pos.x;
                    throwVelocity.y =
                        (contactWork->pos.y + contactInfo->center.y) - heldWork->pos.y;
                    throwVelocity.z =
                        (contactWork->pos.z + contactInfo->center.z) - heldWork->pos.z;
                    throwVelocity.x = sqrtf(throwVelocity.x * throwVelocity.x +
                                            throwVelocity.z * throwVelocity.z);
                    throwVelocity.z = (0.0f);
                    njUnitVector(&throwVelocity);
                    throwVelocity.x *= (3.0f);
                    throwVelocity.y *= (3.0f);
                    PlayerVectorToWorld(work, &throwVelocity);
                    heldMotion = player->htp->mwp;
                    heldMotion->spd = throwVelocity;
                }
                work->flag &= 0xFFFFF7FF;
                player->htp = NULL;
                voice_play_priority_2(0x6BD);
                SE_Call(0x8007, NULL, 0, 0);
                return 1;
            }
        }
        if (((s16)player->m.reqaction == 0x49) && (player->m.nframe >= (7.0f))) {
            updatedHeldWork = player->htp->twp;
            if (updatedHeldWork != NULL) {
                updatedHeldWork->flag &= 0xFFFF7FFF;
                throwVelocity.x = (2.0f);
                throwVelocity.y = (0.8f);
                throwVelocity.z = (0.0f);
                PlayerVectorToWorld(work, &throwVelocity);
                updatedHeldMotion = player->htp->mwp;
                updatedHeldMotion->spd = throwVelocity;
            }
            work->flag &= 0xFFFFF7FF;
            player->htp = NULL;
            voice_play_priority_2(0x6BD);
            SE_Call(0x8007, NULL, 0, 0);
            return 1;
        }
    }
    return 0;
}
/** Handles release of a carried object during Tails' ordinary throw animation. */
s32 tails_test_throw(taskwk *twp, playerwk *pwp)
{
    CCL_GC_SEARCH_ENTRY *entry;
    const CCL_INFO *target_info;
    taskwk *held;
    taskwk *candidate;
    taskwk *target;
    f32 distance;
    NJS_VECTOR velocity;
    if (pwp->player == 0)
        entry = ccl_player1_other_search_entries;
    else
        entry = ccl_player2_other_search_entries;
    if (pwp->htp == NULL) {
        if (twp->flag & 0x800) {
            twp->flag &= ~0x800;
            return 1;
        }
    } else {
        if ((*(const s16 *)&pwp->m.reqaction == 0x31 && pwp->m.nframe >= (3.0f)) ||
            (*(const s16 *)&pwp->m.reqaction == 0x33 && pwp->m.nframe >= (2.0f))) {
            if (entry->work != NULL) {
                held = pwp->htp->twp;
                if (held != NULL) {
                    held->flag &= ~0x8000;
                    target = entry->work;
                    distance = entry->distance;
                    while ((candidate = entry->work) != NULL) {
                        if ((candidate->cwp->id == 2 || candidate->cwp->id == 3) &&
                            candidate->id != 10 && entry->distance < distance) {
                            distance = entry->distance;
                            target = candidate;
                        }
                        ++entry;
                    }
                    target_info = target->cwp->info;
                    velocity.x = target->pos.x + target_info->center.x - twp->pos.x;
                    velocity.y = target->pos.y + target_info->center.y - twp->pos.y;
                    velocity.z = target->pos.z + target_info->center.z - twp->pos.z;
                    velocity.x = sqrtf(velocity.x * velocity.x + velocity.z * velocity.z);
                    velocity.z = (0.0f);
                    njUnitVector(&velocity);
                    velocity.x *= (3.0f);
                    velocity.y *= (3.0f);
                    PlayerVectorToWorld(twp, &velocity);
                    pwp->htp->mwp->spd = velocity;
                }
                twp->flag &= ~0x800;
                pwp->htp = NULL;
                SE_Call(0x8007, 0, 0, 0);
                voice_play_priority_2(0x6BD);
                return 1;
            }
        }
        if ((*(const s16 *)&pwp->m.reqaction == 0x32 && pwp->m.nframe >= (3.0f)) ||
            (*(const s16 *)&pwp->m.reqaction == 0x34 && pwp->m.nframe >= (2.0f))) {
            held = pwp->htp->twp;
            if (held != NULL) {
                held->flag &= ~0x8000;
                velocity.x = (2.0f);
                velocity.y = (0.8f);
                velocity.z = (0.0f);
                PlayerVectorToWorld(twp, &velocity);
                pwp->htp->mwp->spd = velocity;
            }
            twp->flag &= ~0x800;
            pwp->htp = NULL;
            SE_Call(0x8007, 0, 0, 0);
            voice_play_priority_2(0x6BD);
            return 1;
        }
        if (*(const s16 *)&pwp->m.reqaction == 0x35 && pwp->m.nframe <= (3.0f)) {
            held = pwp->htp->twp;
            if (held != NULL) {
                held->flag &= ~0x8000;
                PushPlayerOutsideObject(twp, held, pwp);
            }
            twp->flag &= ~0x800;
            pwp->htp = NULL;
            voice_play_priority_2(0x6BB);
            return 1;
        }
    }
    return 0;
}
/** Starts a pull action when Tails faces an object that offers one. */
s32 tails_test_pull(taskwk *work, motionwk *motion, playerwk *player)
{
    s32 flags;
    player_approach_touched(work, motion, player);
    if ((s16)player->m.action == 70 &&
        player->m.nframe < player->m.plactptr[(s16)player->m.action].racio) {
        if (player_read_stick(work, player, NULL, NULL) ||
            (3.0517578e-05f) * (f32)rand() < (0.1f)) {
            player->m.reqaction = 79;
            player->m.nextaction = 35;
            return 0;
        }
    }
    if ((s16)player->m.action == 79) {
        if (!(work->flag & 0x800)) {
            flags = GetPlayerInteractionFlags(work, player);
            if (flags) {
                switch (player_face_offer(work, motion, player)) {
                case 4:
                    if (flags & 0x1000) {
                        voice_play_priority_2(0x6B9);
                        PlayerMotionSoundHook();
                        player->htp = player->ttp;
                        player->htp->twp->flag |= 0x8200;
                        player->htp->twp->id = 10;
                        work->flag |= 0x800;
                        work->flag &= ~8;
                        return 0;
                    }
                    break;
                }
            }
        } else if (GetPlayerInteractionFlags(work, player))
            return 0;
        player_stand(work, motion, player);
    } else if ((s16)player->m.action == 35) {
        flags = GetPlayerInteractionFlags(work, player);
        if (flags && (flags & 0x200)) {
            work->mode = 21;
            return 1;
        }
    }
    return 0;
}
/** Starts Tails' reach animation when a contacted object can be picked up. */
int tails_test_pick_up(taskwk *work, motionwk *motion, playerwk *player)
{
    unsigned flags;
    player_approach_touched(work, motion, player);
    if (player->m.nframe >= (3.0f)) {
        flags = GetPlayerInteractionFlags(work, player);
        if (flags) {
            switch (player_face_offer(work, motion, player)) {
            case 4:
                if (flags & 0x200) {
                    work->mode = 21;
                    SE_Call(0x2004, 0, 0, 0);
                    player->htp = player->ttp;
                    player->htp->twp->flag |= 0x8000;
                    work->flag |= 0x800;
                    work->flag &= ~8;
                    voice_play_priority_2(0x6b9);
                    return 1;
                }
                break;
            }
        }
        player_stand(work, motion, player);
    }
    return 0;
}
/** Consumes the current action prompt and enters the selected Tails action. */
s32 TailsTakeActionOffer(taskwk *work, motionwk *motion, playerwk *player, mileswk *miles)
{
    const s8 *actions;
    s32 selectedAction;
    s32 actionCount;
    s32 index;

    actions = player->action_list;
    actionCount = player->action_num;
    if (playerActionButtonPressed[player->player] == 0) {
        return 0;
    }
    if (actionCount == 0) {
        return 0;
    }
    selectedAction = player->action_sel;
    for (index = 0; index < actionCount; ++index) {
        if (selectedAction == *actions) {
            break;
        }
        ++actions;
    }
    if (actionCount == index) {
        selectedAction = player->action_list[0];
        if ((GetStageNum() == 0x5A) && (selectedAction == 0x3C)) {
            return 0;
        }
    }
    player->action_last = selectedAction;
    switch (selectedAction) {
    case 0x16:
        StartPlayerGrabObject(work, player);
        return 1;
    case 0x17:
        StartPlayerGrabReverse(work, player);
        return 1;
    case 0x13:
        StartPlayerPickUp(work, player);
        return 1;
    case 0x1A:
        StartPlayerGroundThrow(work, player);
        return 1;
    case 0x21:
        StartPlayerAirThrow(work, player);
        return 1;
    case 0x14:
        StartPlayerPutDown(work, motion, player);
        return 1;
    case 0x18:
        player_release_and_stand(work, motion, player);
        return 1;
    case 0x2A:
        player_call(work, player);
        return 1;
    case 0x29:
        player_pull_heavy(work, player);
        return 1;
    case 0x32:
        StartPlayerMonitorLook(work, player);
        return 1;
    case 0x2B:
        StartPlayerChaoPet(work, player);
        return 1;
    case 0x2C:
        StartPlayerThrowChaoOnMachine(work, player);
        return 1;
    case 0x31:
        player_pull_buried(work, player);
        return 1;
    case 0x3C:
        work->mode = 0x3C;
        player->m.reqaction = 0x5E;
        player->m.nextaction = 0;
        miles->flight_flags |= 2;
        SE_Call(0x200A, NULL, 0, 0);
        voice_play_priority_2(0x6C5);
        return 1;
    default:
        return 0;
    }
}
/** Applies stage or object movement requests while Tails is holding an object. */
s32 TailsTakeHeldRequest(taskwk *work, motionwk *motion, playerwk *player, mileswk *miles)
{
    s16 flags;

    if (!(work->flag & 0x1000)) {
        return 0;
    }
    switch ((s8)work->smode) {
    case 4:
        work->mode = 0x1E;
        player->m.reqaction = 0x2D;
        work->flag &= 0xFFFFDFFF;
        break;
    case 6:
        work->mode = 0x1F;
        player->m.reqaction = 0x2D;
        work->flag &= 0xFFFFDFFF;
        break;
    case 8:
        work->mode = 0x1C;
        player->m.reqaction = 0x2F;
        work->flag &= 0xFFFFDFFF;
        break;
    case 1:
        ReleasePlayerHeldTask(work, motion, player);
        work->mode = 2;
        player->m.reqaction = 8;
        player->hpos = (0.0f);
        work->flag &= ~0x500;
        work->flag |= 0x2000;
        break;
    case 9:
        ReleasePlayerHeldTask(work, motion, player);
        work->mode = 0x12;
        player->m.reqaction = (u16)(s16)player->inputModeArgument;
        ClearPlayerVelocities(motion, player);
        work->flag &= ~0x2500;
        break;
    case 15:
        work->mode = 0x15;
        player->m.reqaction = 0x23;
        work->flag &= 0xFFFFDFFF;
        break;
    case 17:
        if (((s32)(u8)work->mode == 0x19) || (player->spd.x > player->p.run_speed)) {
            work->flag |= 0x2000;
        }
        return 0;
    case 22:
        ReleasePlayerHeldTask(work, motion, player);
        work->mode = 0x26;
        player->m.reqaction = 0x37;
        miles->struggle_timer = 0xB4;
        ClearPlayerVelocities(motion, player);
        flags = work->flag;
        if (flags & 0x100) {
            work->flag = flags & 0xFFFFFEFF;
        }
        work->flag &= 0xFFFFDFFF;
        break;
    case 24:
        ReleasePlayerHeldTask(work, motion, player);
        work->mode = 0x10;
        player->m.reqaction = 0x18;
        voice_play_priority_2(0x68B);
        CreatePlayerBurstStars((s8)(u8)player->player);
        work->flag &= ~0x2500;
        break;
    case 29:
        player->spd.y = (0.0f);
        work->flag &= ~0x2500;
        work->mode = 0x3B;
        player->m.reqaction = 0x5A;
        miles->flight_flags |= 1;
        voice_play_priority_2(0x65D);
        break;
    case 30:
        work->mode = 0x3D;
        player->m.reqaction = 0x5D;
        work->flag &= 0xFFFFFEFF;
        work->flag |= 0x400;
        miles->flight_flags |= 1;
        break;
    case 26:
        work->mode = 0x15;
        player->m.reqaction = 0x23;
        player->htp = player->nhtp;
        player->nhtp = NULL;
        player->htp->twp->flag |= 0x8000;
        work->flag |= 0x800;
        work->flag &= 0xFFFFFFF7;
        work->flag &= 0xFFFFDFFF;
        break;
    case 33:
        ReleasePlayerHeldTask(work, motion, player);
        work->mode = 0x35;
        player->m.reqaction = (u16)(s16)player->inputModeArgument;
        work->flag &= ~0x2500;
        break;
    case 27:
        ReleasePlayerHeldTask(work, motion, player);
        work->mode = 0x37;
        player->m.reqaction = 0x39;
        work->flag &= ~0x2500;
        break;
    case 36:
        ReleasePlayerHeldTask(work, motion, player);
        work->flag &= 0xFFFFFFC3;
        player->item &= 0xFFFF3FFC;
        player_stand(work, motion, player);
        work->flag &= ~0x2500;
        break;
    case 37:
        ReleasePlayerHeldTask(work, motion, player);
        work->mode = 0x39;
        player->m.reqaction = 0x3B;
        work->flag &= ~0x2500;
        break;
    default:
        return 0;
    }
    return 1;
}
/** Applies a stage or object request that interrupts ordinary on-foot movement. */
s32 TailsTakeRequest(taskwk *work, motionwk *motion, playerwk *player, mileswk *miles)
{
    s16 flags;
    s16 landingFlags;
    s16 currentFlags;

    if (!(work->flag & 0x1000)) {
        return 0;
    }
    switch ((s8)work->smode) {
    case 4:
        work->mode = 7;
        player->m.reqaction = 0xD;
        work->flag &= ~0x2500;
        break;
    case 6:
        work->mode = 8;
        player->m.reqaction = 0xD;
        work->flag &= ~0x2500;
        break;
    case 5:
        work->mode = 0xA;
        player->m.reqaction = 0x4A;
        work->flag &= ~0x2500;
        break;
    case 7:
        work->mode = 9;
        player->m.reqaction = 0xD;
        work->flag &= ~0x2500;
        break;
    case 8:
        work->mode = 0xA;
        player->m.reqaction = 0x17;
        flags = work->flag;
        if (flags & 0x100) {
            work->flag = flags & 0xFFFFFEFF;
        }
        work->flag &= 0xFFFFDFFF;
        break;
    case 1:
        work->mode = 2;
        player->m.reqaction = 8;
        player->hpos = (0.0f);
        landingFlags = work->flag;
        if (landingFlags & 0x100) {
            work->flag = landingFlags & 0xFFFFFEFF;
        }
        work->flag |= 0x2000;
        break;
    case 9:
        work->mode = 0x12;
        player->m.reqaction = (u16)(s16)player->inputModeArgument;
        ClearPlayerVelocities(motion, player);
        work->flag &= ~0x2500;
        break;
    case 15:
        player_stand(work, motion, player);
        currentFlags = work->flag;
        if (currentFlags & 0x100) {
            work->flag = currentFlags & 0xFFFFFEFF;
        }
        work->flag &= 0xFFFFDFFF;
        break;
    case 17:
        if (((s32)(u8)work->mode == 1) || (player->spd.x > player->p.run_speed)) {
            work->flag |= 0x2000;
        }
        if (((s32)(u8)work->mode == 0x3C) && (player->spd.x > player->p.run_speed)) {
            work->flag |= 0x2000;
            work->mode = 1;
            player->m.reqaction = 8;
            miles->flight_flags &= 0xFFFFFFFD;
            break;
        }
        return 0;
    case 22:
        work->mode = 0x26;
        player->m.reqaction = 0x37;
        miles->struggle_timer = 0xB4;
        ClearPlayerVelocities(motion, player);
        work->flag &= ~0x2500;
        break;
    case 24:
        work->mode = 0x10;
        player->m.reqaction = 0x18;
        voice_play_priority_2(0x68B);
        CreatePlayerBurstStars((s8)(u8)player->player);
        work->flag &= ~0x2500;
        break;
    case 33:
        work->mode = 0x35;
        player->m.reqaction = (u16)(s16)player->inputModeArgument;
        work->flag &= ~0x2500;
        break;
    case 25:
        work->mode = 0x35;
        player->m.reqaction = 0x38;
        player->breathtimer = 0;
        work->flag &= ~0x2500;
        break;
    case 26:
        work->mode = 0x15;
        player->m.reqaction = 0x23;
        player->htp = player->nhtp;
        player->nhtp = NULL;
        player->htp->twp->flag |= 0x8000;
        work->flag |= 0x800;
        work->flag &= 0xFFFFFFF7;
        work->flag &= ~0x2500;
        break;
    case 29:
        player->spd.y = (0.0f);
        work->flag &= ~0x2500;
        work->mode = 0x3B;
        player->m.reqaction = 0x5A;
        miles->flight_flags |= 1;
        voice_play_priority_2(0x65D);
        break;
    case 30:
        work->mode = 0x3D;
        player->m.reqaction = 0x5D;
        work->flag &= 0xFFFFFEFF;
        work->flag |= 0x400;
        miles->flight_flags |= 1;
        break;
    case 27:
        work->mode = 0x37;
        player->m.reqaction = 0x39;
        work->flag &= ~0x2500;
        break;
    case 36:
        work->flag &= 0xFFFFFFC3;
        player->item &= 0xFFFF3FFC;
        player_stand(work, motion, player);
        work->flag &= ~0x2500;
        break;
    case 37:
        work->mode = 0x39;
        player->m.reqaction = 0x3B;
        work->flag &= ~0x2500;
        voice_play_priority_2(0x68D);
        break;
    default:
        return 0;
    }
    return 1;
}
/** Accepts a fresh jump press and sets up the takeoff motion from the current surface. */
int tails_test_jump(taskwk *work, motionwk *motion, playerwk *player)
{
    task *held;
    forcewk *force;
    if (player_jump_pressed(work, player)) {
        if (work->flag & 0x800) {
            if (GetPlayerInteractionFlags(work, player) & 0x200) {
                work->mode = 29;
                player->spd.y = player->p.jmp_y_spd;
                player->m.reqaction = 35;
                work->flag &= ~2;
                player->jumptimer = 0;
                SE_Call(0x2000, 0, 0, 0);
                voice_play_priority_2(0x65b);
                return 1;
            }
            ReleasePlayerHeldTask(work, motion, player);
        }
        work->mode = 6;
        player->spd.y = player->p.jmp_y_spd;
        held = player->mlotp;
        if (held && (force = held->fwp))
            SetPlayerAcceleration(player->player, force->pos_spd.x, force->pos_spd.y,
                                  force->pos_spd.z);
        player->m.reqaction = 65;
        work->flag &= ~2;
        player->jumptimer = 0;
        SE_Call(0x2000, 0, 0, 0);
        voice_play_priority_2(0x65b);
        return 1;
    }
    return 0;
}
/** Moves on-foot Tails in debug mode and allows a checkpoint reset from the controller. */
void tails_free_move(taskwk *work, playerwk *player)
{
    f32 firstStickY;
    f32 firstStickX;
    f32 stickY;
    f32 normalizedStickY;
    f32 stickX;
    s32 cameraRelativeYaw;

    if (pds_peripheral_table[player->player].press & 2) {
        RestorePlayerCheckpoint(player->player);
    }
    if (pds_peripheral_table[player->player].on & 0x400) {
        stickX = (f32)pds_peripheral_table[player->player].x1;

        stickY = (f32)pds_peripheral_table[player->player].y1;
        if (!((stickX <= 14.0f) && (stickX >= -14.0f) && (stickY <= 14.0f) && (stickY >= -14.0f))) {
            if (0.0f != stickY) {
                normalizedStickY = stickY / sqrtf(stickY * stickY);
            } else {
                normalizedStickY = 0.0f;
            }
            work->pos.y = -(((5.0f) * normalizedStickY) - work->pos.y);
        }
    } else {
        firstStickX = (f32)pds_peripheral_table->x1;

        firstStickY = (f32)pds_peripheral_table->y1;
        if (!((firstStickX <= 14.0f) && (firstStickX >= -14.0f) && (firstStickY <= 14.0f) &&
              (firstStickY >= -14.0f))) {
            cameraRelativeYaw = (s32)((10430.38043493439) * atan2f(firstStickY, firstStickX)) -
                                pCameraLocations[(s8)(u8)player->player]->ang.y;
            work->pos.x += (5.0f) * njCos(cameraRelativeYaw);
            work->pos.z += (5.0f) * njSin(cameraRelativeYaw);
        }
    }
}
/** Updates the paired tail joints from movement and the current tail animation. */
void tails_move_tail_jiggles(taskwk *work, playerwk *player, mileswk *miles)
{
    reformwk *rightTail;
    reformwk *leftTail;
    f32 dampedSpeed;
    NJS_VECTOR displacement;
    f32 height;
    s32 yawChange;
    Angle *leftSpeed;
    Angle *rightSpeed;
    u8 rightTailMode;
    u8 mode;
    u8 currentMode;

    height = ((2.5f) + work->pos.y) - miles->shadow_tails.y_bottom;
    if (height < (0.0f)) {
        height = (0.0f);
    }
    miles->rw_rtail->inten = height;
    miles->rw_ltail->inten = height;
    mode = (u8)work->mode;
    if (((s8)mode == 0x3B) || (((s8)mode == 1) && (player->spd.x > player->p.run_speed))) {
        rightTail = miles->rw_rtail;
        if ((s32)(u8)rightTail->mode != 8) {
            rightTail->mode = 8;
            miles->rw_ltail->mode = 8;
        }
        miles->tail_spin_step = AdjustAngle(miles->tail_spin_step, 0x1000, 0x80);
        miles->TailsAngX += miles->tail_spin_step;
        miles->rw_rtail->workobj->ang.x =
            AdjustAngle(miles->rw_rtail->workobj->ang.x, 0xC000, 0x800);
        miles->rw_ltail->workobj->ang.x =
            AdjustAngle(miles->rw_ltail->workobj->ang.x, 0x4000, 0x800);
        miles->rw_rtail->workobj->ang.y =
            AdjustAngle(miles->rw_rtail->workobj->ang.y, 0x4800, 0x800);
        miles->rw_ltail->workobj->ang.y =
            AdjustAngle(miles->rw_ltail->workobj->ang.y, 0xB800, 0x800);
        miles->TailsAngZ = AdjustAngle(miles->TailsAngZ, -0x5000, 0x800);
    } else if ((s8)mode == 0x3C) {
        rightTail = miles->rw_rtail;
        if ((s32)(u8)rightTail->mode != 9) {
            rightTail->mode = 9;
            miles->rw_ltail->mode = 9;
        }
        miles->TailsAngX += miles->tail_spin_step;
        miles->rw_rtail->workobj->ang.x =
            AdjustAngle(miles->rw_rtail->workobj->ang.x, 0xC000, 0x1000);
        miles->rw_ltail->workobj->ang.x =
            AdjustAngle(miles->rw_ltail->workobj->ang.x, 0x4000, 0x1000);
        miles->rw_rtail->workobj->ang.y = AdjustAngle(miles->rw_rtail->workobj->ang.y, 0, 0x1000);
        miles->rw_ltail->workobj->ang.y = AdjustAngle(miles->rw_ltail->workobj->ang.y, 0, 0x1000);
        miles->TailsAngZ = AdjustAngle(miles->TailsAngZ, 0x1000, 0x2000);
    } else {
        rightTail = miles->rw_rtail;
        rightTailMode = (u8)rightTail->mode;
        if (((s8)rightTailMode == 8) || ((s8)rightTailMode == 9)) {
            rightTail->mode = 0xC;
            miles->rw_ltail->mode = 0xC;
            miles->rw_rtail->phase = 0;
            miles->rw_rtail->vec.x = (0.0f);
            miles->rw_rtail->vec.y = (0.0f);
            miles->rw_rtail->vec.z = (0.0f);
            miles->rw_rtail->ang = 0;
            miles->rw_ltail->phase = 0;
            miles->rw_ltail->vec.x = (0.0f);
            miles->rw_ltail->vec.y = (0.0f);
            miles->rw_ltail->vec.z = (0.0f);
            miles->rw_ltail->ang = 0;
            if ((s32)(u8)work->mode == 6) {
                miles->rw_ltail->phase = tailsInitialTailPhase;
                miles->rw_rtail->phase = tailsInitialTailPhase;
            }
        } else {
            leftTail = miles->rw_ltail;
            if ((s32)(u8)leftTail->mode == 0xC) {

                if (((leftTail->phase++) >= (s32)tailsIdlePhaseLimit) &&
                    ((s32)miles->TailsAngX == 0)) {
                    miles->rw_rtail->mode = 6;
                    miles->rw_ltail->mode = 6;
                    miles->rw_rtail->speed = 0;
                    miles->rw_rtail->phase = 0;
                    miles->rw_rtail->freq = 0;
                    miles->rw_ltail->speed = 0;
                    miles->rw_ltail->phase = 0;
                    miles->rw_ltail->freq = 0;
                }
            } else {
                displacement = work->pos;
                njSubVector(&displacement, &miles->previous_position);
                yawChange = SubAngle(miles->previous_yaw, work->ang.y);
                PlayerVectorToLocal(work, &displacement);
                currentMode = (u8)work->mode;
                if ((((s8)currentMode == 0) || ((s8)currentMode == 0x2B) ||
                     ((u8)(currentMode - 0x22) <= 1U) || ((s8)currentMode == 0xE) ||
                     ((s8)currentMode == 0x27) || ((s8)currentMode == 0x20) ||
                     ((s8)currentMode == 0xB) || ((u8)(currentMode - 0x13) <= 5U)) &&
                    (njScalor(&displacement) < (0.01f))) {
                    rightTail = miles->rw_rtail;
                    rightTail->vec = displacement;
                    miles->rw_rtail->ang = yawChange;
                    rightTail = miles->rw_rtail;

                    if ((rightTail->phase--) <= 0) {
                        miles->rw_rtail->speed = (s32)(((f32)tailsRandomTailSpeedRange *
                                                        ((3.05175781e-05f) * (f32)rand())) +
                                                       (f32)tailsRandomTailSpeedMinimum);
                        miles->rw_rtail->phase =
                            (s32)(((f32)tailsRandomPhaseRange * ((3.05175781e-05f) * (f32)rand())) +
                                  (f32)tailsRandomPhaseMinimum);
                    }
                    rightTail = miles->rw_rtail;
                    rightSpeed = &rightTail->speed;
                    if (*rightSpeed != 0) {
                        rightTail->freq += *rightSpeed;
                        miles->rw_rtail->vec.y = (-0.0799999982f) * njSin(miles->rw_rtail->freq);
                    }
                    leftTail = miles->rw_ltail;
                    leftTail->vec = displacement;
                    miles->rw_ltail->ang = yawChange;
                    leftTail = miles->rw_ltail;

                    if ((leftTail->phase--) <= 0) {
                        miles->rw_ltail->speed = (s32)(((f32)tailsRandomTailSpeedRange *
                                                        ((3.05175781e-05f) * (f32)rand())) +
                                                       (f32)tailsRandomTailSpeedMinimum);
                        miles->rw_ltail->phase =
                            (s32)(((f32)tailsRandomPhaseRange * ((3.05175781e-05f) * (f32)rand())) +
                                  (f32)tailsRandomPhaseMinimum);
                    }
                    if (DiffAngle(miles->rw_ltail->freq, miles->rw_rtail->freq) < 0x6000) {
                        leftSpeed = &miles->rw_ltail->speed;
                        dampedSpeed = (0.980000019f) * (f32)miles->rw_ltail->speed;
                        *leftSpeed = (Angle)dampedSpeed;
                    }
                    leftTail = miles->rw_ltail;
                    leftSpeed = &leftTail->speed;
                    if (*leftSpeed != 0) {
                        leftTail->freq += *leftSpeed;
                        miles->rw_ltail->vec.y = (-0.0799999982f) * njSin(miles->rw_ltail->freq);
                        miles->rw_ltail->speed =
                            AdjustAngle(miles->rw_ltail->speed, tailsTargetRotationSpeed,
                                        tailsRotationSpeedStep);
                    }
                } else {
                    rightTail = miles->rw_rtail;
                    rightTail->vec = displacement;
                    miles->rw_rtail->ang = yawChange;
                    leftTail = miles->rw_ltail;
                    leftTail->vec = displacement;
                    miles->rw_ltail->ang = yawChange;
                }
                if (work->flag & 3) {
                    rightTail = miles->rw_rtail;
                    if ((s32)(u8)rightTail->mode != 7) {
                        rightTail->vec.x = (10.0f);
                        miles->rw_rtail->vec.y = (0.0f);
                        miles->rw_rtail->vec.z = (0.0f);
                    }
                    leftTail = miles->rw_ltail;
                    if ((s32)(u8)leftTail->mode != 7) {
                        leftTail->vec.x = (10.0f);
                        miles->rw_ltail->vec.y = (0.0f);
                        miles->rw_ltail->vec.z = (0.0f);
                    }
                    miles->rw_rtail->mode = 7;
                    miles->rw_ltail->mode = 7;
                } else {
                    miles->rw_rtail->mode = 6;
                    miles->rw_ltail->mode = 6;
                }
                switch (player->m.action) {
                case 1:
                case 16:
                case 17:
                    rightTail = miles->rw_rtail;
                    if (rightTail->pos[0xA].y < (8.0f)) {
                        rightTail->vec.x = (2.0f);
                        miles->rw_rtail->vec.y = (0.400000006f);
                        miles->rw_rtail->vec.z = (0.0f);
                    }
                    leftTail = miles->rw_ltail;
                    if (leftTail->pos[0xA].y < (8.0f)) {
                        leftTail->vec.x = (2.0f);
                        miles->rw_ltail->vec.y = (0.400000006f);
                        miles->rw_ltail->vec.z = (0.0f);
                    }

                    break;
                default:
                    break;
                }
            }
        }
        miles->tail_spin_step = AdjustAngle(miles->tail_spin_step, 0, 0x800);
        miles->TailsAngX += miles->tail_spin_step;
        if ((s32)miles->tail_spin_step == 0) {
            miles->TailsAngX = AdjustAngle(miles->TailsAngX, 0, 0x800);
        }
        miles->rw_rtail->workobj->ang.x =
            AdjustAngle(miles->rw_rtail->workobj->ang.x, 0xEE00, 0x8000);
        miles->rw_ltail->workobj->ang.x =
            AdjustAngle(miles->rw_ltail->workobj->ang.x, 0x1200, 0x8000);
        miles->rw_rtail->workobj->ang.y = AdjustAngle(miles->rw_rtail->workobj->ang.y, 0, 0x8000);
        miles->rw_ltail->workobj->ang.y = AdjustAngle(miles->rw_ltail->workobj->ang.y, 0, 0x8000);
        miles->TailsAngZ = AdjustAngle(miles->TailsAngZ, 0, 0x800);
    }
    UpdateReformVertices(miles->rw_rtail);
    UpdateReformVertices(miles->rw_ltail);
    miles->previous_position = work->pos;
    miles->previous_yaw = work->ang.y;
}

void tails_draw_shadows(taskwk *work, playerwk *player, int model)
{
    int facing;
    model = (s16)player->m.plactptr[model].objnum;
    OnControl3D(0x2400);
    njPushMatrixEx();
    if (model == 208) {
        njTranslateEx(&player->user0_pos);
        facing = 0x8000;
        njRotateY(0, facing - work->ang.y);
        njCnkDrawModifierObject(playerObjectCatalog[214].obj);
        njPopMatrixEx();
        njPushMatrixEx();
        njTranslateEx(&player->righthand_pos);
        njRotateY(0, facing - work->ang.y);
        njScale(0, (1.0f), (1.0f), (0.7f));
        njCnkDrawModifierModel(&shadow_volume_root_model);
        njPopMatrixEx();
        njPushMatrixEx();
        njTranslateEx(&player->lefthand_pos);
        njRotateY(0, facing - work->ang.y);
        njScale(0, (1.0f), (1.0f), (0.7f));
        njCnkDrawModifierModel(&shadow_volume_root_model);
        njPopMatrixEx();
        njPushMatrixEx();
        njTranslateEx(&player->rightfoot_pos);
        njRotateY(0, facing - work->ang.y);
        njScale(0, (2.6f), (1.0f), (1.0f));
        njCnkDrawModifierModel(&shadow_volume_root_model);
        njPopMatrixEx();
        njPushMatrixEx();
        njTranslateEx(&player->leftfoot_pos);
        njRotateY(0, facing - work->ang.y);
        njScale(0, (2.6f), (1.0f), (1.0f));
        njCnkDrawModifierModel(&shadow_volume_root_model);
    } else if (model == 6) {
        njTranslate(0, work->pos.x, (0.3f) + work->pos.y, work->pos.z);
        njRotateY(0, 0x8000 - work->ang.y);
        njScale(0, (5.0f), (1.0f), (5.0f));
        njCnkDrawModifierModel(&shadow_volume_root_model);
    }
    njPopMatrixEx();
    OffControl3D(0x2400);
}

void MilesTailsPrower_Display(task *tp)
{
    s32 player;
    NJS_VECTOR poseOffset;
    PL_ACTION *actions;
    taskwk *work;
    mileswk *miles;
    s16 action;
    s8 inputHeld;

    miles = (mileswk *)tp->awp;
    work = tp->twp;
    SaveConstantAttr();
    OffConstantAttr(0U, 0x200U);
    player = miles->pw.player;
    inputHeld = playerActiveStageLightIndex[player];
    if (inputHeld != 1 && inputHeld != 5) {
        OnControl3D(0x2400);
    }
    ApplyPlayerLight(miles->pw.player);
    if (miles->flight_render_flags & 1) {
        miles->flight_timer = 1.0f;
    }
    currentTailsDrawWork = miles;
    njGetMatrix(MILES_INVERSE_MATRIX);
    njInvertMatrix(MILES_INVERSE_MATRIX);
    njSetChunkMotionCallback(tails_motion_callback);
    action = miles->pw.m.action;
    if (!(work->wtimer & 2)) {
        njSetTexture(miles->tlist);
        njPushMatrixEx();
        njTranslateEx(&work->pos);
        njRotateZ(NULL, work->ang.z);
        njRotateX(NULL, work->ang.x);
        njRotateY(NULL, 0x8000 - work->ang.y);
        if (((u32)action == 0xBU) && (work->flag & 3)) {
            poseOffset.x = 0.0f;
            poseOffset.y = -1.0f;
            poseOffset.z = 0.0f;
            njTranslateEx(&poseOffset);
            njRotateZ(NULL, 0x2000);
            poseOffset.x = 0.7f;
            poseOffset.y = 1.1f;
            poseOffset.z = 0.8f;
            njScaleV(NULL, &poseOffset);
        }
        gjScaleCurrentMatrix(&work->scl);
        if (work->mode == 0x3B) {
            njRotateZ(NULL, miles->SomeAng.z);
            njRotateX(NULL, miles->SomeAng.x);
        }
        if ((work->mode == 0x36) && ((NJS_MOTION **)miles->pw.motion_list != NULL)) {
            player_hide_event_models(miles->pw.player);
            njCnkDrawCachedMotion(playerObjectCatalog[(s16)miles->pw.m.plactptr->objnum].obj,
                                  *miles->pw.motion_list, miniEventMotionFrame);
            player_draw_event_parts(miles->pw.player);
        } else if ((s16)miles->pw.m.mtnmode != 2) {
            actions = miles->pw.m.plactptr;
            njCnkDrawCachedMotion(
                playerObjectCatalog[(s16)actions[action].objnum].obj,
                playerMotionCatalog[(s16)actions[(s16)actions[action].actnum].actnum].mot,
                miles->pw.m.nframe);
        } else {
            njCnkDrawCachedMotion(playerObjectCatalog[(s16)miles->pw.m.plactptr[action].objnum].obj,
                                  miles->pw.m.plmtnptr, miles->pw.m.nframe);
        }
        njPushMatrix(MILES_TAILS_MATRIX);
        njRotateZ(NULL, miles->TailsAngZ);
        njRotateX(NULL, miles->TailsAngX);
        njCnkDrawCachedObject(miles->rw_rtail->workobj);
        njPopMatrixEx();
        njPushMatrix(MILES_TAILS_MATRIX);
        njRotateZ(NULL, miles->TailsAngZ);
        njRotateX(NULL, miles->TailsAngX);
        njCnkDrawCachedObject(miles->rw_ltail->workobj);
        njPopMatrixEx();
        njPopMatrixEx();
    }
    njSetChunkMotionCallback(NULL);
    OffControl3D(0x2400);
    LoadConstantAttr();
    ApplyIndexedLight(defaultObjectLightIndex);
    tails_draw_shadows(work, &miles->pw, action);
    tails_place_held(work, &miles->pw);
}

void tails_motion_callback(NJS_CNK_OBJECT *node)
{
    NJS_POINT3 position;
    NJS_VECTOR direction;
    mileswk *miles;

    miles = currentTailsDrawWork;
    position.z = 0.0f;
    position.y = 0.0f;
    position.x = 0.0f;
    if (node == playerObjectCatalog[0xD1].obj) {
        direction.x = 1.0f;
        direction.z = 0.0f;
        direction.y = 0.0f;
        njCalcPoint(NULL, &position, &position);
        njCalcPoint(MILES_INVERSE_MATRIX, &position, &miles->pw.root_pos);
        njCalcVector(NULL, &direction, &direction);
        njCalcVector(MILES_INVERSE_MATRIX, &direction, &miles->pw.root_vec);
        return;
    }
    if (node == playerObjectCatalog[0xD2].obj) {
        taskwk *work = playertwp[miles->pw.player];
        if (work->mode == 1) {
            njRotateX(NULL, miles->pw.lean);
        }
    } else if (node == playerObjectCatalog[0xDC].obj) {
        taskwk *work = playertwp[miles->pw.player];
        if (work->flag & 0x800) {
            njRotateZ(NULL, -miles->pw.htp->mwp->held_rotation);
        }
    } else if (node == playerObjectCatalog[0xDD].obj) {
        taskwk *work = playertwp[miles->pw.player];
        if (work->flag & 0x800) {
            njRotateZ(NULL, -miles->pw.htp->mwp->held_rotation);
        }
    } else {
        if (node == playerObjectCatalog[0xD3].obj) {
            direction.x = 1.0f;
            direction.z = 0.0f;
            direction.y = 0.0f;
            njCalcPoint(NULL, &position, &position);
            njCalcPoint(MILES_INVERSE_MATRIX, &position, &miles->pw.user0_pos);
            njCalcVector(NULL, &direction, &direction);
            njCalcVector(MILES_INVERSE_MATRIX, &direction, &miles->pw.user0_vec);
            return;
        }
        if (node == playerObjectCatalog[0xD7].obj) {
            direction.x = 1.0f;
            direction.z = 0.0f;
            direction.y = 0.0f;
            njCalcPoint(NULL, &position, &position);
            njCalcPoint(MILES_INVERSE_MATRIX, &position, &miles->pw.user1_pos);
            njCalcVector(NULL, &direction, &direction);
            njCalcVector(MILES_INVERSE_MATRIX, &direction, &miles->pw.user1_vec);
            return;
        }
        if (node == playerObjectCatalog[0xDA].obj) {
            njCalcPoint(NULL, &position, &position);
            njCalcPoint(MILES_INVERSE_MATRIX, &position, &miles->pw.righthand_pos);
            direction.z = 1.0f;
            direction.y = 0.0f;
            direction.x = 0.0f;
            njCalcVector(NULL, &direction, &direction);
            njCalcVector(MILES_INVERSE_MATRIX, &direction, &miles->pw.righthand_inv);
            direction.y = -1.0f;
            direction.x = 0.0f;
            direction.z = 0.0f;
            njCalcVector(NULL, &direction, &direction);
            njCalcVector(MILES_INVERSE_MATRIX, &direction, &miles->pw.righthand_vec);
            return;
        }
        if (node == playerObjectCatalog[0xDB].obj) {
            njCalcPoint(NULL, &position, &position);
            njCalcPoint(MILES_INVERSE_MATRIX, &position, &miles->pw.lefthand_pos);
            direction.z = -1.0f;
            direction.y = 0.0f;
            direction.x = 0.0f;
            njCalcVector(NULL, &direction, &direction);
            njCalcVector(MILES_INVERSE_MATRIX, &direction, &miles->pw.lefthand_inv);
            direction.y = -1.0f;
            direction.x = 0.0f;
            direction.z = 0.0f;
            njCalcVector(NULL, &direction, &direction);
            njCalcVector(MILES_INVERSE_MATRIX, &direction, &miles->pw.lefthand_vec);
            return;
        }
        if (node == playerObjectCatalog[0xD8].obj) {
            direction.y = -1.0f;
            direction.z = 0.0f;
            direction.x = 0.0f;
            njCalcPoint(NULL, &position, &position);
            njCalcPoint(MILES_INVERSE_MATRIX, &position, &miles->pw.rightfoot_pos);
            njCalcVector(NULL, &direction, &direction);
            njCalcVector(MILES_INVERSE_MATRIX, &direction, &miles->pw.rightfoot_vec);
            return;
        }
        if (node == playerObjectCatalog[0xD9].obj) {
            direction.y = -1.0f;
            direction.z = 0.0f;
            direction.x = 0.0f;
            njCalcPoint(NULL, &position, &position);
            njCalcPoint(MILES_INVERSE_MATRIX, &position, &miles->pw.leftfoot_pos);
            njCalcVector(NULL, &direction, &direction);
            njCalcVector(MILES_INVERSE_MATRIX, &direction, &miles->pw.leftfoot_vec);
            return;
        }
        if (node == playerObjectCatalog[0xDF].obj) {
            direction.y = -1.0f;
            direction.z = 0.0f;
            direction.x = 0.0f;
            njCalcPoint(NULL, &position, &position);
            njCalcPoint(MILES_INVERSE_MATRIX, &position, &miles->pw.tails_pos);
            njCalcVector(NULL, &direction, &direction);
            njCalcVector(MILES_INVERSE_MATRIX, &direction, &miles->pw.tails_vec);
            njGetMatrix(MILES_TAILS_MATRIX);
        }
    }
}

void MilesTailsPrower_DisplayShadow(task *tp)
{
    s16 requestedAction;
    s16 motionIndex;
    NJS_VECTOR poseOffset;
    f32 shadowRadius;
    PL_ACTION *actions;
    taskwk *work;
    mileswk *miles;
    s16 action;

    miles = (mileswk *)tp->awp;
    work = tp->twp;
    action = miles->pw.m.action;
    BeginShadowTexture(0x80, &work->pos, &miles->pw.stencil.mat, NULL, NULL);
    njSetChunkMotionCallback(SaveTailsMotionMatrix);
    if (!(work->wtimer & 2)) {
        njSetTexture(miles->tlist);
        njPushMatrixEx();
        njTranslateEx(&work->pos);
        njRotateZ(NULL, work->ang.z);
        njRotateX(NULL, work->ang.x);
        njRotateY(NULL, 0x8000 - work->ang.y);
        if (((u32)action == 0xBU) && (work->flag & 3)) {
            poseOffset.x = 0.0f;
            poseOffset.y = -1.0f;
            poseOffset.z = 0.0f;
            njTranslateEx(&poseOffset);
            njRotateZ(NULL, 0x2000);
            poseOffset.x = (0.699999988f);
            poseOffset.y = (1.10000002f);
            poseOffset.z = (0.800000012f);
            njScaleV(NULL, &poseOffset);
        }
        gjScaleCurrentMatrix(&work->scl);
        if ((s32)(u8)work->mode == 0x3B) {
            njRotateZ(NULL, miles->SomeAng.z);
            njRotateX(NULL, miles->SomeAng.x);
        }
        if (((s32)(u8)work->mode == 0x36) && ((NJS_MOTION **)miles->pw.motion_list != NULL)) {
            player_hide_event_models((s32)miles->pw.player);
            njCnkDrawCachedMotion(playerObjectCatalog[0x210].obj, *miles->pw.motion_list,
                                  miniEventMotionFrame);
            player_draw_event_parts((s32)miles->pw.player);
        } else if ((s16)miles->pw.m.mtnmode != 2) {
            actions = miles->pw.m.plactptr;
            requestedAction = (s16)actions[action].actnum;
            motionIndex = (s16)actions[requestedAction].actnum;
            njCnkDrawCachedMotion(playerObjectCatalog[0x210].obj,
                                  playerMotionCatalog[motionIndex].mot, miles->pw.m.nframe);
        } else {
            njCnkDrawCachedMotion(playerObjectCatalog[0x210].obj, miles->pw.m.plmtnptr,
                                  miles->pw.m.nframe);
        }
        njPushMatrix(MILES_SHADOW_TAILS_MATRIX);
        njRotateZ(NULL, miles->TailsAngZ);
        njRotateX(NULL, miles->TailsAngX);
        njCnkDrawCachedObject(miles->rw_rtail->workobj);
        njPopMatrixEx();
        njPushMatrix(MILES_SHADOW_TAILS_MATRIX);
        njRotateZ(NULL, miles->TailsAngZ);
        njRotateX(NULL, miles->TailsAngX);
        njCnkDrawCachedObject(miles->rw_ltail->workobj);
        njPopMatrixEx();
        njPopMatrixEx();
    }
    njSetChunkMotionCallback(NULL);
    CopyShadowTexture(0x80, miles->pw.stencil.texp);
    shadowRadius = 50.0f;
    QueueShadowTexture(1U, &work->pos, shadowRadius, (GXTexObj *)&miles->pw.stencil.texture,
                       miles->pw.stencil.texp, &miles->pw.stencil.mat);
}

void SaveTailsMotionMatrix(NJS_CNK_OBJECT *object)
{
    if (object == playerObjectCatalog[529].obj)
        njGetMatrix(MILES_SHADOW_TAILS_MATRIX);
}
/** Updates the body collision center and rotates both tail-spin collision points through the animation. */
void UpdateTailsModelPoints(taskwk *work, playerwk *player, mileswk *miles)
{
    CCL_INFO *info = work->cwp->info;
    NJS_VECTOR point;
    Angle angle;
    point.z = (0.0f);
    point.x = (0.0f);
    point.y = player->p.center_height;
    PlayerVectorToWorld(work, &point);
    info[0].center = point;
    info[0].center.x += work->pos.x;
    info[0].center.y += work->pos.y;
    info[0].center.z += work->pos.z;
    if ((s32)(u8)work->mode == 0x3C) {
        angle = (Angle)((65536.0f) *
                        (player->m.nframe / (f32)(u32)playerMotionCatalog[94].mot->nbFrame));
        njPushMatrixEx();
        njUnitMatrix(0);
        njTranslateEx(&work->pos);
        njRotateZ(0, work->ang.z);
        njRotateX(0, work->ang.x);
        njRotateY(0, 0x8000 - work->ang.y);
        njRotateY(0, angle);
        point.x = (0.0f);
        point.y = (3.0f);
        point.z = (6.0f);
        njCalcPoint(0, &point, &miles->collision_points[0]);
        point.x = (0.0f);
        point.y = (3.0f);
        point.z = (-6.0f);
        njCalcPoint(0, &point, &miles->collision_points[1]);
        njPopMatrixEx();
    }
}

void MilesTailsPrower_Destroy(task *task)
{
    mileswk *miles = (mileswk *)task->awp;
    taskwk *work = task->twp;
    if (miles->rw_rtail) {
        FreeReformWork(miles->rw_rtail);
        miles->rw_rtail = 0;
    }
    if (miles->rw_ltail)
        FreeReformWork(miles->rw_ltail);
    ReleasePlayerSlotResources(miles->pw.player);
    SE_Stop_ID(work);
    njReleaseTextureList(miles->tlist);
    syFree(miles->tlist);
    miles->tlist = 0;
    ReleaseIndexedStageTextureList(miles->pw.basechar);
    ReleasePlayerObjectArchive(miles->freeobj);
    miles->freeobj = 0;
    ReleasePlayerMotionArchive(miles->freemtn);
    miles->freemtn = 0;
}

static inline s32 within_floor_tolerance(f32 distance)
{
    s32 closeEnough = fabsf(distance) <= (1.0f);
    return closeEnough;
}
/** Checks damage, input and surface contacts to decide whether Tails changes action. */
void TailsNextMode(taskwk *twp, motionwk *mwp, playerwk *pwp, mileswk *work)
{
    if (pwp && (pwp->item & 0x8000)) {
        twp->flag |= 0x8000;
        twp->wtimer = 0;
    } else if (twp->wtimer == 0) {
        if (CheckPlayerDamage(twp, pwp)) {
            twp->flag |= 0x8000;
            if (twp->flag & 0x800)
                ReleasePlayerHeldTask(twp, mwp, pwp);
            twp->flag &= ~0x3900;
            if (pwp->item & 3)
                pwp->item &= ~3;
        } else
            twp->flag &= ~0x8000;
    } else {
        --twp->wtimer;
        twp->flag &= ~4;
    }
    RegisterSelectedGroundAction(twp, pwp);
    OfferPlayerObjectActions(twp, mwp, pwp);
    OfferPlayerHeldActions(twp, pwp);
    OfferPlayerGrabRelease(twp, pwp);
    OfferPlayerWhistle(twp, pwp);
    if (!(twp->flag & 0x2000) && !(twp->flag & 0x800) && (twp->flag & 3) &&
        (twp->mode == 0 || twp->mode == 1 || twp->mode == 17))
        pwp->action_list[pwp->action_num++ & 7] = 0x3C;
    /* Normal movement, landing, damage recovery and held-object transitions. */
    switch (twp->mode) {
    case 0:
        if (TailsTakeRequest(twp, mwp, pwp, work) || TailsTakeActionOffer(twp, mwp, pwp, work) ||
            TryPlayerFall(twp, mwp, pwp) || tails_test_jump(twp, mwp, pwp))
            break;
        if (player_read_stick(twp, pwp, 0, 0)) {
            twp->mode = 1;
            pwp->m.reqaction = 6;
            break;
        }
        if (pwp->cstsp->tnorm.y < (0.77f) && njScalor(&pwp->spd) > pwp->p.slide_speed) {
            twp->mode = 17;
            if (player_turn_along_slope(twp, mwp, pwp) < 0.0f)
                pwp->m.reqaction = 29;
            else
                pwp->m.reqaction = 28;
        }
        break;
    case 1:
        if (TailsTakeRequest(twp, mwp, pwp, work))
            break;
        if (TailsTakeActionOffer(twp, mwp, pwp, work) || TryPlayerFall(twp, mwp, pwp) ||
            tails_test_jump(twp, mwp, pwp)) {
            twp->flag &= ~0x2000;
            break;
        }
        if (TryPlayerStopMoving(twp, mwp, pwp)) {
            twp->flag &= ~0x2000;
            break;
        }
        if (player_last_side_touch(twp, pwp)) {
            switch (player_stick_into_offer(twp, pwp)) {
            case 4:
                StartPlayerPush(twp, mwp, pwp);
                break;
            }
        }
        if (player_stick_back(twp, pwp) && pwp->spd.x >= pwp->p.jog_speed) {
            twp->mode = 12;
            pwp->m.reqaction = 18;
            pwp->m.nextaction = 0;
            SE_Call(0x2002, 0, 0, 0);
            twp->flag &= ~0x2000;
        }
        break;
    case 2:
        twp->flag &= ~0x500;
        if (TailsTakeRequest(twp, mwp, pwp, work))
            break;
        if (TailsTakeActionOffer(twp, mwp, pwp, work) || TryPlayerFall(twp, mwp, pwp) ||
            tails_test_jump(twp, mwp, pwp)) {
            twp->flag &= ~0x2000;
            break;
        }
        if (pwp->spd.x < pwp->p.jog_speed) {
            twp->mode = 1;
            pwp->m.reqaction = 6;
            twp->flag &= ~0x2000;
            break;
        }
        if (TryPlayerStopMoving(twp, mwp, pwp))
            twp->flag &= ~0x2000;
        break;
    case 6:
        if (TailsTakeRequest(twp, mwp, pwp, work) || TailsTakeActionOffer(twp, mwp, pwp, work))
            break;
        if (twp->flag & 3) {
            SE_Call(0x2003, 0, 0, 0);
            if (player_stick_back(twp, pwp) && pwp->spd.x > 0.0f) {
                twp->mode = 12;
                pwp->m.reqaction = 18;
                pwp->m.nextaction = 0;
            } else if (TryPlayerStopMoving(twp, mwp, pwp)) {
                twp->ang.x = mwp->ang_aim.x;
                twp->ang.z = mwp->ang_aim.z;
                if (njScalor(&mwp->spd) < (2.5f))
                    pwp->m.reqaction = 1;
                else
                    pwp->m.reqaction = 16;
            } else {
                twp->ang.x = mwp->ang_aim.x;
                twp->ang.z = mwp->ang_aim.z;
                twp->mode = 1;
                player_run_anim(twp, mwp, pwp);
            }
            twp->flag &= ~0x500;
            {
                if (!(pwp->shadow.Attr_bottom & 0x2002) && twp->pos.y > pwp->shadow.y_bottom) {
                    f32 distance = twp->pos.y - pwp->shadow.y_bottom;
                    if (within_floor_tolerance(distance))
                        twp->pos.y = pwp->shadow.y_bottom;
                }
            }
        } else {
            // A second Jump cancels vertical speed and starts powered flight.
            if (player_jump_pressed(twp, pwp)) {
                {
                    pwp->spd.y = 0.0f;
                    twp->flag &= ~0x2500;
                    twp->mode = 59;
                    pwp->m.reqaction = 90;
                    work->flight_flags |= 1;
                    voice_play_priority_2(0x65D);
                }
                break;
            }
            if (CanExtendPlayerJump(twp, pwp))
                pwp->spd.y += (0.8f) * pwp->p.jmp_addit;
            {
                s16 action = *(s16 *)&pwp->m.reqaction;
                if ((action == 0x41 || action == 0x42) && pwp->spd.y <= 0.0f)
                    pwp->m.reqaction = 0x43;
            }
            if (CanPlayerGrabLedge(twp, mwp, pwp)) {
                StartPlayerLedgeGrab(twp, mwp, pwp);
                twp->flag &= ~0x500;
            }
        }
        break;
    case 7:
        if (TailsTakeRequest(twp, mwp, pwp, work))
            break;
        if (njInnerProduct(&mwp->spd, &activeLandGravityVector) >= 0.0f) {
            twp->mode = 10;
            pwp->m.reqaction = 14;
        }
        break;
    case 8:
        if (TailsTakeRequest(twp, mwp, pwp, work))
            break;
        if (njInnerProduct(&mwp->spd, &activeLandGravityVector) >= 0.0f) {
            twp->mode = 10;
            pwp->m.reqaction = 14;
        }
        break;
    case 9:
        if (TailsTakeRequest(twp, mwp, pwp, work))
            break;
        if (twp->flag & 3) {
            SE_Call(0x2003, 0, 0, 0);
            if (player_stick_back(twp, pwp) && pwp->spd.x > 0.0f) {
                twp->mode = 12;
                pwp->m.reqaction = 18;
                pwp->m.nextaction = 0;
            } else if (TryPlayerStopMoving(twp, mwp, pwp)) {
                twp->ang.x = mwp->ang_aim.x;
                twp->ang.z = mwp->ang_aim.z;
                if (njScalor(&mwp->spd) < (2.5f))
                    pwp->m.reqaction = 1;
                else
                    pwp->m.reqaction = 16;
            } else {
                twp->ang.x = mwp->ang_aim.x;
                twp->ang.z = mwp->ang_aim.z;
                twp->mode = 1;
                player_run_anim(twp, mwp, pwp);
            }
        }
        break;
    case 10:
        if (TailsTakeRequest(twp, mwp, pwp, work))
            break;
        if (twp->flag & 3) {
            work->flight_flags &= ~1;
            SE_Call(0x2003, 0, 0, 0);
            if (player_stick_back(twp, pwp) && pwp->spd.x > 0.0f) {
                twp->mode = 12;
                pwp->m.reqaction = 18;
                pwp->m.nextaction = 0;
            } else if (TryPlayerStopMoving(twp, mwp, pwp)) {
                twp->ang.x = mwp->ang_aim.x;
                twp->ang.z = mwp->ang_aim.z;
                if (njScalor(&mwp->spd) < (2.5f))
                    pwp->m.reqaction = 1;
                else
                    pwp->m.reqaction = 16;
            } else {
                twp->ang.x = mwp->ang_aim.x;
                twp->ang.z = mwp->ang_aim.z;
                twp->mode = 1;
                player_run_anim(twp, mwp, pwp);
            }
            {
                if (!(pwp->shadow.Attr_bottom & 0x2002) && twp->pos.y > pwp->shadow.y_bottom) {
                    f32 distance = twp->pos.y - pwp->shadow.y_bottom;
                    if (within_floor_tolerance(distance))
                        twp->pos.y = pwp->shadow.y_bottom;
                }
            }
        } else if (player_jump_pressed(twp, pwp)) {
            pwp->spd.y = 0.0f;
            twp->flag &= ~0x2500;
            twp->mode = 59;
            pwp->m.reqaction = 90;
            work->flight_flags |= 1;
            voice_play_priority_2(0x65D);
        } else if (CanPlayerGrabLedge(twp, mwp, pwp)) {
            StartPlayerLedgeGrab(twp, mwp, pwp);
            twp->flag &= ~0x500;
        }
        break;
    case 11:
        if (TailsTakeRequest(twp, mwp, pwp, work) || TailsTakeActionOffer(twp, mwp, pwp, work))
            break;
        if ((s16)pwp->m.reqaction == 0x3D)
            break;
        if (twp->flag & 3) {
            twp->ang.x = mwp->ang_aim.x;
            twp->ang.z = mwp->ang_aim.z;
            player_stand(twp, mwp, pwp);
        } else {
            twp->mode = 10;
            pwp->m.reqaction = 15;
        }
        break;
    case 12:
        if (TailsTakeRequest(twp, mwp, pwp, work) || TryPlayerFall(twp, mwp, pwp) ||
            tails_test_jump(twp, mwp, pwp))
            break;
        if (pwp->spd.x <= 0.0f && player_stick_back(twp, pwp)) {
            twp->mode = 1;
            pwp->m.reqaction = 27;
            player_turn_to_stick(twp, mwp, pwp);
            twp->ang.y = mwp->ang_aim.y;
        } else if ((s16)pwp->m.reqaction != 18)
            player_stand(twp, mwp, pwp);
        break;
    case 14:
        if (TailsTakeRequest(twp, mwp, pwp, work) || TailsTakeActionOffer(twp, mwp, pwp, work) ||
            tails_test_jump(twp, mwp, pwp) || TryPlayerFall(twp, mwp, pwp) ||
            TryPlayerStopMoving(twp, mwp, pwp)) {
            SE_Stop_Tone(-65521);
            break;
        }
        if ((twp->cwp->flag & 0x10) && !(twp->flag & 4) &&
            (!(twp->cwp->hit_cwp->info[twp->cwp->hit_num].attr & 0x2000) || (twp->flag & 0x800)) &&
            (twp->cwp->flag & 4)) {
            switch (player_stick_into_offer(twp, pwp)) {
            case 3:
                if (!(twp->flag & 0x800)) {
                    twp->mode = 1;
                    pwp->m.reqaction = 6;
                    SE_Stop_Tone(-65521);
                }
                break;
            case 4:
                break;
            default:
                if (twp->flag & 0x800) {
                    twp->mode = 32;
                    pwp->m.reqaction = 40;
                } else {
                    twp->mode = 1;
                    pwp->m.reqaction = 6;
                }
                SE_Stop_Tone(-65521);
                break;
            }
        } else {
            ReleasePlayerHeldTask(twp, mwp, pwp);
            twp->mode = 1;
            pwp->m.reqaction = 6;
            SE_Stop_Tone(-65521);
        }
        break;
    case 15:
        if (TailsTakeRequest(twp, mwp, pwp, work))
            break;
        {
            s16 action = *(s16 *)&pwp->m.reqaction;
            if (action != 21 && action != 22) {
                if (TryPlayerStopMoving(twp, mwp, pwp))
                    player_stand(twp, mwp, pwp);
                else {
                    twp->mode = 1;
                    player_run_anim(twp, mwp, pwp);
                }
            } else if (twp->wtimer == 0) {
                if (twp->flag & 3) {
                    twp->ang.x = mwp->ang_aim.x;
                    twp->ang.z = mwp->ang_aim.z;
                    twp->mode = 1;
                    player_run_anim(twp, mwp, pwp);
                } else {
                    twp->mode = 10;
                    pwp->m.reqaction = 15;
                }
            } else if (twp->wtimer <= 60 && player_read_stick(twp, pwp, 0, 0)) {
                if (tails_test_jump(twp, mwp, pwp))
                    break;
                if (twp->flag & 3) {
                    twp->ang.x = mwp->ang_aim.x;
                    twp->ang.z = mwp->ang_aim.z;
                    twp->mode = 1;
                    player_run_anim(twp, mwp, pwp);
                }
            } else if (twp->wtimer != 120 && (twp->flag & 3)) {
                twp->ang.x = mwp->ang_aim.x;
                twp->ang.z = mwp->ang_aim.z;
                pwp->m.reqaction = 22;
            }
        }
        break;
    case 18:
        if (twp->flag & 0x800)
            TailsTakeHeldRequest(twp, mwp, pwp, work);
        else
            TailsTakeRequest(twp, mwp, pwp, work);
        break;
    case 16:
        if ((s16)pwp->m.reqaction == 24 || TryPlayerFall(twp, mwp, pwp) ||
            (s16)pwp->m.reqaction == 25)
            break;
        player_stand(twp, mwp, pwp);
        break;
    case 17:
        if (TailsTakeRequest(twp, mwp, pwp, work) || TryPlayerFall(twp, mwp, pwp) ||
            tails_test_jump(twp, mwp, pwp))
            break;
        if (player_read_stick(twp, pwp, 0, 0)) {
            twp->mode = 1;
            pwp->m.reqaction = 6;
            break;
        }
        if (njScalor(&mwp->spd) < pwp->p.slide_speed || pwp->cstsp->tnorm.y > (0.98f)) {
            twp->mode = 0;
            pwp->waittimer = 0;
            pwp->m.reqaction = 1;
        }
        break;
    case 38:
        if (TailsTakeRequest(twp, mwp, pwp, work))
            break;
        if (gAnalogStrokeThresholdPressed[pwp->player] ||
            (pds_peripheral_table[pwp->player].press & 0x306FE))
            work->struggle_timer -= 20;
        if (work->struggle_timer <= 0)
            player_stand(twp, mwp, pwp);
        break;
    case 42:
        if (TailsTakeRequest(twp, mwp, pwp, work))
            break;
        if (pwp->m.flag & 1)
            player_stand(twp, mwp, pwp);
        break;
    case 50:
        if (TailsTakeRequest(twp, mwp, pwp, work))
            break;
        player_stand(twp, mwp, pwp);
        break;
    case 53:
        if (TailsTakeRequest(twp, mwp, pwp, work))
            break;
        if (pwp->m.flag & 1)
            player_stand(twp, mwp, pwp);
        break;
    case 59:
        if (TailsTakeRequest(twp, mwp, pwp, work) || TailsTakeActionOffer(twp, mwp, pwp, work)) {
            work->flight_flags &= ~1;
            break;
        }
        // Landing ends powered flight and resets the flight timer.
        if (twp->flag & 3) {
            work->flight_flags &= ~1;
            SE_Call(0x2003, 0, 0, 0);
            if (player_stick_back(twp, pwp) && pwp->spd.x > 0.0f) {
                twp->mode = 12;
                pwp->m.reqaction = 18;
                pwp->m.nextaction = 0;
                work->flight_timer = (0.8f);
            } else if (TryPlayerStopMoving(twp, mwp, pwp)) {
                twp->ang.x = mwp->ang_aim.x;
                twp->ang.z = mwp->ang_aim.z;
                pwp->m.reqaction = 1;
                work->flight_timer = (0.8f);
            } else {
                twp->ang.x = mwp->ang_aim.x;
                twp->ang.z = mwp->ang_aim.z;
                twp->mode = 1;
                player_run_anim(twp, mwp, pwp);
                work->flight_timer = (0.8f);
            }
            {
                if (!(pwp->shadow.Attr_bottom & 0x2002) && twp->pos.y > pwp->shadow.y_bottom) {
                    f32 distance = twp->pos.y - pwp->shadow.y_bottom;
                    if (within_floor_tolerance(distance))
                        twp->pos.y = pwp->shadow.y_bottom;
                }
            }
        } else {
            if (pwp->spd.y < 0.0f && pwp->shadow.y_bottom > twp->pos.y - (15.0f)) {
                pwp->m.reqaction = 93;
                break;
            }
            if (pwp->spd.y < 0.0f) {
                if (pwp->m.action == 90)
                    pwp->m.reqaction = 91;
            } else if (pwp->m.action != 90)
                pwp->m.reqaction = 90;
        }
        break;
    case 60:
        if (TailsTakeRequest(twp, mwp, pwp, work)) {
            work->flight_flags &= ~2;
            break;
        }
        if ((s16)pwp->m.reqaction == 0) {
            twp->mode = 0;
            pwp->m.reqaction = 0;
            work->flight_flags &= ~2;
        }
        break;
    case 19:
        if (twp->flag & 0x800) {
            if (TailsTakeHeldRequest(twp, mwp, pwp, work))
                break;
        } else if (TailsTakeRequest(twp, mwp, pwp, work))
            break;
        if (TryPlayerFall(twp, mwp, pwp))
            break;
        tails_test_pick_up(twp, mwp, pwp);
        break;
    case 41:
        if (TailsTakeRequest(twp, mwp, pwp, work) || TryPlayerFall(twp, mwp, pwp))
            break;
        AdvancePlayerWaitAction(twp, mwp, pwp);
        break;
    case 23:
        if (TailsTakeActionOffer(twp, mwp, pwp, work) || TryPlayerPushOffer(twp, mwp, pwp))
            break;
        tails_test_jump(twp, mwp, pwp);
        break;
    case 22:
        if (TailsTakeActionOffer(twp, mwp, pwp, work) || TryPlayerPushOffer(twp, mwp, pwp))
            break;
        tails_test_jump(twp, mwp, pwp);
        break;
    case 21:
        if (TailsTakeHeldRequest(twp, mwp, pwp, work) || CheckPlayerHoldingLost(twp, mwp, pwp) ||
            TryPlayerFall(twp, mwp, pwp))
            break;
        if (CheckHeldObjectMoveInput(twp, pwp)) {
            twp->mode = 35;
            pwp->m.reqaction = 42;
            voice_play_priority_2(0x6C3);
            ClearPlayerVelocities(mwp, pwp);
            break;
        }
        if (TailsTakeActionOffer(twp, mwp, pwp, work) || tails_test_jump(twp, mwp, pwp))
            break;
        if (player_read_stick(twp, pwp, 0, 0)) {
            twp->mode = 25;
            pwp->m.reqaction = 38;
        }
        break;
    case 25:
        if (TailsTakeHeldRequest(twp, mwp, pwp, work))
            break;
        if (TryPlayerFall(twp, mwp, pwp) || TailsTakeActionOffer(twp, mwp, pwp, work) ||
            tails_test_jump(twp, mwp, pwp) || CheckPlayerHoldingLost(twp, mwp, pwp) ||
            TryPlayerStopMoving(twp, mwp, pwp)) {
            twp->flag &= ~0x2000;
            break;
        }
        if (player_stick_back(twp, pwp) && pwp->spd.x >= pwp->p.jog_speed) {
            twp->mode = 27;
            pwp->m.reqaction = 33;
            SE_Call(0x2002, 0, 0, 0);
            twp->flag &= ~0x2000;
        }
        break;
    case 26:
    case 20:
        if (twp->flag & 0x800) {
            if (TailsTakeHeldRequest(twp, mwp, pwp, work))
                break;
        } else if (TailsTakeRequest(twp, mwp, pwp, work))
            break;
        if (tails_test_throw(twp, pwp))
            break;
        {
            s16 action = *(s16 *)&pwp->m.reqaction;
            if (action == 49 || action == 50 || action == 53)
                break;
            player_stand(twp, mwp, pwp);
        }
        break;
    case 27:
        if (TailsTakeHeldRequest(twp, mwp, pwp, work) || TryPlayerFall(twp, mwp, pwp) ||
            tails_test_jump(twp, mwp, pwp))
            break;
        if (pwp->spd.x <= 0.0f && player_stick_back(twp, pwp)) {
            twp->mode = 25;
            pwp->m.reqaction = 34;
            player_turn_to_stick(twp, mwp, pwp);
            twp->ang.y = mwp->ang_aim.y;
        } else if ((s16)pwp->m.reqaction != 33) {
            twp->mode = 21;
            pwp->m.reqaction = 35;
        }
        break;
    case 28:
        if (TailsTakeHeldRequest(twp, mwp, pwp, work) || TailsTakeActionOffer(twp, mwp, pwp, work))
            break;
        if (twp->flag & 3) {
            SE_Call(0x2003, 0, 0, 0);
            if (player_stick_back(twp, pwp) && pwp->spd.x > 0.0f) {
                twp->mode = 27;
                pwp->m.reqaction = 33;
            } else if (TryPlayerStopMoving(twp, mwp, pwp)) {
                twp->ang.x = mwp->ang_aim.x;
                twp->ang.z = mwp->ang_aim.z;
                if (njScalor(&mwp->spd) < (2.5f))
                    pwp->m.reqaction = 35;
                else
                    pwp->m.reqaction = 48;
            } else {
                twp->ang.x = mwp->ang_aim.x;
                twp->ang.z = mwp->ang_aim.z;
                twp->mode = 25;
                player_run_anim(twp, mwp, pwp);
            }
            {
                if (!(pwp->shadow.Attr_bottom & 0x2002) && twp->pos.y > pwp->shadow.y_bottom) {
                    f32 distance = twp->pos.y - pwp->shadow.y_bottom;
                    if (within_floor_tolerance(distance))
                        twp->pos.y = pwp->shadow.y_bottom;
                }
            }
        } else if (CheckPlayerHoldingLost(twp, mwp, pwp))
            twp->flag &= ~0x2000;
        break;
    case 29:
        if (TailsTakeHeldRequest(twp, mwp, pwp, work))
            break;
        if (twp->flag & 3) {
            SE_Call(0x2003, 0, 0, 0);
            if (player_stick_back(twp, pwp) && pwp->spd.x > 0.0f) {
                twp->mode = 27;
                pwp->m.reqaction = 33;
            } else if (TryPlayerStopMoving(twp, mwp, pwp)) {
                twp->ang.x = mwp->ang_aim.x;
                twp->ang.z = mwp->ang_aim.z;
                if (njScalor(&mwp->spd) < (2.5f))
                    pwp->m.reqaction = 35;
                else
                    pwp->m.reqaction = 48;
            } else {
                twp->ang.x = mwp->ang_aim.x;
                twp->ang.z = mwp->ang_aim.z;
                twp->mode = 25;
                player_run_anim(twp, mwp, pwp);
            }
            twp->flag &= ~0x100;
            {
                if (!(pwp->shadow.Attr_bottom & 0x2002) && twp->pos.y > pwp->shadow.y_bottom) {
                    f32 distance = twp->pos.y - pwp->shadow.y_bottom;
                    if (within_floor_tolerance(distance))
                        twp->pos.y = pwp->shadow.y_bottom;
                }
            }
        } else {
            if (CanExtendPlayerJump(twp, pwp))
                pwp->spd.y += (0.4f) * pwp->p.jmp_addit;
            if (CheckPlayerHoldingLost(twp, mwp, pwp) || TailsTakeActionOffer(twp, mwp, pwp, work))
                break;
            if (njInnerProduct(&mwp->spd, &activeLandGravityVector) >= 0.0f) {
                twp->mode = 28;
                pwp->m.reqaction = 46;
            }
        }
        break;
    case 30:
        if (njInnerProduct(&mwp->spd, &activeLandGravityVector) >= 0.0f) {
            twp->mode = 28;
            pwp->m.reqaction = 46;
        }
        break;
    case 31:
        if (njInnerProduct(&mwp->spd, &activeLandGravityVector) >= 0.0f) {
            twp->mode = 28;
            pwp->m.reqaction = 46;
        }
        break;
    case 32:
        if (TailsTakeRequest(twp, mwp, pwp, work) || TailsTakeActionOffer(twp, mwp, pwp, work) ||
            tails_test_jump(twp, mwp, pwp) || TryPlayerFall(twp, mwp, pwp)) {
            SE_Stop_Tone(-65521);
            break;
        }
        if ((twp->cwp->flag & 0x10) && !(twp->flag & 4) &&
            (!(twp->cwp->hit_cwp->info[twp->cwp->hit_num].attr & 0x2000) || (twp->flag & 0x800)) &&
            (twp->cwp->flag & 4)) {
            switch (player_stick_into_offer(twp, pwp)) {
            case 4:
                StartPlayerPush(twp, mwp, pwp);
                break;
            case 0:
                if (twp->flag & 0x800) {
                    twp->mode = 23;
                    pwp->m.reqaction = 44;
                    SE_Stop_Tone(-65521);
                }
                break;
            default:
                if (twp->flag & 0x800) {
                    twp->mode = 32;
                    pwp->m.reqaction = 40;
                } else {
                    twp->mode = 1;
                    pwp->m.reqaction = 6;
                }
                SE_Stop_Tone(-65521);
                break;
            }
        } else {
            ReleasePlayerHeldTask(twp, mwp, pwp);
            twp->mode = 1;
            pwp->m.reqaction = 6;
            SE_Stop_Tone(-65521);
        }
        break;
    case 33:
        if (twp->flag & 0x800) {
            if (TailsTakeHeldRequest(twp, mwp, pwp, work))
                break;
        } else if (TailsTakeRequest(twp, mwp, pwp, work))
            break;
        if (twp->flag & 3) {
            SE_Call(0x2003, 0, 0, 0);
            if (player_stick_back(twp, pwp) && pwp->spd.x > 0.0f) {
                twp->mode = 27;
                pwp->m.reqaction = 33;
            } else if (TryPlayerStopMoving(twp, mwp, pwp)) {
                twp->ang.x = mwp->ang_aim.x;
                twp->ang.z = mwp->ang_aim.z;
                if (twp->flag & 0x800) {
                    if (njScalor(&mwp->spd) < (2.5f))
                        pwp->m.reqaction = 35;
                    else
                        pwp->m.reqaction = 48;
                } else {
                    if (njScalor(&mwp->spd) < (2.5f))
                        player_stand_anim(twp, mwp, pwp);
                    else
                        pwp->m.reqaction = 16;
                }
            } else {
                twp->ang.x = mwp->ang_aim.x;
                twp->ang.z = mwp->ang_aim.z;
                if (twp->flag & 0x800)
                    twp->mode = 25;
                else
                    twp->mode = 1;
                player_run_anim(twp, mwp, pwp);
            }
            {
                if (!(pwp->shadow.Attr_bottom & 0x2002) && twp->pos.y > pwp->shadow.y_bottom) {
                    f32 distance = twp->pos.y - pwp->shadow.y_bottom;
                    if (within_floor_tolerance(distance))
                        twp->pos.y = pwp->shadow.y_bottom;
                }
            }
        } else {
            if (tails_test_throw(twp, pwp))
                break;
            {
                s16 action = *(s16 *)&pwp->m.reqaction;
                if (action != 51 && action != 52) {
                    twp->mode = 10;
                    pwp->m.reqaction = 15;
                }
            }
        }
        break;
    case 34:
        if (TailsTakeHeldRequest(twp, mwp, pwp, work) || TryPlayerFall(twp, mwp, pwp) ||
            tails_test_jump(twp, mwp, pwp))
            break;
        if (!player_touches_shakable(twp, mwp, pwp)) {
            player_stand(twp, mwp, pwp);
            ReleasePlayerHeldTask(twp, mwp, pwp);
        } else if (CheckPlayerHoldWait(twp, pwp)) {
            twp->mode = 23;
            pwp->m.reqaction = 44;
        }
        break;
    case 35:
        if (TailsTakeHeldRequest(twp, mwp, pwp, work) || TryPlayerFall(twp, mwp, pwp) ||
            tails_test_jump(twp, mwp, pwp))
            break;
        if (!pwp->htp || pwp->htp->twp->id != 10 || !(twp->flag & 0x800)) {
            player_stand(twp, mwp, pwp);
            ReleasePlayerHeldTask(twp, mwp, pwp);
        } else if (CheckPlayerHoldWait(twp, pwp)) {
            twp->mode = 21;
            pwp->m.reqaction = 35;
        }
        break;
    case 44:
        if (twp->flag & 0x800) {
            if (TailsTakeHeldRequest(twp, mwp, pwp, work))
                break;
        } else if (TailsTakeRequest(twp, mwp, pwp, work))
            break;
        if (tails_test_throw_at(playertp[pwp->player], twp, mwp, pwp))
            break;
        if ((s16)pwp->m.reqaction != 73)
            player_stand(twp, mwp, pwp);
        break;
    case 43:
        if (TailsTakeRequest(twp, mwp, pwp, work) || TryPlayerFall(twp, mwp, pwp) ||
            tails_test_jump(twp, mwp, pwp) || MovePlayerToChaoPetTarget(twp, mwp, pwp))
            break;
        player_stand(twp, mwp, pwp);
        break;
    case 49:
        if (twp->flag & 0x800) {
            if (TailsTakeHeldRequest(twp, mwp, pwp, work))
                break;
        } else if (TailsTakeRequest(twp, mwp, pwp, work))
            break;
        if (TryPlayerFall(twp, mwp, pwp))
            break;
        tails_test_pull(twp, mwp, pwp);
        break;
    case 39:
        if (TailsTakeRequest(twp, mwp, pwp, work))
            break;
        TryPlayerLedgeMove(twp, mwp, pwp);
        break;
    case 40:
        if (TailsTakeRequest(twp, mwp, pwp, work) || TryPlayerLedgeMove(twp, mwp, pwp))
            break;
        if (pwp->m.flag & 2) {
            MovePlayerOntoLedge(twp, mwp, pwp);
            twp->mode = 0;
        }
        break;
    case 61:
        if (twp->flag & 0x800)
            TailsTakeHeldRequest(twp, mwp, pwp, work);
        else
            TailsTakeRequest(twp, mwp, pwp, work);
        break;
    case 54:
        if (twp->smode == 15) {
            player_stand(twp, mwp, pwp);
            twp->flag &= ~0x2500;
        }
        break;
    case 58:
        if (pds_peripheral_table[pwp->player].press & 4) {
            twp->mode = 1;
            pwp->m.reqaction = 6;
        }
        break;
    }
}

/* Registered in retail with the task label "MilesTailsPrower". */
void MilesTailsPrower(task *tp)
{
    shadowwk *tailShadow;
    colliwk *collision;
    colliwk *hitCollision;
    f32 animationPhase;
    f32 collisionCenterY;
    f32 ceilingHeight;
    mileswk *miles;
    taskwk *work;
    motionwk *motion;
    s16 requestedAction;
    s32 pitch;
    s32 roll;
    s32 damageLowBits;
    s32 damageHighBits;
    CCL_INFO *collisionInfo;
    task *heldTask;
    taskwk *heldWork;
    playerwk *player;
    u8 mode;
    u8 currentMode;
    Angle maxStepInput;
    NJS_POINT3 shadowPosition;
    Angle3 shadowAngles;

    miles = (mileswk *)tp->awp;
    work = tp->twp;
    motion = tp->mwp;
    player = &miles->pw;
    UpdatePlayerContactActions(tp, work, motion, player);
    mode = (u8)work->mode;
    if (((s8)mode == 0x39) || ((s8)mode == 0x37)) {
        if ((s32)(u8)work->smode == 0x24) {
            work->flag &= 0xFFFFFFC3;
            miles->pw.item &= 0xFFFF3FFC;
            player_stand(work, motion, player);
        }
    } else {
        TailsNextMode(work, motion, player, miles);
    }
    collision = work->cwp;
    if (collision != NULL) {
        collisionInfo = collision->info;
        if (miles->pw.item & 0x8000) {
            damageLowBits = 3;
            damageHighBits = 3;
        } else if (work->flag & 0x100) {
            damageLowBits = 1;
            damageHighBits = 1;
        } else {
            damageLowBits = 0;
            damageHighBits = 0;
        }
        collisionInfo->damage = ((u8)collisionInfo->damage & 0xFFFFFFFC & ~3) | (damageLowBits & 3);
        collisionInfo->damage =
            ((u8)collisionInfo->damage & 0xFFFFFFF3 & ~0xC) | ((damageHighBits << 2) & 0xC);
    }
    if (work->flag & 0x100) {
        miles->airborne_timer += 1;
    }
    currentMode = (u8)work->mode;
    switch ((s8)currentMode) {
    case 0x3D:
        break;
    case 0x0:
        player_turn_to_stick(work, motion, player);
        player_accel_ground(work, motion, player);
        player_apply_accel(work, motion, player);
        PlayerCollide(work, motion, player);
        player_take_speed(work, motion, player);
        player_stand_anim(work, motion, player);
        break;
    case 0x1:
        if ((MILES_SIGNED_HALFWORD(miles->pw.m.lastaction) == 0x1B) &&
            ((s16)miles->pw.m.action != 0x1B)) {
            miles->pw.spd.x += miles->pw.p.jog_speed;
        }
        player_accel_ground(work, motion, player);
        player_apply_accel(work, motion, player);
        if (PlayerCollide(work, motion, player) == 2) {
            voice_play_priority_2(0x68B);
            work->mode = 0x10;
            miles->pw.m.reqaction = 0x18;
            CreatePlayerBurstStars((s8)(u8)player->player);
            miles->pw.spd.x = (0.300000012f) * -miles->pw.spd.x;
            miles->pw.spd.z = (0.300000012f) * -miles->pw.spd.z;
        } else {
            player_take_speed(work, motion, player);
            player_run_anim(work, motion, player);
        }
        break;
    case 0x2:
        player_accel_on_path(work, motion, player);
        player_apply_path_speed(work, motion, player);
        player_move_on_path(work, motion, player);
        player_run_anim(work, motion, player);
        break;
    case 0x6:
        player_turn_upright(work, motion, player);
        if (ApplyPlayerLandingAssist(work, motion, player) == 0) {
            player_accel_air(work, motion, player);
        }
        player_apply_accel(work, motion, player);
        PlayerCollide(work, motion, player);
        player_take_speed(work, motion, player);
        break;
    case 0x7:
        player_accel_air(work, motion, player);
        player_apply_accel(work, motion, player);
        PlayerCollide(work, motion, player);
        player_take_speed(work, motion, player);
        break;
    case 0x8:
        if (miles->pw.spd.y >= miles->pw.p.nocon_speed) {
            CalcPlayerPassiveAcceleration(work, motion, player);
        } else {
            player_accel_air(work, motion, player);
        }
        player_apply_accel(work, motion, player);
        PlayerCollide(work, motion, player);
        player_take_speed(work, motion, player);
        break;
    case 0x9:
        player_accel_gravity(work, motion, player);
        player_apply_accel(work, motion, player);
        PlayerCollide(work, motion, player);
        player_take_speed(work, motion, player);
        break;
    case 0xA:
        player_turn_upright(work, motion, player);
        if (MILES_SIGNED_HALFWORD(miles->pw.m.reqaction) == 0x4A) {
            player_accel_gravity(work, motion, player);
        } else if (ApplyPlayerLandingAssist(work, motion, player) == 0) {
            player_accel_air(work, motion, player);
        }
        player_apply_accel(work, motion, player);
        PlayerCollide(work, motion, player);
        player_take_speed(work, motion, player);
        break;
    case 0xC:
        player_accel_brake(work, motion, player);
        player_apply_accel(work, motion, player);
        PlayerCollide(work, motion, player);
        player_take_speed(work, motion, player);
        break;
    case 0xE:
        if (MILES_SIGNED_HALFWORD(miles->pw.m.reqaction) == 0x13) {
            player_accel_brake(work, motion, player);
        } else {
            player_accel_push(work, motion, player);
            if (GetPlayerInteractionFlags(work, player) & 0x400) {
                PlayerMotionSoundHook();
            }
            if (MILES_SIGNED_HALFWORD(miles->pw.m.lastaction) == 0x13) {
                voice_play_priority_2(0x6BF);
            }
        }
        ApplyHeldObjectMovement(work, motion, player);
        PlayerCollide(work, motion, player);
        player_take_speed(work, motion, player);
        break;
    case 0xF:
        player_accel_brake(work, motion, player);
        player_apply_accel(work, motion, player);
        PlayerCollide(work, motion, player);
        player_take_speed(work, motion, player);
        break;
    case 0x10:
        player_accel_brake(work, motion, player);
        player_apply_accel(work, motion, player);
        PlayerCollide(work, motion, player);
        player_take_speed(work, motion, player);
        break;
    case 0x11:
        player_turn_to_stick(work, motion, player);
        CalcPlayerPassiveAcceleration(work, motion, player);
        player_apply_accel(work, motion, player);
        PlayerCollide(work, motion, player);
        player_take_speed(work, motion, player);
        break;
    case 0x3C:
        player_turn_to_stick(work, motion, player);
        player_accel_ground(work, motion, player);
        player_apply_accel(work, motion, player);
        PlayerCollide(work, motion, player);
        player_take_speed(work, motion, player);
        break;
    case 0x3B:
        player_turn_upright(work, motion, player);
        tails_fly(work, motion, (mileswk *)player, miles);
        player_apply_accel(work, motion, player);
        PlayerCollide(work, motion, player);
        player_take_speed(work, motion, player);
        break;
    case 0x13:
        CalcPlayerPassiveAcceleration(work, motion, player);
        player_apply_accel(work, motion, player);
        PlayerCollide(work, motion, player);
        player_take_speed(work, motion, player);
        break;
    case 0x29:
        CalcPlayerPassiveAcceleration(work, motion, player);
        player_apply_accel(work, motion, player);
        PlayerCollide(work, motion, player);
        player_take_speed(work, motion, player);
        break;
    case 0x14:
        CalcPlayerPassiveAcceleration(work, motion, player);
        player_apply_accel(work, motion, player);
        PlayerCollide(work, motion, player);
        player_take_speed(work, motion, player);
        break;
    case 0x15:
        player_turn_to_stick(work, motion, player);
        player_accel_ground(work, motion, player);
        player_apply_accel(work, motion, player);
        PlayerCollide(work, motion, player);
        player_take_speed(work, motion, player);
        player_hold_stand_anim(work, motion, player);
        break;
    case 0x17:
        player_approach_touched(work, motion, player);
        player_accel_push(work, motion, player);
        ApplyHeldObjectMovement(work, motion, player);
        PlayerCollide(work, motion, player);
        player_take_speed(work, motion, player);
        break;
    case 0x16:
        player_approach_touched(work, motion, player);
        player_accel_push(work, motion, player);
        ApplyHeldObjectMovement(work, motion, player);
        PlayerCollide(work, motion, player);
        player_take_speed(work, motion, player);
        break;
    case 0x1A:
        player_turn_to_target(work, motion, player);
        CalcPlayerPassiveAcceleration(work, motion, player);
        player_apply_accel(work, motion, player);
        PlayerCollide(work, motion, player);
        player_take_speed(work, motion, player);
        break;
    case 0x19:
        if ((MILES_SIGNED_HALFWORD(miles->pw.m.lastaction) == 0x22) &&
            ((s16)miles->pw.m.action != 0x22)) {
            miles->pw.spd.x += miles->pw.p.jog_speed;
        }
        player_accel_ground(work, motion, player);
        player_apply_accel(work, motion, player);
        PlayerCollide(work, motion, player);
        player_take_speed(work, motion, player);
        player_run_anim(work, motion, player);
        break;
    case 0x1B:
        player_accel_brake(work, motion, player);
        player_apply_accel(work, motion, player);
        PlayerCollide(work, motion, player);
        player_take_speed(work, motion, player);
        break;
    case 0x1C:
        player_turn_upright(work, motion, player);
        if (ApplyPlayerLandingAssist(work, motion, player) == 0) {
            player_accel_air(work, motion, player);
        }
        player_apply_accel(work, motion, player);
        PlayerCollide(work, motion, player);
        player_take_speed(work, motion, player);
        break;
    case 0x1D:
        player_turn_upright(work, motion, player);
        if (ApplyPlayerLandingAssist(work, motion, player) == 0) {
            player_accel_air(work, motion, player);
        }
        player_apply_accel(work, motion, player);
        PlayerCollide(work, motion, player);
        player_take_speed(work, motion, player);
        break;
    case 0x1E:
        player_accel_air(work, motion, player);
        player_apply_accel(work, motion, player);
        PlayerCollide(work, motion, player);
        player_take_speed(work, motion, player);
        break;
    case 0x1F:
        if (miles->pw.spd.y >= miles->pw.p.nocon_speed) {
            CalcPlayerPassiveAcceleration(work, motion, player);
        } else {
            player_accel_air(work, motion, player);
        }
        player_apply_accel(work, motion, player);
        PlayerCollide(work, motion, player);
        player_take_speed(work, motion, player);
        break;
    case 0x20:
        player_accel_push(work, motion, player);
        UpdatePlayerHeldObject(work, motion, player);
        PlayerCollide(work, motion, player);
        player_take_speed(work, motion, player);
        if (GetPlayerInteractionFlags(work, player) & 0x400) {
            PlayerMotionSoundHook();
        }
        break;
    case 0x21:
        player_turn_upright(work, motion, player);
        player_turn_to_target(work, motion, player);
        CalcPlayerPassiveAcceleration(work, motion, player);
        player_apply_accel(work, motion, player);
        PlayerCollide(work, motion, player);
        player_take_speed(work, motion, player);
        break;
    case 0x22:
        player_shake_touched(work, motion, player);
        break;
    case 0x23:
        animationPhase = (0.01f) * miles->pw.m.nframe;
        miles->pw.htp->mwp->acc.z = animationPhase;
        miles->pw.htp->mwp->acc.y = animationPhase;
        miles->pw.htp->mwp->acc.x = animationPhase;
        CalcPlayerPassiveAcceleration(work, motion, player);
        player_apply_accel(work, motion, player);
        PlayerCollide(work, motion, player);
        player_take_speed(work, motion, player);
        break;
    case 0x2B:
        CalcPlayerPassiveAcceleration(work, motion, player);
        player_apply_accel(work, motion, player);
        PlayerCollide(work, motion, player);
        player_take_speed(work, motion, player);
        break;
    case 0x2C:
        player_turn_to_touch(work, motion, player);
        CalcPlayerPassiveAcceleration(work, motion, player);
        player_apply_accel(work, motion, player);
        PlayerCollide(work, motion, player);
        player_take_speed(work, motion, player);
        break;
    case 0x31:
        CalcPlayerPassiveAcceleration(work, motion, player);
        player_apply_accel(work, motion, player);
        PlayerCollide(work, motion, player);
        player_take_speed(work, motion, player);
        break;
    case 0x2A:
        player_accel_brake(work, motion, player);
        player_apply_accel(work, motion, player);
        PlayerCollide(work, motion, player);
        player_take_speed(work, motion, player);
        break;
    case 0x26:
        player_accel_brake(work, motion, player);
        player_apply_accel(work, motion, player);
        PlayerCollide(work, motion, player);
        player_take_speed(work, motion, player);
        break;
    case 0x35:
        player_accel_brake(work, motion, player);
        player_apply_accel(work, motion, player);
        PlayerCollide(work, motion, player);
        player_take_speed(work, motion, player);
        break;
    case 0x37:
        if ((miles->pw.m.flag & 1) &&
            (ceilingHeight = miles->pw.shadow.y_top, collisionCenterY = work->cwp->info->center.y,
             (ceilingHeight > collisionCenterY)) &&
            (miles->pw.shadow.Attr_top & 2)) {
            miles->pw.spd.y = ceilingHeight - collisionCenterY;
            if (miles->pw.spd.y > (0.400000006f)) {
                miles->pw.spd.y = (0.400000006f);
            }
        } else {
            miles->pw.spd.y = (0.0f);
        }
        player_turn_upright(work, motion, player);
        player_accel_brake(work, motion, player);
        player_apply_accel(work, motion, player);
        PlayerCollide(work, motion, player);
        player_take_speed(work, motion, player);
        break;
    case 0x39:
        if (work->flag & 3) {
            miles->pw.m.reqaction = 0x3B;
        }
        player_turn_upright(work, motion, player);
        player_accel_brake(work, motion, player);
        player_apply_accel(work, motion, player);
        PlayerCollide(work, motion, player);
        player_take_speed(work, motion, player);
        break;
    case 0x3A:
        tails_free_move(work, player);
        break;
    }
    player_anim_step(&player->m);
    tails_move_tail_jiggles(work, player, miles);
    UpdateTailsModelPoints(work, player, miles);
    if ((CheckPlayerForcedStop((s32)(s8)(u8)player->player) != 0) &&
        ((s32)(u8)work->mode != 0x3A)) {
        work->mode = 0x3A;
        ClearPlayerVelocities(motion, player);
        work->flag &= ~0x3100;
    }
    heldTask = miles->pw.htp;
    if (heldTask != NULL) {
        heldWork = heldTask->twp;
        if (!(GetPlayerInteractionFlags(work, player) & 0x200) &&
            ((hitCollision = work->cwp->hit_cwp, ((hitCollision == NULL) != 0)) ||
             (heldWork != (taskwk *)hitCollision->mytask->twp))) {
            ReleasePlayerHeldTask(work, motion, player);
            if ((task *)miles->pw.htp == NULL) {
                if (work->flag & 3) {
                    player_stand(work, motion, player);
                } else {
                    work->mode = 0xA;
                    miles->pw.m.reqaction = 0xF;
                }
            }
        }
    }
    UpdatePlayerShadow(work, player);
    shadowPosition.x = -miles->pw.p.rad;
    tailShadow = &miles->shadow_tails;
    shadowPosition.y = (2.5f);
    shadowPosition.z = (0.0f);
    shadowAngles = work->ang;
    njPushMatrixEx();
    njUnitMatrix(NULL);
    njRotateZ(NULL, shadowAngles.z);
    njRotateX(NULL, shadowAngles.x);
    njRotateY(NULL, -shadowAngles.y);
    njCalcVector(NULL, &shadowPosition, &shadowPosition);
    njPopMatrixEx();
    njAddVector(&shadowPosition, &work->pos);
    GetShadowPosY(&shadowPosition, tailShadow);
    requestedAction = MILES_SIGNED_HALFWORD(miles->pw.m.reqaction);
    if ((requestedAction != 0x36) && (requestedAction != 0x55) && ((s32)(u8)work->mode != 0x36)) {
        tails_set_shapes(work, (mileswk *)player, miles);
        // Tilt the flight pose using forward acceleration and lateral speed.
        if ((s32)(u8)work->mode == 0x3B) {
            pitch = (s32)((f32)tailsAccelerationPitchFactor * miles->pw.acc.x);
            if (DiffAngle(pitch, 0) > 0x2000) {
                pitch = AdjustAngle(pitch, 0, 0x2000);
            }
            maxStepInput = tailsPosePitchMaxStep;
            miles->SomeAng.z = AdjustAngle(miles->SomeAng.z, pitch, maxStepInput);
            roll = (s32)((f32)tailsLateralSpeedRollFactor * miles->pw.spd.z);
            if (DiffAngle(roll, 0) > 0x2000) {
                roll = AdjustAngle(roll, 0, 0x2000);
            }
            maxStepInput = tailsPoseRollMaxStep;
            miles->SomeAng.x = AdjustAngle(miles->SomeAng.x, roll, maxStepInput);
        } else {
            miles->SomeAng.z = AdjustAngle(miles->SomeAng.z, 0, 0x400);
            miles->SomeAng.x = AdjustAngle(miles->SomeAng.x, 0, 0x300);
        }
        CCL_Entry(tp);
        CCL_SetRange(tp, player->p.height + njScalor(&player->spd));
    }
    if ((s32)(u8)work->mode != 0x3B) {
        SE_Stop(0x2009U, work);
        miles->action_effect_active = 0;
    }
    player_finish_step(work, motion, player);
}

void tails_create(s32 player)
{
    task *tp;
    taskwk *work;
    mileswk *miles;

    tp = CreateElementalTask(7U, LEV_1, MilesTailsPrower, miles_resource_names.taskName);
    if (tp != NULL) {
        miles = syCalloc(1U, sizeof(*miles));
        if (miles == NULL) {
            DestroyTask(tp);
            return;
        }
        tp->awp = (anywk *)miles;
        work = tp->twp;
        miles->pw.player = player;
        miles->pw.basechar = 2;
        miles->pw.character = 2;
        work->smode = 0;
        work->mode = 0;
        miles->pw.waittimer = 0;
        InitPlayerTaskWork(player, tp);
        miles->pw.m.plactptr = tailsActions;
        miles->pw.m.reqaction = 0;
        CCL_Init(tp, tails_create_collision_shapes, 4, 0U);
        work->cwp->info->a = miles->pw.p.rad;
        miles->tlist = CreateTextureListFromArchive(miles_resource_names.textures);
        LoadIndexedStageTextureList((s32)(s8)(u8)miles->pw.basechar);
        miles->freeobj = LoadPlayerObjectArchive(miles_resource_names.models);
        miles->freemtn = LoadPlayerMotionArchive(miles_resource_names.motions);
        player_anim_step(&miles->pw.m);
        tailsLookControllerObjects[0] = playerObjectCatalog[211].obj;
        tailsLookControllerObjects[1] = playerObjectCatalog[212].obj;
        tailsLookControllerObjects[2] = playerObjectCatalog[213].obj;
        CreatePlayerLookController(player, tailsLookControllerObjects);
        miles->rw_rtail = CreateReformWork(playerObjectCatalog[222].obj);
        miles->rw_rtail->mode = 6;
        miles->rw_rtail->inten = (0.4f);
        miles->rw_rtail->freq = 0x3000;
        miles->rw_rtail->speed = 0x700;
        miles->rw_rtail->altobj1 = playerObjectCatalog[228].obj;
        miles->rw_rtail->altobj2 = playerObjectCatalog[229].obj;
        miles->rw_rtail->workobj->evalflags &= 0xFFFFFFFD;
        miles->rw_ltail = CreateReformWork(playerObjectCatalog[222].obj);
        miles->rw_ltail->mode = 6;
        miles->rw_ltail->inten = (0.4f);
        miles->rw_ltail->freq = 0xD000;
        miles->rw_ltail->speed = 0x700;
        miles->rw_ltail->altobj1 = playerObjectCatalog[228].obj;
        miles->rw_ltail->altobj2 = playerObjectCatalog[229].obj;
        miles->rw_ltail->workobj->evalflags &= 0xFFFFFFFD;
        CreatePlayerActionPrompt((s32)(s8)(u8)miles->pw.player);
        tp->dest = MilesTailsPrower_Destroy;
        tp->disp = MilesTailsPrower_Display;
        tp->disp_shad = MilesTailsPrower_DisplayShadow;
    }
}
