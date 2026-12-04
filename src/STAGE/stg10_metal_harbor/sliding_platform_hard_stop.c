#include <common/sliding_platform.h>

#define HARD_STOP_WORK(tp) ((AxisPlatformWork *)(tp)->mwp)

void ObjectMhcontb(task *tp)
{
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp)) {
        tp->mwp = syCalloc(1, sizeof(AxisPlatformWork));
        if (tp->mwp) {
            AxisPlatformWork *platform;
            u32 flags;
            f32 radius;
            tp->disp = HardStopPlatformDisp;
            tp->exec = HardStopSlidingPlatformUpdate;
            tp->dest = HardStopSlidingPlatformDestroy;
            work->mode = 0;
            platform = (AxisPlatformWork *)tp->mwp;
            platform->object = metal_harbor_basic_chunk_model_primary_object;
            platform->object.evalflags &= ~3U;
            platform->object.ang.y = work->ang.y;
            platform->object.ang.z = 0;
            platform->object.ang.x = 0;
            platform->object.pos.x = work->pos.x;
            platform->object.pos.y = work->pos.y;
            platform->object.pos.z = work->pos.z;
            flags = 0x08000001;
            radius = 5.0f + platform->object.model->r;
            if (radius > 200.0f) {
                // The original hard-stop platform default radius class adds no flag bits.
                flags |= 0u;
            } else if (radius > 100.0f) {
                flags |= 0x20000000;
            } else if (radius > 30.0f) {
                flags |= 0x40000000;
            } else {
                flags |= 0x60000000;
            }
            LandAddMobileEntry(flags, tp, &platform->object);
            CreateObjectCollisionChildTask(tp, NULL, NULL, metal_harbor_hard_stop_sliding_platform_resources_collision_shapes, 1, 0);
            if (tp->ctp) {
                tp->ctp->twp->pos = work->pos;
                tp->ctp->twp->ang = work->ang;
            }
            tp->awp_value = 0.0f;
        }
    }
}

void HardStopSlidingPlatformDestroy(task *tp)
// The original hard-stop destructor reads task work before unregistering the platform.
{
    // The original axial platform destructor reads task work before unregistering the platform.
    taskwk *work = tp->twp;
    if (((AxisPlatformWork *)tp->mwp)->object.model != 0) {
        LandRemoveMobileEntry(tp, tp->mwp);
    }

    tp->awp = NULL;
    syFree(tp->mwp);
    tp->mwp = NULL;
}


void HardStopSlidingPlatformUpdate(task *tp)
{
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp)) {
        Stage15Vector previous;
        previous.vector = HARD_STOP_WORK(tp)->local.vector;
        switch (work->mode) {
        default:
            tp->awp_value += 0.1f * (0.1f + work->scl.y);
            if (tp->awp_value > 0.1f + work->scl.y)
                tp->awp_value = 0.1f + work->scl.y;
            HARD_STOP_WORK(tp)->local.vector.z += tp->awp_value;
            if (HARD_STOP_WORK(tp)->local.vector.z > work->scl.x) {
                HARD_STOP_WORK(tp)->local.vector.z = work->scl.x;
                tp->awp_value = 0.0f;
                if (work->wtimer == 0 && work->scl.x > 10.0f)
                    SE_CallAtPoint(2, NULL, 0, 0, &work->pos);
                if (work->wtimer++ > 30) {
                    work->mode = 2;
                    work->wtimer = 0;
                    if (work->scl.x > 10.0f)
                        SE_CallAtPoint(1, NULL, 0, 0, &work->pos);
                }
            }
            break;
        case 2:
            tp->awp_value += 0.1f * (0.1f + work->scl.y);
            if (tp->awp_value > 0.1f + work->scl.y)
                tp->awp_value = 0.1f + work->scl.y;
            HARD_STOP_WORK(tp)->local.vector.z -= tp->awp_value;
            if (HARD_STOP_WORK(tp)->local.vector.z < -work->scl.x) {
                HARD_STOP_WORK(tp)->local.vector.z = -work->scl.x;
                tp->awp_value = 0.0f;
                if (work->wtimer == 0 && work->scl.x > 10.0f)
                    SE_CallAtPoint(2, NULL, 0, 0, &work->pos);
                if (work->wtimer++ > 30) {
                    work->mode = 1;
                    work->wtimer = 0;
                    if (work->scl.x > 10.0f)
                        SE_CallAtPoint(0, NULL, 0, 0, &work->pos);
                }
            }
            break;
        }
        if (tp->ctp) {
            njPushMatrixEx();
            njUnitMatrix(NULL);
            njTranslateEx(&work->pos);
            njRotateY(NULL, work->ang.y);
            njCalcPoint(NULL, &HARD_STOP_WORK(tp)->local.vector, &tp->ctp->twp->pos);
            njPopMatrixEx();
        }
        if (HARD_STOP_WORK(tp)->object.model) {
            AxisPlatformWork *platform = HARD_STOP_WORK(tp);
            NJS_POINT3 query;
            Stage15Vector displacement;
            f32 *result = displacement.components;
            const f32 *now = HARD_STOP_WORK(tp)->local.components;
            const f32 *before = previous.components;

            *result++ = *now++ - *before++;
            *result++ = *now++ - *before++;
            *result = *now - *before;
            njPushMatrixEx();
            njUnitMatrix(NULL);
            njTranslateEx(&work->pos);
            njRotateY(NULL, work->ang.y);
            njCalcPoint(NULL, &HARD_STOP_WORK(tp)->local.vector, &platform->object.pos);
            njCalcVector(NULL, &displacement.vector, &tp->fwp[0].pos_spd);
            njTranslateEx(&platform->object.model->center);
            njCalcPoint(NULL, &HARD_STOP_WORK(tp)->local.vector, &query);
            njPopMatrixEx();
            tp->fwp[1].pos_spd = tp->fwp[0].pos_spd;
            if (EitherPlayerWithinSphere(&query, 5.0f + platform->object.model->r))
                work->flag |= 0x100;
            else
                work->flag &= ~0x100;
        }
    }
}

#undef HARD_STOP_WORK
