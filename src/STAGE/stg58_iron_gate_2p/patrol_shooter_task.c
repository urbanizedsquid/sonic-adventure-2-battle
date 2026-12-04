#include "src/STAGE/stg58_iron_gate_2p/assets/ninja_vertex_assets.inc"

/* Bind the shared resource definitions to the Stage58 symbols. */

#include "assets/stg14D/f010_attachment_models.inc"

#include <include/STAGE/stg30_final_rush/patrol_shooter_geometry.h>

size_assert(NJS_CNK_MODEL, 24);
size_assert(NJS_CNK_OBJECT, 56);

extern NJS_CNK_MODEL iron_gate_2p_ninja_vertex_model_12;
extern NJS_CNK_OBJECT iron_gate_2p_ninja_vertex_object_11;

NJS_CNK_OBJECT golem_chunk_object_02 = {
#include "assets/stg14D/golem_chunk_object_02.inc"
    golem_chunk_object_02_fields_0(&iron_gate_2p_ninja_vertex_model_12, NULL, NULL)
};

Sint16 iron_gate_2p_attachment_models_chunk_object_model_polygon_list[442] = {
ASSET_radical_highway_attachment_models_chunk_object_model_polygon_list
};

CnkNormalStream46 iron_gate_2p_attachment_models_vertex_list_1 = {
ASSET_radical_highway_attachment_models_vertex_list_1
};

NJS_CNK_MODEL iron_gate_2p_attachment_models_chunk_object_model = {
#include "assets/stg14D/radical_highway_f010_attachment_models_chunk_object_model.inc"
    radical_highway_f010_attachment_models_chunk_object_model_fields_0((Sint32 *)&iron_gate_2p_attachment_models_vertex_list_1, iron_gate_2p_attachment_models_chunk_object_model_polygon_list)
};

NJS_CNK_OBJECT iron_gate_2p_attachment_models_chunk_object = {
#include "assets/stg14D/radical_highway_f010_attachment_models_chunk_object.inc"
    radical_highway_f010_attachment_models_chunk_object_fields_0(&iron_gate_2p_attachment_models_chunk_object_model, &golem_chunk_object_02, &iron_gate_2p_ninja_vertex_object_11)
};

/* This polygon stream also serves the Final Rush attachment model. */
#include "assets/stg14D/patrol_shooter_attachment_polygons.inc"

#include <include/STAGE/stg30_final_rush/patrol_shooter_geometry.h>
/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */
#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <stddef.h>
typedef char CheckNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckWeightedVertex[(sizeof(CnkWeightedVertex)==28 && offsetof(CnkWeightedVertex,weight256)==24 && offsetof(CnkWeightedVertex,vertex_index)==26)?1:-1];
typedef char CheckModel[(sizeof(NJS_CNK_MODEL)==24)?1:-1];
typedef char CheckAngleKey[(sizeof(NJS_MKEY_A)==16 && offsetof(NJS_MKEY_A,key)==4)?1:-1];
typedef char CheckMotionData[(sizeof(NJS_MDATA3)==24 && offsetof(NJS_MDATA3,nb)==12)?1:-1];
typedef char CheckMotion[(sizeof(NJS_MOTION)==12 && offsetof(NJS_MOTION,nbFrame)==4 && offsetof(NJS_MOTION,type)==8 && offsetof(NJS_MOTION,inp_fn)==10)?1:-1];
typedef char CheckObject[(sizeof(NJS_CNK_OBJECT)==56 && offsetof(NJS_CNK_OBJECT,child)==44)?1:-1];
#define CNK_VERTEX_HEADER(type, flags, count, stride) ((type) | (flags) | ((1u+(count)*(stride))<<16))
#define CNK_VERTEX_RANGE(count, first) (((count)<<16)|(first))
#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)
#define CNK_CACHE_POLYGONS(slot) (NJD_CB_CP|((slot)<<8))
#define CNK_DRAW_CACHED_POLYGONS(slot) (NJD_CB_DP|((slot)<<8))
/* A zero halfword completes the serialized command's required word boundary. */
#define CNK_COMMAND_ALIGN 0
extern Sint16 irongate_2p_patrol_shooter_task_data[164];

/* Original stg30D .data0x148808: polygons */
Sint16 irongate_2p_patrol_shooter_task_data[164] = {
ASSET_patrol_shooter_attachment_polygons_polygon_stream
};

CnkNormalStream18 iron_gate_2p_attachment_models_vertex_list_2 = {
ASSET_radical_highway_attachment_models_vertex_list_2
};

NJS_CNK_MODEL iron_gate_2p_attachment_models_chunk_model_2 = {
#include "assets/stg14D/radical_highway_f010_attachment_models_chunk_model_2.inc"
    radical_highway_f010_attachment_models_chunk_model_2_fields_0((Sint32 *)&iron_gate_2p_attachment_models_vertex_list_2, irongate_2p_patrol_shooter_task_data)
};

NJS_CNK_OBJECT ai_enemy_chunk_object_02 = {
#include "assets/stg14D/ai_enemy_chunk_object_02.inc"
    ai_enemy_chunk_object_02_fields_0(&iron_gate_2p_attachment_models_chunk_model_2, &iron_gate_2p_attachment_models_chunk_object, NULL)
};

