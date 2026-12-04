/** Eternal Engine lift volumes and timed rumble effects. */
#include <sa2b_types.h>
#include <MAIN/rumble_api.h>
#include <samt/sonic/task.h>

extern char TaVibExecTaskName[10];

void TaVibExec(task *tp)
{
    taskwk *work = tp->twp;

    if (work->wtimer == work->btimer) {
        SetPlayerRumble(work->mode, tp->work.l, work->ang.x, 0);
    }

    work->wtimer--;
    if (work->wtimer == 0) {
        work->wtimer = work->btimer;
        work->smode--;
        if (work->smode == 0) {
            FreeTask(tp);
        }
    }
}


void CreateTaVib(s32 player, s32 intensity, s32 repetitions, s32 interval, s32 frequency)
{
    task *tp = CreateElementalTask(IM_TWK, LEV_3, TaVibExec, TaVibExecTaskName);

    if (tp) {
        taskwk *work = tp->twp;

        work->smode = (s8)repetitions;
        work->btimer = (u8)interval;
        work->wtimer = work->btimer;
        tp->work.l = intensity;
        work->mode = (s8)player;
        work->ang.x = frequency;
    }
}

#include "assets/stg24D/rumble_sequence.inc"

#include "samt/core.h"

char TaVibExecTaskName[10] __attribute__((aligned(4))) = "TaVibExec";
f32 eternalengine_rumble_sequence_float_value __attribute__((aligned(8))) = 0.400000006f;
s32 eternal_engine_rumble_sequence_runtime_data_signed_words =
ASSET_eternal_engine_rumble_sequence_runtime_data_signed_words
;

#include <set.h>

void UpdatePlayerLiftVolume(task *tp);
void PlayerRegionSetupDestroy(task *tp);

void ObjectWind(task *tp)
{
    if (CheckRangeOut(tp) == 0) {
        tp->exec = UpdatePlayerLiftVolume;
        tp->dest = PlayerRegionSetupDestroy;
    }
}

void ObjectWind2(task *tp)
{
    taskwk *work = tp->twp;

    if (CheckRangeOut(tp) == 0) {
        tp->exec = UpdatePlayerLiftVolume;
        tp->dest = PlayerRegionSetupDestroy;
        work->smode = 1;
    }
}



void PlayerRegionSetupDestroy(task *tp)
{
}


#include <samt/ninja/njmatrix.h>
#include <samt/sonic/player.h>
#include <samt/sonic/task/motionwk.h>

void SetPlayerUpdraft(int player, f32 x, f32 y, f32 z);

extern float eternalengine_rumble_sequence_float_value;
extern float eternal_engine_eternal_engine_stage_task_state_float_values_1;
extern float eternal_engine_eternal_engine_stage_task_state_float_values_2;
extern float fabsf(float);
int IsPointInLiftVolume(taskwk *work, NJS_POINT3 *world)
{
    /* One inferred unused word places the addressed point at original SP+20. */
    NJS_POINT3 local;
    unsigned int recovered_unused;
    njPushMatrixEx();
    njUnitMatrix(0);
    njRotateY(0, -work->ang.y);
    njTranslate(0, -work->pos.x, -work->pos.y, -work->pos.z);
    njCalcPoint(0, world, &local);
    njPopMatrix(1);
    if (work->smode) {
        if (fabsf(local.x) < work->scl.x && fabsf(local.z) < work->scl.z &&
            fabsf(local.y) < work->scl.y)
            return 1;
    } else {
        if (fabsf(local.x) < work->scl.x && fabsf(local.z) < work->scl.z && local.y < 0.0f)
            return 1;
    }
    return 0;
}

/** Lifts either player in the volume and briefly keeps applying upward force after contact. */
void UpdatePlayerLiftVolume(task *tp)
{
    unsigned int recovered_unused[8];
    taskwk *work = tp->twp;
    if (CheckRangeOut(tp))
        return;
    if (IsPointInLiftVolume(work, &playertwp[0]->pos) && playermwp[0]->spd.y <= 1.0f)
        work->wtimer = eternal_engine_rumble_sequence_runtime_data_signed_words & 0xFFFF;
    if (work->wtimer) {
        SetPlayerUpdraft(0, eternal_engine_eternal_engine_stage_task_state_float_values_1,
                         eternalengine_rumble_sequence_float_value,
                         eternal_engine_eternal_engine_stage_task_state_float_values_2);
        --work->wtimer;
    }
    if (playertwp[1]) {
        if (IsPointInLiftVolume(work, &playertwp[1]->pos) && playermwp[1]->spd.y <= 1.0f)
            work->btimer = eternal_engine_rumble_sequence_runtime_data_signed_words & 0xFF;
        if (work->btimer) {
            SetPlayerUpdraft(1, eternal_engine_eternal_engine_stage_task_state_float_values_1,
                             eternalengine_rumble_sequence_float_value,
                             eternal_engine_eternal_engine_stage_task_state_float_values_2);
            --work->btimer;
        }
    }
}
