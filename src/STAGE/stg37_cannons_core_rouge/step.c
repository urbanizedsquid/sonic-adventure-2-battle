/** Rideable steps in Rouge's Cannon's Core section, including timed travel and rider-triggered lifts. */
#include <STAGE/stg37_cannons_core_rouge_stage_runtime_private.h>
/** Set up the rideable step and its child contact sensor from the placed travel distance. */
void ObjectStep(task *tp)
{
    taskwk *twp = tp->twp;
    if (!CheckRangeOut(tp))
  {
        tp->mwp = syCalloc(1, sizeof(MovingPlatformWork));
        if (tp->mwp)
    {
            NJS_OBJECT *object;
            u32 attributes;
            f32 radius;
            tp->disp = ObjectStepDisp;
            tp->exec = ObjectStepExec;
            tp->dest = MovingStepLandDestroy;
            twp->mode = 0;
            ((MovingPlatformWork *)tp->mwp)->origin = twp->pos;
            if (twp->scl.x < 0.1f)
                ((MovingPlatformWork *)tp->mwp)->endpoint = twp->pos;
            else
      {
                NJS_POINT3 endpoint;
                endpoint.x = twp->scl.x;
                endpoint.y = 0.0f;
                endpoint.z = 0.0f;
                njPushMatrixEx();
                njUnitMatrix((void *)0);
                njTranslateEx(&twp->pos);
                njRotateY((void *)0, twp->ang.z);
                njCalcPoint((void *)0, &endpoint, &endpoint);
                njPopMatrixEx();
                ((MovingPlatformWork *)tp->mwp)->endpoint = endpoint;
            }
            ((MovingPlatformWork *)tp->mwp)->bob = 0.0f;
            ((MovingPlatformWork *)tp->mwp)->phase = 0;
            ((MovingPlatformWork *)tp->mwp)->angle = 0;
            ((MovingPlatformWork *)tp->mwp)->object = cannons_core_rouge_miu_scene_models_object_01;
            object = &((MovingPlatformWork *)tp->mwp)->object;
            object->evalflags &= ~3;
            object->ang.x = (object->ang.z = 0);
            object->ang.y = twp->ang.y;
            object->pos.x = twp->pos.x;
            object->pos.y = twp->pos.y;
            object->pos.z = twp->pos.z;
            attributes = 0x08000001;
            radius = 15.0f + object->model->r;
            if (!(radius > 200.0f))
      {
                if (radius > 100.0f)
                    attributes |= 0x20000000;
                else
          if (radius > 30.0f)
                    attributes |= 0x40000000;
                else
                    attributes |= 0x60000000;
            }
            LandAddMobileEntry(attributes, tp, object);
            if ((((twp->ang.x & 15) % 6) == 4) || (((twp->ang.x & 15) % 6) == 5))
                twp->btimer = 120;
            {
                task *child = CreateChildTask(2, ObjectStepChildExec, tp);
                if (child)
        {
                    child->twp->pos = tp->twp->pos;
                    child->twp->ang.x = (child->twp->ang.z = 0);
                    child->twp->ang.y = tp->twp->ang.y;
                    CCL_Init(child, cannons_core_rouge_miu_scene_models_collision_shapes, 1, 4);
                }
            }
        }
    }
}
/** Use the alternate step model with the same travel controller and moving ground collision. */
void ObjectStepb(task *tp)
{
    taskwk *twp = tp->twp;
    if (!CheckRangeOut(tp))
  {
        tp->mwp = syCalloc(1, sizeof(MovingPlatformWork));
        if (tp->mwp)
    {
            NJS_OBJECT *object;
            u32 attributes;
            f32 radius;
            tp->disp = ObjectStepbDisp;
            tp->exec = ObjectStepExec;
            tp->dest = MovingStepLandDestroy;
            twp->mode = 0;
            ((MovingPlatformWork *)tp->mwp)->origin = twp->pos;
            if (twp->scl.x < 0.1f)
                ((MovingPlatformWork *)tp->mwp)->endpoint = twp->pos;
            else
      {
                NJS_POINT3 endpoint;
                endpoint.x = twp->scl.x;
                endpoint.y = 0.0f;
                endpoint.z = 0.0f;
                njPushMatrixEx();
                njUnitMatrix((void *)0);
                njTranslateEx(&twp->pos);
                njRotateY((void *)0, twp->ang.z);
                njCalcPoint((void *)0, &endpoint, &endpoint);
                njPopMatrixEx();
                ((MovingPlatformWork *)tp->mwp)->endpoint = endpoint;
            }
            ((MovingPlatformWork *)tp->mwp)->bob = 0.0f;
            ((MovingPlatformWork *)tp->mwp)->phase = 0;
            ((MovingPlatformWork *)tp->mwp)->angle = 0;
            ((MovingPlatformWork *)tp->mwp)->object = cannons_core_rouge_miu_scene_models_object_02;
            object = &((MovingPlatformWork *)tp->mwp)->object;
            object->evalflags &= ~3;
            object->ang.x = (object->ang.z = 0);
            object->ang.y = twp->ang.y;
            object->pos.x = twp->pos.x;
            object->pos.y = twp->pos.y;
            object->pos.z = twp->pos.z;
            attributes = 0x08000001;
            radius = 15.0f + object->model->r;
            if (!(radius > 200.0f))
      {
                if (radius > 100.0f)
                    attributes |= 0x20000000;
                else
          if (radius > 30.0f)
                    attributes |= 0x40000000;
                else
                    attributes |= 0x60000000;
            }
            LandAddMobileEntry(attributes, tp, object);
            if ((((twp->ang.x & 15) % 6) == 4) || (((twp->ang.x & 15) % 6) == 5))
                twp->btimer = 120;
        }
    }
}

