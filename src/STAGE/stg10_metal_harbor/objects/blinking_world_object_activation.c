
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/ninja/njbasic.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njtexture.h>
#include <samt/ninja/njmatrix.h>
#include <samt/shinobi/sg_maloc.h>
#include <stddef.h>

typedef struct StageWorldObject {
    NJS_OBJECT object;
    NJS_POINT3 world_center;
} StageWorldObject;
size_assert(StageWorldObject, 0x44);
static_assert(offsetof(StageWorldObject, world_center) == sizeof(NJS_OBJECT));

#define STAGE_WORLD_OBJECT(tp) ((StageWorldObject *)(tp)->awp)

s32 CheckRangeOut(task *tp);
s32 EitherPlayerWithinSphere(const NJS_POINT3 *center, f32 radius);
void LandAddMobileEntry(u32 flags, task *owner, void *object);
void LayeredWorldObjectDisp(task *tp);
void LayeredWorldObjectDestructor(task *tp);
extern NJS_OBJECT metal_harbor_2p_ginja_stage_props_object_01;

extern NJS_TEXLIST metal_harbor_2p_ginja_stage_props_texture_list;
extern GJS_OBJECT metal_harbor_2p_ginja_stage_props_object_03;
void late_DrawModel(GJS_MODEL *model);
void LandRemoveMobileEntry(task *owner, void *object);

void LayeredWorldObjectDisp(task *tp)
{
    taskwk *work = tp->twp;

    njSetTexture(&metal_harbor_2p_ginja_stage_props_texture_list);
    njPushMatrix(NULL);
    njTranslateV(NULL, &work->pos);
    njRotateY(NULL, work->ang.y);
    late_DrawModel(metal_harbor_2p_ginja_stage_props_object_03.model);
    njTranslate(NULL, 0.0f, work->scl.y, 0.0f);
    late_DrawModel(metal_harbor_2p_ginja_stage_props_object_03.child->model);
    njPopMatrix(1);
}

void LayeredWorldObjectDestructor(task *tp)
{

    taskwk *work = tp->twp;

    if (tp->awp) {
        if (STAGE_WORLD_OBJECT(tp)->object.model)
            LandRemoveMobileEntry(tp, &STAGE_WORLD_OBJECT(tp)->object);
        syFree(tp->awp);
        tp->awp = NULL;
    }
}

void LayeredWorldObjectUpdateRange(task *tp)
{
    taskwk *work = tp->twp;

    if (CheckRangeOut(tp))
        return;
    if (tp->awp && STAGE_WORLD_OBJECT(tp)->object.model) {
        if (EitherPlayerWithinSphere(&STAGE_WORLD_OBJECT(tp)->world_center,
                                             15.0f + STAGE_WORLD_OBJECT(tp)->object.model->r))
            work->flag |= 0x100;
        else
            work->flag &= ~0x100;
    }
}

enum {
    LAND_LARGE_RADIUS_CLASS = 0,
    LAND_MEDIUM_RADIUS_CLASS = 0x20000000,
    LAND_SMALL_RADIUS_CLASS = 0x40000000,
    LAND_MINIMUM_RADIUS_CLASS = 0x60000000
};

void ObjectTank(task *tp)
{
    u32 flags;
    taskwk *work = tp->twp;

    if (CheckRangeOut(tp))
        return;
    tp->awp = syCalloc(1, sizeof(StageWorldObject));
    if (tp->awp) {
        StageWorldObject *world = STAGE_WORLD_OBJECT(tp);
        f32 radius;

        world->object = metal_harbor_2p_ginja_stage_props_object_01;
        world->object.evalflags &= ~3;
        world->object.ang.y = work->ang.y;
        world->object.ang.z = 0;
        world->object.ang.x = 0;
        world->object.pos.x = work->pos.x;
        world->object.pos.y = work->pos.y;
        world->object.pos.z = work->pos.z;
        flags = 1;
        radius = 15.0f + world->object.model->r;
        if (radius > 200.0f)
            flags |= LAND_LARGE_RADIUS_CLASS;
        else if (radius > 100.0f)
            flags |= LAND_MEDIUM_RADIUS_CLASS;
        else if (radius > 30.0f)
            flags |= LAND_SMALL_RADIUS_CLASS;
        else
            flags |= LAND_MINIMUM_RADIUS_CLASS;
        LandAddMobileEntry(flags, tp, &world->object);

        njPushMatrixEx();
        njUnitMatrix(NULL);
        njTranslateV(NULL, &STAGE_WORLD_OBJECT(tp)->object.pos);
        njRotateY(NULL, STAGE_WORLD_OBJECT(tp)->object.ang.y);
        njCalcPoint(NULL, &STAGE_WORLD_OBJECT(tp)->object.model->center,
                    &STAGE_WORLD_OBJECT(tp)->world_center);
        njPopMatrix(1);

        tp->disp = LayeredWorldObjectDisp;
        tp->exec = LayeredWorldObjectUpdateRange;
        tp->dest = LayeredWorldObjectDestructor;
    }
}

#include "src/STAGE/shared/assets/scene/models/ginja/ginja_stage_props.inc"
