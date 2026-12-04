/** Eternal Engine 2P placed light switches and the Omochao character that flies, talks and returns home. */
#include <STAGE/eternal_engine_2p/lighting_types.h>
#include <MAIN/clipped_model_api.h>
#include <MAIN/scene_fog_api.h>
#include <MAIN/particle_rectangle_api.h>
#include <STAGE/eternal_engine_2p/draw_api.h>
#include <STAGE/eternal_engine_2p/sound_api.h>
#include <STAGE/eternal_engine_2p/omochao.h>
#include <STAGE/eternal_engine_2p/capsules.h>
#include <STAGE/eternal_engine_2p/scene.h>
#include <STAGE/eternal_engine_2p/lighting.h>
#include <STAGE/eternal_engine_2p/contact.h>
#include <STAGE/eternal_engine_2p/model_rendering.h>
#include <STAGE/eternal_engine_2p/trail_buffers.h>
#include <STAGE/eternal_engine_2p/flash_particles.h>
#include <STAGE/eternal_engine_2p/resource_loader.h>
#include <STAGE/eternal_engine_2p/floating_reward.h>

void ObjectItemBoxBalloonGeneratorDisp(task *context)
{
}



void ObjectItemBoxBalloonGenerator(task *tp)
{
    taskwk *work = tp->twp;
    work->wtimer += work->ang.z;
    tp->exec = FloatingRewardSpawnerExecute;
    tp->disp = ObjectItemBoxBalloonGeneratorDisp;
}



void ObjectLightSwitch(task *tp)
{
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp))
  {
        StageLightRegionWork *extra = syCalloc(1, sizeof(StageLightRegionWork));
        if (extra)
    {
            tp->awp = (anywk *)extra;
            work->btimer = (unsigned char)work->ang.x;
            work->smode = (unsigned char)work->ang.y;
            if (work->smode >= 3)
                work->smode = 0;
            if (work->smode < 0)
                work->smode = 0;
            work->wtimer = work->ang.z & 3;
            work->ang.x = 0;
            work->ang.y &= ~255;
            work->ang.z &= ~255;
            extra->active[1] = 0;
            extra->active[0] = 0;
            tp->exec = VOLUME_UPDATE;
            tp->disp = ObjectLightSwitchDisp;
            tp->dest = ObjectLightSwitchDest;
        }
    }
}



void ObjectLightSwitchDisp(task *context)
{
}





void ObjectLightSwitchDest(task *context)
{
}




int VOLUME_CONTAINS(taskwk *work, int player)
{
    taskwk *player_work = playertwp[player];
    colliwk *collision;
    CCL_INFO *shape;
    float radius;
    if (!player_work)
        return 0;
    collision = player_work->cwp;
    if ((!collision) || (!(shape = collision->info)))
        return 0;
    switch (work->wtimer)
  {
    case 0:
        radius = njScalor(&work->scl);
        break;

    case 1:
        radius = work->scl.x;
        break;

    case 2:
        radius = sqrtf((work->scl.x * work->scl.x) + (work->scl.y * work->scl.y));
        break;

    default:
        return 0;

  }

    if (njDistanceP2P(&shape->center, &work->pos) > (radius + shape->a))
        return 0;
    switch (work->wtimer)
  {
    case 0:
    {
        NJS_VECTOR local;
        njPushMatrixEx();
        njUnitMatrix(0);
        njTranslateEx(&work->pos);
        njRotateY(0, work->ang.y);
        njRotateZ(0, work->ang.z);
        njInvertMatrix(0);
        njCalcPoint(0, &shape->center, &local);
        njPopMatrixEx();
        if ((((((local.x > (work->scl.x + shape->a)) || (local.x < ((-work->scl.x) - shape->a))) || (local.y > (work->scl.y + shape->a))) || (local.y < ((-work->scl.y) - shape->a))) || (local.z > (work->scl.z + shape->a))) || (local.z < ((-work->scl.z) - shape->a)))
            return 0;
        break;
    }

    case 1:
        break;

    case 2:
    {
        NJS_VECTOR local;
        njPushMatrixEx();
        njUnitMatrix(0);
        njTranslateEx(&work->pos);
        njRotateY(0, work->ang.y);
        njRotateX(0, work->ang.x);
        njRotateZ(0, work->ang.z);
        njInvertMatrix(0);
        njCalcPoint(0, &shape->center, &local);
        njPopMatrixEx();
        if ((local.y > (work->scl.y + shape->b)) || (local.y < ((-work->scl.y) - shape->b)))
            return 0;
        if ((shape->a + sqrtf((local.x * local.x) + (local.z * local.z))) > work->scl.x)
            return 0;
        break;
    }

    default:
        return 0;

  }

    return 1;
}



void VOLUME_UPDATE(task *tp)
{
    taskwk *work = tp->twp;
    StageLightRegionWork *extra = (StageLightRegionWork *)tp->awp;
    if (!CheckRangeOut(tp))
  {
        switch (work->smode)
    {
        case 0:

        case 2:
      {
            int player;
            for (player = 0; player < 2; player++)
        {
                if (extra->active[player] == 1)
          {
                    int left = 0;
                    if (!VOLUME_CONTAINS(work, player))
                        left = 1;
                    if (left == 1)
            {
                        extra->active[player] = 0;
                        if (work->smode == 2)
                            SetPlayerLightIndex(currentStageLightIndex, player);
                        else
                            SetPlayerLightIndex(extra->previousLight[player], player);
                    }
                }
          else
            if (VOLUME_CONTAINS(work, player))
          {
                    extra->previousLight[player] = playerActiveStageLightIndex[player];
                    SetPlayerLightIndex(work->btimer, player);
                    extra->active[player] = 1;
                }
            }

            break;
        }

        case 1:
            if (VOLUME_CONTAINS(work, 0))
                SetPlayerLightIndex(work->btimer, 0);
            if (VOLUME_CONTAINS(work, 1))
                SetPlayerLightIndex(work->btimer, 1);
            break;

    }

  }
}



void **stg56_omochao_actor_state_word_storage_02;
void **stg56_omochao_actor_state_word_storage_01;
GJS_MODEL *eternal_engine_2p_omochao_actor_state_model_pointer;
s32 eternalengine_2p_light_regions_word_values;


#include <common/omochao_vector.h>

/* Fallback dialog text. */
char EternalEngine2pStageVoiceActorCharacters[] = "\x82\xDE\x82\xD3\x82\xD3\x82\xA3\x0A\x81\x69\x89\xF0\x90\xE0\x81\x46\x08\x66\x66\x38\x30\x38\x30\x83\x65\x08\x70\x30\x83\x4C\x08\x70\x31\x83\x58\x08\x70\x32\x83\x67\x08\x72\x82\xAA\x82\xC8\x82\xA2\x08\x38\x30\x66\x66\x38\x30\x83\x66\x08\x72\x83\x41\x83\x8B\x81\x6A";
typedef char stage56_fallback_extent[(sizeof(EternalEngine2pStageVoiceActorCharacters) == 67) ? 1 : -1];


#include <common/stage_dialog_bank.h>

void FreeStageDialogBanks(void) {
    if (stg56_omochao_actor_state_word_storage_01) {
        syFree(stg56_omochao_actor_state_word_storage_01);
        stg56_omochao_actor_state_word_storage_01=0;
        eternal_engine_2p_omochao_fallback_dialogue_signed_word_05=-1;
    }
    if (stg56_omochao_actor_state_word_storage_02) {
        syFree(stg56_omochao_actor_state_word_storage_02);
        stg56_omochao_actor_state_word_storage_02=0;
        eternal_engine_2p_stage_runtime_private_signed_word_value=-1;
    }
}
int LoadStageDialogBanks(const char*filename) {
    if (stg56_omochao_actor_state_word_storage_01||stg56_omochao_actor_state_word_storage_02)return -1;
    stg56_omochao_actor_state_word_storage_01=LoadLocalizedStageMessageFile(filename, &eternal_engine_2p_omochao_fallback_dialogue_signed_word_05);
    stg56_omochao_actor_state_word_storage_02=LoadLocalizedStageMessageFile(eternal_engine_2p_omochao_models_mhsys_name, &eternal_engine_2p_stage_runtime_private_signed_word_value);
    if (stg56_omochao_actor_state_word_storage_01&&stg56_omochao_actor_state_word_storage_02)return eternal_engine_2p_omochao_fallback_dialogue_signed_word_05+eternal_engine_2p_stage_runtime_private_signed_word_value;
    FreeStageDialogBanks();
    return -1;
}
void SetRelLocal(s32 index, s32 value) {
    if (index<2&&value<4)eternal_engine_2p_omochao_fallback_dialogue_signed_word_07[index]=value;
}



