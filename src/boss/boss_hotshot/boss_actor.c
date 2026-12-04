/** Hot Shot's encounter controller runs its beam, missile and attachment attacks. */
#include "assets/boss_hotshotD/boss_actor.inc"
#include <include/boss/boss_hotshot/collision_configuration.h>

CCL_INFO hot_shot_boss_actor_collision_shapes[9] = {
    { 0, 0, 113, -115, 0x0600u, { 0.0f, 2.0f, -2.0f }, 14.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 3, 113, -83, 0x0600u, { 0.0f, 17.0f, -8.0f }, 20.0f, 8.0f, 8.0f, 0.0f, 0, 0, 0 },
    { 0, 1, 113, -83, 0x0600u, { 0.0f, 0.0f, -12.0f }, 9.0f, 18.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 1, 113, -83, 0x0600u, { 0.0f, 0.0f, -12.0f }, 9.0f, 18.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 0, 113, -83, 0x0600u, { 0.0f, 0.0f, 0.0f }, 10.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 0, 113, -83, 0x0600u, { 0.0f, 0.0f, 0.0f }, 10.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 0, 113, -83, 0x0600u, { 0.0f, -10.0f, -8.0f }, 17.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 1, 113, -84, 0x2618u, { 0.0f, -40.0f, -8.0f }, 12.0f, 25.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 0, 113, -81, 0x0600u, { 0.0f, -5.0f, -8.0f }, 15.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
};

HotshotCollisionOffset hot_shot_boss_actor_hotshot_collision_offset_records[9] = {
    { &hot_shot_boss_actor_collision_shapes[0], &hot_shot_body_joint_state_points_8, { 0.0f, 0.0f, -2.0f } },
    { &hot_shot_boss_actor_collision_shapes[1], &hot_shot_body_joint_state_points_8, { 0.0f, 17.0f, -8.0f } },
    { &hot_shot_boss_actor_collision_shapes[2], &hot_shot_body_joint_state_points_9, { -2.0f, 9.0f, -10.0f } },
    { &hot_shot_boss_actor_collision_shapes[3], &hot_shot_body_joint_state_points_10, { 2.0f, 9.0f, -10.0f } },
    { &hot_shot_boss_actor_collision_shapes[4], &hot_shot_body_joint_state_points_9, { -3.0f, -9.0f, 0.0f } },
    { &hot_shot_boss_actor_collision_shapes[5], &hot_shot_body_joint_state_points_10, { 3.0f, -9.0f, 0.0f } },
    { &hot_shot_boss_actor_collision_shapes[6], &hot_shot_body_joint_state_points_8, { 0.0f, -15.0f, -8.0f } },
    { &hot_shot_boss_actor_collision_shapes[7], &hot_shot_body_joint_state_points_8, { 0.0f, -40.0f, -8.0f } },
    { &hot_shot_boss_actor_collision_shapes[8], &hot_shot_body_joint_state_points_8, { 0.0f, -5.0f, -8.0f } },
};

char hot_shot_boss_hot_shot_exec_text[16] = "BossHotShotExec";

HotshotPort hot_shot_boss_actor_hotshot_port_records[12] = {
    { 0, 0 }, { 0, 2 }, { 1, 0 }, { 1, 2 },
    { 0, 1 }, { 0, 3 }, { 1, 1 }, { 1, 3 },
    { 0, 0 }, { 0, 2 }, { 1, 0 }, { 1, 2 },
};
/* Hot Shot boss, effects and texture camera. */
#include <include/boss/boss_hotshot/runtime_private.h>

extern NJS_MOTION hot_shot_ninja_resources_motion_2;
extern NJS_MOTION hot_shot_ninja_resources_motion_3;
extern NJS_MOTION hot_shot_ninja_resources_motion_4;
extern NJS_MOTION hot_shot_ninja_resources_motion_5;
extern NJS_MOTION hot_shot_ninja_resources_motion_6;
extern NJS_MOTION hot_shot_ninja_resources_motion_7;
extern NJS_MOTION hot_shot_ninja_resources_motion_8;
extern NJS_MOTION hot_shot_ninja_resources_motion_1;

const MOTION_TABLE hot_shot_boss_actor_motion_table_records[17] = {
#include "assets/boss_hotshotD/hot_shot_boss_actor_motion_table_records.inc"
    { hot_shot_boss_actor_motion_table_records_fields_0(&hot_shot_ninja_resources_motion_7) },
    { hot_shot_boss_actor_motion_table_records_fields_1(&hot_shot_ninja_resources_motion_7) },
    { hot_shot_boss_actor_motion_table_records_fields_2(&hot_shot_ninja_resources_motion_7) },
    { hot_shot_boss_actor_motion_table_records_fields_3(&hot_shot_ninja_resources_motion_7) },
    { hot_shot_boss_actor_motion_table_records_fields_4(&hot_shot_ninja_resources_motion_3) },
    { hot_shot_boss_actor_motion_table_records_fields_5(&hot_shot_ninja_resources_motion_4) },
    { hot_shot_boss_actor_motion_table_records_fields_6(&hot_shot_ninja_resources_motion_5) },
    { hot_shot_boss_actor_motion_table_records_fields_7(&hot_shot_ninja_resources_motion_6) },
    { hot_shot_boss_actor_motion_table_records_fields_8(&hot_shot_ninja_resources_motion_4) },
    { hot_shot_boss_actor_motion_table_records_fields_9(&hot_shot_ninja_resources_motion_4) },
    { hot_shot_boss_actor_motion_table_records_fields_10(&hot_shot_ninja_resources_motion_5) },
    { hot_shot_boss_actor_motion_table_records_fields_11(&hot_shot_ninja_resources_motion_3) },
    { hot_shot_boss_actor_motion_table_records_fields_12(&hot_shot_ninja_resources_motion_5) },
    { hot_shot_boss_actor_motion_table_records_fields_13(&hot_shot_ninja_resources_motion_1) },
    { hot_shot_boss_actor_motion_table_records_fields_14(&hot_shot_ninja_resources_motion_2) },
    { hot_shot_boss_actor_motion_table_records_fields_15(&hot_shot_ninja_resources_motion_8) },
    { hot_shot_boss_actor_motion_table_records_fields_16(&hot_shot_ninja_resources_motion_7) },
};


const HotshotEffectAngles hot_shot_boss_actor_hotshot_effect_angles_records_1 = {
    {0, 32, 32},
    {0, 5120, 6144},
    {0, -5120, -3072},
};

const HotshotEffectAngles hot_shot_boss_actor_hotshot_effect_angles_records_2 = {
    {0, 256, 256},
    {0, 5120, 12288},
    {0, -5120, -3072},
};

f32 fabsf(f32 value);

void CreateHotShot(const NJS_POINT3 *position, Angle yaw)
{
  u8 framePad[8]; // stack padding
    task *tp = CreateElementalTask(2, LEV_2, BossHotShotExec, hot_shot_boss_hot_shot_exec_text);
    taskwk *twp = tp->twp;
    HotshotCommon *common = CreateGroboCommonWork(tp);
    HotshotWork *work = syCalloc(1, sizeof(HotshotWork));
    HotshotEffectAngles primaryLimits;
    HotshotEffectAngles secondaryLimits;
    BossCollisionChildConfig follower;
    if (!work)
  {
        FreeTask(tp);
        return;
    }
    common->work = work;
    MotionInit(common->motion, (MOTION_TABLE *)hot_shot_boss_actor_motion_table_records);
    twp->pos = *position;
    twp->ang.y = yaw;
    InitHotShotState(tp);
    work->effect[0] = CreateJointControl(&hot_shot_ginja_scene_models_geometry_object_18, &hot_shot_body_joint_state_points_7);
    if (work->effect[0])
  {
        primaryLimits = hot_shot_boss_actor_hotshot_effect_angles_records_1;
        SetJointLimits(work->effect[0], &primaryLimits);
    }
    work->effect[1] = CreateJointControl(&hot_shot_ginja_scene_models_geometry_object_1, &hot_shot_body_joint_state_points_12);
    if (work->effect[1])
  {
        secondaryLimits = hot_shot_boss_actor_hotshot_effect_angles_records_2;
        SetJointLimits(work->effect[1], &secondaryLimits);
    }
    follower.position = &work->position64;
    follower.angles = &work->angles58;
    follower.kind = 1;
    follower.radius = 200.0f;
    work->task4C = BossCollisionChildCreate(tp, &follower);
    MOV_SetGravity(tp, -0.05f);
    CCL_Init(tp, hot_shot_boss_actor_collision_shapes, 9, 3);
    tp->twp->cwp->flag &= ~0x40;
    DisablePlayerPadRead(0);
    tp->disp = HotShotDisplay;
    tp->dest = HotShotDestroy;
    work->image90 = syCalloc(1, GXGetTexBufferSize(256, 256, 2, 0, 0));
    GXInitTexObj(&work->texture70, work->image90, 256, 256, 2, 0, 0, 0);
    GXInitTexObjLOD(&work->texture70, 1, 1, 0.0f, 0.0f, 0.0f, 0, 0, 0);
    tp->disp_shad = RenderHotShotShadowTexture;
}

void InitHotShotState(task *tp)
{
    taskwk *twp = tp->twp;
    anywk *taskData = tp->awp;
    HotshotCommon *common = (HotshotCommon *)taskData;
    MOTION_CTRL *motion = common->motion;
    HotshotWork *work = common->work;
    s8 i;
    twp->mode = 1;
    SetMotionSkip(motion, 6);
    twp->wtimer = 0;
    twp->btimer = 0;
    common->health = 4.0f;
    work->position64 = twp->pos;
    hot_shot_body_joint_state_points_4 = twp->pos;
    twp->id = 6;
    for (i = 0; i < 12; ++i)
        work->missiles[i] = (void *)0;

    work->task48 = (void *)0;
    work->target38 = (void *)0;
    work->task50 = (void *)0;
}

void HotShotDestroy(task *tp)
{
  u8 pad[16]; // stack padding
    HotshotWork *work = ((HotshotCommon *)tp->awp)->work;
    if (work->image90)
  {
        syFree(work->image90);
        work->image90 = (void *)0;
    }
    RestoreJoint(work->effect[0]);
    FreeJointControl(work->effect[0]);
    RestoreJoint(work->effect[1]);
    FreeJointControl(work->effect[1]);
    ReleaseGroboCommonWork(tp);
    Serif_Stop();
}

s32 SteerHotShotToAim(task *tp, f32 turnStrength)
{
    taskwk *twp = tp->twp;
    MOVE_WORK *movement = (MOVE_WORK *)tp->mwp;
    f32 turn;
    f32 response;
    f32 previous;
    f32 speedSquared;
    f32 speedChange;
    f32 horizontalX;
    f32 horizontalZ;
    movement->Phase.x += 0x210;
    movement->Phase.y += 0x250;
    movement->Phase.z += 0x300;
    turn = (f32)(-SubAngle(MOV_GetAngleToAimPos(tp), twp->ang.y));
    turn *= 2.0f;
    if (0.0f < turn)
  {
        if (turn < 16384.0f)
            response = njSin((s32)turn);
        else
            response = 1.0f;
    }
  else
  {
        if (turn > -16384.0f)
            response = njSin((s32)turn);
        else
            response = -1.0f;
    }
    previous = movement->HomePos.y;
    movement->HomePos.y = previous + ((response * turnStrength) - (0.06f * previous));
    twp->ang.y += (s32)(182.04445f * movement->HomePos.y);
    previous = movement->HomePos.z;
    movement->HomePos.z = previous + ((0.0026f * ((f32)(((f64)(16.0f * (-movement->HomePos.y))) - (0.0054931640625 * ((f64)twp->ang.z))))) - (0.045f * previous));
    twp->ang.z += (s32)(182.04445f * movement->HomePos.z);
    horizontalX = movement->Velo.x;
    horizontalZ = movement->Velo.z;
    speedSquared = (horizontalX * horizontalX) + (horizontalZ * horizontalZ);
    speedChange = speedSquared - movement->Top;
    movement->Top = speedSquared;
    previous = movement->HomePos.x;
    movement->HomePos.x = previous + ((0.0035f * ((f32)(((f64)(70.0f * speedChange)) - (0.0054931640625 * ((f64)twp->ang.x))))) - (0.08f * previous));
    twp->ang.x += (s32)(182.04445f * movement->HomePos.x);
    return (s32)turn;
}

const Angle hot_shot_boss_actor_angles[3] = {
ASSET_hot_shot_boss_actor_angles
};
const NJS_VECTOR hot_shot_boss_actor_vectors_1 = {
ASSET_hot_shot_boss_actor_vectors_1
};

void UpdateHotShotAttachmentOffsets(task *tp, const NJS_VECTOR *scale)
{
    taskwk *twp = tp->twp;
    Angle angles[3];
    s8 i;
    Angle *angle;
    NJS_POINT3 *origin;
    __memcpy(angles, hot_shot_boss_actor_angles, sizeof(angles));
    njPushMatrix(&nj_unit_matrix);
    njRotateY((void *)0, twp->ang.y);
    njRotateZ((void *)0, twp->ang.z);
    njRotateX((void *)0, twp->ang.x);
    angle = angles;
    origin = hot_shot_body_joint_state_points_3;
    i = 0;
    while (i < 3)
  {
        NJS_VECTOR velocity;
        NJS_VECTOR input = hot_shot_boss_actor_vectors_1;
        njPushMatrixEx();
        njRotateX((void *)0, *angle);
        njCalcVector((void *)0, &input, &velocity);
        njPopMatrixEx();
        if (scale)
    {
            velocity.x *= scale->x;
            velocity.y *= scale->y;
            velocity.z *= scale->z;
        }
        CreateGroboFadingSprite(tp, 2, origin, &velocity);
        ++angle;
        ++origin;
        ++i;
    }

    njPopMatrix(1);
}

const NJS_VECTOR hot_shot_boss_actor_vectors_2 = {
ASSET_hot_shot_boss_actor_vectors_2
};
const NJS_VECTOR hot_shot_boss_actor_vectors_3 = {
ASSET_hot_shot_boss_actor_vectors_3
};

void RegisterHotShotCollision(task *tp)
{
    s8 mode;
    NJS_VECTOR offset;
    NJS_VECTOR shift;
    Angle3 savedAngles;
    taskwk *twp;
    s8 i;
    HotshotCollisionOffset *entry;
    f32 savedY;

    twp = tp->twp;
    entry = hot_shot_boss_actor_hotshot_collision_offset_records;
    for (i = 0; i < 9; ++i)
  {
        offset = hot_shot_boss_actor_vectors_2;
        mode = twp->mode;
        if ((mode == 15) && (twp->flag & 1))
    {
            shift = hot_shot_boss_actor_vectors_3;
            if (entry->position)
                njAddVector(&offset, entry->position);
            njAddVector(&offset, &entry->offset);
            njAddVector(&offset, &shift);
            CCL_SetInfoCenter(tp, i, &offset);
        }
    else
    {
            if (entry->position)
                njAddVector(&offset, entry->position);
            njAddVector(&offset, &entry->offset);
            CCL_SetInfoCenter(tp, i, &offset);
        }
        ++entry;
    }

    if (!(twp->flag & 1))
  {
        MOVE_WORK *movement = (MOVE_WORK *)tp->mwp;
        savedY = twp->pos.y;
        savedAngles = twp->ang;
        twp->ang.x += (s32)(182.04445f * (0.8f * njSin(movement->Phase.x)));
        twp->ang.z += (s32)(182.04445f * (1.5f * njSin(movement->Phase.z)));
        twp->pos.y += 0.9f * njSin(movement->Phase.y);
    }
    CCL_Entry(tp);
    if (!(twp->flag & 1))
  {
        twp->pos.y = savedY;
        twp->ang.x = savedAngles.x;
        twp->ang.z = savedAngles.z;
    }
}

void UpdateHotShotAttachmentPose(task *tp)
{
  u8 pad[8]; // stack padding
    taskwk *twp = tp->twp;
    MOVE_WORK *move = (MOVE_WORK *)tp->mwp;
    HotshotWork *work = ((HotshotCommon *)tp->awp)->work;
    work->position64 = hot_shot_body_joint_state_points_4;
    work->position64.y += 5.0f;
    work->angles58 = twp->ang;
    work->angles58.x += (s32)(182.04445f * (0.8f * njSin(move->Phase.x)));
    work->angles58.z += (s32)(182.04445f * (1.5f * njSin(move->Phase.z)));
}

void SetHotShotCameraTarget(task *tp)
{
    taskwk *work = tp->twp;
    HotshotCommon *common = (HotshotCommon *)tp->awp;
    NJS_VECTOR direction;
    direction.x = 0.0f;
    direction.y = hot_shot_body_joint_state_points_4.y;
    direction.z = 0.0f;
    GolemSetCameraPosition(common, &work->pos, &direction);
}

const NJS_POINT3 hot_shot_boss_actor_points_1 = {
ASSET_hot_shot_boss_actor_points_1
};
/** Run the opening camera and voice cues before starting the aerial attack sequence. */
void StartHotShotEncounter(task *tp)
{
    taskwk *twp = tp->twp;
    HotshotCommon *common = (HotshotCommon *)tp->awp;
    u8 framePad[16]; // stack padding
    CameraOrbitRequest orbit;
    NJS_POINT3 initialPosition;
    CameraFollowRequest follow;
    SetHotShotCameraTarget(tp);
    switch (twp->smode)
    {
    case 0:
        orbit.speed = 0.6666f;
        orbit.yaw = twp->ang.y + 0xA000;
        orbit.target = &common->position;
        orbit.first_distance = 100.0f;
        orbit.second_distance = 60.0f;
        orbit.rotation = 0x471C;
        StartCameraOrbit(0, &orbit);
        twp->flag |= 1;
        DisablePlayerPadRead(0);
        playertwp[0]->pos.x = 0.0f;
        playertwp[0]->pos.y = 0.0f;
        playertwp[0]->pos.z = 0.0f;
        common->effect14 = BossGaugeGCCreate(NULL, &common->health);
        initialPosition = hot_shot_boss_actor_points_1;
        common->effect18 = CreateGroboGlyphDisplay(tp, 1, &initialPosition);
        twp->wtimer = 450;
        CreateGroboVoiceSequence(tp, 1, &common->health);
        ++twp->smode;
        break;

    case 1:
        if ((--twp->wtimer) == 0)
            {
            RestorePlayerCameraMode(0);
            follow.target = &common->position;
            follow.distance = 30.0f;
            follow.height = 15.0f;
            follow.blend = 0.5f;
            follow.adjust = 10;
            follow.flags.bytes.collision = 1;
            follow.flags.bytes.timer = 0;
            follow.offset = 10.0f;
            follow.mode = 0;
            StartCameraFollow(0, &follow);
            EnablePlayerPadRead(0);
            if (common->effect18)
                {
                FreeTask(common->effect18);
                common->effect18 = NULL;
            }
            CreateBossOmochaoHint(0, 3, tp);
            twp->mode = 2;
            twp->smode = 0;
            twp->btimer = 0;
            twp->wtimer = 0;
        }
        break;

    }

    if ((twp->wtimer < 420) && (twp->wtimer > 115))
        SE_CallSceneLoopTimed(0x13, tp, 1, 0, 115);
}

void ResetHotShotHitCollision(task *tp)
{
    taskwk *twp = tp->twp;
    HotshotWork *boss = ((HotshotCommon *)tp->awp)->work;
    BossCollisionDamage damage[9];
    s8 i;
    BossCollisionDamage *dst = damage;
    CCL_INFO *info = hot_shot_boss_actor_collision_shapes;
    for (i = 0; i < 9; ++i)
  {
        dst->level = ((u8)info->damage) & 3;
        dst->type = (s8)((((u8)info->damage) & 12) >> 2);
        ++dst;
        ++info;
    }

    BossCollisionSetDamage(tp, damage);
    BossCollisionChildReset(boss->task4C);
    twp->flag &= ~4;
}

const HotshotParticleConfig hot_shot_boss_actor_hotshot_particle_config_records_1 = {
ASSET_hot_shot_boss_actor_hotshot_particle_config_records_1
};
const HotshotParticleConfig hot_shot_boss_actor_hotshot_particle_config_records_2 = {
ASSET_hot_shot_boss_actor_hotshot_particle_config_records_2
};
/** Chain the takeoff motions before starting the next aerial pass. */
void UpdateHotShotTakeoff(task *tp)
{
    taskwk *twp = tp->twp;
    anywk *taskData = tp->awp;
    HotshotCommon *common = (HotshotCommon *)taskData;
    MOVE_WORK *move = (MOVE_WORK *)tp->mwp;
    MOTION_CTRL *motion = ((const HotshotCommon *)taskData)->motion;
    f32 floorHeight;
    s8 state = twp->smode;

    switch (state)
  {
    case 0:
        move->AimPos.y = 40.0f;
        move->AimPos.z = 0.0f;
        move->Phase.x = 0;
        move->Phase.y = 0;
        move->Phase.z = 0;
        move->Side = 0.0f;
        move->Bottom = 0.0f;
        CCL_Enable(tp, 8);
        CreateGroboAircraftLoop(tp);
        twp->smode = ((u8)twp->smode) + 1;
        SetMotionLink(motion, 0);
        break;

    case 1: {
        NJS_POINT3 exhaustScale;
        f32 scaleValue;

        twp->wtimer -= 1;
        move->Side += 0.05f;
        if ((scaleValue = move->Side) > 1.5f)
      {
            move->Side = 1.5f;
        }
        scaleValue = move->Side;
        exhaustScale.z = scaleValue;
        exhaustScale.y = scaleValue;
        exhaustScale.x = scaleValue;
        UpdateHotShotAttachmentOffsets(tp, &exhaustScale);
        if (IsMotionStop(motion) != 0)
      {
            HotshotParticleConfig takeoffBurst;

            move->Acc.y = 0.8f;
            SetMotionLink(motion, 1);
            takeoffBurst = hot_shot_boss_actor_hotshot_particle_config_records_1;
            EmitGroboParticleRing(&twp->pos, &takeoffBurst);
            if (((s32)(twp->flag & 4)) != 0)
        {
                ResetHotShotHitCollision(tp);
            }
            FadeGroboAircraftLoop();
            move->Bottom += 1.0f;
            twp->smode = ((u8)twp->smode) + 1;
        }
        break;
    }

    case 2:
        move->Acc.y *= 0.95f;
        move->Acc.y += -0.002f;
        move->Velo.y *= 0.9f;
        UpdateHotShotAttachmentOffsets(tp, (void *)0);
        if ((((s32)motion->curr_num) == 1) && (IsMotionStop(motion) != 0))
    {
            twp->flag &= 0xFFFFFFFE;
            SetMotionLink(motion, 2);
        }
        if (move->Velo.y < 0.0f)
    {
            twp->smode = ((u8)twp->smode) + 1;
        }
        break;

    case 3: {
        f32 landingUpper;
        f32 landingLower;
        f32 verticalSpeed;
        f32 heightError;

        move->Phase.x += 0x210;
        move->Phase.y += 0x250;
        if ((((s32)motion->curr_num) == 1) && (IsMotionStop(motion) != 0))
      {
            twp->flag &= 0xFFFFFFFE;
            SetMotionLink(motion, 2);
        }
        MOV_TurnToPlayer2(tp, 0x40, 0);
        UpdateHotShotAttachmentOffsets(tp, (void *)0);
        heightError = twp->pos.y - 10.0f;
        move->Velo.y *= 0.8f;
        if (heightError > 3.0f)
      {
            heightError = 3.0f;
        }
      else if (heightError < -3.0f)
      {
            heightError = -3.0f;
        }
        move->Acc.y -= 0.02f * heightError;
        if (((landingLower = -0.05f) < heightError) &&
          (heightError < (landingUpper = 0.05f)) &&
            (landingLower < (verticalSpeed = move->Velo.y)) &&
          (verticalSpeed < landingUpper))
      {
            twp->pos.y = 10.0f;
            move->Velo.y = 0.0f;
            move->Acc.y = 0.0f;
            twp->wtimer = 0x1E;
            twp->smode = ((u8)twp->smode) + 1;
        }
        break;
    }

    case 4:
        move->Phase.x += 0x210;
        move->Phase.y += 0x250;
        move->Phase.z += 0x300;
        if (twp->pos.x > 0.0f)
    {
            move->Velo.x = -0.01f;
        }
    else
    {
            move->Velo.x = 0.01f;
        }
        if (IsMotionStop(motion) != 0)
    {
            SetMotionLink(motion, 3);
            if (common->health < 4.0f)
      {
                twp->mode = 9;
                twp->smode = 0;
                twp->btimer = 0;
                twp->wtimer = 0;
            }
      else
      {
                common->passCount = 2;
                twp->mode = 3;
                twp->smode = 0;
                twp->btimer = 0;
                twp->wtimer = 0;
            }
            twp->flag &= 0xFFFFFDFF;
        }
        UpdateHotShotAttachmentOffsets(tp, (void *)0);
        break;

  }

    if (((s32)(twp->flag & 1)) == 0)
  {
        move->Acc.y += 0.05f;
    }
    floorHeight = move->Bottom;
    if (floorHeight > 0.0f)
  {
        if (((s32)(((s16)floorHeight) % 5)) == 0)
    {
            HotshotParticleConfig repeatBurst = hot_shot_boss_actor_hotshot_particle_config_records_2;

            EmitGroboParticleRing(&twp->pos, &repeatBurst);
            repeatBurst.radius = 5.0f;
            repeatBurst.count = 4;
            EmitGroboParticleRing(&twp->pos, (HotshotParticleConfig *)(&repeatBurst));
        }
        move->Bottom += 1.0f;
        if (15.0f == move->Bottom)
    {
            move->Bottom = 0.0f;
        }
    }
    SetHotShotCameraTarget(tp);
}

const Angle3 hot_shot_boss_actor_angles_1 = {0, 0x1400, 0x1800};
const Angle3 hot_shot_boss_actor_angles_2 = {0, -0x1400, -0xC00};
/** Track the player's lane during a beam pass and stop firing after crossing them. */
void UpdateHotShotBeamPass(task *tp)
{
    s8 state;
    anywk *taskData;
    HotshotAimConfig aim;
    Angle3 upperLimit;
    Angle3 lowerLimit;
    BossMotionInput follow;
    Angle3 effectAngles;
    NJS_POINT3 cameraDistance;
    taskwk *twp;
    HotshotCommon *common;
    MOVE_WORK *move;
    HotshotWork *boss;
    f32 playerZ;
    f32 speedX;

    twp = tp->twp;
    taskData = tp->awp;
    common = (HotshotCommon *)taskData;
    move = (MOVE_WORK *)tp->mwp;
    boss = ((const HotshotCommon *)taskData)->work;
    state = twp->smode;
    switch (state)
    {
    case 0:
        if (((s32)(twp->flag & 0x200)) != 0)
            {
            aim.radius = 40.0f;
            upperLimit = hot_shot_boss_actor_angles_1;
            lowerLimit = hot_shot_boss_actor_angles_2;
            aim.maximum = upperLimit;
            aim.minimum = lowerLimit;
            aim.turnStep = 0x20;
            aim.target = &hot_shot_body_joint_state_points_11;
            boss->task48 = CreateGroboAim(tp, &aim);
            follow.kind = 2;
            follow.start = &hot_shot_body_joint_state_points_11;
            follow.end = &boss->task48->twp->pos;
            follow.velocity = &move->Velo;
            BeamEmitterCreate(boss->task48, &follow);
            SetGroboAimMode(boss->task48, 1U);
        }
        twp->cwp->info[7].attr |= 0x10;
        move->Bottom = 0.0f;
        SE_CallV2_Timer(6, ((char *)tp) + 1, 1, 0x3C, 0x50, &twp->pos);
        twp->smode = (u8)twp->smode + 1;

    case 1:
        move->AimPos.x = playertwp[0]->pos.x;
        playerZ = playertwp[0]->pos.z;
        if (playerZ > 125.0f)
            {
            move->AimPos.z = 125.0f;
        }
            else if (playerZ < -125.0f)
            {
            move->AimPos.z = -125.0f;
        }
            else
            {
            move->AimPos.z = playerZ;
        }
        if (fabsf(playertwp[0]->pos.x - twp->pos.x) < 40.0f)
            {
            move->AimPos.z = 0.0f;
            twp->smode = (u8)twp->smode + 1;
        }
            else
            {
            speedX = move->Velo.x;
            if ((speedX > 0.0f) && (twp->pos.x > 160.0f))
                {
                move->AimPos.z = 0.0f;
                twp->smode = (u8)twp->smode + 1;
            }
                else if ((speedX < 0.0f) && (twp->pos.x < -160.0f))
                {
                move->AimPos.z = 0.0f;
                twp->smode = (u8)twp->smode + 1;
            }
        }
        break;

    case 2:
        if (move->Velo.x > 0.0f)
            {
            move->AimPos.x = 250.0f;
            if ((((s32)(twp->flag & 0x200)) != 0) && ((playertwp[0]->pos.x - twp->pos.x) < 0.0f))
                {
                SetGroboAimMode(boss->task48, 0U);
            }
            if (twp->pos.x > 200.0f)
                {
                if ((twp->flag & 0x200) && boss->task48 != NULL)
                    {
                    FreeTask(boss->task48);
                    boss->task48 = NULL;
                }
                RestoreJoint(boss->effect[0]);
                twp->mode = 4;
                twp->smode = 0;
                common->passCount = ((u8)common->passCount) - 1;
            }
        }
            else
            {
            move->AimPos.x = -250.0f;
            if ((((s32)(twp->flag & 0x200)) != 0) && ((playertwp[0]->pos.x - twp->pos.x) > 0.0f))
                {
                SetGroboAimMode(boss->task48, 0U);
            }
            if (twp->pos.x < -200.0f)
                {
                if ((twp->flag & 0x200) && boss->task48 != NULL)
                    {
                    FreeTask(boss->task48);
                    boss->task48 = NULL;
                }
                RestoreJoint(boss->effect[0]);
                twp->mode = 4;
                twp->smode = 0;
                common->passCount = ((u8)common->passCount) - 1;
            }
        }
        break;

    }

    if (((s32)(twp->flag & 0x200)) != 0)
    {
        if (boss->task48 != NULL)
        {
            effectAngles = *GetGroboAimAngles(boss->task48);
            effectAngles.z += 0x1000;
            ApplyLimitedJoint(boss->effect[0], &effectAngles);
        }
        move->Acc.x += 0.11f * njSin(twp->ang.y);
        move->Acc.z += 0.11f * njCos(twp->ang.y);
        move->Velo.x *= 0.96f;
        move->Velo.z *= 0.96f;
        SteerHotShotToAim(tp, 0.068f);
    }
    else
    {
        move->Acc.x += 0.12f * njSin(twp->ang.y);
        move->Acc.z += 0.12f * njCos(twp->ang.y);
        move->Velo.x *= 0.965f;
        move->Velo.z *= 0.965f;
        SteerHotShotToAim(tp, 0.072f);
    }
    move->Acc.y += 0.05f;
    SetHotShotCameraTarget(tp);
    UpdateHotShotAttachmentOffsets(tp, (void *)0);
    SubtractVectors(&playertwp[0]->pos, &twp->pos, &cameraDistance);
    cameraDistance.y = 0.0f;
    if (njScalor(&cameraDistance) < 100.0f)
    {
        SetCameraFollowMode(0, 1);
    }
    else
    {
        SetCameraFollowMode(0, 0);
    }
    if (((s32)(playertwp[0]->flag & 1)) == 0)
    {
        SetCameraFollowMode(0, 0);
    }
}
/** Turn Hot Shot around and decide whether the next phase is another pass or a missile attack. */
void TurnHotShotForNextPass(task *tp)
{
    HotshotCommon *common;
    MOVE_WORK *move;
    f32 bossZ;
    f32 playerZ;
    taskwk *twp;
    u8 submode;
    twp = tp->twp;
    common = (HotshotCommon *)tp->awp;
    move = (MOVE_WORK *)tp->mwp;
    submode = (u8)twp->smode;
    switch ((s8)submode)
  {
    case 0:
        move->AimPos.x = playertwp[0]->pos.x;
        if (((s8)((u8)common->passCount)) != 0)
    {
            bossZ = twp->pos.z;
            if ((bossZ > 87.5f) && (playertwp[0]->pos.z > bossZ))
      {
                move->AimPos.z = 0.8f * bossZ;
            }
      else
        if ((bossZ < -87.5f) && (playertwp[0]->pos.z < bossZ))
      {
                move->AimPos.z = 0.8f * bossZ;
            }
      else
      {
                f32 maxAimZ;
                taskwk *playerWork = playertwp[0];
                playerZ = playerWork->pos.z;
                maxAimZ = 125.0f;
                if (playerZ > maxAimZ)
        {
                    move->AimPos.z = maxAimZ;
                }
        else
          if (playerZ < -125.0f)
        {
                    move->AimPos.z = -125.0f;
                }
        else
        {
                    move->AimPos.z = playerZ;
                }
            }
        }
    else
    {
            move->AimPos.z = 0.0f;
        }
        twp->smode = ((u8)twp->smode) + 1;

    case 1:
        if (twp->pos.x > 0.0f)
    {
            if (move->Velo.x < 0.0f)
      {
                twp->smode = ((u8)twp->smode) + 1;
            }
        }
    else
      if (move->Velo.x > 0.0f)
    {
            twp->smode = ((u8)twp->smode) + 1;
        }
        break;

    case 2:
        if (fabsf(twp->pos.x) < 270.0f)
    {
            if (((s8)((u8)common->passCount)) == 0)
      {
                twp->mode = 5;
                twp->smode = 0;
            }
      else
      {
                twp->flag |= 0x200;
                twp->mode = 3;
                twp->smode = 0;
            }
        }
        break;

  }

    move->Acc.x += 0.11f * njSin(twp->ang.y);
    move->Acc.z += 0.11f * njCos(twp->ang.y);
    move->Velo.x *= 0.94f;
    move->Velo.z *= 0.94f;
    SteerHotShotToAim(tp, 0.072f);
    move->Acc.y += 0.05f;
    SetHotShotCameraTarget(tp);
    UpdateHotShotAttachmentOffsets(tp, (void *)0);
}

const HotshotParticleConfig hot_shot_boss_actor_hotshot_particle_config_records_3 = {
ASSET_hot_shot_boss_actor_hotshot_particle_config_records_3
};
/** Approach the missile attack position, open the launcher and place missiles on their mounts. */
void PositionHotShotForMissileAttack(task *tp)
{
    CCL_INFO *shape;
    NJS_POINT3 *portPosition;
    f32 side;
    f32 slowScaleValue;
    MOVE_WORK *move;
    taskwk *twp;
    HotshotCommon *common;
    MOTION_CTRL *motion;
    HotshotWork *boss;
    s8 missileIndex;
    const HotshotPort *port;
    u16 approachTime;
    u16 fireTime;
    s8 state;
    twp = tp->twp;
    common = (HotshotCommon *)tp->awp;
    move = (MOVE_WORK *)tp->mwp;
    motion = common->motion;
    boss = common->work;
    state = twp->smode;
    switch (state)
  {
    case 0:
        move->AimPos.x = 0.0f;
        move->AimPos.z = 0.0f;
        twp->flag &= 0xFFFFFBFF;
        twp->smode = ((u8)twp->smode) + 1;

    case 1:
        move->Acc.x += 0.11f * njSin(twp->ang.y);
        move->Acc.z += 0.11f * njCos(twp->ang.y);
        move->Velo.x *= 0.93f;
        move->Velo.z *= 0.93f;
        move->Acc.y += 0.05f;
        UpdateHotShotAttachmentOffsets(tp, (void *)0);
        SteerHotShotToAim(tp, 0.072f);
        if (fabsf(twp->pos.x) < 250.0f)
    {
            shape = twp->cwp->info;
            shape[7].attr = (s32)(shape[7].attr & 0xFFFFFFEF);
            twp->smode = ((u8)twp->smode) + 1;
        }
        break;

    case 2:
        move->Acc.x += 0.07f * njSin(twp->ang.y);
        move->Acc.z += 0.07f * njCos(twp->ang.y);
        move->Velo.x *= 0.96f;
        move->Velo.z *= 0.96f;
        move->Phase.x += 0x210;
        move->Phase.y += 0x250;
        move->Phase.z += 0x300;
        move->Acc.y += 0.05f;
        UpdateHotShotAttachmentOffsets(tp, (void *)0);
        SteerHotShotToAim(tp, 0.072f);
        if (fabsf(twp->pos.x) < 170.0f)
    {
            move->Acc.x = 0.0f;
            move->Acc.z = 0.0f;
            move->AimAng.y = MOV_CalcPlayerAngle(tp, 0);
            twp->flag &= 0xFFFFFBFF;
            move->AimAng.x = twp->ang.x - 0x400;
            twp->smode = ((u8)twp->smode) + 1;
        }
        break;

    case 3:
        move->Phase.x += 0x210;
        move->Phase.y += 0x250;
        move->Phase.z += 0x300;
        if (fabsf(move->Velo.x) < 0.005f)
    {
            move->Velo.x = 0.0f;
        }
    else
    {
            move->Velo.x *= 0.5f;
        }
        if (fabsf(move->Velo.z) < 0.005f)
    {
            move->Velo.z = 0.0f;
        }
    else
    {
            move->Velo.z *= 0.5f;
        }
        if (((s32)(twp->flag & 0x400)) == 0)
    {
            twp->ang.x = AdjustAngle(twp->ang.x, move->AimAng.x, 0xE0);
            if (SubAngle(twp->ang.x, move->AimAng.x) == 0)
      {
                move->AimAng.x = 0;
                twp->flag |= 0x400;
            }
        }
    else
    {
            twp->ang.x = AdjustAngle(twp->ang.x, move->AimAng.x, 0xE0);
            if (SubAngle(twp->ang.x, move->AimAng.x) == 0)
      {
                SetMotionLink(motion, 4);
                twp->wtimer = (u16)hot_shot_boss_actor_motion_table_records[4].link_step;
                twp->smode = ((u8)twp->smode) + 1;
            }
        }
        move->Acc.y += 0.05f;
        UpdateHotShotAttachmentOffsets(tp, (void *)0);
        break;

    case 4:
        twp->ang.y = AdjustAngle(twp->ang.y, move->AimAng.y, 0x80);
        twp->ang.z = AdjustAngle(twp->ang.z, 0, 0x80);
        move->Acc.y += 0.05f;
        move->Acc.y -= 0.0004f;
        UpdateHotShotAttachmentOffsets(tp, (void *)0);
        approachTime = twp->wtimer - 1;
        twp->wtimer = approachTime;
        if (((f32)approachTime) < (0.5f * ((f32)hot_shot_boss_actor_motion_table_records[4].link_step)))
    {
            twp->smode = ((u8)twp->smode) + 1;
        }
        break;

    case 5:
        move->Acc.y -= 0.0015f;
        move->Phase.x = AdjustAngle(move->Phase.x, 0, 0x80);
        move->Phase.y = AdjustAngle(move->Phase.y, 0, 0x80);
        move->Phase.z = AdjustAngle(move->Phase.z, 0, 0x80);
        twp->ang.x = AdjustAngle(twp->ang.x, 0, 0x100);
        twp->ang.z = AdjustAngle(twp->ang.z, 0, 0x100);
        twp->ang.y = AdjustAngle(twp->ang.y, move->AimAng.y, 0x100);
        move->Acc.y += 0.05f;
        UpdateHotShotAttachmentOffsets(tp, (void *)0);
        fireTime = twp->wtimer - 1;
        twp->wtimer = fireTime;
        if (fireTime == 0)
    {
            twp->smode = ((u8)twp->smode) + 1;
        }
        break;

    case 6: {
        NJS_POINT3 scale;

        move->Acc.y += 0.05f;
        twp->ang.x = AdjustAngle(twp->ang.x, 0, 0x100);
        twp->ang.z = AdjustAngle(twp->ang.z, 0, 0x100);
        twp->ang.y = AdjustAngle(twp->ang.y, move->AimAng.y, 0x100);
        move->Side = 0.8f;
        side = move->Side;
        scale.z = side;
        scale.y = side;
        scale.x = side;
        UpdateHotShotAttachmentOffsets(tp, &scale);
        if (move->Velo.y < -0.1f)
    {
            move->Acc.y += 0.005f;
        }
    else
    {
            move->Velo.y = 0.0f;
            if (((DiffAngle(twp->ang.y, move->AimAng.y) == 0) && (((s32)twp->ang.x) == 0)) && (((s32)twp->ang.z) == 0))
      {
                SE_CallAtPoint(0xB, (void *)0, 0, 0xA, &twp->pos);
                SetMotionLink(motion, 5);
                twp->flag |= 0x100;
                common->opaqueByteBeforeMove2 = 0xC;
                port = hot_shot_boss_actor_hotshot_port_records;
                missileIndex = 0;
                while (missileIndex < ((s8)((u8)common->opaqueByteBeforeMove2)))
        {
                    if (((s8)((u8)port->side)) == 0)
          {
                        portPosition = &hot_shot_body_joint_state_points_2[(s8)((u8)port->index)];
                    }
          else
          {
                        portPosition = &hot_shot_body_joint_state_points_1[(s8)((u8)port->index)];
                    }
                    boss->missiles[missileIndex] = CreateGroboMissile(tp, portPosition, &twp->ang, 300.0f);
                    ++port;
                    missileIndex += 1;
                }

                CCL_Disable(tp, 8);
                twp->flag |= 1;
                twp->smode = ((u8)twp->smode) + 1;
            }
        }
        break;
    }

    case 7: {
        NJS_POINT3 slowScale;

        move->Side -= 0.05f;
        if ((slowScaleValue = move->Side) < 0.0f)
    {
            move->Side = 0.0f;
        }
        slowScaleValue = move->Side;
        slowScale.z = slowScaleValue;
        slowScale.y = slowScaleValue;
        slowScale.x = slowScaleValue;
        UpdateHotShotAttachmentOffsets(tp, &slowScale);
        if (twp->pos.y <= 0.0f)
    {
            HotshotParticleConfig burst;

            twp->ang.x = 0;
            twp->ang.z = 0;
            move->HomePos.x = 0.0f;
            move->HomePos.y = 0.0f;
            move->HomePos.z = 0.0f;
            twp->pos.y = 0.0f;
            burst = hot_shot_boss_actor_hotshot_particle_config_records_3;
            EmitGroboParticleRing(&twp->pos, &burst);
            ShakeGroboCameraAtPoint(&twp->pos, 0);
            SE_CallAtPoint(7, (void *)0, 0, 0x64, &twp->pos);
            SE_UpdatePositionForPan(7, (void *)0, (void *)0);
            twp->smode = ((u8)twp->smode) + 1;
        }
        break;
    }

    case 8:
        if (IsMotionStop(motion) != 0)
    {
            twp->mode = 8;
            twp->smode = 0;
            twp->btimer = 0;
            twp->wtimer = 0;
        }
        break;

  }

    SetHotShotCameraTarget(tp);
}
/** Launch the mounted missiles at intervals, then close the launcher before the next phase. */
void FireHotShotMissile(task *tp)
{
    HotshotCommon *common;
    HotshotWork *boss;
    MOTION_CTRL *motion;
    MOVE_WORK *move;
    f32 previousBottom;
    taskwk *twp;
    u16 launchTimer;
    u16 reloadTimer;
    u16 recoveryTimer;
    s8 state;
    twp = tp->twp;
    common = (HotshotCommon *)tp->awp;
    move = (MOVE_WORK *)tp->mwp;
    motion = common->motion;
    boss = common->work;
    state = twp->smode;
    switch (state)
    {
    case 0:
        twp->wtimer = 1;
        move->Bottom = (f32)common->opaqueByteBeforeMove2;
        twp->smode = (u8)twp->smode + 1;
        // Fall through.

    case 1:
        twp->wtimer = 1;
        previousBottom = move->Bottom;
        move->Bottom = previousBottom - 1.0f;
        (void)((s32)previousBottom);
        twp->smode = (u8)twp->smode + 1;
        // Fall through.

    case 2:
        launchTimer = twp->wtimer - 1;
        twp->wtimer = launchTimer;
        if (launchTimer == 0)
            {
            NJS_POINT3 target;
            s32 launchAngle;
            const NJS_POINT3 *targetPosition;

            launchAngle = (s32)(2048.0f - (4096.0f * ((1.0f / 32768.0f) * ((f32)rand()))));
            launchAngle += SubAngle(MOV_CalcPlayerAngle(tp, 0), twp->ang.y);
            --common->opaqueByteBeforeMove2;
            target = playertwp[0]->pos;
            targetPosition = &target;
            LaunchGroboMissile(boss->missiles[(s8)((u8)common->opaqueByteBeforeMove2)], targetPosition, launchAngle, 2.6f);
            boss->missiles[(s8)((u8)common->opaqueByteBeforeMove2)] = 0;
            if ((common->opaqueByteBeforeMove2 % 4) == 0)
                {
                twp->wtimer = 0x23;
                twp->smode = 3;
            }
                else
                {
                twp->wtimer = 0xC;
            }
        }
        break;

    case 3:
        reloadTimer = twp->wtimer - 1;
        twp->wtimer = reloadTimer;
        if (reloadTimer == 0)
            {
            if (common->opaqueByteBeforeMove2 == 0)
                {
                SE_CallAtPoint(0xB, (void *)0, 0, 0xA, &twp->pos);
                SetMotionLink(motion, 0xA);
                twp->flag &= 0xFFFFFEFF;
                twp->wtimer = 0x1E;
                twp->smode = (u8)twp->smode + 1;
            }
                else
                {
                twp->smode = 1;
            }
        }
        break;

    case 4:
        recoveryTimer = twp->wtimer - 1;
        twp->wtimer = recoveryTimer;
        if (recoveryTimer == 0)
            {
            s8 missileIndex;

            for (missileIndex = 0; missileIndex < 12; missileIndex++)
                {
                if ((s8)GetGroboMissileMode(boss->missiles[missileIndex]) == 0)
                    {
                    FreeTask(boss->missiles[missileIndex]);
                    boss->missiles[missileIndex] = NULL;
                }
            }

            twp->mode = 6;
            twp->smode = 0;
            twp->btimer = 0;
            twp->wtimer = 0;
        }
        break;

    }

    SetHotShotCameraTarget(tp);
}

void HoldHotShotMissileAim(task *tp)
{
  u8 pad[8]; // stack padding
    MOTION_CTRL *motion;
    f32 frame;
    f32 lateAimFrame;
    f32 motion7Frame;
    f32 motion7EndFrame;
    s32 playerYaw;
    taskwk *twp;
    u16 aimTime;
    u16 holdTime;
    u8 submode;
    twp = tp->twp;
    motion = ((HotshotCommon *)tp->awp)->motion;
    submode = (u8)twp->smode;
    switch ((s8)submode)
  {
    case 0:
        twp->wtimer = 0x78;
        twp->smode = ((u8)twp->smode) + 1;
        break;

    case 1:
        playerYaw = MOV_CalcPlayerAngle(tp, 0) + 0x4000;
        if ((playerYaw < (-0x100)) || (playerYaw > 0x100))
    {
            SetMotionLink(motion, 7);
            twp->smode = ((u8)twp->smode) + 1;
        }
        break;

    case 2:
        if (((s32)motion->curr_num) == 7)
    {
            frame = motion->minfo[0].frame;
            if ((frame >= 14.0f) && (frame < 15.0f))
      {
                SE_CallTimed(8, tp, 1, 0, 0x28);
            }
            lateAimFrame = motion->minfo[0].frame;
            if ((lateAimFrame >= 29.0f) && (lateAimFrame < 30.0f))
      {
                SE_CallTimed(8, ((char *)tp) + 1, 1, 0, 0x28);
            }
        }
        MOV_TurnToPlayer2(tp, 0x80, 0);
        aimTime = twp->wtimer - 1;
        twp->wtimer = aimTime;
        if (aimTime == 0)
    {
            twp->smode = ((u8)twp->smode) + 1;
        }
        break;

    case 3:
        if (((s32)motion->curr_num) == 7)
    {
            motion7Frame = motion->minfo[0].frame;
            if ((motion7Frame >= 14.0f) && (motion7Frame < 15.0f))
      {
                SE_CallTimed(8, tp, 1, 0, 0x28);
            }
            motion7EndFrame = motion->minfo[0].frame;
            if ((motion7EndFrame >= 29.0f) && (motion7EndFrame < 30.0f))
      {
                SE_CallTimed(8, ((char *)tp) + 1, 1, 0, 0x28);
            }
        }
        if (IsMotionEnd(motion) != 0)
    {
            twp->wtimer = 0x28;
            SetMotionLink(motion, 6);
            twp->smode = ((u8)twp->smode) + 1;
        }
        break;

    case 4:
        holdTime = twp->wtimer - 1;
        twp->wtimer = holdTime;
        if (holdTime == 0)
    {
            twp->mode = 2;
            twp->smode = 0;
            twp->btimer = 0;
            twp->wtimer = 0;
        }
        break;

  }

    SetHotShotCameraTarget(tp);
}
/** Play the grounded hit reaction before resuming the attack cycle. */
void UpdateHotShotHitReaction(task *tp)
{
    HotshotCommon *common;
    HotshotWork *boss;
    MOTION_CTRL *motion;
    taskwk *twp;
    s8 state;
    twp = tp->twp;
    common = (HotshotCommon *)tp->awp;
    motion = common->motion;
    boss = common->work;
    state = twp->smode;
    switch (state)
    {
    case 0:
        if (((s32)(twp->flag & 0x100)) != 0)
            {
            SetMotionLink(motion, 0xD);
        }
            else
            {
            SetMotionLink(motion, 0xF);
        }
        twp->flag |= 4;
        twp->wtimer = 0x3C;
        twp->btimer = 0;
        SE_Call(0, 0, 0, 0);
        SE_SetVoiceVolume((void *)0, 0, 0x78);
        SetPlayerRumble(0, 1, 0x19, 1);
        StopGroboAircraftLoop();
        twp->smode = (u8)twp->smode + 1;
        // Fall through.

    case 1:
        if (IsMotionStop(motion) && --twp->wtimer == 0)
            {
            if (((s32)(twp->flag & 0x100)) != 0)
                {
                twp->wtimer = 0x1E;
                SE_CallAtPoint(0xB, (void *)0, 0, 0xA, &twp->pos);
                SetMotionLink(motion, 0xA);
                twp->flag &= 0xFFFFFEFF;
            }
                else
                {
                twp->wtimer = 1;
            }
            twp->smode = (u8)twp->smode + 1;
        }
        break;

    case 2:
        ReturnJointToRest(boss->effect[1]);
        if (--twp->wtimer == 0)
            {
            s8 missileIndex;

            for (missileIndex = 0; missileIndex < 12; missileIndex++)
                {
                if ((s8)GetGroboMissileMode(boss->missiles[missileIndex]) == 0)
                    {
                    FreeTask(boss->missiles[missileIndex]);
                    boss->missiles[missileIndex] = NULL;
                }
            }

            RestoreJoint(boss->effect[1]);
            twp->mode = 2;
            twp->smode = 0;
        }
        break;

    }

    SetHotShotCameraTarget(tp);
}

const NJS_POINT3 hot_shot_boss_actor_points_2 = {
ASSET_hot_shot_boss_actor_points_2
};
const NJS_POINT3 hot_shot_boss_actor_points_3 = {
ASSET_hot_shot_boss_actor_points_3
};
const NJS_POINT3 hot_shot_boss_actor_points_4 = {
ASSET_hot_shot_boss_actor_points_4
};
const NJS_POINT3 hot_shot_boss_actor_points_5[3] = {
ASSET_hot_shot_boss_actor_points_5
};
const NJS_POINT3 hot_shot_boss_actor_points_6 = {
ASSET_hot_shot_boss_actor_points_6
};
const NJS_POINT3 hot_shot_boss_actor_points_7[5] = {
ASSET_hot_shot_boss_actor_points_7
};
/** Stage the grounded collapse and its smoke and impact effects. */
void UpdateHotShotCollapse(task *tp)
{
    NJS_POINT3 initialVelocity;
    NJS_POINT3 initialPoint;
    u8 submode;
    s8 soundAmount;
    f32 randomFactor;
    NJS_POINT3 debrisVelocity;
    NJS_POINT3 debrisPoint;
    NJS_POINT3 collapseOffset;
    NJS_POINT3 collapsePoint;
    HotshotParticlePlacement collapseParticles;
    NJS_POINT3 collapseOffsets[3];
    NJS_POINT3 finalTarget;
    HotshotParticlePlacement finalParticles;
    NJS_POINT3 finalOffsets[5];
    HotshotCommon *common;
    MOVE_WORK *move;
    MOTION_CTRL *motion;
    HotshotWork *boss;
    s8 burstIndex;
    s8 smokeIndex;
    taskwk *twp;
    u16 burstTime;
    u16 collapseTime;
    CCL_INFO *collision;
    twp = tp->twp;
    common = (HotshotCommon *)tp->awp;
    move = (MOVE_WORK *)tp->mwp;
    motion = common->motion;
    boss = common->work;
    submode = (u8)twp->smode;
    switch ((s8)submode)
  {
    case 0:
        FreeTaskC(tp);
        SetMotionLink(motion, 0xD);
        collision = CCL_GetInfo(tp, 0);
        collision->a = 35.0f;
        twp->wtimer = 0x5A;
        twp->smode = ((u8)twp->smode) + 1;

    case 1:
        if (((s16)(twp->wtimer % 5)) == 0)
    {
            initialVelocity = hot_shot_boss_actor_points_2;
            burstIndex = (s8)(5.0f * (0.000030517578125f * ((f32)rand())));
            switch (burstIndex)
      {
            case 0:
                initialPoint = boss->position64;
                initialPoint.x += 5.0f - (10.0f * (0.000030517578125f * ((f32)rand())));
                initialPoint.y += 5.0f - (15.0f * (0.000030517578125f * ((f32)rand())));
                initialPoint.z += 5.0f + (10.0f - (0.000030517578125f * ((f32)rand())));
                break;

            case 1:
                initialPoint = hot_shot_body_joint_state_points_4;
                initialPoint.x = initialPoint.x + (15.0f - (10.0f * (0.000030517578125f * ((f32)rand()))));
                initialPoint.y += 15.0f - (10.0f * (0.000030517578125f * ((f32)rand())));
                initialPoint.z += -5.0f - (10.0f * (0.000030517578125f * ((f32)rand())));
                break;

            case 2:
                initialPoint = hot_shot_body_joint_state_points_4;
                initialPoint.x += -5.0f - (10.0f * (0.000030517578125f * ((f32)rand())));
                initialPoint.y += 15.0f - (10.0f * (0.000030517578125f * ((f32)rand())));
                initialPoint.z += -5.0f - (10.0f * (0.000030517578125f * ((f32)rand())));
                break;

            case 3:
                initialPoint = hot_shot_body_joint_state_points_5;
                initialPoint.x += 3.0f - (1.5f * (0.000030517578125f * ((f32)rand())));
                initialPoint.y += 10.0f * (0.000030517578125f * ((f32)rand()));
                break;

            case 4:
                initialPoint = hot_shot_body_joint_state_points_6;
                initialPoint.x += 3.0f - (1.5f * (0.000030517578125f * ((f32)rand())));
                initialPoint.y += 10.0f * (0.000030517578125f * ((f32)rand()));
                break;

      }

            CreateAnimatedEnemyParticle((NJS_POINT3 *)(&initialPoint), &initialVelocity, 5.0f);
        }
        burstTime = twp->wtimer;
        twp->wtimer = burstTime - 1;
        if (burstTime == 0)
    {
            if (((s32)(twp->flag & 1)) != 0)
      {
                SetMotionLink(motion, 0xE);
                move->Bottom = 0.0f;
                SetMotionSpd(motion, move->Bottom);
            }
            twp->wtimer = 0xF0;
            twp->smode = ((u8)twp->smode) + 1;
        }
        break;

    case 2:
        if ((((s32)motion->curr_num) == 0xE) && (motion->minfo[0].frame >= 30.0f))
    {
            SE_CallTimed(0x10, tp, 1, 0, 0x32);
            SE_SetVoiceVolume(tp, 0x10, 0x7F);
        }
        move->Bottom += 0.006f;
        if (move->Bottom > 1.0f)
    {
            move->Bottom = 1.0f;
        }
        SetMotionSpd(motion, move->Bottom);
        if (((s16)(twp->wtimer % 3)) == 0)
    {
            debrisVelocity = hot_shot_boss_actor_points_3;
            collapsePoint = hot_shot_boss_actor_points_4;
            njPushMatrix(&nj_unit_matrix);
            njRotateY((void *)0, twp->ang.y + 0x4000);
            smokeIndex = (s8)(5.0f * (0.000030517578125f * ((f32)rand())));
            switch (smokeIndex)
      {
            case 0:
                debrisPoint = hot_shot_body_joint_state_points_4;
                collapseOffset.x = -20.0f + (5.0f * (0.000030517578125f * ((f32)rand())));
                collapseOffset.y = 6.0f - (10.0f * (0.000030517578125f * ((f32)rand())));
                collapseOffset.z = 4.0f - (2.0f * (0.000030517578125f * ((f32)rand())));
                break;

            case 1:
                debrisPoint = hot_shot_body_joint_state_points_4;
                collapseOffset.x = -5.0f - (10.0f * (0.000030517578125f * ((f32)rand())));
                collapseOffset.y = 15.0f - (10.0f * (0.000030517578125f * ((f32)rand())));
                collapseOffset.z = 15.0f - (10.0f * (0.000030517578125f * ((f32)rand())));
                break;

            case 2:
                debrisPoint = hot_shot_body_joint_state_points_4;
                collapseOffset.x = -5.0f - (10.0f * (0.000030517578125f * ((f32)rand())));
                collapseOffset.y = 15.0f - (10.0f * (0.000030517578125f * ((f32)rand())));
                collapseOffset.z = -5.0f - (10.0f * (0.000030517578125f * ((f32)rand())));
                break;

            case 3:
                debrisPoint = hot_shot_body_joint_state_points_5;
                collapseOffset.x = 3.0f - (1.5f * (0.000030517578125f * ((f32)rand())));
                collapseOffset.y = 10.0f * (0.000030517578125f * ((f32)rand()));
                randomFactor = 0.000030517578125f * ((f32)rand());
                collapseOffset.z = 5.0f + (5.0f * randomFactor);
                break;

            case 4:
                debrisPoint = hot_shot_body_joint_state_points_6;
                collapseOffset.x = 3.0f - (1.5f * (0.000030517578125f * ((f32)rand())));
                collapseOffset.y = 5.0f * (0.000030517578125f * ((f32)rand()));
                randomFactor = 0.000030517578125f * ((f32)rand());
                collapseOffset.z = 5.0f + (5.0f * randomFactor);
                break;

      }

            njTranslateV((void *)0, (NJS_POINT3 *)(&collapseOffset));
            njCalcPoint((void *)0, &collapsePoint, (NJS_POINT3 *)(&collapseOffset));
            njPopMatrix(1);
            njAddVector((NJS_POINT3 *)(&debrisPoint), (NJS_POINT3 *)(&collapseOffset));
            CreateAnimatedEnemyParticle((NJS_POINT3 *)(&debrisPoint), &debrisVelocity, 5.0f);
            __memcpy(collapseOffsets, hot_shot_boss_actor_points_5, sizeof(collapseOffsets));
            collapseParticles.count = 3;
            collapseParticles.angles = twp->ang;
            collapseParticles.position = hot_shot_body_joint_state_points_4;
            EmitGroboAttachmentParticles(&collapseParticles, &collapseOffsets[0]);
        }
        collapseTime = twp->wtimer;
        twp->wtimer = collapseTime - 1;
        if (collapseTime == 0)
    {
            FinishStageRun(0);
            DisablePlayerPadRead(0);
            twp->smode = ((u8)twp->smode) + 1;
        }
        break;

    case 3:
        twp->wtimer += 1;
        finalTarget = hot_shot_boss_actor_points_6;
        finalTarget.y = twp->pos.y;
        if (PlaceGroboAtTarget(tp, &finalTarget) == 1)
    {
            twp->ang.y = 0xA000;
        }
        if (((s32)(twp->wtimer % 5)) == 0)
    {
            __memcpy(finalOffsets, hot_shot_boss_actor_points_7, sizeof(finalOffsets));
            finalParticles.count = 5;
            finalParticles.angles = twp->ang;
            finalParticles.position = twp->pos;
            EmitGroboAttachmentParticles(&finalParticles, &finalOffsets[0]);
        }
        break;

  }

    if (((s32)(twp->flag & 1)) == 0)
  {
        move->Phase.x += 0x420;
        move->Phase.y += 0x500;
        move->Phase.z += 0x600;
        move->Acc.y -= 0.0003f;
        move->Acc.y += 0.05f;
        UpdateHotShotAttachmentOffsets(tp, (void *)0);
    }
    if (((s8)((u8)twp->smode)) < 3)
  {
        if ((sa2GameState.stageFrameCount % 35U) == 0U)
    {
            SE_Call(1, 0, 0, 0);
            SE_SetVoicePitch((void *)0, 1, (s16)(-1536.0f + (4608.0f * (0.000030517578125f * ((f32)rand())))));
            randomFactor = 0.000030517578125f * ((f32)rand());
            soundAmount = (s8)(60.0f + (60.0f * randomFactor));
            SE_SetVoiceVolume((void *)0, 1, soundAmount);
            SE_SetVoicePan(0, 1, (s8)(-32.0f + (64.0f * (0.000030517578125f * ((f32)rand())))));
            if (((s8)((u8)twp->smode)) < 2)
      {
                SetPlayerRumble(0, 1, 0x19, 1);
            }
        }
    }
    SetHotShotCameraTarget(tp);
    ReturnJointToRest(boss->effect[0]);
    ReturnJointToRest(boss->effect[1]);
}

const NJS_POINT3 hot_shot_boss_actor_points_8 = {
ASSET_hot_shot_boss_actor_points_8
};
const NJS_POINT3 hot_shot_boss_actor_points_9 = {
ASSET_hot_shot_boss_actor_points_9
};
const NJS_POINT3 hot_shot_boss_actor_points_10[3] = {
ASSET_hot_shot_boss_actor_points_10
};
const HotshotParticleConfig hot_shot_boss_actor_hotshot_particle_config_records_4 = {
ASSET_hot_shot_boss_actor_hotshot_particle_config_records_4
};
/** Guide the defeated boss through its final descent and trigger the impact sequence on landing. */
void UpdateHotShotFinalDescent(task *tp)
{
    taskwk *twp = tp->twp;
    MOVE_WORK *move = (MOVE_WORK *)tp->mwp;
    HotshotCommon *common = (HotshotCommon *)tp->awp;
    HotshotWork *boss = common->work;
    CCL_INFO *collision;
    f32 descentHeight;
    u16 timer;
    NJS_POINT3 finalTarget;
    s8 state;
    NJS_POINT3 velocity;
    NJS_POINT3 point;
    HotshotParticlePlacement particles;
    NJS_POINT3 offsets[3];
    s16 debrisPhase;
    u32 frame;
    s8 soundAmount;
    f32 randomFactor;
    f32 footHeight;
    MOVE_WORK *landingMove;
    HotshotParticleConfig landingBurst;
    NJS_POINT3 landingPoint;

    state = twp->smode;
    switch (state)
    {
    case 0:
        move->Velo.x = 0.0f;
        move->Velo.y = 0.0f;
        move->Velo.z = 0.0f;
        move->Acc.x = 0.0f;
        move->Acc.y = 0.0f;
        move->Acc.z = 0.0f;
        twp->flag &= 0xFFFFFBFF;
        collision = CCL_GetInfo(tp, 0);
        collision->a = 30.0f;
        FreeTaskC(tp);
        twp->smode = (u8)twp->smode + 1;
        twp->wtimer = 0xF0;
        // Fall through.

    case 1:
        if (!(twp->flag & 0x400))
            {
            twp->ang.x = AdjustAngle(twp->ang.x, 0, 0x100);
            if (twp->ang.x == 0)
                {
                twp->flag |= 0x400;
            }
        }
        twp->ang.z = AdjustAngle(twp->ang.z, 0, 0x100);
        if ((f32)twp->wtimer < 210.0f)
            {
            move->Acc.y -= 0.0125f;
        }
        descentHeight = hot_shot_body_joint_state_points_4.y;
        if (descentHeight < 20.0f)
            {
            twp->ang.x = AdjustAngle(twp->ang.x, -0x1000, 0x80);
        }
        if ((f32)twp->wtimer < 30.0f)
            {
            move->Phase.x = AdjustAngle(move->Phase.x, 0, 0x80);
            move->Phase.y = AdjustAngle(move->Phase.y, 0, 0x80);
            move->Phase.z = AdjustAngle(move->Phase.z, 0, 0x80);
        }
            else
            {
            move->Phase.x += 0x420;
            move->Phase.y += 0x500;
            move->Phase.z += 0x600;
        }
        timer = twp->wtimer;
        twp->wtimer = timer - 1;
        if (timer == 0)
            {
            FinishStageRun(0);
            DisablePlayerPadRead(0);
            twp->smode = (u8)twp->smode + 1;
        }
        break;

    case 2:
        twp->wtimer += 1;
        finalTarget = hot_shot_boss_actor_points_8;
        finalTarget.y = twp->pos.y;
        if (PlaceGroboAtTarget(tp, &finalTarget) == 1)
            {
            twp->ang.y = 0xA000;
        }
        break;

    }

    debrisPhase = (s16)(twp->wtimer % 5);
    if (debrisPhase == 0)
    {
        if (twp->smode != 2)
        {
            velocity = hot_shot_boss_actor_points_9;
            point = hot_shot_body_joint_state_points_4;
            point.x += 10.0f - (20.0f * (0.000030517578125f * ((f32)rand())));
            point.y += 10.0f - (20.0f * (0.000030517578125f * ((f32)rand())));
            point.z += 10.0f - (20.0f * (0.000030517578125f * ((f32)rand())));
            CreateAnimatedEnemyParticle(&point, &velocity, 5.0f);
        }
        __memcpy(offsets, hot_shot_boss_actor_points_10, sizeof(offsets));
        particles.count = 3;
        particles.angles = twp->ang;
        particles.position = hot_shot_body_joint_state_points_4;
        EmitGroboAttachmentParticles(&particles, offsets);
    }
    move->Acc.y += 0.05f;
    SetHotShotCameraTarget(tp);
    if (twp->smode < 2)
    {
        frame = sa2GameState.stageFrameCount;
        if ((frame % 35U) == 0U)
        {
            SE_Call(1, 0, 0, 0);
            SE_SetVoicePitch(NULL, 1, (s16)(-1536.0f + (4608.0f * (0.000030517578125f * ((f32)rand())))));
            randomFactor = 0.000030517578125f * ((f32)rand());
            soundAmount = (s8)(60.0f + (60.0f * randomFactor));
            SE_SetVoiceVolume(NULL, 1, soundAmount);
            SE_SetVoicePan(NULL, 1, (s8)(-32.0f + (64.0f * (0.000030517578125f * ((f32)rand())))));
            if (!(twp->flag & 1))
            {
                SetPlayerRumble(0, 1, 0x19, 1);
            }
        }
    }
    ReturnJointToRest(boss->effect[0]);
    ReturnJointToRest(boss->effect[1]);
    footHeight = hot_shot_body_joint_state_points_4.y;
    if (footHeight < 11.5f)
    {
        landingMove = (MOVE_WORK *)tp->mwp;
        if (landingMove->Velo.y < 0.0f)
        {
            twp->pos.y = 11.5f + (twp->pos.y - footHeight);
            landingMove->Velo.y = 0.0f;
        }
        if (!(twp->flag & 1))
        {
            landingBurst = hot_shot_boss_actor_hotshot_particle_config_records_4;
            landingPoint = twp->pos;
            landingPoint.y = 0.0f;
            EmitGroboParticleRing(&landingPoint, &landingBurst);
            twp->flag |= 1;
            ShakeGroboCameraAtPoint(&twp->pos, 0);
            SE_CallTimed(0xF, tp, 1, 0, 0x78);
            SE_SetVoiceVolume(tp, 0xF, 0x78);
            SetPlayerRumble(0, 4, 0x2D, 2);
        }
    }
}
/** Track the player with a child task and drop bombs at its position before returning to beam passes. */
void UpdateHotShotAttachmentAttack(task *tp)
{
    CCL_INFO *targetCollision;
    CCL_INFO *restoreCollision;
    anywk *taskData;
    HotshotCommon *common;
    MOVE_WORK *move;
    HotshotWork *boss;
    s8 remainingBombs;
    taskwk *twp;
    u16 followTimer;
    u16 resetTimer;
    s8 state;
    twp = tp->twp;
    taskData = tp->awp;
    common = (HotshotCommon *)taskData;
    move = (MOVE_WORK *)tp->mwp;
    boss = ((const HotshotCommon *)taskData)->work;
    state = twp->smode;
    switch (state)
    {
    case 0:
        if (common->health > 1.0f)
            {
            common->opaqueByteBeforeMove2 = 1;
        }
            else
            {
            common->opaqueByteBeforeMove2 = 3;
        }
        twp->wtimer = 0x12C;
        boss->target38 = CreateGroboFollower(tp, &playertwp[0]->pos, 2.0f);
        boss->task50 = GroboAttachmentCreate(tp, &hot_shot_body_joint_state_points_12, &twp->ang);
        SetGroboWideCameraFollow(tp, 0);
        targetCollision = twp->cwp->info;
        targetCollision[7].attr = (s32)(targetCollision[7].attr & 0xFFFFFFEF);
        twp->smode = (u8)twp->smode + 1;
        // Fall through.

    case 1:
        move->AimPos = boss->target38->twp->pos;
        MOV_TurnToAimPos(tp, 0x200);
        TrackJointTarget(tp, boss->effect[1], &boss->target38->twp->pos, 150.0f);
        twp->ang.x = AdjustAngle(twp->ang.x, 0, 0x80);
        twp->ang.z = AdjustAngle(twp->ang.z, 0, 0x80);
        followTimer = twp->wtimer - 1;
        twp->wtimer = followTimer;
        if (followTimer == 0)
            {
            twp->smode = (u8)twp->smode + 1;
        }
        break;

    case 2:
        GroboAttachmentDropBomb(boss->task50, &boss->target38->twp->pos, GetGroboTargetMotionState(boss->target38));
        twp->smode = (u8)twp->smode + 1;
        break;

    case 3:
        remainingBombs = --common->opaqueByteBeforeMove2;
        if (remainingBombs == 0)
            {
            twp->wtimer = 0x3C;
            twp->smode = (u8)twp->smode + 1;
        }
            else
            {
            GroboAttachmentLaunchBeam(boss->task50);
            twp->wtimer = 0x12C;
            twp->smode = 1;
        }
        break;

    case 4:
        ReturnJointToRest(boss->effect[1]);
        DisableGroboTargetMotionIfIdle(boss->target38);
        resetTimer = twp->wtimer - 1;
        twp->wtimer = resetTimer;
        if (resetTimer == 0)
            {
            if (common->health > 1.0f)
                {
                common->passCount = 2;
            }
                else
                {
                common->passCount = 1;
            }
            SetGroboCloseCameraFollow(0);
            twp->flag &= 0xFFFFFDFF;
            twp->mode = 3;
            twp->smode = 0;
            twp->btimer = 0;
            twp->wtimer = 0;
            if (boss->task50 != NULL)
                {
                FreeTask(boss->task50);
                boss->task50 = NULL;
            }
            if (boss->target38 != NULL)
                {
                FreeTask(boss->target38);
                boss->target38 = NULL;
            }
            RestoreJoint(boss->effect[1]);
            restoreCollision = twp->cwp->info;
            restoreCollision[7].attr = (s32)(restoreCollision[7].attr | 0x10);
        }
        break;

    }

    move->Acc.y += 0.05f;
    UpdateHotShotAttachmentOffsets(tp, (void *)0);
    move->Phase.x += 0x210;
    move->Phase.y += 0x250;
    move->Phase.z += 0x300;
}
/** Recover from an airborne hit and restore the interrupted attachment phase when required. */
void UpdateHotShotImpactRecovery(task *tp)
{
    CCL_INFO *shape;
    HotshotCommon *common;
    MOVE_WORK *move;
    MOTION_CTRL *motion;
    HotshotWork *boss;
    f32 reboundSpeed;
    f32 landingUpper;
    f32 landingLower;
    f32 verticalSpeed;
    f32 heightError;
    taskwk *twp;
    task *child;
    u16 timer;
    u8 submode;
    twp = tp->twp;
    common = (HotshotCommon *)tp->awp;
    move = (MOVE_WORK *)tp->mwp;
    motion = common->motion;
    boss = common->work;
    submode = (u8)twp->smode;
    switch ((s8)submode)
  {
    case 0: {
        NJS_POINT3 rebound;

        if (0.0f == move->Velo.x)
    {
            if (twp->pos.x > 0.0f)
      {
                twp->flag &= 0xFFFFF7FF;
            }
      else
      {
                twp->flag |= 0x800;
            }
        }
    else
      if (move->Velo.x > 0.0f)
    {
            twp->flag |= 0x800;
        }
    else
    {
            twp->flag &= 0xFFFFF7FF;
        }
        rebound = move->Velo;
        reboundSpeed = njScalor(&rebound);
        if (reboundSpeed > 1.0f)
    {
            njUnitVector(&rebound);
        }
        if (reboundSpeed > 0.01f)
    {
            move->Velo.x = -rebound.x;
            move->Velo.y = -0.03f;
            move->Velo.z = -rebound.z;
        }
    else
    {
            move->Velo.x = 0.0f;
            move->Velo.y = -0.03f;
            move->Velo.z = 0.0f;
        }
        if (((s32)motion->curr_num) != 3)
    {
            SetMotionLink(motion, 0x10);
        }
        if ((child = boss->target38) != NULL)
    {
            FreeTask(child);
            boss->target38 = (void *)0;
        }
        if ((child = boss->task48) != NULL)
    {
            FreeTask(child);
            boss->task48 = (void *)0;
        }
        if ((child = boss->task50) != NULL)
    {
            FreeTask(child);
            boss->task50 = (void *)0;
        }
        SE_Call(0, 0, 0, 0);
        SE_SetVoiceVolume((void *)0, 0, 0x78);
        twp->wtimer = 0x78;
        twp->flag |= 4;
        SetPlayerRumble(0, 1, 0x19, 1);
        twp->smode = ((u8)twp->smode) + 1;
        break;
    }

    case 1: {
        NJS_POINT3 exhaustScale;

        move->Phase.x += 0x420;
        move->Phase.y += 0x500;
        move->Phase.z += 0x600;
        move->Velo.x *= 0.98f;
        move->Velo.y *= 0.98f;
        move->Velo.z *= 0.98f;
        exhaustScale.x = exhaustScale.y = exhaustScale.z = 0.5f;
        UpdateHotShotAttachmentOffsets(tp, &exhaustScale);
        if (move->Velo.y < 0.005f)
    {
            move->Velo.y = 0.0f;
        }
        twp->ang.x = AdjustAngle(twp->ang.x, 0, 0x80);
        twp->ang.z = AdjustAngle(twp->ang.z, 0, 0x80);
        ReturnJointToRest(boss->effect[0]);
        ReturnJointToRest(boss->effect[1]);
        timer = twp->wtimer;
        twp->wtimer = timer - 1;
        if (timer == 0)
    {
            move->Velo.x = 0.0f;
            move->Velo.y = 0.0f;
            move->Velo.z = 0.0f;
            move->Acc.y = 0.5f;
            if (((s32)motion->curr_num) != 3)
      {
                SetMotionLink(motion, 0x10);
            }
            twp->smode = ((u8)twp->smode) + 1;
        }
        break;
    }

    case 2:
        move->Phase.x += 0x300;
        move->Phase.y += 0x370;
        move->Phase.z += 0x400;
        UpdateHotShotAttachmentOffsets(tp, (void *)0);
        heightError = twp->pos.y - 10.0f;
        move->Velo.y *= 0.8f;
        if (heightError > 3.0f)
    {
            heightError = 3.0f;
        }
    else
      if (heightError < -3.0f)
    {
            heightError = -3.0f;
        }
        move->Acc.y -= 0.02f * heightError;
        if (((landingLower = -0.05f) < heightError) &&
          (heightError < (landingUpper = 0.05f)) &&
            (landingLower < (verticalSpeed = move->Velo.y)) &&
          (verticalSpeed < landingUpper))
      {
            twp->pos.y = 10.0f;
            move->Velo.y = 0.0f;
            move->Acc.y = 0.0f;
            if (((s32)(twp->flag & 0x800)) != 0)
        {
                move->AimPos.x = 250.0f;
            }
        else
        {
                move->AimPos.x = -250.0f;
            }
            move->AimPos.z = 0.0f;
            ResetHotShotHitCollision(tp);
            shape = twp->cwp->info;
            shape[7].attr = (s32)(shape[7].attr | 0x10);
            twp->smode = ((u8)twp->smode) + 1;
        }
        break;

    case 3:
        move->Acc.x += 0.11f * njSin(twp->ang.y);
        move->Acc.z += 0.11f * njCos(twp->ang.y);
        move->Velo.x *= 0.965f;
        move->Velo.z *= 0.965f;
        SteerHotShotToAim(tp, 0.072f);
        UpdateHotShotAttachmentOffsets(tp, (void *)0);
        if (fabsf(twp->pos.x) > 200.0f)
    {
            twp->flag &= 0xFFFFFFFB;
            move->AimPos.x = playertwp[0]->pos.x;
            move->AimPos.z = 0.0f;
            twp->smode = ((u8)twp->smode) + 1;
        }
        break;

    case 4:
        move->Acc.x += 0.11f * njSin(twp->ang.y);
        move->Acc.z += 0.11f * njCos(twp->ang.y);
        move->Velo.x *= 0.94f;
        move->Velo.z *= 0.94f;
        UpdateHotShotAttachmentOffsets(tp, (void *)0);
        SteerHotShotToAim(tp, 0.072f);
        if (twp->pos.x > 0.0f)
    {
            if (move->Velo.x < 0.0f)
      {
                twp->smode = ((u8)twp->smode) + 1;
            }
        }
    else
      if (move->Velo.x > 0.0f)
    {
            twp->smode = ((u8)twp->smode) + 1;
        }
        break;

    case 5:
        move->Acc.x += 0.11f * njSin(twp->ang.y);
        move->Acc.z += 0.11f * njCos(twp->ang.y);
        move->Velo.x *= 0.94f;
        move->Velo.z *= 0.94f;
        UpdateHotShotAttachmentOffsets(tp, (void *)0);
        SteerHotShotToAim(tp, 0.072f);
        if (fabsf(twp->pos.x) < 280.0f)
    {
            move->AimPos.x = 0.0f;
            move->AimPos.z = 0.0f;
            twp->flag &= 0xFFFFFBFF;
            twp->smode = ((u8)twp->smode) + 1;
        }
        break;

    case 6:
        move->Acc.x += 0.11f * njSin(twp->ang.y);
        move->Acc.z += 0.11f * njCos(twp->ang.y);
        move->Velo.x *= 0.93f;
        move->Velo.z *= 0.93f;
        UpdateHotShotAttachmentOffsets(tp, (void *)0);
        SteerHotShotToAim(tp, 0.072f);
        if (fabsf(twp->pos.x) < 250.0f)
    {
            twp->smode = ((u8)twp->smode) + 1;
        }
        break;

    case 7:
        move->Acc.x += 0.07f * njSin(twp->ang.y);
        move->Acc.z += 0.07f * njCos(twp->ang.y);
        move->Velo.x *= 0.96f;
        move->Velo.z *= 0.96f;
        move->Phase.x += 0x210;
        move->Phase.y += 0x250;
        move->Phase.z += 0x300;
        UpdateHotShotAttachmentOffsets(tp, (void *)0);
        SteerHotShotToAim(tp, 0.068f);
        if (fabsf(twp->pos.x) < 170.0f)
    {
            move->Acc.x = 0.0f;
            move->Acc.z = 0.0f;
            move->AimAng.y = MOV_CalcPlayerAngle(tp, 0);
            twp->flag &= 0xFFFFFBFF;
            move->AimAng.x = twp->ang.x - 0x400;
            twp->smode = ((u8)twp->smode) + 1;
        }
        break;

    case 8:
        move->Phase.x += 0x210;
        move->Phase.y += 0x250;
        move->Phase.z += 0x300;
        if (fabsf(move->Velo.x) < 0.005f)
    {
            move->Velo.x = 0.0f;
        }
    else
    {
            move->Velo.x *= 0.5f;
        }
        if (fabsf(move->Velo.z) < 0.005f)
    {
            move->Velo.z = 0.0f;
        }
    else
    {
            move->Velo.z *= 0.5f;
        }
        if (((s32)(twp->flag & 0x400)) == 0)
    {
            twp->ang.x = AdjustAngle(twp->ang.x, move->AimAng.x, 0xE0);
            if (SubAngle(twp->ang.x, move->AimAng.x) == 0)
      {
                move->AimAng.x = 0;
                twp->flag |= 0x400;
            }
        }
    else
    {
            twp->ang.x = AdjustAngle(twp->ang.x, move->AimAng.x, 0xE0);
            if (SubAngle(twp->ang.x, move->AimAng.x) == 0)
      {
                if (common->health > 1.0f)
        {
                    common->opaqueByteBeforeMove2 = 1;
                }
        else
        {
                    common->opaqueByteBeforeMove2 = 3;
                }
                SetGroboWideCameraFollow(tp, 0xC);
                twp->mode = 9;
                twp->smode = 0;
                twp->btimer = 0;
                twp->wtimer = 0;
            }
        }
        UpdateHotShotAttachmentOffsets(tp, (void *)0);
        break;

  }

    move->Acc.y += 0.05f;
    SetHotShotCameraTarget(tp);
    ReturnJointToRest(boss->effect[0]);
    ReturnJointToRest(boss->effect[1]);
}

s32 hot_shot_boss_actor_signed_words =
ASSET_hot_shot_boss_actor_signed_words
;

const Angle3 hot_shot_boss_actor_angles_3 = {0, 0, 0};
const Angle3 hot_shot_boss_actor_angles_4 = {0, 0, 0};

f32 sqrtf(f32 value);
/** Advance the encounter and select the hit reaction from the boss's health and current phase. */
void BossHotShotExec(task *tp)
{
    MOVE_WORK *move_2;
    f32 fallingVolume;
    f32 velX;
    f32 velZ;
    f32 volume;
    f32 value;
    f32 speed;
    f32 distance;
    s32 enginePitch;
    s32 dopplerPitch;
    s16 passVolume;
    s16 engineVolume;
    taskwk *twp;
    HotshotCommon *common;
    MOVE_WORK *move;
    MOTION_CTRL *motionInput;
    MOTION_CTRL *motion;
    HotshotWork *boss;
    s16 volumeFloor;
    s16 volumeCeiling;
    u8 soundMode;
    u8 pitchMode;
    u8 passMode;
    twp = tp->twp;
    common = (HotshotCommon *)tp->awp;
    move = (MOVE_WORK *)tp->mwp;
    motion = (motionInput = common->motion);
    boss = common->work;
    if (((s8)((u8)sa2GameState.timeStopMask)) == 0)
  {
        if (((s8)sa2GameState.stopped39) != 0)
    {
            MOTION_CTRL *queuedMotion = motionInput;
            MotionControl(queuedMotion);
            return;
        }
        if ((((s32)(twp->flag & 1)) == 0) && (((s8)((u8)twp->mode)) != 0xF))
    {
            speed = njScalor(&move->Velo);
            distance = PointDistance(&twp->pos, &playertwp[0]->pos);
            fallingVolume = 15.0f - (20.0f * speed);
            engineVolume = fallingVolume;
            volumeFloor = (s16)fallingVolume;
            if (volumeFloor < -0x28)
      {
                engineVolume = -0x28;
            }
            SE_CallV2_Timer(4, tp, 1, engineVolume, 5, &twp->pos);
            enginePitch = ((s32)(1536.0f * speed)) - 0x1000;
            if (enginePitch > 0x1000)
      {
                enginePitch = 0x1000;
            }
            SE_SetVoicePitch(tp, 4, enginePitch);
            velX = move->Velo.x;
            value = velX * velX;
            velZ = move->Velo.z;
            volume = sqrtf(value + (velZ * velZ));
            value = -127.0f;
            volume = value + (60.0f * volume);
            passVolume = volume;
            volumeCeiling = (s16)volume;
            if (volumeCeiling > 0x78)
      {
                passVolume = 0x78;
            }
            if (((s16)passVolume) > (-0x64))
      {
                SE_CallV2_Timer(6, tp, 1, passVolume, 5, &twp->pos);
                fallingVolume = 0.0f;
                if (fallingVolume != (value = boss->playerDistance))
        {
                    dopplerPitch = (s32)(((f32)hot_shot_boss_actor_signed_words) * (value - distance));
                    if (dopplerPitch > 0x2000)
          {
                        dopplerPitch = 0x2000;
                    }
          else
            if (dopplerPitch < (-0x2000))
          {
                        dopplerPitch = -0x2000;
                    }
                    SE_SetVoicePitch(tp, 6, dopplerPitch);
                }
                SE_UpdatePositionForPan(6, tp, (void *)0);
            }
            boss->playerDistance = distance;
        }
    else
    {
            boss->playerDistance = 0.0f;
        }
        soundMode = (u8)twp->mode;
        switch ((s8)soundMode)
    {
        case 1:
            StartHotShotEncounter(tp);
            break;

        case 2:
            UpdateHotShotTakeoff(tp);
            break;

        case 3:
            UpdateHotShotBeamPass(tp);
            break;

        case 4:
            TurnHotShotForNextPass(tp);
            break;

        case 5:
            PositionHotShotForMissileAttack(tp);
            break;

        case 6:
            HoldHotShotMissileAim(tp);
            break;

        case 8:
            FireHotShotMissile(tp);
            break;

        case 9:
            UpdateHotShotAttachmentAttack(tp);
            break;

        case 10:
            UpdateHotShotHitReaction(tp);
            break;

        case 12:
            UpdateHotShotCollapse(tp);
            break;

        case 14:
            UpdateHotShotImpactRecovery(tp);
            break;

        case 15:
            UpdateHotShotFinalDescent(tp);
            break;

    }

        MotionControl(motion);
        if (((s8)sa2GameState.controllerAndMenuBytes[5]) == 0)
    {
            MOV_Control(tp);
        }
        if ((((s8)((u8)twp->mode)) != 0xF) && (twp->pos.y < 0.0f))
    {
            move_2 = (MOVE_WORK *)tp->mwp;
            if (move_2->Velo.y < 0.0f)
      {
                twp->pos.y = 0.0f;
                move_2->Velo.y = 0.0f;
            }
        }
        pitchMode = (u8)twp->mode;
        if (((((s8)pitchMode) == 0xC) || (((s8)pitchMode) == 0xF)) || (((s8)pitchMode) == 0))
    {
            RegisterHotShotCollision(tp);
            return;
        }
        if (1.0f == common->health)
    {
            SE_CallSceneLoopTimed(0x13, tp, 1, 0, 0x69);
        }
        UpdateHotShotAttachmentPose(tp);
        if ((CCL_HasDamageFlag(boss->task4C) != 0) && (((s32)(twp->flag & 4)) == 0))
    {
            NJS_POINT3 damageVelocity;
            Angle3 damageAngle;

            damageAngle = hot_shot_boss_actor_angles_3;
            if (((s32)(twp->flag & 1)) != 0)
      {
                damageVelocity.x = -2.5f;
                damageVelocity.y = 1.8f;
                damageVelocity.z = 0.0f;
            }
      else
      {
                damageVelocity.x = -5.5f;
                damageVelocity.y = 3.0f;
                damageVelocity.z = 0.0f;
            }
            damageAngle.y = twp->ang.y + 0x8000;
            SetPlayerLaunchVelocityAndRotation(0, (NJS_POINT3 *)(&damageVelocity), &damageAngle, 0x3C);
            passMode = (u8)twp->mode;
            if ((((s8)passMode) != 0xA) && (((s8)passMode) != 0xC))
      {
                common->health -= 1.0f;
                ResetChildEffect(tp);
                DisableChildCollision(boss->task4C);
                if (common->health > 0.0f)
        {
                    if (((s32)(twp->flag & 1)) != 0)
          {
                        twp->mode = 0xA;
                        twp->smode = 0;
                        twp->btimer = 0;
                        twp->wtimer = 0;
                    }
          else
          {
                        if (((s8)((u8)twp->mode)) == 9)
            {
                            SetGroboCloseCameraFollow(0);
                        }
                        twp->mode = 0xE;
                        twp->smode = 0;
                        twp->btimer = 0;
                        twp->wtimer = 0;
                    }
                }
        else
        {
                    twp->flag &= 0xFFFFFFFB;
                    if (twp->pos.y < 5.0f)
          {
                        twp->mode = 0xC;
                        twp->smode = 0;
                        twp->btimer = 0;
                        twp->wtimer = 0;
                    }
          else
          {
                        twp->mode = 0xF;
                        twp->smode = 0;
                        twp->btimer = 0;
                        twp->wtimer = 0;
                    }
                }
            }
        }
    else
      if (((CCL_IsHitPlayer(tp) != ((void *)0)) && (((s32)(playertwp[0]->flag & 0x100)) == 0)) && (((s32)(twp->flag & 4)) == 0))
    {
            NJS_POINT3 contactVelocity;
            Angle3 contactAngle;

            contactAngle = hot_shot_boss_actor_angles_4;
            contactVelocity.x = -1.0f;
            contactVelocity.y = 1.0f;
            contactVelocity.z = 0.0f;
            contactAngle.y = playertwp[0]->ang.y + 0x8000;
            SetPlayerLaunchVelocityAndRotation(0, &contactVelocity, &contactAngle, 0x3C);
        }
        if (((s32)(twp->flag & 4)) != 0)
    {
            AdvanceGroboTimer(&twp->btimer, 0xAU);
        }
        RegisterHotShotCollision(tp);
    }
}


void HotShotModelPointCallback(const GJS_OBJECT *object)
{
    NJS_POINT3 point;
    NJS_POINT3 origin = hot_shot_boss_actor_points_11;
  u8 pad[12]; // stack padding
    HotshotPositionNormal *vertices;
    if (object == (&hot_shot_ninja_resources_geometry_object_1))
  {
        vertices = hot_shot_grobo_body_vertex_chunks_hotshot_vertex_chunk4_records_1.vertex;
        njCalcPoint((void *)0, &vertices[0].position, &point);
        njCalcPoint(&hot_shot_body_joint_state_matrix_1, &point, &hot_shot_body_joint_state_points_1[0]);
        njCalcPoint((void *)0, &vertices[1].position, &point);
        njCalcPoint(&hot_shot_body_joint_state_matrix_1, &point, &hot_shot_body_joint_state_points_1[1]);
        njCalcPoint((void *)0, &vertices[2].position, &point);
        njCalcPoint(&hot_shot_body_joint_state_matrix_1, &point, &hot_shot_body_joint_state_points_1[2]);
        njCalcPoint((void *)0, &vertices[3].position, &point);
        njCalcPoint(&hot_shot_body_joint_state_matrix_1, &point, &hot_shot_body_joint_state_points_1[3]);
        vertices = hot_shot_grobo_body_vertex_chunks_hotshot_vertex_chunk4_records_2.vertex;
        njCalcPoint((void *)0, &vertices[0].position, &point);
        njCalcPoint(&hot_shot_body_joint_state_matrix_1, &point, &hot_shot_body_joint_state_points_2[0]);
        njCalcPoint((void *)0, &vertices[1].position, &point);
        njCalcPoint(&hot_shot_body_joint_state_matrix_1, &point, &hot_shot_body_joint_state_points_2[1]);
        njCalcPoint((void *)0, &vertices[2].position, &point);
        njCalcPoint(&hot_shot_body_joint_state_matrix_1, &point, &hot_shot_body_joint_state_points_2[2]);
        njCalcPoint((void *)0, &vertices[3].position, &point);
        njCalcPoint(&hot_shot_body_joint_state_matrix_1, &point, &hot_shot_body_joint_state_points_2[3]);
        vertices = hot_shot_grobo_body_vertex_chunks_hotshot_vertex_chunk3_records.vertex;
        njCalcPoint((void *)0, &vertices[0].position, &point);
        njCalcPoint(&hot_shot_body_joint_state_matrix_1, &point, &hot_shot_body_joint_state_points_3[0]);
        njCalcPoint((void *)0, &vertices[1].position, &point);
        njCalcPoint(&hot_shot_body_joint_state_matrix_1, &point, &hot_shot_body_joint_state_points_3[1]);
        njCalcPoint((void *)0, &vertices[2].position, &point);
        njCalcPoint(&hot_shot_body_joint_state_matrix_1, &point, &hot_shot_body_joint_state_points_3[2]);
        njCalcPoint((void *)0, &origin, &point);
        njCalcPoint(&hot_shot_body_joint_state_matrix_1, &point, &hot_shot_body_joint_state_points_4);
        njCalcPoint(&hot_shot_body_joint_state_matrix_2, &point, &hot_shot_body_joint_state_points_8);
    }
    if (object == (&hot_shot_ginja_scene_models_geometry_object_5))
  {
        njCalcPoint((void *)0, &origin, &point);
        njCalcPoint(&hot_shot_body_joint_state_matrix_2, &point, &hot_shot_body_joint_state_points_10);
        njCalcPoint(&hot_shot_body_joint_state_matrix_1, &point, &hot_shot_body_joint_state_points_6);
    }
    if (object == (&hot_shot_ginja_scene_models_geometry_object_12))
  {
        njCalcPoint((void *)0, &origin, &point);
        njCalcPoint(&hot_shot_body_joint_state_matrix_1, &point, &hot_shot_body_joint_state_points_5);
        njCalcPoint(&hot_shot_body_joint_state_matrix_2, &point, &hot_shot_body_joint_state_points_9);
    }
    if (object == (&hot_shot_ginja_scene_models_geometry_object_18))
  {
        njCalcPoint((void *)0, &origin, &point);
        njCalcPoint(&hot_shot_body_joint_state_matrix_1, &point, &hot_shot_body_joint_state_points_7);
    }
    if (object == (&hot_shot_ginja_scene_models_geometry_object_17))
  {
        njCalcPoint((void *)0, &origin, &point);
        njCalcPoint(&hot_shot_body_joint_state_matrix_1, &point, &hot_shot_body_joint_state_points_11);
    }
    if (object == (&hot_shot_ginja_scene_models_geometry_object_1))
  {
        njCalcPoint((void *)0, &origin, &point);
        njCalcPoint(&hot_shot_body_joint_state_matrix_1, &point, &hot_shot_body_joint_state_points_12);
    }
}

void InstallHotShotModelPointCallback(task *tp)
{
  u8 pad[16]; // stack padding
    njGetMatrix(&hot_shot_body_joint_state_matrix_1);
    njInvertMatrix(&hot_shot_body_joint_state_matrix_1);
    gjSetMotionObjectCallback(HotShotModelPointCallback);
}

void HotShotDisplay(task *tp)
{
    GJS_OBJECT *root;
    taskwk *twp;
    MOVE_WORK *move;
    HotshotCommon *common;
    MOTION_CTRL *motion;
    s32 flashFlag;
    f32 opacity;
    twp = tp->twp;
    move = (MOVE_WORK *)tp->mwp;
    common = (HotshotCommon *)tp->awp;
    motion = common->motion;
    njSetTexture(&GroboTextures);
    njPushMatrixEx();
    InstallHotShotModelPointCallback(tp);
    root = &hot_shot_ninja_resources_geometry_object_1;
    root->evalflags |= 8;
    njTranslateV((void *)0, &twp->pos);
    njRotateY((void *)0, twp->ang.y);
    if (((s32)(twp->flag & 1)) == 0)
  {
        njTranslate((void *)0, 0.0f, 35.0f + (0.9f * njSin(move->Phase.y)), 0.0f);
        njRotateZ((void *)0, twp->ang.z + ((s32)(182.04445f * (1.5f * njSin(move->Phase.z)))));
        njRotateX((void *)0, twp->ang.x + ((s32)(182.04445f * (0.8f * njSin(move->Phase.x)))));
    }
  else
  {
        njTranslate((void *)0, 0.0f, 35.0f, 0.0f);
        njRotateZ((void *)0, twp->ang.z);
        njRotateX((void *)0, twp->ang.x);
    }
    njTranslate((void *)0, 0.0f, hotShotBodyRenderOffsetY, 0.0f);
    njGetMatrix(&hot_shot_body_joint_state_matrix_2);
    njInvertMatrix(&hot_shot_body_joint_state_matrix_2);
    njRotateY((void *)0, 0x4000);
    flashFlag = twp->flag & 4;
    if (flashFlag)
  {
        if (((u8)twp->btimer) < 5U)
    {
            opacity = 1.0f;
            SaveConstantAttr();
            SaveControl3D();
            OnControl3D(0x820U);
            SetConstantAttrBits(0U, 0x800U);
            constant_material_set(0.0f, opacity, 0.0f, 0.0f);
        }
        if (((u8)twp->btimer) < 5U)
    {
            ApplyIndexedLight(4);
        }
    }
  else
  {
        ApplyIndexedLight(8);
    }
    OnControl3D(0x2400U);
    DrawGinjaMotionControl(&hot_shot_ninja_resources_geometry_object_2, motion);
    OffControl3D(0x2400U);
    gjSetMotionObjectCallback((void *)0);
    root->evalflags &= 0xFFFFFFF7;
    root->evalflags |= 0x10;
    DrawGinjaMotionControl(&hot_shot_ninja_resources_geometry_object_2, motion);
    root->evalflags &= 0xFFFFFFEF;
    flashFlag = twp->flag & 4;
    if (flashFlag)
  {
        if (((u8)twp->btimer) < 5U)
    {
            constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
            LoadConstantAttr();
            LoadControl3D();
        }
        if (((u8)twp->btimer) < 5U)
    {
            ApplyIndexedLight((s32)((s8)defaultObjectLightIndex));
        }
    }
    njPopMatrixEx();
}

void BeginHotShotShadowTexture(u32 size, const NJS_POINT3 *position, Mtx textureMatrix)
{
    BossTextureCameraGC camera;
    Mtx44 projection;
    Vec firstTarget;
    Vec firstUp;
    Vec secondTarget;
    Vec secondUp;
    Mtx light;
    GXInvalidateTexAll();
    GXSetViewport(0.0f, 0.0f, (f32)size, (f32)size, 0.0f, 1.0f);
    GXSetScissor(0, 0, size, size);
    njPushMatrixEx();
    gjSetCurrentMatrixIdentity();
    __memcpy(&camera, &camera_system_work[0].njcam, sizeof(camera));
    camera.position.x = position->x;
    camera.position.y = position->y + hotShotShadowCameraHeight;
    camera.position.z = position->z;
    camera.direction.x = 0.0f;
    camera.direction.y = hot_shot_camera_position_offsets_direction_y;
    camera.direction.z = 0.0f;
    camera.roll = 0;
    __memcpy(&firstUp, &hot_shot_boss_actor_points_12, sizeof(firstUp));
    firstTarget.x = camera.position.x + camera.direction.x;
    firstTarget.y = camera.position.y + camera.direction.y;
    firstTarget.z = camera.position.z + camera.direction.z;
    C_MTXLookAt(_nj_current_matrix_ptr_->m, &camera.position, &firstUp, &firstTarget);
    camera.roll = 0;
    __memcpy(&secondUp, &hot_shot_boss_actor_points_13, sizeof(secondUp));
    secondTarget.x = camera.position.x + camera.direction.x;
    secondTarget.y = camera.position.y + camera.direction.y;
    secondTarget.z = camera.position.z + camera.direction.z;
    C_MTXLookAt(_nj_current_matrix_ptr_->m, &camera.position, &secondUp, &secondTarget);
    C_MTXFrustum(projection, 1.0f, -1.0f, -1.0f, 1.0f, hotShotShadowProjectionNear, hotShotShadowProjectionFar);
    GXSetProjection(projection, GX_PERSPECTIVE);
    C_MTXLightFrustum(light, -1.0f, 1.0f, -1.0f, 1.0f, hotShotShadowLightProjectionNear, 0.5f, 0.5f, 0.5f, 0.5f);
    C_MTXConcat(light, _nj_current_matrix_ptr_->m, textureMatrix);
}

void CopyHotShotShadowTexture(s32 size, void *out)
{
    GXSetTexCopySrc(0, 0, (u16)size, (u16)size);
    GXSetTexCopyDst((u16)size, (u16)size, GX_TF_IA4,  0 );
    GXCopyTex(out,  1 );
    GXPixModeSync();
    njPopMatrixEx();
}


void RenderHotShotShadowTexture(task *tp)
{
    taskwk *twp = tp->twp;
    HotshotCommon *common = (HotshotCommon *)tp->awp;
    HotshotWork *work = common->work;
    MOTION_CTRL *motion = common->motion;
    MOVE_WORK *move = (MOVE_WORK *)tp->mwp;
    BeginHotShotShadowTexture(256, &twp->pos, work->textureMatrix94.m);
    njSetTexture(&GroboTextures);
    njPushMatrixEx();
    njTranslateV((void *)0, &twp->pos);
    njRotateY((void *)0, twp->ang.y);
    if (!(twp->flag & 1))
  {
        njTranslate((void *)0, 0.0f, 35.0f + (0.9f * njSin(move->Phase.y)), 0.0f);
        njRotateZ((void *)0, twp->ang.z + ((s32)(182.04445f * (1.5f * njSin(move->Phase.z)))));
        njRotateX((void *)0, twp->ang.x + ((s32)(182.04445f * (0.8f * njSin(move->Phase.x)))));
    }
  else
  {
        njTranslate((void *)0, 0.0f, 35.0f, 0.0f);
        njRotateZ((void *)0, twp->ang.z);
        njRotateX((void *)0, twp->ang.x);
    }
    njTranslate((void *)0, 0.0f, hotShotBodyRenderOffsetY, 0.0f);
    njRotateY((void *)0, 0x4000);
    DrawGinjaMotionControl(&hot_shot_ninja_resources_geometry_object_2, motion);
    njPopMatrixEx();
    CopyHotShotShadowTexture(256, work->image90);
    QueueShadowTexture(4, &twp->pos, 100.0f, &work->texture70, work->image90, &work->textureMatrix94);
}

f32 fabsf(f32 value)
{
    return  __fabsf ( value );
}


extern const f64 hotShotInvSqrtEstimateWeight;
extern const f64 hotShotInvSqrtNewtonBias;

f32 sqrtf(f32 value)
{
    vf32 result;

    if (value > 0.0f)
    {
        f64 guess = __frsqrte((f64)value);
        guess = hotShotInvSqrtEstimateWeight * guess * (hotShotInvSqrtNewtonBias - guess * guess * value);
        guess = hotShotInvSqrtEstimateWeight * guess * (hotShotInvSqrtNewtonBias - guess * guess * value);
        guess = hotShotInvSqrtEstimateWeight * guess * (hotShotInvSqrtNewtonBias - guess * guess * value);
        result = (f32)(value * guess);
        return result;
    }
    return value;
}

const f64 hotShotInvSqrtEstimateWeight =
ASSET_hotShotInvSqrtEstimateWeight
;
const f64 hotShotInvSqrtNewtonBias =
ASSET_hotShotInvSqrtNewtonBias
;

const NJS_POINT3 hot_shot_boss_actor_points_11 = {
ASSET_hot_shot_boss_actor_points_11
};
const f32 hotShotBodyRenderOffsetY =
ASSET_lbl_83_rodata_55C
;
const NJS_POINT3 hot_shot_boss_actor_points_12 = {
ASSET_hot_shot_boss_actor_points_12
};
const NJS_POINT3 hot_shot_boss_actor_points_13 = {
ASSET_hot_shot_boss_actor_points_13
};
const f32 hotShotShadowProjectionFar =
ASSET_lbl_83_rodata_578
;
const f32 hotShotShadowLightProjectionNear =
ASSET_lbl_83_rodata_57C
;

#include <sa2b_types.h>

f32 hotShotShadowCameraHeight = 1700.0f;
f32 hot_shot_camera_position_offsets_direction_y = -2000.0f;
f32 hotShotShadowProjectionNear = 50.0f;

#include <samt/core.h>
#include <samt/ninja/njmatrix.h>
NJS_MATRIX hot_shot_body_joint_state_matrix_2;
NJS_MATRIX hot_shot_body_joint_state_matrix_1;
NJS_POINT3 hot_shot_body_joint_state_points_12;

NJS_POINT3 hot_shot_body_joint_state_points_11;
NJS_POINT3 hot_shot_body_joint_state_points_10;
NJS_POINT3 hot_shot_body_joint_state_points_9;
NJS_POINT3 hot_shot_body_joint_state_points_8;
NJS_POINT3 hot_shot_body_joint_state_points_7;
NJS_POINT3 hot_shot_body_joint_state_points_6;
NJS_POINT3 hot_shot_body_joint_state_points_5;
NJS_POINT3 hot_shot_body_joint_state_points_4;
NJS_POINT3 hot_shot_body_joint_state_points_3[3];
NJS_POINT3 hot_shot_body_joint_state_points_2[4];
NJS_POINT3 hot_shot_body_joint_state_points_1[4];
