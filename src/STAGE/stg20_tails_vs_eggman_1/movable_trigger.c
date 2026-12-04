/** Solid arena scenery registered as mobile land with a proximity test. */
#include <include/STAGE/stg20_tails_vs_eggman_1/objects.h>

/** Flags the solid prop when a player comes within range of its model. */
void StageModelUpdate(task *tp)
{
    taskwk *work = tp->twp;
    BreakableLand *object;
    if (CheckRangeOut(tp)) return;
    object = (BreakableLand *)tp->awp;
    if (object && object->object.model) {
        if (EitherPlayerWithinSphere(&object->center, 15.0f + object->object.model->r)) work->flag |= 256;
        else work->flag &= ~256;
    }
}

void StageModelCreate(task *tp)
{
    taskwk *work = tp->twp;
    BreakableLand *object;
    unsigned int flags;
    float radius;
    if (CheckRangeOut(tp)) return;
    tp->awp = syCalloc(1, sizeof(BreakableLand));
    if ((object = (BreakableLand *)tp->awp) != NULL) {
        object->object = eggman_tails_arena_scenery_geometry_and_models_object;
        object->object.evalflags &= ~3;
        object->object.ang.y = work->ang.y;
        object->object.ang.x = object->object.ang.z = 0;
        object->object.pos.x = work->pos.x;
        object->object.pos.y = work->pos.y;
        object->object.pos.z = work->pos.z;
        flags = 1;
        radius = 15.0f + object->object.model->r;
        if (radius > 200.0f) { }
  else if (radius > 100.0f) flags |= 0x20000000;
        else if (radius > 30.0f) flags |= 0x40000000;
        else flags |= 0x60000000;
        LandAddMobileEntry(flags, tp, &object->object);
        njPushMatrixEx();
        njUnitMatrix(0);
        njTranslateV(0, &((BreakableLand *)tp->awp)->object.pos);
        njRotateY(0, ((BreakableLand *)tp->awp)->object.ang.y);
        object = (BreakableLand *)tp->awp;
        njCalcPoint(0, &object->object.model->center, &object->center);
        njPopMatrix(1);
        tp->disp = StageModelDisplay;
        tp->exec = StageModelUpdate;
        tp->dest = StageModelDestroy;
    }
}
