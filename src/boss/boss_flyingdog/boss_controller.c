/** Flying Dog alternates beam passes, missile salvos and player-tracking bomb drops. */
#include <common/grobo_callbacks.h>
#include "assets/boss_fdogD/boss_controller.inc"

#include <include/boss/boss_flyingdog/collision_configuration.h>

CCL_INFO flying_dog_boss_controller_collision_shapes[7] = {
ASSET_flying_dog_boss_controller_collision_shapes
};

FdogColliderPosition flying_dog_boss_controller_fdog_collider_position_records[7] = {
    {&flying_dog_boss_controller_collision_shapes[0], &flying_dog_boss_controller_points_6_storage, {0.0f, 2.0f, -2.0f}},
    {&flying_dog_boss_controller_collision_shapes[1], &flying_dog_boss_controller_points_6_storage, {13.0f, 17.0f, -8.0f}},
    {&flying_dog_boss_controller_collision_shapes[2], &flying_dog_boss_controller_points_6_storage, {-13.0f, 17.0f, -8.0f}},
    {&flying_dog_boss_controller_collision_shapes[3], &flying_dog_boss_controller_points_6_storage, {0.0f, -40.0f, -8.0f}},
    {&flying_dog_boss_controller_collision_shapes[4], &flying_dog_boss_controller_points_6_storage, {0.0f, -5.0f, -8.0f}},
    {&flying_dog_boss_controller_collision_shapes[5], &flying_dog_boss_controller_points_6_storage, {12.0f, 2.0f, -10.0f}},
    {&flying_dog_boss_controller_collision_shapes[6], &flying_dog_boss_controller_points_6_storage, {-12.0f, 2.0f, -10.0f}},
};

char flying_dog_boss_flying_dog_exec_text[18] = {
ASSET_flying_dog_boss_flying_dog_exec_text
};

s32 flying_dog_boss_controller_signed_words_1[9] = {
ASSET_flying_dog_boss_controller_signed_words_1
};
s32 flying_dog_boss_controller_signed_words_2[9] = {
ASSET_flying_dog_boss_controller_signed_words_2
};

FdogPort flying_dog_boss_controller_fdog_port_records[12] = {
ASSET_flying_dog_boss_controller_fdog_port_records
};

/* Flying Dog boss controller, model callbacks and texture shadow. */
#include <include/boss/boss_flyingdog/runtime_private.h>

NJS_MATRIX flying_dog_boss_controller_matrix_2;
NJS_MATRIX flying_dog_boss_controller_matrix_1;
NJS_POINT3 flying_dog_boss_controller_points_8;
NJS_POINT3 flying_dog_boss_controller_points_7_storage;
NJS_POINT3 flying_dog_boss_controller_points_6_storage;
NJS_POINT3 flying_dog_boss_controller_points_5_storage;
NJS_POINT3 flying_dog_boss_controller_points_4_storage[9];
NJS_POINT3 flying_dog_boss_controller_points_3_storage[4];
NJS_POINT3 flying_dog_boss_controller_points_2_storage[4];
NJS_POINT3 flying_dog_boss_controller_points_1_storage;

extern NJS_MOTION flying_dog_flying_dog_motion_keys_motion_1;
extern NJS_MOTION flying_dog_flying_dog_motion_keys_motion_2;

const MOTION_TABLE flying_dog_boss_controller_motion_table_records[5] = {
#include "assets/boss_fdogD/flying_dog_boss_controller_motion_table_records.inc"
    { flying_dog_boss_controller_motion_table_records_fields_0(&flying_dog_flying_dog_motion_keys_motion_1) },
    { flying_dog_boss_controller_motion_table_records_fields_1(&flying_dog_flying_dog_motion_keys_motion_2) },
    { flying_dog_boss_controller_motion_table_records_fields_2(&flying_dog_flying_dog_motion_keys_motion_1) },
    { flying_dog_boss_controller_motion_table_records_fields_3(&flying_dog_flying_dog_motion_keys_motion_1) },
    { flying_dog_boss_controller_motion_table_records_fields_4(&flying_dog_flying_dog_motion_keys_motion_1) },
};

const FdogAimSettings flying_dog_boss_controller_fdog_aim_settings_records_1 = {
    {0, 256, 256}, {0, 5120, 6144}, {0, -5120, -3072}
};

const FdogAimSettings flying_dog_boss_controller_fdog_aim_settings_records_2 = {
    {0, 128, 128}, {0, 5120, 12288}, {0, -5120, -3072}
};

void CreateFlyingDog(const NJS_POINT3 *position, Angle yaw) {
    colliwk *cwp;
    FdogAimSettings aim0;
    FdogAimSettings aim1;
    BossCollisionChildConfig collision;
    FdogCommon *common;
    FdogWork *work;
    task *tp;
    taskwk *twp;

    tp = CreateElementalTask(2, 2, BossFlyingDogExec, flying_dog_boss_flying_dog_exec_text);
    twp = tp->twp;
    common = CreateGroboCommonWork(tp);
    if (common == NULL) {
        FreeTask(tp);
        return;
    }
    work = AllocateFlyingDogWork(common, sizeof(FdogWork));
    if (work == NULL) {
        FreeTask(tp);
        return;
    }
    MotionInit(common->motion, (MOTION_TABLE *)flying_dog_boss_controller_motion_table_records);
    work->aim[0] = CreateJointControl(&flying_dog_opening_ginja_models_geometry_object_5, &flying_dog_boss_controller_points_5_storage);
    if (work->aim[0] != NULL) {
        aim0 = flying_dog_boss_controller_fdog_aim_settings_records_1;
        SetJointLimits(work->aim[0], &aim0);
    }
    work->aim[1] = CreateJointControl(&flying_dog_opening_ginja_models_geometry_object_1, &flying_dog_boss_controller_points_8);
    if (work->aim[1] != NULL) {
        aim1 = flying_dog_boss_controller_fdog_aim_settings_records_2;
        SetJointLimits(work->aim[1], &aim1);
    }
    twp->pos = *position;
    twp->pos.y += 50.0f;
    twp->ang.y = yaw;
    InitFlyingDogState(tp);
    MOV_SetGravity(tp, -0.03f);
    CCL_Init(tp, flying_dog_boss_controller_collision_shapes, 7, 3);
    cwp = tp->twp->cwp;
    cwp->flag &= ~0x40;
    collision.position = &work->position60;
    collision.angles = &work->angles54;
    collision.kind = 2;
    collision.radius = 200.0f;
    work->collision4C = BossCollisionChildCreate(tp, &collision);
    DisablePlayerPadRead(0);
    tp->disp = BossFlyingDogExec_Display;
    tp->dest = FlyingDogDestroy;
    work->image90 = syCalloc(1, GXGetTexBufferSize(256, 256, GX_TF_IA4,
                                                GX_FALSE, 0));
    GXInitTexObj(&work->texture70, work->image90, 256, 256, GX_TF_IA4,
                 GX_CLAMP, GX_CLAMP, GX_FALSE);
    GXInitTexObjLOD(&work->texture70, GX_LINEAR, GX_LINEAR,
                    0.0f, 0.0f, 0.0f,
                    GX_FALSE, GX_FALSE, GX_ANISO_1);
    tp->disp_shad = BossFlyingDogExec_DisplayShadow;
}

void InitFlyingDogState(task *tp) {
    taskwk *twp = tp->twp;
    FdogCommon *common = (FdogCommon *)tp->awp;
    MOTION_CTRL *motion = common->motion;
    FdogWork *work = common->work;
    s8 i;
    twp->mode = 1;
    twp->wtimer = 0;
    twp->btimer = 0;
    common->health = 5.0f;
    work->position60 = twp->pos;
    flying_dog_boss_controller_points_1_storage = twp->pos;
    twp->flag &= ~1;
    twp->id = 6;
    for (i = 0; i < 12; ++i) {
        work->missiles[i] = NULL;
    }
    work->aimTask48 = NULL;
    work->target38 = NULL;
    work->beamTask50 = NULL;
    SetMotionSkip(motion, 0);
}

void FlyingDogDestroy(task *tp) {
    u8 pad[16]; // stack padding
    FdogCommon *common;
    FdogWork *work;
    u8 *secondSoundOwner;

    common = (FdogCommon *)tp->awp;
    work = common->work;
    if (work->image90 != NULL) {
        syFree(work->image90);
        work->image90 = NULL;
    }
    SE_Stop_ID(tp);
    /* The second sound ID is the next byte address, not the next task. */
    secondSoundOwner = (u8 *)tp + 1;
    SE_Stop_ID(secondSoundOwner);
    RestoreJoint(work->aim[0]);
    FreeJointControl(work->aim[0]);
    RestoreJoint(work->aim[1]);
    FreeJointControl(work->aim[1]);
    Serif_Stop();
    ReleaseGroboCommonWork(tp);
}

s32 SteerFlyingDogToAim(task *tp, f32 strength) {
    taskwk *twp = tp->twp;
    MOVE_WORK *move = (MOVE_WORK *)tp->mwp;
    f32 yawError;
    f32 turn;
    f32 oldYawRate;
    f32 oldRollRate;
    f32 velocityX;
    f32 velocityZ;
    f32 speedSquared;
    f32 speedDelta;
    f32 oldPitchRate;

    yawError = (f32)-SubAngle(MOV_GetAngleToAimPos(tp), twp->ang.y);
    yawError *= 2.0f;
    if (0.0f < yawError) {
        if (yawError < 16384.0f) {
            turn = njSin((s32)yawError);
        } else {
            turn = 1.0f;
        }
    } else if (yawError > -16384.0f) {
        turn = njSin((s32)yawError);
    } else {
        turn = -1.0f;
    }
    oldYawRate = move->HomePos.y;
    move->HomePos.y = oldYawRate +
        ((turn * strength) - (0.06f * oldYawRate));
    twp->ang.y = (Angle)((u32)twp->ang.y + (u32)((s32)(182.04445f * move->HomePos.y)));
    oldRollRate = move->HomePos.z;
    move->HomePos.z = oldRollRate +
        ((0.003f *
          (f32)((f64)(16.0f * -move->HomePos.y) -
                (0.0054931640625 * (f64)twp->ang.z))) -
         (0.04f * oldRollRate));
    twp->ang.z = (Angle)((u32)twp->ang.z + (u32)((s32)(182.04445f * move->HomePos.z)));
    velocityX = move->Velo.x;
    velocityZ = move->Velo.z;
    speedSquared = (velocityX * velocityX) + (velocityZ * velocityZ);
    speedDelta = speedSquared - move->Top;
    move->Top = speedSquared;
    oldPitchRate = move->HomePos.x;
    move->HomePos.x = oldPitchRate +
        ((0.004f *
          (f32)((f64)(70.0f * speedDelta) -
                (0.0054931640625 * (f64)twp->ang.x))) -
         (0.03f * oldPitchRate));
    twp->ang.x = (Angle)((u32)twp->ang.x + (u32)((s32)(182.04445f * move->HomePos.x)));
    return (s32)yawError;
}

