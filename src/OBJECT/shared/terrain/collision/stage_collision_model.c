#include "assets/stg12D/stage_collision_model.inc"

#include <common/stage_collision_model.h>

void StageModelDisplay(task *tp)
{
    taskwk *work = tp->twp;
    njSetTexture(&StageModelTextures);
    njPushMatrix(NULL);
    njTranslateV(NULL, &work->pos);
    njRotateY(NULL, work->ang.y);
    late_DrawModel(StageModelDisplayObject.model);
    late_DrawModelColor(StageModelDisplayObject.child->model,
                        sa2GameState.stageFrameCount % 48 > 20 ? 0xFFFFFFFF : 0xFF808080);
    njPopMatrix(1);
}

void StageModelDestroy(task *tp)
{
    if (tp->awp) {
        StageModelWork *object = (StageModelWork *)tp->awp;
        if (object->object.model)
            LandRemoveMobileEntry(tp, tp->awp);
        syFree(tp->awp);
        tp->awp = NULL;
    }
}

void StageModelUpdate(task *tp)
{
    taskwk *work = tp->twp;
    StageModelWork *object;
    if (CheckRangeOut(tp))
        return;
    object = (StageModelWork *)tp->awp;
    if (object && object->object.model) {
        if (EitherPlayerWithinSphere(&object->world_center,
                                             StageModelRadiusMargin[0] + object->object.model->r))
            work->flag |= 0x100;
        else
            work->flag &= ~0x100;
    }
}

void StageModelCreate(task *tp)
{
    taskwk *work = tp->twp;
    StageModelWork *object;
    u32 flags;
    f32 radius;
    if (CheckRangeOut(tp))
        return;
    tp->awp = syCalloc(1, sizeof(StageModelWork));
    if ((object = (StageModelWork *)tp->awp) != 0) {
        object->object = StageModelCollisionObject;
        object->object.evalflags &= ~3;
        object->object.ang.y = work->ang.y;
        object->object.ang.x = object->object.ang.z = 0;
        object->object.pos.x = work->pos.x;
        object->object.pos.y = work->pos.y;
        object->object.pos.z = work->pos.z;
        flags = 1;
        radius = StageModelRadiusMargin[0] + object->object.model->r;
        /* Larger bounds retain the base collision category. */
        if (!(radius > StageModelLargeRadius[0])) {
            if (radius > StageModelMediumRadius[0])
                flags |= 0x20000000;
            else if (radius > StageModelSmallRadius[0])
                flags |= 0x40000000;
            else
                flags |= 0x60000000;
        }
        LandAddMobileEntry(flags, tp, &object->object);
        njPushMatrixEx();
        njUnitMatrix(NULL);
        njTranslateV(NULL, &((StageModelWork *)tp->awp)->object.pos);
        njRotateY(NULL, ((StageModelWork *)tp->awp)->object.ang.y);
        object = (StageModelWork *)tp->awp;
        njCalcPoint(NULL, &object->object.model->center, &object->world_center);
        njPopMatrix(1);
        tp->disp = StageModelDisplay;
        tp->exec = StageModelUpdate;
        tp->dest = StageModelDestroy;
    }
}

const f32 StageModelRadiusMargin[1] = {
ASSET_StageModelRadiusMargin
};
const f32 StageModelLargeRadius[1] = {
ASSET_StageModelLargeRadius
};
const f32 StageModelMediumRadius[1] = {
ASSET_StageModelMediumRadius
};
const f32 StageModelSmallRadius[1] = {
ASSET_StageModelSmallRadius
};