void MovingStepLandDestroy(task *tp)
{
    if (((MovingPlatformWork *)tp->mwp)->object.model)
        LandRemoveMobileEntry(tp, &((MovingPlatformWork *)tp->mwp)->object);
    syFree(tp->mwp);
    tp->mwp = (void *)0;
}

/** Moves each step along its placed path and starts the rider-triggered lift when its contact conditions are met. */
void ObjectStepExec(task *tp)
{
    taskwk *twp = tp->twp;
    if (!CheckRangeOut(tp))
  {
        s8 *paused = &sa2GameState.timeStopMask;
        s32 occupied;
        Angle heading;
        f32 rotationalSpeed;
        f32 rotationFraction;
        f64 fullRotation = 360.0;
        NJS_POINT3 previous;
        if (!(*paused))
            SE_CallV2_Timer(10, tp->ctp, 1, (s16)cannons_core_rouge_object_step_exec_tone_10_volume, 120, &twp->pos);
        occupied = IsPlayerOnMobileLandTask(0, tp);
        previous = twp->pos;
        switch ((twp->ang.x & 15) % 6)
    {
        case 0:
            break;

        case 3:
      {
            NJS_POINT3 radius;
            rotationalSpeed = (f32)(fullRotation * ((0.1f + twp->scl.y) / (3.14 * (2.0f * twp->scl.x))));
            if (rotationalSpeed < 0.1f)
                rotationalSpeed = 0.1f;
            do
        {
                s32 period = (s32)((90.0f / rotationalSpeed) + ((s32)(0.1f + twp->scl.z)));
                s32 phase = sa2GameState.stageFrameCount % (period * 2);
                if (phase < period)
          {
                    if (phase < ((s32)(0.1f + twp->scl.z)))
                        rotationFraction = 0.0f;
                    else
                        rotationFraction = ((f32)(phase - ((s32)(0.1f + twp->scl.z)))) / (period - ((s32)(0.1f + twp->scl.z)));
                }
          else
          {
                    phase -= period;
                    if (phase < ((s32)(0.1f + twp->scl.z)))
                        rotationFraction = 1.0f;
                    else
                        rotationFraction = 1.0f - (((f32)(phase - ((s32)(0.1f + twp->scl.z)))) / (period - ((s32)(0.1f + twp->scl.z))));
                }
                if (rotationFraction < 0.0f)
                    rotationFraction = 0.0f;
                if (rotationFraction > 1.0f)
                    rotationFraction = 1.0f;
            }
        while (0);
            ((MovingPlatformWork *)tp->mwp)->angle = (s32)(182.04445f * (90.0f * rotationFraction));
            radius.x = twp->scl.x;
            radius.y = 0.0f;
            radius.z = 0.0f;
            njPushMatrixEx();
            njUnitMatrix((void *)0);
            njTranslateEx(&((MovingPlatformWork *)tp->mwp)->endpoint);
            njRotateY((void *)0, twp->ang.z + (heading = ((MovingPlatformWork *)tp->mwp)->angle + 0x8000));
            njCalcPoint((void *)0, &radius, &twp->pos);
            njPopMatrixEx();
            break;
        }

        case 1:
      {
            f32 speed = 0.1f + twp->scl.y;
            f32 fraction;
            if (speed < 0.01f)
                speed = 0.01f;
            do
        {
                s32 period = (s32)(((s32)(0.1f + twp->scl.z)) + (twp->scl.x / speed));
                s32 phase = sa2GameState.stageFrameCount % (period * 2);
                if (phase < period)
          {
                    if (phase < ((s32)(0.1f + twp->scl.z)))
                        fraction = 0.0f;
                    else
                        fraction = ((f32)(phase - ((s32)(0.1f + twp->scl.z)))) / (period - ((s32)(0.1f + twp->scl.z)));
                }
          else
          {
                    phase -= period;
                    if (phase < ((s32)(0.1f + twp->scl.z)))
                        fraction = 1.0f;
                    else
                        fraction = 1.0f - (((f32)(phase - ((s32)(0.1f + twp->scl.z)))) / (period - ((s32)(0.1f + twp->scl.z))));
                }
                if (fraction < 0.0f)
                    fraction = 0.0f;
                if (fraction > 1.0f)
                    fraction = 1.0f;
            }
        while (0);
            twp->pos.y = ((MovingPlatformWork *)tp->mwp)->origin.y + (fraction * twp->scl.x);
            break;
        }

        case 2:
      {
            f32 speed = 0.1f + twp->scl.y;
            NJS_POINT3 distance;
            if (speed < 0.01f)
                speed = 0.01f;
            {
                f32 fraction;
                do
          {
                    s32 period = (s32)(((s32)(0.1f + twp->scl.z)) + (twp->scl.x / speed));
                    s32 phase = sa2GameState.stageFrameCount % (period * 2);
                    if (phase < period)
            {
                        if (phase < ((s32)(0.1f + twp->scl.z)))
                            fraction = 0.0f;
                        else
                            fraction = ((f32)(phase - ((s32)(0.1f + twp->scl.z)))) / (period - ((s32)(0.1f + twp->scl.z)));
                    }
            else
            {
                        phase -= period;
                        if (phase < ((s32)(0.1f + twp->scl.z)))
                            fraction = 1.0f;
                        else
                            fraction = 1.0f - (((f32)(phase - ((s32)(0.1f + twp->scl.z)))) / (period - ((s32)(0.1f + twp->scl.z))));
                    }
                    if (fraction < 0.0f)
                        fraction = 0.0f;
                    if (fraction > 1.0f)
                        fraction = 1.0f;
                }
          while (0);
                ((MovingPlatformWork *)tp->mwp)->fraction = fraction;
            }
            distance.x = ((MovingPlatformWork *)tp->mwp)->fraction * twp->scl.x;
            distance.y = 0.0f;
            distance.z = 0.0f;
            njPushMatrixEx();
            njUnitMatrix((void *)0);
            njTranslateEx(&((MovingPlatformWork *)tp->mwp)->origin);
            njRotateY((void *)0, twp->ang.z);
            njCalcPoint((void *)0, &distance, &twp->pos);
            njPopMatrixEx();
            break;
        }

        case 4:
            if (twp->smode & 1)
      {
                if (twp->smode & 2)
        {
                    if (!(*paused))
                        SE_CallV2_Timer(17, tp, 1, (s16)cannons_core_rouge_object_step_exec_tone_17_volume, 30, &twp->pos);
                    twp->pos.y -= 0.1f + twp->scl.y;
                    if (twp->pos.y < ((MovingPlatformWork *)tp->mwp)->origin.y)
          {
                        twp->pos.y = ((MovingPlatformWork *)tp->mwp)->origin.y;
                        twp->smode &= ~2;
                        twp->smode &= ~1;
                        SE_CallAtPoint(18, 0, 0, (s16)cannons_core_rouge_object_step_exec_tone_18_volume, &twp->pos);
                    }
                }
        else
          if (twp->btimer > 30)
        {
                    if (occupied || EitherPlayerWithinSphere(&((MovingPlatformWork *)tp->mwp)->origin, 2.0f * (10.0f + (10.0f * ((twp->ang.x >> 8) & 255)))))
                        twp->smode |= 2;
                }
            }
      else
      {
                if (twp->smode & 2)
        {
                    if (!(*paused))
                        SE_CallV2_Timer(17, tp, 1, (s16)cannons_core_rouge_object_step_exec_tone_17_volume, 30, &twp->pos);
                    twp->pos.y += 0.1f + twp->scl.y;
                    if (twp->pos.y > (((MovingPlatformWork *)tp->mwp)->origin.y + twp->scl.x))
          {
                        twp->pos.y = ((MovingPlatformWork *)tp->mwp)->origin.y + twp->scl.x;
                        twp->smode &= ~2;
                        twp->smode |= 1;
                        SE_CallAtPoint(18, 0, 0, (s16)cannons_core_rouge_object_step_exec_tone_18_volume, &twp->pos);
                    }
                }
        else
          if (occupied && (twp->btimer > 30))
                    twp->smode |= 2;
            }
            if (occupied)
                twp->btimer = 0;
            else
        if (twp->btimer < 125)
                twp->btimer++;
            break;

        case 5:
            if (twp->smode & 1)
      {
                if (twp->smode & 2)
        {
                    twp->pos.y += 0.1f + twp->scl.y;
                    if (twp->pos.y > ((MovingPlatformWork *)tp->mwp)->origin.y)
          {
                        twp->pos.y = ((MovingPlatformWork *)tp->mwp)->origin.y;
                        twp->smode &= ~2;
                        twp->smode &= ~1;
                    }
                }
        else
          if (twp->btimer > 30)
        {
                    if (occupied || EitherPlayerWithinSphere(&((MovingPlatformWork *)tp->mwp)->origin, 2.0f * (10.0f + (10.0f * ((twp->ang.x >> 8) & 255)))))
                        twp->smode |= 2;
                }
            }
      else
      {
                if (twp->smode & 2)
        {
                    twp->pos.y -= 0.1f + twp->scl.y;
                    if (twp->pos.y < (((MovingPlatformWork *)tp->mwp)->origin.y - twp->scl.x))
          {
                        twp->pos.y = ((MovingPlatformWork *)tp->mwp)->origin.y - twp->scl.x;
                        twp->smode &= ~2;
                        twp->smode |= 1;
                    }
                }
        else
          if (occupied && (twp->btimer > 30))
                    twp->smode |= 2;
            }
            if (occupied)
                twp->btimer = 0;
            else
        if (twp->btimer < 125)
                twp->btimer++;
            break;

    }

        previous.y += ((MovingPlatformWork *)tp->mwp)->bob;
        ((MovingPlatformWork *)tp->mwp)->phase = cannons_core_rouge_moving_platform_phase_step * (sa2GameState.stageFrameCount + ((s32)njScalor(&((MovingPlatformWork *)tp->mwp)->origin)));
        ((MovingPlatformWork *)tp->mwp)->bob = cannons_core_rouge_miu_scene_models_float_value * njSin(((MovingPlatformWork *)tp->mwp)->phase);
        if (tp->fwp)
    {
            NJS_VECTOR delta;
            f32 *d = &delta.x;
            f32 *a = &twp->pos.x;
            f32 *b = &previous.x;
            *(d++) = (*(a++)) - (*(b++));
            *(d++) = (*(a++)) - (*(b++));
            *d = (*a) - (*b);
            delta.y += ((MovingPlatformWork *)tp->mwp)->bob;
            if (playertwp[0])
                tp->fwp[0].pos_spd = delta;
            if (playertwp[1])
                tp->fwp[1].pos_spd = delta;
        }
        ((MovingPlatformWork *)tp->mwp)->object.pos.x = twp->pos.x;
        ((MovingPlatformWork *)tp->mwp)->object.pos.y = twp->pos.y + ((MovingPlatformWork *)tp->mwp)->bob;
        ((MovingPlatformWork *)tp->mwp)->object.pos.z = twp->pos.z;
        if (EitherPlayerWithinSphere((NJS_POINT3 *)(&((MovingPlatformWork *)tp->mwp)->object.pos), 20.0f + ((MovingPlatformWork *)tp->mwp)->object.model->r))
            twp->flag |= 0x100;
        else
            twp->flag &= ~0x100;
    }
}