task *PlayRandomOmochaoMessage(s32 index, task **out)
{
    index += (int)((100.0f) * ((3.0517578e-05f) * (float)rand())) % 4;
    if (GetActiveMessageTask() && (!out || !*out)) return 0;
    if (index < (s32)eternal_engine_2p_stage_runtime_private_signed_word_value)
        return CreateOwnedMessageWindowWithSoundBase((s32)eternal_engine_2p_stage_runtime_private_unsigned_word_value, stg56_omochao_actor_state_word_storage_02[index], 120, ACTOR_GAME_PLAYER, out, 0);
    else
        return CreateOwnedMessageWindow((s32)eternalengine_2p_omochao_models_word_values_5, eternal_engine_2p_omochao_models_characters, 120, 0, out);
}

task *PlayOmochaoMessage(s32 index, task **out)
{
    if (index < (s32)eternal_engine_2p_stage_runtime_private_signed_word_value)
        return CreateOwnedMessageWindowWithSoundBase((s32)eternal_engine_2p_stage_runtime_private_unsigned_word_value, stg56_omochao_actor_state_word_storage_02[index], 120, ACTOR_GAME_PLAYER, out, 0);
    else
        return CreateOwnedMessageWindow((s32)eternalengine_2p_omochao_models_word_values_5, eternal_engine_2p_omochao_models_characters, 120, 0, out);
}

task *LimitOmochaoRotation(task *tp, const Angle3 *reference)
/** Softens Omochao's pitch, yaw and roll around its reference pose before display. */
{
    taskwk *work = tp->twp;
    s16 delta;
    delta = (s16)((u32)work->ang.x - (u32)reference->x) / 3;
    if (delta > 1456) delta = 1456;
    if (delta < -1456) delta = -1456;
    work->ang.x = reference->x + delta;
    delta = (s16)((u32)work->ang.y - (u32)reference->y) / 3;
    if (delta > 1092) delta = 1092;
    if (delta < -1092) delta = -1092;
    work->ang.y = reference->y + delta;
    delta = (s16)((u32)work->ang.z - (u32)reference->z) / 8;
    if (delta > 364) delta = 364;
    if (delta < -364) delta = -364;
    work->ang.z = reference->z + delta;
    return tp;
}


void PredictOmochaoPlayerPosition(s32 player, NJS_VECTOR *position, NJS_VECTOR *velocity)
{
    NJS_VECTOR olderPosition;
    NJS_VECTOR recentPosition;
    NJS_VECTOR delta;
    taskwk **playerWork;

    if (GetPlayerTransformHistory(player, 18, &olderPosition, 0) != 0 &&
        GetPlayerTransformHistory(player, 3, &recentPosition, 0) != 0) {
        F001_VEC_SUBTRACT(&delta, &recentPosition, &olderPosition);
        F001_VEC_SCALE(&delta, 0.06666667f);
        delta.y *= 0.9f;
        if (velocity != NULL) {
            *velocity = delta;
        }
        F001_VEC_SCALE(&delta, 21.0f);
        F001_VEC_ACCUMULATE(&delta, &recentPosition);
        *position = delta;
    } else {
        playerWork = &playertwp[player];
        if (*playerWork != NULL) {
            velocity->x = 0.0f;
            velocity->y = 0.0f;
            velocity->z = 0.0f;
            *position = (*playerWork)->pos;
        } else {
            velocity->x = 0.0f;
            velocity->y = 0.0f;
            velocity->z = 0.0f;
            *position = *velocity;
        }
    }
}

void SetOmochaoFollowOffset(task *tp, NJS_POINT3 *position, NJS_VECTOR *direction)
{
    struct {
        taskwk *work;
        NJS_POINT3 *position;
    }
    transform;
    NJS_POINT3 offset;
    transform.work=tp->twp;
    transform.position=position;
    if(GetPlayerCharacter(ACTOR(tp)->player)==7 || GetPlayerCharacter(ACTOR(tp)->player)==6) {
        offset.x=25.0f+5.0f*(3.0517578e-05f*(float)rand());
        offset.y=30.0f+3.0517578e-05f*(float)rand();
        offset.z=0.0f;
    } else {
        offset.x=12.0f+5.0f*(3.0517578e-05f*(float)rand());
        offset.y=13.0f+3.0517578e-05f*(float)rand();
        offset.z=0.0f;
    }
    njPushMatrixEx();
    njUnitMatrix(0);
    njTranslateV(0,transform.position);
    njRotateY(0,transform.work->wtimer);
    njCalcPoint(0,&offset,&ACTOR(tp)->position);
    njPopMatrix(1);
    transform.work->wtimer+=0x8800;
    ACTOR(tp)->followPosition=*transform.position;
}

void SteerOmochaoTowardTarget(task *tp)
{
    NJS_VECTOR desired;
    f32 distance;
    motionwk *motion;
    taskwk *work;

    motion = (motionwk *)tp->mwp;
    work = tp->twp;
    if (motion->spd.x * motion->spd.x + motion->spd.z * motion->spd.z > 0.0001f) {
        s32 desiredAngle;
        s32 currentAngle;
        s16 turnAngle;
        s16 bank;
        OMOCHAO_WORK *actor = ACTOR(tp);
        F001_VEC_SUBTRACT(&desired, &actor->position, &work->pos);
        desiredAngle = (s32)(10430.38043493439 * atan2f(desired.x, desired.z));
        currentAngle = (s32)(10430.38043493439 * atan2f(motion->spd.x, motion->spd.z));
        turnAngle = desiredAngle - currentAngle;
        if (turnAngle > eternalengine_2p_omochao_models_word_values_6 || turnAngle < -eternalengine_2p_omochao_models_word_values_6) {
            if (turnAngle > eternalengine_2p_omochao_models_word_values_6) {
                turnAngle = (s16)eternalengine_2p_omochao_models_word_values_6;
            }
            if (turnAngle < -eternalengine_2p_omochao_models_word_values_6) {
                turnAngle = (s16)-eternalengine_2p_omochao_models_word_values_6;
            }
            njPushMatrixEx();
            njUnitMatrix(NULL);
            njRotateY(NULL, (currentAngle + turnAngle) - desiredAngle);
            njCalcVector(NULL, &desired, &desired);
            njPopMatrix(1U);
        }
        work->ang.z = -turnAngle / 5;
        bank = (s16)work->ang.z;
        if (bank > 0x1555) {
            bank = 0x1555;
        }
        if (bank < -0x1555) {
            bank = -0x1555;
        }
        work->ang.z = bank;
    } else {
        f32 bank;
        OMOCHAO_WORK *actor = ACTOR(tp);
        F001_VEC_SUBTRACT(&desired, &actor->position, &work->pos);
        bank = (s16)(u16)work->ang.z;
        bank *= 0.97f;
        work->ang.z = (s16)bank;
    }
    distance = njScalor(&desired);
    if (distance > 0.0001f) {
        f32 acceleration = ACTOR(tp)->acceleration / distance;

        F001_VEC_SCALE(&desired, acceleration);
        F001_VEC_ACCUMULATE(&motion->spd, &desired);
    }
}

