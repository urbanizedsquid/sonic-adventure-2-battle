#include "assets/main/eggman_control.inc"
/** On-foot Eggman has his own movement and object interactions, separate from his walker controller. */
#include <sqrtf.h>
#include <MAIN/eggman_control_local.h>

PL_ACTION eggmanActions[164] = {ASSET_eggmanActions};

CCL_INFO create_eggman_player_collision_shapes[5] = {ASSET_create_eggman_player_collision_shapes};
static_assert(sizeof(eggmanActions) == 0xA40);
static_assert(sizeof(create_eggman_player_collision_shapes) == 0xF0);

void CreateEggmanPlayer(int player)
{
    task *tp = CreateElementalTask(7, 1, Eggman, "Eggman");
    eggmanwk *work;
    taskwk *tw;
    CCL_INFO *info;
    if (tp) {
        work = syCalloc(1, sizeof(eggmanwk));
        if (!work) {
            DestroyTask(tp);
            return;
        }
        tp->awp = (anywk *)work;
        tw = tp->twp;
        work->pw.player = (s8)player;
        work->pw.basechar = 3;
        work->pw.character = 3;
        tw->smode = 0;
        tw->mode = 0;
        work->pw.waittimer = 0;
        InitPlayerTaskWork(player, tp);
        work->pw.m.plactptr = eggmanActions;
        work->pw.m.reqaction = 0;
        CCL_Init(tp, create_eggman_player_collision_shapes, 5, 0);
        info = tw->cwp->info;
        info->a = work->pw.p.rad;
        work->tlist = CreateTextureListFromArchive("EGGTEX");
        LoadIndexedStageTextureList((s8)work->pw.basechar);
        work->freeobj = LoadPlayerObjectArchive(eggmanModelArchiveFilename);
        work->freemtn = LoadPlayerMotionArchive(eggmanMotionArchiveFilename);
        player_anim_step(&work->pw.m);
        CreatePlayerActionPrompt((s8)work->pw.player);
        tp->dest = Eggman_Destroy;
        tp->disp = Eggman_Display;
        tp->disp_shad = Eggman_DisplayShadow;
    }
}
/** Updates the on-foot player's contact actions, movement state, collision and motion for the frame. */
void Eggman(task *tp)
{
    eggmanwk *work = (eggmanwk *)tp->awp;
    taskwk *twp = tp->twp;
    motionwk *mwp = tp->mwp;
    playerwk *pwp = (playerwk *)tp->awp;
    UpdatePlayerContactActions(tp, twp, mwp, pwp);
    if (twp->mode == 0x39 || twp->mode == 0x37) {
        if (twp->smode == 0x24) {
            twp->flag &= ~0x3C;
            work->pw.item &= ~0xC003;
            player_stand(twp, mwp, pwp);
        }
    } else
        EggmanRunMode(twp, mwp, pwp, work);
    if (twp->flag & 0x100)
        ++work->timer;
    switch (twp->mode) {
    case 0:
        player_turn_to_stick(twp, mwp, pwp);
        player_accel_ground(twp, mwp, pwp);
        player_apply_accel(twp, mwp, pwp);
        PlayerCollide(twp, mwp, pwp);
        player_take_speed(twp, mwp, pwp);
        player_stand_anim(twp, mwp, pwp);
        break;
    case 1:
        if ((s16)work->pw.m.lastaction == 0x1B && work->pw.m.action != 0x1B)
            work->pw.spd.x += work->pw.p.jog_speed;
        player_accel_ground(twp, mwp, pwp);
        player_apply_accel(twp, mwp, pwp);
        if (PlayerCollide(twp, mwp, pwp) == 2) {
            SE_CallAtPoint(0x300F, 0, 0, 127, &twp->pos);
            twp->mode = 16;
            work->pw.m.reqaction = 0x18;
            CreatePlayerBurstStars(pwp->player);
            work->pw.spd.x = 0.3f * -work->pw.spd.x;
            work->pw.spd.z = 0.3f * -work->pw.spd.z;
        } else {
            player_take_speed(twp, mwp, pwp);
            player_run_anim(twp, mwp, pwp);
        }
        break;
    case 2:
        player_accel_on_path(twp, mwp, pwp);
        player_apply_path_speed(twp, mwp, pwp);
        player_move_on_path(twp, mwp, pwp);
        player_run_anim(twp, mwp, pwp);
        break;
    case 6:
        player_turn_upright(twp, mwp, pwp);
        if (!ApplyPlayerLandingAssist(twp, mwp, pwp))
            player_accel_air(twp, mwp, pwp);
        player_apply_accel(twp, mwp, pwp);
        PlayerCollide(twp, mwp, pwp);
        player_take_speed(twp, mwp, pwp);
        break;
    case 7:
        player_accel_air(twp, mwp, pwp);
        player_apply_accel(twp, mwp, pwp);
        PlayerCollide(twp, mwp, pwp);
        player_take_speed(twp, mwp, pwp);
        break;
    case 8:
        if (work->pw.spd.y >= work->pw.p.nocon_speed)
            CalcPlayerPassiveAcceleration(twp, mwp, pwp);
        else
            player_accel_air(twp, mwp, pwp);
        player_apply_accel(twp, mwp, pwp);
        PlayerCollide(twp, mwp, pwp);
        player_take_speed(twp, mwp, pwp);
        break;
    case 9:
        player_accel_gravity(twp, mwp, pwp);
        player_apply_accel(twp, mwp, pwp);
        PlayerCollide(twp, mwp, pwp);
        player_take_speed(twp, mwp, pwp);
        break;
    case 10:
        player_turn_upright(twp, mwp, pwp);
        if ((s16)work->pw.m.reqaction == 0x4A)
            player_accel_gravity(twp, mwp, pwp);
        else if (!ApplyPlayerLandingAssist(twp, mwp, pwp))
            player_accel_air(twp, mwp, pwp);
        player_apply_accel(twp, mwp, pwp);
        PlayerCollide(twp, mwp, pwp);
        player_take_speed(twp, mwp, pwp);
        break;
    case 12:
        player_accel_brake(twp, mwp, pwp);
        player_apply_accel(twp, mwp, pwp);
        PlayerCollide(twp, mwp, pwp);
        player_take_speed(twp, mwp, pwp);
        break;
    case 14:
        if ((s16)work->pw.m.reqaction == 0x13)
            player_accel_brake(twp, mwp, pwp);
        else {
            player_accel_push(twp, mwp, pwp);
            if (GetPlayerInteractionFlags(twp, pwp) & 0x400)
                PlayerMotionSoundHook();
            if ((s16)work->pw.m.lastaction == 0x13)
                SE_CallAtPoint(0x300A, 0, 0, 127, &twp->pos);
        }
        ApplyHeldObjectMovement(twp, mwp, pwp);
        PlayerCollide(twp, mwp, pwp);
        player_take_speed(twp, mwp, pwp);
        break;
    case 15:
        player_accel_brake(twp, mwp, pwp);
        player_apply_accel(twp, mwp, pwp);
        PlayerCollide(twp, mwp, pwp);
        player_take_speed(twp, mwp, pwp);
        break;
    case 16:
        player_accel_brake(twp, mwp, pwp);
        player_apply_accel(twp, mwp, pwp);
        PlayerCollide(twp, mwp, pwp);
        player_take_speed(twp, mwp, pwp);
        break;
    case 17:
        player_turn_to_stick(twp, mwp, pwp);
        CalcPlayerPassiveAcceleration(twp, mwp, pwp);
        player_apply_accel(twp, mwp, pwp);
        PlayerCollide(twp, mwp, pwp);
        player_take_speed(twp, mwp, pwp);
        break;
    case 60:
        CalcPlayerPassiveAcceleration(twp, mwp, pwp);
        player_apply_accel(twp, mwp, pwp);
        PlayerCollide(twp, mwp, pwp);
        player_take_speed(twp, mwp, pwp);
        break;
    case 19:
        CalcPlayerPassiveAcceleration(twp, mwp, pwp);
        player_apply_accel(twp, mwp, pwp);
        PlayerCollide(twp, mwp, pwp);
        player_take_speed(twp, mwp, pwp);
        break;
    case 41:
        CalcPlayerPassiveAcceleration(twp, mwp, pwp);
        player_apply_accel(twp, mwp, pwp);
        PlayerCollide(twp, mwp, pwp);
        player_take_speed(twp, mwp, pwp);
        break;
    case 20:
        CalcPlayerPassiveAcceleration(twp, mwp, pwp);
        player_apply_accel(twp, mwp, pwp);
        PlayerCollide(twp, mwp, pwp);
        player_take_speed(twp, mwp, pwp);
        break;
    case 21:
        player_turn_to_stick(twp, mwp, pwp);
        player_accel_ground(twp, mwp, pwp);
        player_apply_accel(twp, mwp, pwp);
        PlayerCollide(twp, mwp, pwp);
        player_take_speed(twp, mwp, pwp);
        player_hold_stand_anim(twp, mwp, pwp);
        break;
    case 23:
        player_approach_touched(twp, mwp, pwp);
        player_accel_push(twp, mwp, pwp);
        ApplyHeldObjectMovement(twp, mwp, pwp);
        PlayerCollide(twp, mwp, pwp);
        player_take_speed(twp, mwp, pwp);
        break;
    case 22:
        player_approach_touched(twp, mwp, pwp);
        player_accel_push(twp, mwp, pwp);
        ApplyHeldObjectMovement(twp, mwp, pwp);
        PlayerCollide(twp, mwp, pwp);
        player_take_speed(twp, mwp, pwp);
        break;
    case 26:
        player_turn_to_target(twp, mwp, pwp);
        CalcPlayerPassiveAcceleration(twp, mwp, pwp);
        player_apply_accel(twp, mwp, pwp);
        PlayerCollide(twp, mwp, pwp);
        player_take_speed(twp, mwp, pwp);
        break;
    case 25:
        if ((s16)work->pw.m.lastaction == 0x22 && work->pw.m.action != 0x22)
            work->pw.spd.x += work->pw.p.jog_speed;
        player_accel_ground(twp, mwp, pwp);
        player_apply_accel(twp, mwp, pwp);
        PlayerCollide(twp, mwp, pwp);
        player_take_speed(twp, mwp, pwp);
        player_run_anim(twp, mwp, pwp);
        break;
    case 27:
        player_accel_brake(twp, mwp, pwp);
        player_apply_accel(twp, mwp, pwp);
        PlayerCollide(twp, mwp, pwp);
        player_take_speed(twp, mwp, pwp);
        break;
    case 28:
        player_turn_upright(twp, mwp, pwp);
        if (!ApplyPlayerLandingAssist(twp, mwp, pwp))
            player_accel_air(twp, mwp, pwp);
        player_apply_accel(twp, mwp, pwp);
        PlayerCollide(twp, mwp, pwp);
        player_take_speed(twp, mwp, pwp);
        break;
    case 29:
        player_turn_upright(twp, mwp, pwp);
        if (!ApplyPlayerLandingAssist(twp, mwp, pwp))
            player_accel_air(twp, mwp, pwp);
        player_apply_accel(twp, mwp, pwp);
        PlayerCollide(twp, mwp, pwp);
        player_take_speed(twp, mwp, pwp);
        break;
    case 30:
        player_accel_air(twp, mwp, pwp);
        player_apply_accel(twp, mwp, pwp);
        PlayerCollide(twp, mwp, pwp);
        player_take_speed(twp, mwp, pwp);
        break;
    case 31:
        if (work->pw.spd.y >= work->pw.p.nocon_speed)
            CalcPlayerPassiveAcceleration(twp, mwp, pwp);
        else
            player_accel_air(twp, mwp, pwp);
        player_apply_accel(twp, mwp, pwp);
        PlayerCollide(twp, mwp, pwp);
        player_take_speed(twp, mwp, pwp);
        break;
    case 32:
        player_accel_push(twp, mwp, pwp);
        UpdatePlayerHeldObject(twp, mwp, pwp);
        PlayerCollide(twp, mwp, pwp);
        player_take_speed(twp, mwp, pwp);
        if (GetPlayerInteractionFlags(twp, pwp) & 0x400)
            PlayerMotionSoundHook();
        break;
    case 33:
        player_turn_upright(twp, mwp, pwp);
        player_turn_to_target(twp, mwp, pwp);
        CalcPlayerPassiveAcceleration(twp, mwp, pwp);
        player_apply_accel(twp, mwp, pwp);
        PlayerCollide(twp, mwp, pwp);
        player_take_speed(twp, mwp, pwp);
        break;
    case 34:
        player_shake_touched(twp, mwp, pwp);
        break;
    case 35:
        work->pw.htp->mwp->acc.x = work->pw.htp->mwp->acc.y = work->pw.htp->mwp->acc.z =
            0.02f * work->pw.m.nframe;
        CalcPlayerPassiveAcceleration(twp, mwp, pwp);
        player_apply_accel(twp, mwp, pwp);
        PlayerCollide(twp, mwp, pwp);
        player_take_speed(twp, mwp, pwp);
        break;
    case 43:
        CalcPlayerPassiveAcceleration(twp, mwp, pwp);
        player_apply_accel(twp, mwp, pwp);
        PlayerCollide(twp, mwp, pwp);
        player_take_speed(twp, mwp, pwp);
        break;
    case 44:
        player_turn_to_touch(twp, mwp, pwp);
        CalcPlayerPassiveAcceleration(twp, mwp, pwp);
        player_apply_accel(twp, mwp, pwp);
        PlayerCollide(twp, mwp, pwp);
        player_take_speed(twp, mwp, pwp);
        break;
    case 49:
        CalcPlayerPassiveAcceleration(twp, mwp, pwp);
        player_apply_accel(twp, mwp, pwp);
        PlayerCollide(twp, mwp, pwp);
        player_take_speed(twp, mwp, pwp);
        break;
    case 42:
        player_accel_brake(twp, mwp, pwp);
        player_apply_accel(twp, mwp, pwp);
        PlayerCollide(twp, mwp, pwp);
        player_take_speed(twp, mwp, pwp);
        break;
    case 38:
        player_accel_brake(twp, mwp, pwp);
        player_apply_accel(twp, mwp, pwp);
        PlayerCollide(twp, mwp, pwp);
        player_take_speed(twp, mwp, pwp);
        break;
    case 53:
        player_accel_brake(twp, mwp, pwp);
        player_apply_accel(twp, mwp, pwp);
        PlayerCollide(twp, mwp, pwp);
        player_take_speed(twp, mwp, pwp);
        break;
    case 55:
        if ((work->pw.m.flag & 1) && work->pw.shadow.y_top > twp->cwp->info->center.y &&
            (work->pw.shadow.Attr_top & 2)) {
            work->pw.spd.y = work->pw.shadow.y_top - twp->cwp->info->center.y;
            {
                f32 speed = work->pw.spd.y;
                if (speed > 0.4f)
                    work->pw.spd.y = 0.4f;
            }
        } else
            work->pw.spd.y = 0.0f;
        player_turn_upright(twp, mwp, pwp);
        player_accel_brake(twp, mwp, pwp);
        player_apply_accel(twp, mwp, pwp);
        PlayerCollide(twp, mwp, pwp);
        player_take_speed(twp, mwp, pwp);
        break;
    case 57:
        if (twp->flag & 3)
            work->pw.m.reqaction = 0x3B;
        player_turn_upright(twp, mwp, pwp);
        player_accel_brake(twp, mwp, pwp);
        player_apply_accel(twp, mwp, pwp);
        PlayerCollide(twp, mwp, pwp);
        player_take_speed(twp, mwp, pwp);
        break;
    case 58:
        eggman_free_move(twp, pwp);
        break;
    }
    player_anim_step(&pwp->m);
    eggman_place_shapes(twp, pwp);
    if (CheckPlayerForcedStop(pwp->player) && twp->mode != 0x3A) {
        twp->mode = 0x3A;
        ClearPlayerVelocities(mwp, pwp);
        twp->flag &= ~0x3100;
    }
    if (work->pw.htp) {
        taskwk *held_work = work->pw.htp->twp;
        if (!(GetPlayerInteractionFlags(twp, pwp) & 0x200) &&
            (!twp->cwp->hit_cwp || held_work != twp->cwp->hit_cwp->mytask->twp)) {
            ReleasePlayerHeldTask(twp, mwp, pwp);
            if (!work->pw.htp) {
                if (twp->flag & 3)
                    player_stand(twp, mwp, pwp);
                else {
                    twp->mode = 10;
                    work->pw.m.reqaction = 15;
                }
            }
        }
    }
    UpdatePlayerShadow(twp, pwp);
    {
        s16 action = *(s16 *)&work->pw.m.reqaction;
        if (action != 0x36 && action != 0x55 && twp->mode != 0x36) {
            eggman_set_shapes(twp, pwp);
            CCL_Entry(tp);
            CCL_SetRange(tp, pwp->p.height + njScalor(&pwp->spd));
        }
    }
    player_finish_step(twp, mwp, pwp);
}
/** Selects Eggman's next action after damage, input and ground-contact checks. */
void EggmanRunMode(taskwk *twp, motionwk *mwp, playerwk *pwp, eggmanwk *work)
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
    QueuePlayerMelodyAction(twp, pwp);
    RegisterSelectedGroundAction(twp, pwp);
    OfferPlayerObjectActions(twp, mwp, pwp);
    OfferPlayerHeldActions(twp, pwp);
    OfferPlayerGrabRelease(twp, pwp);
    if (!(twp->flag & 0x800) && (twp->flag & 3) && (twp->mode == 0 || twp->mode == 1))
        pwp->action_list[pwp->action_num++ & 7] = 0x3C;
    OfferPlayerWhistle(twp, pwp);
    /* Normal movement, landing, damage recovery and held-object transitions. */
    switch (twp->mode) {
    case 0:
        if (eggman_take_request(twp, mwp, pwp, work) ||
            EggmanCheckActionButton(twp, mwp, pwp, work) || TryPlayerFall(twp, mwp, pwp) ||
            eggman_try_jump(twp, mwp, pwp))
            break;
        if (player_read_stick(twp, pwp, 0, 0)) {
            twp->mode = 1;
            pwp->m.reqaction = 6;
            break;
        }
        if (pwp->cstsp->tnorm.y < 0.77f && njScalor(&pwp->spd) > pwp->p.slide_speed) {
            twp->mode = 17;
            if (player_turn_along_slope(twp, mwp, pwp) < 0.0f)
                pwp->m.reqaction = 29;
            else
                pwp->m.reqaction = 28;
        }
        break;
    case 1:
        if (eggman_take_request(twp, mwp, pwp, work))
            break;
        if (EggmanCheckActionButton(twp, mwp, pwp, work) || TryPlayerFall(twp, mwp, pwp) ||
            eggman_try_jump(twp, mwp, pwp)) {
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
            SE_Call(0x2007, 0, 0, 0);
            twp->flag &= ~0x2000;
        }
        break;
    case 2:
        twp->flag &= ~0x500;
        if (eggman_take_request(twp, mwp, pwp, work))
            break;
        if (EggmanCheckActionButton(twp, mwp, pwp, work) || TryPlayerFall(twp, mwp, pwp) ||
            eggman_try_jump(twp, mwp, pwp)) {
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
        if (eggman_take_request(twp, mwp, pwp, work) ||
            EggmanCheckActionButton(twp, mwp, pwp, work))
            break;
        if (twp->flag & 3) {
            SE_Call(0x2003, 0, 0, 0);
            if (player_stick_back(twp, pwp) && pwp->spd.x > 0.0f) {
                twp->mode = 12;
                pwp->m.reqaction = 18;
            } else if (TryPlayerStopMoving(twp, mwp, pwp)) {
                {
                    twp->ang.x = mwp->ang_aim.x;
                    twp->ang.z = mwp->ang_aim.z;
                }
                {
                    if (njScalor(&mwp->spd) < 1.0f)
                        pwp->m.reqaction = 1;
                    else if (njScalor(&mwp->spd) < 2.5f)
                        pwp->m.reqaction = 16;
                    else
                        pwp->m.reqaction = 17;
                }
            } else {
                {
                    twp->ang.x = mwp->ang_aim.x;
                    twp->ang.z = mwp->ang_aim.z;
                }
                twp->mode = 1;
                player_run_anim(twp, mwp, pwp);
            }
            twp->flag &= ~0x500;
        } else {
            if (CanExtendPlayerJump(twp, pwp))
                pwp->spd.y += 0.8f * pwp->p.jmp_addit;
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
        if (eggman_take_request(twp, mwp, pwp, work))
            break;
        if (njInnerProduct(&mwp->spd, &activeLandGravityVector) >= 0.0f) {
            twp->mode = 10;
            pwp->m.reqaction = 14;
        }
        break;
    case 8:
        if (eggman_take_request(twp, mwp, pwp, work))
            break;
        if (njInnerProduct(&mwp->spd, &activeLandGravityVector) >= 0.0f) {
            twp->mode = 10;
            pwp->m.reqaction = 14;
        }
        break;
    case 9:
        if (eggman_take_request(twp, mwp, pwp, work))
            break;
        if (twp->flag & 3) {
            SE_Call(0x2003, 0, 0, 0);
            if (player_stick_back(twp, pwp) && pwp->spd.x > 0.0f) {
                twp->mode = 12;
                pwp->m.reqaction = 18;
            } else if (TryPlayerStopMoving(twp, mwp, pwp)) {
                {
                    twp->ang.x = mwp->ang_aim.x;
                    twp->ang.z = mwp->ang_aim.z;
                }
                {
                    if (njScalor(&mwp->spd) < 1.0f)
                        pwp->m.reqaction = 1;
                    else if (njScalor(&mwp->spd) < 2.5f)
                        pwp->m.reqaction = 16;
                    else
                        pwp->m.reqaction = 17;
                }
            } else {
                {
                    twp->ang.x = mwp->ang_aim.x;
                    twp->ang.z = mwp->ang_aim.z;
                }
                twp->mode = 1;
                player_run_anim(twp, mwp, pwp);
            }
        }
        break;
    case 10:
        if (eggman_take_request(twp, mwp, pwp, work))
            break;
        if (twp->flag & 3) {
            SE_Call(0x2003, 0, 0, 0);
            if (player_stick_back(twp, pwp) && pwp->spd.x > 0.0f) {
                twp->mode = 12;
                pwp->m.reqaction = 18;
            } else if (TryPlayerStopMoving(twp, mwp, pwp)) {
                {
                    twp->ang.x = mwp->ang_aim.x;
                    twp->ang.z = mwp->ang_aim.z;
                }
                {
                    if (njScalor(&mwp->spd) < 1.0f)
                        pwp->m.reqaction = 1;
                    else if (njScalor(&mwp->spd) < 2.5f)
                        pwp->m.reqaction = 16;
                    else
                        pwp->m.reqaction = 17;
                }
            } else {
                {
                    twp->ang.x = mwp->ang_aim.x;
                    twp->ang.z = mwp->ang_aim.z;
                }
                twp->mode = 1;
                player_run_anim(twp, mwp, pwp);
            }
        } else if (CanPlayerGrabLedge(twp, mwp, pwp)) {
            StartPlayerLedgeGrab(twp, mwp, pwp);
            twp->flag &= ~0x500;
        }
        break;
    case 11:
        if (eggman_take_request(twp, mwp, pwp, work) ||
            EggmanCheckActionButton(twp, mwp, pwp, work))
            break;
        if ((s16)pwp->m.reqaction == 0x3D)
            break;
        if (twp->flag & 3) {
            {
                twp->ang.x = mwp->ang_aim.x;
                twp->ang.z = mwp->ang_aim.z;
            }
            player_stand(twp, mwp, pwp);
        } else {
            twp->mode = 10;
            pwp->m.reqaction = 15;
        }
        break;
    case 12:
        if (eggman_take_request(twp, mwp, pwp, work) || TryPlayerFall(twp, mwp, pwp) ||
            eggman_try_jump(twp, mwp, pwp))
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
        if (eggman_take_request(twp, mwp, pwp, work) ||
            EggmanCheckActionButton(twp, mwp, pwp, work) || eggman_try_jump(twp, mwp, pwp) ||
            TryPlayerFall(twp, mwp, pwp) || TryPlayerStopMoving(twp, mwp, pwp)) {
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
        if (eggman_take_request(twp, mwp, pwp, work))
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
                    {
                        twp->ang.x = mwp->ang_aim.x;
                        twp->ang.z = mwp->ang_aim.z;
                    }
                    twp->mode = 1;
                    player_run_anim(twp, mwp, pwp);
                } else {
                    twp->mode = 10;
                    pwp->m.reqaction = 15;
                }
            } else if (twp->wtimer <= 60 && player_read_stick(twp, pwp, 0, 0)) {
                if (eggman_try_jump(twp, mwp, pwp))
                    break;
                if (twp->flag & 3) {
                    {
                        twp->ang.x = mwp->ang_aim.x;
                        twp->ang.z = mwp->ang_aim.z;
                    }
                    twp->mode = 1;
                    player_run_anim(twp, mwp, pwp);
                }
            } else if (twp->wtimer != 120 && (twp->flag & 3)) {
                {
                    twp->ang.x = mwp->ang_aim.x;
                    twp->ang.z = mwp->ang_aim.z;
                }
                pwp->m.reqaction = 22;
            }
        }
        break;
    case 18:
        if (twp->flag & 0x800)
            EggmanCheckStageInput(twp, mwp, pwp, work);
        else
            eggman_take_request(twp, mwp, pwp, work);
        break;
    case 16:
        if ((s16)pwp->m.reqaction == 24 || TryPlayerFall(twp, mwp, pwp) ||
            (s16)pwp->m.reqaction == 25)
            break;
        player_stand(twp, mwp, pwp);
        break;
    case 17:
        if (eggman_take_request(twp, mwp, pwp, work) || TryPlayerFall(twp, mwp, pwp) ||
            eggman_try_jump(twp, mwp, pwp))
            break;
        if (player_read_stick(twp, pwp, 0, 0)) {
            twp->mode = 1;
            pwp->m.reqaction = 6;
            break;
        }
        if (njScalor(&mwp->spd) < pwp->p.slide_speed || pwp->cstsp->tnorm.y > 0.98f) {
            twp->mode = 0;
            pwp->waittimer = 0;
            pwp->m.reqaction = 1;
        }
        break;
    case 38:
        if (eggman_take_request(twp, mwp, pwp, work))
            break;
        if (gAnalogStrokeThresholdPressed[pwp->player] ||
            (pds_peripheral_table[pwp->player].press & 0x306FE))
            work->struggle_timer -= 20;
        if (work->struggle_timer <= 0)
            player_stand(twp, mwp, pwp);
        break;
    case 42:
        if (eggman_take_request(twp, mwp, pwp, work))
            break;
        if (pwp->m.flag & 1)
            player_stand(twp, mwp, pwp);
        break;
    case 50:
        if (eggman_take_request(twp, mwp, pwp, work))
            break;
        player_stand(twp, mwp, pwp);
        break;
    case 53:
        if (eggman_take_request(twp, mwp, pwp, work))
            break;
        if (pwp->m.flag & 1)
            player_stand(twp, mwp, pwp);
        break;
    case 60:
        if (eggman_take_request(twp, mwp, pwp, work) || TryPlayerFall(twp, mwp, pwp))
            break;
        {
            // Stay in the attack until both the requested and playing motions clear.
            s16 action = *(s16 *)&pwp->m.reqaction;
            if (action == 0xA2 || action == 0xA3)
                break;
            if (pwp->m.action == 0xA2 || pwp->m.action == 0xA3)
                break;
            player_stand(twp, mwp, pwp);
        }
        break;
    case 19:
        if (twp->flag & 0x800) {
            if (EggmanCheckStageInput(twp, mwp, pwp, work))
                break;
        } else if (eggman_take_request(twp, mwp, pwp, work))
            break;
        if (TryPlayerFall(twp, mwp, pwp))
            break;
        eggman_test_pick_up(twp, mwp, pwp);
        break;
    case 41:
        if (eggman_take_request(twp, mwp, pwp, work) || TryPlayerFall(twp, mwp, pwp))
            break;
        AdvancePlayerWaitAction(twp, mwp, pwp);
        break;
    case 23:
        if (EggmanCheckActionButton(twp, mwp, pwp, work) || TryPlayerPushOffer(twp, mwp, pwp))
            break;
        eggman_try_jump(twp, mwp, pwp);
        break;
    case 22:
        if (EggmanCheckActionButton(twp, mwp, pwp, work) || TryPlayerPushOffer(twp, mwp, pwp))
            break;
        eggman_try_jump(twp, mwp, pwp);
        break;
    case 21:
        if (EggmanCheckStageInput(twp, mwp, pwp, work) || CheckPlayerHoldingLost(twp, mwp, pwp) ||
            TryPlayerFall(twp, mwp, pwp))
            break;
        if (CheckHeldObjectMoveInput(twp, pwp)) {
            twp->mode = 35;
            pwp->m.reqaction = 42;
            voice_play_priority_2(0x6C0);
            ClearPlayerVelocities(mwp, pwp);
            break;
        }
        if (EggmanCheckActionButton(twp, mwp, pwp, work) || eggman_try_jump(twp, mwp, pwp))
            break;
        if (player_read_stick(twp, pwp, 0, 0)) {
            twp->mode = 25;
            pwp->m.reqaction = 38;
        }
        break;
    case 25:
        if (EggmanCheckStageInput(twp, mwp, pwp, work))
            break;
        if (TryPlayerFall(twp, mwp, pwp) || EggmanCheckActionButton(twp, mwp, pwp, work) ||
            eggman_try_jump(twp, mwp, pwp) || CheckPlayerHoldingLost(twp, mwp, pwp) ||
            TryPlayerStopMoving(twp, mwp, pwp)) {
            twp->flag &= ~0x2000;
            break;
        }
        if (player_stick_back(twp, pwp) && pwp->spd.x >= pwp->p.jog_speed) {
            twp->mode = 27;
            pwp->m.reqaction = 33;
            SE_Call(0x2007, 0, 0, 0);
            twp->flag &= ~0x2000;
        }
        break;
    case 26:
    case 20:
        if (twp->flag & 0x800) {
            if (EggmanCheckStageInput(twp, mwp, pwp, work))
                break;
        } else if (eggman_take_request(twp, mwp, pwp, work))
            break;
        if (EggmanReleaseHeldObject(twp, pwp))
            break;
        {
            s16 action = *(s16 *)&pwp->m.reqaction;
            if (action == 49 || action == 50 || action == 53)
                break;
            player_stand(twp, mwp, pwp);
        }
        break;
    case 27:
        if (EggmanCheckStageInput(twp, mwp, pwp, work) || TryPlayerFall(twp, mwp, pwp) ||
            eggman_try_jump(twp, mwp, pwp))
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
        if (EggmanCheckStageInput(twp, mwp, pwp, work) ||
            EggmanCheckActionButton(twp, mwp, pwp, work))
            break;
        if (twp->flag & 3) {
            SE_Call(0x2003, 0, 0, 0);
            if (player_stick_back(twp, pwp) && pwp->spd.x > 0.0f) {
                twp->mode = 27;
                pwp->m.reqaction = 33;
            } else if (TryPlayerStopMoving(twp, mwp, pwp)) {
                {
                    twp->ang.x = mwp->ang_aim.x;
                    twp->ang.z = mwp->ang_aim.z;
                }
                if (mwp->spd.y > (-5.0f))
                    pwp->m.reqaction = 35;
                else
                    pwp->m.reqaction = 48;
            } else {
                {
                    twp->ang.x = mwp->ang_aim.x;
                    twp->ang.z = mwp->ang_aim.z;
                }
                twp->mode = 25;
                player_run_anim(twp, mwp, pwp);
            }
        } else if (CheckPlayerHoldingLost(twp, mwp, pwp))
            twp->flag &= ~0x2000;
        break;
    case 29:
        if (EggmanCheckStageInput(twp, mwp, pwp, work))
            break;
        if (twp->flag & 3) {
            SE_Call(0x2003, 0, 0, 0);
            if (player_stick_back(twp, pwp) && pwp->spd.x > 0.0f) {
                twp->mode = 27;
                pwp->m.reqaction = 33;
            } else if (TryPlayerStopMoving(twp, mwp, pwp)) {
                {
                    twp->ang.x = mwp->ang_aim.x;
                    twp->ang.z = mwp->ang_aim.z;
                }
                if (mwp->spd.y > (-5.0f))
                    pwp->m.reqaction = 35;
                else
                    pwp->m.reqaction = 48;
            } else {
                {
                    twp->ang.x = mwp->ang_aim.x;
                    twp->ang.z = mwp->ang_aim.z;
                }
                twp->mode = 25;
                player_run_anim(twp, mwp, pwp);
            }
            twp->flag &= ~0x100;
        } else {
            if (CanExtendPlayerJump(twp, pwp))
                pwp->spd.y += 0.4f * pwp->p.jmp_addit;
            if (CheckPlayerHoldingLost(twp, mwp, pwp) ||
                EggmanCheckActionButton(twp, mwp, pwp, work))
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
        if (eggman_take_request(twp, mwp, pwp, work) ||
            EggmanCheckActionButton(twp, mwp, pwp, work) || eggman_try_jump(twp, mwp, pwp) ||
            TryPlayerFall(twp, mwp, pwp)) {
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
            if (EggmanCheckStageInput(twp, mwp, pwp, work))
                break;
        } else if (eggman_take_request(twp, mwp, pwp, work))
            break;
        if (twp->flag & 3) {
            SE_Call(0x2003, 0, 0, 0);
            if (player_stick_back(twp, pwp) && pwp->spd.x > 0.0f) {
                twp->mode = 27;
                pwp->m.reqaction = 33;
            } else if (TryPlayerStopMoving(twp, mwp, pwp)) {
                {
                    twp->ang.x = mwp->ang_aim.x;
                    twp->ang.z = mwp->ang_aim.z;
                }
                // Pick the landing pose from impact speed while Eggman is carrying an object.
                if (twp->flag & 0x800) {
                    if (mwp->spd.y > (-5.0f))
                        pwp->m.reqaction = 35;
                    else
                        pwp->m.reqaction = 48;
                } else {
                    if (njScalor(&mwp->spd) < 1.0f)
                        pwp->m.reqaction = 1;
                    else if (njScalor(&mwp->spd) < 2.5f)
                        pwp->m.reqaction = 16;
                    else
                        pwp->m.reqaction = 17;
                }
            } else {
                {
                    twp->ang.x = mwp->ang_aim.x;
                    twp->ang.z = mwp->ang_aim.z;
                }
                if (twp->flag & 0x800)
                    twp->mode = 25;
                else
                    twp->mode = 1;
                player_run_anim(twp, mwp, pwp);
            }
        } else {
            if (EggmanReleaseHeldObject(twp, pwp))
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
        if (EggmanCheckStageInput(twp, mwp, pwp, work) || TryPlayerFall(twp, mwp, pwp) ||
            eggman_try_jump(twp, mwp, pwp))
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
        if (EggmanCheckStageInput(twp, mwp, pwp, work) || TryPlayerFall(twp, mwp, pwp) ||
            eggman_try_jump(twp, mwp, pwp))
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
            if (EggmanCheckStageInput(twp, mwp, pwp, work))
                break;
        } else if (eggman_take_request(twp, mwp, pwp, work))
            break;
        if (EggmanThrowHeldObjectAtTarget(playertp[pwp->player], twp, mwp, pwp))
            break;
        if ((s16)pwp->m.reqaction != 73)
            player_stand(twp, mwp, pwp);
        break;
    case 43:
        if (eggman_take_request(twp, mwp, pwp, work) || TryPlayerFall(twp, mwp, pwp) ||
            eggman_try_jump(twp, mwp, pwp) || MovePlayerToChaoPetTarget(twp, mwp, pwp))
            break;
        player_stand(twp, mwp, pwp);
        break;
    case 49:
        if (twp->flag & 0x800) {
            if (EggmanCheckStageInput(twp, mwp, pwp, work))
                break;
        } else if (eggman_take_request(twp, mwp, pwp, work))
            break;
        if (TryPlayerFall(twp, mwp, pwp))
            break;
        eggman_test_pull(twp, mwp, pwp);
        break;
    case 39:
        if (eggman_take_request(twp, mwp, pwp, work))
            break;
        TryPlayerLedgeMove(twp, mwp, pwp);
        break;
    case 40:
        if (eggman_take_request(twp, mwp, pwp, work) || TryPlayerLedgeMove(twp, mwp, pwp))
            break;
        if (pwp->m.flag & 2) {
            MovePlayerOntoLedge(twp, mwp, pwp);
            twp->mode = 0;
        }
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

void Eggman_Destroy(task *task)
{
    eggmanwk *player = (eggmanwk *)task->awp;
    taskwk *entity = task->twp;
    ReleasePlayerSlotResources(player->pw.player);
    SE_Stop_ID(entity);
    njReleaseTextureList(player->tlist);
    syFree(player->tlist);
    player->tlist = 0;
    ReleaseIndexedStageTextureList(player->pw.basechar);
    ReleasePlayerObjectArchive(player->freeobj);
    player->freeobj = 0;
    ReleasePlayerMotionArchive(player->freemtn);
    player->freemtn = 0;
}

void eggman_place_shapes(taskwk *entity, playerwk *player)
{
    CCL_INFO *collision = entity->cwp->info;
    NJS_VECTOR local;
    local.x = local.z = 0.0f;
    local.y = 4.0f;
    PlayerVectorToWorld(entity, &local);
    collision[0].center = local;
    collision[0].center.x += entity->pos.x;
    collision[0].center.y += entity->pos.y;
    collision[0].center.z += entity->pos.z;
    local.x = local.z = 0.0f;
    local.y = player->p.center_height;
    PlayerVectorToWorld(entity, &local);
    collision[1].center = local;
    collision[1].center.x += entity->pos.x;
    collision[1].center.y += entity->pos.y;
    collision[1].center.z += entity->pos.z;
    local.x = local.z = 0.0f;
    local.y = player->p.eyes_height;
    PlayerVectorToWorld(entity, &local);
    collision[2].center = local;
    collision[2].center.x += entity->pos.x;
    collision[2].center.y += entity->pos.y;
    collision[2].center.z += entity->pos.z;
}

void Eggman_DisplayShadow(task *playerTask)
{
    taskwk *taskWork;
    PL_ACTION *actions;
    eggmanwk *eggman;
    s16 action;

    eggman = (eggmanwk *)playerTask->awp;
    taskWork = playerTask->twp;
    action = eggman->pw.m.action;
    BeginShadowTexture(0x80, &taskWork->pos, &eggman->pw.stencil.mat, NULL, NULL);
    if (!(taskWork->wtimer & 2)) {
        njSetTexture(eggman->tlist);
        njPushMatrixEx();
        njTranslateEx(&taskWork->pos);
        njRotateZ(NULL, taskWork->ang.z);
        njRotateX(NULL, taskWork->ang.x);
        njRotateY(NULL, 0x8000 - taskWork->ang.y);
        gjScaleCurrentMatrix(&taskWork->scl);
        if (((s32)(u8)taskWork->mode == 0x36) && ((NJS_MOTION **)eggman->pw.motion_list != NULL)) {
            player_hide_event_models(eggman->pw.player);
            njCnkDrawCachedMotion(playerObjectCatalog[0x20F].obj, *eggman->pw.motion_list,
                                  miniEventMotionFrame);
            player_draw_event_parts(eggman->pw.player);
        } else if ((s16)eggman->pw.m.mtnmode != 2) {
            actions = eggman->pw.m.plactptr;
            njCnkDrawCachedMotion(
                playerObjectCatalog[0x20F].obj,
                playerMotionCatalog[(s16)actions[(s16)actions[action].actnum].actnum].mot,
                eggman->pw.m.nframe);
        } else {
            njCnkDrawCachedMotion(playerObjectCatalog[0x20F].obj, eggman->pw.m.plmtnptr,
                                  eggman->pw.m.nframe);
        }
        njPopMatrixEx();
    }
    CopyShadowTexture(0x80, eggman->pw.stencil.texp);
    {
        f32 radius = 50.0f;
        QueueShadowTexture(1U, &taskWork->pos, radius, (GXTexObj *)&eggman->pw.stencil.texture,
                           eggman->pw.stencil.texp, &eggman->pw.stencil.mat);
    }
}

void eggman_motion_callback(NJS_CNK_OBJECT *object)
{
    NJS_POINT3 point;
    NJS_VECTOR axis;
    playerwk *player;

    player = eggmanDisplayPlayerWork;
    point.z = 0.0f;
    point.y = 0.0f;
    point.x = 0.0f;
    if (object == (NJS_CNK_OBJECT *)playerObjectCatalog[0xE7].obj) {
        axis.x = 1.0f;
        axis.z = 0.0f;
        axis.y = 0.0f;
        njCalcPoint(NULL, &point, &point);
        njCalcPoint(&eggman_pose_storage.inverse, &point, &player->root_pos);
        njCalcVector(NULL, &axis, &axis);
        njCalcVector(&eggman_pose_storage.inverse, &axis, &player->root_vec);
        return;
    }
    if (object == (NJS_CNK_OBJECT *)playerObjectCatalog[0xE8].obj) {
        taskwk *work = playertwp[player->player];
        if (work->mode == 1) {
            njRotateX(NULL, player->lean);
        }
    } else if (object == (NJS_CNK_OBJECT *)playerObjectCatalog[0xF2].obj) {
        taskwk *work = playertwp[player->player];
        if (work->flag & 0x800) {
            njRotateX(NULL, ((motionwk *)player->htp->mwp)->held_rotation);
        }
    } else if (object == (NJS_CNK_OBJECT *)playerObjectCatalog[0xF3].obj) {
        taskwk *work = playertwp[player->player];
        if (work->flag & 0x800) {
            njRotateX(NULL, -((motionwk *)player->htp->mwp)->held_rotation);
        }
    } else {
        if (object == (NJS_CNK_OBJECT *)playerObjectCatalog[0xE9].obj) {
            axis.x = 1.0f;
            axis.z = 0.0f;
            axis.y = 0.0f;
            njCalcPoint(NULL, &point, &point);
            njCalcPoint(&eggman_pose_storage.inverse, &point, &player->user0_pos);
            njCalcVector(NULL, &axis, &axis);
            njCalcVector(&eggman_pose_storage.inverse, &axis, &player->user0_vec);
            return;
        }
        if (object == (NJS_CNK_OBJECT *)playerObjectCatalog[0xED].obj) {
            axis.x = 1.0f;
            axis.z = 0.0f;
            axis.y = 0.0f;
            njCalcPoint(NULL, &point, &point);
            njCalcPoint(&eggman_pose_storage.inverse, &point, &player->user1_pos);
            njCalcVector(NULL, &axis, &axis);
            njCalcVector(&eggman_pose_storage.inverse, &axis, &player->user1_vec);
            return;
        }
        if (object == (NJS_CNK_OBJECT *)playerObjectCatalog[0xF0].obj) {
            njCalcPoint(NULL, &point, &point);
            njCalcPoint(&eggman_pose_storage.inverse, &point, &player->righthand_pos);
            axis.z = 1.0f;
            axis.y = 0.0f;
            axis.x = 0.0f;
            njCalcVector(NULL, &axis, &axis);
            njCalcVector(&eggman_pose_storage.inverse, &axis, &player->righthand_inv);
            axis.y = (-1.0f);
            axis.x = 0.0f;
            axis.z = 0.0f;
            njCalcVector(NULL, &axis, &axis);
            njCalcVector(&eggman_pose_storage.inverse, &axis, &player->righthand_vec);
            return;
        }
        if (object == (NJS_CNK_OBJECT *)playerObjectCatalog[0xF1].obj) {
            njCalcPoint(NULL, &point, &point);
            njCalcPoint(&eggman_pose_storage.inverse, &point, &player->lefthand_pos);
            axis.z = (-1.0f);
            axis.y = 0.0f;
            axis.x = 0.0f;
            njCalcVector(NULL, &axis, &axis);
            njCalcVector(&eggman_pose_storage.inverse, &axis, &player->lefthand_inv);
            axis.y = (-1.0f);
            axis.x = 0.0f;
            axis.z = 0.0f;
            njCalcVector(NULL, &axis, &axis);
            njCalcVector(&eggman_pose_storage.inverse, &axis, &player->lefthand_vec);
            return;
        }
        if (object == (NJS_CNK_OBJECT *)playerObjectCatalog[0xEE].obj) {
            axis.y = (-1.0f);
            axis.z = 0.0f;
            axis.x = 0.0f;
            njCalcPoint(NULL, &point, &point);
            njCalcPoint(&eggman_pose_storage.inverse, &point, &player->rightfoot_pos);
            njCalcVector(NULL, &axis, &axis);
            njCalcVector(&eggman_pose_storage.inverse, &axis, &player->rightfoot_vec);
            return;
        }
        if (object == (NJS_CNK_OBJECT *)playerObjectCatalog[0xEF].obj) {
            axis.y = (-1.0f);
            axis.z = 0.0f;
            axis.x = 0.0f;
            njCalcPoint(NULL, &point, &point);
            njCalcPoint(&eggman_pose_storage.inverse, &point, &player->leftfoot_pos);
            njCalcVector(NULL, &axis, &axis);
            njCalcVector(&eggman_pose_storage.inverse, &axis, &player->leftfoot_vec);
        }
    }
}

void Eggman_Display(task *playerTask)
{
    taskwk *taskWork;
    playerwk *player;
    s16 action;
    PL_ACTION *actions;
    u8 playerRenderState;

    player = (playerwk *)playerTask->awp;
    taskWork = playerTask->twp;
    SaveConstantAttr();
    OffConstantAttr(0U, 0x200U);
    playerRenderState = (u8)playerActiveStageLightIndex[player->player];
    if (((s8)playerRenderState != 1) && ((s8)playerRenderState != 5)) {
        OnControl3D(0x2400U);
    }
    ApplyPlayerLight(player->player);
    eggmanDisplayPlayerWork = player;
    njGetMatrix(&eggman_pose_storage.inverse);
    njInvertMatrix(&eggman_pose_storage.inverse);
    njSetChunkMotionCallback(eggman_motion_callback);
    action = player->m.action;
    if (!(taskWork->wtimer & 2)) {
        njSetTexture(((eggmanwk *)player)->tlist);
        njPushMatrixEx();
        njTranslateEx(&taskWork->pos);
        njRotateZ(NULL, taskWork->ang.z);
        njRotateX(NULL, taskWork->ang.x);
        njRotateY(NULL, 0x8000 - taskWork->ang.y);
        gjScaleCurrentMatrix(&taskWork->scl);
        if (((s32)(u8)taskWork->mode == 0x36) && ((NJS_MOTION **)player->motion_list != NULL)) {
            player_hide_event_models(player->player);
            njCnkDrawCachedMotion(playerObjectCatalog[(s16)player->m.plactptr->objnum].obj,
                                  *player->motion_list, miniEventMotionFrame);
            player_draw_event_parts(player->player);
        } else if ((s16)player->m.mtnmode != 2) {
            actions = player->m.plactptr;
            njCnkDrawCachedMotion(
                playerObjectCatalog[(s16)actions[action].objnum].obj,
                playerMotionCatalog[(s16)actions[(s16)actions[action].actnum].actnum].mot,
                player->m.nframe);
        } else {
            njCnkDrawCachedMotion(playerObjectCatalog[(s16)player->m.plactptr[action].objnum].obj,
                                  player->m.plmtnptr, player->m.nframe);
        }
        njPopMatrixEx();
    }
    njSetChunkMotionCallback(NULL);
    OffControl3D(0x2400U);
    LoadConstantAttr();
    ApplyIndexedLight((s32)(s8)(u8)defaultObjectLightIndex);
    eggman_draw_shadow(taskWork, player, action);
    eggman_place_held(taskWork, player);
}

void eggman_draw_shadow(taskwk *entity, playerwk *player, int animation)
{
    int model = (s16)player->m.plactptr[animation].objnum;
    OnControl3D(0x2400);
    njPushMatrixEx();
    if (model == 0xE6) {
        njTranslateEx(&player->user0_pos);
        njRotateY(0, 0x8000 - entity->ang.y);
        njCnkDrawModifierObject(playerObjectCatalog[0xEC].obj);
        njPopMatrixEx();
        njPushMatrixEx();
        njTranslateEx(&player->righthand_pos);
        njTranslate(0, 0.0f, (-2.0f), 0.0f);
        njRotateY(0, 0x8000 - entity->ang.y);
        njScale(0, 1.6f, 1.0f, 1.1f);
        njCnkDrawModifierModel(&shadow_volume_root_model);
        njPopMatrixEx();
        njPushMatrixEx();
        njTranslateEx(&player->lefthand_pos);
        njTranslate(0, 0.0f, (-2.0f), 0.0f);
        njRotateY(0, 0x8000 - entity->ang.y);
        njScale(0, 1.6f, 1.0f, 1.1f);
        njCnkDrawModifierModel(&shadow_volume_root_model);
        njPopMatrixEx();
        njPushMatrixEx();
        njTranslateEx(&player->rightfoot_pos);
        njRotateY(0, 0x8000 - entity->ang.y);
        njScale(0, 2.2f, 1.0f, 0.7f);
        njCnkDrawModifierModel(&shadow_volume_root_model);
        njPopMatrixEx();
        njPushMatrixEx();
        njTranslateEx(&player->leftfoot_pos);
        njRotateY(0, 0x8000 - entity->ang.y);
        njScale(0, 2.2f, 1.0f, 0.7f);
        njCnkDrawModifierModel(&shadow_volume_root_model);
    }
    njPopMatrixEx();
    OffControl3D(0x2400);
}
/** Uses debug controller input to move Eggman directly and restore his checkpoint. */
void eggman_free_move(taskwk *taskWork, playerwk *player)
{
    PDS_PERIPHERAL *controller;
    f32 planeStickY;
    f32 planeStickX;
    f32 verticalStickY;
    f32 verticalStickXValue;
    f32 verticalDirection;
    f32 verticalMagnitude;
    s16 verticalStickX;
    s16 planeStickXRaw;
    s32 moveAngle;
    s16 playerIndex;

    playerIndex = player->player;
    if (pds_peripheral_table[playerIndex].press & 2) {
        RestorePlayerCheckpoint(playerIndex);
    }
    controller = pds_peripheral_table;
    controller += player->player;
    if (controller->on & 0x400) {
        verticalStickX = controller->x1;
        verticalStickXValue = (f32)verticalStickX;
        verticalStickY = (f32)controller->y1;
        if (!((f32)verticalStickX <= 14.0f) || !(verticalStickXValue >= (-14.0f)) ||
            !(verticalStickY <= 14.0f) || !(verticalStickY >= (-14.0f))) {
            if (0.0f != verticalStickY) {
                verticalMagnitude = sqrtf(verticalStickY * verticalStickY);
                verticalDirection = verticalStickY / verticalMagnitude;
            } else {
                verticalDirection = 0.0f;
            }
            taskWork->pos.y = -((5.0f * verticalDirection) - taskWork->pos.y);
        }
    } else {
        planeStickXRaw = controller->x1;
        planeStickX = (f32)planeStickXRaw;
        planeStickY = (f32)controller->y1;
        if (!((f32)planeStickXRaw <= 14.0f) || !(planeStickX >= (-14.0f)) ||
            !(planeStickY <= 14.0f) || !(planeStickY >= (-14.0f))) {
            moveAngle = (s32)(10430.38043493439 * atan2f(planeStickY, planeStickX)) -
                        pCameraLocations[player->player]->ang.y;
            taskWork->pos.x += 5.0f * njCos(moveAngle);
            taskWork->pos.z += 5.0f * njSin(moveAngle);
        }
    }
}
/** Starts the jump action and carries supporting platform motion into takeoff. */
s32 eggman_try_jump(taskwk *taskWork, motionwk *motionWork, playerwk *player)
{
    forcewk *platformForce;
    task *platformTask;

    if (player_jump_pressed(taskWork, player) != 0) {
        if (taskWork->flag & 0x800) {
            if (GetPlayerInteractionFlags(taskWork, player) & 0x200) {
                taskWork->mode = 0x1D;
                player->spd.y = player->p.jmp_y_spd;
                player->m.reqaction = 0x23;
                taskWork->flag &= 0xFFFFFFFD;
                player->jumptimer = 0;
                SE_Call(0x2001, NULL, 0, 0);
                voice_play_priority_2(0x65A);
                return 1;
            }
            ReleasePlayerHeldTask(taskWork, motionWork, player);
        }
        taskWork->mode = 6;
        player->spd.y = player->p.jmp_y_spd;
        platformTask = player->mlotp;
        if (platformTask != NULL) {
            platformForce = platformTask->fwp;
            if (platformForce != NULL) {
                SetPlayerAcceleration(player->player, platformForce->pos_spd.x,
                                      platformForce->pos_spd.y, platformForce->pos_spd.z);
            }
        }
        player->m.reqaction = 0x41;
        taskWork->flag &= 0xFFFFFFFD;
        player->jumptimer = 0;
        SE_Call(0x2001, NULL, 0, 0);
        voice_play_priority_2(0x65A);
        return 1;
    }
    return 0;
}
/** Applies the pending stage or object request to Eggman's ordinary movement state. */
s32 eggman_take_request(taskwk *taskWork, motionwk *motionWork, playerwk *player, eggmanwk *eggman)
{
    s16 taskFlags;

    if (!(taskWork->flag & 0x1000)) {
        return 0;
    }
    switch ((s8)taskWork->smode) {
    case 4:
        taskWork->mode = 7;
        player->m.reqaction = 0xD;
        taskWork->flag &= ~0x2500;
        break;
    case 6:
        taskWork->mode = 8;
        player->m.reqaction = 0xD;
        taskWork->flag &= ~0x2500;
        break;
    case 5:
        taskWork->mode = 0xA;
        player->m.reqaction = 0x4A;
        taskWork->flag &= ~0x2500;
        break;
    case 7:
        taskWork->mode = 9;
        player->m.reqaction = 0xD;
        taskWork->flag &= ~0x2500;
        break;
    case 8:
        taskWork->mode = 0xA;
        player->m.reqaction = 0x17;
        taskFlags = taskWork->flag;
        if (taskFlags & 0x100) {
            taskWork->flag = taskFlags & 0xFFFFFEFF;
        }
        taskWork->flag &= 0xFFFFDFFF;
        break;
    case 1:
        taskWork->mode = 2;
        player->m.reqaction = 8;
        player->hpos = 0.0f;
        taskFlags = taskWork->flag;
        if (taskFlags & 0x100) {
            taskWork->flag = taskFlags & 0xFFFFFEFF;
        }
        taskWork->flag |= 0x2000;
        break;
    case 9:
        taskWork->mode = 0x12;
        player->m.reqaction = (u16)(s16)player->inputModeArgument;
        ClearPlayerVelocities(motionWork, player);
        taskWork->flag &= ~0x2500;
        break;
    case 15:
        player_stand(taskWork, motionWork, player);
        taskFlags = taskWork->flag;
        if (taskFlags & 0x100) {
            taskWork->flag = taskFlags & 0xFFFFFEFF;
        }
        taskWork->flag &= 0xFFFFDFFF;
        break;
    case 17:
        if (((s32)(u8)taskWork->mode == 1) || (player->spd.x > player->p.run_speed)) {
            taskWork->flag |= 0x2000;
        }
        return 0;
    case 22:
        taskWork->mode = 0x26;
        player->m.reqaction = 0x37;
        eggman->struggle_timer = 0xB4;
        ClearPlayerVelocities(motionWork, player);
        taskWork->flag &= ~0x2500;
        break;
    case 24:
        taskWork->mode = 0x10;
        player->m.reqaction = 0x18;
        SE_CallAtPoint(0x300F, NULL, 0, 0x7F, &taskWork->pos);
        CreatePlayerBurstStars(player->player);
        taskWork->flag &= ~0x2500;
        break;
    case 33:
        taskWork->mode = 0x35;
        player->m.reqaction = (u16)(s16)player->inputModeArgument;
        taskWork->flag &= ~0x2500;
        break;
    case 25:
        taskWork->mode = 0x35;
        player->m.reqaction = 0x38;
        player->breathtimer = 0;
        taskWork->flag &= ~0x2500;
        break;
    case 26:
        taskWork->mode = 0x15;
        player->m.reqaction = 0x23;
        player->htp = player->nhtp;
        player->nhtp = NULL;
        player->htp->twp->flag |= 0x8000;
        taskWork->flag |= 0x800;
        taskWork->flag &= 0xFFFFFFF7;
        taskWork->flag &= ~0x2500;
        break;
    case 27:
        taskWork->mode = 0x37;
        player->m.reqaction = 0x39;
        taskWork->flag &= ~0x2500;
        break;
    case 36:
        taskWork->flag &= 0xFFFFFFC3;
        player->item &= 0xFFFF3FFC;
        player_stand(taskWork, motionWork, player);
        taskWork->flag &= ~0x2500;
        break;
    case 37:
        taskWork->mode = 0x39;
        player->m.reqaction = 0x3B;
        taskWork->flag &= ~0x2500;
        break;
    default:
        return 0;
    }
    return 1;
}
/** Dispatches queued stage requests through Eggman's action-state selector. */
s32 EggmanCheckStageInput(taskwk *taskWork, motionwk *motionWork, playerwk *player,
                          eggmanwk *eggman)
{
    s16 taskFlags;

    if (!(taskWork->flag & 0x1000)) {
        return 0;
    }
    switch ((s8)taskWork->smode) {
    case 4:
        taskWork->mode = 0x1E;
        player->m.reqaction = 0x2D;
        taskWork->flag &= 0xFFFFDFFF;
        break;
    case 6:
        taskWork->mode = 0x1F;
        player->m.reqaction = 0x2D;
        taskWork->flag &= 0xFFFFDFFF;
        break;
    case 8:
        taskWork->mode = 0x1C;
        player->m.reqaction = 0x2F;
        taskWork->flag &= 0xFFFFDFFF;
        break;
    case 1:
        ReleasePlayerHeldTask(taskWork, motionWork, player);
        taskWork->mode = 2;
        player->m.reqaction = 8;
        player->hpos = 0.0f;
        taskWork->flag &= ~0x500;
        taskWork->flag |= 0x2000;
        break;
    case 9:
        ReleasePlayerHeldTask(taskWork, motionWork, player);
        taskWork->mode = 0x12;
        player->m.reqaction = (u16)(s16)player->inputModeArgument;
        ClearPlayerVelocities(motionWork, player);
        taskWork->flag &= ~0x2500;
        break;
    case 15:
        taskWork->mode = 0x15;
        player->m.reqaction = 0x23;
        taskWork->flag &= 0xFFFFDFFF;
        break;
    case 17:
        if (((s32)(u8)taskWork->mode == 0x19) || (player->spd.x > player->p.run_speed)) {
            taskWork->flag |= 0x2000;
        }
        return 0;
    case 22:
        ReleasePlayerHeldTask(taskWork, motionWork, player);
        taskWork->mode = 0x26;
        player->m.reqaction = 0x37;
        eggman->struggle_timer = 0xB4;
        ClearPlayerVelocities(motionWork, player);
        taskFlags = taskWork->flag;
        if (taskFlags & 0x100) {
            taskWork->flag = taskFlags & 0xFFFFFEFF;
        }
        taskWork->flag &= 0xFFFFDFFF;
        break;
    case 24:
        ReleasePlayerHeldTask(taskWork, motionWork, player);
        taskWork->mode = 0x10;
        player->m.reqaction = 0x18;
        SE_CallAtPoint(0x300F, NULL, 0, 0x7F, &taskWork->pos);
        CreatePlayerBurstStars(player->player);
        taskWork->flag &= ~0x2500;
        break;
    case 26:
        taskWork->mode = 0x15;
        player->m.reqaction = 0x23;
        player->htp = player->nhtp;
        player->nhtp = NULL;
        player->htp->twp->flag |= 0x8000;
        taskWork->flag |= 0x800;
        taskWork->flag &= 0xFFFFFFF7;
        taskWork->flag &= 0xFFFFDFFF;
        break;
    case 33:
        ReleasePlayerHeldTask(taskWork, motionWork, player);
        taskWork->mode = 0x35;
        player->m.reqaction = (u16)(s16)player->inputModeArgument;
        taskWork->flag &= ~0x2500;
        break;
    case 27:
        ReleasePlayerHeldTask(taskWork, motionWork, player);
        taskWork->mode = 0x37;
        player->m.reqaction = 0x39;
        taskWork->flag &= ~0x2500;
        break;
    case 36:
        ReleasePlayerHeldTask(taskWork, motionWork, player);
        taskWork->flag &= 0xFFFFFFC3;
        player->item &= 0xFFFF3FFC;
        player_stand(taskWork, motionWork, player);
        taskWork->flag &= ~0x2500;
        break;
    case 37:
        ReleasePlayerHeldTask(taskWork, motionWork, player);
        taskWork->mode = 0x39;
        player->m.reqaction = 0x3B;
        taskWork->flag &= ~0x2500;
        break;
    default:
        return 0;
    }
    return 1;
}
/** Consumes the selected action prompt and enters its on-foot action. */
s32 EggmanCheckActionButton(taskwk *taskWork, motionwk *motionWork, playerwk *player,
                            eggmanwk *unused)
{
    s8 *actionCursor;
    s32 actionIndex;
    s32 selectedAction;
    s32 actionCount;

    actionCursor = player->action_list;
    actionCount = (s8)player->action_num;
    if ((s8)playerActionButtonPressed[player->player] == 0) {
        return 0;
    }
    if (actionCount == 0) {
        return 0;
    }
    selectedAction = (s8)(u8)player->action_sel;
    for (actionIndex = 0; actionIndex < actionCount; ++actionCursor, ++actionIndex) {
        if (selectedAction == (s8)(u8)*actionCursor) {
            break;
        }
    }
    if (actionCount == actionIndex) {
        selectedAction = (s8)(u8)player->action_list[0];
        if ((GetStageNum() == 0x5A) && (selectedAction == 0x3C)) {
            return 0;
        }
    }
    player->action_last = selectedAction;
    switch (selectedAction) {
    case 0x16:
        StartPlayerGrabObject(taskWork, player);
        return 1;
    case 0x17:
        StartPlayerGrabReverse(taskWork, player);
        return 1;
    case 0x13:
        StartPlayerPickUp(taskWork, player);
        return 1;
    case 0x1A:
        StartPlayerGroundThrow(taskWork, player);
        return 1;
    case 0x21:
        StartPlayerAirThrow(taskWork, player);
        return 1;
    case 0x2C:
        StartPlayerThrowChaoOnMachine(taskWork, player);
        return 1;
    case 0x2B:
        StartPlayerChaoPet(taskWork, player);
        return 1;
    case 0x14:
        StartPlayerPutDown(taskWork, motionWork, player);
        return 1;
    case 0x18:
        player_release_and_stand(taskWork, motionWork, player);
        return 1;
    case 0x2A:
        player_call(taskWork, player);
        return 1;
    case 0x29:
        player_pull_heavy(taskWork, player);
        return 1;
    case 0x32:
        StartPlayerMonitorLook(taskWork, player);
        return 1;
    case 0x31:
        player_pull_buried(taskWork, player);
        return 1;
    case 0x3C:
        taskWork->mode = 0x3C;
        if (player->spd.x < player->p.jog_speed) {
            player->m.reqaction = 0xA2;
        } else {
            player->m.reqaction = 0xA3;
        }
        player->m.nextaction = 0;
        taskWork->flag |= 0x400;
        ClearPlayerVelocities(motionWork, player);
        CreateDelayedPlayerSound(0x2008, 0x12);
        voice_play_priority_2(0x6C2);
        return 1;
    default:
        return 0;
    }
}
/** Starts Eggman's pickup action when the interaction target allows it. */
int eggman_test_pick_up(taskwk *entity, motionwk *work, playerwk *player)
{
    int flags;
    player_approach_touched(entity, work, player);
    if (player->m.nframe >= 5.0f) {
        flags = GetPlayerInteractionFlags(entity, player);
        if (flags) {
            switch (player_face_offer(entity, work, player)) {
            case 4:
                if (flags & 0x200) {
                    entity->mode = 0x15;
                    SE_Call(0x2004, 0, 0, 0);
                    player->htp = player->ttp;
                    player->htp->twp->flag |= 0x8000;
                    entity->flag |= 0x800;
                    entity->flag &= ~8;
                    voice_play_priority_2(0x6B6);
                    return 1;
                }
                break;
            }
        }
        player_stand(entity, work, player);
    }
    return 0;
}
/** Checks for an offered pull action and turns Eggman toward its object. */
s32 eggman_test_pull(taskwk *taskWork, motionwk *motionWork, playerwk *player)
{
    s16 previousAction;
    s16 currentAction;
    s32 releaseFlags;
    taskwk *heldWork;
    u32 heldFlags;

    player_approach_touched(taskWork, motionWork, player);
    previousAction = player->m.action;
    if ((previousAction == 0x46) && (player->m.nframe < player->m.plactptr[previousAction].racio) &&
        ((player_read_stick(taskWork, player, NULL, NULL) != 0) ||
         ((0.000030517578125f * (f32)rand()) < 0.1f))) {
        player->m.reqaction = 0x4F;
        player->m.nextaction = 0x23;
        return 0;
    }
    currentAction = player->m.action;
    if (currentAction == 0x4F) {
        if (!(taskWork->flag & 0x800)) {
            heldFlags = GetPlayerInteractionFlags(taskWork, player);
            if (heldFlags != 0) {
                switch (player_face_offer(taskWork, motionWork, player)) {
                case 4:
                    if (heldFlags & 0x1000) {
                        voice_play_priority_2(0x6B6);
                        SE_Call(0x2004, NULL, 0, 0);
                        player->htp = player->ttp;
                        heldWork = player->htp->twp;
                        heldWork->flag |= 0x8200;
                        player->htp->twp->id = 0xA;
                        taskWork->flag |= 0x800;
                        taskWork->flag &= 0xFFFFFFF7;
                        return 0;
                    }
                    break;
                }
            }
        } else if ((s32)GetPlayerInteractionFlags(taskWork, player) != 0) {
            return 0;
        }
        player_stand(taskWork, motionWork, player);
    } else if (currentAction == 0x23) {
        releaseFlags = GetPlayerInteractionFlags(taskWork, player);
        if ((releaseFlags != 0) && (releaseFlags & 0x200)) {
            taskWork->mode = 0x15;
            return 1;
        }
    }
    return 0;
}
/** Releases the carried object at the animation's release frame. */
s32 EggmanReleaseHeldObject(taskwk *taskWork, playerwk *player)
{
    NJS_VECTOR throwVelocity;
    CCL_GC_SEARCH_ENTRY *collisionCandidate;
    CCL_INFO *targetCollision;
    f32 candidateDistance;
    f32 closestDistance;
    s16 taskFlags;
    int requestedAction;
    taskwk *heldWork;
    taskwk *candidateWork;
    taskwk *closestWork;
    u16 collisionKind;

    if (player->player == 0) {
        collisionCandidate = ccl_player1_other_search_entries;
    } else {
        collisionCandidate = ccl_player2_other_search_entries;
    }
    if (player->htp == NULL) {
        taskFlags = taskWork->flag;
        if (taskFlags & 0x800) {
            taskWork->flag = taskFlags & 0xFFFFF7FF;
            return 1;
        }
    } else {
        requestedAction = (s16)player->m.reqaction;
        if ((((requestedAction == 0x31) && (player->m.nframe >= 3.0f)) ||
             ((requestedAction == 0x33) && (player->m.nframe >= 2.0f))) &&
            ((taskwk *)collisionCandidate->work != NULL)) {
            heldWork = player->htp->twp;
            if (heldWork != NULL) {
                heldWork->flag &= 0xFFFF7FFF;
                closestWork = collisionCandidate->work;
                closestDistance = collisionCandidate->distance;
                while ((candidateWork = collisionCandidate->work) != NULL) {
                    collisionKind = candidateWork->cwp->id;
                    if (((collisionKind == 2) || (collisionKind == 3)) &&
                        ((u8)candidateWork->id != 0xA)) {
                        candidateDistance = collisionCandidate->distance;
                        if (candidateDistance < closestDistance) {
                            closestDistance = candidateDistance;
                            closestWork = candidateWork;
                        }
                    }
                    ++collisionCandidate;
                }
                targetCollision = closestWork->cwp->info;
                throwVelocity.x =
                    (closestWork->pos.x + targetCollision->center.x) - taskWork->pos.x;
                throwVelocity.y =
                    (closestWork->pos.y + targetCollision->center.y) - taskWork->pos.y;
                throwVelocity.z =
                    (closestWork->pos.z + targetCollision->center.z) - taskWork->pos.z;
                throwVelocity.x =
                    sqrtf(throwVelocity.x * throwVelocity.x + throwVelocity.z * throwVelocity.z);
                throwVelocity.z = 0.0f;
                njUnitVector(&throwVelocity);
                throwVelocity.x *= 3.0f;
                throwVelocity.y *= 3.0f;
                PlayerVectorToWorld(taskWork, &throwVelocity);
                player->htp->mwp->spd = throwVelocity;
            }
            taskWork->flag &= 0xFFFFF7FF;
            player->htp = NULL;
            SE_Call(0x8007, NULL, 0, 0);
            voice_play_priority_2(0x6BA);
            return 1;
        }
        if (((requestedAction == 0x32) && (player->m.nframe >= 3.0f)) ||
            ((requestedAction == 0x34) && (player->m.nframe >= 2.0f))) {
            heldWork = player->htp->twp;
            if (heldWork != NULL) {
                heldWork->flag &= 0xFFFF7FFF;
                throwVelocity.x = 2.0f;
                throwVelocity.y = 0.8f;
                throwVelocity.z = 0.0f;
                PlayerVectorToWorld(taskWork, &throwVelocity);
                player->htp->mwp->spd = throwVelocity;
            }
            taskWork->flag &= 0xFFFFF7FF;
            player->htp = NULL;
            SE_Call(0x8007, NULL, 0, 0);
            voice_play_priority_2(0x6BA);
            return 1;
        }
        if ((requestedAction == 0x35) && (player->m.nframe <= 5.0f)) {
            heldWork = player->htp->twp;
            if (heldWork != NULL) {
                heldWork->flag &= 0xFFFF7FFF;
                PushPlayerOutsideObject(taskWork, heldWork, player);
            }
            taskWork->flag &= 0xFFFFF7FF;
            player->htp = NULL;
            voice_play_priority_2(0x6B8);
            return 1;
        }
    }
    return 0;
}
/** Chooses a target from collision contacts and aims Eggman's throw toward it. */
s32 EggmanThrowHeldObjectAtTarget(task *playerTask, taskwk *taskWork, motionwk *motionWork,
                                  playerwk *player)
{
    NJS_VECTOR throwVelocity;
    CCL_INFO *targetCollision;
    motionwk *aimedHeldMotion;
    motionwk *fallbackHeldMotion;
    s16 taskFlags;
    task *targetTask;
    taskwk *aimedHeldWork;
    taskwk *targetWork;
    taskwk *fallbackHeldWork;

    if ((task *)player->htp == NULL) {
        taskFlags = taskWork->flag;
        if (taskFlags & 0x800) {
            taskWork->flag = taskFlags & 0xFFFFF7FF;
            return 1;
        }
    } else {
        if (((s16)player->m.reqaction == 0x49) && (player->m.nframe >= 7.0f)) {
            targetTask = CCL_SearchHitKindTask(playerTask, 1U);
            if (targetTask != NULL) {
                aimedHeldWork = player->htp->twp;
                if (aimedHeldWork != NULL) {
                    aimedHeldWork->flag &= 0xFFFF7FFF;
                    targetWork = targetTask->twp;
                    targetCollision = targetWork->cwp->info;
                    throwVelocity.x =
                        (targetWork->pos.x + targetCollision->center.x) - aimedHeldWork->pos.x;
                    throwVelocity.y =
                        (targetWork->pos.y + targetCollision->center.y) - aimedHeldWork->pos.y;
                    throwVelocity.z =
                        (targetWork->pos.z + targetCollision->center.z) - aimedHeldWork->pos.z;
                    throwVelocity.x = sqrtf(throwVelocity.x * throwVelocity.x +
                                            throwVelocity.z * throwVelocity.z);
                    throwVelocity.z = 0.0f;
                    njUnitVector(&throwVelocity);
                    throwVelocity.x *= 3.0f;
                    throwVelocity.y *= 3.0f;
                    PlayerVectorToWorld(taskWork, &throwVelocity);
                    aimedHeldMotion = player->htp->mwp;
                    aimedHeldMotion->spd = throwVelocity;
                }
                taskWork->flag &= 0xFFFFF7FF;
                player->htp = NULL;
                SE_Call(0x8007, NULL, 0, 0);
                voice_play_priority_2(0x6BA);
                return 1;
            }
        }
        if (((s16)player->m.reqaction == 0x49) && (player->m.nframe >= 7.0f)) {
            fallbackHeldWork = player->htp->twp;
            if (fallbackHeldWork != NULL) {
                fallbackHeldWork->flag &= 0xFFFF7FFF;
                throwVelocity.x = 2.0f;
                throwVelocity.y = 0.8f;
                throwVelocity.z = 0.0f;
                PlayerVectorToWorld(taskWork, &throwVelocity);
                fallbackHeldMotion = player->htp->mwp;
                fallbackHeldMotion->spd = throwVelocity;
            }
            taskWork->flag &= 0xFFFFF7FF;
            player->htp = NULL;
            SE_Call(0x8007, NULL, 0, 0);
            voice_play_priority_2(0x6BA);
            return 1;
        }
    }
    return 0;
}
/** Keeps the held object aligned to Eggman's animated attachment point. */
void eggman_place_held(taskwk *entity, playerwk *player)
{
    taskwk *held;
    NJS_VECTOR position;
    NJS_VECTOR direction;
    s16 animation;
    if (player->htp && (GetPlayerInteractionFlags(entity, player) & 0x200)) {
        animation = EGGMAN_SIGNED_HALFWORD(player->m.reqaction);
        held = player->htp->twp;
        if (animation == 0x31 || (u16)(animation - 0x32) <= 2 || animation == 0x49) {
            position.x = 2.5f * player->righthand_inv.x + player->righthand_pos.x;
            position.y = 2.5f * player->righthand_inv.y + player->righthand_pos.y;
            position.z = 2.5f * player->righthand_inv.z + player->righthand_pos.z;
            position.x += 1.2f * player->righthand_vec.x;
            position.y += 1.2f * player->righthand_vec.y;
            position.z += 1.2f * player->righthand_vec.z;
        } else {
            position.x = 0.5f * (player->righthand_pos.x + player->lefthand_pos.x);
            position.y = 0.5f * (player->righthand_pos.y + player->lefthand_pos.y);
            position.z = 0.5f * (player->righthand_pos.z + player->lefthand_pos.z);
            direction.x = player->righthand_vec.x + player->lefthand_vec.x;
            direction.y = player->righthand_vec.y + player->lefthand_vec.y;
            direction.z = player->righthand_vec.z + player->lefthand_vec.z;
            if (njScalor(&direction) == 0.0f)
                direction.x = direction.y = direction.z = 0.0f;
            else
                njUnitVector(&direction);
            position.x += 1.2f * direction.x;
            position.y += 1.2f * direction.y;
            position.z += 1.2f * direction.z;
        }
        held->pos = position;
    }
}
/** Updates body damage and enables the hand or foot hitbox for Eggman's on-foot attack. */
void eggman_set_shapes(taskwk *work, playerwk *player)
{
    unsigned int damage;
    unsigned int response;
    CCL_INFO *info;
    u8 *damageByte;
    if (!work->cwp)
        return;

    work->cwp->info[0].a = 2.7f;
    damageByte = (u8 *)&work->cwp->info[0].damage;
    *damageByte = *damageByte & ~3;
    damageByte = (u8 *)&work->cwp->info[0].damage;
    *damageByte = *damageByte & ~12;
    work->cwp->info[3].attr |= 0x10;
    work->cwp->info[4].attr |= 0x10;

    info = work->cwp->info;
    if (player->item & 0x8000) {
        damage = 3;
        response = 3;
    } else if (work->flag & 0x100) {
        damage = 1;
        response = 1;
    } else {
        damage = 0;
        response = 0;
    }
    info[0].damage = ((u8)info[0].damage & ~3) | (damage & 3);
    info[2].damage = ((u8)info[2].damage & ~3) | (damage & 3);
    info[1].damage = ((u8)info[1].damage & ~3) | (damage & 3);
    info[0].damage = ((u8)info[0].damage & ~12) | ((response & 3) << 2);
    info[2].damage = ((u8)info[2].damage & ~12) | ((response & 3) << 2);
    info[1].damage = ((u8)info[1].damage & ~12) | ((response & 3) << 2);

    if (work->mode == 60) {
        if (player->m.action == 162) {
            work->cwp->info[3].attr &= ~0x10;
            work->cwp->info[3].center = player->righthand_pos;
        } else {
            work->cwp->info[4].attr &= ~0x10;
            work->cwp->info[4].center = player->rightfoot_pos;
        }
    }
}

const char eggmanModelArchiveFilename[] = {ASSET_eggmanModelArchiveFilename};
const char eggmanMotionArchiveFilename[] = {ASSET_eggmanMotionArchiveFilename};

playerwk *eggmanDisplayPlayerWork;

EggmanPoseStorage eggman_pose_storage;
NJS_VECTOR eggmanMotionCallbackVector;
