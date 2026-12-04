#include "src/STAGE/stg13_city_escape/assets/omochao_asset_bindings.inc"

extern int city_escape_stage_message_count;
extern void **city_escape_messenger_state_runtime_pointer_2;
#define StageMessageStrings ((const char **)city_escape_messenger_state_runtime_pointer_2)
#include <common/stage_interaction.h>

/* These are entry indices in the relocated stage message archive. */
enum {
    StageMessageMinimumCount = 114,
    StageInteractionMessageFirst = 28,
    StageUpgradeMessageFirst = 50
};

GC_INTERACTION_MESSAGES *InteractionGCGetMessages(void)
{
    if (city_escape_stage_message_count >= StageMessageMinimumCount) {
        const char **messages = StageMessageStrings;
        return (GC_INTERACTION_MESSAGES *)&messages[StageInteractionMessageFirst];
    }
    return NULL;
}

/* The upgrade-item interface reads its message pointers as 32-bit words. */
const s32 *GetStageUpgradeMessageTable(void)
{
    if (city_escape_stage_message_count >= StageMessageMinimumCount) {
        const char **messages = StageMessageStrings;
        return (const s32 *)&messages[StageUpgradeMessageFirst];
    }
    return NULL;
}

#undef StageMessageStrings

/** City Escape's Omochao actor, including dialogue, following, and interaction states. */
#include "assets/stg13D/omochao.inc"

#include <OBJECT/o_messenger.h>

extern NJS_TEXLIST stageSparkParticleTextureList;
#include <MAIN/particle_textures_api.h>
extern NJS_TEXLIST shared_sikake24_texture_texture_list;

NJS_TEXLIST *city_escape_messenger_actor_tables_texture_lists[5] = {
#include "assets/stg13D/city_escape_messenger_actor_tables_texture_lists.inc"
    city_escape_messenger_actor_tables_texture_lists_fields_0(&city_escape_sikake_34_35_41_geometry_texture_list, &stageSparkParticleTextureList, &al_fast_animated_particle_textures, &shared_sikake24_texture_texture_list),
};

ModelRenderInfo city_escape_messenger_actor_tables_model_render_info[9] = {
#include "assets/stg13D/city_escape_messenger_actor_tables_model_render_info.inc"
    { city_escape_messenger_actor_tables_model_render_info_fields_0(&city_escape_sikake_34_35_41_geometry_texture_list, NULL) },
    { city_escape_messenger_actor_tables_model_render_info_fields_1(&city_escape_sikake_34_35_41_geometry_texture_list, NULL) },
    { city_escape_messenger_actor_tables_model_render_info_fields_2(&city_escape_sikake_34_35_41_geometry_texture_list, NULL) },
    { city_escape_messenger_actor_tables_model_render_info_fields_3(&city_escape_sikake_34_35_41_geometry_texture_list, NULL) },
    { city_escape_messenger_actor_tables_model_render_info_fields_4(&city_escape_sikake_34_35_41_geometry_texture_list, NULL) },
    { city_escape_messenger_actor_tables_model_render_info_fields_5(&city_escape_sikake_34_35_41_geometry_texture_list, NULL) },
    { city_escape_messenger_actor_tables_model_render_info_fields_6(&city_escape_sikake_34_35_41_geometry_texture_list, NULL) },
    { city_escape_messenger_actor_tables_model_render_info_fields_7(&city_escape_sikake_34_35_41_geometry_texture_list, NULL) },
    { city_escape_messenger_actor_tables_model_render_info_fields_8(&city_escape_sikake_34_35_41_geometry_texture_list, NULL) },
};

int city_escape_messenger_actor_tables_signed_words_1 =
ASSET_city_escape_messenger_actor_tables_signed_words_1
;
int city_escape_stage_message_count =
ASSET_city_escape_stage_message_count
;
char city_escape_mhsys_text[6] __attribute__((aligned(4))) = "mhsys";
s32 city_escape_messenger_actor_tables_signed_words_2[2] = {
ASSET_city_escape_messenger_actor_tables_signed_words_2
};
u32 city_escape_messenger_actor_tables_unsigned_words_1 =
ASSET_city_escape_messenger_actor_tables_unsigned_words_1
;
u32 city_escape_messenger_actor_tables_unsigned_words_2 =
ASSET_city_escape_messenger_actor_tables_unsigned_words_2
;
f32 city_escape_omochao_position_rise_offset =
ASSET_lbl_13_data_24021C
;


#include "assets/stg23D/omochao_collision_and_controls.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/c_colli/ccl_info.h"

char city_escape_omochao_fallback_dialogue_characters[40] =
    "\201\165\216\200\201\166\201\151\203\201\203\142\203\132\201\133\203\127\220\335\222\350\202\252\224\315\210\315\212\117\202\310\202\314\202\276\201\152";
Float city_escape_omochao_fallback_dialogue_takeoff_vertical_impulse=
ASSET_omochao_fallback_dialogue_takeoff_vertical_impulse
;
CCL_INFO city_escape_messenger_actor_tables_collision_shapes_1[2] = {
ASSET_omochao_fallback_dialogue_collision_shapes_01
};
CCL_INFO city_escape_messenger_actor_tables_collision_shapes_2[2] = {
ASSET_omochao_fallback_dialogue_collision_shapes_02
};
CCL_INFO city_escape_messenger_actor_tables_collision_shapes_3[1] = {
ASSET_omochao_fallback_dialogue_collision_shapes_03
};
CCL_INFO city_escape_messenger_actor_tables_collision_shapes_4[1] = {
ASSET_omochao_fallback_dialogue_collision_shapes_04
};
Sint32 city_escape_messenger_actor_tables_signed_words_3=
ASSET_omochao_fallback_dialogue_signed_word_10
;


#include "assets/stg13D/omochao_part_02.inc"

/* One physical Omochao implementation: Native module13 whole-TU cohort or existing generic family.
 * Existing family-only historical08/16 artifacts remain unchanged; new13 helpers are clean.
 * Shared06/07 are defined once below, in this file, preserving emitted function order. */
#include "OBJECT/o_messenger.h"

/* Fallback dialog text. */
char city_escape_omochao_characters_02[] =
    "むふふぅ\n"
                            "（解説：\bff8080テ\bp0キ\bp1ス\bp2ト\brがない\b80ff80デ\brアル）";
static_assert(sizeof(city_escape_omochao_characters_02) == 67);


#include <common/stage_dialog_bank.h>

void FreeOmochaoMessageFiles(void) {
    if (city_escape_messenger_state_runtime_pointer_1) {
        syFree(city_escape_messenger_state_runtime_pointer_1);
        city_escape_messenger_state_runtime_pointer_1=0;
        city_escape_messenger_actor_tables_signed_words_1=-1;
    }
    if (city_escape_messenger_state_runtime_pointer_2) {
        syFree(city_escape_messenger_state_runtime_pointer_2);
        city_escape_messenger_state_runtime_pointer_2=0;
        city_escape_stage_message_count=-1;
    }
}
int LoadOmochaoMessageFiles(const char*filename) {
    if (city_escape_messenger_state_runtime_pointer_1||city_escape_messenger_state_runtime_pointer_2)return -1;
    city_escape_messenger_state_runtime_pointer_1=OpenStageOffsetFile(filename, &city_escape_messenger_actor_tables_signed_words_1);
    city_escape_messenger_state_runtime_pointer_2=OpenStageOffsetFile(city_escape_mhsys_text, &city_escape_stage_message_count);
    if (city_escape_messenger_state_runtime_pointer_1&&city_escape_messenger_state_runtime_pointer_2)return city_escape_messenger_actor_tables_signed_words_1+city_escape_stage_message_count;
    FreeOmochaoMessageFiles();
    return -1;
}
void SetRelLocal(s32 index, s32 value) {
    if (index<2&&value<4)city_escape_messenger_actor_tables_signed_words_2[index]=value;
}