/** Keeps Omochao near the player it is following and brings it back when it falls behind. */
void UpdateOmochaoFlight(task *tp)
{
    NJS_VECTOR playerPosition;
    NJS_VECTOR playerVelocity;
    NJS_VECTOR predicted;
    NJS_VECTOR delta;

    f32 projectedDistance;
    f32 distanceImprovement;
    f32 currentDistance;
    f32 targetDistance;
    motionwk *motion;
    taskwk *work;

    motion = (motionwk *)tp->mwp;
    work = tp->twp;
    PredictOmochaoPlayerPosition(ACTOR(tp)->player, &playerPosition, &playerVelocity);
    if (work->smode & 2) {
        ((ContactWork *)tp->fwp)->flags |= 0x8000;
        F001_VEC_ADD(&predicted, &motion->spd, &work->pos);
        currentDistance = njDistanceP2P(&work->pos, &ACTOR(tp)->position);
        projectedDistance = -njDistanceP2P(&predicted, &ACTOR(tp)->position);
        distanceImprovement = projectedDistance + currentDistance;
        if ((u8)work->btimer != 0) {
            ACTOR(tp)->acceleration += eternal_engine_2p_light_regions_acceleration_step;
            work->btimer -= 1;
        }
        if ((distanceImprovement < eternal_engine_2p_omochao_fallback_dialogue_follow_boost_progress_threshold) && ((RandomFloat()) < 0.1f) && ((u8)work->btimer == 0)) {
            work->btimer = (s32)(8.0f * (RandomFloat())) + 6;
        }
        SteerOmochaoTowardTarget(tp);
        ACTOR(tp)->acceleration *= eternal_engine_2p_light_regions_acceleration_multiplier;
        if (work->smode & 1) {
            if (njDistanceP2P(&ACTOR(tp)->followPosition, &playerPosition) > 28.0f) {
                SetOmochaoFollowOffset(tp, &playerPosition, &playerVelocity);
            }
            targetDistance = njDistanceP2P(&ACTOR(tp)->position, &work->pos);
            if ((targetDistance < 8.0f) || ACTOR_GAME_FRAME % 200 == 0) {
                SetOmochaoFollowOffset(tp, &playerPosition, &playerVelocity);
            } else {
                F001_VEC_SCALE(&motion->spd, 0.99f);
                if (targetDistance < 18.0f) {
                    targetDistance = njScalor(&motion->spd);
                    if (targetDistance > 0.8f) {
                        targetDistance = 0.95f;
                        F001_VEC_SCALE(&motion->spd, 0.95f);
                        work->btimer = 0;
                    }
                }
                delta = playerVelocity;
                F001_VEC_SCALE(&delta, 0.87f);
                if (((u8)work->btimer == 0) && (targetDistance > 35.0f)) {
                    work->btimer = 1;
                }
                F001_VEC_ACCUMULATE(&work->pos, &delta);
                if (targetDistance > 110.0f) {
                    F001_VEC_SUBTRACT(&delta, &work->pos, &ACTOR(tp)->position);
                    projectedDistance = 110.0f / njScalor(&delta);

                    F001_VEC_SCALE(&delta, projectedDistance);
                    F001_VEC_ADD(&work->pos, &delta, &ACTOR(tp)->position);
                }
            }
        }
    } else {
        ((ContactWork *)tp->fwp)->flags &= ~0x8000;
        work->smode &= ~1;
    }
    if (((RandomFloat()) < 0.3f) && (njScalor(&motion->spd) > 0.4f)) {
        if (!(work->scl.y >= 1.0f)) {
            AL_PARTICLE_GC *particle;
            Color color;
            NJS_VECTOR position;
            NJS_VECTOR velocity;
            f32 randomComponent;
            position = work->pos;
            position.y += 4.5f + (6.0f * ((RandomFloat()) - 0.5f));
            velocity.x = 0.2f * motion->spd.x + 0.2f * (RandomFloat() - 0.5f);
            randomComponent = 0.13f + (0.2f * ((RandomFloat()) - 0.5f));
            velocity.y = 0.1f * motion->spd.y + randomComponent;
            velocity.z = 0.2f * motion->spd.z + 0.2f * (RandomFloat() - 0.5f);
            randomComponent = RandomFloat();
            randomComponent = 0.2f + 0.2f * randomComponent;
            particle = (AL_PARTICLE_GC *)CreateSparkParticle(&position, &velocity, randomComponent);
            if (particle != NULL) {
                color.channels.a = 0xFF;
                color.channels.r = (RandomFloat()) > 0.5f ? 0xFF : 0xE0;
                color.channels.g = (RandomFloat()) > 0.5f ? 0xFF : 0xE0;
                color.channels.b = (RandomFloat()) > 0.5f ? 0xFF : 0xE0;
                particle->color = color.argb;
            }
        }
    }
}

