/** Moving arena platform with rebound and damage effects. */
#include <include/STAGE/stg20_tails_vs_eggman_1/objects.h>

void ObjectTruck(task *task)
{
    taskwk *work = task->twp;
    if (!CheckRangeOut(task)) {
        task->mwp = syCalloc(1, 80);
        if (EXT_PLATFORM(task)) {
            const NJS_OBJECT *original;
            StagePlatformExtended *data;
            task->disp = MovingBreakablePlatformDisplay;
            task->exec = ObjectTruckExec;
            task->dest = ObjectTruckDest;
            work->mode = 0;
            task->awp_value = 0.0f;
            EXT_PLATFORM(task)->bounce = 0.0f;
            data = EXT_PLATFORM(task);
            original = &eggman_tails_render_objects_object;
            data->object = *original;
            data->object.evalflags &= ~3;
            data->object.ang.y = work->ang.y;
            data->object.ang.z = 0;
            data->object.ang.x = 0;
            data->object.pos.x = work->pos.x;
            data->object.pos.y = work->pos.y;
            data->object.pos.z = work->pos.z;
            {
                unsigned flags = 0x08000001;
                float radius = 5.0f + data->object.model->r;
                if (!(radius > 200.0f)) {
                    if (radius > 100.0f)
                        flags |= 0x20000000;
                    else if (radius > 30.0f)
                        flags |= 0x40000000;
                    else
                        flags |= 0x60000000;
                }
                LandAddMobileEntry(flags, task, &data->object);
            }
            if (task->ocp && (s8)GetSetObjectUserFlag(task)) {
                EXT_PLATFORM(task)->tilt =
                    (int)(182.04444885253906f * ewvstw_render_float_value_3);
                EXT_PLATFORM(task)->bounce = -tails_vs_eggman_1_truck_platform_initial_bounce;
                work->smode |= 1;
                work->btimer = 100;
            } else {
                CreateCapsuleChild(task, 0, &work->pos);
                if (task->ctp) {
                    task->ctp->twp->pos = work->pos;
                    task->ctp->twp->ang = work->ang;
                    CreateObjectCollisionChildTask(
                        task->ctp, 0, 0, eggman_tails_render_objects_collision_shapes, 1, 0);
                    if (task->ctp->ctp) {
                        task->ctp->ctp->twp->pos = work->pos;
                        task->ctp->ctp->twp->ang = work->ang;
                    }
                }
            }
        }
    }
}

void ObjectTruckDest(task *task)
{
    taskwk *work = task->twp;
    if (task->ocp && work->btimer)
        SetConditionFlag(task, 1);
    if (EXT_PLATFORM(task)->object.model)
        LandRemoveMobileEntry(task, &EXT_PLATFORM(task)->object);
    task->awp = 0;
    syFree(EXT_PLATFORM(task));
    task->mwp = 0;
}

