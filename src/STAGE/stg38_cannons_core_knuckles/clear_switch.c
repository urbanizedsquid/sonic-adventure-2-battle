/** Cannon Core clear switch and its rideable surface. */
#include <STAGE/stg38_cannons_core_knuckles_stage_runtime_private.h>


void ObjectClearSw(task *tp)
{
    taskwk *work = tp->twp;
    NJS_OBJECT *object;
    if ((!CheckRangeOut(tp)) && AllocClearSwitchWork(tp))
  {
        tp->disp = ObjectClearSwDisp;
        tp->exec = ObjectClearSwExec;
        tp->dest = ObjectClearSwDest;
        object = LandAllocMobileObject();
        ((ModelState *)tp->awp)->object = object;
        // original bug. The clear switch copies its model through an unchecked land-object allocation.
        *object = cannons_core_knuckles_switch_platform_models_object;
        object->evalflags &= ~7u;
        object->scl[0] = object->scl[1] = object->scl[2] = 1.0f;
        object->ang.x = 0;
        object->ang.y = tp->twp->ang.y;
        object->ang.z = 0;
        object->pos.x = work->pos.x;
        object->pos.y = work->pos.y;
        object->pos.z = work->pos.z;
        LandAddMobileEntry(0x48000001u, tp, object);
        tp->twp->id = 26;
        cannons_core_knuckles_scene_camera_state_task_pointer = tp;
    }
}

void ObjectClearSwDest(task *tp)
{
    cannons_core_knuckles_scene_camera_state_task_pointer = 0;
    if (((ModelState *)tp->awp)->object)
  {
        LandRemoveMobileEntry(tp, ((ModelState *)tp->awp)->object);
        LandFreeMobileObject(((ModelState *)tp->awp)->object);
    }
    FreeClearSwitchWork(tp);
}

void ObjectClearSwExec(task *tp)
{
    taskwk *work = tp->twp;
    NJS_OBJECT *object = ((ModelState *)tp->awp)->object;
    ClearSwitchUpdateState(tp);
    if (EitherPlayerWithinSphere(&object->pos, 23.1f))
        work->flag |= 0x100;
    else
        work->flag &= ~0x100;
}

void ObjectClearSwDisp(task *tp)
{
    taskwk *work = tp->twp;
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(0, work->ang.y);
    OnControl3D(0x2400);
    njSetTexture(cannons_core_knuckles_switch_platform_models_texture_list_table[((s32)fabsf(tp->twp->scl.z)) % 1]);
    njCnkDrawDirectModel(cannons_core_knuckles_switch_platform_models_model_table_02[((s32)fabsf(tp->twp->scl.z)) % 1]);
    njTranslate(0, 0.0f, ((ModelState *)tp->awp)->height, 0.0f);
    njCnkDrawDirectModel(cannons_core_knuckles_switch_platform_models_model_table_01[((s32)fabsf(tp->twp->scl.z)) % 1]);
    OffControl3D(0x2400);
    njPopMatrixEx();
}

ModelState *AllocClearSwitchWork(task *tp)
{
    tp->awp = MAlloc(sizeof(ModelState));
    if (!((ModelState *)tp->awp))
        return 0;
    ((ModelState *)tp->awp)->height = 0.0f;
    ((ModelState *)tp->awp)->object = 0;
    ClearSwitchSetState(tp, 0);
    return (ModelState *)tp->awp;
}

void FreeClearSwitchWork(task *tp)
{
    if (tp->awp) {
        syFree(tp->awp);
        tp->awp =  0 ;
    }
}

void ClearSwitchSetState(task *tp, s32 mode)
{
    ((ModelState *)tp->awp)->current = mode;
    ((ModelState *)tp->awp)->requested = -1;
    ((ModelState *)tp->awp)->timer = 0;
    stg38_clear_switch_set_state_callback_table[((ModelState *)tp->awp)->current](tp);
}

void ClearSwitchUpdateState(task *tp)
{
    if (((ModelState *)tp->awp)->requested != (-1))
  {
        ((ModelState *)tp->awp)->current = ((ModelState *)tp->awp)->requested;
        ((ModelState *)tp->awp)->requested = -1;
        ((ModelState *)tp->awp)->timer = 0;
        stg38_clear_switch_set_state_callback_table[((ModelState *)tp->awp)->current](tp);
    }
    stg38_clear_switch_update_state_callback_table[((ModelState *)tp->awp)->current](tp);
    ((ModelState *)tp->awp)->timer++;
}

void ClearSwitchRequestState(task *tp, Sint32 next)
{
    ((ModelState *)tp->awp)->requested = next;
}

void ClearSwitchEnterWait(task *tp)
{
}

void CheckClearSwitchRider(task *t)
{
    t->fwp->pos_spd.y = 0.0f;
    if (((((playertwp[0] && (playertwp[0]->flag & 1)) && playerpwp[0]) && playerpwp[0]->mlotp) && playerpwp[0]->mlotp->twp) && (playerpwp[0]->mlotp->twp->id == 26))
        ClearSwitchRequestState(t, 1);
}

void ClearSwitchEnterMove(task *tp)
{
}

/** Moves the switch and rideable surface down to the state that starts the door sequence. */
void UpdateClearSwitchHeight(task *tp)
{
    taskwk *work = tp->twp;
    f32 *height;
    f32 speed;
    f32 change;
    speed = fabsf(-3.0f / ((f32)cannons_core_knuckles_switch_platform_models_signed_word));
    height = &((ModelState *)tp->awp)->height;
    if (((*height) - speed) <= -3.0f)
  {
        change = -3.0f - (*height);
        *height = -3.0f;
        ClearSwitchRequestState(tp, 2);
    }
  else
  {
        change = fabsf(-3.0f / ((f32)cannons_core_knuckles_switch_platform_models_signed_word));
        ((ModelState *)tp->awp)->height -= fabsf(-3.0f / ((f32)cannons_core_knuckles_switch_platform_models_signed_word));
    }
    tp->fwp->pos_spd.y = -change;
    ((ModelState *)tp->awp)->object->pos.y = work->pos.y + ((ModelState *)tp->awp)->height;
}

void ClearSwitchEnterStopped(task *tp)
{
}

void StopClearSwitchVerticalMotion(task *t)
{
    t->fwp->pos_spd.y = 0.0f;
}

#include "src/STAGE/stg38_cannons_core_knuckles/assets/clear_switch_resources.inc"