/** Handles Omochao's encounters, from contact and liftoff through dialogue and return to its starting spot. */
void ObjectMsgerExec(task *tp)
{
    MOVE_WORK *move = (MOVE_WORK *)tp->mwp;
    taskwk *work = tp->twp;
    Angle3 oldAngle;
    f32 distance;
    NJS_VECTOR zero0;
    NJS_VECTOR offset;
    NJS_VECTOR relative;
    struct {
        f32 x;
        f32 z;
        f32 scaledAngle;
    }
    orientation;
    NJS_VECTOR zero1;
    NJS_VECTOR zero2;
    NJS_VECTOR zero3;
    struct {
        Angle change;
        Angle targetHeading;
        s16 pitch;
        f32 scaledHeading;
        u32 angleDifference;
    }
    heading;
    OMOCHAO_REGION region;
    struct {
        task *player;
    }
    participant;
    s32 turning;
    s32 index;
    s32 attached;
    struct {
        s32 playerHit;
        s32 hit;
    }
    checks;
    if (!tp->work.l && CheckRangeOut(tp)) return;
    oldAngle = work->ang;
    if (!ACTOR_GAME_FLAG37) {
        if (!GetActiveMessageTask()) {
            if (ACTOR(tp)->dialogueIdle < 600) ++ACTOR(tp)->dialogueIdle;
        } else ACTOR(tp)->dialogueIdle = 0;
        distance = njDistanceP2P(&ACTOR(tp)->initialPosition, &work->pos);
        if (!(work->smode & 4)) {
            if (!(work->flag & 0x8000) && distance > 400.0f) ACTOR(tp)->offscreenCounter += 3;
            else ACTOR(tp)->offscreenCounter = 0;
        } else if (!(work->flag & 0x8000) && distance > 100.0f) ACTOR(tp)->offscreenCounter += 2;
        else if (work->mode == 1) ++ACTOR(tp)->offscreenCounter;
        else ACTOR(tp)->offscreenCounter = 0;
        if (ACTOR(tp)->offscreenCounter > 3000) {
            work->ang.y += 1092;
            work->pos.y += 5.0f;
            if (ACTOR(tp)->offscreenCounter > 6000) {
                ZERO(zero0);
                SE_CallAtPoint(0x800C, 0, 0, 0, &work->pos);
                AL_CreateSlowAnimatedParticle(&work->pos, &zero0, 6.0f, 5.0f);
                FreeTask(tp);
                return;
            }
        }
        work->smode &= ~4;
        if (work->mode) {
            orientation.x = ACTOR(tp)->initialPosition.x - work->pos.x;
            orientation.z = ACTOR(tp)->initialPosition.z - work->pos.z;
            if (orientation.x * orientation.x + orientation.z * orientation.z < 400.0f && ACTOR(tp)->initialPosition.y > work->pos.y && ACTOR(tp)->initialPosition.y < 10.0f + work->pos.y) work->pos.y = ACTOR(tp)->initialPosition.y;
        }
        switch (work->mode) {
        case 0:
            turning = 0;
            work->smode &= ~1;
            work->smode &= ~2;
            if (tp->ctp && CCL_GetEnemyHitTask(tp->ctp)) {
                work->mode = 3;
                break;
            }
            if (!ACTOR(tp)->timer) {
                {
                    f32 *difference = &offset.x;
                    const f32 *position = &work->pos.x;
                    const f32 *origin = &ACTOR(tp)->initialPosition.x;
                    *difference++ = *position++ - *origin++;
                    *difference++ = *position++ - *origin++;
                    *difference = *position - *origin;
                }
                offset.y *= 0.2f;
                if (njScalor(&offset) > 20.0f) {
                    work->mode = 1;
                    work->smode &= ~1;
                    work->smode |= 2;
                    ACTOR(tp)->position = ACTOR(tp)->initialPosition;
                    ACTOR(tp)->position.y += 15.0f;
                } else {
                    if (ACTOR(tp)->initialPosition.y > work->pos.y) {
                        work->pos.y = ACTOR(tp)->initialPosition.y;
                        move->Velo.y = 0.0f;
                    }
                    else if (0.5f + ACTOR(tp)->initialPosition.y < work->pos.y && fabsf(move->Velo.y) < 0.001f) work->pos.y -= 0.01f;
                    checks.playerHit = 0;
                    participant.player = CCL_IsHitPlayer(tp);
                    if (participant.player) {
                        if (playertp[1] == participant.player) checks.playerHit = 2;
                        else checks.playerHit = 1;
                    }
                    if (checks.playerHit && !GetActiveMessageTask() && !ACTOR(tp)->child) {
                        work->mode = 5;
                        ACTOR(tp)->player = checks.playerHit - 1;
                        SE_Call(0x800B, 0, 0, 0);
                    }
                    else {
                        index = FindNearestPlayerIndex(&work->pos);
                        {
                            f32 *difference = &relative.x;
                            const f32 *position = &playertwp[index]->pos.x;
                            const f32 *origin = &work->pos.x;
                            *difference++ = *position++ - *origin++;
                            *difference++ = *position++ - *origin++;
                            *difference = *position - *origin;
                        }
                        heading.change = (s32)(10430.38043493439 * atan2f(relative.x, relative.z)) - work->ang.y;
                        if ((s16)heading.change > 637) {
                            heading.change = 637;
                            turning = 1;
                        }
                        if ((s16)heading.change < -637) {
                            heading.change = -637;
                            turning = 1;
                        }
                        {
                            orientation.scaledAngle = (f32)(s16)(u16)heading.change;
                            orientation.scaledAngle *= 0.25f;
                            work->ang.y += (s16)orientation.scaledAngle;
                        }
                    }
                }
                ACTOR(tp)->scale -= eternal_engine_2p_omochao_fallback_dialogue_scale_shrink_step;
                if (ACTOR(tp)->scale < 0.0f) ACTOR(tp)->scale = 0.0f;
            }
            ACTOR(tp)->secondaryAngle += eternalengine_2p_omochao_models_word_values_3;
            ACTOR(tp)->animationSpeed *= eternal_engine_2p_omochao_fallback_dialogue_animation_speed_scale;
            if (work->flag & 0x8000) {
                {
                    orientation.scaledAngle = (f32)(s16)(u16)(work->ang.x);
                    orientation.scaledAngle *= 0.3f;
                    work->ang.x = (s16)orientation.scaledAngle;
                } {
                    orientation.scaledAngle = (f32)(s16)(u16)(work->ang.z);
                    orientation.scaledAngle *= 0.3f;
                    work->ang.z = (s16)orientation.scaledAngle;
                }
                ACTOR(tp)->bodyAngle += eternalengine_2p_omochao_models_word_values_2;
                ACTOR(tp)->captureAngle = (s32)(182.04445f * (15.0f * njSin(ACTOR_GAME_FRAME << 11))) - 0x4000;
                ACTOR(tp)->animationAngle += (s32)(182.04445f * ACTOR(tp)->animationSpeed) + 0x800;
                if (RandomFloat() < 0.005f) ACTOR(tp)->animationSpeed += eternal_engine_2p_omochao_fallback_dialogue_animation_speed_step * (RandomFloat() - 0.2f);
            } else {
                {
                    orientation.scaledAngle = (f32)(s16)(u16)(work->ang.x);
                    orientation.scaledAngle *= 0.97f;
                    work->ang.x = (s16)orientation.scaledAngle;
                } {
                    orientation.scaledAngle = (f32)(s16)(u16)(work->ang.z);
                    orientation.scaledAngle *= 0.97f;
                    work->ang.z = (s16)orientation.scaledAngle;
                }
                {
                    orientation.scaledAngle = (f32)(s16)(u16)(ACTOR(tp)->captureAngle);
                    orientation.scaledAngle *= 0.8f;
                    ACTOR(tp)->captureAngle = (s16)orientation.scaledAngle;
                }
                if (turning) ACTOR(tp)->animationAngle += 896;
                else {
                    orientation.scaledAngle = (f32)(s16)(u16)(ACTOR(tp)->animationAngle);
                    orientation.scaledAngle *= 0.8f;
                    ACTOR(tp)->animationAngle = (s16)orientation.scaledAngle;
                }
            }
            if (njScalor(&move->Velo) < 0.2f && !(work->scl.y >= 1.0f)) {
                RemoveOldestTrailPoint(ACTOR(tp)->ribbon[0]);
                RemoveOldestTrailPoint(ACTOR(tp)->ribbon[2]);
                RemoveOldestTrailPoint(ACTOR(tp)->ribbon[1]);
                RemoveOldestTrailPoint(ACTOR(tp)->ribbon[3]);
            }
            break;
        case 5:
            ACTOR(tp)->secondaryAngle += eternalengine_2p_omochao_models_word_values_3;
            {
                orientation.scaledAngle = (f32)(s16)(u16)(work->ang.x);
                orientation.scaledAngle *= 0.97f;
                work->ang.x = (s16)orientation.scaledAngle;
            } {
                orientation.scaledAngle = (f32)(s16)(u16)(work->ang.z);
                orientation.scaledAngle *= 0.97f;
                work->ang.z = (s16)orientation.scaledAngle;
            }
            ACTOR(tp)->scale += eternal_engine_2p_omochao_fallback_dialogue_scale_growth_step;
            if (ACTOR(tp)->scale > 1.0f) {
                ACTOR(tp)->scale = 1.0f;
                if (!GetActiveMessageTask()) {
                    work->mode = 6;
                    move->Velo.y += eternal_engine_2p_object_msger_exec_velo_y_increment;
                }
            }
            break;
        case 6:
            ACTOR(tp)->secondaryAngle += eternalengine_2p_omochao_models_word_values_4;
            ACTOR(tp)->bodyAngle += eternalengine_2p_omochao_models_word_values;
            SE_CallV2_Timer(0x8017, work, 1, 0, 30, &work->pos);
            if (!(work->smode & 2)) {
                work->smode |= 2;
                ACTOR(tp)->position = work->pos;
                ACTOR(tp)->position.y += eternal_engine_2p_light_regions_position_y_step;
            }
            if (fabsf(ACTOR(tp)->position.y - work->pos.y) < 3.0f && !GetActiveMessageTask()) {
                work->mode = 7;
                work->smode |= 3;
                ACTOR(tp)->talkTimer = 300;
                work->flag &= ~4;
                if (tp->ctp) tp->ctp->twp->flag &= ~4;
                checks.hit = 0;
                if (eternal_engine_2p_omochao_fallback_dialogue_signed_word_05 >= 0 && (s32)fabsf(work->scl.x) < eternal_engine_2p_omochao_fallback_dialogue_signed_word_05) checks.hit = 1;
                index = checks.hit ? (s32)fabsf(work->scl.x) : -1;
                CreateOwnedMessageWindowWithSoundBase((s32)eternalengine_2p_omochao_models_word_values_5, index >= 0 ? stg56_omochao_actor_state_word_storage_01[index] : EternalEngine2pStageVoiceActorCharacters, 600, ACTOR_GAME_PLAYER, &ACTOR(tp)->child, 0);
            }
            break;
        case 7:
            ACTOR(tp)->secondaryAngle += eternalengine_2p_omochao_models_word_values_4;
            ACTOR(tp)->bodyAngle += eternalengine_2p_omochao_models_word_values;
            ACTOR(tp)->captureAngle += 768;
            ACTOR(tp)->animationAngle += 1536;
            SE_CallV2_Timer(0x8017, work, 1, 0, 30, &work->pos);
            if (ACTOR(tp)->talkTimer > 0) --ACTOR(tp)->talkTimer;
            if ((work->flag & 4) || CCL_GetBulletHitTask(tp) || (tp->ctp && ((tp->ctp->twp->flag & 4) || CCL_GetBulletHitTask(tp->ctp)))) checks.hit = 1;
            else checks.hit = 0;
            if ((ACTOR(tp)->talkTimer <= 0 && !ACTOR(tp)->child) || checks.hit) {
                if (checks.hit) work->mode = 2;
                else {
                    work->mode = 1;
                    work->smode &= ~1;
                    if (tp->work.l) {
                        ACTOR(tp)->position = ACTOR(tp)->initialPosition;
                        ACTOR(tp)->position.y += 300.0f;
                    } else {
                        ACTOR(tp)->position = ACTOR(tp)->initialPosition;
                        ACTOR(tp)->position.y += 15.0f;
                    }
                }
            }
            break;
        case 1:
            ACTOR(tp)->secondaryAngle += eternalengine_2p_omochao_models_word_values_4;
            ACTOR(tp)->bodyAngle += eternalengine_2p_omochao_models_word_values;
            ACTOR(tp)->captureAngle += 768;
            ACTOR(tp)->animationAngle += 1536;
            SE_CallV2_Timer(0x8017, work, 1, 0, 30, &work->pos);
            {
                orientation.x = ACTOR(tp)->position.x - work->pos.x;
                orientation.z = ACTOR(tp)->position.z - work->pos.z;
                if (orientation.x * orientation.x + orientation.z * orientation.z < 15.0f && ACTOR(tp)->initialPosition.y < work->pos.y) {
                    if (tp->work.l) {
                        FreeTask(tp);
                        return;
                    }
                    move->Velo.x = 0.0f;
                    move->Velo.z = 0.0f;
                    work->mode = 0;
                    ACTOR(tp)->timer = 108;
                }
            }
            if ((work->flag & 4) || CCL_GetBulletHitTask(tp) || (tp->ctp && ((tp->ctp->twp->flag & 4) || CCL_GetBulletHitTask(tp->ctp)))) checks.hit = 1;
            else checks.hit = 0;
            if (checks.hit) work->mode = 2;
            ACTOR(tp)->scale += eternal_engine_2p_omochao_fallback_dialogue_scale_growth_step;
            if (ACTOR(tp)->scale > 1.0f) ACTOR(tp)->scale = 1.0f;
            break;
        case 3: {
            work->mode = 4;
            ACTOR(tp)->timer = 200;
            ZERO(zero1);
            AL_CreateSlowAnimatedParticle(&work->pos, &zero1, 6.0f, 5.0f);
            SE_Call(0x800C, 0, 0, 0);
            ACTOR(tp)->fogTarget = 1.0f;
            move->Velo.x = 0.0f;
            move->Velo.y = 0.8f;
            move->Velo.z = 0.0f;
            PlayRandomOmochaoMessage(0, &ACTOR(tp)->child);
            break;
        }
        case 2: {
            work->mode = 4;
            ACTOR(tp)->timer = 300;
            ZERO(zero2);
            AL_CreateSlowAnimatedParticle(&work->pos, &zero2, 6.0f, 5.0f);
            SE_Call(0x800C, 0, 0, 0);
            ACTOR(tp)->fogTarget = 1.0f;
            move->Velo.x = 0.0f;
            move->Velo.y = 0.8f;
            move->Velo.z = 0.0f;
            PlayRandomOmochaoMessage(0, &ACTOR(tp)->child);
            break;
        }
        case 4:
            work->ang.x = 0xA38E;
            work->ang.z = 0x4000;
            work->smode &= ~1;
            work->smode &= ~2;
            {
                heading.angleDifference = (0xC000u - (u32)(ACTOR(tp)->captureAngle)) & 0xFFFFu;
                orientation.scaledAngle = (f32)(s16)heading.angleDifference;
                orientation.scaledAngle *= 0.6f;
                ACTOR(tp)->captureAngle = (s16)orientation.scaledAngle + ACTOR(tp)->captureAngle;
            }
            {
                heading.angleDifference = (0xC000u - (u32)(ACTOR(tp)->animationAngle)) & 0xFFFFu;
                orientation.scaledAngle = (f32)(s16)heading.angleDifference;
                orientation.scaledAngle *= 0.6f;
                ACTOR(tp)->animationAngle = (s16)orientation.scaledAngle + ACTOR(tp)->animationAngle;
            }
            if (!ACTOR(tp)->timer) {
                if (tp->work.l) {
                    work->mode = 1;
                    work->smode &= ~1;
                    work->smode |= 2;
                    ACTOR(tp)->position = ACTOR(tp)->initialPosition;
                    ACTOR(tp)->position.y += 300.0f;
                    PlayRandomOmochaoMessage(4, &ACTOR(tp)->child);
                } else {
                    work->mode = 1;
                    work->smode &= ~1;
                    work->smode |= 2;
                    ACTOR(tp)->position = ACTOR(tp)->initialPosition;
                    ACTOR(tp)->position.y += 15.0f;
                    PlayRandomOmochaoMessage(4, &ACTOR(tp)->child);
                }
            }
            else if (RandomFloat() < 0.08f) {
                rand();
                rand();
                rand();
                zero3.x = 0.0f;
                zero3.y = 0.1f;
                zero3.z = 0.0f;
                CreateActorPhaseParticle(&work->pos, &zero3, 3.3f, 3.0f);
            }
            break;
        }
        if (work->flag & 0x8000) {
            attached = MovableObjectGetHolder(tp);
            if (attached >= 0) {
                heading.scaledHeading = (f32)(s16)(u16)ACTOR(tp)->headAngle;
                heading.scaledHeading *= 0.18f;
                heading.targetHeading = (s16)heading.scaledHeading;
                work->ang.y = heading.targetHeading - playertwp[attached]->ang.y + 0x4000;
                ACTOR(tp)->attachedPlayer = attached;
            }
            if (!ACTOR(tp)->attachmentTimer) {
                PlayRandomOmochaoMessage(8, &ACTOR(tp)->child);
                ACTOR(tp)->animationSpeed += eternal_engine_2p_omochao_fallback_dialogue_animation_speed_step;
                eternal_engine_2p_omochao_fallback_dialogue_signed_word_07[ACTOR(tp)->attachedPlayer] = 0;
            }
            else {
                switch (eternal_engine_2p_omochao_fallback_dialogue_signed_word_07[ACTOR(tp)->attachedPlayer]) {
                case 1: PlayRandomOmochaoMessage(78, &ACTOR(tp)->child);
                    break;
                case 3: PlayRandomOmochaoMessage(82, &ACTOR(tp)->child);
                    break;
                case 2:
                    switch (GetStageNum()) {
                    case 13: PlayOmochaoMessage(90, &ACTOR(tp)->child);
                        break;
                    case 16: PlayOmochaoMessage(91, &ACTOR(tp)->child);
                        break;
                    case 10: PlayOmochaoMessage(92, &ACTOR(tp)->child);
                        break;
                    case 3: PlayOmochaoMessage(93, &ACTOR(tp)->child);
                        break;
                    case 94: PlayOmochaoMessage(5, &ACTOR(tp)->child);
                        break;
                    case 95: PlayOmochaoMessage(7, &ACTOR(tp)->child);
                        break;
                    case 28: PlayOmochaoMessage(96, &ACTOR(tp)->child);
                        break;
                    case 25: PlayOmochaoMessage(97, &ACTOR(tp)->child);
                        break;
                    case 32: PlayOmochaoMessage(98, &ACTOR(tp)->child);
                        break;
                    case 22: PlayOmochaoMessage(99, &ACTOR(tp)->child);
                        break;
                    case 30: PlayOmochaoMessage(100, &ACTOR(tp)->child);
                        break;
                    case 18: PlayOmochaoMessage(101, &ACTOR(tp)->child);
                        break;
                    case 14: PlayOmochaoMessage(102, &ACTOR(tp)->child);
                        break;
                    case 26: PlayOmochaoMessage(103, &ACTOR(tp)->child);
                        break;
                    case 8: PlayOmochaoMessage(104, &ACTOR(tp)->child);
                        break;
                    case 4: PlayOmochaoMessage(105, &ACTOR(tp)->child);
                        break;
                    case 6: PlayOmochaoMessage(106, &ACTOR(tp)->child);
                        break;
                    case 44: PlayOmochaoMessage(107, &ACTOR(tp)->child);
                        break;
                    case 40: PlayOmochaoMessage(108, &ACTOR(tp)->child);
                        break;
                    case 34: case 35: case 36: case 37: case 38: PlayOmochaoMessage(109, &ACTOR(tp)->child);
                        break;
                    }
                    break;
                default:
                    if (!ACTOR(tp)->child && !GetActiveMessageTask() && ACTOR(tp)->dialogueIdle > 150 && RandomFloat() < 0.03f) {
                        if (ACTOR(tp)->conversationCount <= 1) {
                            PlayRandomOmochaoMessage(12, &ACTOR(tp)->child);
                            ++ACTOR(tp)->conversationCount;
                        }
                        else if (ACTOR(tp)->conversationCount >= 3) {
                            PlayRandomOmochaoMessage(110, &ACTOR(tp)->child);
                            ACTOR(tp)->conversationCount = 0;
                        }
                        else {
                            PlayRandomOmochaoMessage(16, &ACTOR(tp)->child);
                            ++ACTOR(tp)->conversationCount;
                        }
                        ACTOR(tp)->animationSpeed += eternal_engine_2p_omochao_fallback_dialogue_animation_speed_step;
                    }
                    break;
                }
                eternal_engine_2p_omochao_fallback_dialogue_signed_word_07[ACTOR(tp)->attachedPlayer] = 0;
            }
            ACTOR(tp)->timer = 120;
            work->mode = 0;
            ACTOR(tp)->headAngle = (s32)(182.04445f * (46.0f * njSin(ACTOR_GAME_FRAME * 896)));
            if (ACTOR(tp)->attachmentTimer < 1000) ++ACTOR(tp)->attachmentTimer;
        } else {
            ACTOR(tp)->attachmentTimer = 0;
            ACTOR(tp)->conversationCount = 0;
            {
                orientation.scaledAngle = (f32)(s16)(u16)(ACTOR(tp)->headAngle);
                orientation.scaledAngle *= 0.8f;
                ACTOR(tp)->headAngle = (s16)orientation.scaledAngle;
            }
            if (ACTOR(tp)->timer == 110 && !work->mode && !ACTOR_GAME_FLAG42) {
                if (njScalor(&move->Velo) < 1.0f) PlayRandomOmochaoMessage(20, &ACTOR(tp)->child);
                else PlayRandomOmochaoMessage(24, &ACTOR(tp)->child);
            }
        }
        if (ACTOR(tp)->timer) {
            work->flag &= ~4;
            if (tp->ctp) tp->ctp->twp->flag &= ~4;
            work->smode &= ~3;
            --ACTOR(tp)->timer;
        }
        ACTOR(tp)->fogFade += 0.5f * (ACTOR(tp)->fogTarget - ACTOR(tp)->fogFade);
        ACTOR(tp)->fogTarget *= 0.99f;
        UpdateOmochaoFlight(tp);
    }
    if (!ACTOR_GAME_FLAG37) {
        QueryOmochaoRegion((const NJS_POINT3 *)&work->pos, &region);
        if (region.flags & 2) {
            move->Velo.x += 0.2f * (region.target.x - move->Velo.x);
            move->Velo.y += 0.2f * (region.target.y - move->Velo.y);
            move->Velo.z += 0.2f * (region.target.z - move->Velo.z);
        }
        if ((region.flags & 8) && work->mode != 7) {
            FreeTask(tp);
            return;
        }
    }
    UpdateMovableContact(tp);
    if (!ACTOR_GAME_FLAG37 && (work->smode & 2)) {
        if (njScalor(&move->Velo) > 0.01f) {
            work->ang.x = -(s32)(10430.38043493439 * atan2f(move->Velo.y, sqrtf(move->Velo.x * move->Velo.x + move->Velo.z * move->Velo.z)));
            work->ang.y = (s32)(10430.38043493439 * atan2f(move->Velo.x, move->Velo.z));
            heading.pitch = (s16)work->ang.x;
            if (heading.pitch > 0x2000) heading.pitch = 0x2000;
            if (heading.pitch < -0x2000) heading.pitch = -0x2000;
            work->ang.x = heading.pitch;
        }
        LimitOmochaoRotation(tp, &oldAngle);
    }
    if (tp->ctp) {
        taskwk *childWork = tp->ctp->twp;
        childWork->pos = work->pos;
        if ((work->flag & 0x8000) || move->Velo.x * move->Velo.x + move->Velo.z * move->Velo.z < 0.8f) {
            s32 shapeIndex;
            for (shapeIndex = 0; shapeIndex < childWork->cwp->nbInfo; ++shapeIndex) childWork->cwp->info[shapeIndex].attr |= 0x10;
        }
        else {
            s32 shapeIndex;
            for (shapeIndex = 0; shapeIndex < childWork->cwp->nbInfo; ++shapeIndex) childWork->cwp->info[shapeIndex].attr &= ~0x10;
            childWork->flag &= ~4;
        }
    }
}