Sint16 iron_gate_2p_chunk_models_01_model_polygons[124] = {
ASSET_shared_chunk_models_signed_halfwords
};

CnkNormalStream11 iron_gate_2p_chunk_models_01_model_vertices = {
ASSET_lbl_9_data_BB274
};






#include "src/STAGE/stg58_iron_gate_2p/assets/chunk_models.inc"



#include <common/patrol_shooter_work.h>

// TODO: Resolve the display frame and two externally owned switch tables.

void PatrolShooterInitialize(task *tp, taskwk *work)
{
    PatrolShooterWork *enemy;
    f32 radius;
    work->smode = njRoundOff(work->scl.x);
    if (work->smode >= 10 || work->smode < 0)
        work->smode = 0;
    if (work->smode == 9)
        enemy = (PatrolShooterWork *)EnemyInitGroup(tp);
    else
        enemy = (PatrolShooterWork *)EnemyInitRewardGroup(tp);
    if (work->smode == 5)
        CCL_Init(tp, ai_enemy_collision_shapes + 2, 2, 3);
    else
        CCL_Init(tp, ai_enemy_collision_shapes, 2, 3);
    if (work->smode == 0 || work->smode == 1 || work->smode == 6)
    {
        enemy->player = work->ang.x & 255;
        enemy->delay = (s16)work->ang.z;
        if (enemy->delay < 60)
            enemy->delay = 60;
        enemy->attack_speed = work->scl.y;
        enemy->animation.object = &ai_enemy_chunk_object_01;
        LoadEnemyBulletTextures();
    }
    else if (work->smode == 4 || work->smode == 8)
    {
        enemy->player = work->ang.x & 255;
        enemy->delay = (s16)work->ang.z;
        if (enemy->delay < 60)
            enemy->delay = 60;
        enemy->attack_speed = work->scl.y;
        enemy->animation.object = &ai_enemy_chunk_object_01;
        LoadEnemyBulletTextures();
        AttachmentGCLoadCache();
    }
    else if ((u8)(work->smode - 2) <= 1 || work->smode == 5 || work->smode == 7)
    {
        enemy->player = work->ang.x & 255;
        enemy->delay = (s16)work->ang.z;
        enemy->attack_speed = work->scl.y;
        LoadExpandingProjectileTextures();
        if (work->smode == 5)
            enemy->animation.object = &ai_enemy_chunk_object_03;
        else
            enemy->animation.object = &ai_enemy_chunk_object_02;
    }
    else if (work->smode == 9)
    {
        enemy->player = 0;
        enemy->delay = 32767;
        enemy->attack_speed = 0.0f;
        enemy->animation.object = &ai_enemy_chunk_object_01;
    }
    work->ang.x = 0;
    work->ang.z = 0;
    work->scl.y = 2.0f;
    EnemyReadHomeOffset(work, F010_SHARED(enemy));
    enemy->viewRangeSquared = 6400.0f;
    enemy->view_angle = 29127;
    radius = 60.0f + work->scl.z;
    enemy->nearRangeSquared = radius * radius;
    enemy->speed = 1.0f;
    enemy->turn = 2048;
    EnemyLightLoadTexture();
    EnemySetHomePosition(work, F010_SHARED(enemy));
    enemy->animation.entries = ai_enemy_resource_descriptor;
    if (work->smode == 1 || work->smode == 3)
    {
        work->mode = 3;
        enemy->animation.request = 8;
        enemy->verticalOffset = -12.0f;
        enemy->opaqueFloatAfterFloorBounce = 0.9999f;
        SoundStartFollowingLoop(16412, tp, 0, -15);
    }
    else if (work->smode == 5)
    {
        work->mode = 2;
        enemy->animation.request = 15;
        enemy->verticalOffset = -6.0f;
        work->id = 8;
    }
    else if ((u8)(work->smode - 6) <= 2)
    {
        work->mode = 6;
        enemy->animation.request = 8;
        enemy->verticalOffset = -6.0f;
        enemy->floorBounce = 0.0f;
    }
    else if (work->smode == 9)
    {
        work->mode = 9;
        enemy->animation.request = 3;
        enemy->verticalOffset = -6.0f;
        enemy->floorBounce = 0.0f;
    }
    else
    {
        work->mode = 1;
        enemy->animation.request = 1;
        work->cwp->info->center.y = 10.0f;
    }
    EnemyUpdateAnimation(&enemy->animation);
    enemy->shadowRadius = 6.0f;
    enemy->shadowRatio = 1.5f;
    enemy->flags |= 16;
    enemy->flags |= 4;
    if (CheckFlag0x20(tp))
        work->mode = 11;
    else
        tp->disp = PatrolShooterDisplay;
    tp->dest = PatrolShooterDestroy;
    LoadShrinkingSpriteTextures();
    if (!patrol_shooter_state_task_pointer)
    {
        LoadNamedTextureList(ai_enemy_e_aitex_name, &ai_enemy_texture_list);
        patrol_shooter_state_task_pointer = CreateElementalTask(0, 0, PatrolShooterTextureTaskExec, ai_enemy_man_tex_name);
        patrol_shooter_state_task_pointer->dest = PatrolShooterTextureTaskDestroy;
    }
}