/** Moves the platform back and forth, pauses at each end and resolves its vertical bounce. */
void ObjectTruckExec(task *task)
{
    NJS_VECTOR previous;
    NJS_VECTOR childPosition;
    NJS_VECTOR particlePosition;
    NJS_VECTOR particleVelocity;
    NJS_VECTOR fragmentPosition;
    struct {
        float *to;
        float *from;
        float *old;
    } displacement;
    NJS_VECTOR fragmentVelocity;
    NJS_VECTOR probe;
    NJS_VECTOR geometryPoint;
    NJS_VECTOR velocity;
    /* These pointers are consumed by the existing component-wise displacement. */
    taskwk *work = task->twp;
    if (CheckRangeOut(task))
        return;
    previous = EXT_PLATFORM(task)->offset;
    switch (work->mode) {
    default:
        if (work->wtimer || work->btimer) {
            EXT_PLATFORM(task)->offset.z += task->awp_value;
            if (!work->btimer) {
                float *offset = &EXT_PLATFORM(task)->offset.z;
                float current = *offset;
                float limit = work->scl.x;
                if (current > limit) {
                    *offset = limit;
                    task->awp_value = 0.6f * -task->awp_value;
                } else
                    task->awp_value = 0.92f * task->awp_value + 0.6f * (limit - current);
                if (work->wtimer++ > 30) {
                    work->mode = 2;
                    work->wtimer = 0;
                    task->awp_value = 0.0f;
                }
            }
        } else {
            SE_CallV2_Timer(0, work, 1, 0, 10, &work->pos);
            task->awp_value += 0.1f * (0.1f + work->scl.y);
            if (task->awp_value > 0.1f + work->scl.y)
                task->awp_value = 0.1f + work->scl.y;
            EXT_PLATFORM(task)->offset.z += task->awp_value;
            {
                float *offset = &EXT_PLATFORM(task)->offset.z;
                if (*offset > work->scl.x) {
                    *offset = work->scl.x;
                    work->wtimer++;
                }
            }
            EXT_PLATFORM(task)->rollerAngle +=
                (u32)(s32)(182.04444885253906f *
                           (task->awp_value * ewvstw_render_float_value));
        }
        break;
    case 2:
        if (work->wtimer || work->btimer) {
            EXT_PLATFORM(task)->offset.z -= task->awp_value;
            if (!work->btimer) {
                float *offset = &EXT_PLATFORM(task)->offset.z;
                if (*offset < -work->scl.x) {
                    *offset = -work->scl.x;
                    task->awp_value = 0.6f * -task->awp_value;
                } else
                    task->awp_value = 0.92f * task->awp_value + 0.6f * (work->scl.x + *offset);
                if (work->wtimer++ > 30) {
                    work->mode = 1;
                    work->wtimer = 0;
                    task->awp_value = 0.0f;
                }
            }
        } else {
            SE_CallV2_Timer(0, work, 1, 0, 10, &work->pos);
            task->awp_value += 0.1f * (0.1f + work->scl.y);
            if (task->awp_value > 0.1f + work->scl.y)
                task->awp_value = 0.1f + work->scl.y;
            EXT_PLATFORM(task)->rollerAngle -=
                (u32)(s32)(182.04444885253906f *
                           (task->awp_value * ewvstw_render_float_value));
            EXT_PLATFORM(task)->offset.z -= task->awp_value;
            {
                float *offset = &EXT_PLATFORM(task)->offset.z;
                if (*offset < -work->scl.x) {
                    *offset = -work->scl.x;
                    work->wtimer++;
                }
            }
        }
        break;
    }
    EXT_PLATFORM(task)->offset.y += EXT_PLATFORM(task)->bounce;
    if (EXT_PLATFORM(task)->offset.y < 0.0f) {
        if (EXT_PLATFORM(task)->bounce < -1.5f)
            SE_CallAtPoint(2, 0, 0, 0, &work->pos);
        EXT_PLATFORM(task)->offset.y = 0.0f;
        EXT_PLATFORM(task)->bounce =
            ewvstw_render_float_value_2 * fabsf(EXT_PLATFORM(task)->bounce);
        task->awp_value *= ewvstw_render_float_value_4;
    }
    EXT_PLATFORM(task)->bounce *= 0.9929999709129333f;
    EXT_PLATFORM(task)->bounce -= tails_vs_eggman_1_truck_platform_initial_bounce;
    if (work->btimer && EXT_PLATFORM(task)->bounce > 0.0f)
        EXT_PLATFORM(task)->tilt =
            (int)(182.04444885253906f *
                  (ewvstw_render_float_value_3 *
                   njSin((int)(182.04444885253906f *
                               (90.0f + 90.0f * (EXT_PLATFORM(task)->bounce /
                                                 eggman_tails_object_truck_exec_float_two_2))))));
    if (task->ctp) {
        njPushMatrixEx();
        njUnitMatrix(0);
        njTranslateV(0, &work->pos);
        njRotateY(0, work->ang.y);
        njCalcPoint(0, &EXT_PLATFORM(task)->offset, &childPosition);
        njPopMatrix(1);
        task->ctp->twp->pos = childPosition;
        if (task->ctp->ctp)
            task->ctp->ctp->twp->pos = childPosition;
    }
    if (!work->btimer && work->smode) {
        EXT_PLATFORM(task)->bounce = eggman_tails_object_truck_exec_float_two_2;
        work->btimer = 1;
        AddScore(20);
    }
    if (work->btimer) {
        particleVelocity.x = 0.0f;
        particleVelocity.y = 0.1f;
        particleVelocity.z = 0.0f;
        njPushMatrixEx();
        njUnitMatrix(0);
        njTranslateV(0, &work->pos);
        njRotateY(0, work->ang.y);
        if (work->btimer == 1) {
            fragmentPosition = work->pos;
            fragmentVelocity.x = 0.0f;
            fragmentVelocity.y = 0.7f;
            fragmentVelocity.z = work->mode == 2 ? -task->awp_value : task->awp_value;
            njCalcPoint(0, &EXT_PLATFORM(task)->offset, &particlePosition);
            njCalcVector(0, &fragmentVelocity, &fragmentVelocity);
            fragmentPosition = particlePosition;
            particlePosition.y += 2.0f;
            AL_CreateSlowAnimatedParticle(&particlePosition, &fragmentVelocity, 14.0f, 30.0f);
            fragmentVelocity.y = 2.5f;
            EfCrash3DCreateFragmentsWithRadius(
                &fragmentPosition, work->ang.y, eggman_tails_render_objects_debris_pieces, 4, 0.4f,
                0.8f, work->pos.y - 1.0f, &fragmentVelocity, 112, 50.0f);
            SE_CallAtPoint(1, 0, 0, 0, &work->pos);
        } else {
            if (0.000030517578125f * rand() < 0.5f && EXT_PLATFORM(task)->offset.y > 0.1f) {
                njTranslate(0, 20.0f * (0.000030517578125f * rand() - 0.5f),
                            2.0f + 2.0f * (0.000030517578125f * rand() - 0.5f),
                            20.0f * (0.000030517578125f * rand() - 0.5f));
                njCalcPoint(0, &EXT_PLATFORM(task)->offset, &particlePosition);
                CreateVerticalGravitySmokeParticle(&particlePosition, &particleVelocity, 10.0f,
                                                   30.0f);
            }
        }
        njPopMatrix(1);
        if (work->btimer < 100)
            work->btimer++;
    }
    {
        StagePlatformExtended *data = EXT_PLATFORM(task);
        if (data->object.model) {
            geometryPoint = data->offset;
            geometryPoint.y = 0.0f;
            {
                displacement.to = &velocity.x;
                displacement.from = &EXT_PLATFORM(task)->offset.x;
                displacement.old = &previous.x;
                *displacement.to++ = *displacement.from++ - *displacement.old++;
                *displacement.to++ = *displacement.from++ - *displacement.old++;
                *displacement.to = *displacement.from - *displacement.old;
            }
            njPushMatrixEx();
            njUnitMatrix(0);
            njTranslateV(0, &work->pos);
            njRotateY(0, work->ang.y);
            njCalcPoint(0, &geometryPoint, &data->object.pos);
            njCalcVector(0, &velocity, &task->fwp[0].pos_spd);
            njTranslateV(0, &data->object.model->center);
            njCalcPoint(0, &geometryPoint, &probe);
            njPopMatrix(1);
            task->fwp[1].pos_spd = task->fwp[0].pos_spd;
            data->object.ang.z = EXT_PLATFORM(task)->tilt / 2;
            data->object.ang.x = (s32)(0U - (u32)EXT_PLATFORM(task)->tilt);
            if (EitherPlayerWithinSphere(&probe, 5.0f + data->object.model->r))
                work->flag |= 0x100;
            else
                work->flag &= ~0x100;
        }
    }
}