#pragma push
#pragma opt_dead_assignments off
void ObjectMsgerDisp(task *tp)
{
    taskwk *work = tp->twp;
    /* Inferred unused Original matrix workspace, including alignment allowance. */
    typedef struct {
        NJS_MATRIX *matrix;
        f32 storage[13];
    } MatrixWorkspace;
    static_assert(sizeof(NJS_MATRIX) == 48 && sizeof(MatrixWorkspace) == 56 &&
                  offsetof(MatrixWorkspace, matrix) == 0 && offsetof(MatrixWorkspace, storage) == 4)
    u8 stackPaddingBeforeDistance[8]; // stack padding
    f32 distance;
    MatrixWorkspace saved;
    f32 height;
    LIGHT light;
    u8 stackPaddingAfterFog[8]; // stack padding
    LIGHT *lightParameters = &light;
    Angle animation;
    Angle sourceRoll;
    Angle pitch;
    Angle roll;
    Angle scaledRoll;
    Angle headPitch;
    s32 unsignedRoll;
    saved.matrix = (NJS_MATRIX *)(((u32)saved.storage + 4u) & ~7u);
    if (!CheckTransformedPointDepth(&work->pos, 100.0f, &distance)) return;
    work->smode |= 4;
    height = 2.3f * njSin(ACTOR(tp)->captureAngle);
    if (DisableObjectFog) {
        njDisableFog();
        gjSetFog();
    }
    if (ACTOR(tp)->fogFade > 0.01f) {
        light = stageLightRecords[2];
        lightParameters->g *= 1.0f - 0.9f * ACTOR(tp)->fogFade;
        lightParameters->b *= 1.0f - 0.9f * ACTOR(tp)->fogFade;
        lightParameters->ambient += 0.6f * ((1.0f - lightParameters->ambient) * ACTOR(tp)->fogFade);
        njSetLegacyLightIntensity(lightParameters->inten, lightParameters->ambient);
        njCnkSetDirectLightIntensity(lightParameters->inten, lightParameters->ambient);
        njSetAuxLightIntensity(lightParameters->inten, lightParameters->ambient);
        njCnkSetDirectLightColor(lightParameters->r, lightParameters->g, lightParameters->b);
        njSetLegacyLightColor(lightParameters->r, lightParameters->g, lightParameters->b);
        njSetAuxLightColor(lightParameters->r, lightParameters->g, lightParameters->b);
    }
    njPushMatrixEx();
    njTranslate(0, work->pos.x, 0.1f + (work->pos.y + height), work->pos.z);
    njScale(0, 3.0f, 1.0f, 3.0f);
    njCnkDrawModifierObject(&shadow_volume_root);
    njPopMatrixEx();
    if (work->mode == 1 || work->mode == 4 || ((u8)(work->mode - 5) <= 1 && ACTOR_GAME_FRAME % 20 < 10)) eternal_engine_2p_omochao_models_object_05.evalflags |= 8;
    else eternal_engine_2p_omochao_models_object_05.evalflags &= ~8;
    eternal_engine_2p_omochao_models_object_15.evalflags &= ~6;
    eternal_engine_2p_omochao_models_object_15.ang[1] = ACTOR(tp)->bodyAngle;
    eternal_engine_2p_omochao_models_object_15.scl[0] = ACTOR(tp)->scale;
    eternal_engine_2p_omochao_models_object_15.scl[1] = ACTOR(tp)->scale;
    eternal_engine_2p_omochao_models_object_15.scl[2] = ACTOR(tp)->scale;
    eternal_engine_2p_omochao_models_object_17.evalflags &= ~2;
    eternal_engine_2p_omochao_models_object_17.ang[2] = ACTOR(tp)->secondaryAngle;
    animation = ACTOR(tp)->animationAngle;
    sourceRoll = work->ang.z;
    {
        f32 scaledPitch = (f32)(s16)(u16)work->ang.x;
        scaledPitch *= 0.4f;
        pitch = (s16)scaledPitch;
    }
    {
        f32 scaledRollAngle = (f32)(s16)(u16)sourceRoll;
        scaledRollAngle *= 0.6f;
        unsignedRoll = (u16)(roll = (s16)scaledRollAngle);
    }
    {
        f32 scaledRollAngle = (f32)(s16)unsignedRoll;
        scaledRollAngle *= 3.0f;
        scaledRoll = (s16)scaledRollAngle;
    }
    {
        f32 scaledHead = (f32)(s16)(u16)ACTOR(tp)->headAngle;
        scaledHead *= 0.2f;
        headPitch = (s16)scaledHead;
    }
    eternal_engine_2p_omochao_models_object_11.evalflags &= ~2;
    eternal_engine_2p_omochao_models_object_11.ang[0] = -(-pitch + (s32)(182.04445f * (30.0f * njSin(animation - 0x400))));
    eternal_engine_2p_omochao_models_object_11.ang[2] = unsignedRoll < 0x7000 ? -roll : 0;
    eternal_engine_2p_omochao_models_object_13.evalflags &= ~2;
    eternal_engine_2p_omochao_models_object_13.ang[0] = -pitch + (s32)(182.04445f * (30.0f * njSin(animation + 0x400)));
    eternal_engine_2p_omochao_models_object_13.ang[2] = unsignedRoll > 0x7000 ? -roll : 0;
    eternal_engine_2p_omochao_models_object_10.evalflags &= ~2;
    eternal_engine_2p_omochao_models_object_10.ang[0] = -pitch + (s32)(182.04445f * (20.0f * njSin(animation - 0x800)));
    eternal_engine_2p_omochao_models_object_12.evalflags &= ~2;
    eternal_engine_2p_omochao_models_object_12.ang[0] = -(-pitch + (s32)(182.04445f * (20.0f * njSin(animation + 0x600))));
    eternal_engine_2p_omochao_models_object_16.evalflags &= ~2;
    eternal_engine_2p_omochao_models_object_16.ang[0] = headPitch;
    eternal_engine_2p_omochao_models_object_16.ang[1] = scaledRoll + ACTOR(tp)->headAngle;
    OnControl3D(0x2400);
    njSetTexture(&eternal_engine_2p_omochao_models_texture_list_01);
    njPushMatrixEx();
    if (work->flag & 0x8000) {
        njTranslateEx(&work->pos);
        njRotateZ(0, playertwp[ACTOR(tp)->attachedPlayer]->ang.z);
        njRotateX(0, playertwp[ACTOR(tp)->attachedPlayer]->ang.x);
        njTranslate(0, 0.0f, height, 0.0f);
    } else njTranslate(0, work->pos.x, work->pos.y + height, work->pos.z);
    njRotateY(0, work->ang.y);
    njRotateX(0, work->ang.x);
    njRotateZ(0, work->ang.z);
    if (eternalengine_2p_light_regions_word_values) {
        ROTATE_OBJECT(eternal_engine_2p_omochao_models_object_09);
        if (distance < 300.0f) ds_DrawModelClip(stg56_object_msger_disp_pointer_table[0].cachedModel);
        njPushMatrixEx();
        if (distance < 150.0f) {
            ROTATE_OBJECT(eternal_engine_2p_omochao_models_object_08);
            ds_DrawModelClip(stg56_object_msger_disp_pointer_table[3].cachedModel);
            njPopMatrixEx();
            njPushMatrixEx();
        }
        njTranslateEx(&eternal_engine_2p_omochao_models_object_07.pos);
        njRotateEx(&eternal_engine_2p_omochao_models_object_07.ang, 0);
        njCnkDrawDirectModel(eternal_engine_2p_omochao_models_object_07.model);
        njPushMatrixEx();
        if (distance < 200.0f && ACTOR(tp)->scale > 0.01f) {
            ROTATE_OBJECT(eternal_engine_2p_omochao_models_object_06);
            gjScaleCurrentMatrix((NJS_VECTOR *)eternal_engine_2p_omochao_models_object_06.scl);
            ds_DrawModelClip(stg56_object_msger_disp_pointer_table[1].cachedModel);
            njPopMatrixEx();
            njPushMatrixEx();
        }
        if (!(eternal_engine_2p_omochao_models_object_05.evalflags & 8)) {
            njTranslateEx(&eternal_engine_2p_omochao_models_object_05.pos);
            if (eternal_engine_2p_omochao_actor_state_model_pointer) ds_DrawModelClip(eternal_engine_2p_omochao_actor_state_model_pointer);
            else DrawChunkWithReplacedColors(eternal_engine_2p_omochao_models_object_05.model, -1);
        }
        njPopMatrixEx();
        njPopMatrixEx();
        njPushMatrixEx();
        if (distance < 200.0f) {
            ROTATE_OBJECT(eternal_engine_2p_omochao_models_object_04);
            ds_DrawModelClip(stg56_object_msger_disp_pointer_table[6].cachedModel);
            njPopMatrixEx();
            njPushMatrixEx();
            ROTATE_OBJECT(eternal_engine_2p_omochao_models_object_02);
            ds_DrawModelClip(stg56_object_msger_disp_pointer_table[5].cachedModel);
            njPopMatrixEx();
            njPushMatrixEx();
        }
        ROTATE_OBJECT(eternal_engine_2p_omochao_models_object_01);
        ds_DrawModelClip(stg56_object_msger_disp_pointer_table[8].cachedModel);
        njPopMatrixEx();
        njPushMatrixEx();
        ROTATE_OBJECT(eternal_engine_2p_omochao_models_object_03);
        ds_DrawModelClip(stg56_object_msger_disp_pointer_table[7].cachedModel);
        njPopMatrixEx();
        njPushMatrixEx();
    } else {
        ROTATE_OBJECT(eternal_engine_2p_omochao_models_object_09);
        if (distance < 300.0f) gjDrawModel(eternal_engine_2p_omochao_models_object_18.model);
        njPushMatrixEx();
        if (distance < 150.0f) {
            ROTATE_OBJECT(eternal_engine_2p_omochao_models_object_17);
            gjDrawModel(eternal_engine_2p_omochao_models_object_17.model);
            njPopMatrixEx();
            njPushMatrixEx();
        }
        ROTATE_OBJECT(eternal_engine_2p_omochao_models_object_16);
        gjDrawModel(eternal_engine_2p_omochao_models_object_16.model);
        njPushMatrixEx();
        if (distance < 200.0f && ACTOR(tp)->scale > 0.01f) {
            ROTATE_OBJECT(eternal_engine_2p_omochao_models_object_15);
            gjScaleCurrentMatrix((NJS_VECTOR *)eternal_engine_2p_omochao_models_object_15.scl);
            gjDrawModel(eternal_engine_2p_omochao_models_object_15.model);
            njPopMatrixEx();
            njPushMatrixEx();
        }
        if (!(eternal_engine_2p_omochao_models_object_05.evalflags & 8)) {
            njTranslateEx(&eternal_engine_2p_omochao_models_object_05.pos);
            DrawChunkWithReplacedColors(eternal_engine_2p_omochao_models_object_05.model, -1);
        }
        njPopMatrixEx();
        njPopMatrixEx();
        njPushMatrixEx();
        if (distance < 200.0f) {
            ROTATE_OBJECT(eternal_engine_2p_omochao_models_object_13);
            gjDrawModel(eternal_engine_2p_omochao_models_object_13.model);
            njPopMatrixEx();
            njPushMatrixEx();
            ROTATE_OBJECT(eternal_engine_2p_omochao_models_object_11);
            gjDrawModel(eternal_engine_2p_omochao_models_object_11.model);
            njPopMatrixEx();
            njPushMatrixEx();
        }
        ROTATE_OBJECT(eternal_engine_2p_omochao_models_object_10);
        gjDrawModel(eternal_engine_2p_omochao_models_object_10.model);
        njPopMatrixEx();
        njPushMatrixEx();
        ROTATE_OBJECT(eternal_engine_2p_omochao_models_object_12);
        gjDrawModel(eternal_engine_2p_omochao_models_object_12.model);
        njPopMatrixEx();
        njPushMatrixEx();
    }
    njPopMatrix(2);
    OffControl3D(0x2400);
    if (ACTOR(tp)->fogFade > 0.01f) ApplyIndexedLight(2);
    if (DisableObjectFog) {
        njEnableFog();
        gjSetFog();
    }
}
#pragma pop