void PatrolShooterChoosePatrolGoal(taskwk *work, PatrolShooterWork *enemy)
{
    f32 radius = sqrtf(enemy->nearRangeSquared);
    f32 randomOffset;
    randomOffset = 0.2f * (radius * ((1.0f / 32768.0f) * (f32)rand() - 0.5f));
    enemy->target.x = enemy->origin.x + randomOffset;
    enemy->target.y = enemy->origin.y;
    randomOffset = 0.2f * (radius * ((1.0f / 32768.0f) * (f32)rand() - 0.5f));
    enemy->target.z = enemy->origin.z + randomOffset;
    enemy->target_angle = (s32)((u32)(s32)(10430.38043493439 * atan2f(enemy->target.x - work->pos.x, enemy->target.z - work->pos.z)) - 16384u);
}

void PatrolShooterUpdateSteering(taskwk *work, PatrolShooterWork *enemy)
{
    if (!sa2GameState.timeStopMask)
    {
        if (work->flag & 4096)
        {
            s32 previousTimer = enemy->wander_timer;
            enemy->wander_timer = (s32)((u32)previousTimer - 1u);
            if (previousTimer < 0)
            {
                PatrolShooterChoosePatrolGoal(work, enemy);
                enemy->wander_timer = (s32)(60.0f + 60.0f * (3.0f * ((1.0f / 32768.0f) * (f32)rand())));
            }
            else work->ang.y = AdjustAngle(work->ang.y, enemy->target_angle, enemy->turn);
        }
        else if (work->flag & 8192)
        {
            s32 player = FindNearestPlayerIndex(&work->pos);
            if (!player || player == 1) EnemyTurnToPlayer(work, F010_SHARED(enemy), player);
        }
        else if (work->smode == 1 || work->smode == 3)
        {
            s32 previousTimer = enemy->wander_timer;
            enemy->wander_timer = (s32)((u32)previousTimer - 1u);
            if (previousTimer < 0 || ((work->cwp->flag & 1) && work->cwp->hit_cwp->id != 0))
            {
                PatrolShooterChoosePatrolGoal(work, enemy);
                enemy->wander_timer = (s32)(60.0f + 60.0f * (3.0f * ((1.0f / 32768.0f) * (f32)rand())));
            }
            else work->ang.y = AdjustAngle(work->ang.y, enemy->target_angle, enemy->turn);
        }
    }
}

void PatrolShooterUpdateHomeRangeFlag(taskwk *work, PatrolShooterWork *enemy)
{
    if (!sa2GameState.timeStopMask)
    {
        if (EnemyHomeDistanceXZSquared(work, F010_SHARED(enemy)) > enemy->nearRangeSquared) work->flag |= 4096;
        else work->flag &= ~4096;
    }
}

void PatrolShooterEnterDeadOut(taskwk *work, PatrolShooterWork *enemy)
{
    work->mode = 11;
}


void PatrolShooterCheckAndApplyDamage(task *tp, taskwk *work, PatrolShooterWork *enemy)
{
    if (EnemyCheckDamage(work, F010_SHARED(enemy)))
    {
        s32 score;
        if (!sa2GameState.timeStopMask)
        {
            if (enemy->flags & 1024)
            {
                s32 player = enemy->damager;
                NJS_VECTOR offset;
                NJS_VECTOR scale;
                offset.z = -5.0f;
                offset.y = -17.0f;
                offset.x = 0.0f;
                scale.x = scale.y = scale.z = 0.12f;
                switch (work->smode)
                {
                case 0: case 1: case 4: case 6: case 8: case 9:
                    CreateHeldEnemyBall(player, &ai_enemy_chunk_object_01, &ai_enemy_texture_list, &scale, &offset);
                    break;
                case 5:
                    CreateHeldEnemyBall(player, &ai_enemy_chunk_object_03, &ai_enemy_texture_list, &scale, &offset);
                    break;
                case 2: case 3: case 7:
                    CreateHeldEnemyBall(player, &ai_enemy_chunk_object_02, &ai_enemy_texture_list, &scale, &offset);
                }
            }
            else if (work->id == 8)
            {
                if (enemy->target_task && !CCL_HasHit(tp))
                {
                    enemy->animation.request = 14;
                    work->wtimer = 0;
                    work->btimer = 0;
                    work->mode = 8;
                    work->flag &= ~4;
                    enemy->flags &= ~4096;
                    CCL_ClearInfo(tp);
                    return;
                }
                if (CCL_HasHit(tp))
                {
                    if (!player_hit_attacks(work->cwp->mytask, work->cwp->hit_cwp->mytask))
                    {
                        u32 player = IsThisTaskPlayer(work->cwp->hit_cwp->mytask);
                        if (player <= 1)
                        {
                            if (CCL_IsHitPlayer(tp))
                            {
                                NJS_VECTOR velocity;
                                Angle3 angle;
                                velocity.x = -2.5f;
                                velocity.y = 1.0f;
                                velocity.z = 0.0f;
                                angle.x = 0;
                                angle.y = (s32)((u32)work->ang.y + 49152u);
                                angle.z = 0;
                                SetPlayerLaunchVelocityAndRotation(player, &velocity, &angle, 0);
                            }
                            enemy->animation.request = 14;
                            work->wtimer = 0;
                            work->btimer = 0;
                            work->mode = 8;
                            work->flag &= ~4;
                            enemy->flags &= ~4096;
                            SE_CallAtPoint(16415, 0, 0, 10, &work->pos);
                            SetPlayerRumble(player, 3, 7, 0);
                            CCL_ClearInfo(tp);
                            return;
                        }
                    }
                }
            }
        }
        work->mode = 10;
        work->cwp->info->attr |= 16;
        work->wtimer = 0;
        EnemySetHomePosition(work, F010_SHARED(enemy));
        CreateEnemyFragmentGroup(work, ai_enemy_chunk_model_pointers, &ai_enemy_texture_list);
        if (work->smode == 5)
            score = 200;
        else
            score = 100;
        if (player_touch_attacks(tp))
            score <<= 1;
        AddEnemyTechniqueScore(score);
        EnemyOnDefeated(work, F010_SHARED(enemy));
    }
}

