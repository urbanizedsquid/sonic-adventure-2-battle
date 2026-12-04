/** Lost Colony fog volumes that respond to the player's camera. */
#include <sa2b_types.h>
#include <samt/ninja/njmatrix.h>
#include <samt/sonic/camera.h>
#include <samt/sonic/task.h>

extern const camposwk *pCameraLocations[];
extern f32 lost_colony_stage_fog_blend_state_counter;

s32 CheckRangeOut(task *tp);
f32 fabsf(f32 value);
void ObjectFogcolDest(task *tp);
void ObjectFogcolExec(task *tp);
void ObjectFogcolDisp(task *tp);

void ObjectFogcol(task *tp)
{
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp)) {
        tp->disp = ObjectFogcolDisp;
        tp->exec = ObjectFogcolExec;
        tp->dest = ObjectFogcolDest;
        work->mode = 0;
        tp->work.l = work->ang.x & 0xFFF;
        if (tp->work.l < 1)
            tp->work.l = 1;
    }
}




void ObjectFogcolDest(task *tp)
{
}


/** Builds up a fog contribution while the camera stays inside the volume and clears it at the boundary. */
void ObjectFogcolExec(task *tp)
{
    taskwk *work = tp->twp;
    NJS_VECTOR local;

    if (!CheckRangeOut(tp)) {
        njPushMatrixEx();
        njUnitMatrix(0);
        njRotateY(0, -work->ang.y);
        njTranslate(0, -work->pos.x, -work->pos.y, -work->pos.z);
        njCalcPoint(0, &pCameraLocations[0]->pos, &local);
        njPopMatrixEx();

        if (fabsf(local.x) < work->scl.x && fabsf(local.z) < work->scl.z &&
            fabsf(local.y) < work->scl.y) {
            if (work->wtimer < tp->work.l)
                ++work->wtimer;
        } else {
            work->wtimer = 0;
        }
        lost_colony_stage_fog_blend_state_counter += (float)work->wtimer / (float)tp->work.l;
    }
}

void ObjectFogcolDisp(task *tp)
{
}