void ObjectMsgerDispSort(task *tp)
{
    struct {
        taskwk *work;
        f32 height;
    }
    taskContext;
    f32 distance;
    struct {
        NJS_POINT3 translation;
        Angle3 rotation;
        Angle attachedRoll;
        Angle attachedPitch;
        f32 height;
        const NJS_POINT3 *firstSource;
        const NJS_POINT3 *secondSource;
        u8 *firstResource;
        u8 *secondResource;
        NJS_MATRIX *matrix;
    }
    transform;
    NJS_POINT3 first;
    NJS_POINT3 second;
    taskContext.work = (taskwk *)tp->twp;
    transform.matrix = 0;
    if (CheckTransformedPointDepth(&taskContext.work->pos, 100.0f, &distance)) {
        taskContext.work->smode |= 4;
        taskContext.height = 2.3f * njSin(ACTOR(tp)->captureAngle);
        njDisableFog();
        gjSetFog();
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 10);
        njPushMatrixEx();
        njUnitMatrix(transform.matrix);
        if (taskContext.work->flag & 0x8000) {
            njTranslateEx(&taskContext.work->pos);
            njRotateZ(0, transform.attachedRoll = ((const taskwk *)playertwp[ACTOR(tp)->attachedPlayer])->ang.z);
            njRotateX(0, transform.attachedPitch = ((const taskwk *)playertwp[ACTOR(tp)->attachedPlayer])->ang.x);
            njTranslate(0, 0.0f, transform.height = taskContext.height, 0.0f);
        } else {
            njTranslate(0, transform.translation.x = taskContext.work->pos.x, transform.translation.y = taskContext.work->pos.y + taskContext.height, transform.translation.z = taskContext.work->pos.z);
        }
        njRotateY(0, transform.rotation.y = taskContext.work->ang.y);
        njRotateX(0, transform.rotation.x = taskContext.work->ang.x);
        njRotateZ(0, transform.rotation.z = taskContext.work->ang.z);
        njCalcPoint(0, transform.firstSource = &eternal_engine_2p_omochao_ribbon_settings_positions_01, &first);
        njCalcPoint(0, transform.secondSource = &eternal_engine_2p_omochao_ribbon_settings_positions_02, &second);
        njPopMatrixEx();
        if (!(taskContext.work->scl.y >= 1.0f)) {
            {
                u8 *asset = transform.firstResource = eternal_engine_2p_omochao_models_actor_ribbon_config;
                uintptr_t address = (uintptr_t)ACTOR(tp) + (uintptr_t)CurrentCameraNumber * sizeof(AL_TRAIL_BUFFER *);
                AL_TrailDraw(asset, *(AL_TRAIL_BUFFER *const *)((const u8 *)address + offsetof(OMOCHAO_WORK, ribbon[0])), &first);
            }
            {
                u8 *asset = transform.secondResource = eternal_engine_2p_omochao_models_actor_ribbon_config;
                uintptr_t address = (uintptr_t)ACTOR(tp) + (uintptr_t)CurrentCameraNumber * sizeof(AL_TRAIL_BUFFER *);
                AL_TrailDraw(asset, *(AL_TRAIL_BUFFER *const *)((const u8 *)address + offsetof(OMOCHAO_WORK, ribbon[2])), &second);
            }
        }
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 6);
        njEnableFog();
        gjSetFog();
    }
}