void PatrolShooterUpdateMobileDetection(taskwk *work, PatrolShooterWork *enemy)
{
    if (EnemyFindPlayerNearHome(work, F010_SHARED(enemy))) work->flag |= 8192;
    else if (work->smode == 5 && enemy->target_task) work->flag |= 8192;
    else work->flag &= ~8192;
}

void PatrolShooterUpdateStandingDetection(taskwk *work, PatrolShooterWork *enemy)
{
    if (EnemyFindPlayerNearHomeOffset(work, F010_SHARED(enemy))) work->flag |= 8192;
    else if (work->smode == 5 && enemy->target_task) work->flag |= 8192;
    else work->flag &= ~8192;
}

void PatrolShooterUpdateHoverMovement(task *tp, taskwk *work, PatrolShooterWork *enemy)
{
    f32 absoluteAcceleration;
    f32 sine;
    if (!sa2GameState.timeStopMask)
    {
        if (enemy->speed < -0.5f) enemy->accel = 0.01f;
        else enemy->accel = 0.1f;
        if (CCL_IsHitPlayer(tp)) enemy->speed = -1.0f;
        else
        {
            enemy->speed += enemy->accel;
            if (enemy->accel <= 0.0f)
            {
                absoluteAcceleration = fabsf(enemy->accel);
                if (fabsf(enemy->speed) <= absoluteAcceleration) enemy->speed = 0.0f;
            }
            enemy->lateral += enemy->lateral_accel;
        }
        if (enemy->speed > 1.0f) enemy->speed = 1.0f;
        else if (enemy->speed < -1.0f) enemy->speed = -1.0f;
        work->pos.x += enemy->speed * njCos(work->ang.y) + enemy->lateral * njSin(work->ang.y);
        work->pos.y += enemy->vertical;
        work->pos.z += -(enemy->speed * njSin(work->ang.y)) + enemy->lateral * njCos(work->ang.y);
        sine = njSin(enemy->bob);
        work->pos.y -= sine;
        enemy->bob = (s32)((u32)enemy->bob + 768u);
        EnemyUpdateGroundContact(work, F010_SHARED(enemy));
        sine = njSin(enemy->bob);
        work->pos.y += sine;
        if (enemy->floor < enemy->queryY + enemy->verticalOffset)
        {
            enemy->vertical -= 0.05f;
            {
                f32 fallingVelocity = enemy->vertical;
                if (fallingVelocity < -2.0f) enemy->vertical = -2.0f;
            }
        }
        else
        {
            enemy->vertical *= 0.95f;
            if (fabsf(enemy->vertical) < 0.1f) enemy->vertical = 0.0f;
        }
        EnemyClampToHomeRadius(work, F010_SHARED(enemy), 60.0f + work->scl.z);
    }
}

void PatrolShooterUpdateFalling(taskwk *work, PatrolShooterWork *enemy)
{
    if (!sa2GameState.timeStopMask)
    {
        work->pos.y += enemy->vertical;
        EnemyUpdateGroundContact(work, F010_SHARED(enemy));
        if (enemy->animation.motion != 8) enemy->vertical = 0.0f;
        else
        {
            enemy->vertical -= 0.1f;
            if (enemy->vertical < -3.0f) enemy->vertical = -3.0f;
            else if (enemy->vertical > -1.0f) enemy->vertical = -1.0f;
        }
    }
}

void PatrolShooterMovementHook(taskwk *work, PatrolShooterWork *enemy)
{
}
// Transform the local point in place using the object's position and yaw.
void PatrolShooterTransformPoint(taskwk *work, NJS_POINT3 *point)
{
    njPushMatrix(&nj_unit_matrix);
    njTranslateEx(& work -> pos );
    njRotateY(0,  work -> ang .y);
    njCalcPoint(0,  point ,  point );
    njPopMatrixEx();
}