task *PlayRandomOmochaoMessage(s32 index, task **out)
{
    index+=(int)((100.0f)*((3.0517578e-05f)*(float)rand()))%4;
    if(GetActiveMessageTask()&&(!out||!*out))return 0;
    if(index<(s32)city_escape_stage_message_count)
    return CreateOwnedMessageWindowWithSoundBase((s32)city_escape_messenger_actor_tables_unsigned_words_2,city_escape_messenger_state_runtime_pointer_2[index],120,ACTOR_GAME_PLAYER,out,0);
    else
    return CreateOwnedMessageWindow((s32)city_escape_messenger_actor_tables_unsigned_words_1,city_escape_omochao_fallback_dialogue_characters,120,0,out);
}

task *PlayOmochaoMessage(s32 index, task **out)
{
    if(index<(s32)city_escape_stage_message_count)
    return CreateOwnedMessageWindowWithSoundBase((s32)city_escape_messenger_actor_tables_unsigned_words_2,city_escape_messenger_state_runtime_pointer_2[index],120,ACTOR_GAME_PLAYER,out,0);
    else
    return CreateOwnedMessageWindow((s32)city_escape_messenger_actor_tables_unsigned_words_1,city_escape_omochao_fallback_dialogue_characters,120,0,out);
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


void PredictOmochaoPlayerPosition(s32 player, NJS_POINT3 *position, NJS_VECTOR *direction)
{
    NJS_POINT3 older;
    NJS_POINT3 recent;
    NJS_VECTOR offset;
    if(GetPlayerTransformHistory(player,18,&older,0)&&GetPlayerTransformHistory(player,3,&recent,0)) {
        VECTOR_SUB(&offset,&recent,&older);
        VECTOR_SCALE(&offset,0.06666667f);
        offset.y*=0.9f;
        if(direction)*direction=offset;
        VECTOR_SCALE(&offset,21.0f);
        VECTOR_ADD(&offset,&recent);
        *position=offset;
    } else if(playertwp[player]) {
        direction->x=0.0f;
        direction->y=0.0f;
        direction->z=0.0f;
        *position=playertwp[player]->pos;
    } else {
        direction->x=0.0f;
        direction->y=0.0f;
        direction->z=0.0f;
        *position=*direction;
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

void SteerOmochaoTowardTarget(task *task)
{
    motionwk *motion=(motionwk*)task->mwp;
    taskwk *work=task->twp;
    NJS_VECTOR direction;
    float length;
    float horizontal_speed_squared=motion->spd.x*motion->spd.x + motion->spd.z*motion->spd.z;
    if(horizontal_speed_squared > 0.0001f) {
        int desired_angle;
        int current_angle;
        s16 change;
        s16 bank;
        VecSub(&direction,&((OMOCHAO_WORK*)task->awp)->position,&work->pos);
        desired_angle=(int)(10430.38043493439*atan2f(direction.x,direction.z));
        current_angle=(int)(10430.38043493439*atan2f(motion->spd.x,motion->spd.z));
        change=desired_angle-current_angle;
        if(change>((int)city_escape_messenger_actor_tables_signed_words_3) || change< -((int)city_escape_messenger_actor_tables_signed_words_3)) {
            if(change>((int)city_escape_messenger_actor_tables_signed_words_3)) change=((int)city_escape_messenger_actor_tables_signed_words_3);
            if(change< -((int)city_escape_messenger_actor_tables_signed_words_3)) change=-((int)city_escape_messenger_actor_tables_signed_words_3);
            njPushMatrixEx();
            njUnitMatrix(0);
            njRotateY(0,current_angle+change-desired_angle);
            njCalcVector(0,&direction,&direction);
            njPopMatrix(1);
        }
        work->ang.z=-change/5;
        bank=work->ang.z;
        if(bank>0x1555) bank=0x1555;
        if(bank< -0x1555) bank=-0x1555;
        work->ang.z=bank;
    }  else {
        float bank;
        VecSub(&direction,&((OMOCHAO_WORK*)task->awp)->position,&work->pos);
        bank=(s16)(u16)work->ang.z;
        bank*=0.97f;
        work->ang.z=(s16)bank;
    }
    length=njScalor(&direction);
    if(length>0.0001f) {
        float factor=((OMOCHAO_WORK*)task->awp)->acceleration/length;
        VecScaleValue(&direction,factor);
        VecAdd(&motion->spd,&direction);
    }
}

/** Keeps Omochao near a player-relative target and adjusts the follow position when it falls behind. */
void UpdateOmochaoFollow(task *task)
{
    motionwk *motion=(motionwk*)task->mwp;
    taskwk *work=task->twp;
    NJS_VECTOR path_position;
    NJS_VECTOR path_velocity;
    NJS_VECTOR next_position;
    NJS_VECTOR offset;
    float progress;
    PredictOmochaoPlayerPosition(((OMOCHAO_WORK*)task->awp)->player,&path_position,&path_velocity);
    if(work->smode&2) {
        float next_distance;
        ((OMOCHAO_FORCE *)task->fwp)->flags |= 0x8000;
        VecSum(&next_position,&motion->spd,&work->pos);
        progress=njDistanceP2P(&work->pos,&((OMOCHAO_WORK*)task->awp)->position);
        next_distance=-njDistanceP2P(&next_position,&((OMOCHAO_WORK*)task->awp)->position);
        progress=next_distance+progress;
        if(work->btimer) {
            ((OMOCHAO_WORK*)task->awp)->acceleration+=city_escape_omochao_follow_acceleration_step;
            --work->btimer;
        }
        if(progress<city_escape_omochao_follow_progress_threshold && RandomFloat()<0.1f && work->btimer==0)
        work->btimer=(int)(8.0f*RandomFloat())+6;
        SteerOmochaoTowardTarget(task);
        ((OMOCHAO_WORK*)task->awp)->acceleration*=city_escape_omochao_follow_acceleration_damping;
        if(work->smode&1) {
            float distance;
            if(njDistanceP2P(&((OMOCHAO_WORK*)task->awp)->followPosition,&path_position)>28.0f)
            SetOmochaoFollowOffset(task,&path_position,&path_velocity);
            distance=njDistanceP2P(&((OMOCHAO_WORK*)task->awp)->position,&work->pos);
            if(distance<8.0f || ACTOR_GAME_FRAME%200==0) {
                SetOmochaoFollowOffset(task,&path_position,&path_velocity);
            }  else {
                VecScale(&motion->spd,0.99f);
                if(distance<18.0f) {
                    distance=njScalor(&motion->spd);
                    if(distance>0.8f) {
                        distance=0.95f;
                        VecScale(&motion->spd,0.95f);
                        work->btimer=0;
                    }
                }
                offset=path_velocity;
                VecScale(&offset,0.87f);
                if(work->btimer==0 && distance>35.0f) work->btimer=1;
                VecAdd(&work->pos,&offset);
                if(distance>110.0f) {
                    float length;
                    VecSub(&offset,&work->pos,&((OMOCHAO_WORK*)task->awp)->position);
                    length=110.0f/njScalor(&offset);
                    VecScale(&offset,length);
                    VecSum(&work->pos,&offset,&((OMOCHAO_WORK*)task->awp)->position);
                }
            }
        }
    }  else {
        ((OMOCHAO_FORCE *)task->fwp)->flags &= ~0x8000;
        work->smode &= ~1;
    }
    if(RandomFloat()<0.3f && njScalor(&motion->spd)>0.4f) {
        if(!(work->scl.y>=1.0f)) {
            AL_PARTICLE_GC *particle;
            Color color;
            NJS_VECTOR position=work->pos;
            NJS_VECTOR velocity;
            float random_component;
            position.y+=4.5f+6.0f*(RandomFloat()-0.5f);
            velocity.x=0.2f*motion->spd.x+0.2f*(RandomFloat()-0.5f);
            random_component=0.13f+0.2f*(RandomFloat()-0.5f);
            velocity.y=0.1f*motion->spd.y+random_component;
            velocity.z=0.2f*motion->spd.z+0.2f*(RandomFloat()-0.5f);
            random_component=RandomFloat();
            random_component=0.2f+0.2f*random_component;
            /* The canonical API returns an opaque view of the allocated AL particle. */
            particle=(AL_PARTICLE_GC*)CreateSparkParticle(&position,&velocity,random_component);
            if(particle) {
                color.channels.a=255;
                color.channels.r=RandomFloat()>0.5f?255:224;
                color.channels.g=RandomFloat()>0.5f?255:224;
                color.channels.b=RandomFloat()>0.5f?255:224;
                particle->color=color.argb;
            }
        }
    }
}

void ObjectMsgerExec(task *tp)
{
    motionwk *move=(motionwk*)tp->mwp;
    taskwk *work=tp->twp;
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
    StageHitRegionResult region;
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
    if(!tp->work.l&&CheckRangeOut(tp))return;
    oldAngle=work->ang;
    if(!ACTOR_GAME_FLAG37) {
        if(!GetActiveMessageTask()) {
            if(ACTOR(tp)->dialogueIdle<600)++ACTOR(tp)->dialogueIdle;
        } else ACTOR(tp)->dialogueIdle=0;
        distance=njDistanceP2P(&ACTOR(tp)->initialPosition,&work->pos);
        if(!(work->smode&4)) {
            if(!(work->flag&0x8000)&&distance>400.0f)ACTOR(tp)->offscreenCounter+=3;
            else ACTOR(tp)->offscreenCounter=0;
        } else if(!(work->flag&0x8000)&&distance>100.0f)ACTOR(tp)->offscreenCounter+=2;
        else if(work->mode==1)++ACTOR(tp)->offscreenCounter;
        else ACTOR(tp)->offscreenCounter=0;
        if(ACTOR(tp)->offscreenCounter>3000) {
            work->ang.y+=1092;
            work->pos.y+=5.0f;
            if(ACTOR(tp)->offscreenCounter>6000) {
                ZERO(zero0);
                SE_CallAtPoint(0x800C,0,0,0,&work->pos);
                AL_CreateSlowAnimatedParticle(&work->pos,&zero0,6.0f,5.0f);
                FreeTask(tp);
                return;
            }
        }
        work->smode&=~4;
        if(work->mode) {
            orientation.x=ACTOR(tp)->initialPosition.x-work->pos.x;
            orientation.z=ACTOR(tp)->initialPosition.z-work->pos.z;
            if(orientation.x*orientation.x+orientation.z*orientation.z<400.0f&&ACTOR(tp)->initialPosition.y>work->pos.y&&ACTOR(tp)->initialPosition.y<10.0f+work->pos.y)work->pos.y=ACTOR(tp)->initialPosition.y;
        }
        switch(work->mode) {
            case 0:
            turning=0;
            work->smode&=~1;
            work->smode&=~2;
            if(tp->ctp&&CCL_GetEnemyHitTask(tp->ctp)) {
                work->mode=3;
                break;
            }
            if(!ACTOR(tp)->timer) {
                SUB(&offset,&work->pos,&ACTOR(tp)->initialPosition);
                offset.y*=0.2f;
                if(njScalor(&offset)>20.0f) {
                    work->mode=1;
                    work->smode&=~1;
                    work->smode|=2;
                    ACTOR(tp)->position=ACTOR(tp)->initialPosition;
                    ACTOR(tp)->position.y+=15.0f;
                } else {
                    if(ACTOR(tp)->initialPosition.y>work->pos.y) {
                        work->pos.y=ACTOR(tp)->initialPosition.y;
                        move->spd.y=0.0f;
                    }
                    else if(0.5f+ACTOR(tp)->initialPosition.y<work->pos.y&&fabsf(move->spd.y)<0.001f)work->pos.y-=0.01f;
                    checks.playerHit=0;
                    participant.player=CCL_IsHitPlayer(tp);
                    if(participant.player) {
                        if(playertp[1]==participant.player)checks.playerHit=2;
                        else checks.playerHit=1;
                    }
                    if(checks.playerHit&&!GetActiveMessageTask()&&!ACTOR(tp)->child) {
                        work->mode=5;
                        ACTOR(tp)->player=checks.playerHit-1;
                        SE_Call(0x800B,0,0,0);
                    }
                    else {
                        index=FindNearestPlayerIndex(&work->pos);
                        SUB(&relative,&playertwp[index]->pos,&work->pos);
                        heading.change=(s32)(10430.38043493439*atan2f(relative.x,relative.z))-work->ang.y;
                        if((s16)heading.change>637) {
                            heading.change=637;
                            turning=1;
                        }
                        if((s16)heading.change< -637) {
                            heading.change=-637;
                            turning=1;
                        }
                        {
                            orientation.scaledAngle=(f32)(s16)(u16)heading.change;
                            orientation.scaledAngle*=0.25f;
                            work->ang.y+=(s16)orientation.scaledAngle;
                        }
                    }
                }
                ACTOR(tp)->scale-=city_escape_omochao_scale_shrink_step;
                if(ACTOR(tp)->scale<0.0f)ACTOR(tp)->scale=0.0f;
            }
            ACTOR(tp)->secondaryAngle+=city_escape_sikake_34_35_41_geometry_signed_words_3;
            ACTOR(tp)->animationSpeed*=city_escape_omochao_animation_speed_damping;
            if(work->flag&0x8000) {
                {
                    orientation.scaledAngle=(f32)(s16)(u16)(work->ang.x);
                    orientation.scaledAngle*=0.3f;
                    work->ang.x=(s16)orientation.scaledAngle;
                } {
                    orientation.scaledAngle=(f32)(s16)(u16)(work->ang.z);
                    orientation.scaledAngle*=0.3f;
                    work->ang.z=(s16)orientation.scaledAngle;
                }
                ACTOR(tp)->bodyAngle+=city_escape_sikake_34_35_41_geometry_signed_words_2;
                ACTOR(tp)->captureAngle=(s32)(182.04445f*(15.0f*njSin(ACTOR_GAME_FRAME<<11)))-0x4000;
                ACTOR(tp)->animationAngle+=(s32)(182.04445f*ACTOR(tp)->animationSpeed)+0x800;
                if(RandomFloat()<0.005f)ACTOR(tp)->animationSpeed+=city_escape_omochao_animation_speed_increment*(RandomFloat()-0.2f);
            } else {
                {
                    orientation.scaledAngle=(f32)(s16)(u16)(work->ang.x);
                    orientation.scaledAngle*=0.97f;
                    work->ang.x=(s16)orientation.scaledAngle;
                } {
                    orientation.scaledAngle=(f32)(s16)(u16)(work->ang.z);
                    orientation.scaledAngle*=0.97f;
                    work->ang.z=(s16)orientation.scaledAngle;
                }
                {
                    orientation.scaledAngle=(f32)(s16)(u16)(ACTOR(tp)->captureAngle);
                    orientation.scaledAngle*=0.8f;
                    ACTOR(tp)->captureAngle=(s16)orientation.scaledAngle;
                }
                if(turning)ACTOR(tp)->animationAngle+=896;
                else {
                    orientation.scaledAngle=(f32)(s16)(u16)(ACTOR(tp)->animationAngle);
                    orientation.scaledAngle*=0.8f;
                    ACTOR(tp)->animationAngle=(s16)orientation.scaledAngle;
                }
            }
            if(njScalor(&move->spd)<0.2f&&!(work->scl.y>=1.0f)) {
                RemoveOldestTrailPoint((AL_TRAIL_BUFFER *)ACTOR(tp)->ribbon[0]);
                RemoveOldestTrailPoint((AL_TRAIL_BUFFER *)ACTOR(tp)->ribbon[2]);
                RemoveOldestTrailPoint((AL_TRAIL_BUFFER *)ACTOR(tp)->ribbon[1]);
                RemoveOldestTrailPoint((AL_TRAIL_BUFFER *)ACTOR(tp)->ribbon[3]);
            }
            break;
            case 5:
            ACTOR(tp)->secondaryAngle+=city_escape_sikake_34_35_41_geometry_signed_words_3;
            {
                orientation.scaledAngle=(f32)(s16)(u16)(work->ang.x);
                orientation.scaledAngle*=0.97f;
                work->ang.x=(s16)orientation.scaledAngle;
            } {
                orientation.scaledAngle=(f32)(s16)(u16)(work->ang.z);
                orientation.scaledAngle*=0.97f;
                work->ang.z=(s16)orientation.scaledAngle;
            }
            ACTOR(tp)->scale+=city_escape_omochao_scale_growth_step;
            if(ACTOR(tp)->scale>1.0f) {
                ACTOR(tp)->scale=1.0f;
                if(!GetActiveMessageTask()) {
                    work->mode=6;
                    move->spd.y+=city_escape_omochao_fallback_dialogue_takeoff_vertical_impulse;
                }
            }
            break;
            case 6:
            ACTOR(tp)->secondaryAngle+=city_escape_sikake_34_35_41_geometry_signed_words_4;
            ACTOR(tp)->bodyAngle+=city_escape_sikake_34_35_41_geometry_signed_words_1;
            SE_CallV2_Timer(0x8017,work,1,0,30,&work->pos);
            if(!(work->smode&2)) {
                work->smode|=2;
                ACTOR(tp)->position=work->pos;
                ACTOR(tp)->position.y+=city_escape_omochao_position_rise_offset;
            }
            if(fabsf(ACTOR(tp)->position.y-work->pos.y)<3.0f&&!GetActiveMessageTask()) {
                work->mode=7;
                work->smode|=3;
                ACTOR(tp)->talkTimer=300;
                work->flag&=~4;
                if(tp->ctp)tp->ctp->twp->flag&=~4;
                checks.hit=0;
                if(city_escape_messenger_actor_tables_signed_words_1>=0&&(s32)fabsf(work->scl.x)<city_escape_messenger_actor_tables_signed_words_1)checks.hit=1;
                index=checks.hit?(s32)fabsf(work->scl.x):-1;
                CreateOwnedMessageWindowWithSoundBase((s32)city_escape_messenger_actor_tables_unsigned_words_1,index>=0?city_escape_messenger_state_runtime_pointer_1[index]:city_escape_omochao_characters_02,600,ACTOR_GAME_PLAYER,&ACTOR(tp)->child,0);
            }
            break;
            case 7:
            ACTOR(tp)->secondaryAngle+=city_escape_sikake_34_35_41_geometry_signed_words_4;
            ACTOR(tp)->bodyAngle+=city_escape_sikake_34_35_41_geometry_signed_words_1;
            ACTOR(tp)->captureAngle+=768;
            ACTOR(tp)->animationAngle+=1536;
            SE_CallV2_Timer(0x8017,work,1,0,30,&work->pos);
            if(ACTOR(tp)->talkTimer>0)--ACTOR(tp)->talkTimer;
            if((work->flag&4)||CCL_GetBulletHitTask(tp)||(tp->ctp&&((tp->ctp->twp->flag&4)||CCL_GetBulletHitTask(tp->ctp))))checks.hit=1;
            else checks.hit=0;
            if((ACTOR(tp)->talkTimer<=0&&!ACTOR(tp)->child)||checks.hit) {
                if(checks.hit)work->mode=2;
                else {
                    work->mode=1;
                    work->smode&=~1;
                    if(tp->work.l) {
                        ACTOR(tp)->position=ACTOR(tp)->initialPosition;
                        ACTOR(tp)->position.y+=300.0f;
                    } else {
                        ACTOR(tp)->position=ACTOR(tp)->initialPosition;
                        ACTOR(tp)->position.y+=15.0f;
                    }
                }
            }
            break;
            case 1:
            ACTOR(tp)->secondaryAngle+=city_escape_sikake_34_35_41_geometry_signed_words_4;
            ACTOR(tp)->bodyAngle+=city_escape_sikake_34_35_41_geometry_signed_words_1;
            ACTOR(tp)->captureAngle+=768;
            ACTOR(tp)->animationAngle+=1536;
            SE_CallV2_Timer(0x8017,work,1,0,30,&work->pos);
            {
                orientation.x=ACTOR(tp)->position.x-work->pos.x;
                orientation.z=ACTOR(tp)->position.z-work->pos.z;
                if(orientation.x*orientation.x+orientation.z*orientation.z<15.0f&&ACTOR(tp)->initialPosition.y<work->pos.y) {
                    if(tp->work.l) {
                        FreeTask(tp);
                        return;
                    }
                    move->spd.x=0.0f;
                    move->spd.z=0.0f;
                    work->mode=0;
                    ACTOR(tp)->timer=108;
                }
            }
            if((work->flag&4)||CCL_GetBulletHitTask(tp)||(tp->ctp&&((tp->ctp->twp->flag&4)||CCL_GetBulletHitTask(tp->ctp))))checks.hit=1;
            else checks.hit=0;
            if(checks.hit)work->mode=2;
            ACTOR(tp)->scale+=city_escape_omochao_scale_growth_step;
            if(ACTOR(tp)->scale>1.0f)ACTOR(tp)->scale=1.0f;
            break;
            case 3: {
                work->mode=4;
                ACTOR(tp)->timer=200;
                ZERO(zero1);
                AL_CreateSlowAnimatedParticle(&work->pos,&zero1,6.0f,5.0f);
                SE_Call(0x800C,0,0,0);
                ACTOR(tp)->fogTarget=1.0f;
                move->spd.x=0.0f;
                move->spd.y=0.8f;
                move->spd.z=0.0f;
                PlayRandomOmochaoMessage(0,&ACTOR(tp)->child);
                break;
            }
            case 2: {
                work->mode=4;
                ACTOR(tp)->timer=300;
                ZERO(zero2);
                AL_CreateSlowAnimatedParticle(&work->pos,&zero2,6.0f,5.0f);
                SE_Call(0x800C,0,0,0);
                ACTOR(tp)->fogTarget=1.0f;
                move->spd.x=0.0f;
                move->spd.y=0.8f;
                move->spd.z=0.0f;
                PlayRandomOmochaoMessage(0,&ACTOR(tp)->child);
                break;
            }
            case 4:
            work->ang.x=0xA38E;
            work->ang.z=0x4000;
            work->smode&=~1;
            work->smode&=~2;
            {
                heading.angleDifference=(0xC000u-(u32)(ACTOR(tp)->captureAngle))&0xFFFFu;
                orientation.scaledAngle=(f32)(s16)heading.angleDifference;
                orientation.scaledAngle*=0.6f;
                ACTOR(tp)->captureAngle=(s16)orientation.scaledAngle+ACTOR(tp)->captureAngle;
            }
            {
                heading.angleDifference=(0xC000u-(u32)(ACTOR(tp)->animationAngle))&0xFFFFu;
                orientation.scaledAngle=(f32)(s16)heading.angleDifference;
                orientation.scaledAngle*=0.6f;
                ACTOR(tp)->animationAngle=(s16)orientation.scaledAngle+ACTOR(tp)->animationAngle;
            }
            if(!ACTOR(tp)->timer) {
                if(tp->work.l) {
                    work->mode=1;
                    work->smode&=~1;
                    work->smode|=2;
                    ACTOR(tp)->position=ACTOR(tp)->initialPosition;
                    ACTOR(tp)->position.y+=300.0f;
                    PlayRandomOmochaoMessage(4,&ACTOR(tp)->child);
                } else {
                    work->mode=1;
                    work->smode&=~1;
                    work->smode|=2;
                    ACTOR(tp)->position=ACTOR(tp)->initialPosition;
                    ACTOR(tp)->position.y+=15.0f;
                    PlayRandomOmochaoMessage(4,&ACTOR(tp)->child);
                }
            }
            else if(RandomFloat()<0.08f) {
                rand();
                rand();
                rand();
                zero3.x=0.0f;
                zero3.y=0.1f;
                zero3.z=0.0f;
                CreateVerticalGravitySmokeParticle(&work->pos,&zero3,3.3f,3.0f);
            }
            break;
        }
        if(work->flag&0x8000) {
            attached=GetPlayerHoldingTask(tp);
            if(attached>=0) {
                heading.scaledHeading=(f32)(s16)(u16)ACTOR(tp)->headAngle;
                heading.scaledHeading*=0.18f;
                heading.targetHeading=(s16)heading.scaledHeading;
                work->ang.y=heading.targetHeading-playertwp[attached]->ang.y+0x4000;
                ACTOR(tp)->attachedPlayer=attached;
            }
            if(!ACTOR(tp)->attachmentTimer) {
                PlayRandomOmochaoMessage(8,&ACTOR(tp)->child);
                ACTOR(tp)->animationSpeed+=city_escape_omochao_animation_speed_increment;
                city_escape_messenger_actor_tables_signed_words_2[ACTOR(tp)->attachedPlayer]=0;
            }
            else {
                switch(city_escape_messenger_actor_tables_signed_words_2[ACTOR(tp)->attachedPlayer]) {
                    case 1:PlayRandomOmochaoMessage(78,&ACTOR(tp)->child);
                    break;
                    case 3:PlayRandomOmochaoMessage(82,&ACTOR(tp)->child);
                    break;
                    case 2:
                    switch(GetStageNum()) {
                        case 13:PlayOmochaoMessage(90,&ACTOR(tp)->child);
                        break;
                        case 16:PlayOmochaoMessage(91,&ACTOR(tp)->child);
                        break;
                        case 10:PlayOmochaoMessage(92,&ACTOR(tp)->child);
                        break;
                        case 3:PlayOmochaoMessage(93,&ACTOR(tp)->child);
                        break;
                        case 94:PlayOmochaoMessage(5,&ACTOR(tp)->child);
                        break;
                        case 95:PlayOmochaoMessage(7,&ACTOR(tp)->child);
                        break;
                        case 28:PlayOmochaoMessage(96,&ACTOR(tp)->child);
                        break;
                        case 25:PlayOmochaoMessage(97,&ACTOR(tp)->child);
                        break;
                        case 32:PlayOmochaoMessage(98,&ACTOR(tp)->child);
                        break;
                        case 22:PlayOmochaoMessage(99,&ACTOR(tp)->child);
                        break;
                        case 30:PlayOmochaoMessage(100,&ACTOR(tp)->child);
                        break;
                        case 18:PlayOmochaoMessage(101,&ACTOR(tp)->child);
                        break;
                        case 14:PlayOmochaoMessage(102,&ACTOR(tp)->child);
                        break;
                        case 26:PlayOmochaoMessage(103,&ACTOR(tp)->child);
                        break;
                        case 8:PlayOmochaoMessage(104,&ACTOR(tp)->child);
                        break;
                        case 4:PlayOmochaoMessage(105,&ACTOR(tp)->child);
                        break;
                        case 6:PlayOmochaoMessage(106,&ACTOR(tp)->child);
                        break;
                        case 44:PlayOmochaoMessage(107,&ACTOR(tp)->child);
                        break;
                        case 40:PlayOmochaoMessage(108,&ACTOR(tp)->child);
                        break;
                        case 34:case 35:case 36:case 37:case 38:PlayOmochaoMessage(109,&ACTOR(tp)->child);
                        break;
                    }
                    break;
                    default:
                    if(!ACTOR(tp)->child&&!GetActiveMessageTask()&&ACTOR(tp)->dialogueIdle>150&&RandomFloat()<0.03f) {
                        if(ACTOR(tp)->conversationCount<=1) {
                            PlayRandomOmochaoMessage(12,&ACTOR(tp)->child);
                            ++ACTOR(tp)->conversationCount;
                        }
                        else if(ACTOR(tp)->conversationCount>=3) {
                            PlayRandomOmochaoMessage(110,&ACTOR(tp)->child);
                            ACTOR(tp)->conversationCount=0;
                        }
                        else {
                            PlayRandomOmochaoMessage(16,&ACTOR(tp)->child);
                            ++ACTOR(tp)->conversationCount;
                        }
                        ACTOR(tp)->animationSpeed+=city_escape_omochao_animation_speed_increment;
                    }
                    break;
                }
                city_escape_messenger_actor_tables_signed_words_2[ACTOR(tp)->attachedPlayer]=0;
            }
            ACTOR(tp)->timer=120;
            work->mode=0;
            ACTOR(tp)->headAngle=(s32)(182.04445f*(46.0f*njSin(ACTOR_GAME_FRAME*896)));
            if(ACTOR(tp)->attachmentTimer<1000)++ACTOR(tp)->attachmentTimer;
        } else {
            ACTOR(tp)->attachmentTimer=0;
            ACTOR(tp)->conversationCount=0;
            {
                orientation.scaledAngle=(f32)(s16)(u16)(ACTOR(tp)->headAngle);
                orientation.scaledAngle*=0.8f;
                ACTOR(tp)->headAngle=(s16)orientation.scaledAngle;
            }
            if(ACTOR(tp)->timer==110&&!work->mode&&!ACTOR_GAME_FLAG42) {
                if(njScalor(&move->spd)<1.0f)PlayRandomOmochaoMessage(20,&ACTOR(tp)->child);
                else PlayRandomOmochaoMessage(24,&ACTOR(tp)->child);
            }
        }
        if(ACTOR(tp)->timer) {
            work->flag&=~4;
            if(tp->ctp)tp->ctp->twp->flag&=~4;
            work->smode&=~3;
            --ACTOR(tp)->timer;
        }
        ACTOR(tp)->fogFade+=0.5f*(ACTOR(tp)->fogTarget-ACTOR(tp)->fogFade);
        ACTOR(tp)->fogTarget*=0.99f;
        UpdateOmochaoFollow(tp);
    }
    if(!ACTOR_GAME_FLAG37) {
        QueryStageHitRegion(&work->pos,&region);
        if(region.flags&2) {
            move->spd.x+=0.2f*(region.velocity.x-move->spd.x);
            move->spd.y+=0.2f*(region.velocity.y-move->spd.y);
            move->spd.z+=0.2f*(region.velocity.z-move->spd.z);
        }
        if((region.flags&8)&&work->mode!=7) {
            FreeTask(tp);
            return;
        }
    }
    UpdateMovableObjectPush(tp);
    if(!ACTOR_GAME_FLAG37&&(work->smode&2)) {
        if(njScalor(&move->spd)>0.01f) {
            work->ang.x=-(s32)(10430.38043493439*atan2f(move->spd.y,sqrtf(move->spd.x*move->spd.x+move->spd.z*move->spd.z)));
            work->ang.y=(s32)(10430.38043493439*atan2f(move->spd.x,move->spd.z));
            heading.pitch=(s16)work->ang.x;
            if(heading.pitch>0x2000)heading.pitch=0x2000;
            if(heading.pitch< -0x2000)heading.pitch=-0x2000;
            work->ang.x=heading.pitch;
        }
        LimitOmochaoRotation(tp,&oldAngle);
    }
    if(tp->ctp) {
        taskwk *childWork=tp->ctp->twp;
        childWork->pos=work->pos;
        if((work->flag&0x8000)||move->spd.x*move->spd.x+move->spd.z*move->spd.z<0.8f) {
            s32 shapeIndex;
            for(shapeIndex=0; shapeIndex<childWork->cwp->nbInfo; ++shapeIndex)childWork->cwp->info[shapeIndex].attr|=0x10;
        }
        else {
            s32 shapeIndex;
            for(shapeIndex=0; shapeIndex<childWork->cwp->nbInfo; ++shapeIndex)childWork->cwp->info[shapeIndex].attr&=~0x10;
            childWork->flag&=~4;
        }
    }
}


void ObjectMsgerDisp(task *tp)
{
    taskwk *work=tp->twp;
    struct {
        f32 pitch;
        f32 roll;
    } bodyAngles;
    f32 distance;
    struct {
        NJS_MATRIX *matrix;
        f32 storage[sizeof(NJS_MATRIX) / sizeof(f32) + 1];
    } workspace;
    f32 height;
    LIGHT savedLight;
    LIGHT *light = &savedLight;

    Angle animation;
    Angle sourcePitch;
    Angle pitch;
    Angle roll;
    Angle scaledRoll;
    Angle headPitch;
    s32 unsignedRoll;
    u32 pitchBits;

    // Omochao initializes the aligned drawing workspace before the renderer tests visibility.
    workspace.matrix = (NJS_MATRIX *)(((u32)workspace.storage + 4u) & ~7u);
    if(!CheckCityEscapeViewDepth(&work->pos, 100.0f, &distance))return;
    work->smode|=4;
    height=2.3f*njSin(ACTOR(tp)->captureAngle);
    if(DisableObjectFog) {
        njDisableFog();
        gjSetFog();
    }
    if(ACTOR(tp)->fogFade>0.01f) {
        *light = stageLightRecords[2];
        light->g*=1.0f-0.9f*ACTOR(tp)->fogFade;
        light->b*=1.0f-0.9f*ACTOR(tp)->fogFade;
        light->ambient+=0.6f*((1.0f-light->ambient)*ACTOR(tp)->fogFade);
        njSetLegacyLightIntensity(light->inten,light->ambient);
        njCnkSetDirectLightIntensity(light->inten,light->ambient);
        njSetAuxLightIntensity(light->inten,light->ambient);
        njCnkSetDirectLightColor(light->r,light->g,light->b);
        njSetLegacyLightColor(light->r,light->g,light->b);
        njSetAuxLightColor(light->r,light->g,light->b);
    }
    njPushMatrixEx();
    njTranslate(0,work->pos.x,0.1f+(work->pos.y+height),work->pos.z);
    njScale(0,3.0f,1.0f,3.0f);
    njCnkDrawModifierObject(&shadow_volume_root);
    njPopMatrixEx();
    if(work->mode==1||work->mode==4||((u8)(work->mode-5)<=1&&ACTOR_GAME_FRAME%20<10))city_escape_sikake_34_35_41_geometry_chunk_object_5.evalflags|=8;
    else city_escape_sikake_34_35_41_geometry_chunk_object_5.evalflags&=~8;
    city_escape_sikake_34_35_41_geometry_object_6.evalflags&=~6;
    city_escape_sikake_34_35_41_geometry_object_6.ang[1]=ACTOR(tp)->bodyAngle;
    city_escape_sikake_34_35_41_geometry_object_6.scl[0]=ACTOR(tp)->scale;
    city_escape_sikake_34_35_41_geometry_object_6.scl[1]=ACTOR(tp)->scale;
    city_escape_sikake_34_35_41_geometry_object_6.scl[2]=ACTOR(tp)->scale;
    city_escape_sikake_34_35_41_geometry_object_8.evalflags&=~2;
    city_escape_sikake_34_35_41_geometry_object_8.ang[2]=ACTOR(tp)->secondaryAngle;
    animation=ACTOR(tp)->animationAngle;
    roll=work->ang.z;
    sourcePitch=work->ang.x;
    {
        pitchBits = (u16)sourcePitch;
        bodyAngles.pitch = (f32)(s16)pitchBits;
        bodyAngles.pitch*=0.4f;
        pitch=(s16)bodyAngles.pitch;
    }
    {
        bodyAngles.roll=(f32)(s16)(u16)roll;
        bodyAngles.roll*=0.6f;
        unsignedRoll=(u16)(roll=(s16)bodyAngles.roll);
    }
    {
        f32 scaledRollAngle=(f32)(s16)unsignedRoll;
        scaledRollAngle*=3.0f;
        scaledRoll=(s16)scaledRollAngle;
    }
    {
        f32 scaledHead=(f32)(s16)(u16)ACTOR(tp)->headAngle;
        scaledHead*=0.2f;
        headPitch=(s16)scaledHead;
    }
    city_escape_sikake_34_35_41_geometry_object_2.evalflags&=~2;
    city_escape_sikake_34_35_41_geometry_object_2.ang[0]=-(-pitch+(s32)(182.04445f*(30.0f*njSin(animation-0x400))));
    city_escape_sikake_34_35_41_geometry_object_2.ang[2]=(s32)(u16)roll<0x7000?-roll:0;
    city_escape_sikake_34_35_41_geometry_object_4.evalflags&=~2;
    city_escape_sikake_34_35_41_geometry_object_4.ang[0]=-pitch+(s32)(182.04445f*(30.0f*njSin(animation+0x400)));
    city_escape_sikake_34_35_41_geometry_object_4.ang[2]=unsignedRoll>0x7000?-roll:0;
    city_escape_sikake_34_35_41_geometry_object_1.evalflags&=~2;
    city_escape_sikake_34_35_41_geometry_object_1.ang[0]=-pitch+(s32)(182.04445f*(20.0f*njSin(animation-0x800)));
    city_escape_sikake_34_35_41_geometry_object_3.evalflags&=~2;
    city_escape_sikake_34_35_41_geometry_object_3.ang[0]=-(-pitch+(s32)(182.04445f*(20.0f*njSin(animation+0x600))));
    city_escape_sikake_34_35_41_geometry_object_7.evalflags&=~2;
    city_escape_sikake_34_35_41_geometry_object_7.ang[0]=headPitch;
    city_escape_sikake_34_35_41_geometry_object_7.ang[1]=scaledRoll+ACTOR(tp)->headAngle;
    OnControl3D(0x2400);
    njSetTexture(&city_escape_sikake_34_35_41_geometry_texture_list);
    njPushMatrixEx();
    if(work->flag&0x8000) {
        njTranslateEx(&work->pos);
        njRotateZ(0,playertwp[ACTOR(tp)->attachedPlayer]->ang.z);
        njRotateX(0,playertwp[ACTOR(tp)->attachedPlayer]->ang.x);
        njTranslate(0,0.0f,height,0.0f);
    } else njTranslate(0,work->pos.x,work->pos.y+height,work->pos.z);
    njRotateY(0,work->ang.y);
    njRotateX(0,work->ang.x);
    njRotateZ(0,work->ang.z);
    if(city_escape_messenger_state_signed_words) {
        ROTATE_OBJECT(city_escape_sikake_34_35_41_geometry_chunk_object_9);
        if(distance<300.0f)ds_DrawModelClip(city_escape_messenger_actor_tables_model_render_info[0].cachedModel);
        njPushMatrixEx();
        if(distance<150.0f) {
            ROTATE_OBJECT(city_escape_sikake_34_35_41_geometry_chunk_object_8);
            ds_DrawModelClip(city_escape_messenger_actor_tables_model_render_info[3].cachedModel);
            njPopMatrixEx();
            njPushMatrixEx();
        }
        njTranslateEx(&city_escape_sikake_34_35_41_geometry_chunk_object_7.pos);
        njRotateEx(&city_escape_sikake_34_35_41_geometry_chunk_object_7.ang,0);
        njCnkDrawDirectModel(city_escape_sikake_34_35_41_geometry_chunk_object_7.model);
        njPushMatrixEx();
        if(distance<200.0f&&ACTOR(tp)->scale>0.01f) {
            ROTATE_OBJECT(city_escape_sikake_34_35_41_geometry_chunk_object_6);
            gjScaleCurrentMatrix(&city_escape_sikake_34_35_41_geometry_chunk_object_6.scl);
            ds_DrawModelClip(city_escape_messenger_actor_tables_model_render_info[1].cachedModel);
            njPopMatrixEx();
            njPushMatrixEx();
        }
        if(!(city_escape_sikake_34_35_41_geometry_chunk_object_5.evalflags&8)) {
            njTranslateEx(&city_escape_sikake_34_35_41_geometry_chunk_object_5.pos);
            if(city_escape_messenger_state_ginja_model_table)ds_DrawModelClip(city_escape_messenger_state_ginja_model_table);
            else DrawChunkWithReplacedColors(city_escape_sikake_34_35_41_geometry_chunk_object_5.model,-1);
        }
        njPopMatrixEx();
        njPopMatrixEx();
        njPushMatrixEx();
        if(distance<200.0f) {
            ROTATE_OBJECT(city_escape_sikake_34_35_41_geometry_chunk_object_4);
            ds_DrawModelClip(city_escape_messenger_actor_tables_model_render_info[6].cachedModel);
            njPopMatrixEx();
            njPushMatrixEx();
            ROTATE_OBJECT(city_escape_sikake_34_35_41_geometry_chunk_object_2);
            ds_DrawModelClip(city_escape_messenger_actor_tables_model_render_info[5].cachedModel);
            njPopMatrixEx();
            njPushMatrixEx();
        }
        ROTATE_OBJECT(city_escape_sikake_34_35_41_geometry_chunk_object_1);
        ds_DrawModelClip(city_escape_messenger_actor_tables_model_render_info[8].cachedModel);
        njPopMatrixEx();
        njPushMatrixEx();
        ROTATE_OBJECT(city_escape_sikake_34_35_41_geometry_chunk_object_3);
        ds_DrawModelClip(city_escape_messenger_actor_tables_model_render_info[7].cachedModel);
        njPopMatrixEx();
        njPushMatrixEx();
    } else {
        ROTATE_OBJECT(city_escape_sikake_34_35_41_geometry_chunk_object_9);
        if(distance<300.0f)gjDrawModel(city_escape_sikake_34_35_41_geometry_object_9.model);
        njPushMatrixEx();
        if(distance<150.0f) {
            ROTATE_OBJECT(city_escape_sikake_34_35_41_geometry_object_8);
            gjDrawModel(city_escape_sikake_34_35_41_geometry_object_8.model);
            njPopMatrixEx();
            njPushMatrixEx();
        }
        ROTATE_OBJECT(city_escape_sikake_34_35_41_geometry_object_7);
        gjDrawModel(city_escape_sikake_34_35_41_geometry_object_7.model);
        njPushMatrixEx();
        if(distance<200.0f&&ACTOR(tp)->scale>0.01f) {
            ROTATE_OBJECT(city_escape_sikake_34_35_41_geometry_object_6);
            gjScaleCurrentMatrix((NJS_VECTOR*)city_escape_sikake_34_35_41_geometry_object_6.scl);
            gjDrawModel(city_escape_sikake_34_35_41_geometry_object_6.model);
            njPopMatrixEx();
            njPushMatrixEx();
        }
        if(!(city_escape_sikake_34_35_41_geometry_chunk_object_5.evalflags&8)) {
            njTranslateEx(&city_escape_sikake_34_35_41_geometry_chunk_object_5.pos);
            DrawChunkWithReplacedColors(city_escape_sikake_34_35_41_geometry_chunk_object_5.model,-1);
        }
        njPopMatrixEx();
        njPopMatrixEx();
        njPushMatrixEx();
        if(distance<200.0f) {
            ROTATE_OBJECT(city_escape_sikake_34_35_41_geometry_object_4);
            gjDrawModel(city_escape_sikake_34_35_41_geometry_object_4.model);
            njPopMatrixEx();
            njPushMatrixEx();
            ROTATE_OBJECT(city_escape_sikake_34_35_41_geometry_object_2);
            gjDrawModel(city_escape_sikake_34_35_41_geometry_object_2.model);
            njPopMatrixEx();
            njPushMatrixEx();
        }
        ROTATE_OBJECT(city_escape_sikake_34_35_41_geometry_object_1);
        gjDrawModel(city_escape_sikake_34_35_41_geometry_object_1.model);
        njPopMatrixEx();
        njPushMatrixEx();
        ROTATE_OBJECT(city_escape_sikake_34_35_41_geometry_object_3);
        gjDrawModel(city_escape_sikake_34_35_41_geometry_object_3.model);
        njPopMatrixEx();
        njPushMatrixEx();
    }
    njPopMatrix(2);
    OffControl3D(0x2400);
    if(ACTOR(tp)->fogFade>0.01f)ApplyIndexedLight(2);
    if(DisableObjectFog) {
        njEnableFog();
        gjSetFog();
    }
}

void ObjectMsgerDispSort(task *tp)
{
    struct {
        taskwk *work;
        f32 height;
    } actor;
    f32 distance;
    u8 framePad[56]; // stack padding
    NJS_POINT3 first;
    NJS_POINT3 second;

    actor.work = tp->twp;
    if (CheckCityEscapeViewDepth(&actor.work->pos, 100.0f, &distance)) {
        actor.work->smode |= 4;
        actor.height = 2.3f * njSin(ACTOR(tp)->captureAngle);
        njDisableFog();
        gjSetFog();
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 10);
        njPushMatrixEx();
        njUnitMatrix(0);
        if (actor.work->flag & 0x8000) {
            njTranslateEx(&actor.work->pos);
            njRotateZ(0, ((const taskwk *)playertwp[ACTOR(tp)->attachedPlayer])->ang.z);
            njRotateX(0, ((const taskwk *)playertwp[ACTOR(tp)->attachedPlayer])->ang.x);
            njTranslate(0, 0.0f, actor.height, 0.0f);
        } else {
            njTranslate(0, actor.work->pos.x, actor.work->pos.y + actor.height, actor.work->pos.z);
        }
        njRotateY(0, actor.work->ang.y);
        njRotateX(0, actor.work->ang.x);
        njRotateZ(0, actor.work->ang.z);
        njCalcPoint(0, &city_escape_omochao_vectors_1, &first);
        njCalcPoint(0, &city_escape_omochao_vectors_2, &second);
        njPopMatrixEx();

        if (!(actor.work->scl.y >= 1.0f)) {
            {
                const AL_TRAIL_STYLE *style = &omochao_fallback_dialogue_ribbon_config;
                u8 *cameraBase = (u8 *)tp->awp + CurrentCameraNumber * sizeof(ACTOR(tp)->ribbon[0]);
                AL_TrailDraw(style, ((AL_TRAIL_BUFFER **)(cameraBase + OFFSET_OF(OMOCHAO_WORK, ribbon)))[0], &first);
            }
            {
                const AL_TRAIL_STYLE *style = &omochao_fallback_dialogue_ribbon_config;
                u8 *cameraBase = (u8 *)tp->awp + CurrentCameraNumber * sizeof(ACTOR(tp)->ribbon[0]);
                AL_TrailDraw(style, ((AL_TRAIL_BUFFER **)(cameraBase + OFFSET_OF(OMOCHAO_WORK, ribbon)))[2], &second);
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
    motionwk *motion = (motionwk *)tp->mwp;
    NJS_POINT3 pathPosition;
    NJS_VECTOR pathVelocity;
    task *child;
    if (!motion || (tp->work.l == 0 && CheckRangeOut(tp)))
    return;
    tp->awp = syCalloc(1, sizeof(OMOCHAO_WORK));
    if (!tp->awp)
    return;
    InitStageShadowCapture(&ACTOR(tp)->capture, 32);
    ACTOR(tp)->ribbon[0] = AL_TrailReservePoints(&omochao_fallback_dialogue_ribbon_config, 8);
    ACTOR(tp)->ribbon[1] = AL_TrailReservePoints(&omochao_fallback_dialogue_ribbon_config, 8);
    ACTOR(tp)->ribbon[2] = AL_TrailReservePoints(&omochao_fallback_dialogue_ribbon_config, 8);
    ACTOR(tp)->ribbon[3] = AL_TrailReservePoints(&omochao_fallback_dialogue_ribbon_config, 8);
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
    CCL_Init(tp, tp->work.l ? city_escape_messenger_actor_tables_collision_shapes_2 : city_escape_messenger_actor_tables_collision_shapes_1, 2, 9);
    InitMovableObjectContact(tp);
    motion->parameter_word = city_escape_omochao_signed_words;
    if (tp->fwp)
    ((OMOCHAO_FORCE *)tp->fwp)->flags |= 0x10;
    SetOmochaoFollowOffset(tp, &pathPosition, &pathVelocity);
    child = CreateChildTask(2, ObjectMsgerChildExec, tp);
    if (child) {
        child->twp->pos = work->pos;
        CCL_Init(child, tp->work.l ? city_escape_messenger_actor_tables_collision_shapes_4 : city_escape_messenger_actor_tables_collision_shapes_3, 1, 1);
        child->twp->id = 6;
    }
}

void ObjectMsgerDest(task *tp)
{
    if (ACTOR(tp)->child) {
        DestroyTask(ACTOR(tp)->child);
        ACTOR(tp)->child = 0;
    }
    FreeStageShadowCapture(&ACTOR(tp)->capture);
    FreeMovableObjectContact(tp);
    AL_TrailFree(&omochao_fallback_dialogue_ribbon_config, ACTOR(tp)->ribbon[0]);
    AL_TrailFree(&omochao_fallback_dialogue_ribbon_config, ACTOR(tp)->ribbon[1]);
    AL_TrailFree(&omochao_fallback_dialogue_ribbon_config, ACTOR(tp)->ribbon[2]);
    AL_TrailFree(&omochao_fallback_dialogue_ribbon_config, ACTOR(tp)->ribbon[3]);
    syFree(tp->awp);
    tp->awp = 0;
}

void ObjectMsgerDispShadow(task *tp)
{
    taskwk *work = tp->twp;
    struct {
        f32 sine;
        f32 scale;
    } captureParameters;
    struct {
        NJS_MATRIX *matrix;
        f32 storage[sizeof(NJS_MATRIX) / sizeof(f32) + 1];
    } workspace;
    f32 distance;

    // Retail initializes the 8-byte-aligned matrix workspace before culling and leaves its pointer unread.
    workspace.matrix = (NJS_MATRIX *)(((u32)workspace.storage + 4u) & ~7u);
    if(CheckCityEscapeViewDepth(&work->pos, 100.0f, &distance)) {
        CaptureState *captureState;
        captureParameters.sine = njSin(ACTOR(tp)->captureAngle);
        captureState = &ACTOR(tp)->capture;
        captureParameters.scale = 1.0f;
        AL_BeginShadowCapture(captureState, captureParameters.scale, captureParameters.sine, &work->pos, 0, 0);
        njSetTexture(&city_escape_sikake_34_35_41_geometry_texture_list);
        njPushMatrixEx();
        if(work->flag&0x8000) {
            njTranslateEx(&work->pos);
            njRotateZ(0,playertwp[ACTOR(tp)->attachedPlayer]->ang.z);
            njRotateX(0,playertwp[ACTOR(tp)->attachedPlayer]->ang.x);
        } else njTranslate(0,work->pos.x,work->pos.y,work->pos.z);
        njScale(0,1.1f,1.0f,1.1f);
        gjDrawModel(city_escape_sikake_34_35_41_geometry_object_9.model);
        njPopMatrixEx();
        FinishStageShadowCapture(&ACTOR(tp)->capture);
        DrawStageCapturedShadow(2, &work->pos, 82.0f, &ACTOR(tp)->capture);
    }
}

NJS_VECTOR city_escape_omochao_vectors_1 = {
ASSET_city_escape_omochao_vectors_1
};

NJS_VECTOR city_escape_omochao_vectors_2 = {
ASSET_city_escape_omochao_vectors_2
};

s32 city_escape_omochao_signed_words =
ASSET_city_escape_omochao_signed_words
;
