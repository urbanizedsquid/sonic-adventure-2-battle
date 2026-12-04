/** The nearby-player gun and its projectiles in Tails's Cannon's Core section. */
#include <include/STAGE/stg36_cannons_core_tails/stage_runtime_private.h>

void DrrTamaExec(task *tp)
{
    taskwk *work = tp->twp;
    NJS_VECTOR direction;
    f32 *destination;
    const f32 *left;
    const f32 *right;
    f32 distance;
    f32 strength;
    s32 player;
    ((WindParticleState *)tp->awp)->phase += 0.02f;
    if (((WindParticleState *)tp->awp)->phase > 1.0f)
        ((WindParticleState *)tp->awp)->phase = 1.0f;
    work->ang.y += (Angle)(182.04444885253906f * (12.0f * ((WindParticleState *)tp->awp)->phase));
    player = EitherPlayerWithinSphere(&work->pos, 500.0f);
    if (player)
  {
        destination = &direction.x;
        left = &playertwp[player - 1]->pos.x;
        right = &work->pos.x;
        *(destination++) = (*(left++)) - (*(right++));
        *(destination++) = (*(left++)) - (*(right++));
        *destination = (*left) - (*right);
        direction.y += 5.0f;
        distance = njScalor(&direction);
        if (distance > 15.0f)
    {
            strength = ((WindParticleState *)tp->awp)->phase * (cannons_core_tails_wind_projectile_homing_acceleration_scale / distance);
            destination = &direction.x;
            *(destination++) *= strength;
            *(destination++) *= strength;
            *destination *= strength;
            destination = &work->scl.x;
            right = &direction.x;
            *(destination++) += *(right++);
            *(destination++) += *(right++);
            *destination += *right;
        }
    }
    work->scl.y -= cannons_core_tails_wind_projectile_fall_acceleration;
    destination = &work->scl.x;
    *(destination++) *= 0.998f;
    *(destination++) *= 0.998f;
    *destination *= 0.998f;
    destination = &work->pos.x;
    right = &work->scl.x;
    *(destination++) += *(right++);
    *(destination++) += *(right++);
    *destination += *right;
    if (((work->wtimer++) > 1200) || (work->smode && (!cannons_core_tails_stage_manager_state_task_pointer_01)))
  {
        destination = &work->scl.x;
        *(destination++) *= 0.3f;
        *(destination++) *= 0.3f;
        *destination *= 0.3f;
        FreeTask(tp);
        return;
    }
    if (work->cwp)
  {
        if (CCL_HasHit(tp) || (work->flag & 4))
    {
            destination = &work->scl.x;
            *(destination++) *= 0.05f;
            *(destination++) *= 0.05f;
            *destination *= 0.05f;
            CreateAnimatedEnemyParticle(&work->pos, &work->scl, 3.0f);
            FreeTask(tp);
        }
    else
    {
            CCL_Entry(tp);
        }
    }
    if ((!playertwp[0]) || ((work->wtimer < 1020) && (njDistanceP2P(&((WindParticleState *)tp->awp)->center, &playertwp[0]->pos) > ((WindParticleState *)tp->awp)->radius)))
        work->wtimer = 1020;
}



void DrrTamaDest(task *t)
{
    AL_TrailFree(&cannons_core_tails_miu_projectile_al_trail_style, (AL_TRAIL_BUFFER *)t->fwp);
    EnemyReleaseGroup(t);
    t->fwp = 0;
    syFree(t->awp);
    t->awp = 0;
}



void DrrTamaDisp(task *tp)
{
    taskwk *work = tp->twp;
    NJS_CNK_OBJECT *object = &cannons_core_tails_miu_diffuse_model_set_object_05;
    NJS_POINT3 zero;
    int i;
    float scale;
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(0, work->ang.y);
    zero.x = 0.0f;
    zero.y = 0.0f;
    zero.z = 0.0f;
    DrawStageTrailRibbon(&cannons_core_tails_miu_projectile_al_trail_style, (AL_TRAIL_BUFFER *)tp->fwp, &zero);
    if ((work->wtimer % 50) > 30)
        njSetTexture(&cannons_core_tails_miu_scene_models_texture_list_05);
    else
        njSetTexture(&cannons_core_tails_miu_diffuse_model_set_texture_list_01);
    if ((work->wtimer <= 1080) || (!(work->wtimer & 2)))
  {
        njCnkDrawDirectModel(object->model);
        object = object->child;
        scale = 0.1f + ((WindParticleState *)tp->awp)->phase;
        njScale(0, scale, scale, scale);
        for (i = 0; i < 4; ++i)
    {
            njCnkDrawDirectModel(object->model);
            object = object->sibling;
        }

  }
    njPopMatrixEx();
}