const NJS_VECTOR flying_dog_boss_controller_vectors = {
ASSET_flying_dog_boss_controller_vectors
};

void UpdateFlyingDogAttachmentOffsets(task *tp, const NJS_VECTOR *scale) {
    NJS_VECTOR direction;
    u8 pad[68]; // stack padding
    taskwk *twp;
    s8 i;
    s32 *pitch;
    s32 *roll;
    NJS_POINT3 *anchor;

    twp = tp->twp;
    njPushMatrix(&nj_unit_matrix);
    njRotateY(NULL, twp->ang.y);
    njRotateZ(NULL, twp->ang.z);
    njRotateX(NULL, twp->ang.x);
    pitch = flying_dog_boss_controller_signed_words_1;
    roll = flying_dog_boss_controller_signed_words_2;
    anchor = flying_dog_boss_controller_points_4_storage;
    i = 0;
    while (i < 9) {
        const NJS_VECTOR *launchDirection = &flying_dog_boss_controller_vectors;
        NJS_VECTOR base = *launchDirection;

        njPushMatrixEx();
        njRotateZ(NULL, (s32)(182.04445f * (f32)*roll));
        njRotateX(NULL, (s32)(182.04445f * (f32)*pitch));
        njCalcVector(NULL, &base, &direction);
        njPopMatrix(1);
        if (scale != NULL) {
            direction.x *= scale->x;
            direction.y *= scale->y;
            direction.z *= scale->z;
        }
        if (i < 3) {
            CreateGroboFadingSprite(tp, 0, anchor, &direction);
        } else {
            CreateGroboFadingSprite(tp, 1, anchor, &direction);
        }
        ++pitch;
        ++roll;
        ++anchor;
        ++i;
    }
    njPopMatrix(1);
    twp->flag &= ~0x2000;
}

const NJS_POINT3 flying_dog_boss_controller_points_1 = {
ASSET_flying_dog_boss_controller_points_1
};

const NJS_POINT3 flying_dog_boss_controller_points_2 = {
ASSET_flying_dog_boss_controller_points_2
};

void RegisterFlyingDogCollision(task *tp) {
    s8 mode;
    Angle delta;
    f32 savedY;
    NJS_POINT3 center;
    NJS_POINT3 extra;
    Angle3 savedAngles;
    taskwk *twp;
    s8 i;
    FdogColliderPosition *record;
    MOVE_WORK *move;

    twp = tp->twp;
    record = flying_dog_boss_controller_fdog_collider_position_records;
    for (i = 0; i < 7; ++i) {
        center = flying_dog_boss_controller_points_1;
        mode = twp->mode;
        if ((mode == 11) && ((twp->flag & 1) != 0)) {
            extra = flying_dog_boss_controller_points_2;
            if (record->anchor != NULL) {
                njAddVector(&center, record->anchor);
            }
            njAddVector(&center, &record->offset);
            njAddVector(&center, &extra);
            /* This branch really pops without a local push in the Original. */
            njPopMatrixEx();
            CCL_SetInfoCenter(tp, i, &center);
        } else {
            if (record->anchor != NULL) {
                njAddVector(&center, record->anchor);
            }
            njAddVector(&center, &record->offset);
            CCL_SetInfoCenter(tp, i, &center);
        }
        ++record;
    }
    move = (MOVE_WORK *)tp->mwp;
    savedY = twp->pos.y;
    savedAngles = twp->ang;
    delta = (s32)(182.04445f * (0.8f * njSin(move->Phase.x)));
    twp->ang.x = (Angle)((u32)twp->ang.x + (u32)delta);
    delta = (s32)(182.04445f * (1.5f * njSin(move->Phase.z)));
    twp->ang.z = (Angle)((u32)twp->ang.z + (u32)delta);
    twp->pos.y += 0.9f * njSin(move->Phase.y);
    CCL_Entry(tp);
    twp->pos.y = savedY;
    twp->ang.x = savedAngles.x;
    twp->ang.z = savedAngles.z;
}

void UpdateFlyingDogAttachmentPose(task *tp) {
    MOVE_WORK *move;
    anywk *taskData;
    FdogWork *work;
    taskwk *twp;
    const NJS_POINT3 *origin;
    Angle delta;

    twp = tp->twp;
    move = (MOVE_WORK *)tp->mwp;
    taskData = tp->awp;
    work = ((const FdogCommon *)taskData)->work;
    origin = &flying_dog_boss_controller_points_1_storage;
    work->position60 = *origin;
    work->position60.y += 7.0f;
    work->angles54 = twp->ang;
    delta = (s32)(182.04445f * (0.8f * njSin(move->Phase.x)));
    work->angles54.x = (Angle)((u32)work->angles54.x + (u32)delta);
    delta = (s32)(182.04445f * (1.5f * njSin(move->Phase.z)));
    work->angles54.z = (Angle)((u32)work->angles54.z + (u32)delta);
}

void SetBossCameraTarget(task *tp)
{
    taskwk *work = tp->twp;
    FdogCommon *common = (FdogCommon *)tp->awp;
    NJS_VECTOR offset;
    offset.x = 0.0f;
    offset.y = 5.0f;
    offset.z = 0.0f;
    GolemSetCameraPosition(common, &work->pos, &offset);
}

s32 IsFlyingDogBattleActive(task *tp)
{
    if ((s8)tp->twp->mode == 11)
        return 0;
    return 1;
}

void ResetFlyingDogHitCollision(task *tp) {
    taskwk *twp;
    FdogWork *work = ((FdogCommon *)tp->awp)->work;
    BossCollisionDamage damage[7];
    s8 i;
    BossCollisionDamage *dst = damage;
    CCL_INFO *info = flying_dog_boss_controller_collision_shapes;

    for (i = 0; i < 7; ++i) {
        dst->level = (u8)info->damage & 3;
        dst->type = (s8)(((u8)info->damage & 12) >> 2);
        ++dst;
        ++info;
    }
    BossCollisionSetDamage(tp, damage);
    BossCollisionChildReset(work->collision4C);
    twp = tp->twp;
    twp->flag &= ~4;
}

void AdvanceFlyingDogMotion(task *tp) {
    FdogCommon *common;
    MOVE_WORK *move;
    MOTION_CTRL *motion;
    NJS_VECTOR *acceleration;

    move = (MOVE_WORK *)tp->mwp;
    common = (FdogCommon *)tp->awp;
    motion = common->motion;
    acceleration = &move->Acc;
    acceleration->y += 0.03f;
    move->Phase.x = (Angle)((u32)move->Phase.x + (u32)(0x420));
    move->Phase.y = (Angle)((u32)move->Phase.y + (u32)(0x500));
    move->Phase.z = (Angle)((u32)move->Phase.z + (u32)(0x600));
    MotionControl(motion);
    MOV_Control(tp);
    UpdateFlyingDogAttachmentOffsets(tp, NULL);
    UpdateFlyingDogAttachmentPose(tp);
}

const NJS_POINT3 flying_dog_boss_controller_points_3 = {
ASSET_flying_dog_boss_controller_points_3
};
/** Run the opening camera and sound cues before selecting the first attack. */
void StartFlyingDogEncounter(task *tp) {
    taskwk *twp = tp->twp;
    anywk *taskData;
    FdogCommon *common;
    u16 introTime;
    u16 phaseTime;
    u8 submode;
    NJS_POINT3 *target;
    CameraOrbitRequest intro;
    NJS_POINT3 introPosition;
    CameraFollowRequest bossPoint;

    taskData = tp->awp;
    common = (FdogCommon *)taskData;
    SetBossCameraTarget(tp);
    submode = (u8)twp->smode;
    switch ((s8)submode) {
    case 0:
        intro.speed = 0.6666f;
        intro.yaw = (Angle)((u32)twp->ang.y + 0x9000u);
        target = &common->position;
        intro.target = target;
        intro.first_distance = 100.0f;
        intro.second_distance = 60.0f;
        intro.rotation = 0x38E3;
        StartCameraOrbit(0, &intro);
        common->effect14 = BossGaugeGCCreate(NULL, &common->health);
        DisablePlayerPadRead(0);
        playertwp[0]->pos.x = 0.0f;
        playertwp[0]->pos.y = 0.0f;
        playertwp[0]->pos.z = 0.0f;
        introPosition = flying_dog_boss_controller_points_3;
        common->effect18 = CreateGroboGlyphDisplay(tp, 2, &introPosition);
        twp->wtimer = 0x1C2;
        CreateGroboVoiceSequence(tp, 2U, &common->health);
        twp->smode = (u8)twp->smode + 1;
        break;
    case 1:
        introTime = twp->wtimer - 1;
        twp->wtimer = introTime;
        if (introTime == 0) {
            RestorePlayerCameraMode(0);
            bossPoint.target = &common->position;
            bossPoint.distance = 30.0f;
            bossPoint.height = 15.0f;
            bossPoint.blend = 0.5f;
            bossPoint.adjust = 0xA;
            bossPoint.flags.bytes.collision = 0;
            bossPoint.flags.bytes.timer = 0;
            bossPoint.offset = 10.0f;
            bossPoint.mode = 0;
            /* The copied tail is indeterminate here; the real setter overwrites
             * desired values and counter before they are read. */
            SetCameraAdjustMode(0, GetActiveCameraTaskLevel(0), 9);
            StartCameraFollow(0, &bossPoint);
            if (common->effect18 != NULL) {
                FreeTask(common->effect18);
            }
            CreateBossOmochaoHint(0, 3, tp);
            EnablePlayerPadRead(0);
            twp->mode = 2;
            twp->smode = 0;
            twp->btimer = 0;
            twp->wtimer = 0;
        }
        break;
    }
    phaseTime = twp->wtimer;
    if ((phaseTime < 0x1A4U) && (phaseTime > 0x73U)) {
        SE_CallSceneLoopTimed(0x13, tp, 1, 0, 0x73);
    }
    SetBossCameraTarget(tp);
}
/** Use remaining health to set the beam pass count and enable bomb drops. */
void SelectFlyingDogAttackPattern(task *tp) {
    taskwk *twp = tp->twp;
    FdogCommon *common = (FdogCommon *)tp->awp;
    const FdogCommon *attack = common;
    s16 flags;
    s8 health;
    f32 healthValue;

    healthValue = attack->health;
    health = (s8)healthValue;
    switch (health) {
    case 4:
    case 5:
        if ((twp->flag & 0x4000) == 0) {
            common->passCount = 4;
        } else {
            common->passCount = 3;
        }
        common->attackCount = 0;
        break;
    case 2:
    case 3:
        common->passCount = 4;
        common->attackCount = 1;
        break;
    case 1:
        common->passCount = 5;
        common->attackCount = 3;
        break;
    }
    flags = twp->flag;
    if ((s32)(flags & 0x4000) == 0) {
        twp->flag = flags & 0xFFFFFDFF;
    } else {
        twp->flag = flags & 0xFFFFBFFF;
    }
    if ((s8)attack->attackCount == 0) {
        twp->mode = 3;
        twp->smode = 0;
        return;
    }
    twp->mode = 9;
    twp->smode = 0;
}