void PatrolShooterRotateVector(taskwk *work, NJS_VECTOR *point)
{
    njPushMatrix(&nj_unit_matrix);
    njRotateY(0, work->ang.y);
    njCalcVector(0, point, point);
    njPopMatrixEx();
}


void PatrolShooterEmitMotionEffects(taskwk *work)
{
    NJS_VECTOR position;
    NJS_VECTOR velocity;
    if (!sa2GameState.timeStopMask)
    {
        position.x = -7.0f;
        position.y = 25.0f;
        position.z = -0.0f;
        PatrolShooterTransformPoint(work, &position);
        velocity.x = -1.2f;
        velocity.y = -0.3f;
        velocity.z = 0.0f;
        PatrolShooterRotateVector(work, &velocity);
        SpawnShrinkingSprite(0, 1, &position, &velocity);
        position.x = -6.5f;
        position.y = 23.0f;
        position.z = -5.0f;
        PatrolShooterTransformPoint(work, &position);
        velocity.x = -1.0f;
        velocity.y = -0.7f;
        velocity.z = -0.5f;
        PatrolShooterRotateVector(work, &velocity);
        SpawnShrinkingSprite(0, 1, &position, &velocity);
        position.x = -6.5f;
        position.y = 23.0f;
        position.z = 5.0f;
        PatrolShooterTransformPoint(work, &position);
        velocity.x = -1.0f;
        velocity.y = -0.7f;
        velocity.z = 0.5f;
        PatrolShooterRotateVector(work, &velocity);
        SpawnShrinkingSprite(0, 1, &position, &velocity);
    }
}
// Limit pitch and yaw toward the nearest player's collision center before rotating the shot velocity.
void PatrolShooterAimVelocityAtPlayer(taskwk *work, NJS_POINT3 *position, NJS_VECTOR *velocity)
{
    NJS_POINT3 target;
    f32 distance;
    f32 height;
    s32 pitch;
    s32 yaw;
    target = playertwp[FindNearestPlayerIndex(&work->pos)]->cwp->info->center;
    distance = njDistanceP2P(position, &target);
    height = target.y - position->y;
    if (0.0f != distance)
    {
        pitch = (s32)(10430.38043493439 * asinf(height / distance));
        yaw = (s32)(10430.38043493439 * atan2f(position->z - target.z, target.x - position->x));
    }
    else
    {
        pitch = 0;
        yaw = work->ang.y;
    }
    pitch = AdjustAngle(0, pitch, 6144);
    yaw = AdjustAngle(work->ang.y, yaw, 2048);
    njPushMatrix(&nj_unit_matrix);
    njRotateY(0, yaw);
    njRotateZ(0, pitch);
    njCalcVector(0, velocity, velocity);
    njPopMatrixEx();
}

void PatrolShooterEmitPrimaryAttack(task *tp, taskwk *work, PatrolShooterWork *enemy)
{
    NJS_VECTOR position;
    NJS_VECTOR velocity;
    if (work->smode == 1)
    {
        position.x = 22.6f;
        position.y = 23.1f;
        position.z = 3.0f;
    }
    else
    {
        position.x = 20.0f;
        position.y = 26.5f;
        position.z = 4.7f;
    }
    PatrolShooterTransformPoint(work, &position);
    velocity.x = enemy->attack_speed;
    velocity.y = 0.0f;
    velocity.z = 0.0f;
    PatrolShooterAimVelocityAtPlayer(work, &position, &velocity);
    CreateEnemyBullet(tp, 1, &velocity, &position);
}

void PatrolShooterEmitConfiguredAttack(task *tp, taskwk *work, PatrolShooterWork *enemy)
{
    NJS_VECTOR position;
    NJS_VECTOR velocity;
    if (work->smode == 3)
    {
        position.x = 20.4f;
        position.y = 20.4f;
        position.z = 3.6f;
    }
    else
    {
        position.x = 20.4f;
        position.y = 22.4f;
        position.z = 4.8f;
    }
    PatrolShooterTransformPoint(work, &position);
    velocity.x = enemy->attack_speed;
    velocity.y = 0.0f;
    velocity.z = 0.0f;
    PatrolShooterAimVelocityAtPlayer(work, &position, &velocity);
    SpawnExpandingProjectile(tp, (f32)enemy->player, &velocity, &position);
}

void PatrolShooterEmitAlternateAttack(task *tp, taskwk *work, PatrolShooterWork *enemy)
{
    NJS_VECTOR position;
    NJS_VECTOR velocity;
    position.x = 20.0f;
    position.y = 26.5f;
    position.z = 4.7f;
    PatrolShooterTransformPoint(work, &position);
    velocity.x = enemy->attack_speed;
    velocity.y = 0.0f;
    velocity.z = 0.0f;
    PatrolShooterAimVelocityAtPlayer(work, &position, &velocity);
    AttachmentGCCreate(tp, &velocity, &position);
}

void PatrolShooterDestroy(task *tp)
/* The sound owner is an opaque identity: Original 69CB8 compares this
     * pointer without dereferencing it. Its existing declaration uses taskwk. */
{
    EnemyReleaseGroup( tp );
    SE_Stop_ID( ( taskwk * ) tp );
}