void ObjectMsgerChildExec(task *tp)
{
    if (!tp->ptp || tp->ptp->exec != DestroyTask)
        CCL_Entry(tp);
}


void ObjectMsger(task *tp)
{
    taskwk *work = tp->twp;
    MOVE_WORK *motion = (MOVE_WORK *)tp->mwp;
    NJS_POINT3 pathPosition;
    NJS_VECTOR pathVelocity;
    task *child;
    if (!motion || (tp->work.l == 0 && CheckRangeOut(tp)))
        return;
    tp->awp = syCalloc(1, sizeof(OMOCHAO_WORK));
    if (!tp->awp)
        return;
    AL_InitShadowCapture(&ACTOR(tp)->capture, 32);
    ACTOR(tp)->ribbon[0] = AL_TrailReservePoints(eternal_engine_2p_omochao_models_actor_ribbon_config, 8);
    ACTOR(tp)->ribbon[1] = AL_TrailReservePoints(eternal_engine_2p_omochao_models_actor_ribbon_config, 8);
    ACTOR(tp)->ribbon[2] = AL_TrailReservePoints(eternal_engine_2p_omochao_models_actor_ribbon_config, 8);
    ACTOR(tp)->ribbon[3] = AL_TrailReservePoints(eternal_engine_2p_omochao_models_actor_ribbon_config, 8);
    tp->disp = ObjectMsgerDisp;
    tp->disp_sort = ObjectMsgerDispSort;
    tp->exec = ObjectMsgerExec;
    tp->dest = ObjectMsgerDest;
    tp->disp_shad = ObjectMsgerDispShadow;
    ACTOR(tp)->child = 0;
    ACTOR(tp)->initialPosition = work->pos;
    ACTOR(tp)->state = -1;
    ACTOR(tp)->player = 0;
    PredictOmochaoPlayerPosition(0, &pathPosition, &pathVelocity);
    CCL_Init(tp, tp->work.l ? eternal_engine_2p_omochao_models_collision_shapes_02 : eternal_engine_2p_omochao_models_collision_shapes_01, 2, 9);
    InitializeMovableContact(tp);
    motion->held_rotation = eternal_engine_2p_omochao_ribbon_settings_signed_word;
    if (tp->fwp)
        ((OMOCHAO_FORCE *)tp->fwp)->flags |= 0x10;
    SetOmochaoFollowOffset(tp, &pathPosition, &pathVelocity);
    child = CreateChildTask(2, ObjectMsgerChildExec, tp);
    if (child) {
        child->twp->pos = work->pos;
        CCL_Init(child, tp->work.l ? eternal_engine_2p_omochao_models_collision_shapes_04 : eternal_engine_2p_omochao_models_collision_shapes_03, 1, 1);
        child->twp->id = 6;
    }
}