const Angle3 flying_dog_boss_controller_angles_1 = {0, 5120, 6144};

const Angle3 flying_dog_boss_controller_angles_2 = {0, -5120, -3072};
/** Line up the beam pass on the player and shut down the beam after crossing them. */
void UpdateFlyingDogBeamPass(task *tp) {
    anywk *taskData;
    s8 state;
    FdogAimConfig aim;
    Angle3 upperLimit;
    Angle3 lowerLimit;
    FdogMotionInput tracking;
    Angle3 aimAngles;
    NJS_POINT3 distance;
    taskwk *twp;
    FdogCommon *common;
    MOVE_WORK *move;
    FdogWork *work;
    Angle3 *gunAngles;
    f32 playerZ;

    twp = tp->twp;
    taskData = tp->awp;
    common = (FdogCommon *)taskData;
    move = (MOVE_WORK *)tp->mwp;
    work = ((const FdogCommon *)taskData)->work;
    state = twp->smode;
    switch (state) {
    case 0:
        if ((s32)(twp->flag & 0x200) != 0) {
            aim.radius = 40.0f;
            upperLimit = flying_dog_boss_controller_angles_1;
            aim.maximum = upperLimit;
            lowerLimit = flying_dog_boss_controller_angles_2;
            aim.minimum = lowerLimit;
            aim.turnStep = 0x20;
            aim.target = &flying_dog_boss_controller_points_7_storage;
            work->aimTask48 = CreateGroboAim(tp, &aim);
            tracking.kind = 2;
            tracking.start = &flying_dog_boss_controller_points_7_storage;
            tracking.end = &work->aimTask48->twp->pos;
            tracking.velocity = &move->Velo;
            BeamEmitterCreate(work->aimTask48, &tracking);
            SetGroboAimMode(work->aimTask48, 1U);
        }
        move->Bottom = 0.0f;
        twp->smode = (u8)twp->smode + 1;
        /* fallthrough */
    case 1:
        move->AimPos.x = playertwp[0]->pos.x;
        playerZ = playertwp[0]->pos.z;
        if (playerZ > 145.0f) {
            move->AimPos.z = 145.0f;
        } else if (playerZ < -145.0f) {
            move->AimPos.z = -145.0f;
        } else {
            move->AimPos.z = playerZ;
        }
        if (fabsf(playertwp[0]->pos.x - twp->pos.x) < 40.0f) {
            move->AimPos.z = 0.0f;
            twp->smode = (u8)twp->smode + 1;
        }
        break;
    case 2:
        if (move->Velo.x > 0.0f) {
            move->AimPos.x = 200.0f;
            if (((s32)(twp->flag & 0x200) != 0) && ((playertwp[0]->pos.x - twp->pos.x) < 0.0f)) {
                SetGroboAimMode(work->aimTask48, 0U);
            }
            if (twp->pos.x > 200.0f) {
                if ((s32)(twp->flag & 0x200) != 0) {
                    if (work->aimTask48 != NULL) {
                        FreeTask(work->aimTask48);
                        work->aimTask48 = NULL;
                    }
                }
                RestoreJoint(work->aim[0]);
                twp->mode = 4;
                twp->smode = 0;
                common->passCount = (u8)common->passCount - 1;
            }
        } else {
            move->AimPos.x = -200.0f;
            if (((s32)(twp->flag & 0x200) != 0) && ((playertwp[0]->pos.x - twp->pos.x) > 0.0f)) {
                SetGroboAimMode(work->aimTask48, 0U);
            }
            if (twp->pos.x < -200.0f) {
                if ((s32)(twp->flag & 0x200) != 0) {
                    FreeTask(work->aimTask48);
                    work->aimTask48 = NULL;
                }
                RestoreJoint(work->aim[0]);
                twp->mode = 4;
                twp->smode = 0;
                common->passCount = (u8)common->passCount - 1;
            }
        }
        break;
    }
    SE_CallV2_Timer(6, (const u8 *)tp + 1, 1, 0x28, 5, &twp->pos);
    if ((s32)(twp->flag & 0x200) != 0) {
        if (work->aimTask48 != NULL) {
            gunAngles = GetGroboAimAngles(work->aimTask48);
            aimAngles = *gunAngles;
            aimAngles.z = (Angle)((u32)aimAngles.z + (u32)(0x1000));
            ApplyLimitedJoint(work->aim[0], &aimAngles);
        }
        move->Acc.x += 0.1f * njSin(twp->ang.y);
        move->Acc.z += 0.1f * njCos(twp->ang.y);
        move->Velo.x *= 0.96f;
        move->Velo.z *= 0.96f;
        SteerFlyingDogToAim(tp, 0.068f);
    } else {
        move->Acc.x += 0.12f * njSin(twp->ang.y);
        move->Acc.z += 0.12f * njCos(twp->ang.y);
        move->Velo.x *= 0.97f;
        move->Velo.z *= 0.97f;
        SteerFlyingDogToAim(tp, 0.075f);
    }
    SetBossCameraTarget(tp);
    SubtractVectors(&playertwp[0]->pos, &twp->pos, &distance);
    distance.y = 0.0f;
    if (njScalor(&distance) < 100.0f) {
        SetCameraFollowMode(0, 1);
    } else {
        SetCameraFollowMode(0, 0);
    }
    if ((s32)(playertwp[0]->flag & 1) == 0) {
        SetCameraFollowMode(0, 0);
    }
}
/** Turn for the next pass or enter the missile phase once the beam pattern is complete. */
void TurnFlyingDogForNextPass(task *tp) {
    FdogCommon *common;
    MOVE_WORK *move;
    taskwk *twp;
    NJS_POINT3 *aim;
    u8 submode;

    twp = tp->twp;
    common = (FdogCommon *)tp->awp;
    move = (MOVE_WORK *)tp->mwp;
    submode = (u8)twp->smode;
    switch ((s8)submode) {
    case 0:
        move->AimPos.x = playertwp[0]->pos.x;
        if ((s8)(u8)common->passCount != 0) {
            if (twp->pos.z > 0.0f) {
                move->AimPos.z = -50.0f;
            } else {
                move->AimPos.z = 50.0f;
            }
        } else if (playertwp[0]->pos.z > 0.0f) {
            move->AimPos.z = 105.0f;
        } else {
            move->AimPos.z = -105.0f;
        }
        twp->smode = (u8)twp->smode + 1;
        /* fallthrough */
    case 1:
        if (twp->pos.x > 0.0f) {
            if (move->Velo.x < 0.0f) {
                twp->smode = (u8)twp->smode + 1;
            }
        } else if (move->Velo.x > 0.0f) {
            twp->smode = (u8)twp->smode + 1;
        }
        break;
    case 2:
        if (fabsf(twp->pos.x) < 260.0f) {
            SE_Stop(4, tp);
            if ((s8)(u8)common->passCount == 0) {
                twp->mode = 5;
                twp->smode = 0;
            } else {
                twp->flag |= 0x200;
                twp->mode = 3;
                twp->smode = 0;
            }
        }
        break;
    }
    aim = &move->AimPos;
    move->Acc.x += 0.11f * njSin(twp->ang.y);
    move->Acc.z += 0.11f * njCos(twp->ang.y);
    move->Velo.x *= 0.94f;
    move->Velo.z *= 0.94f;
    SteerFlyingDogToAim(tp, 0.075f);
    SetBossCameraTarget(tp);
}
/** Reposition for missile fire and prepare the launcher during the approach. */
void PositionFlyingDogForMissileAttack(task *tp) {
    CCL_INFO *shape;
    MOVE_WORK *move;
    taskwk *twp;
    FdogCommon *common;
    MOTION_CTRL *motion;
    FdogWork *work;
    NJS_POINT3 *launchPosition;
    f32 playerZ;
    s8 missileIndex;
    u16 approachTime;
    u8 submode;

    twp = tp->twp;
    common = (FdogCommon *)tp->awp;
    move = (MOVE_WORK *)tp->mwp;
    motion = common->motion;
    work = common->work;
    submode = (u8)twp->smode;
    switch ((s8)submode) {
    case 0:
        if (twp->pos.x > 0.0f) {
            move->AimPos.x = 170.0f;
        } else {
            move->AimPos.x = -170.0f;
        }
        playerZ = playertwp[0]->pos.z;
        if (playerZ > 105.0f) {
            move->AimPos.z = 105.0f;
        } else if (playerZ < -105.0f) {
            move->AimPos.z = -105.0f;
        } else {
            move->AimPos.z = playerZ;
        }
        twp->flag &= 0xFFFFFBFF;
        twp->smode = (u8)twp->smode + 1;
        /* fallthrough */
    case 1:
        move->Acc.x += 0.12f * njSin(twp->ang.y);
        move->Acc.z += 0.12f * njCos(twp->ang.y);
        move->Velo.x *= 0.97f;
        move->Velo.z *= 0.97f;
        SteerFlyingDogToAim(tp, 0.068f);
        if (fabsf(twp->pos.x) < 250.0f) {
            shape = twp->cwp->info;
            shape[3].attr = (s32)(shape[3].attr & 0xFFFFFFEF);
            twp->smode = (u8)twp->smode + 1;
        }
        break;
    case 2:
        move->Acc.x += 0.07f * njSin(twp->ang.y);
        move->Acc.z += 0.07f * njSin(twp->ang.y);
        move->Velo.x *= 0.96f;
        move->Velo.z *= 0.96f;
        SteerFlyingDogToAim(tp, 0.068f);
        if (fabsf(twp->pos.x) < 170.0f) {
            move->Acc.x = 0.0f;
            move->Acc.z = 0.0f;
            move->AimAng.y = MOV_CalcPlayerAngle(tp, 0);
            twp->flag &= 0xFFFFFBFF;
            move->AimAng.x = (Angle)((u32)twp->ang.x - 0x300u);
            twp->smode = (u8)twp->smode + 1;
        }
        break;
    case 3:
        if (fabsf(move->Velo.x) < 0.005f) {
            move->Velo.x = 0.0f;
        } else {
            move->Velo.x *= 0.5f;
        }
        if (fabsf(move->Velo.z) < 0.005f) {
            move->Velo.z = 0.0f;
        } else {
            move->Velo.z *= 0.5f;
        }
        if ((s32)(twp->flag & 0x400) == 0) {
            twp->ang.x = AdjustAngle(twp->ang.x, move->AimAng.x, 0x100);
            if (SubAngle(twp->ang.x, move->AimAng.x) == 0) {
                move->AimAng.x = 0;
                twp->flag |= 0x400;
            }
        } else {
            twp->ang.x = AdjustAngle(twp->ang.x, move->AimAng.x, 0x100);
            if (SubAngle(twp->ang.x, move->AimAng.x) == 0) {
                if (common->health > 1.0f) {
                    const FdogPort *port = flying_dog_boss_controller_fdog_port_records;
                    common->attackCount = 0xC;
                    missileIndex = 0;
                    while (missileIndex < (s8)(u8)common->attackCount) {
                        if ((s8)(u8)port->side == 0) {
                            launchPosition = &flying_dog_boss_controller_points_3_storage[(s8)(u8)port->index];
                        } else {
                            launchPosition = &flying_dog_boss_controller_points_2_storage[(s8)(u8)port->index];
                        }
                        work->missiles[missileIndex] = CreateGroboMissile(tp, launchPosition, &twp->ang, 200.0f);
                        ++port;
                        missileIndex += 1;
                    }
                    SetMotionLink(motion, 1);
                    SE_CallAtPoint(0xB, NULL, 0, 0xA, &twp->pos);
                    twp->wtimer = (u16)flying_dog_boss_controller_motion_table_records[1].link_step;
                    twp->flag |= 0x100;
                } else {
                    twp->wtimer = 1;
                }
                twp->smode = (u8)twp->smode + 1;
            }
        }
        break;
    case 4:
        twp->ang.x = AdjustAngle(twp->ang.x, 0, 0x100);
        twp->ang.z = AdjustAngle(twp->ang.z, 0, 0x100);
        approachTime = twp->wtimer - 1;
        twp->wtimer = approachTime;
        if (approachTime == 0) {
            twp->ang.z = 0;
            twp->ang.z = 0;
            if (common->health > 1.0f) {
                twp->mode = 8;
                twp->smode = 0;
                twp->btimer = 0;
                twp->wtimer = 0;
            } else {
                common->attackCount = 3;
                twp->mode = 2;
                twp->smode = 0;
                twp->btimer = 0;
                twp->wtimer = 0;
            }
        }
        break;
    }
    SetBossCameraTarget(tp);
}
/** Release the mounted missiles in sequence before leaving the firing phase. */
void FireFlyingDogMissile(task *tp) {
    taskwk *twp;
    FdogCommon *common;
    MOVE_WORK *move;
    MOTION_CTRL *motion;
    FdogWork *work;
    taskwk *player;
    CCL_INFO *shape;
    CCL_INFO *shapes;
    Angle launchAngle;
    u16 launchTime;
    u16 waitTime;
    u16 returnTime;
    u8 submode;

    twp = tp->twp;
    common = (FdogCommon *)tp->awp;
    move = (MOVE_WORK *)tp->mwp;
    motion = common->motion;
    work = common->work;
    submode = (u8)twp->smode;
    switch ((s8)submode) {
    case 0:
        twp->smode = submode + 1;
        /* fallthrough */
    case 1:
        twp->wtimer = 1;
        move->Bottom = (f32)(s8)(u8)common->attackCount;
        shape = twp->cwp->info;
        shape[3].attr = (s32)(shape[3].attr & 0xFFFFFFEF);
        twp->smode = (u8)twp->smode + 1;
        break;
    case 2:
        launchTime = twp->wtimer - 1;
        twp->wtimer = launchTime;
        if (launchTime == 0) {
            NJS_POINT3 target;
            const NJS_POINT3 *targetPosition;
            launchAngle = (s32)(2048.0f - (4096.0f * (3.0517578e-05f * (f32)rand())));
            launchAngle += SubAngle(MOV_CalcPlayerAngle(tp, 0), twp->ang.y);
            common->attackCount = (u8)common->attackCount - 1;
            player = playertwp[0];
            target = player->pos;
            targetPosition = &target;
            LaunchGroboMissile(work->missiles[(s8)(u8)common->attackCount], targetPosition, launchAngle, 2.6f);
            work->missiles[(s8)(u8)common->attackCount] = 0;
            if ((s32)(common->attackCount % 4) == 0) {
                twp->wtimer = 0x23;
                twp->smode = 3;
            } else {
                twp->wtimer = 0xC;
            }
        }
        break;
    case 3:
        waitTime = twp->wtimer - 1;
        twp->wtimer = waitTime;
        if (waitTime == 0) {
            if ((s8)(u8)common->attackCount == 0) {
                SetMotionLink(motion, 2);
                twp->flag &= 0xFFFFFEFF;
                twp->wtimer = (u16)flying_dog_boss_controller_motion_table_records[2].link_step;
                SE_CallAtPoint(0xB, NULL, 0, 0xA, &twp->pos);
                twp->smode = (u8)twp->smode + 1;
            } else {
                twp->smode = 1;
            }
        }
        break;
    case 4:
        MOV_TurnToPlayer2(tp, 0x200, 0);
        returnTime = twp->wtimer - 1;
        twp->wtimer = returnTime;
        if (returnTime == 0) {
            twp->mode = 6;
            twp->smode = 0;
            twp->btimer = 0;
            twp->wtimer = 0;
            shapes = twp->cwp->info;
            shapes[3].attr = (s32)(shapes[3].attr | 0x10);
        }
        break;
    }
    SetBossCameraTarget(tp);
}