void PatrolShooterUpdateDeadOut(task *tp)
{
    DeadOut(tp);
    if (tp->twp->smode == 9) SetFlag0x20(tp);
}

void PatrolShooterWaitForStandingDetection(task *tp, taskwk *work, PatrolShooterWork *enemy)
{
    PatrolShooterUpdateStandingDetection(work, enemy);
    if (!sa2GameState.timeStopMask) work->wtimer++;
    if (work->flag & 8192)
    {
        enemy->animation.request = 2;
        work->mode = 2;
        work->wtimer = enemy->delay - 60;
        SE_CallAtPoint(16396, 0, 0, 110, &work->pos);
    }
    PatrolShooterCheckAndApplyDamage(tp, work, enemy);
}

void PatrolShooterUpdateStandingCombat(task *tp, taskwk *work, PatrolShooterWork *enemy)
{
    s32 old_yaw;
    PatrolShooterUpdateStandingDetection(work, enemy);
    if (enemy->animation.request == 2)
    {
        f32 adjustedCenter = ApproachFloat(work->cwp->info->center.y, 25.0f, 0.4f);
        work->cwp->info->center.y = adjustedCenter;
    }
    if (enemy->animation.motion == 6 || enemy->animation.motion == 3 || (enemy->animation.motion == 5 && enemy->animation.frame > 1.15f))
    {
        old_yaw = work->ang.y;
        PatrolShooterUpdateSteering(work, enemy);
        if (enemy->animation.motion == 6 || enemy->animation.motion == 3)
        {
            if (DiffAngle(old_yaw, work->ang.y) >= 32) enemy->animation.request = 6;
            else enemy->animation.request = 3;
        }
    }
    else if ((u8)(enemy->animation.motion - 15) <= 1 || enemy->animation.motion == 13)
    {
        old_yaw = work->ang.y;
        PatrolShooterUpdateSteering(work, enemy);
        if (enemy->animation.motion == 16 || enemy->animation.motion == 15)
        {
            if (DiffAngle(old_yaw, work->ang.y) >= 32) enemy->animation.request = 16;
            else enemy->animation.request = 15;
        }
    }
    PatrolShooterMovementHook(work, enemy);
    PatrolShooterCheckAndApplyDamage(tp, work, enemy);
    if (work->mode == 10 || work->mode == 8) return;
    if (!sa2GameState.timeStopMask) work->wtimer++;
    if (work->smode == 5)
    {
        if (enemy->animation.motion == 13 || (work->flag & 2048))
        {
            work->id = 0;
            enemy->flags |= 2048;
        }
        else
        {
            work->id = 8;
            enemy->flags &= ~2048;
        }
    }
    if ((work->smode == 0 && enemy->player > 0) || work->smode == 4)
    {
        if (work->flag & 1024)
        {
            work->flag &= ~1024;
            work->wtimer = 0;
        }
        if (!(work->flag & 8192))
        {
            work->wtimer = 0;
            work->btimer = 0;
        }
        else if (work->wtimer > enemy->delay)
        {
            if (enemy->animation.motion == 3 || enemy->animation.motion == 6) enemy->animation.request = 5;
            else if (enemy->animation.motion == 5 && enemy->animation.frame >= 1.0f && enemy->animation.frame < 1.15f)
            {
                if (work->smode == 0 || playertwp[FindNearestPlayerIndex(&work->pos)]->mode == 38)
                {
                    PatrolShooterEmitPrimaryAttack(tp, work, enemy);
                    work->btimer++;
                }
                else
                {
                    PatrolShooterEmitAlternateAttack(tp, work, enemy);
                    work->btimer = enemy->player;
                }
                if (work->btimer >= enemy->player)
                {
                    work->btimer = 0;
                    work->wtimer = 0;
                }
            }
        }
    }
    else if (work->smode == 2 || work->smode == 5)
    {
        if (!(work->flag & 8192))
        {
            work->wtimer = 0;
            work->flag &= ~2048;
        }
        else if (work->flag & 2048) work->flag &= ~2048;
        else if (work->wtimer > enemy->delay)
        {
            if (enemy->animation.motion == 3 || enemy->animation.motion == 6)
            {
                enemy->animation.request = 4;
                PatrolShooterEmitConfiguredAttack(tp, work, enemy);
            }
            else if ((u8)(enemy->animation.motion - 15) <= 1) enemy->animation.request = 11;
            else if (enemy->animation.motion == 11 && (enemy->animation.subMode & 2)) PatrolShooterEmitConfiguredAttack(tp, work, enemy);
            else if (enemy->animation.motion == 12)
            {
                enemy->animation.request = 13;
                work->wtimer = 0;
            }
            else if (enemy->animation.motion == 4)
            {
                enemy->animation.request = 5;
                work->wtimer = 0;
                return;
            }
        }
    }
}

void PatrolShooterWaitForNearbyPlayer(task *tp, taskwk *work, PatrolShooterWork *enemy)
{
    if (EnemyFindPlayerNearBody(work, F010_SHARED(enemy)))
    {
        work->flag |= 8192;
        work->mode = 7;
    }
    else work->flag &= ~8192;
    if (!sa2GameState.timeStopMask) work->wtimer++;
    PatrolShooterCheckAndApplyDamage(tp, work, enemy);
}

