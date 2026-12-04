/** Breakaway arena flooring, with a hit sensor and animated damage effects. */
#include <include/STAGE/stg20_tails_vs_eggman_1/objects.h>

void AnimatedFixtureInit(task *tp)
{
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
    njCalcPoint(0, &eggman_tails_arena_scenery_geometry_and_models_geometry_object_3.pos, &point);
    njPopMatrix(1);
    CCL_Init(tp, eggman_tails_arena_scenery_geometry_and_models_collision_shapes_2, 2, 4);
    CreateObjectCollisionChildTask(
        tp, 0, 0, eggman_tails_arena_scenery_geometry_and_models_collision_shapes_3, 1, 0);
    if (tp->ctp) {
        tp->ctp->twp->pos = work->pos;
        tp->ctp->twp->ang = work->ang;
    }
    if (work->btimer == 0)
        CreateBreakableHitChild(
            tp, 0, &point, eggman_tails_arena_scenery_geometry_and_models_collision_shapes_4, 1);
    FIXTURE_HEIGHT(tp) = 0.0f;
    FIXTURE_SPEED(tp) = 0.0f;
}

void AnimatedFixtureDestroy(task *tp)
{
    taskwk *work = tp->twp;
    if (tp->ocp)
        SetConditionFlag(tp, (work->btimer ? 1 : 0) | (work->mode ? 2 : 0));
    tp->fwp = 0;
    tp->awp = 0;
}

/** Detects shots through the floor's child sensor and animates the damaged fixture. */
void AnimatedFixtureExec(task *tp)
{
    taskwk *work = tp->twp;
    NJS_POINT3 shadow;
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
            njCalcPoint(0, &eggman_tails_arena_scenery_geometry_and_models_geometry_object_3.pos,
                        &target);
            njPopMatrix(1);
            --player;
            difference =
                (s16)((u32)(s32)(10430.38043493439 * atan2f(playertwp[player]->pos.x - target.x,
                                                            playertwp[player]->pos.z - target.z)) -
                      (u32)work->wtimer);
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
            Float floor;
            njPushMatrixEx();
            njUnitMatrix(0);
            njTranslateV(0, &work->pos);
            njRotateY(0, work->ang.y);
            njCalcPoint(0, &eggman_tails_arena_scenery_geometry_and_models_geometry_object_3.pos,
                        &center);
            njPopMatrix(1);
            angle.x = 0;
            angle.y = work->wtimer;
            angle.z = 0;
            velocity.x = 0.0f;
            velocity.y = 0.2f;
            velocity.z = 0.0f;
            work->btimer = 1;
            shadow.x = center.x;
            shadow.y = center.y;
            shadow.z = center.z;
            floor = GetShadowPos(shadow.x, shadow.y, shadow.z, &normal);
            EfCrash3DExplicitDefault(
                &center, &angle, floor, &velocity,
                eggman_tails_arena_scenery_geometry_and_models_geometry_object_3.model,
                &eggman_tails_arena_scenery_geometry_and_models_texture_list_1, 0x8070);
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
                    FIXTURE_SPEED(tp) = 0.1f;
                }
                child = child->next;
            } while (child != tp->ctp);
        }
        if (work->mode) {
            AddScore(20);
            SE_CallAtPoint(5, 0, 0, 0, &work->pos);
        }
    } else {
        FIXTURE_SPEED(tp) =
            0.99f * FIXTURE_SPEED(tp) + ewvstw_arena_scenery_and_models_float_value;
        FIXTURE_HEIGHT(tp) += FIXTURE_SPEED(tp);
        if (FIXTURE_HEIGHT(tp) > 1.0f) {
            FIXTURE_HEIGHT(tp) = 1.0f;
            FIXTURE_SPEED(tp) = 0.7f * (-fabsf(FIXTURE_SPEED(tp)));
        }
        if (FIXTURE_HEIGHT(tp) < 0.0f) {
            FIXTURE_HEIGHT(tp) = 0.0f;
            FIXTURE_SPEED(tp) = 0.7f * fabsf(FIXTURE_SPEED(tp));
        }
        if (work->mode < 60) {
            if (0.000030517578125f * (Float)rand() < 0.5f) {
                NJS_VECTOR velocity;
                NJS_POINT3 point;
                Float phase[1];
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
                phase[0] = 2.0f + 6.0f * (0.000030517578125f * (Float)rand());
                CreateVerticalGravitySmokeParticle(&point, &velocity, phase[0], 3.0f);
            }
            ++work->mode;
        }
    }
    CCL_Entry(tp);
}

void AnimatedModelDisplay(task *task)
{
    taskwk *work = task->twp;
    njPushMatrix(0);
    njTranslateV(0, &work->pos);
    njRotateY(0, work->ang.y);
    njSetTexture(&eggman_tails_arena_scenery_geometry_and_models_texture_list_1);
    late_DrawModel(eggman_tails_arena_scenery_geometry_and_models_geometry_object_5.model);
    if (work->btimer < 3) {
        njPushMatrixEx();
        njTranslateV(0, &eggman_tails_arena_scenery_geometry_and_models_geometry_object_3.pos);
        njRotateY(0, (s32)((u32)work->wtimer - (u32)work->ang.y));
        late_DrawModel(eggman_tails_arena_scenery_geometry_and_models_geometry_object_3.model);
        njPopMatrix(1);
    }
    njTranslateV(0, &eggman_tails_arena_scenery_geometry_and_models_geometry_object_4.pos);
    if (work->mode) {
        float tilt = task->fwp_float * tails_vs_eggman_1_breakaway_floor_tilt_scale;
        njRotateZ(0, (int)(182.04445f * tilt));
    }
    late_DrawModel(eggman_tails_arena_scenery_geometry_and_models_geometry_object_4.model);
    njPopMatrix(1);
}

void StageModelDisplay(task *tp)
{
    taskwk *twp = tp->twp;
    njSetTexture(&eggman_tails_arena_scenery_geometry_and_models_texture_list_2);
    njPushMatrix(0);
    njTranslateV(0, &twp->pos);
    njRotateY(0, twp->ang.y);
    late_DrawModel(eggman_tails_arena_scenery_geometry_and_models_geometry_object_7.model);
    late_DrawModelColor(
        eggman_tails_arena_scenery_geometry_and_models_geometry_object_7.child->model,
        sa2GameState.stageFrameCount % 48 > 20 ? 0xffffffff : 0xff808080);
    njPopMatrix(1);
}

void StageModelDestroy(task *tp)
{
    if (tp->awp) {
        if (LAND(tp)->object.model)
            LandRemoveMobileEntry(tp, tp->awp);
        syFree(tp->awp);
        tp->awp = 0;
    }
}