void HoldFlyingDogMissileAim(task *tp) {
    colliwk *collision;
    CCL_INFO *shape;
    CCL_INFO *shapes;
    FdogCommon *common;
    s32 playerYaw;
    MOTION_CTRL *motion;
    taskwk *twp;
    u16 aimTime;
    u16 holdTime;
    u8 submode;

    twp = tp->twp;
    common = (FdogCommon *)tp->awp;
    motion = common->motion;
    submode = (u8)twp->smode;
    switch ((s8)submode) {
    case 0:
        if (common->health > 3.0f) {
            twp->wtimer = 0x12C;
        } else {
            twp->wtimer = 0x3C;
        }
        collision = twp->cwp;
        shape = collision->info;
        shape[3].attr = (s32)(shape[3].attr & 0xFFFFFFEF);
        twp->smode = (u8)twp->smode + 1;
        break;
    case 1:
        playerYaw = MOV_CalcPlayerAngle(tp, 0) + 0x4000;
        if ((playerYaw < -0x100) || (playerYaw > 0x100)) {
            twp->smode = (u8)twp->smode + 1;
        }
        break;
    case 2:
        MOV_TurnToPlayer2(tp, 0x80, 0);
        aimTime = twp->wtimer - 1;
        twp->wtimer = aimTime;
        if (aimTime == 0) {
            twp->smode = (u8)twp->smode + 1;
        }
        break;
    case 3:
        if (IsMotionEnd(motion) != 0) {
            twp->wtimer = 0x28;
            twp->smode = (u8)twp->smode + 1;
        }
        break;
    case 4:
        holdTime = twp->wtimer - 1;
        twp->wtimer = holdTime;
        if (holdTime == 0) {
            shapes = twp->cwp->info;
            shapes[3].attr = (s32)(shapes[3].attr | 0x10);
            twp->mode = 2;
            twp->smode = 0;
            twp->btimer = 0;
            twp->wtimer = 0;
        }
        break;
    }
    SetBossCameraTarget(tp);
}
/** Brake the boss and play its weak-point hit reaction before the next attack. */
void UpdateFlyingDogHitReaction(task *tp) {
    CCL_INFO *shape;
    CCL_INFO *shapes;
    taskwk *twp;
    FdogCommon *common;
    MOVE_WORK *move;
    MOTION_CTRL *motion;
    FdogWork *work;
    f32 velX;
    s8 missileIndex;
    u16 hitTime;
    u16 recoverTime;
    s8 state;

    twp = tp->twp;
    common = (FdogCommon *)tp->awp;
    move = (MOVE_WORK *)tp->mwp;
    motion = common->motion;
    work = common->work;
    state = twp->smode;
    switch (state) {
    case 0:
        SetMotionLink(motion, 3);
        twp->flag |= 4;
        twp->wtimer = 0x5A;
        twp->btimer = 0;
        SetPlayerRumble(0, 1, 0x19, 1);
        if (0.0f == (velX = move->Velo.x)) {
            if (twp->pos.x > 0.0f) {
                twp->flag &= 0xFFFFF7FF;
            } else {
                twp->flag |= 0x800;
            }
        } else if (velX > 0.0f) {
            twp->flag |= 0x800;
        } else {
            twp->flag &= 0xFFFFF7FF;
        }
        move->Velo.x = 0.0f;
        move->Velo.z = 0.0f;
        move->Acc.x = 0.0f;
        move->Acc.z = 0.0f;
        if (work->aimTask48 != NULL) {
            FreeTask(work->aimTask48);
            work->aimTask48 = NULL;
        }
        if (work->target38 != NULL) {
            FreeTask(work->target38);
            work->target38 = NULL;
        }
        if (work->beamTask50 != NULL) {
            FreeTask(work->beamTask50);
            work->beamTask50 = NULL;
        }
        SE_Call(0, NULL, 0, 0);
        SE_SetVoiceVolume(NULL, 0, 0x78);
        shape = twp->cwp->info;
        shape[3].attr = (s32)(shape[3].attr | 0x10);
        twp->smode = (u8)twp->smode + 1;
        /* fallthrough */
    case 1:
        if (IsMotionStop(motion) != 0) {
            hitTime = twp->wtimer - 1;
            twp->wtimer = hitTime;
            if (hitTime == 0) {
                if ((s32)(twp->flag & 0x100) != 0) {
                    twp->wtimer = (u16)flying_dog_boss_controller_motion_table_records[2].link_step;
                    SetMotionLink(motion, 2);
                    twp->flag &= 0xFFFFFEFF;
                } else {
                    twp->wtimer = 1;
                }
                twp->smode = (u8)twp->smode + 1;
            }
        }
        move->Phase.x = (Angle)((u32)move->Phase.x + (u32)(0x420));
        move->Phase.y = (Angle)((u32)move->Phase.y + (u32)(0x500));
        move->Phase.z = (Angle)((u32)move->Phase.z + (u32)(0x600));
        break;
    case 2:
        recoverTime = twp->wtimer - 1;
        twp->wtimer = recoverTime;
        if (recoverTime == 0) {
            missileIndex = 0;

            while (missileIndex < 0xC) {
                if ((s8)GetGroboMissileMode(work->missiles[missileIndex]) == 0) {
                    FreeTask(work->missiles[missileIndex]);
                    work->missiles[missileIndex] = NULL;
                }

                missileIndex += 1;
            }
            ResetFlyingDogHitCollision(tp);
            twp->flag &= 0xFFFFFFFB;
            if ((s32)(twp->flag & 0x800) != 0) {
                move->AimPos.x = 200.0f;
            } else {
                move->AimPos.x = -200.0f;
            }
            move->AimPos.z = 0.0f;
            twp->smode = (u8)twp->smode + 1;
        }
        break;
    case 3:
        SE_CallV2_Timer(6, (const u8 *)tp + 1, 1, 0x28, 5, &twp->pos);
        move->Acc.x += 0.12f * njSin(twp->ang.y);
        move->Acc.z += 0.12f * njCos(twp->ang.y);
        move->Velo.x *= 0.97f;
        move->Velo.z *= 0.97f;
        SteerFlyingDogToAim(tp, 0.075f);
        if (fabsf(twp->pos.x) > 200.0f) {
            move->AimPos.x = playertwp[0]->pos.x;
            if (playertwp[0]->pos.z > 0.0f) {
                move->AimPos.z = 105.0f;
            } else {
                move->AimPos.z = -105.0f;
            }
            twp->smode = (u8)twp->smode + 1;
        }
        break;
    case 4:
        if (twp->pos.x > 0.0f) {
            if (move->Velo.x < 0.0f) {
                twp->smode = (u8)twp->smode + 1;
            }
        } else if (move->Velo.x > 0.0f) {
            twp->smode = (u8)twp->smode + 1;
        }
        move->Acc.x += 0.115f * njSin(twp->ang.y);
        move->Acc.z += 0.115f * njCos(twp->ang.y);
        move->Velo.x *= 0.94f;
        move->Velo.z *= 0.94f;
        SteerFlyingDogToAim(tp, 0.075f);
        break;
    case 5:
        move->Acc.x += 0.115f * njSin(twp->ang.y);
        move->Acc.z += 0.115f * njCos(twp->ang.y);
        move->Velo.x *= 0.96f;
        move->Velo.z *= 0.96f;
        SteerFlyingDogToAim(tp, 0.075f);
        if (fabsf(twp->pos.x) < 260.0f) {
            if (playertwp[0]->pos.z > 0.0f) {
                move->AimPos.z = 105.0f;
            } else {
                move->AimPos.z = -105.0f;
            }
            if (twp->pos.x > 0.0f) {
                move->AimPos.x = sqrtf(25600.0f - (move->AimPos.z * move->AimPos.z));
            } else {
                move->AimPos.x = -sqrtf(25600.0f - (move->AimPos.z * move->AimPos.z));
            }
            twp->flag &= 0xFFFFFBFF;
            if (common->health >= 4.0f) {
                twp->flag |= 0x4000;
                twp->mode = 2;
                twp->smode = 0;
            } else {
                twp->smode = (u8)twp->smode + 1;
            }
        }
        /* fallthrough */
    case 6:
        move->Acc.x += 0.12f * njSin(twp->ang.y);
        move->Acc.z += 0.12f * njCos(twp->ang.y);
        move->Velo.x *= 0.97f;
        move->Velo.z *= 0.97f;
        SteerFlyingDogToAim(tp, 0.068f);
        if (fabsf(twp->pos.x) < 250.0f) {
            shapes = twp->cwp->info;
            shapes[3].attr = (s32)(shapes[3].attr | 0x10);
            twp->smode = (u8)twp->smode + 1;
        }
        break;
    case 7:
        move->Acc.x += 0.07f * njSin(twp->ang.y);
        move->Acc.z += 0.07f * njSin(twp->ang.y);
        move->Velo.x *= 0.96f;
        move->Velo.z *= 0.96f;
        SteerFlyingDogToAim(tp, 0.068f);
        if (fabsf(twp->pos.x) < 170.0f) {
            move->Acc.x = 0.0f;
            move->Acc.z = 0.0f;
            move->AimAng.y = MOV_CalcPlayerAngle(tp, 0);
            twp->flag &= 0xFFFFFBFF;
            move->AimAng.x = (Angle)((u32)twp->ang.x - 0x400u);
            twp->smode = (u8)twp->smode + 1;
        }
        break;
    case 8:
        if (fabsf(move->Velo.x) < 0.005f) {
            move->Velo.x = 0.0f;
        } else {
            move->Velo.x *= 0.5f;
        }
        if (fabsf(move->Velo.z) < 0.005f) {
            move->Velo.z = 0.0f;
        } else {
            move->Velo.z *= 0.5f;
        }
        twp->ang.z = AdjustAngle(twp->ang.z, 0, 0x100);
        if ((s32)(twp->flag & 0x400) == 0) {
            twp->ang.x = AdjustAngle(twp->ang.x, move->AimAng.x, 0x100);
            if (SubAngle(twp->ang.x, move->AimAng.x) == 0) {
                move->AimAng.x = 0;
                twp->flag |= 0x400;
            }
        } else {
            twp->ang.x = AdjustAngle(twp->ang.x, move->AimAng.x, 0x100);
            if (SubAngle(twp->ang.x, move->AimAng.x) == 0) {
                twp->ang.z = 0;
                twp->mode = 2;
                twp->smode = 0;
                twp->btimer = 0;
                twp->wtimer = 0;
            }
        }
        break;
    }
    ReturnJointToRest(work->aim[0]);
    ReturnJointToRest(work->aim[1]);
    SetBossCameraTarget(tp);
}