void PatrolShooterUpdateFallAndLanding(task *tp, taskwk *work, PatrolShooterWork *enemy)
{
    if (EnemyFindPlayerNearBody(work, F010_SHARED(enemy))) work->flag |= 8192;
    else work->flag &= ~8192;
    PatrolShooterUpdateSteering(work, enemy);
    PatrolShooterUpdateFalling(work, enemy);
    if (!sa2GameState.timeStopMask) work->wtimer++;
    if (enemy->animation.motion == 3)
    {
        work->mode = 2;
        if (work->smode == 6) work->smode = 0;
        else if (work->smode == 7) work->smode = 2;
        else if (work->smode == 8) work->smode = 4;
        work->wtimer = enemy->delay - 60;
    }
    else if (enemy->animation.motion == 8 && (enemy->flags & 128))
    {
        enemy->animation.request = 0;
        EmitRadialPhaseDust(&work->pos, 8.0f, 4.0f, 8);
        SE_CallAtPoint(16395, 0, 0, 100, &work->pos);
    }
    PatrolShooterCheckAndApplyDamage(tp, work, enemy);
}

void PatrolShooterHoverPatrol(task *tp, taskwk *work, PatrolShooterWork *enemy)
{
    PatrolShooterUpdateHomeRangeFlag(work, enemy);
    PatrolShooterUpdateMobileDetection(work, enemy);
    PatrolShooterUpdateSteering(work, enemy);
    PatrolShooterUpdateHoverMovement(tp, work, enemy);
    PatrolShooterEmitMotionEffects(work);
    PatrolShooterCheckAndApplyDamage(tp, work, enemy);
    if (work->mode == 10 || work->mode == 8) return;
    if (!sa2GameState.timeStopMask) work->wtimer++;
    if (work->flag & 8192)
    {
        work->wtimer = 0;
        work->btimer = 0;
        work->mode = 5;
    }
}

void PatrolShooterPursuePlayer(task *tp, taskwk *work, PatrolShooterWork *enemy)
{
    PatrolShooterUpdateHomeRangeFlag(work, enemy);
    PatrolShooterUpdateMobileDetection(work, enemy);
    if (work->smode == 1 || (work->smode == 3 && !(work->flag & 2048)))
    {
        PatrolShooterUpdateSteering(work, enemy);
        PatrolShooterUpdateHoverMovement(tp, work, enemy);
    }
    else PatrolShooterMovementHook(work, enemy);
    PatrolShooterEmitMotionEffects(work);
    PatrolShooterCheckAndApplyDamage(tp, work, enemy);
    if (work->mode == 10 || work->mode == 8) return;
    if (!sa2GameState.timeStopMask) work->wtimer++;
    if (work->smode == 1 && enemy->player > 0)
    {
        if (!(work->flag & 8192))
        {
            work->wtimer = 0;
            work->btimer = 0;
            work->mode = 3;
        }
        else if (work->wtimer > enemy->delay)
        {
            if (enemy->animation.motion == 8) enemy->animation.request = 10;
            else if (enemy->animation.motion == 10)
            {
                if (enemy->animation.frame >= 1.0f && enemy->animation.frame < 1.16f)
                {
                    PatrolShooterEmitPrimaryAttack(tp, work, enemy);
                    work->btimer++;
                }
                if (work->btimer >= enemy->player)
                {
                    work->wtimer = 0;
                    work->btimer = 0;
                }
            }
        }
    }
    else if (work->smode == 3)
    {
        if (!(work->flag & 8192))
        {
            work->wtimer = 0;
            work->flag &= ~2048;
            work->mode = 3;
        }
        else if (work->flag & 2048) work->flag &= ~2048;
        else if (work->wtimer > enemy->delay)
        {
            if (enemy->animation.motion == 8)
            {
                enemy->animation.request = 9;
                PatrolShooterEmitConfiguredAttack(tp, work, enemy);
            }
            else if (enemy->animation.motion == 9)
            {
                enemy->animation.request = 10;
                work->wtimer = 0;
                return;
            }
        }
    }
}

void PatrolShooterWaitForStandingRecovery(task *tp, taskwk *work, PatrolShooterWork *enemy)
{
    PatrolShooterUpdateStandingDetection(work, enemy);
    PatrolShooterUpdateSteering(work, enemy);
    if (!sa2GameState.timeStopMask) work->wtimer++;
    if (work->wtimer > 6)
    {
        work->mode = 2;
        work->wtimer = 0;
    }
    PatrolShooterCheckAndApplyDamage(tp, work, enemy);
}

void PatrolShooterUpdateHookedMovement(task *tp, taskwk *work, PatrolShooterWork *enemy)
{
    PatrolShooterMovementHook(work, enemy);
    PatrolShooterCheckAndApplyDamage(tp, work, enemy);
    if (work->mode != 10)
    {
        if (!sa2GameState.timeStopMask) work->wtimer++;
    }
}

