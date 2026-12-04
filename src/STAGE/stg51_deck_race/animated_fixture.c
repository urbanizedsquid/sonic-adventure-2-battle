#include <common/animated_fixture.h>

extern GJS_OBJECT short_deck_2p_miu_scenery_platform_bank_object_04 ;
extern NJS_OBJECT short_deck_2p_miu_scenery_platform_bank_object_05 ;
extern NJS_TEXLIST short_deck_2p_miu_scenery_platform_bank_texture_list ;

void AnimatedFixtureInit(task *tp) {
    taskwk *work = tp->twp;
    NJS_POINT3 point;
    if (CheckRangeOut(tp))
        return;
    tp->disp = AnimatedModelDisplay;
    tp->exec = AnimatedFixtureExec;
    tp->dest = AnimatedFixtureDestroy;
    if (tp->ocp) {
        if ((s8)GetSetObjectUserFlag(tp) & 1)
            work->btimer = 100;
        if ((s8)GetSetObjectUserFlag(tp) & 2)
            work->mode = 60;
    }
    njPushMatrixEx();
    njUnitMatrix(0);
    njTranslateV(0, &work->pos);
    njRotateY(0, work->ang.y);
    njCalcPoint(0, &AnimatedModelYawPart.pos, &point);
    njPopMatrix(1);
    CCL_Init(tp, animated_fixture_root_collision_shapes, 2, 4);
    CreateObjectCollisionChildTask(tp, 0, 0, animated_fixture_object_child_collision_shape, 1, 0);
    if (tp->ctp) {
        tp->ctp->twp->pos = work->pos;
        tp->ctp->twp->ang = work->ang;
    }
    if (work->btimer == 0)
        CreateChildCollisionTask(tp, 0, &point, animated_fixture_yaw_child_collision_shape, 1);
    tp->fwp_float = 0.0f;
    tp->awp_value = 0.0f;
}

void AnimatedFixtureDestroy(task *tp)
{
    taskwk *work = tp->twp;
    if (tp->ocp)
        SetConditionFlag(tp, (work->btimer ? 1 : 0) | (work->mode ? 2 : 0));
    tp->fwp = 0;
    tp->awp = 0;
}

void AnimatedFixtureExec(task *tp) {
    taskwk *work = tp->twp;
    NJS_POINT3 groundPosition;
    f32 probeZ;
    if (CheckRangeOut(tp))
        return;
    if (work->btimer == 0) {
        s32 player = EitherPlayerWithinSphere(&work->pos, 300.0f);
        if (player) {
            NJS_POINT3 target;
            s32 difference;
            njPushMatrixEx();
            njUnitMatrix(0);
            njTranslateV(0, &work->pos);
            njRotateY(0, work->ang.y);
            njCalcPoint(0, &AnimatedModelYawPart.pos, &target);
            njPopMatrix(1);
            --player;
            difference = (s16)((s32)(10430.38043493439 *
                               atan2f(playertwp[player]->pos.x - target.x,
                                                       playertwp[player]->pos.z - target.z)) -
                      work->wtimer);
            if (difference > 0) {
                if (difference > 160)
                    difference = 160;
            } else if (difference < -160)
                difference = -160;
            work->wtimer += difference;
        }
        if (work->smode) {
            NJS_POINT3 center;
            Angle3 angle;
            Angle3 normal;
            NJS_VECTOR velocity;
            f32 floor;
            njPushMatrixEx();
            njUnitMatrix(0);
            njTranslateV(0, &work->pos);
            njRotateY(0, work->ang.y);
            njCalcPoint(0, &AnimatedModelYawPart.pos, &center);
            njPopMatrix(1);
            angle.x = 0;
            angle.y = work->wtimer;
            angle.z = 0;
            velocity.x = 0.0f;
            velocity.y = 0.2f;
            velocity.z = 0.0f;
            work->btimer = 1;
            groundPosition.x = center.x;
            groundPosition.y = center.y;
            groundPosition.z = center.z;
      // The floor probe snapshots Z before passing scalar XYZ.
            probeZ = groundPosition.z;
            floor = GetShadowPos(groundPosition.x, groundPosition.y, probeZ, &normal);
            EfCrash3DExplicitDefault(&center, &angle, floor, &velocity, AnimatedModelYawPart.model,
                                     &AnimatedModelTextures, 0x8070);
            AddScore(20);
            SE_CallAtPoint(5, 0, 0, 0, &work->pos);
        }
    } else if (work->btimer < 100)
        ++work->btimer;
    if (work->mode == 0) {
        if (tp->ctp) {
            task *child = tp->ctp;
            do {
                if (CCL_GetBulletHitTask(child)) {
                    work->mode = 1;
                    tp->awp_value = 0.1f;
                }
                child = child->next;
            } while (child != tp->ctp);
        }
        if (work->mode) {
            AddScore(20);
            SE_CallAtPoint(5, 0, 0, 0, &work->pos);
        }
    } else {
        tp->awp_value = 0.99f * tp->awp_value + weapons_bed_o_signl_float_value;
        tp->fwp_float += tp->awp_value;
        if (tp->fwp_float > 1.0f) {
            tp->fwp_float = 1.0f;
            tp->awp_value = 0.7f * (-fabsf(tp->awp_value));
        }
        if (tp->fwp_float < 0.0f) {
            tp->fwp_float = 0.0f;
            tp->awp_value = 0.7f * fabsf(tp->awp_value);
        }
        if (work->mode < 60) {
            if (0.000030517578125f * (f32)rand() < 0.5f) {
                NJS_VECTOR velocity;
                NJS_POINT3 point;
                f32 phase;
                point.x = -47.0f;
                point.y = 45.0f;
                point.z = 0.0f;
                velocity.x = 0.0f;
                velocity.y = 0.8f;
                velocity.z = 0.0f;
                njPushMatrixEx();
                njUnitMatrix(0);
                njTranslateV(0, &work->pos);
                njRotateY(0, work->ang.y);
                njCalcPoint(0, &point, &point);
                njPopMatrixEx();
                phase = 2.0f + 6.0f * (0.000030517578125f * (f32)rand());
                CreateVerticalGravitySmokeParticle(&point, &velocity, phase, 3.0f);
            }
            ++work->mode;
        }
    }
    CCL_Entry(tp);
}

