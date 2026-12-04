#include "common/activation_field.h"

void ActivationGCInitialize(task *task)
{
    taskwk *work = task->twp;
    if (task->ocp && (s8)GetSetObjectUserFlag(task))
        work->mode = 2;
    if (work->mode != 2 && CheckRangeOut(task))
        return;
    task->mwp = syCalloc(1, 20);
    if (ACTIVATION_WORK(task)) {
        if (work->mode == 2) {
            ACTIVATION_WORK(task)->radius = ActivationGCRadiusBase;
            ACTIVATION_WORK(task)->progress = 1.0f;
        }
        task->disp = 0;
        task->exec = ActivationGCExecutor;
        task->dest = ActivationGCDestroy;
        ACTIVATION_WORK(task)->effect0 = 0;
        ACTIVATION_WORK(task)->effect1 = 0;
        work->btimer = 0;
        ACTIVATION_WORK(task)->player0 = -1;
        ACTIVATION_WORK(task)->player1 = -1;
    }
}

void ActivationGCDestroy(task *task)
{
    if (ACTIVATION_WORK(task)->player0 >= 0 && playertwp[ACTIVATION_WORK(task)->player0]) {
        playertwp[ACTIVATION_WORK(task)->player0]->scl.x = 1.0f;
        playertwp[ACTIVATION_WORK(task)->player0]->scl.y = 1.0f;
        playertwp[ACTIVATION_WORK(task)->player0]->scl.z = 1.0f;
    }
    if (ACTIVATION_WORK(task)->player1 >= 0 && playertwp[ACTIVATION_WORK(task)->player1]) {
        playertwp[ACTIVATION_WORK(task)->player1]->scl.x = 1.0f;
        playertwp[ACTIVATION_WORK(task)->player1]->scl.y = 1.0f;
        playertwp[ACTIVATION_WORK(task)->player1]->scl.z = 1.0f;
    }
    if (ACTIVATION_WORK(task)->effect0)
        DestroyTask(ACTIVATION_WORK(task)->effect0);
    if (ACTIVATION_WORK(task)->effect1)
        DestroyTask(ACTIVATION_WORK(task)->effect1);
    syFree(ACTIVATION_WORK(task));
    task->mwp = 0;
}

