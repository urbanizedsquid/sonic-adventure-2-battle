#include <sa2b_types.h>
#include <samt/ninja/njcommon.h>
#include <samt/sonic/player.h>
#include <samt/sonic/task/taskwk.h>
#include <MAIN/game_state.h>

void TransformPlanarEffectPoint(const NJS_POINT3 *source, NJS_POINT3 *destination);
s32 ProjectPlanarEffectPoint(NJS_POINT3 *position, f32 *screenX, f32 *screenY);
f32 fabsf(f32 value);

s32 IsCanyonPointOnScreen(NJS_POINT3 *position)
{
    f32 screenX;
    f32 screenY;
    NJS_POINT3 projected;

    TransformPlanarEffectPoint(position, &projected);
    {
        s32 visible = ProjectPlanarEffectPoint(&projected, &screenX, &screenY);
        return visible && -450.0f < projected.z && projected.z < -15.0f &&
               fabsf(screenX) < 280.0f && -200.0f <= screenY && screenY < 160.0f;
    }
}

s32 IsOutsidePlayerCanyonLayer(NJS_POINT3 *position)
{
    f32 playerHeight = playertwp[0]->pos.y;

    if ((playerHeight < 600.0f && position->y < 600.0f) ||
        (playerHeight >= 600.0f && position->y >= 600.0f)) {
        return 0;
    }
    if (sa2GameState.TWO_PLAYER) {
        playerHeight = playertwp[1]->pos.y;
        if ((playerHeight < 600.0f && position->y < 600.0f) ||
            (playerHeight >= 600.0f && position->y >= 600.0f)) {
            return 0;
        }
    }
    return 1;
}

#include <samt/core.h>
#include <samt/sonic/task.h>
s32 IsOutsidePlayerCanyonLayer(NJS_POINT3 *position);

s32 CullOutsideCanyonHeightRegion(task *tp)
/** Removes Wild Canyon objects outside the player's current height layer. */
{
    taskwk *work = tp->twp;

    if (!IsOutsidePlayerCanyonLayer(&work->pos)) {
        return 0;
    }
    tp->exec = DestroyTask;
    return 1;
}




#include <samt/core.h>
#include <samt/sonic/task.h>
#include <MAIN/rumble_api.h>

extern char wild_canyon_vib_slight_exec_text[];
// Pulse the player rumble each period and release the task after the requested count.
void VibSlightExec(task *tp)
{
    if (tp->work.l % tp->twp->ang.y == 0)
        SetPlayerRumble(tp->twp->btimer, tp->twp->wtimer, tp->twp->ang.x, 0);
    if (tp->twp->ang.z == ++tp->work.l / tp->twp->ang.y)
        FreeTask(tp);
}


void CreateVibSlight(int player, int intensity, int frequency, int period, int count)
{
    task *tp = CreateElementalTask(IM_TWK, LEV_2, VibSlightExec, wild_canyon_vib_slight_exec_text);

    if (tp) {
        tp->twp->btimer = (u8)player;
        tp->twp->wtimer = (u16)intensity;
        tp->twp->ang.x = frequency;
        tp->twp->ang.z = count;
        tp->work.l = 0;
        tp->twp->ang.y = period;
        if (tp->twp->ang.y == 0)
            tp->twp->ang.y = 1;
    }
}

#include <samt/core.h>
#include <samt/ninja/njbasic.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/task.h>
#include <MAIN/land_manager_local.h>
#include <MAIN/player_common_local.h>

extern NJS_OBJECT shared_canyon_prop_and_stage_models_objects_copy;
extern NJS_CNK_MODEL scaled_pole_chunk_model;
extern NJS_TEXLIST scaled_pole_texture_list;

s32 CullOutsideCanyonHeightRegion(task *tp);
void PlanarVariantChunkDraw(NJS_CNK_MODEL *model, const NJS_VECTOR *scale);
void ObjectPoleDest(task *tp);
void ObjectPoleExec(task *tp);
void ObjectPoleDisp(task *tp);

void ObjectPole(task *tp)
{
    taskwk *work = tp->twp;
    NJS_OBJECT *object;

    if (CullOutsideCanyonHeightRegion(tp))
        return;
    if (CheckRangeOut(tp))
        return;

    tp->disp = ObjectPoleDisp;
    tp->exec = ObjectPoleExec;
    tp->dest = ObjectPoleDest;

    /* Stock placement lists bound the 256-slot pool to 87 live owners. */
    object = LandAllocMobileObject();
    tp->awp = (anywk *)object;
    *object = shared_canyon_prop_and_stage_models_objects_copy;
    object->evalflags &= ~(NJD_EVAL_UNIT_POS | NJD_EVAL_UNIT_ANG | NJD_EVAL_UNIT_SCL);
    object->scl[0] = object->scl[2] = 1.0f + tp->twp->scl.x;
    object->scl[1] = 1.0f + tp->twp->scl.y;
    object->ang.x = 0;
    object->ang.y = work->ang.y;
    object->ang.z = 0;
    object->pos.x = work->pos.x;
    object->pos.y = work->pos.y;
    object->pos.z = work->pos.z;
    LandAddMobileEntry(1, tp, object);
}
// Remove and release the mobile collision object stored on the task.
void ObjectPoleDest(task *tp)
{
    if (tp->awp) {
        LandRemoveMobileEntry(tp, tp->awp);
        LandFreeMobileObject(tp->awp);
    }
    tp->awp = NULL;
}

void ObjectPoleExec(task *tp)
{
    taskwk *work = tp->twp;

    if (CullOutsideCanyonHeightRegion(tp))
        return;
    if (CheckRangeOut(tp))
        return;

    {
        NJS_OBJECT *object = (NJS_OBJECT *)tp->awp;
        NJS_POINT3 *position = &object->pos;
        f64 baseRadius = 10.0;
        taskwk *current = tp->twp;

        if (EitherPlayerWithinSphere(position, baseRadius + 100.6382 *
                                                                        (1.0f + current->scl.y) *
                                                                        (1.0f + current->scl.x)))
            work->flag |= 0x100;
        else
            work->flag &= ~0x100;
    }
}

void ObjectPoleDisp(task *tp)
{
    taskwk *work = tp->twp;
    NJS_VECTOR scale;

    scale.x = scale.z = 1.0f + work->scl.x;
    scale.y = 1.0f + tp->twp->scl.y;
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    njSetTexture(&scaled_pole_texture_list);
    PlanarVariantChunkDraw(&scaled_pole_chunk_model, &scale);
    njPopMatrixEx();
}