#include "assets/stg51D/stopper.inc"

#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/ninja/gjmodel.h>
/* This task uses the slot at 0x3c as an animation phase, not a force-work pointer. */
extern void late_DrawModel(GJS_MODEL *);
extern NJS_TEXLIST AnimatedModelTextures;
extern GJS_OBJECT short_deck_2p_miu_scenery_platform_bank_object_02;
extern GJS_OBJECT AnimatedModelYawPart;
extern GJS_OBJECT short_deck_2p_miu_scenery_platform_bank_object_01;
extern float short_deck_2p_miu_scenery_platform_bank_float_value;
extern const float ShortDeck2pStopperFloatValues[];
void AnimatedModelDisplay(task *tp)
{
    taskwk *work = tp->twp;
    GJS_OBJECT *model;
    float angle;
    njPushMatrix(0);
    njTranslateV(0, &work->pos);
    njRotateY(0, work->ang.y);
    njSetTexture(&AnimatedModelTextures);
    late_DrawModel(short_deck_2p_miu_scenery_platform_bank_object_02.model);
    if (work->btimer < 3) {
        njPushMatrixEx();
        njTranslateV(0, &(model = &AnimatedModelYawPart)->pos);
        njRotateY(0, work->wtimer - work->ang.y);
        late_DrawModel(model->model);
        njPopMatrix(1);
    }
    njTranslateV(0, &short_deck_2p_miu_scenery_platform_bank_object_01.pos);
    if (work->mode) {
        angle = tp->fwp_float * short_deck_2p_miu_scenery_platform_bank_float_value;
        njRotateZ(0, (int)(ShortDeck2pStopperFloatValues[0] * angle));
    }
    late_DrawModel(short_deck_2p_miu_scenery_platform_bank_object_01.model);
    njPopMatrix(1);
}

const float ShortDeck2pStopperFloatValues[] = {
ASSET_ShortDeck2pStopperFloatValues
};

/* Stage-specific bindings for the complete collision-model lifecycle. */
#include <common/stage_collision_model.h>

void StageModelDisplay(task *tp)
{
    taskwk *work = tp->twp;
    njSetTexture(&short_deck_2p_miu_scenery_platform_bank_texture_list);
    njPushMatrix(NULL);
    njTranslateV(NULL, &work->pos);
    njRotateY(NULL, work->ang.y);
    late_DrawModel(short_deck_2p_miu_scenery_platform_bank_object_04.model);
    late_DrawModelColor(short_deck_2p_miu_scenery_platform_bank_object_04.child->model,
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
                                             15.0f + object->object.model->r))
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
        object->object = short_deck_2p_miu_scenery_platform_bank_object_05;
        object->object.evalflags &= ~3;
        object->object.ang.y = work->ang.y;
        object->object.ang.x = object->object.ang.z = 0;
        object->object.pos.x = work->pos.x;
        object->object.pos.y = work->pos.y;
        object->object.pos.z = work->pos.z;
        flags = 1;
        radius = 15.0f + object->object.model->r;
        /* Larger bounds retain the base collision category. */
        if (!(radius > 200.0f)) {
            if (radius > 100.0f)
                flags |= 0x20000000;
            else if (radius > 30.0f)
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

#include "src/STAGE/stg51_deck_race/assets/miu_scenery_platform_bank.inc"