void ObjectStepDisp(task *tp)
{
    taskwk *work = tp->twp;
    NJS_POINT3 base;
    NJS_POINT3 position;
    njSetTexture(&cannons_core_rouge_miu_scene_models_texture_list_01);
    njPushMatrixEx();
    base = work->pos;
    position = base;
    position.y += ((MovingPlatformWork *)tp->mwp)->bob;
    njTranslateEx(&position);
    njRotateY(0, work->ang.y);
    njCnkDrawDirectModel(&cannons_core_rouge_miu_scene_models_model_01);
    njPopMatrixEx();
}

void ObjectStepbDisp(task *tp)
{
    taskwk *work = tp->twp;
    NJS_POINT3 base;
    NJS_POINT3 position;
    njSetTexture(&cannons_core_rouge_miu_scene_models_texture_list_02);
    OnControl3D(0x2400);
    njPushMatrixEx();
    base = work->pos;
    position = base;
    position.y += ((MovingPlatformWork *)tp->mwp)->bob;
    njTranslateEx(&position);
    njRotateY(0, work->ang.y);
    njCnkDrawDirectModel(&cannons_core_rouge_miu_scene_models_model_03);
    OffControl3D(0x2400);
    njPopMatrixEx();
}

void ObjectStepChildExec(task *tp)
{
    taskwk *work = tp->twp;
    task *parent = tp->ptp;

    work->pos = parent->twp->pos;
    work->pos.y += (( MovingPlatformWork  *)parent->mwp)->bob;
    CCL_Entry(tp);
}
