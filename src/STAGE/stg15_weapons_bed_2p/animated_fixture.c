#include <common/animated_fixture.h>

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

#include "common/animated_model_display.h"
#define MODEL_ANGLE_SCALE AnimatedModelAngleScale[0]

void AnimatedModelDisplay(task *tp)
{
    taskwk *work = tp->twp;
    GJS_OBJECT *model;
    f32 angle;
    njPushMatrix(NULL);
    njTranslateV(NULL, &work->pos);
    njRotateY(NULL, work->ang.y);
    njSetTexture(&AnimatedModelTextures);
    late_DrawModel(AnimatedModelBase.model);
    if (work->btimer < 3) {
        njPushMatrixEx();
        njTranslateV(NULL, &(model = &AnimatedModelYawPart)->pos);
        njRotateY(NULL, (Angle)((u32)work->wtimer - (u32)work->ang.y));
        late_DrawModel(model->model);
        njPopMatrix(1);
    }
    njTranslateV(NULL, &AnimatedModelRollPart.pos);
    if (work->mode) {
        angle = tp->fwp_float * AnimatedModelAngularSpeed;
        njRotateZ(NULL, (Angle)(MODEL_ANGLE_SCALE * angle));
    }
    late_DrawModel(AnimatedModelRollPart.model);
    njPopMatrix(1);
}
const f32 AnimatedModelAngleScale[1] = {182.04445f};
#undef MODEL_ANGLE_SCALE