const f64 flyingDogInvSqrtEstimateWeight =
ASSET_flyingDogInvSqrtEstimateWeight
;
const f64 flyingDogInvSqrtNewtonBias =
ASSET_flyingDogInvSqrtNewtonBias
;

const NJS_POINT3 flying_dog_boss_controller_points_4 = {
ASSET_flying_dog_boss_controller_points_4
};

const NJS_POINT3 flying_dog_boss_controller_points_5 = {
ASSET_flying_dog_boss_controller_points_5
};

const NJS_POINT3 flying_dog_boss_controller_points_6[3] = {
ASSET_flying_dog_boss_controller_points_6
};

s32 flying_dog_boss_controller_signed_words_3 =
ASSET_flying_dog_boss_controller_signed_words_3
;
/** Play the defeat motion, emit sparks and retract the aim joints. */
void UpdateFlyingDogDefeat(task *tp) {
    NJS_POINT3 exitPoint;
    u8 submode;
    CCL_INFO *collisionInfo;
    NJS_POINT3 sparkVelocity;
    NJS_POINT3 sparks;
    FdogParticlePlacement debris;
    NJS_POINT3 debrisOffsets[3];
    FdogCommon *common;
    MOVE_WORK *move;
    FdogWork *work;
    MOTION_CTRL *motion;
    taskwk *twp;
    u16 defeatTime;

    twp = tp->twp;
    common = (FdogCommon *)tp->awp;
    move = (MOVE_WORK *)tp->mwp;
    motion = common->motion;
    work = common->work;
    submode = (u8)twp->smode;
    switch ((s8)submode) {
    case 0:
        SetMotionLink(motion, 4);
        move->Velo.x = 0.0f;
        move->Velo.y = 0.0f;
        move->Velo.z = 0.0f;
        move->Acc.x = 0.0f;
        move->Acc.y = 0.0f;
        move->Acc.z = 0.0f;
        FreeTaskC(tp);
        twp->wtimer = 0xF0;
        collisionInfo = CCL_GetInfo(tp, 0);
        collisionInfo->a = 30.0f;
        twp->flag &= 0xFFFFFBFF;
        twp->smode = (u8)twp->smode + 1;
        /* fallthrough */
    case 1:
        if ((s32)(twp->flag & 0x400) == 0) {
            twp->ang.x = AdjustAngle(twp->ang.x, 0, 0x100);
            if ((s32)twp->ang.x == 0) {
                twp->flag |= 0x400;
            }
        }
        twp->ang.z = AdjustAngle(twp->ang.z, 0, 0x100);
        move->Acc.y -= 0.0075f;
        if (twp->pos.y < 30.0f) {
            twp->ang.x = AdjustAngle(twp->ang.x, -0x1000, 0x80);
        }
        if ((u16)twp->wtimer < 0x3CU) {
            move->Phase.x = AdjustAngle(move->Phase.x, 0, 0x80);
            move->Phase.y = AdjustAngle(move->Phase.y, 0, 0x80);
            move->Phase.z = AdjustAngle(move->Phase.z, 0, 0x80);
        } else {
            move->Phase.x = (Angle)((u32)move->Phase.x + (u32)(0x840));
            move->Phase.y = (Angle)((u32)move->Phase.y + (u32)(0xA00));
            move->Phase.z = (Angle)((u32)move->Phase.z + (u32)(0xC00));
        }
        if ((sa2GameState.stageFrameCount % 35U) == 0) {
            SE_Call(1, NULL, 0, 0);
            SE_SetVoicePitch(NULL, 1, (s16)(-1536.0f + (4608.0f * (3.0517578e-05f * (f32)rand()))));
            SE_SetVoiceVolume(NULL, 1, (s8)(60.0f + (60.0f * (3.0517578e-05f * (f32)rand()))));
            SE_SetVoicePan(NULL, 1, (s8)(-32.0f + (64.0f * (3.0517578e-05f * (f32)rand()))));
            if ((s32)(twp->flag & 1) == 0) {
                SetPlayerRumble(0, 1, 0x19, 1);
            }
        }
        defeatTime = twp->wtimer;
        twp->wtimer = defeatTime - 1;
        if (defeatTime == 0) {
            FinishStageRun(0);
            DisablePlayerPadRead(0);
            twp->smode = (u8)twp->smode + 1;
        }
        break;
    case 2:
        twp->wtimer += 1;
        exitPoint = flying_dog_boss_controller_points_4;
        exitPoint.y = twp->pos.y;
        if (PlaceGroboAtTarget(tp, &exitPoint) == 1) {
            twp->ang.y = 0xA000;
        }
        break;
    }
    if ((s16)(twp->wtimer % 5) == 0) {
        if ((s8)(u8)twp->smode != 2) {
            sparkVelocity = flying_dog_boss_controller_points_5;
            sparks = flying_dog_boss_controller_points_1_storage;
            sparks.x = sparks.x + (10.0f - (20.0f * (3.0517578e-05f * (f32)rand())));
            sparks.y += 20.0f - (40.0f * (3.0517578e-05f * (f32)rand()));
            sparks.z += 10.0f - (20.0f * (3.0517578e-05f * (f32)rand()));
            CreateAnimatedEnemyParticle(&sparks, &sparkVelocity, 5.0f);
        }
        __memcpy(debrisOffsets, flying_dog_boss_controller_points_6, sizeof debrisOffsets);
        debris.count = 3;
        debris.angles = twp->ang;
        debris.position = flying_dog_boss_controller_points_1_storage;
        EmitGroboAttachmentParticles(&debris, &debrisOffsets[0]);
    }
    move->Acc.y += 0.03f;
    SetBossCameraTarget(tp);
    ReturnJointToRest(work->aim[0]);
    ReturnJointToRest(work->aim[1]);
}
/** Follow a player-tracking child to place bomb drops before returning to the beam pattern. */
void UpdateFlyingDogAttachmentAttack(task *tp) {
    CCL_INFO *shape;
    CCL_INFO *shapes;
    FdogCommon *common;
    MOVE_WORK *move;
    FdogWork *work;
    s8 attacksLeft;
    taskwk *twp;
    u16 attackTime;
    u16 repeatTime;
    u8 submode;

    twp = tp->twp;
    common = (FdogCommon *)tp->awp;
    move = (MOVE_WORK *)tp->mwp;
    work = common->work;
    submode = (u8)twp->smode;
    switch ((s8)submode) {
    case 0:
        if (common->health > 1.0f) {
            common->attackCount = 1;
        } else {
            common->attackCount = 3;
        }
        twp->wtimer = 0x12C;
        if ((s32)(twp->flag & 0x1000) != 0) {
            ClearCameraTaskLevel(0, GetActiveCameraTaskLevel(0));
            twp->flag &= 0xFFFFEFFF;
        }
        SetGroboWideCameraFollow(tp, 0);
        work->target38 = CreateGroboFollower(tp, &playertwp[0]->pos, 1.0f);
        work->beamTask50 = GroboAttachmentCreate(tp, &flying_dog_boss_controller_points_8, &twp->ang);
        shape = twp->cwp->info;
        shape[3].attr = (s32)(shape[3].attr & 0xFFFFFFEF);
        twp->smode = (u8)twp->smode + 1;
        /* fallthrough */
    case 1:
        move->AimPos = work->target38->twp->pos;
        MOV_TurnToAimPos(tp, 0x200);
        TrackJointTarget(tp, work->aim[1], &move->AimPos, 150.0f);
        attackTime = twp->wtimer - 1;
        twp->wtimer = attackTime;
        if (attackTime == 0) {
            twp->smode = (u8)twp->smode + 1;
        }
        break;
    case 2:
        GroboAttachmentDropBomb(work->beamTask50, &work->target38->twp->pos, GetGroboTargetMotionState(work->target38));
        twp->smode = (u8)twp->smode + 1;
        return;
    case 3:
        attacksLeft = (u8)common->attackCount - 1;
        common->attackCount = attacksLeft;
        if (attacksLeft == 0) {
            twp->wtimer = 0x1E;
            twp->smode = (u8)twp->smode + 1;
            return;
        }
        GroboAttachmentLaunchBeam(work->beamTask50);
        twp->wtimer = 0x12C;
        twp->smode = 1;
        return;
    case 4:
        ReturnJointToRest(work->aim[1]);
        DisableGroboTargetMotionIfIdle(work->target38);
        repeatTime = twp->wtimer - 1;
        twp->wtimer = repeatTime;
        if (repeatTime == 0) {
            if (work->beamTask50 != NULL) {
                FreeTask(work->beamTask50);
                work->beamTask50 = NULL;
            }
            if (work->target38 != NULL) {
                FreeTask(work->target38);
                work->target38 = NULL;
            }
            if ((s32)(twp->flag & 0x1000) != 0) {
                ClearCameraTaskLevel(0, GetActiveCameraTaskLevel(0));
                twp->flag &= 0xFFFFEFFF;
            }
            SetGroboCloseCameraFollow(0);
            RestoreJoint(work->aim[1]);
            shapes = twp->cwp->info;
            shapes[3].attr = (s32)(shapes[3].attr | 0x10);
            twp->mode = 3;
            twp->smode = 0;
            twp->btimer = 0;
            twp->wtimer = 0;
        }
        break;
    }
}

