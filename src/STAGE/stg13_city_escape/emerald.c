/** City Escape collectible bindings, including emerald drops carried by enemies. */
#include "assets/stg13D/emerald.inc"
#include <common/emerald_types.h>
#include <MAIN/treasure_collect_api.h>

extern CCL_INFO EmeraldPickupCollision[1];

const float city_escape_emerald_parameters[2] = {
ASSET_city_escape_emerald_parameters
};

void EmeraldEnemyPickupInit(task *tp)
{
    taskwk *work = tp->twp;

    CCL_Init(tp, EmeraldPickupCollision, 1, CID_ITEM);
    // DEV: The original writes through collision work even if CCL_Init fails.
    work->cwp->info->a = city_escape_emerald_parameters[0];
    work->cwp->colli_range = city_escape_emerald_parameters[0];
    switch (hunt_find_piece(10, (u8)work->ang.x, NULL)) {
    case 1:
        work->smode = 2;
        break;
    case 2:
        work->smode = 0;
        break;
    default:
        FreeTask(tp);
        break;
    }
}

/* Emerald pickup callbacks and drawing resources for this stage. */

/* Lost Colony owns its model bank and its original pickup lifecycle. */




#include <common/emerald_types.h>
#include <MAIN/treasure_collect_api.h>
#include <samt/sonic/player.h>

extern EmeraldRenderStyle EmeraldStyle;
task *CCL_IsHitPlayer(task *);
void EmeraldDrawYaw(NJS_POINT3 *, Angle, s32);
void EmeraldDrawRotated(NJS_POINT3 *, Angle3 *, s32);

// Award the piece on player contact and keep the pickup spinning until then.
void EmeraldEnemyPickupExec(task *tp)
{
    taskwk *work = tp->twp;
    task *player = CCL_IsHitPlayer(tp);

    if (player) {
        hunt_take_piece(10, work->ang.x & 255, IsThisTaskPlayer(player), &work->pos);
        FreeTask(tp);
    } else {
        CCL_Entry(tp);
        tp->work.l += EmeraldStyle.angularVelocity;
    }
}


void EmeraldEnemyPickupDispSort(task *tp)
{
    taskwk *work = tp->twp;
    EmeraldDrawYaw(&work->pos, tp->work.l, work->smode);
}




void EmeraldEnemyPickupDestructor(task * tp)
{
}
// Choose the model by piece kind and use the parent's pitch and roll for the attached variant.
void EmeraldFinalPickupDispSort(task *tp)
{
    taskwk *work = tp->twp;
    int model;
    int kind;
    int variant;
    int mode;
    int rotation;
    Angle3 angles;
    kind = work->ang.x & 255;
    switch (kind) {
    case 0: model = 2;
    break;
    case 1: model = 0;
    break;
    case 2:
    default: model = 1;
    break;
    }
    variant = work->smode;
    if (variant == 2 && work->mode != 5) {
        mode = work->mode;
        if (mode == 4 && tp->ptp && work->btimer == 255) {
            Angle3 *parent_angles = &tp->ptp->twp->ang;
            angles.x = parent_angles->x;

            rotation = tp->work.l;
            angles.y = rotation;
            angles.z = parent_angles->z;

            EmeraldDrawRotated(&work->pos, &angles, model);
        } else {
            EmeraldDrawYaw(&work->pos, tp->work.l, model);
        }
    }
}


void PickupTaskNoOp(task *tp)
{
}
