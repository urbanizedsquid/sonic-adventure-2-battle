/** Kart input history and the invincibility effect attached to a racer. */
#include "STAGE/kart/cart_input_history_gc.h"
#include <samt/sonic/task.h>
#include <MAIN/player_barrier_effects_local.h>
#include <OBJECT/CartD/cart_runtime_gc/cart_work_gc.h>
PDS_PERIPHERAL CartInputHistoryPdsPeripheralValues[100][2];
int CartInputHistorySignedWordStorage_03;
int CartInputHistorySignedWordStorage_02;
int CartInputHistorySignedWordStorage_01;

extern s32 cart_input_history_stop_requested;
extern char cart_cart_barrier_delaykeyexec_name[];
extern char cart_cart_barrier_muteki_name[];
void Muteki_Display(task *tp);
void Muteki(task *tp);
void InitCartInputHistory(task *tp);
void delaykeyExec(task *tp);

void courseDisplayExec_Destroy(task *tp)
{
    (void)tp;
}

void CreateCartInputHistoryTask(void)
{
    InitCartInputHistory(
        CreateElementalTask(0, 0, delaykeyExec, cart_cart_barrier_delaykeyexec_name));
    cart_input_history_stop_requested = 0;
}

void SetCartInputDelay(s32 delay)
{
    CartInputHistorySignedWordStorage_01 = delay;
}

void InitCartInputHistory(task *tp)
{
    (void)tp;
    CartInputHistorySignedWordStorage_02 = 0;
    SetCartInputDelay(0);
}
/** Samples both controllers and selects the input frame the racers should read. */
void delaykeyExec(task *tp)
{
    s32 index;

    if (cart_input_history_stop_requested)
        DestroyTask(tp);
    // DEV: original bug - the callback still samples both controllers after destroying its task.
    index = CartInputHistorySignedWordStorage_02;
    CartInputHistoryPdsPeripheralValues[index][0] = pds_peripheral_table[0];
    CartInputHistoryPdsPeripheralValues[index][1] = pds_peripheral_table[1];

    CartInputHistorySignedWordStorage_03 = index - CartInputHistorySignedWordStorage_01;
    if (CartInputHistorySignedWordStorage_03 < 0)
        CartInputHistorySignedWordStorage_03 += 100;
    ++CartInputHistorySignedWordStorage_02;
    if (CartInputHistorySignedWordStorage_02 >= 100)
        CartInputHistorySignedWordStorage_02 = 0;
}

void CreateCartMutekiEffect(s32 player)
{
    task *tp = CreateElementalTask(2, 3, Muteki, cart_cart_barrier_muteki_name);
    if (tp) {
        tp->twp->smode = (s8)player;
        tp->disp = Muteki_Display;
    }
}

extern NJS_TEXLIST cart_cart_barrier_texture_list;
#include <STAGE/kart/cart_driver_api_gc.h>
void MutekiParticle_Update(task *tp);
void CartMutekiParticleDisplay(task *tp);

void Muteki_Display(task *tp)
{
    taskwk *work = tp->twp;
    work->pos = cart_driver_work_task_pointers[work->smode]->twp->pos;
    work->scl.x = 3.0f;
    njDisableFog();
    gjSetFog();
    njPushMatrixEx();
    njSetTexture(&cart_cart_barrier_texture_list);
    njTranslateEx(&work->pos);
    njRotateY(0, work->ang.y);
    njRotateX(0, work->ang.x);
    njScale(0, work->scl.x, work->scl.x, work->scl.x);
    njCnkCacheDrawModel(&muteki01ModelAsset.model);
    njPopMatrixEx();
    njEnableFog();
    gjSetFog();
}
/** Keeps the invincibility effect active while the linked kart's protection remains on. */
void Muteki(task *tp)
{
    taskwk *work = tp->twp;
    int count;
    if (((CartWorkGC *)cart_driver_work_task_pointers[work->smode]->mwp)->state108 == 0) {
        FreeTask(tp);
        return;
    }
    ++work->wtimer;
    for (count = (work->wtimer & 1) + 1; count > 0; --count) {
        task *child = CreateChildTask(2, MutekiParticle_Update, tp);
        if (child) {
            taskwk *child_work = child->twp;
            child_work->ang.x = (int)(65536.0f * (0.000030517578125f * rand()));
            child_work->ang.y = (int)(65536.0f * (0.000030517578125f * rand()));
            child_work->smode = work->smode;
            child->disp = CartMutekiParticleDisplay;
        }
    }
}


extern NJS_TEXLIST cart_cart_barrier_texture_list_table[8];
extern f32 cart_cart_barrier_float_value;
extern char cart_cart_barrier_goalexec_name[];

void goalExec(task *tp);
void goalExec_Display(task *tp);
void InitCartGoalEffect(task *tp);
void CartGoalEffectDest(task *tp);
// Keep the particle alive until its timer reaches 16.
void MutekiParticle_Update(task *tp)
{
    taskwk *work = tp->twp;

    if (work->btimer >= 16) {
        FreeTask(tp);
    } else {
        ++work->btimer;
    }
}
// Draw the particle at its racer's position, cycling through eight textures.
void CartMutekiParticleDisplay(task *tp)
{
    taskwk *work = tp->twp;

    work->pos = cart_driver_work_task_pointers[work->smode]->twp->pos;
    work->scl.x = cart_cart_barrier_float_value;
    if (tp->ptp->ctp == tp) {
        njDisableFog();
        gjSetFog();
    }

    njPushMatrixEx();
    njSetTexture(&cart_cart_barrier_texture_list_table[work->btimer & 7]);
    njTranslateEx(&work->pos);
    njRotateY(0, work->ang.y);
    njRotateX(0, work->ang.x);
    njScale(0, work->scl.x, work->scl.x, work->scl.x);
    njCnkDrawDirectModel(&barrier_model_textures.model);
    njPopMatrixEx();

    if (tp->ptp->ctp->last == tp) {
        njEnableFog();
        gjSetFog();
    }
}
// Install the goal effect's display and destruction callbacks once.
void CreateCartGoalEffect(void)
{
    if (!cart_race_finished) {
        task *tp = CreateElementalTask(IM_TWK, LEV_2, goalExec, cart_cart_barrier_goalexec_name);
        // DEV: original bug - the goal effect installs callbacks without checking the created task.
        tp->disp = goalExec_Display;
        tp->dest = CartGoalEffectDest;
        InitCartGoalEffect(tp);
        cart_race_finished = 1;
    }
}

void goalExec(task *tp)
{
    DestroyTask(tp);
}


void goalExec_Display(task *tp)
{
}

void InitCartGoalEffect(task *tp)
{
}



void CartGoalEffectDest(task *tp) {}
