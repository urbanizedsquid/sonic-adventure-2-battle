/** Timed story checkpoints extend the race clock when the player first crosses. */
#include <MAIN/game_state.h>
#include <common/gc_runtime_api.h>
#include <STAGE/kart/cart_race_records_gc.h>
#include <samt/ninja/njbasic.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/sound.h>

extern NJS_OBJECT cart_rectangle_collision_object;
extern CCL_INFO cart_rectangle_collision_collision_shapes;
#include <STAGE/kart/cart_driver_api_gc.h>

s32 IsCartOutsideAllCameraRanges(NJS_POINT3 *position);
s32 IsCartRacerTask(task *tp);
void CartGate2Display(task *tp);
void CartGate2Destroy(task *tp);
void CreateCartTimeExtendTask(void);
void PlayCartGateVoice(void);
void LandAddMobileEntry(u32 flags, task *owner, void *object);

/** Adds time on the first racer hit and plays the checkpoint voice and time-extension banner. */
void CartGate2Execute(task *tp)
{
    taskwk *work = tp->twp;

    if (IsCartOutsideAllCameraRanges(&work->pos))
        return;

    if (work->mode == 0) {
        NJS_OBJECT *object;

        ++work->mode;
        work->btimer = 0;
        work->wtimer = 0;
        if (work->scl.x < 1.0f)
            work->btimer = 0;
        else
            work->btimer = 1;

        tp->disp = CartGate2Display;
        tp->dest = CartGate2Destroy;
        CCL_Init(tp, &cart_rectangle_collision_collision_shapes, 1, CID_OBJECT2);
        tp->mwp = syCalloc(1, sizeof(NJS_OBJECT));
        object = (NJS_OBJECT *)tp->mwp;
        *object = cart_rectangle_collision_object;
        object->evalflags &= ~3;
        object->ang.x = 0;
        object->ang.y = work->ang.y;
        object->ang.z = 0;
        object->pos.x = work->pos.x;
        object->pos.y = work->pos.y;
        object->pos.z = work->pos.z;
        LandAddMobileEntry(0x20000001, tp, object);
    } else if (work->wtimer == 0) {
        if ((work->cwp->flag & 1) && IsCartRacerTask(work->cwp->hit_info[0].hit_tp)) {
            CartWorkGC *kart;

            ++work->wtimer;
            SE_Call(25, NULL, 0, 0);
            CartRaceStartCartRaceStateGc.remaining += (s32)work->scl.y * 60;
            kart = (CartWorkGC *)cart_driver_work_task_pointers[0]->mwp;
            ++kart->lapC4;
            CreateCartTimeExtendTask();
            PlayCartGateVoice();
        }
        CCL_Entry(tp);
    }

    if (sa2GameState.stageFrameCount & 4)
        work->btimer = 1;
    else
        work->btimer = 0;
}
