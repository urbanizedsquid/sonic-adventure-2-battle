


/** Carryable props synchronize their held pose and collision child, with a ground shadow when set down. */
#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>

s32 CheckRangeOut(task *);

s32 GetPlayerHoldingTask(task *tp);
void UpdateMovableObjectPush(task *tp);

/** Keeps a carried prop facing its holder and its contact child positioned with the model. */
void ContactChildUpdate(task *tp)
{
    taskwk *work = tp->twp;
    s32 player;
    taskwk *child;

    if ((work->mode & 4) && CheckRangeOut(tp))
        return;
    if (work->flag & 0x8000) {
        player = GetPlayerHoldingTask(tp);
        if (player >= 0) {
            taskwk *playerWork = playertwp[player];
            work->ang.y = 0x4000 - playerWork->ang.y;
            work->smode = (s8)player;
        }
    }
    UpdateMovableObjectPush(tp);
    if (tp->ctp) {
        child = tp->ctp->twp;
        child->pos = work->pos;
        if (work->flag & 0x8000)
            tp->ctp->twp->mode = 1;
        else
            tp->ctp->twp->mode = 0;
    }
}

#include "common/carried_model_display.h"

/** Uses the holder's pitch and roll in hand, and draws the prop's ground shadow when set down. */
void CarriedModelDisplay(task *tp)
{
    taskwk *work = tp->twp;
    /* Call the game's conversion helper, including its nonfinite/range behavior. */
    njSetTexture(CarriedModelTextures[__cvt_fp2unsigned(work->scl.x) % 3]);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    if (work->flag & 0x8000) {
        njTranslate(NULL, 0.0f, -2.0f, 0.0f);
        njRotateZ(NULL, playertwp[work->smode]->ang.z);
        njRotateX(NULL, playertwp[work->smode]->ang.x);
    } else {
        njPushMatrixEx();
        njTranslate(NULL, 0.0f, 1.0f, 0.0f);
        njScale(NULL, 3.0f, 1.0f, 3.0f);
        njCnkDrawModifierObject(&shadow_volume_root);
        njPopMatrixEx();
    }
    njRotateY(NULL, work->ang.y);
    {
        GJS_MODEL *model = (GJS_MODEL *)tp->awp;
        njTranslate(NULL, model->center.x, model->center.y, model->center.z);
    }
    /* The GC physics allocation begins with this 48-byte matrix. */
    njMultiMatrix(NULL, (const NJS_MATRIX *)tp->fwp);
    {
        GJS_MODEL *model = (GJS_MODEL *)tp->awp;
        njTranslate(NULL, -model->center.x, -model->center.y, -model->center.z);
    }
    late_DrawModel((GJS_MODEL *)tp->awp);
    njPopMatrixEx();
}

#include <sa2b_types.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/task.h>

void RegisterIdleCollision(task *tp)
{
    if (tp->twp->mode == 0)
        CCL_Entry(tp);
}
