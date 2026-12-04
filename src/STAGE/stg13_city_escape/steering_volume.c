/** City Escape placement that helps steer players through a guided part of the course. */
/* Steering assistance for players inside the placement volume. */
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/task/motionwk.h>
#include <samt/sonic/player.h>
#include <samt/sonic/misc.h>
#include <samt/ninja/njmatrix.h>

s32 CheckRangeOut(task *);
s32 player_read_stick(taskwk *, playerwk *, Angle *, f32 *);
f32 fabsf(f32);
f32 atan2f(f32, f32);

void ObjectGuidanceDisp(task *tp)
{
}

/** Aligns players with the configured heading while they are in the volume and eligible to be steered. */
void ObjectGuidanceExec(task *tp)
{
    taskwk *work = tp->twp;
    f32 x;
    f32 y;
    f32 z;
    int i;
    int mode;
    int angle;
    NJS_POINT3 point;

    if (CheckRangeOut(tp)) {
        FreeTask(tp);
        return;
    }
    x = 2.0f * (f32)(work->ang.x & 255);
    y = 2.0f * (f32)(work->ang.y & 255);
    z = 2.0f * (f32)(work->ang.z & 255);
    njPushMatrixEx();
    njUnitMatrix(NULL);
    njRotateY(NULL, -work->ang.y);
    njTranslate(NULL, -work->pos.x, -work->pos.y, -work->pos.z);
    for (i = 0; i < 2; i++) {
        if (!playertwp[i])
            continue;
        njCalcPoint(NULL, &playertwp[i]->pos, &point);
        if (fabsf(point.x) > x || fabsf(point.y) > y || fabsf(point.z) > z)
            continue;
        mode = playertwp[i]->mode;
        if (mode < 76 || mode > 82)
            continue;
        angle = (int)(10430.38043493439 * atan2f(work->pos.z + work->scl.z - playertwp[i]->pos.z,
                                                 work->pos.x + work->scl.x - playertwp[i]->pos.x));
        {
            int state = player_read_stick(playertwp[i], playerpwp[i], NULL, NULL);
            if (mode == 82 || (!state && fabsf(playerpwp[i]->spd.x) < 2.0f)) {
                playermwp[i]->ang_aim.y = playertwp[i]->ang.y = AdjustAngle(playertwp[i]->ang.y, angle, 0xC00);
            }
        }
        if (DiffAngle(angle, playertwp[i]->ang.y) < 0x1800) {
            if (playerpwp[i]->spd.x < 1.2f)
                playerpwp[i]->spd.x += 0.1f;
        }
    }
    njPopMatrixEx();
}

void ObjectGuidance(task *tp)
{
    tp->exec = ObjectGuidanceExec;
    tp->disp = ObjectGuidanceDisp;
}