const FdogParticleConfig flying_dog_boss_controller_fdog_particle_config_records = {
ASSET_flying_dog_boss_controller_fdog_particle_config_records
};

const Angle3 flying_dog_boss_controller_angles_3 = {0, 0, 0};

const Angle3 flying_dog_boss_controller_angles_4 = {0, 0, 0};
/** Advance the active attack, move the boss and route weak-point hits to the reaction state. */
void BossFlyingDogExec(task *tp) {
    taskwk *twp;
    FdogCommon *common;
    MOVE_WORK *move;
    MOTION_CTRL *motion;
    FdogWork *work;
    MOVE_WORK *reloadedMove;
    f32 engineLevel;
    f32 xSpeedSquared;
    f32 zSpeedSquared;
    f32 speedLevel;
    f32 horizontalSpeed;
    f32 depth;
    f32 previousDistance;
    f32 speed;
    f32 playerDistance;
    s16 cameraFlags;
    s16 defeatFlags;
    s32 enginePitch;
    s32 distancePitch;
    s16 speedVolume;
    s16 engineVolume;
    u8 mode;
    u8 hitMode;
    u8 playerMode;
    s32 pitchScale;
    FdogParticleConfig landingBurst;
    NJS_POINT3 damageVelocity;
    Angle3 damageAngle;
    NJS_POINT3 contactVelocity;
    Angle3 contactAngle;

    twp = tp->twp;
    common = (FdogCommon *)tp->awp;
    move = (MOVE_WORK *)tp->mwp;
    motion = common->motion;
    work = common->work;
    if ((s8)(u8)sa2GameState.timeStopMask == 0) {
        if ((s8)sa2GameState.stopped39 != 0) {
            AdvanceFlyingDogMotion(tp);
            return;
        }
        if (((twp->flag & 1) == 0) && ((s8)(u8)twp->mode != 0xB)) {
            speed = njScalor(&move->Velo);
            playerDistance = PointDistance(&twp->pos, &playertwp[0]->pos);
            engineLevel = 15.0f - (10.0f * speed);
            engineVolume = engineLevel;
            if ((s16)engineLevel < -0x14) {
                engineVolume = -0x14;
            }
            SE_CallV2_Timer(4, tp, 1, engineVolume, 5, &twp->pos);
            enginePitch = (s32)(8192.0f * speed) - 0x2000;
            if (enginePitch > 0x3FFF) {
                enginePitch = 0x3FFF;
            }
            SE_SetVoicePitch(tp, 4, enginePitch);
            xSpeedSquared = move->Velo.x * move->Velo.x;
            zSpeedSquared = move->Velo.z * move->Velo.z;
            horizontalSpeed = sqrtf(xSpeedSquared + zSpeedSquared);
            speedLevel = -127.0f + (60.0f * horizontalSpeed);
            speedVolume = speedLevel;
            if ((s16)speedLevel > 0x78) {
                speedVolume = 0x78;
            }
            if ((s16)speedVolume > -0x64) {
                SE_CallV2_Timer(6, tp, 1, speedVolume, 5, &twp->pos);
                if (0.0f != (previousDistance = work->playerDistance)) {
                    pitchScale = flying_dog_boss_controller_signed_words_3;
                    distancePitch = (s32)((f32)pitchScale * (previousDistance - playerDistance));
                    if (distancePitch > 0x2000) {
                        distancePitch = 0x2000;
                    } else if (distancePitch < -0x2000) {
                        distancePitch = -0x2000;
                    }
                    SE_SetVoicePitch(tp, 6, distancePitch);
                }
                SE_UpdatePositionForPan(6, tp, NULL);
            }
            work->playerDistance = playerDistance;
        } else {
            work->playerDistance = 0.0f;
        }
        mode = (u8)twp->mode;
        switch ((s8)mode) {
        case 1:
            StartFlyingDogEncounter(tp);
            break;
        case 2:
            SelectFlyingDogAttackPattern(tp);
            break;
        case 3:
            UpdateFlyingDogBeamPass(tp);
            break;
        case 4:
            TurnFlyingDogForNextPass(tp);
            break;
        case 5:
            PositionFlyingDogForMissileAttack(tp);
            break;
        case 6:
            HoldFlyingDogMissileAim(tp);
            break;
        case 8:
            FireFlyingDogMissile(tp);
            break;
        case 9:
            UpdateFlyingDogAttachmentAttack(tp);
            break;
        case 10:
            UpdateFlyingDogHitReaction(tp);
            break;
        case 11:
            UpdateFlyingDogDefeat(tp);
            break;
        }
        if ((s8)(u8)twp->mode != 0xB) {
            move->Acc.y += 0.03f;
            move->Phase.x = (Angle)((u32)move->Phase.x + (u32)(0x420));
            move->Phase.y = (Angle)((u32)move->Phase.y + (u32)(0x500));
            move->Phase.z = (Angle)((u32)move->Phase.z + (u32)(0x600));
        }
        MotionControl(motion);
        MOV_Control(tp);
        depth = twp->pos.z;
        if (depth > 125.0f) {
            twp->pos.z = 125.0f;
        } else if (depth < -125.0f) {
            twp->pos.z = -125.0f;
        }
        if (twp->pos.y < 8.5f) {
            reloadedMove = (MOVE_WORK *)tp->mwp;
            if (reloadedMove->Velo.y < 0.0f) {
                twp->pos.y = 8.5f;
                reloadedMove->Velo.y = 0.0f;
            }
            if ((twp->flag & 1) == 0) {
                landingBurst = flying_dog_boss_controller_fdog_particle_config_records;
                EmitGroboParticleRing(&twp->pos, &landingBurst);
                ShakeGroboCameraAtPoint(&twp->pos, 0);
                SE_CallTimed(0xF, tp, 1, 0, 0x78);
                SE_SetVoiceVolume(tp, 0xF, 0x78);
                twp->flag |= 1;
                SetPlayerRumble(0, 4, 0x2D, 2);
            }
        }
        if ((s8)(u8)twp->mode == 0xB) {
            RegisterFlyingDogCollision(tp);
            return;
        }
        if (1.0f == common->health) {
            SE_CallSceneLoopTimed(0x13, tp, 1, 0, 0x69);
        }
        if (IsFlyingDogBattleActive(tp) != 0) {
            playerMode = (u8)playertwp[0]->mode;
            if (((s8)playerMode == 0x3B) && !(twp->flag & 0x1000)) {
                twp->flag |= 0x1000;
                SetCameraTaskLevelMode(0, GetActiveCameraTaskLevel(0) + 1, 3);
                SetCameraAdjustMode(0, GetActiveCameraTaskLevel(0) + 1, 8);
            } else if ((s8)playerMode != 0x3B) {
                cameraFlags = twp->flag;
                if ((cameraFlags & 0x1000) != 0) {
                    twp->flag = cameraFlags & ~0x1000;
                    ClearCameraTaskLevel(0, GetActiveCameraTaskLevel(0));
                }
            }
        }
        UpdateFlyingDogAttachmentOffsets(tp, NULL);
        UpdateFlyingDogAttachmentPose(tp);
        if ((CCL_HasDamageFlag(work->collision4C) != 0) && ((twp->flag & 4) == 0)) {
            damageAngle = flying_dog_boss_controller_angles_3;
            damageVelocity.x = -2.5f;
            damageVelocity.y = 1.8f;
            damageVelocity.z = 0.0f;
            damageAngle.y = (Angle)((u32)twp->ang.y + 0x8000u);
            SetPlayerLaunchVelocityAndRotation(0, &damageVelocity, &damageAngle, 0x3C);
            hitMode = (u8)twp->mode;
            if (((s8)hitMode != 0xA) && ((s8)hitMode != 0xB)) {
                common->health -= 1.0f;
                ResetChildEffect(tp);
                DisableChildCollision(work->collision4C);
                if (work->target38 != NULL) {
                    FreeTask(work->target38);
                    work->target38 = NULL;
                }
                if (work->aimTask48 != NULL) {
                    FreeTask(work->aimTask48);
                    work->aimTask48 = NULL;
                }
                if (common->health > 0.0f) {
                    twp->mode = 0xA;
                    twp->smode = 0;
                    twp->btimer = 0;
                    twp->wtimer = 0;
                } else {
                    twp->flag &= ~4;
                    defeatFlags = twp->flag;
                    if ((defeatFlags & 0x1000) != 0) {
                        twp->flag = defeatFlags & ~0x1000;
                        ClearCameraTaskLevel(0, GetActiveCameraTaskLevel(0));
                    }
                    if ((s8)(u8)twp->mode == 9) {
                        SetGroboCloseCameraFollow(0);
                    }
                    twp->mode = 0xB;
                    twp->smode = 0;
                    twp->btimer = 0;
                    twp->wtimer = 0;
                }
            }
        } else if (CCL_IsHitPlayer(tp) != NULL) {
            contactAngle = flying_dog_boss_controller_angles_4;
            contactVelocity.x = -3.0f;
            contactVelocity.y = 1.0f;
            contactVelocity.z = 0.0f;
            contactAngle.y = (Angle)((u32)playertwp[0]->ang.y + 0x8000u);
            SetPlayerLaunchVelocityAndRotation(0, &contactVelocity, &contactAngle, 0x3C);
        }
        if ((twp->flag & 4) != 0) {
            AdvanceGroboTimer(&twp->btimer, 8U);
        }
        RegisterFlyingDogCollision(tp);
    }
}