void MovingBreakablePlatformDisplay(task *task)
{
    taskwk *work = task->twp;
    njPushMatrix(0);
    njTranslateV(0, &work->pos);
    njRotateY(0, work->ang.y);
    njTranslate(0, EXT_PLATFORM(task)->offset.x, 0.0f, EXT_PLATFORM(task)->offset.z);
    if (CapturePointPassesDepth(&EXT_PLATFORM(task)->offset, 38.0f)) {
        njSetTexture(&eggman_tails_render_objects_texture_list_1);
        OnControl3D(0x2400);
        late_DrawModel(eggman_tails_render_objects_geometry_object_5.model);
        njTranslate(0, 0.0f, EXT_PLATFORM(task)->offset.y, 0.0f);
        if (work->btimer) {
            njTranslate(0, 0.07500100135803223f, 10.222240447998047f, -1.50859797000885f);
            njRotateZ(0, EXT_PLATFORM(task)->tilt / 2);
            njRotateX(0, (s32)(0U - (u32)EXT_PLATFORM(task)->tilt));
            njTranslate(0, -0.07500100135803223f, -10.222240447998047f, 1.50859797000885f);
            njTranslate(0, 0.0f, EXT_PLATFORM(task)->offset.y, 0.0f);
            njSetTexture(&eggman_tails_render_objects_texture_list_2);
            late_DrawModel(eggman_tails_render_objects_geometry_object_6.model);
            njSetTexture(&eggman_tails_render_objects_texture_list_1);
        } else {
            GJS_MODEL **model;
            njTranslate(0, 0.0f, EXT_PLATFORM(task)->offset.y, 0.0f);
            model = &eggman_tails_render_objects_geometry_object_2.model;
            late_DrawModel(*model);
            njPushMatrixEx();
            njTranslate(0, 0.0f, 10.0f, 0.0f);
            njRotateY(0, 0x4000);
            njScale(0, 1.2f, -0.8f, 0.3f);
            late_DrawModel(*model);
            njPopMatrixEx();
        }
        OffControl3D(0x2400);
        njPushMatrixEx();
        njTranslateV(0, &eggman_tails_render_objects_geometry_object_1.pos);
        {
            int flash = 0;
            if (sa2GameState.stageFrameCount % 48 > 20 && !work->btimer)
                flash = 1;
            late_DrawModelColor(eggman_tails_render_objects_geometry_object_1.model,
                                flash ? 0xFFFFFFFF : 0xFF808080);
        }
        njPopMatrix(1);
        if (!work->btimer) {
            njPushMatrixEx();
            njTranslateV(0, &eggman_tails_render_objects_geometry_object_3.pos);
            njRotateX(0, (s32)EXT_PLATFORM(task)->rollerAngle);
            late_DrawModel(eggman_tails_render_objects_geometry_object_3.model);
            njPopMatrix(1);
            njPushMatrixEx();
            njTranslateV(0, &eggman_tails_render_objects_geometry_object_4.pos);
            njRotateX(0, (s32)EXT_PLATFORM(task)->rollerAngle);
            late_DrawModel(eggman_tails_render_objects_geometry_object_4.model);
            njPopMatrix(1);
        }
    }
    njPopMatrix(1);
}
