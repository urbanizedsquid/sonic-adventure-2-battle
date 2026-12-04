/** A vertically oscillating standable platform in the rival arena module. */
#include <include/STAGE/stg19_sonic_vs_shadow_1/stage_runtime_private.h>

void ObjectShoukou(task *task)
{
    if (!CheckRangeOut( task )) {
         task ->twp->smode = 0;
        ShoukouPlatformInit( task );
    }
}


void ObjectShoukouk(task *task)
{
    if (!CheckRangeOut( task )) {
         task ->twp->smode = 1;
        ShoukouPlatformInit( task );
    }
}


void ShoukouPlatformInit(task *tp)
{
    task *mover = tp;
    taskwk *work = mover->twp;
    NJS_OBJECT *object;
    struct {
        s32 travel;
        u32 attributes;
    } parameters;
    tp->disp = ShoukouPlatformDisp;
    tp->exec = ShoukouPlatformExec;
    tp->dest = OscillatingPlatformDestroy;
    {
        u32 half;
        u32 phase;
        parameters.travel = 0x8000 / (work->ang.z & 65535);
        half = parameters.travel + ((int)work->scl.x & 255);
        phase = sa2GameState.stageFrameCount % (half * 2);
        work->btimer = 0;
        if (phase >= half) {
            work->wtimer = phase - half;
            work->mode = 1;
            if (work->wtimer > (u32)parameters.travel) {
                work->btimer = half - work->wtimer;
                work->wtimer = 0;
                work->mode = 0;
            }
        } else {
            work->wtimer = phase;
            work->mode = 0;
            if (work->wtimer > (u32)parameters.travel) {
                work->btimer = half - work->wtimer;
                work->wtimer = 0;
                work->mode = 1;
            }
        }
    }
    HEIGHT(tp) = 0.0f;
    object = LandAllocMobileObject();
    tp->mwp = (motionwk *)object;
    *object = *sonic_shadow_render_objects[work->smode];
    object->evalflags &= ~7;
    object->scl[0] = 1.0f;
    object->scl[1] = 1.0f + work->scl.y;
    object->scl[2] = 1.0f;
    object->ang.y = work->ang.y;
    object->pos.x = work->pos.x;
    object->pos.y = work->pos.y;
    object->pos.z = work->pos.z;
    if (fabsf(work->scl.z) < 0.001f)
        parameters.attributes = 1;
    else
        parameters.attributes = 0x08000001;
    {
        Float radius = object->model->r;
        if (radius > 20.0f) {
        } else if (radius > 10.0f)
            parameters.attributes |= 0x20000000;
        else if (radius > 3.0f)
            parameters.attributes |= 0x40000000;
        else
            parameters.attributes |= 0x60000000;
    }
    LandAddMobileEntry(parameters.attributes, tp, object);
}

void OscillatingPlatformDestroy(task *tp)
{
    if (tp->mwp) {
        LandRemoveMobileEntry(tp, OBJECT(tp));
        LandFreeMobileObject(OBJECT(tp));
    }
    tp->awp = NULL;
    tp->mwp = 0;
}

/** Moves the platform vertically and applies its displacement to riders. */
void ShoukouPlatformExec(task *tp)
{
    task *mover = tp;
    taskwk *work = mover->twp;

    if (!CheckRangeOut(tp)) {
        NJS_OBJECT *object;

        if (!sa2GameState.timeStopMask) {
            int phase = (u16)((u32)work->wtimer * (u32)(work->ang.z & 65535));

            if (work->mode) {
                if (phase > 0x8000) {
                    phase = 0;
                    work->mode = 0;
                    work->wtimer = 0;
                    work->btimer = (u8)work->scl.x;
                }
            } else if (phase > 0x8000) {
                phase = 0;
                work->mode = 1;
                work->wtimer = 0;
                work->btimer = (u8)work->scl.x;
            }
            phase += work->mode ? 0x8000 : 0;
            {
                u32 angle = work->ang.x;
                Float height = 0.5f + 0.5f * njSin(phase + (angle += 0x4000u));
                mover->awp_value = height * work->scl.z;
            }
            if (work->btimer == 0)
                ++work->wtimer;
            else
                --work->btimer;
        }
        object = ((NJS_OBJECT *)mover->mwp);
        mover->fwp[0].pos_spd.y = (work->pos.y + mover->awp_value) - object->pos.y;
        mover->fwp[1].pos_spd.y = (work->pos.y + mover->awp_value) - object->pos.y;
        object->pos.y = work->pos.y + mover->awp_value;
        {
            Float radius = object->model->r;
            Float scaled = radius * (1.0f + work->scl.y);

            if (EitherPlayerWithinSphere(&object->pos, 32.0f + (radius > scaled ? radius : scaled)))
                work->flag |= 0x100;
            else
                work->flag &= ~0x100;
        }
    }
}

void ShoukouPlatformDisp(task *tp)
{
    task *mover = tp;
    taskwk *work = mover->twp;
    OnControl3D(0x2400);
    njSetTexture(sonic_shadow_render_objects_texture_lists[work->smode]);
    njPushMatrix(0);
    njTranslate(0, work->pos.x, work->pos.y + HEIGHT(tp), work->pos.z);
    njRotateY(0, work->ang.y);
    njScale(0, 1.0f, 1.0f + work->scl.y, 1.0f);
    late_DrawModel(sonic_shadow_render_objects_ginja_model_table[work->smode]);
    njPopMatrix(1);
    OffControl3D(0x2400);
}
