/** Breakable arena platform that travels along the X axis. */
#include <include/STAGE/stg20_tails_vs_eggman_1/objects.h>

void ObjectContc(task *tp) {
    taskwk *work = tp->twp;
    NJS_OBJECT *object;
    u32 flags;
    Float radius;
    if (CheckRangeOut(tp)) return;
    tp->mwp = syCalloc(1, sizeof(StagePlatform));
    if (!tp->mwp) return;
    tp->disp = ObjectContcDisp;
    tp->exec = ObjectContcExec;
    tp->dest = ObjectContcDest;
    work->mode = 0;
    object = &PLATFORM(tp)->object;
    *object = eggman_tails_axis_platform_and_scenery_geometry_objects_2;
    object->evalflags &= ~3;
    object->ang.y = work->ang.y;
    object->ang.x = object->ang.z = 0;
    object->pos.x = work->pos.x;
    object->pos.y = work->pos.y;
    object->pos.z = work->pos.z;
    flags = 0x08000001;
    radius = 5.0f + object->model->r;
    if (radius > 200.0f) { }
    else if (radius > 100.0f) flags |= 0x20000000;
    else if (radius > 30.0f) flags |= 0x40000000;
    else flags |= 0x60000000;
    LandAddMobileEntry(flags, tp, object);
    CreateObjectCollisionChildTask(tp, 0, 0, eggman_tails_axis_platform_and_scenery_geometry_collision_shapes_2, 2, 0);
    if (tp->ctp) {
        tp->ctp->twp->pos = work->pos;
        tp->ctp->twp->ang = work->ang;
        if (tp->ocp && (s8)GetSetObjectUserFlag(tp) != 0) {
            work->smode |= 1;
            work->btimer = 10;
            tp->ctp->twp->cwp->info[1].attr |= 0x10;
        }
    }
    PLATFORM_SPEED(tp) = 0.0f;
}

void ObjectContcDest(task *tp) {
    taskwk *work = tp->twp;
    if (tp->ocp && work->btimer) SetConditionFlag(tp, 1);
    if (PLATFORM(tp)->object.model) LandRemoveMobileEntry(tp, tp->mwp);
    tp->awp = 0;
    syFree(tp->mwp);
    tp->mwp = 0;
}