void ObjectMujingun(task *tp)
{
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp))
  {
        tp->disp = ObjectMujingunDisp;
        tp->exec = ObjectMujingunExec;
        tp->dest = ObjectMujingunDest;
        if (work->scl.x > 100.0f)
            work->scl.x = 100.0f;
        work->wtimer = work->ang.y;
        CCL_Init(tp, &cannons_core_tails_miu_projectile_collision_shapes_02, 1, 4);
    }
}



void ObjectMujingunDisp(task *tp)
{
    taskwk *work = tp->twp;
    njSetTexture(&cannons_core_tails_miu_diffuse_model_set_texture_list_02);
    AnimateChunkMaterial(&cannons_core_tails_miu_diffuse_model_set_model_06, &cannons_core_tails_miu_projectile_chunk_material_animation, sa2GameState.stageFrameCount * 5);
    njPushMatrixEx();
    njTranslate(0, work->pos.x, work->pos.y + tp->work.f, work->pos.z);
    njRotateY(0, work->wtimer);
    njCnkDrawDirectModel(&cannons_core_tails_miu_diffuse_model_set_model_06);
    njPopMatrixEx();
}





void ObjectMujingunDest(task *tp)
{
}




/** Turns toward Tails within range and pauses fire while the time switch is active. */
void ObjectMujingunExec(task *tp)
{
  u8 framePad[32]; // stack padding
    union EmitterVector {
        NJS_VECTOR vector;
        f32 component[3];
    } difference;
    NJS_POINT3 launch;
    union EmitterVector origin;
    f32 *destination;
    const f32 *left;
    const f32 *right;
    f32 range;
    f32 steering;
    s16 turn;
    taskwk *work;
    work = tp->twp;
    if (CheckRangeOut(tp) == 0)
  {
        CCL_Entry(tp);
        tp->work.f = 3.5f * njSin(sa2GameState.stageFrameCount * 0x210);
        if (((taskwk *)(*playertwp)) != ((void *)0))
    {
            range = njRoundOff(work->scl.z);
            origin.vector.x = 10.0f * (100.0f * (-njFraction(work->scl.z)));
            origin.vector.z = 0.0f;
            origin.vector.y = 0.0f;
            njPushMatrixEx();
            njUnitMatrix((void *)0);
            njTranslateEx(&work->pos);
            njRotateY((void *)0, work->ang.y);
            njCalcPoint((void *)0, &origin.vector, &origin.vector);
            njPopMatrixEx();
            destination = difference.component;
            left = playertwp[0]->posComponent;
            right = origin.component;
            *destination++ = *left++ - *right++;
            *destination++ = *left++ - *right++;
            *destination = *left - *right;
            difference.vector.y = 0.0f;
            if (njScalor2(&difference.vector) < (range * range))
      {
                destination = difference.component;
                left = work->posComponent;
                right = playertwp[0]->posComponent;
                *destination++ = *left++ - *right++;
                *destination++ = *left++ - *right++;
                *destination = *left - *right;
                steering = (f32)(s16)((u32)((s32)(10430.38043493439 * atan2f(difference.vector.x, difference.vector.z)) - 0x4000 - work->wtimer) & 0xFFFFU);
                turn = (s16)(steering *= 0.3f);
                if (turn > 0x80)
        {
                    turn = 0x80;
                }
                if (turn < (-0x80))
        {
                    turn = -0x80;
                }
                work->wtimer += turn;
                if ((((s8)((u8)sa2GameState.timeStopMask)) == 0) && ((100.0f * (0.000030517578125f * ((f32)rand()))) < (0.3f * work->scl.x)))
        {
                    launch.x = -20.0f;
                    launch.y = 0.0f;
                    launch.z = 0.0f;
                    difference.vector.x = (-work->scl.y) - 0.5f;
                    difference.vector.y = 0.0f;
                    difference.vector.z = 0.0f;
                    njPushMatrixEx();
                    njUnitMatrix((void *)0);
                    njTranslate((void *)0, work->pos.x, work->pos.y + tp->work.f, work->pos.z);
                    njRotateY((void *)0, (s32)work->wtimer);
                    njCalcPoint((void *)0, &launch, &launch);
                    njCalcVector((void *)0, &difference.vector, &difference.vector);
                    njPopMatrixEx();
                    CreateDrrTama(&launch, &difference.vector, &origin.vector, range);
                }
            }
        }
    }
}
