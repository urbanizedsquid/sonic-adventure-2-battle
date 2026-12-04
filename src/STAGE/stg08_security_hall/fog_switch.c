/** Security Hall fog volumes and their placement models. */
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/ninja/njmatrix.h>

extern task *security_hall_stage_setup_task;
f32 fabsf(f32);

s32 CheckRangeOut(task *tp);
void ObjectFogswDest(task *tp);
void ObjectFogswExec(task *tp);

void ObjectFogsw(task *tp)
{
    if (!CheckRangeOut(tp)) {
        tp->exec = ObjectFogswExec;
        tp->dest = ObjectFogswDest;
    }
}

void ObjectFogswDest(task *tp)
{
    if (security_hall_stage_setup_task != NULL)
        security_hall_stage_setup_task->twp->smode &= ~1;
}

/* The caller passes the player position. The volume test reads player 0 again after the transform. */
s32 IsInsideFogSwitch(taskwk *work, const NJS_POINT3 *playerPosition)
{
    NJS_POINT3 local;

    njPushMatrixEx();
    njUnitMatrix(NULL);
    njRotateY(NULL, (Angle)(0u - (u32)work->ang.y));
    njTranslate(NULL, -work->pos.x, -work->pos.y, -work->pos.z);
    njCalcPoint(NULL, &playertwp[0]->pos, &local);
    njPopMatrix(1);
    if (fabsf(local.x) < work->scl.x && fabsf(local.z) < work->scl.z &&
        fabsf(local.y) < work->scl.y)
        return 1;
    return 0;
}

/** Sets the background fog flag while the player is inside this volume. */
void ObjectFogswExec(task *tp)
{
    taskwk *work = tp->twp;

    if (!CheckRangeOut(tp)) {
        if (IsInsideFogSwitch(work, &playertwp[0]->pos)) {
            if (security_hall_stage_setup_task != NULL) {
                taskwk *fog = security_hall_stage_setup_task->twp;
                fog->smode |= 1;
            }
        } else if (security_hall_stage_setup_task != NULL) {
            taskwk *fog = security_hall_stage_setup_task->twp;
            fog->smode &= ~1;
        }
    }
}

#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/sound.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>

extern NJS_TEXLIST security_hall_ginja_geometry_texture_list_6;
extern GJS_OBJECT security_hall_ginja_geometry_object_6;
/* This retail data symbol begins with the prop's angular speed. */
extern Angle security_hall_ginja_geometry_angles;

s32 CheckRangeOut(task *tp);
void late_DrawModel(GJS_MODEL *model);
void ObjectFunDest(task *tp);
void ObjectFunExec(task *tp);
void ObjectFunDisp(task *tp);

void ObjectFun(task *tp)
{
    if (CheckRangeOut(tp))
        return;
    tp->disp = ObjectFunDisp;
    tp->exec = ObjectFunExec;
    tp->dest = ObjectFunDest;
}



void ObjectFunDest(task *tp)
{
}


void ObjectFunExec(task *tp)
{
    taskwk *work = tp->twp;

    if (!CheckRangeOut(tp)) {
        work->wtimer += security_hall_ginja_geometry_angles;
        SE_CallV2_Timer(5, work, 1, 0, 10, &work->pos);
    }
}

void ObjectFunDisp(task *tp)
{
    taskwk *work = tp->twp;

    njSetTexture(&security_hall_ginja_geometry_texture_list_6);
    njPushMatrix(NULL);
    njTranslateV(NULL, &work->pos);
    njRotateY(NULL, (Angle)((u32)work->ang.y + work->wtimer));
    late_DrawModel(security_hall_ginja_geometry_object_6.model);
    njPopMatrix(1);
}