/** Runs the platform's shuttle motion and spawns debris and points on damage. */
void ObjectContcExec(task *tp)
{
    taskwk *work = tp->twp;
    StagePlatform *platform;
    Stage15Vector previous;
    NJS_POINT3 particlePosition;
    u8 framePad[12]; // stack padding
    NJS_POINT3 particleVelocity;
    NJS_POINT3 childPosition;
    NJS_POINT3 center;
    Stage15Vector displacement;
    f32 *destination;
    f32 *current;
    f32 *old;
    f32 speed;
    if (CheckRangeOut(tp))
        return;
    previous.vector = PLATFORM(tp)->local.vector;
    switch (work->mode) {
    default:
        if (work->wtimer) {
            PLATFORM(tp)->local.vector.x += PLATFORM_SPEED(tp);
            {
                f32 *offset = &PLATFORM(tp)->local.vector.x;
                f32 position = *offset;
                f32 limit = work->scl.x;
                if (position > limit) {
                    *offset = limit;
                    PLATFORM_SPEED(tp) = 0.6f * -PLATFORM_SPEED(tp);
                } else {
                    PLATFORM_SPEED(tp) = 0.92f * PLATFORM_SPEED(tp) + 0.6f * (limit - position);
                }
            }
            if (work->wtimer++ > 30) {
                work->mode = 2;
                work->wtimer = 0;
                PLATFORM_SPEED(tp) = 0.0f;
            }
        } else {
            speed = PLATFORM_SPEED(tp);
            PLATFORM_SPEED(tp) = speed + 0.1f * (0.1f + work->scl.y);
            if (PLATFORM_SPEED(tp) > 0.1f + work->scl.y)
                PLATFORM_SPEED(tp) = 0.1f + work->scl.y;
            PLATFORM(tp)->local.vector.x += PLATFORM_SPEED(tp);
            {
                f32 *offset = &PLATFORM(tp)->local.vector.x;
                if (*offset > work->scl.x) {
                    *offset = work->scl.x;
                    work->wtimer++;
                }
            }
            SE_CallV2_Timer(4, work, 1, 0, 5, &work->pos);
        }
        break;
    case 2:
        if (work->wtimer) {
            PLATFORM(tp)->local.vector.x -= PLATFORM_SPEED(tp);
            {
                f32 *offset = &PLATFORM(tp)->local.vector.x;
                f32 position = *offset;
                if (position < -work->scl.x) {
                    *offset = -work->scl.x;
                    PLATFORM_SPEED(tp) = 0.6f * -PLATFORM_SPEED(tp);
                } else {
                    PLATFORM_SPEED(tp) = 0.92f * PLATFORM_SPEED(tp) + 0.6f * (work->scl.x + position);
                }
            }
            if (work->wtimer++ > 30) {
                work->mode = 1;
                work->wtimer = 0;
                PLATFORM_SPEED(tp) = 0.0f;
            }
        } else {
            speed = PLATFORM_SPEED(tp);
            PLATFORM_SPEED(tp) = speed + 0.1f * (0.1f + work->scl.y);
            if (PLATFORM_SPEED(tp) > 0.1f + work->scl.y)
                PLATFORM_SPEED(tp) = 0.1f + work->scl.y;
            PLATFORM(tp)->local.vector.x -= PLATFORM_SPEED(tp);
            {
                f32 *offset = &PLATFORM(tp)->local.vector.x;
                if (*offset < -work->scl.x) {
                    *offset = -work->scl.x;
                    work->wtimer++;
                }
            }
            SE_CallV2_Timer(4, work, 1, 0, 5, &work->pos);
        }
        break;
    }
    if (work->smode && !work->btimer) {
        if (PLATFORM(tp)->object.model) {
            particlePosition.x = PLATFORM(tp)->object.pos.x;
            particlePosition.y = PLATFORM(tp)->object.pos.y;
            particlePosition.z = PLATFORM(tp)->object.pos.z;
            particleVelocity.x = 0.0f;
            particleVelocity.y = 0.8f;
            particleVelocity.z = 0.0f;
            CreateSandDebris(&particlePosition, work->ang.y, eggman_tails_axis_platform_and_scenery_geometry_debris_pieces, 12, 0.7f, 0.5f,
                             !(work->ang.x & 1) ? -100000.0f : work->pos.y, &particleVelocity, 0x2030);
            AddScore(20);
            SE_CallV2_Timer(0x1010, work, 1, 127, 80, &work->pos);
        }
        work->btimer = 1;
    }
    if (work->btimer && work->btimer < 60)
        work->btimer++;
    if (tp->ctp) {
        njPushMatrixEx();
        njUnitMatrix(0);
        njTranslateV(0, &work->pos);
        njRotateY(0, work->ang.y);
        njCalcPoint(0, &PLATFORM(tp)->local.vector, &childPosition);
        njPopMatrix(1);
        tp->ctp->twp->pos = childPosition;
        if (CCL_GetBulletHitTask(tp->ctp)) {
            work->smode |= 1;
            tp->ctp->twp->cwp->info[1].attr |= 0x10;
        }
    }
    platform = PLATFORM(tp);
    if (platform->object.model) {
        if (work->smode)
            platform->object.model = eggman_tails_axis_platform_and_scenery_geometry_object_3.model;
        destination = displacement.components;
        current = PLATFORM(tp)->local.components;
        old = previous.components;
        *destination++ = *current++ - *old++;
        *destination++ = *current++ - *old++;
        *destination = *current - *old;
        njPushMatrixEx();
        njUnitMatrix(0);
        njTranslateV(0, &work->pos);
        njRotateY(0, work->ang.y);
        njCalcPoint(0, &PLATFORM(tp)->local.vector, &platform->object.pos);
        njCalcVector(0, &displacement.vector, &tp->fwp[0].pos_spd);
        njTranslateV(0, &platform->object.model->center);
        njCalcPoint(0, &PLATFORM(tp)->local.vector, &center);
        njPopMatrix(1);
        tp->fwp[1].pos_spd = tp->fwp[0].pos_spd;
        if (EitherPlayerWithinSphere(&center, 15.0f + platform->object.model->r))
            work->flag |= 0x100;
        else
            work->flag &= ~0x100;
    }
}

void ObjectContcDisp(task *object)
{
    taskwk *work = object->twp;
    GJS_OBJECT *node = eggman_tails_axis_platform_and_scenery_geometry_ginja_objects_2;
    njSetTexture(&eggman_tails_axis_platform_and_scenery_geometry_texture_list);
    njPushMatrix(0);
    njTranslateV(0, &work->pos);
    njRotateY(0, work->ang.y);
    njTranslateV(0, &PLATFORM(object)->offset);
    OnControl3D(0x2400);
    late_DrawModel(node->model);
    if (work->btimer < 5) {
        late_DrawModel(node->child->model);
    }
    OffControl3D(0x2400);
    njPopMatrix(1);
}