void DrawFlyingDogAttachedModel(task *tp) {
    u8 pad[176]; // stack padding
    taskwk *twp;

    twp = tp->twp;
    OnControl3D(0x2400U);
    njPushMatrixEx();
    njTranslateV(NULL, &flying_dog_boss_controller_points_1_storage);
    njRotateY(NULL, (Angle)((u32)twp->ang.y + (u32)(0x4000)));
    njCnkDrawModifierObject(&flying_dog_object_meshes_chunk_object);
    njPopMatrixEx();
}

const NJS_POINT3 flying_dog_boss_controller_points_7 = {
ASSET_flying_dog_boss_controller_points_7
};

void FlyingDogModelPointCallback(const GJS_OBJECT *object) {
    const FdogPositionNormal *vertices;
    NJS_POINT3 point;
    NJS_POINT3 origin;

    origin = flying_dog_boss_controller_points_7;
    if (object == &flying_dog_arena_mesh_and_child_bindings_geometry_object_1) {
        vertices = flyingDogFirstBodyMarkerVertices.vertex;
        njCalcPoint(NULL, &vertices[0].position, &point);
        njCalcPoint(&flying_dog_boss_controller_matrix_1, &point, flying_dog_boss_controller_points_2_storage);
        njCalcPoint(NULL, &vertices[1].position, &point);
        njCalcPoint(&flying_dog_boss_controller_matrix_1, &point, &flying_dog_boss_controller_points_2_storage[1]);
        njCalcPoint(NULL, &vertices[2].position, &point);
        njCalcPoint(&flying_dog_boss_controller_matrix_1, &point, &flying_dog_boss_controller_points_2_storage[2]);
        njCalcPoint(NULL, &vertices[3].position, &point);
        njCalcPoint(&flying_dog_boss_controller_matrix_1, &point, &flying_dog_boss_controller_points_2_storage[3]);
        vertices = flyingDogSecondBodyMarkerVertices.vertex;
        njCalcPoint(NULL, &vertices[0].position, &point);
        njCalcPoint(&flying_dog_boss_controller_matrix_1, &point, flying_dog_boss_controller_points_3_storage);
        njCalcPoint(NULL, &vertices[1].position, &point);
        njCalcPoint(&flying_dog_boss_controller_matrix_1, &point, &flying_dog_boss_controller_points_3_storage[1]);
        njCalcPoint(NULL, &vertices[2].position, &point);
        njCalcPoint(&flying_dog_boss_controller_matrix_1, &point, &flying_dog_boss_controller_points_3_storage[2]);
        njCalcPoint(NULL, &vertices[3].position, &point);
        njCalcPoint(&flying_dog_boss_controller_matrix_1, &point, &flying_dog_boss_controller_points_3_storage[3]);
        vertices = flying_dog_grobo_body_vertex_chunks_fdog_chunk3_records.vertex;
        njCalcPoint(NULL, &vertices[0].position, &point);
        njCalcPoint(&flying_dog_boss_controller_matrix_1, &point, flying_dog_boss_controller_points_4_storage);
        njCalcPoint(NULL, &vertices[1].position, &point);
        njCalcPoint(&flying_dog_boss_controller_matrix_1, &point, &flying_dog_boss_controller_points_4_storage[1]);
        njCalcPoint(NULL, &vertices[2].position, &point);
        njCalcPoint(&flying_dog_boss_controller_matrix_1, &point, &flying_dog_boss_controller_points_4_storage[2]);
        vertices = flying_dog_arena_mesh_and_child_bindings_vertex_commands.vertex;
        njCalcPoint(NULL, &vertices[0].position, &point);
        njCalcPoint(&flying_dog_boss_controller_matrix_1, &point, &flying_dog_boss_controller_points_4_storage[3]);
        njCalcPoint(NULL, &vertices[1].position, &point);
        njCalcPoint(&flying_dog_boss_controller_matrix_1, &point, &flying_dog_boss_controller_points_4_storage[4]);
        njCalcPoint(NULL, &vertices[2].position, &point);
        njCalcPoint(&flying_dog_boss_controller_matrix_1, &point, &flying_dog_boss_controller_points_4_storage[5]);
        njCalcPoint(NULL, &vertices[3].position, &point);
        njCalcPoint(&flying_dog_boss_controller_matrix_1, &point, &flying_dog_boss_controller_points_4_storage[6]);
        njCalcPoint(NULL, &vertices[4].position, &point);
        njCalcPoint(&flying_dog_boss_controller_matrix_1, &point, &flying_dog_boss_controller_points_4_storage[7]);
        njCalcPoint(NULL, &vertices[5].position, &point);
        njCalcPoint(&flying_dog_boss_controller_matrix_1, &point, &flying_dog_boss_controller_points_4_storage[8]);
        njCalcPoint(NULL, &origin, &point);
        njCalcPoint(&flying_dog_boss_controller_matrix_1, &point, &flying_dog_boss_controller_points_1_storage);
        njCalcPoint(&flying_dog_boss_controller_matrix_2, &point, &flying_dog_boss_controller_points_6_storage);
    }
    if (object == &flying_dog_opening_ginja_models_geometry_object_5) {
        njCalcPoint(NULL, &origin, &point);
        njCalcPoint(&flying_dog_boss_controller_matrix_1, &point, &flying_dog_boss_controller_points_5_storage);
    }
    if (object == &flying_dog_opening_ginja_models_geometry_object_4) {
        njCalcPoint(NULL, &origin, &point);
        njCalcPoint(&flying_dog_boss_controller_matrix_1, &point, &flying_dog_boss_controller_points_7_storage);
    }
    if (object == &flying_dog_opening_ginja_models_geometry_object_1) {
        njCalcPoint(NULL, &origin, &point);
        njCalcPoint(&flying_dog_boss_controller_matrix_1, &point, &flying_dog_boss_controller_points_8);
    }
}

