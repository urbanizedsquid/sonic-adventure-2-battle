#include <samt/core.h>
#include <samt/sonic/task.h>

void ObjectBcolDestructor(task *tp)
/* The original callback retains this local. */
{
    taskwk * work = tp->twp; /* The original callback retains this local. */
}


#include "common/player_input_trigger.h"
// Send a one-shot input to the player inside the sphere and update the optional controller.
// Literal-tail geometry is qualified separately for each wrapper.
void PlayerInputTriggerUpdate(task *tp)
{
    taskwk *work = tp->twp;
    s32 player;
    u8 pad[8]; // stack padding

    if (!CheckRangeOut(tp) && work->mode == 0) {
        player = EitherPlayerWithinSphere(&work->pos, 10.0f + work->scl.x);
        if (player) {
            if (work->ang.x & 1) {
                work->mode = 1;
                SetInputP(player - 1, 34, 0);
                if (tp->ocp)
                    DeadOut(tp);
                else
                    FreeTask(tp);
            } else {
                work->mode = 1;
                SetInputP(player - 1, 15, 0);
            }
            if (PlayerInputTriggerController &&
                PlayerInputTriggerController->twp->mode != 6 &&
                (work->ang.x & 1)) {
                PlayerInputTriggerController->twp->mode = 6;
                PlayerInputTriggerController->twp->wtimer = 0;
            }
        }
    }
}

#include <samt/core.h>
#include <samt/sonic/task.h>

extern int32_t CheckRangeOut(task *);
extern void PlayerInputTriggerUpdate(task *);
extern void ObjectBcolDestructor(task *);

void ObjectBcol(task *tp)
{
    taskwk *twp = tp->twp; /* stack padding: retained unused Original local. */
    if (!CheckRangeOut(tp)) {
        tp->exec = PlayerInputTriggerUpdate;
        tp->dest = ObjectBcolDestructor;
    }
}