void PatrolShooterCaptureAttachmentPosition(NJS_CNK_OBJECT *object)
{
    NJS_VECTOR position;
    if (object == &golem_chunk_object_01)
    {
        position.x = -3.0f;
        position.y = 0.0f;
        position.z = 0.0f;
        njCalcPoint(0, &position, &position);
        njCalcPoint(&patrol_shooter_state_matrix_state, &position, &patrol_shooter_state_word_state->weapon_position);
    }
    else if (object == &golem_chunk_object_02)
    {
        position.x = -3.0f;
        position.y = 0.0f;
        position.z = 0.0f;
        njCalcPoint(0, &position, &position);
        njCalcPoint(&patrol_shooter_state_matrix_state, &position, &patrol_shooter_state_word_state->weapon_position);
    }
    else if (object == &golem_chunk_object_03)
    {
        position.x = -3.0f;
        position.y = 0.0f;
        position.z = 0.0f;
        njCalcPoint(0, &position, &position);
        njCalcPoint(&patrol_shooter_state_matrix_state, &position, &patrol_shooter_state_word_state->weapon_position);
    }
}

void PatrolShooterDisplay(task *tp)
{
    u8 stackPadding[64]; // stack padding
    taskwk *work = tp->twp;
    PatrolShooterWork *enemy = F010_WORK(tp);
    ApplyIndexedLight(8);
    if (work->mode != 6)
    {
        patrol_shooter_state_word_state = enemy;
        njSetChunkMotionCallback(PatrolShooterCaptureAttachmentPosition);
        njGetMatrix(&patrol_shooter_state_matrix_state);
        njInvertMatrix(&patrol_shooter_state_matrix_state);
        njPushMatrixEx();
        njTranslateEx(&work->pos);
        njRotateY(0, (s32)((u32)work->ang.y + 16384u));
        njSetTexture(&ai_enemy_texture_list);
        if (enemy->animation.mode != 2)
        {
            njCnkDrawCachedMotion(enemy->animation.object, enemy->animation.entries[enemy->animation.motion].motion, enemy->animation.frame);
        }
        else
        {
            njCnkDrawCachedMotionLink(enemy->animation.object, &enemy->animation.blended, enemy->animation.frame);
        }
        njPopMatrixEx();
        njSetChunkMotionCallback(0);
        EnemyDrawShadow(work, F010_SHARED(enemy));
    }
    ApplyIndexedLight(defaultObjectLightIndex);
}

void PatrolShooterExecute(task *tp)
{
    taskwk *work = tp->twp;
    PatrolShooterWork *enemy = F010_WORK(tp);
    f32 old_frame;
    if (work->mode && CheckRangeOut(tp)) return;
    if (CheckFlag0x20(tp))
    {
        FreeTask(tp);
        return;
    }
    switch (work->mode)
    {
    case 0:
        PatrolShooterInitialize(tp, work);
        return;
    case 1:
        PatrolShooterWaitForStandingDetection(tp, work, enemy);
        break;
    case 2:
        PatrolShooterUpdateStandingCombat(tp, work, enemy);
        break;
    case 6:
        PatrolShooterWaitForNearbyPlayer(tp, work, enemy);
        break;
    case 7:
        PatrolShooterUpdateFallAndLanding(tp, work, enemy);
        break;
    case 3:
        PatrolShooterHoverPatrol(tp, work, enemy);
        break;
    case 5:
        PatrolShooterPursuePlayer(tp, work, enemy);
        break;
    case 8:
        PatrolShooterWaitForStandingRecovery(tp, work, enemy);
        EnemySavePositionAndReward(work, F010_SHARED(enemy));
        EnemyUpdateAnimation(&enemy->animation);
        return;
    case 9:
        PatrolShooterUpdateHookedMovement(tp, work, enemy);
        break;
    case 10:
        PatrolShooterEnterDeadOut(work, enemy);
    case 11:
        PatrolShooterUpdateDeadOut(tp);
        return;
    }
    if (!sa2GameState.timeStopMask)
    {
        EnemySavePositionAndReward(work, F010_SHARED(enemy));
        old_frame = enemy->animation.frame;
        EnemyUpdateAnimation(&enemy->animation);
        if (enemy->animation.mode != 2)
        {
            switch (enemy->animation.motion)
            {
            case 6:
                if ((enemy->animation.frame >= 1.0f && old_frame < 1.0f) || (enemy->animation.frame >= 3.0f && old_frame < 3.0f)) SE_CallAtPoint(16395, 0, 0, -10, &work->pos);
                break;
            case 7:
            case 16:
                if ((enemy->animation.frame >= 2.0f && old_frame < 2.0f) || (enemy->animation.frame >= 6.0f && old_frame < 6.0f)) SE_CallAtPoint(16395, 0, 0, -10, &work->pos);
                break;
            }
        }
        if (work->flag & 8192)
        {
            if (work->mode == 7 || enemy->animation.motion == 2) SpawnEnemyLight(tp, 4, &enemy->weapon_position);
            else SpawnEnemyLight(tp, 3, &enemy->weapon_position);
        }
    }
    if (work->mode != 6 && work->mode != 10) CCL_Entry(tp);
}