void ActivationGCExecutor(task *tp)
{
    f32 *endpointZ;
    f32 *endpointY;
    taskwk *twp;
    NJS_POINT3 queriedPosition;
    twp = tp->twp;
    if (twp->mode == 0 && CheckRangeOut(tp))
        return;
    switch (twp->mode) {
    case 0:
        if (InteractionGCGetState((twp->ang.x & 0xF) % 8) != 1)
            return;
        if (!InteractionGCGetPosition((twp->ang.x & 0xF) % 8, &queriedPosition))
            return;
        ACTIVATION_WORK(tp)->progress = 0.0f;
        ACTIVATION_WORK(tp)->radius = 0.0f;
        twp->mode = 1;
        if (tp->ocp)
            SetConditionFlag(tp, 1);
        break;
    case 1:
        ACTIVATION_WORK(tp)->progress += 0.0125f;
        ACTIVATION_WORK(tp)->radius += ActivationGCRadiusBase / 80.0f;
        if (ACTIVATION_WORK(tp)->progress > 1.0f) {
            ACTIVATION_WORK(tp)->progress = 1.0f;
            ACTIVATION_WORK(tp)->radius = ActivationGCRadiusBase;
            twp->mode = 2;
        }
        SE_CallV2_Timer(0x101F, twp, 1, 0, 30, &twp->pos);
        if (ACTIVATION_WORK(tp)->effect0) {
            ACTIVATION_WORK(tp)->effect0->fwp_float =
                ACTIVATION_WORK(tp)->radius * ActivationGCRadiusFactor;
            ACTIVATION_WORK(tp)->effect0->awp_value =
                ActivationGCWidth * (ACTIVATION_WORK(tp)->radius / ActivationGCRadiusBase);
            ACTIVATION_WORK(tp)->effect0->work.f = ACTIVATION_WORK(tp)->progress;
        } else {
            ActivationGCCreateEffect(&twp->pos,
                                     ACTIVATION_WORK(tp)->radius * ActivationGCRadiusFactor, 0xFE,
                                     0, ActivationGCWidth, &ACTIVATION_WORK(tp)->effect0);
        }
        if (ACTIVATION_WORK(tp)->effect1) {
            ACTIVATION_WORK(tp)->effect1->fwp_float =
                ACTIVATION_WORK(tp)->radius * ActivationGCRadiusFactor;
            ACTIVATION_WORK(tp)->effect1->awp_value =
                ActivationGCWidth * (ACTIVATION_WORK(tp)->radius / ActivationGCRadiusBase);
            ACTIVATION_WORK(tp)->effect1->work.f = ACTIVATION_WORK(tp)->progress;
        } else {
            task *effect = ActivationGCCreateEffect(
                &twp->scl, ACTIVATION_WORK(tp)->radius * ActivationGCRadiusFactor, 0xFE, 1,
                ActivationGCWidth, &ACTIVATION_WORK(tp)->effect1);
            if (effect)
                effect->twp->smode = 1;
        }
        break;
    case 2:
        if (ACTIVATION_WORK(tp)->effect0) {
            ACTIVATION_WORK(tp)->effect0->fwp_float =
                ACTIVATION_WORK(tp)->radius * ActivationGCRadiusFactor;
            ACTIVATION_WORK(tp)->effect0->awp_value =
                ActivationGCWidth * (ACTIVATION_WORK(tp)->radius / ActivationGCRadiusBase);
            ACTIVATION_WORK(tp)->effect0->work.f = ACTIVATION_WORK(tp)->progress;
        } else {
            ActivationGCCreateEffect(&twp->pos,
                                     ACTIVATION_WORK(tp)->radius * ActivationGCRadiusFactor, 0xFE,
                                     0, ActivationGCWidth, &ACTIVATION_WORK(tp)->effect0);
        }
        if (ACTIVATION_WORK(tp)->effect1) {
            ACTIVATION_WORK(tp)->effect1->fwp_float =
                ACTIVATION_WORK(tp)->radius * ActivationGCRadiusFactor;
            ACTIVATION_WORK(tp)->effect1->awp_value =
                ActivationGCWidth * (ACTIVATION_WORK(tp)->radius / ActivationGCRadiusBase);
            ACTIVATION_WORK(tp)->effect1->work.f = ACTIVATION_WORK(tp)->progress;
        } else {
            task *effect = ActivationGCCreateEffect(
                &twp->scl, ACTIVATION_WORK(tp)->radius * ActivationGCRadiusFactor, 0xFE, 1,
                ActivationGCWidth, &ACTIVATION_WORK(tp)->effect1);
            if (effect)
                effect->twp->smode = 1;
        }
        {
            s32 player = EitherPlayerWithinSphere(&twp->pos, 1.5f * ActivationGCRadiusBase);
            if (player) {
                if (twp->btimer == 0 && ACTIVATION_WORK(tp)->player0 < 0) {
                    ACTIVATION_WORK(tp)->player0 = player - 1;
                    twp->wtimer = 0;
                    SetInputP(ACTIVATION_WORK(tp)->player0, 9, 15);
                    twp->smode = 0;
                }
                twp->btimer = 60;
            }
        }
        {
            s32 player = EitherPlayerWithinSphere(&twp->scl, 1.5f * ActivationGCRadiusBase);
            if (player) {
                if (twp->btimer == 0 && ACTIVATION_WORK(tp)->player1 < 0) {
                    ACTIVATION_WORK(tp)->player1 = player - 1;
                    twp->wtimer = 0;
                    twp->smode = 0;
                    SetInputP(ACTIVATION_WORK(tp)->player1, 9, 15);
                }
                twp->btimer = 60;
            }
        }
        if (ACTIVATION_WORK(tp)->player0 >= 0) {
            if (ACTIVATION_CANCEL == 1 || playertwp[ACTIVATION_WORK(tp)->player0]->mode == 15 ||
                (playerpwp[ACTIVATION_WORK(tp)->player0]->item & 0x4000)) {
                playertwp[ACTIVATION_WORK(tp)->player0]->scl.x = 1.0f;
                playertwp[ACTIVATION_WORK(tp)->player0]->scl.y = 1.0f;
                playertwp[ACTIVATION_WORK(tp)->player0]->scl.z = 1.0f;
                SetInputP(ACTIVATION_WORK(tp)->player0, 15, 0);
                ACTIVATION_WORK(tp)->player0 = -1;
            } else if (twp->smode) {
                f32 zero = 0.0f;
                f32 scale = playertwp[ACTIVATION_WORK(tp)->player0]->scl.x;
                if (scale < 1.0f) {
                    twp->wtimer += (s32)(182.04445f * (3.0f * (1.0f - scale)));
                    scale += 0.008333334f;
                    if (scale > 1.0f)
                        scale = 1.0f;
                    playertwp[ACTIVATION_WORK(tp)->player0]->ang.y =
                        pCameraLocations[CurrentCameraNumber]->ang.y;
                    playertwp[ACTIVATION_WORK(tp)->player0]->ang.x = twp->wtimer;
                    playertwp[ACTIVATION_WORK(tp)->player0]->ang.z = twp->wtimer;
                    SetPlayerPositionWithHistory(ACTIVATION_WORK(tp)->player0, twp->scl.x + zero,
                                                 twp->scl.y + zero, twp->scl.z + zero);
                    playertwp[ACTIVATION_WORK(tp)->player0]->scl.x = scale;
                    playertwp[ACTIVATION_WORK(tp)->player0]->scl.y = scale;
                    playertwp[ACTIVATION_WORK(tp)->player0]->scl.z = scale;
                    SE_CallV2_Timer(0x1018, twp, 1, 0, 30, &twp->scl);
                } else {
                    SetPlayerPositionWithHistory(ACTIVATION_WORK(tp)->player0, twp->scl.x + zero,
                                                 twp->scl.y + zero, twp->scl.z + zero);
                    playertwp[ACTIVATION_WORK(tp)->player0]->scl.x = scale;
                    playertwp[ACTIVATION_WORK(tp)->player0]->scl.y = scale;
                    playertwp[ACTIVATION_WORK(tp)->player0]->scl.z = scale;
                    SetInputP(ACTIVATION_WORK(tp)->player0, 15, 0);
                    ACTIVATION_WORK(tp)->player0 = -1;
                }
            } else {
                ActivationMovement movement;
                NJS_VECTOR offset;
                twp->wtimer += 0x222;
                offset.x = -twp->pos.x + playertwp[ACTIVATION_WORK(tp)->player0]->pos.x;
                offset.y = -twp->pos.y + playertwp[ACTIVATION_WORK(tp)->player0]->pos.y;
                offset.z = -twp->pos.z + playertwp[ACTIVATION_WORK(tp)->player0]->pos.z;
                offset.x *= 0.96f;
                offset.y *= 0.96f;
                offset.z *= 0.96f;
                movement.distance = njScalor(&offset);
                playertwp[ACTIVATION_WORK(tp)->player0]->ang.y =
                    pCameraLocations[CurrentCameraNumber]->ang.y;
                playertwp[ACTIVATION_WORK(tp)->player0]->ang.x = twp->wtimer;
                playertwp[ACTIVATION_WORK(tp)->player0]->ang.z = twp->wtimer;
                if (movement.distance < 0.5f) {
                    twp->smode = 1;
                    twp->wtimer = 0;
                } else {
                    if (movement.distance < ActivationGCRadiusBase) {
                        f32 scale = movement.distance / ActivationGCRadiusBase;
                        playertwp[ACTIVATION_WORK(tp)->player0]->scl.x = scale;
                        playertwp[ACTIVATION_WORK(tp)->player0]->scl.y = scale;
                        playertwp[ACTIVATION_WORK(tp)->player0]->scl.z = scale;
                    }
                    SetPlayerPositionWithHistory(ACTIVATION_WORK(tp)->player0,
                                                 (movement.position.x = offset.x + twp->pos.x),
                                                 (movement.position.y = twp->pos.y + offset.y),
                                                 (movement.position.z = twp->pos.z + offset.z));
                    SE_CallV2_Timer(0x1017, twp, 1, 0, 30, &twp->pos);
                }
            }
        }
        if (ACTIVATION_WORK(tp)->player1 >= 0) {
            if (ACTIVATION_CANCEL == 1 || playertwp[ACTIVATION_WORK(tp)->player1]->mode == 15 ||
                (playerpwp[ACTIVATION_WORK(tp)->player1]->item & 0x4000)) {
                playertwp[ACTIVATION_WORK(tp)->player1]->scl.x = 1.0f;
                playertwp[ACTIVATION_WORK(tp)->player1]->scl.y = 1.0f;
                playertwp[ACTIVATION_WORK(tp)->player1]->scl.z = 1.0f;
                SetInputP(ACTIVATION_WORK(tp)->player1, 15, 0);
                ACTIVATION_WORK(tp)->player1 = -1;
            } else if (twp->smode) {
                f32 zero = 0.0f;
                f32 scale = playertwp[ACTIVATION_WORK(tp)->player1]->scl.x;
                if (scale < 1.0f) {
                    twp->wtimer += (s32)(182.04445f * (3.0f * (1.0f - scale)));
                    scale += 0.008333334f;
                    if (scale > 1.0f)
                        scale = 1.0f;
                    playertwp[ACTIVATION_WORK(tp)->player1]->ang.y =
                        pCameraLocations[CurrentCameraNumber]->ang.y;
                    playertwp[ACTIVATION_WORK(tp)->player1]->ang.x = twp->wtimer;
                    playertwp[ACTIVATION_WORK(tp)->player1]->ang.z = twp->wtimer;
                    SetPlayerPositionWithHistory(ACTIVATION_WORK(tp)->player1, twp->pos.x + zero,
                                                 twp->pos.y + zero, twp->pos.z + zero);
                    playertwp[ACTIVATION_WORK(tp)->player1]->scl.x = scale;
                    playertwp[ACTIVATION_WORK(tp)->player1]->scl.y = scale;
                    playertwp[ACTIVATION_WORK(tp)->player1]->scl.z = scale;
                    SE_CallV2_Timer(0x1018, twp, 1, 0, 30, &twp->pos);
                } else {
                    SetPlayerPositionWithHistory(ACTIVATION_WORK(tp)->player1, twp->pos.x + zero,
                                                 twp->pos.y + zero, twp->pos.z + zero);
                    playertwp[ACTIVATION_WORK(tp)->player1]->scl.x = scale;
                    playertwp[ACTIVATION_WORK(tp)->player1]->scl.y = scale;
                    playertwp[ACTIVATION_WORK(tp)->player1]->scl.z = scale;
                    SetInputP(ACTIVATION_WORK(tp)->player1, 15, 0);
                    ACTIVATION_WORK(tp)->player1 = -1;
                }
            } else {
                ActivationMovement movement;
                NJS_VECTOR offset;
                twp->wtimer += 0x222;
                offset.x = -twp->scl.x + playertwp[ACTIVATION_WORK(tp)->player1]->pos.x;
                offset.y =
                    -*(endpointY = &twp->scl.y) + playertwp[ACTIVATION_WORK(tp)->player1]->pos.y;
                offset.z =
                    -*(endpointZ = &twp->scl.z) + playertwp[ACTIVATION_WORK(tp)->player1]->pos.z;
                offset.x *= 0.96f;
                offset.y *= 0.96f;
                offset.z *= 0.96f;
                movement.distance = njScalor(&offset);
                playertwp[ACTIVATION_WORK(tp)->player1]->ang.y =
                    pCameraLocations[CurrentCameraNumber]->ang.y;
                playertwp[ACTIVATION_WORK(tp)->player1]->ang.x = twp->wtimer;
                playertwp[ACTIVATION_WORK(tp)->player1]->ang.z = twp->wtimer;
                if (movement.distance < 0.5f) {
                    twp->smode = 1;
                } else {
                    if (movement.distance < ActivationGCRadiusBase) {
                        f32 scale = movement.distance / ActivationGCRadiusBase;
                        playertwp[ACTIVATION_WORK(tp)->player1]->scl.x = scale;
                        playertwp[ACTIVATION_WORK(tp)->player1]->scl.y = scale;
                        playertwp[ACTIVATION_WORK(tp)->player1]->scl.z = scale;
                    }
                    SetPlayerPositionWithHistory(ACTIVATION_WORK(tp)->player1,
                                                 (movement.position.x = offset.x + twp->scl.x),
                                                 (movement.position.y = *endpointY + offset.y),
                                                 (movement.position.z = *endpointZ + offset.z));
                    SE_CallV2_Timer(0x1017, twp, 1, 0, 30, &twp->scl);
                }
            }
        }
        if (ACTIVATION_WORK(tp)->player0 < 0 && ACTIVATION_WORK(tp)->player1 < 0 && twp->btimer)
            --twp->btimer;
        break;
    }
}