void InstallBossModelPointCallback(task *tp)
{
  u8 pad[16]; // stack padding
    njGetMatrix(&flying_dog_boss_controller_matrix_1);
    njInvertMatrix(&flying_dog_boss_controller_matrix_1);
    gjSetMotionObjectCallback(FlyingDogModelPointCallback);
}

void BossFlyingDogExec_Display(task *tp) {
    GJS_OBJECT *bodyModel;
    taskwk *twp;
    MOVE_WORK *move;
    FdogCommon *common;
    MOTION_CTRL *motion;
    s32 flashFlag;

    twp = tp->twp;
    move = (MOVE_WORK *)tp->mwp;
    common = (FdogCommon *)tp->awp;
    motion = common->motion;
    GXSetZMode(1, 1, 1);
    GXSetZCompLoc(1);
    njSetTexture(&GroboTextures);
    njPushMatrixEx();
    InstallBossModelPointCallback(tp);
    bodyModel = &flying_dog_arena_mesh_and_child_bindings_geometry_object_1;
    bodyModel->evalflags |= 8;
    njTranslateV(NULL, &twp->pos);
    njRotateY(NULL, twp->ang.y);
    njTranslate(NULL, 0.0f, 35.0f + (0.5f * njSin(move->Phase.y)), 0.0f);
    njRotateZ(NULL, (Angle)((u32)twp->ang.z + (u32)((s32)(182.04445f * (0.75f * njSin(move->Phase.z))))));
    njRotateX(NULL, (Angle)((u32)twp->ang.x + (u32)((s32)(182.04445f * (0.4f * njSin(move->Phase.x))))));
    njTranslate(NULL, 0.0f, -35.0f, 0.0f);
    njGetMatrix(&flying_dog_boss_controller_matrix_2);
    njInvertMatrix(&flying_dog_boss_controller_matrix_2);
    njRotateY(NULL, 0x4000);
    flashFlag = twp->flag & 4;
    if (flashFlag && ((u8)twp->btimer < 5U)) {
        SaveConstantAttr();
        SaveControl3D();
        OnControl3D(0x820U);
        SetConstantAttrBits(0U, 0x800U);
        constant_material_set(0.0f, 1.0f, 0.0f, 0.0f);
        ApplyIndexedLight(4);
    }
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    OnControl3D(0x2400U);
    DrawGinjaMotionControl(&flying_dog_arena_mesh_and_child_bindings_geometry_object_2, motion);
    gjSetMotionObjectCallback(NULL);
    bodyModel->evalflags &= 0xFFFFFFF7;
    bodyModel->evalflags |= 0x10;
    DrawGinjaMotionControl(&flying_dog_arena_mesh_and_child_bindings_geometry_object_2, motion);
    bodyModel->evalflags &= 0xFFFFFFEF;
    OffControl3D(0x2400U);
    flashFlag = twp->flag & 4;
    if (flashFlag && ((u8)twp->btimer < 5U)) {
        constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
        LoadConstantAttr();
        LoadControl3D();
        ApplyIndexedLight((s8)(u8)defaultObjectLightIndex);
    }
    njPopMatrixEx();
    DrawFlyingDogAttachedModel(tp);
}

const Vec flying_dog_boss_controller_vec_records = {
ASSET_flying_dog_boss_controller_vec_records
};

void BeginFlyingDogShadowTexture(u32 size, const NJS_POINT3 *position, Mtx textureMatrix)
{
    BossTextureCameraGC camera;
    Mtx44 projection;
    Vec target;
    Vec up;
    Mtx light;
    GXInvalidateTexAll();
    GXSetViewport(0.0f, 0.0f, (f32)size, (f32)size, 0.0f, 1.0f);
    GXSetScissor(0, 0, size, size);
    njPushMatrixEx();
    gjSetCurrentMatrixIdentity();
    __memcpy(&camera, &camera_system_work[0].njcam, sizeof(camera));
    camera.position.x = position->x;
    camera.position.y = position->y + flyingDogShadowCameraHeight;
    camera.position.z = position->z;
    camera.direction.x = 0.0f;
    camera.direction.y = flying_dog_begin_flying_dog_shadow_texture_direction_y;
    camera.direction.z = 0.0f;
    camera.roll = 0;
    __memcpy(&up, &flying_dog_boss_controller_vec_records, sizeof(up));
    target.x = camera.position.x + camera.direction.x;
    target.y = camera.position.y + camera.direction.y;
    target.z = camera.position.z + camera.direction.z;
    C_MTXLookAt(_nj_current_matrix_ptr_->m, &camera.position, &up, &target);
    camera.roll = 0;
    C_MTXFrustum(projection, 1.0f, -1.0f, -1.0f, 1.0f, flyingDogShadowProjectionNear, 10000.0f);
    GXSetProjection(projection, GX_PERSPECTIVE);
    C_MTXLightFrustum(light, -1.0f, 1.0f, -1.0f, 1.0f, 50.0f, 0.5f, 0.5f, 0.5f, 0.5f);
    C_MTXConcat(light, _nj_current_matrix_ptr_->m, textureMatrix);
}

void CopyBossShadowTexture(s32 size, void *out)
{
    GXSetTexCopySrc(0, 0, (u16)size, (u16)size);
    GXSetTexCopyDst((u16)size, (u16)size, GX_TF_IA4, 0);
    GXCopyTex(out, 1);
    GXPixModeSync();
    njPopMatrixEx();
}

void BossFlyingDogExec_DisplayShadow(task *tp)
{
    taskwk *twp = tp->twp;
    FdogCommon *common = (FdogCommon *)tp->awp;
    FdogWork *work = common->work;
    MOTION_CTRL *motion = common->motion;
    MOVE_WORK *move = (MOVE_WORK *)tp->mwp;
    BeginFlyingDogShadowTexture(256, &twp->pos, work->textureMatrix94.m);
    njSetTexture(&GroboTextures);
    njPushMatrixEx();
    njTranslateV((void *)0, &twp->pos);
    njRotateY((void *)0, twp->ang.y);
    if (!(twp->flag & 1))
  {
        njTranslate((void *)0, 0.0f, 35.0f + (0.9f * njSin(move->Phase.y)), 0.0f);
        njRotateZ((void *)0, (Angle)((u32)twp->ang.z + (u32)(((s32)(182.04445f * (1.5f * njSin(move->Phase.z)))))));
        njRotateX((void *)0, (Angle)((u32)twp->ang.x + (u32)(((s32)(182.04445f * (0.8f * njSin(move->Phase.x)))))));
    }
  else
  {
        njTranslate((void *)0, 0.0f, 35.0f, 0.0f);
        njRotateZ((void *)0, twp->ang.z);
        njRotateX((void *)0, twp->ang.x);
    }
    njTranslate((void *)0, 0.0f, -35.0f, 0.0f);
    njRotateY((void *)0, 0x4000);
    DrawGinjaMotionControl(&flying_dog_arena_mesh_and_child_bindings_geometry_object_2, motion);
    njPopMatrixEx();
    CopyBossShadowTexture(256, work->image90);
    QueueShadowTexture(4, &twp->pos, 100.0f, &work->texture70, work->image90, &work->textureMatrix94);
}

extern double __frsqrte(double);

__declspec(weak) float fabsf(float value)
{
    return  __fabsf ( value );
}


__declspec(weak) float sqrtf(float x)
{
    // DEV: The SDK sqrtf rounds through single-precision memory before returning.
    volatile float rounded;

    if (x > 0.0f) {
        double guess = __frsqrte((double)x);
        const double *half;
        const double *three;

        guess = *(half = &flyingDogInvSqrtEstimateWeight) * guess *
                (*(three = &flyingDogInvSqrtNewtonBias) - guess * guess * x);
        guess = *half * guess * (*three - guess * guess * x);
        guess = *half * guess * (*three - guess * guess * x);
        rounded = (float)(x * guess);
        return rounded;
    }
    return x;
}

f32 flyingDogShadowCameraHeight =
ASSET_lbl_84_data_2A8
;
f32 flying_dog_begin_flying_dog_shadow_texture_direction_y =
ASSET_flying_dog_begin_flying_dog_shadow_texture_direction_y
;
f32 flyingDogShadowProjectionNear =
ASSET_lbl_84_data_2B0
;