void ObjectMsgerDest(task *tp)
{
    if (ACTOR(tp)->child) {
        DestroyTask(ACTOR(tp)->child);
        ACTOR(tp)->child = 0;
    }
    AL_FreeShadowCapture(&ACTOR(tp)->capture);
    ReleaseMovableContact(tp);
    AL_TrailFree(eternal_engine_2p_omochao_models_actor_ribbon_config, ACTOR(tp)->ribbon[0]);
    AL_TrailFree(eternal_engine_2p_omochao_models_actor_ribbon_config, ACTOR(tp)->ribbon[1]);
    AL_TrailFree(eternal_engine_2p_omochao_models_actor_ribbon_config, ACTOR(tp)->ribbon[2]);
    AL_TrailFree(eternal_engine_2p_omochao_models_actor_ribbon_config, ACTOR(tp)->ribbon[3]);
    syFree(tp->awp);
    tp->awp = 0;
}

void ObjectMsgerDispShadow(task *tp)
{
    taskwk *work = tp->twp;
    /* Original retains this unused aligned matrix workspace. */
    typedef struct { NJS_MATRIX *matrix;
    f32 storage[13]; } MatrixWorkspace;
    typedef char matrix_size_check[(sizeof(NJS_MATRIX) == 48) ? 1 : -1];
    typedef char workspace_size_check[(sizeof(MatrixWorkspace) == 56) ? 1 : -1];
    typedef char workspace_pointer_offset_check[(offsetof(MatrixWorkspace, matrix) == 0) ? 1 : -1];
    typedef char workspace_storage_offset_check[(offsetof(MatrixWorkspace, storage) == 4) ? 1 : -1];
    u8 stackPaddingBeforeWorkspace[8]; /* stack padding */
    MatrixWorkspace saved;
    f32 distance;
    saved.matrix = (NJS_MATRIX *)(((u32)saved.storage + 4u) & ~7u);
    if (CheckTransformedPointDepth(&work->pos, 100.0f, &distance)) {
        f32 captureSine = njSin(ACTOR(tp)->captureAngle);
        CaptureState *captureState = &ACTOR(tp)->capture;
        f32 captureScale = 1.0f;
        AL_BeginShadowCapture(captureState, &work->pos, 0, 0, captureScale, captureSine);
        njSetTexture(&eternal_engine_2p_omochao_models_texture_list_01);
        njPushMatrixEx();
        if (work->flag & 0x8000) {
            njTranslateEx(&work->pos);
            njRotateZ(0, playertwp[ACTOR(tp)->attachedPlayer]->ang.z);
            njRotateX(0, playertwp[ACTOR(tp)->attachedPlayer]->ang.x);
        } else njTranslate(0, work->pos.x, work->pos.y, work->pos.z);
        njScale(0, 1.1f, 1.0f, 1.1f);
        gjDrawModel(eternal_engine_2p_omochao_models_object_18.model);
        njPopMatrixEx();
        AL_EndShadowCapture(&ACTOR(tp)->capture);
        AL_DrawCapturedShadow(2, &work->pos, 82.0f, &ACTOR(tp)->capture);
    }
}

#include "assets/stg56D/light_regions.inc"

#include "samt/core.h"
#include "samt/ninja/njcommon.h"

NJS_POINT3 eternal_engine_2p_omochao_ribbon_settings_positions_01 = {
ASSET_eternal_engine_2p_omochao_ribbon_settings_positions_01
};
NJS_POINT3 eternal_engine_2p_omochao_ribbon_settings_positions_02 = {
ASSET_eternal_engine_2p_omochao_ribbon_settings_positions_02
};
s32 eternal_engine_2p_omochao_ribbon_settings_signed_word =
ASSET_eternal_engine_2p_omochao_ribbon_settings_signed_word
;
