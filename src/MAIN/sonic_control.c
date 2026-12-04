#include "assets/main/sonic_control.inc"
/** Sonic, Shadow, Amy and Metal Sonic share speed-character movement, with separate actions, effects and model callbacks. */
#include <MAIN/player_blink.h>
#include <sqrtf.h>
#include <fabsf.h>
#include <MAIN/sonic_control_local.h>

NJS_MKEY_F railTrickHighCameraPositionKeys[36] = {ASSET_railTrickHighCameraPositionKeys};

NJS_MKEY_F railTrickHighCameraTargetKeys[2] = {ASSET_railTrickHighCameraTargetKeys};

NJS_MKEY_A1 railTrickHighCameraRollKeys[2] = {ASSET_railTrickHighCameraRollKeys};

NJS_MKEY_A1 railTrickHighCameraAngleKeys[2] = {ASSET_railTrickHighCameraAngleKeys};

PlayerEventCameraAsset railTrickHighCamera = {
#include "assets/main/railTrickHighCamera.inc"
    railTrickHighCamera_fields_0(railTrickHighCameraPositionKeys, railTrickHighCameraTargetKeys,
                                 railTrickHighCameraRollKeys, railTrickHighCameraAngleKeys,
                                 &railTrickHighCamera.data)};

NJS_MKEY_F railTrickMiddleCameraPositionKeys[28] = {ASSET_railTrickMiddleCameraPositionKeys};

NJS_MKEY_F railTrickMiddleCameraTargetKeys[21] = {ASSET_railTrickMiddleCameraTargetKeys};

NJS_MKEY_A1 railTrickMiddleCameraRollKeys[2] = {ASSET_railTrickMiddleCameraRollKeys};

NJS_MKEY_A1 railTrickMiddleCameraAngleKeys[2] = {ASSET_railTrickMiddleCameraAngleKeys};

PlayerEventCameraAsset railTrickMiddleCamera = {
#include "assets/main/railTrickMiddleCamera.inc"
    railTrickMiddleCamera_fields_0(railTrickMiddleCameraPositionKeys,
                                   railTrickMiddleCameraTargetKeys, railTrickMiddleCameraRollKeys,
                                   railTrickMiddleCameraAngleKeys, &railTrickMiddleCamera.data)};

NJS_MKEY_F metalSonicRailTrickCameraPositionKeys[30] = {
    ASSET_metalSonicRailTrickCameraPositionKeys};

NJS_MKEY_F metalSonicRailTrickCameraTargetKeys[30] = {ASSET_metalSonicRailTrickCameraTargetKeys};

NJS_MKEY_A1 metalSonicRailTrickCameraRollKeys[2] = {ASSET_metalSonicRailTrickCameraRollKeys};

NJS_MKEY_A1 metalSonicRailTrickCameraAngleKeys[2] = {ASSET_metalSonicRailTrickCameraAngleKeys};

PlayerEventCameraAsset metalSonicRailTrickCamera = {
#include "assets/main/metalSonicRailTrickCamera.inc"
    metalSonicRailTrickCamera_fields_0(
        metalSonicRailTrickCameraPositionKeys, metalSonicRailTrickCameraTargetKeys,
        metalSonicRailTrickCameraRollKeys, metalSonicRailTrickCameraAngleKeys,
        &metalSonicRailTrickCamera.data)};

PL_ACTION sonicActions[203] = {ASSET_sonicActions};

PL_ACTION shadowActions[249] = {ASSET_shadowActions};

PL_ACTION amyActions[249] = {ASSET_amyActions};

PL_ACTION metalSonicActions[249] = {ASSET_metalSonicActions};

CCL_INFO sonicCollisionInfo[2] = {
    {0, 7, 7, -32, 0x00000420, {0.0f, 1.0f, 0.0f}, 4.0f, 4.0f, 0.65f, 0.0f, 0, 0, 0},
    {0, 0, 114, -18, 0x00000430, {0.0f, 0.0f, 0.0f}, 7.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0},
};

static NumberDraw timeStopNumber = {9, 0, 99, 0, {64.0f, 224.0f, 0.0f}, 2.0f, 0xff8080ff};

static NJS_POLYGON_VTX timeStopQuad[4] = {
    {0.0f, 0.0f, 0.4999f, 0xff808080},
    {0.0f, 480.0f, 0.4999f, 0xff808080},
    {640.0f, 0.0f, 0.4999f, 0xff808080},
    {640.0f, 480.0f, 0.4999f, 0xff808080},
};

static NumberDraw amyFlashNumber = {9, 0, 99, 0, {64.0f, 224.0f, 0.0f}, 2.0f, 0xff8080ff};

static NJS_POLYGON_VTX amyFlashQuad[4] = {
    {0.0f, 0.0f, 0.4999f, 0xff80556c},
    {0.0f, 480.0f, 0.4999f, 0xff80556c},
    {640.0f, 0.0f, 0.4999f, 0xff80556c},
    {640.0f, 480.0f, 0.4999f, 0xff80556c},
};

PlayerStageOrigin speedRaceGoalPositions[11] = {
    {14, {-9970.0f, -6973.0f, -18440.0f}},
    {4, {9135.0f, -3120.0f, -5058.0f}},
    {13, {7660.0f, -14415.0f, 6180.0f}},
    {52, {-1540.0f, -6030.0f, 9056.0f}},
    {54, {13385.0f, -35250.0f, 10050.0f}},
    {3, {10936.0f, -1850.0f, 11060.0f}},
    {57, {4913.0f, 0.0f, -10317.0f}},
    {6, {-1343.7f, -4928.0f, 10098.0f}},
    {30, {2531.0f, -20915.0f, 11260.0f}},
    {40, {4380.0f, -4970.0f, 10531.0f}},
    {91, {0.0f, 0.0f, 0.0f}},
};

static NJS_POLYGON_VTX distanceOuter[4] = {
    {159.0f, 415.0f, 0.9987f, 0xffc0c0c0},
    {159.0f, 425.0f, 0.9987f, 0xffc0c0c0},
    {481.0f, 415.0f, 0.9987f, 0xffc0c0c0},
    {481.0f, 425.0f, 0.9987f, 0xffc0c0c0},
};

static NJS_POLYGON_VTX distanceInner[4] = {
    {160.0f, 416.0f, 0.9988f, 0xffc0c040},
    {160.0f, 424.0f, 0.9988f, 0xffc0c040},
    {480.0f, 416.0f, 0.9988f, 0xffc0c040},
    {480.0f, 424.0f, 0.9988f, 0xffc0c040},
};

static NJS_TEXTURE_VTX distanceIcon[4] = {
    {0.0f, 0.0f, 0.9989f, 0.0f, 0.0f, 0xffffffff},
    {0.0f, 0.0f, 0.9989f, 0.0f, 1.0f, 0xffffffff},
    {0.0f, 0.0f, 0.9989f, 1.0f, 0.0f, 0xffffffff},
    {0.0f, 0.0f, 0.9989f, 1.0f, 1.0f, 0xffffffff},
};

const char posBar2PTaskName[12] = {ASSET_posBar2PTaskName};
const char sonicLightSpinChargeTaskName[27] = {ASSET_sonicLightSpinChargeTaskName};
const char amyFlashTaskName[17] = {ASSET_amyFlashTaskName};
const char sonicTimeStopTaskName[19] = {ASSET_sonicTimeStopTaskName};
const char sonicWindCutterTaskName[21] = {ASSET_sonicWindCutterTaskName};
const SonicResourceNames sonicResourceNames = {
    "Sonic2PSpeedUpMan", "SonicTheHedgehog", "METALSONICTEX", "METALSONICMDL.PRS",
    "METALSONICMTN.PRS", "TERIOSTEX",        "TERIOSMDL.PRS", "SHADOW1TEX",
    "SHADOW1MDL.PRS",    "TERIOSMTN.PRS",    "AMYMDL.PRS",    "AMYMTN.PRS",
    "SONICTEX",          "SONICMDL.PRS",     "SONIC1TEX",     "SONIC1MDL.PRS",
    "SONICMTN.PRS",
};

static NJS_CNK_OBJECT *speedCharacterBodyObjects[12];
s32 railJumpTurnAngle = ASSET_railJumpTurnAngle;
s32 railJumpTurnSpeedScale = ASSET_railJumpTurnSpeedScale;
f32 railJumpLift = ASSET_railJumpLift;
f32 railJumpLiftSpeedScale = ASSET_railJumpLiftSpeedScale;
f32 lightDashExitSpeed = ASSET_lightDashExitSpeed;
f32 railGrindSpeedFactor = ASSET_railGrindSpeedFactor;
f32 sonicRailLateralAccelerationScale = ASSET_sonicRailLateralAccelerationScale;

static NJS_VECTOR sonicSavedLandNormal;
static NJS_MATRIX sonicJointMatrices[16];

task *twoPlayerPositionBarTask;
task *amyFlashTask;
sonicwk *currentSonicDrawWork;
s32 sonicSavedGravityRoll;
s32 sonicSavedGravityPitch;

static inline void TransformNodeAttachment(NJS_POINT3 *position, NJS_VECTOR *direction,
                                           NJS_POINT3 *worldPosition, NJS_VECTOR *worldDirection,
                                           int reversed)
{
    direction->x = reversed ? -1.0f : sonic_control_float_one;
    direction->z = 0.0f;
    direction->y = 0.0f;
    njCalcPoint(0, position, position);
    njCalcPoint(&sonicJointMatrices[0], position, worldPosition);
    njCalcVector(0, direction, direction);
    njCalcVector(&sonicJointMatrices[0], direction, worldDirection);
}

static inline void GetHammerElapsedFrames(f32 *elapsed)
{
    const f32 firstFrame = sonic_control_float_one;
    if (*elapsed < firstFrame)
        *elapsed = 0.0f;
    else
        *elapsed -= firstFrame;
}

static inline void TransformHandAxes(NJS_VECTOR *direction, NJS_VECTOR *inverse, NJS_VECTOR *hand,
                                     int reverseZ)
{
    direction->z = reverseZ ? -1.0f : sonic_control_float_one;
    direction->y = 0.0f;
    direction->x = 0.0f;
    njCalcVector(0, direction, direction);
    njCalcVector(&sonicJointMatrices[0], direction, inverse);

    direction->y = -1.0f;
    direction->x = 0.0f;
    direction->z = 0.0f;
    njCalcVector(0, direction, direction);
    njCalcVector(&sonicJointMatrices[0], direction, hand);
}

static inline void voice(playerwk *p, s32 sonic, s32 shadow, s32 amy)
{
    if (p->character == 0)
        voice_play_priority_2(sonic);
    else if (p->character == 1)
        voice_play_priority_2(shadow);
    else if (p->character == 8)
        voice_play_priority_2(amy);
}

static inline void SetHorizontalHeading(NJS_VECTOR *direction, Angle heading)
{
    direction->x = njCos(heading) * sqrtf(sonic_control_float_one - direction->y * direction->y);
    direction->z = njSin(heading) * sqrtf(sonic_control_float_one - direction->y * direction->y);
}

static inline void RewindTurnFrame(playerwk *player)
{
    player->m.nframe -= sonic_control_float_one;
    if (player->m.nframe <= 0.0f) {
        player->m.nframe = 0.0f;
    }
}

static inline void ApproachTurnFrame(playerwk *player, f32 target)
{
    if (target < player->m.nframe) {
        if (target == (0.0f)) {
            player->m.nframe -= (2.0f);
            if (player->m.nframe < (0.0f))
                player->m.nframe = (0.0f);
        } else if (player->m.nframe - target > sonic_control_float_one) {
            if (fabsf(player->stickDrive) > (0.5f))
                player->m.nframe -= fabsf(player->stickDrive);
            else
                player->m.nframe -= (0.5f);
        } else
            player->m.nframe = target;
    } else if (target > player->m.nframe) {
        if (target - player->m.nframe > sonic_control_float_one) {
            if (fabsf(player->stickDrive) > (0.5f))
                player->m.nframe += fabsf(player->stickDrive);
            else
                player->m.nframe += (0.5f);
        } else
            player->m.nframe = target;
    }
}

static inline void SetUnitAxisX(NJS_VECTOR *vector)
{
    vector->x = sonic_control_float_one;
    vector->y = 0.0f;
    vector->z = 0.0f;
}

static inline void SetUnitAxisY(NJS_VECTOR *vector)
{
    vector->x = 0.0f;
    vector->y = sonic_control_float_one;
    vector->z = 0.0f;
}

static inline void TransformLaunchAxis(NJS_VECTOR *local, NJS_VECTOR *axis, int vertical)
{
    if (vertical) {
        local->x = local->z = 0.0f;
        local->y = sonic_control_float_one;
    } else {
        local->x = local->y = 0.0f;
        local->z = sonic_control_float_one;
    }
    njCalcVector(0, local, axis);
}

static inline void NormalizeTargetDirection(NJS_VECTOR *direction, motionwk *motion)
{
    if (njScalor(direction) <= sonic_control_float_one) {
        *direction = motion->spd;
    }
    njUnitVector(direction);
}

static inline void CreateChargeJet(playerwk *player, sonicwk *sonic)
{
    CreateMSJetEffect((s8)player->player, 3,
                      (f32)(s16)sonic->counter36C * sonic_the_hedgehog_float_one_eighth);
}

static inline void CreateRunningJet(playerwk *player, s32 mode)
{
    CreateMSJetEffect((s8)player->player, mode, sonic_control_float_one);
}

static inline void CreateDistanceDisplay(void)
{
    NJS_POINT3 start;
    NJS_POINT3 end;
    PlayerDistanceUIWork *display;

    if (twoPlayerPositionBarTask) {
        return;
    }
    if ((twoPlayerPositionBarTask = CreateElementalTask(8, LEV_0, PosBar2PMan, posBar2PTaskName)) !=
        NULL) {
        twoPlayerPositionBarTask->disp_dely = PosBar2PMan_DisplayDelayed;
        twoPlayerPositionBarTask->dest = PosBar2PMan_Destroy;

        GetAlternateStageStartPosition(0, &start, 0);
        GetSpeedRaceGoalPosition(0, &end, 0);
        ((PlayerDistanceUIWork *)twoPlayerPositionBarTask->awp)->range =
            njDistanceP2P(&start, &end);
        display = (PlayerDistanceUIWork *)twoPlayerPositionBarTask->awp;
        display->scale = sonic_control_float_one / display->range;
    }
}
/** Updates each player's race-bar position from their distance to the stage goal. */
static inline void UpdatePlayerRaceDistance(PlayerDistanceUIWork *display, s32 player,
                                            NJS_POINT3 *goal)
{
    if (playertwp[player]) {
        s16 stage = GetStageNum();
        s32 index;

        goal->x = goal->y = goal->z = 0.0f;
        for (index = 0; index < 11; ++index) {
            if (stage == speedRaceGoalPositions[index].stage) {
                *goal = speedRaceGoalPositions[index].position;
                break;
            }
        }

        display->distance[player] = display->range - njDistanceP2P(&playertwp[player]->pos, goal);
        if (display->distance[player] < 0.0f) {
            display->distance[player] = 0.0f;
        }
        display->distance[player] *= display->scale;
    }
}

void PosBar2PMan_Destroy(task *unusedTask)
{
    twoPlayerPositionBarTask = 0;
}

void PosBar2PMan(task *object)
{
    PlayerDistanceUIWork *display = (PlayerDistanceUIWork *)object->awp;
    NJS_POINT3 target;

    UpdatePlayerRaceDistance(display, 0, &target);
    UpdatePlayerRaceDistance(display, 1, &target);
}

extern const f32 sonicTurnMinimumSpeed;

static inline int IsGroundMotionSlow(motionwk *motion)
{
    return njScalor(&motion->spd) < sonic_control_float_one;
}

static inline int IsGravityTilted(f32 magnitude)
{
    return sonic_control_float_one != magnitude;
}

static inline void EnsureTurnSpeed(playerwk *player)
{
    if (player->spd.x <= sonicTurnMinimumSpeed) {
        player->spd.x = sonic_control_float_one;
    }
}

static inline void ApplyRailBankDrag(NJS_VECTOR *acceleration)
{
    f32 factor = sonic_control_float_one - fabsf(acceleration->z);

    if (factor < 0.0f)
        factor = 0.0f;
    acceleration->x *= factor;
}

static inline int IsRailSpeedLow(playerwk *player)
{
    return fabsf(player->spd.x) < sonic_control_float_one;
}

static inline f32 RailAnimationTarget(f32 count, const f32 *lean)
{
    f32 lastFrame = count - sonic_control_float_one;
    return lastFrame * (*lean);
}

static inline void GetShadowNormal(NJS_VECTOR *normal, taskwk *work)
{
    normal->x = normal->z = 0.0f;
    normal->y = sonic_control_float_one;
    PlayerVectorToWorld(work, normal);
}

static inline void ApplyPlatformSpeed(taskwk *platform, sonicwk *character, playerwk *player)
{
    f32 adjustment;

    if (character->actionStateBytes[3] == 0) {
        adjustment = njRoundOff(fabsf(100.0f * njFraction(platform->scl.z)));
    } else if (character->actionStateBytes[3] == 1) {
        adjustment = njRoundOff(fabsf(100.0f * njFraction(platform->scl.y)));
    } else {
        adjustment = 0.0f;
    }
    if (adjustment >= 51.0f) {
        adjustment = 0.2f * (adjustment - 100.0f);
    } else if (adjustment < sonic_control_float_one) {
        adjustment = 0.0f;
    } else {
        adjustment = 0.2f * adjustment;
    }
    player->spd.x += adjustment;
}

static inline void ReadRailBank(f32 *lean, const NJS_VECTOR *axis)
{
    f32 bank;

    *lean = axis->z;
    bank = *lean;
    // DEV: Reading the bound through its scalar pointer keeps the bank reload before the comparison.
    if (bank >= *(const f32 *)&sonic_control_float_one) {
        *lean = sonic_control_float_one;
    } else if (bank <= -1.0f) {
        *lean = -1.0f;
    }
}

const f32 sonic_control_float_one = ASSET_sonic_control_float_one;

/* Match Original instruction order and its grouped GPR saves / fused arithmetic. */
void PosBar2PMan_DisplayDelayed(task *object)
{
    PlayerDistanceUIWork *work = (PlayerDistanceUIWork *)object->awp;
    NJS_TEXLIST *textures;
    playerwk *player;
    s32 mode;
    s32 selected;
    s32 other;
    s32 index;
    if (*(s8 *)&sa2GameState.controllerAndMenuBytes[0xB] ||
        *(s8 *)&sa2GameState.controllerAndMenuBytes[4] || !*(s8 *)&sa2GameState.hudControlBytes[1])
        return;
    mode = GetStageSubprogramStep();
    if (mode >= 18 || mode < 16)
        return;
    if (*(s8 *)&sa2GameState.missionAndAttackBytes[1]) {
        SaveRenderViewport();
        ResetRenderViewport();
    }
    chDrawBillboardColorRectangle(distanceOuter, 4, 0);
    chDrawBillboardColorRectangle(distanceInner, 4, 0);
    if (work->distance[1] > work->distance[0]) {
        selected = 0;
        other = 1;
    } else {
        selected = 1;
        other = 0;
    }
    index = 0;
    do {
        player = playerpwp[selected];
        textures = NULL;
        if (player) {
            switch ((s8)(u8)player->character) {
            case 0:
                textures = &hud_sonic_textures;
                break;
            case 1:
                textures = &hud_shadow_textures;
                break;
            case 8:
                textures = &hud_amy_textures;
                break;
            case 12:
                textures = &hud_metal_sonic_textures;
                break;
            }
            njSetTexture(textures);
            njSetTextureNum(0);
            distanceIcon[0].x = 320.0f * work->distance[selected] + 176.0f;
            distanceIcon[1].x = 320.0f * work->distance[selected] + 176.0f;
            distanceIcon[2].x = 320.0f * work->distance[selected] + 144.0f;
            distanceIcon[3].x = 320.0f * work->distance[selected] + 144.0f;
            distanceIcon[0].y = 404.0f;
            distanceIcon[2].y = 404.0f;
            distanceIcon[1].y = 436.0f;
            distanceIcon[3].y = 436.0f;
            gjDrawScreenTextureStrip(distanceIcon, 4, 1);
            selected = other;
        }
    } while (++index < 2);
    if (*(s8 *)&sa2GameState.missionAndAttackBytes[1])
        RestoreRenderViewport();
}

void GetSpeedRaceGoalPosition(s32 unusedPlayer, NJS_POINT3 *position, s32 unusedControl)
{
    s16 stage = GetStageNum();
    s32 index;

    (void)unusedPlayer;
    (void)unusedControl;
    if (position) {
        position->x = position->y = position->z = 0.0f;
    }
    for (index = 0; index < 11; ++index) {
        if (stage == speedRaceGoalPositions[index].stage) {
            if (position) {
                *position = speedRaceGoalPositions[index].position;
            }
            return;
        }
    }
}
/** Accepts a queued movement change from an object the player has touched. */
s32 ApplySonicObjectModeRequest(taskwk *work, motionwk *motion, playerwk *player)
{
    if (!(work->flag & 0x1000))
        return 0;
    switch ((s8)work->smode) {
    case 17:
        if (player->spd.x > player->p.run_speed)
            work->flag |= 0x2000;
        return 0;
    case 9:
        work->mode = 0x12;
        player->m.reqaction = (s16)player->inputModeArgument;
        ClearPlayerVelocities(motion, player);
        work->flag &= ~0x2500;
        break;
    case 33:
        ReleasePlayerHeldTask(work, motion, player);
        work->mode = 0x35;
        player->m.reqaction = (s16)player->inputModeArgument;
        work->flag &= ~0x2500;
        break;
    case 36:
        work->flag &= ~0x3c;
        player->item &= ~0xc003;
        player_stand(work, motion, player);
        work->flag &= ~0x2500;
        break;
    case 37:
        ReleasePlayerHeldTask(work, motion, player);
        work->mode = 0x39;
        if (player->m.action != 0xca)
            player->m.reqaction = 0x3b;
        work->flag &= ~0x2000;
        if ((s8)player->character == 0)
            voice_play_priority_2(0x61f);
        else if ((s8)player->character == 1)
            voice_play_priority_2(0x61c);
        else if ((s8)player->character == 8)
            voice_play_priority_2(0xa6b);
        break;
    case 15:
        work->mode = 0x0a;
        player->m.reqaction = 0x0f;
        break;
    default:
        return 0;
    }
    return 1;
}
/** Updates the board turn from player motion and spawns stage-specific skid effects when conditions allow. */
void UpdateSonicBoardTurn(taskwk *owner, motionwk *motion, playerwk *player)
{
    NJS_VECTOR velocity;
    NJS_VECTOR point;
    if (!(player->attr & 0x203e) && njScalor(&player->spd) > (2.0f)) {
        f32 factor;
        s32 stage;
        s32 pitch;
        if (GetStageNum() == 0x34) {
            velocity.x =
                (0.800000012f) * motion->spd.x - (0.340000004f) * activeLandGravityVector.x;
            velocity.y =
                (0.800000012f) * motion->spd.y - (0.340000004f) * activeLandGravityVector.y;
            velocity.z =
                (0.800000012f) * motion->spd.z - (0.340000004f) * activeLandGravityVector.z;
        } else {
            velocity.x =
                (0.699999988f) * motion->spd.x - (0.400000006f) * activeLandGravityVector.x;
            velocity.y =
                (0.699999988f) * motion->spd.y - (0.400000006f) * activeLandGravityVector.y;
            velocity.z =
                (0.699999988f) * motion->spd.z - (0.400000006f) * activeLandGravityVector.z;
        }
        point = motion->spd;
        njUnitVector(&point);
        point.x = player->leftfoot_pos.x + (-4.0f) * point.x + (0.5f) * activeLandGravityVector.x +
                  (2.0f) * player->rightfoot_vec.x;
        point.y = player->leftfoot_pos.y + (-4.0f) * point.y + (0.5f) * activeLandGravityVector.y +
                  (2.0f) * player->rightfoot_vec.y;
        point.z = player->leftfoot_pos.z + (-4.0f) * point.z + (0.5f) * activeLandGravityVector.z +
                  (2.0f) * player->rightfoot_vec.z;
        factor = (1.29999995f) * ((3.05175781e-05f) * (f32)rand());
        point.x += factor * (player->rightfoot_pos.x - player->leftfoot_pos.x);
        point.y += factor * (player->rightfoot_pos.y - player->leftfoot_pos.y);
        point.z += factor * (player->rightfoot_pos.z - player->leftfoot_pos.z);
        CreatePowderEffects(player->player,
                            (s32)((5.0f) * player->stickDrive + (0.5f) * njScalor(&player->spd)),
                            &point, &velocity);
        point.x -= (4.0f) * player->rightfoot_vec.x;
        point.y -= (4.0f) * player->rightfoot_vec.y;
        point.z -= (4.0f) * player->rightfoot_vec.z;
        CreatePowderEffects(player->player,
                            (s32)((0.5f) * njScalor(&player->spd) - (5.0f) * player->stickDrive),
                            &point, &velocity);
        stage = GetStageNum();
        switch (stage) {
        case 0x34:
        case 0xd:
            if (fabsf((5.0f) * player->stickDrive) > (2.0f)) {
                SE_CallV2_Timer(2, owner, 1, 80, 2, &owner->pos);
                pitch = (s32)((50.0f) * player->stickDrive);
                if (pitch >= 128)
                    pitch = 127;
                if (pitch <= -128)
                    pitch = -127;
                SE_SetVoicePan(owner, 2, (s8)pitch);
            }
            break;
        }
    }
    if ((!(*(s16 *)&player->m.reqaction != 0x79 && *(s16 *)&player->m.reqaction != 0x7a &&
           *(s16 *)&player->m.reqaction != 0x7b && *(s16 *)&player->m.reqaction != 0x7c)) &&
        player->m.mtnmode == 13) {
        f32 target;
        f32 turnInput;
        if ((s32)(u8)owner->mode == 0x4d) {
            if (*(s16 *)&player->m.reqaction == 0x79)
                player->m.reqaction = 0x7b;
            else if (*(s16 *)&player->m.reqaction == 0x7a)
                player->m.reqaction = 0x7c;
        } else {
            if (*(s16 *)&player->m.reqaction == 0x7b)
                player->m.reqaction = 0x79;
            else if (*(s16 *)&player->m.reqaction == 0x7c)
                player->m.reqaction = 0x7a;
        }
        if (player_read_stick(owner, player, 0, 0)) {
            turnInput = player->stickDrive;
            if (turnInput < (0.0f)) {
                if (*(s16 *)&player->m.reqaction == 0x7a || *(s16 *)&player->m.reqaction == 0x7c) {
                    if ((0.0f) == player->m.nframe) {
                        if (*(s16 *)&player->m.reqaction == 0x7a)
                            player->m.reqaction = 0x79;
                        else
                            player->m.reqaction = 0x7b;
                        target = (12.0f) * (-player->stickDrive) + (4.0f);
                    } else
                        target = (0.0f);
                } else
                    target = (12.0f) * (-turnInput) + (4.0f);
            } else if (turnInput > (0.0f)) {
                if (*(s16 *)&player->m.reqaction == 0x79 || *(s16 *)&player->m.reqaction == 0x7b) {
                    if ((0.0f) == player->m.nframe) {
                        if (*(s16 *)&player->m.reqaction == 0x79)
                            player->m.reqaction = 0x7a;
                        else
                            player->m.reqaction = 0x7c;
                        target = (12.0f) * player->stickDrive + (4.0f);
                    } else
                        target = (0.0f);
                } else
                    target = (12.0f) * turnInput + (4.0f);
            } else {
                RewindTurnFrame(player);
                target = player->m.nframe;
            }
            ApproachTurnFrame(player, target);
        } else {
            RewindTurnFrame(player);
        }
    }
}

extern const f32 sonicRailReleaseOffsetY;
extern const f32 sonicRailAirResistanceSpeedThreshold;

static inline void ApplyRailReleaseOffset(taskwk *work, NJS_VECTOR *offset)
{
    offset->x = 0.0f;
    offset->y = sonicRailReleaseOffsetY;
    offset->z = 0.0f;
    PlayerVectorToWorld(work, offset);
    njAddVector(&work->pos, offset);
}

const f32 sonicRailReleaseOffsetY = ASSET_sonicRailReleaseOffsetY;
/** Follows the sampled handrail and adjusts slide acceleration and sound as speed changes. */
void UpdateSonicHandrailSlide(taskwk *owner, motionwk *motion, playerwk *player, sonicwk *sonic)
{
    NJS_VECTOR acceleration;
    f32 speed;
    Angle inputAngle;
    f32 inputMagnitude;
    f32 progress;
    Angle yaw;
    f32 gravityScale;
    NJS_POINT3 previous;
    PathSample sample;
    NJS_VECTOR normal;

    speed = fabsf(player->spd.x);
    if (speed > 0.2f) {
        s32 sound = -1;
        s32 pitch;
        s32 rate;

        if (GetStageNum() == 0x16) {
            sound = 2;
        } else if (GetStageNum() == 0x22) {
            sound = 2;
        }
        if (sound != -1) {
            pitch = (s32)(0.0625f * (80.0f * fabsf(player->spd.x)));
            if ((s8)pitch > 40) {
                pitch = 40;
            }
            SE_CallV2_Timer(sound, owner, 1, (s8)pitch + 80, 2, &owner->pos);
            rate = (s32)(0.0625f * (8192.0f * fabsf(player->spd.x)));
            if (rate > 0x800) {
                rate = 0x800;
            }
            SE_SetVoicePitch(owner, sound, (s16)rate);
        }
    }
    previous = owner->pos;
    path_find_nearest(player->path_tag, &previous, &owner->pos, &player->hpos);
    progress = player->hpos;
    sample.distance = progress;
    if (path_get_sample(player->path_tag, &sample)) {
        SetUnitAxisY(&normal);
        njPushMatrixEx();
        njUnitMatrix(0);
        njRotateZ(0, sample.startRoll);
        njRotateX(0, sample.startPitch);
        njCalcVector(0, &normal, &normal);
        njPopMatrixEx();
        owner->ang.x = (s32)(10430.38043493439 * asinf(-normal.z));
        owner->ang.z = -(s32)(10430.38043493439 * atan2f(-normal.x, -normal.y));
        yaw = (s32)(10430.38043493439 * atan2f(sample.tangent.z, sample.tangent.x));
        if (DiffAngle(yaw, owner->ang.y) >= 0x4000) {
            yaw += 0x8000;
        }
        motion->ang_aim.y = yaw;
        owner->ang.y = yaw;
    }
    gravityScale = 1.4f * player->p.weight;
    acceleration = motion->acc;
    acceleration.x += activeLandGravityVector.x * gravityScale;
    acceleration.y += activeLandGravityVector.y * gravityScale;
    acceleration.z += activeLandGravityVector.z * gravityScale;
    PlayerVectorToLocal(owner, &acceleration);
    player_read_stick(owner, player, &inputAngle, &inputMagnitude);
    if (player->spd.x > sonicRailAirResistanceSpeedThreshold) {
        acceleration.x += player->p.air_resist * player->spd.x;
    } else if (player->spd.x < -sonicRailAirResistanceSpeedThreshold) {
        acceleration.x += player->p.air_resist * player->spd.x;
    }
    player->acc = acceleration;
}

static inline void GetRailParameters(playerwk *player, s32 downhill, f32 *threshold,
                                     f32 *gravityScale)
{
    *threshold = sonicRailAirResistanceSpeedThreshold;
    if (downhill == 1) {
        *gravityScale = 1.4f * player->p.weight;
    } else {
        *gravityScale = 0.8f * player->p.weight;
    }
}

const f32 sonicRailAirResistanceSpeedThreshold = ASSET_sonicRailAirResistanceSpeedThreshold;
/** Launches the rail trick when the supporting object and player speed allow it. */
s32 TrySonicRailTrickJump(taskwk *owner, playerwk *player, sonicwk *character)
{
    colliwk *collision = owner->cwp->hit_cwp;
    taskwk *platform;
    CameraMotionInput effect;
    if (!collision)
        return 0;
    platform = collision->mytask->twp;
    if (!platform)
        return 0;
    if (platform->id != 20)
        return 0;
    if (fabsf(player->spd.x) <= player->p.jog_speed)
        return 0;
    if (player_jump_pressed(owner, player)) {
        owner->mode = 0x49;
        player->spd.y = player->p.jmp_y_spd;
        owner->ang.z = 0;
        owner->ang.x = 0;
        effect.origin = &owner->pos;
        effect.yaw = 0x8000 - owner->ang.y;
        effect.motion = 0;
        effect.flags = 0x18;
        effect.on_finish = 0;
        effect.speed = (0.2f);
        if (player->spd.x >= (9.2f)) {
            player->m.reqaction = 0x72;
            effect.motion = &railTrickHighCamera.motion;
            player->spd.x = (11.96f);
            player->spd.y = (5.0f);
            character->actionStateBytes[3] = 0;
            voice(player, 0x609, 0x608, 0xA72);
        } else if (player->spd.x >= (6.44f)) {
            player->m.reqaction = 0x73;
            if ((s32)(u8)player->character == 12)
                effect.motion = &metalSonicRailTrickCamera.motion;
            else
                effect.motion = &railTrickMiddleCamera.motion;
            player->spd.x = (9.2f);
            player->spd.y = (4.0f);
            character->actionStateBytes[3] = 1;
            voice(player, 0x607, 0x606, 0xA72);
        } else if (player->spd.x >= (3.68f)) {
            player->m.reqaction = 0x74;
            player->spd.y = (3.0f);
            character->actionStateBytes[3] = 2;
            voice(player, 0x605, 0x604, 0xA72);
        } else if (player->spd.x <= (-9.2f)) {
            player->m.reqaction = 0x72;
            effect.motion = &railTrickHighCamera.motion;
            player->spd.x = (-11.96f);
            player->spd.y = (5.0f);
            character->actionStateBytes[3] = 0;
            voice(player, 0x609, 0x608, 0xA72);
        } else if (player->spd.x <= (-6.44f)) {
            player->m.reqaction = 0x73;
            if ((s32)(u8)player->character == 12)
                effect.motion = &metalSonicRailTrickCamera.motion;
            else
                effect.motion = &railTrickMiddleCamera.motion;
            player->spd.x = (-9.2f);
            player->spd.y = (4.0f);
            character->actionStateBytes[3] = 1;
            voice(player, 0x607, 0x606, 0xA72);
        } else if (player->spd.x <= (-3.68f)) {
            player->m.reqaction = 0x74;
            player->spd.y = (3.0f);
            character->actionStateBytes[3] = 2;
            voice(player, 0x605, 0x604, 0xA72);
        } else {
            player->m.reqaction = 15;
            character->actionStateBytes[3] = 3;
        }
        if ((s8)GetSetObjectUserFlag(collision->mytask))
            character->actionStateBytes[3] = -1;
        ApplyPlatformSpeed(platform, character, player);
        if (platform->btimer == 0 && effect.motion)
            StartCameraMotion(player->player, &effect);
        player->m.nextaction = 15;
        owner->flag &= ~0x2500;
        player->jumptimer = 0;
        if (player->character == 8)
            SE_Call(0x2014, 0, 0, 0);
        else if (player->character == 12)
            SE_Call(0x2017, 0, 0, 0);
        else if (player->basechar == 0)
            SE_Call(0x2001, 0, 0, 0);
        else
            SE_Call(0x2000, 0, 0, 0);
        player->nocontimer = platform->wtimer;
        return 1;
    }
    return 0;
}

static inline void DrawAmyFlashNumber(task *tp, s32 player)
{
    u16 start;
    u16 end;

    start = tp->awp->work.uw[1];
    end = tp->awp->work.uw[2];
    amyFlashNumber.number = (u32)ceilf((f32)(end - start) / 60.0f);
    if (player == 0)
        amyFlashNumber.position.x = 128.0f;
    else
        amyFlashNumber.position.x = 448.0f;
    if (amyFlashNumber.number < 10)
        amyFlashNumber.position.x -= 32.0f;
    DrawStageNumber(&amyFlashNumber);
}

static inline void GetStandardRailSoundStrength(f32 *scaledSpeed, const playerwk *player)
{
    *scaledSpeed = 60.0f * fabsf(player->spd.x);
}

static inline u32 SonicHudSeconds(s32 frames)
{
    return (u32)ceilf((f32)frames / 60.0f);
}

static inline void PlaySonicMovementSound(taskwk *work, playerwk *player)
{
    u16 volumeBits = 0;

    /* The sound entry keeps the low byte of the converted volume. */
    volumeBits |= (s32)((4.0f * njScalor(&player->spd)) + 60.0f);
    SE_CallV2_Timer(2, work, 1, (s16)volumeBits, 5, &work->pos);
}
/** Follows the rail tangent, using slope and the player's balance input to drive the grind. */
void UpdateSonicRailGrinding(taskwk *owner, motionwk *motion, playerwk *player, sonicwk *character)
{
    NJS_VECTOR acceleration;
    Angle queryAngle;
    f32 queryMagnitude;
    NJS_POINT3 previous;
    PathSample sample;
    int pointIndex;
    NJS_POINT3 pathPoints[3];
    NJS_VECTOR edges[2];
    Angle yaw;
    s32 soundId;
    f32 threshold;
    f32 gravityScale;
    s32 downhill;
    s32 input;
    s32 action;

    previous = owner->pos;
    path_find_nearest(player->path_tag, &previous, &owner->pos, &player->hpos);
    sample.distance = player->hpos;
    if (path_get_sample(player->path_tag, &sample)) {
        owner->ang.x = sample.startPitch;
        owner->ang.z = sample.startRoll;
        njPushUnitMatrix();
        njRotateX(0, -owner->ang.x);
        njRotateZ(0, -owner->ang.z);
        njCalcVector(0, &sample.tangent, &acceleration);
        njPopMatrixEx();
        yaw = (s32)(10430.38043493439 * atan2f(acceleration.z, acceleration.x));
        if (DiffAngle(yaw, owner->ang.y) >= 0x4000)
            yaw = (Angle)(((u32)yaw) + 0x8000U);
        motion->ang_aim.y = yaw;
        owner->ang.y = yaw;
    }
    acceleration = motion->spd;
    njUnitVector(&acceleration);
    downhill = (njInnerProduct(&acceleration, &activeLandGravityVector) >= 0.0f) ? (1) : (0);
    if (playerActionButtonHeld[player->player]) {
        if (player->m.action == 0x68) {
            player->m.reqaction = 0x6a;
            player->m.start_frame = player->m.nframe;
        }
        if (player->m.action == 0x69) {
            player->m.reqaction = 0x6b;
            player->m.start_frame = player->m.nframe;
        }
        if (player->m.action == 0x6c) {
            player->m.reqaction = 0x6e;
            player->m.start_frame = player->m.nframe;
        }
        if (player->m.action == 0x6d) {
            player->m.reqaction = 0x6f;
            player->m.start_frame = player->m.nframe;
        }
        GetRailParameters(player, downhill, &threshold, &gravityScale);
        if (__fabsf(player->spd.x) > 0.2f) {
            s32 pitch;
            s32 volume;
            f32 volumeScale = 80.0f;

            if (GetStageNum() == 3)
                soundId = 7;
            else if (GetStageNum() == 4)
                soundId = 3;
            else
                soundId = 0x101b;
            volume = (s32)(0.0625f * (volumeScale * fabsf(player->spd.x)));
            if ((s8)volume > 40)
                volume = 40;
            SE_CallV2_Timer(soundId, owner, 1, (s8)volume + 80, 2, &owner->pos);
            pitch = (s32)(0.0625f * (8192.0f * fabsf(player->spd.x)));
            if (pitch > 0x800)
                pitch = 0x800;
            SE_SetVoicePitch(owner, soundId, (s16)pitch);
            if (GetStageNum() == 3)
                soundId = 7;
            else if (GetStageNum() == 4)
                soundId = 3;
            else
                soundId = 0x101c;
            if (pitch > 0x400) {
                SE_CallTimed(soundId, owner, 1, 0, 10);
                SE_SetVoiceVolume(owner, soundId, volume + 10);
            }
        }
    } else {
        if (player->m.action == 0x6a) {
            player->m.reqaction = 0x68;
            player->m.start_frame = player->m.nframe;
        }
        if (player->m.action == 0x6b) {
            player->m.reqaction = 0x69;
            player->m.start_frame = player->m.nframe;
        }
        if (player->m.action == 0x6e) {
            player->m.reqaction = 0x6c;
            player->m.start_frame = player->m.nframe;
        }
        if (player->m.action == 0x6f) {
            player->m.reqaction = 0x6d;
            player->m.start_frame = player->m.nframe;
        }
        threshold = 6.44f;
        if (downhill == 1)
            gravityScale = 0.6f * player->p.weight;
        else
            gravityScale = player->p.weight;
        if (__fabsf(player->spd.x) > 0.2f) {
            s32 pitch;
            s32 volume;
            f32 scaledSpeed;

            if (GetStageNum() == 3)
                soundId = 7;
            else if (GetStageNum() == 4)
                soundId = 3;
            else
                soundId = 0x101b;
            GetStandardRailSoundStrength(&scaledSpeed, player);
            volume = (s32)(0.0625f * scaledSpeed);
            if ((s8)volume > 40)
                volume = 40;
            SE_CallV2_Timer(soundId, owner, 1, (s8)volume + 70, 2, &owner->pos);
            pitch = (s32)(0.0625f * (8192.0f * fabsf(player->spd.x)));
            if (pitch > 0x800)
                pitch = 0x800;
            SE_SetVoicePitch(owner, soundId, (s16)pitch);
            if (GetStageNum() == 3)
                soundId = 7;
            else if (GetStageNum() == 4)
                soundId = 3;
            else
                soundId = 0x101c;
            if (pitch > 0x400) {
                s8 voiceVolume;

                SE_CallTimed(soundId, owner, 1, 0, 10);
                voiceVolume = (s8)volume;
                SE_SetVoiceVolume(owner, soundId, voiceVolume);
            }
        }
    }
    acceleration = motion->acc;
    acceleration.x += activeLandGravityVector.x * gravityScale;
    acceleration.y += activeLandGravityVector.y * gravityScale;
    acceleration.z += activeLandGravityVector.z * gravityScale;
    PlayerVectorToLocal(owner, &acceleration);
    input = player_read_stick(owner, player, &queryAngle, &queryMagnitude);
    if (character->actionFrameCounter > 2) {
        path_segment_at(player->path_tag, player->hpos, &pointIndex);
        if (((((u32)pointIndex) != 0) &&
             (((u32)pointIndex) < ((u32)(player->path_tag->points - 1)))) &&
            (__fabsf(player->spd.x) >= player->p.jog_speed)) {
            path_point_pos(player->path_tag, pointIndex - 1, &pathPoints[0]);
            path_point_pos(player->path_tag, pointIndex, &pathPoints[1]);
            path_point_pos(player->path_tag, pointIndex + 1, &pathPoints[2]);
            edges[0].x = pathPoints[1].x - pathPoints[0].x;
            edges[0].y = pathPoints[1].y - pathPoints[0].y;
            edges[0].z = pathPoints[1].z - pathPoints[0].z;
            if (!(njScalor(&edges[0]) >= 100.0f)) {
                edges[1].x = pathPoints[2].x - pathPoints[1].x;
                edges[1].y = pathPoints[2].y - pathPoints[1].y;
                edges[1].z = pathPoints[2].z - pathPoints[1].z;
                njSubVector(&edges[0], &edges[1]);
                if (0.0f != njScalor(&edges[0])) {
                    f32 amount;

                    njUnitVector(&edges[0]);
                    PlayerVectorToLocal(owner, &edges[0]);
                    amount = sqrtf(railGrindSpeedFactor * fabsf(player->spd.x));
                    amount = sqrtf(amount);
                    acceleration.z += edges[0].z * amount;
                }
            }
        }
    }
    if (player->spd.x > threshold)
        acceleration.x += player->p.air_resist * player->spd.x;
    else if (player->spd.x < (-threshold))
        acceleration.x += player->p.air_resist * player->spd.x;
    if (!input)
        queryMagnitude = 0.0f;
    else
        queryMagnitude *= njSin(SubAngle(owner->ang.y, queryAngle));
    acceleration.z += queryMagnitude * sonicRailLateralAccelerationScale;
    if (downhill == 1) {
        ApplyRailBankDrag(&acceleration);
    }
    if (player->m.mtnmode == 13) {
        f32 count;
        f32 step;
        // Blend the grinding pose using the rail bank and lateral acceleration.
        action = player->m.action;
        count = (f32)playerMotionCatalog[(s16)player->m.plactptr[action].actnum].mot->nbFrame;
        if (fabsf(player->spd.x) > player->p.jog_speed) {
            ReadRailBank(&queryMagnitude, &acceleration);
        }
        if ((queryMagnitude < 0.0f) && (action == 0x69)) {
            queryMagnitude = 0.0f;
            if (player->m.nframe == 0.0f)
                player->m.reqaction = 0x68;
        } else if ((queryMagnitude < 0.0f) && (action == 0x6d)) {
            queryMagnitude = 0.0f;
            if (player->m.nframe == 0.0f)
                player->m.reqaction = 0x6c;
        } else if ((queryMagnitude < 0.0f) && (action == 0x6b)) {
            queryMagnitude = 0.0f;
            if (player->m.nframe == 0.0f)
                player->m.reqaction = 0x6a;
        } else if ((queryMagnitude < 0.0f) && (action == 0x6f)) {
            queryMagnitude = 0.0f;
            if (player->m.nframe == 0.0f)
                player->m.reqaction = 0x6e;
        } else if ((queryMagnitude > 0.0f) && (action == 0x68)) {
            queryMagnitude = 0.0f;
            if (player->m.nframe == 0.0f)
                player->m.reqaction = 0x69;
        } else if ((queryMagnitude > 0.0f) && (action == 0x6c)) {
            queryMagnitude = 0.0f;
            if (player->m.nframe == 0.0f)
                player->m.reqaction = 0x6d;
        } else if ((queryMagnitude > 0.0f) && (action == 0x6a)) {
            queryMagnitude = 0.0f;
            if (player->m.nframe == 0.0f)
                player->m.reqaction = 0x6b;
        } else if ((queryMagnitude > 0.0f) && (action == 0x6e)) {
            queryMagnitude = 0.0f;
            if (player->m.nframe == 0.0f)
                player->m.reqaction = 0x6f;
        }
        if (queryMagnitude < 0.0f)
            queryMagnitude = __fabsf(queryMagnitude);
        step = (f32)(RailAnimationTarget(count, &queryMagnitude));
        step = 0.2f * fabsf(player->m.nframe - step);
        if (step < 0.2f)
            step = 0.2f;
        player->m.nframe =
            ApproachFloat(player->m.nframe, RailAnimationTarget(count, &queryMagnitude), step);
    }
    player->acc = acceleration;
    ++character->actionFrameCounter;
    if (character->actionFrameCounter < 0)
        character->actionFrameCounter = 0x7fff;
    action = player->m.action;
    if (((u32)(action - 0x70)) <= 1) {
        if (__fabsf(acceleration.z) < 0.6f) {
            character->flag = 0;
            if (action == 0x70)
                action = (playerActionButtonHeld[player->player]) ? (0x6a) : (0x68);
            else if (action == 0x71)
                action = (playerActionButtonHeld[player->player]) ? (0x6b) : (0x69);
            player->m.reqaction = (s16)action;
            player->m.start_frame =
                0.5f *
                ((f32)playerMotionCatalog[(s16)player->m.plactptr[action].actnum].mot->nbFrame);
        } else {
            ++character->flag;
            if (fabsf(player->spd.x) > player->p.jog_speed) {
                if (player->spd.x > 0.0f)
                    player->acc.x = player->p.slow_down;
                else if (player->spd.x < 0.0f)
                    player->acc.x = -player->p.slow_down;
            }
        }
    } else if (((((u32)(action - 0x6a)) <= 1) || (((u32)(action - 0x6e)) <= 1)) &&
               (player->m.nframe >=
                (0.8f * ((f32)playerMotionCatalog[(s16)player->m.plactptr[action].actnum]
                             .mot->nbFrame)))) {
        if (action == 0x6a)
            player->m.reqaction = 0x70;
        else if (action == 0x6b)
            player->m.reqaction = 0x71;
        else if (action == 0x6e)
            player->m.reqaction = 0x70;
        else if (action == 0x6f)
            player->m.reqaction = 0x71;
        ++character->flag;
    } else if ((((((u32)(action - 0x68)) <= 1) || (((u32)(action - 0x6c)) <= 1)) &&
                (IsRailSpeedLow(player))) &&
               (player->m.nframe >=
                (0.9f * ((f32)playerMotionCatalog[(s16)player->m.plactptr[action].actnum]
                             .mot->nbFrame)))) {
        if (action == 0x68)
            player->m.reqaction = 0x70;
        else if (action == 0x69)
            player->m.reqaction = 0x71;
        else if (action == 0x6c)
            player->m.reqaction = 0x70;
        else if (action == 0x6d)
            player->m.reqaction = 0x71;
        ++character->flag;
    } else
        character->flag = 0;
}

void ManageSonicLightSpinCharge_Destroy(task *tp)
{
    SpeedOverrideWork *work = (SpeedOverrideWork *)tp->awp;
    if (playertwp[work->player->player])
        work->player->p.max_x_spd = work->originalMaxSpeed;
}
/** Tracks release of the stored light attack and removes the charge effect when its owner can no longer use it. */
static inline void UpdateLightSpinCharge(task *tp, taskwk *owner, playerwk *player)
{
    if (!(player->item & 0x4000) && (owner->flag & 0x200)) {
        if (playerActionButtonReleased[player->player]) {
            FreeTask(tp);
        } else if (!(sa2GameState.stageFrameCount & 3)) {
            CreateLightSpinChargeTrail(player->player);
        }
    } else {
        FreeTask(tp);
    }
}

void ManageSonicLightSpinCharge(task *tp)
{
    SpeedOverrideWork *work = (SpeedOverrideWork *)tp->awp;
    UpdateLightSpinCharge(tp, work->owner, work->player);
}
/** Places the held object at the current grip, accounting for the active throw pose. */
void PositionSonicHeldObject(taskwk *owner, playerwk *player)
{
    taskwk *held;
    NJS_POINT3 position;
    NJS_VECTOR direction;
    s32 action;
    if (!player->htp)
        return;
    if (GetPlayerInteractionFlags(owner, player) & 0x200) {
        held = player->htp->twp;
        action = (s16)player->m.reqaction;
        if (action == 0x31 || (u16)(action - 0x32) <= 2 || action == 0x49) {
            position.x = player->righthand_pos.x + (2.5f) * player->righthand_inv.x;
            position.y = player->righthand_pos.y + (2.5f) * player->righthand_inv.y;
            position.z = player->righthand_pos.z + (2.5f) * player->righthand_inv.z;
            position.x += (1.20000005f) * player->righthand_vec.x;
            position.y += (1.20000005f) * player->righthand_vec.y;
            position.z += (1.20000005f) * player->righthand_vec.z;
        } else {
            position.x = (0.5f) * (player->righthand_pos.x + player->lefthand_pos.x);
            position.y = (0.5f) * (player->righthand_pos.y + player->lefthand_pos.y);
            position.z = (0.5f) * (player->righthand_pos.z + player->lefthand_pos.z);
            direction.x = player->righthand_vec.x + player->lefthand_vec.x;
            direction.y = player->righthand_vec.y + player->lefthand_vec.y;
            direction.z = player->righthand_vec.z + player->lefthand_vec.z;
            if ((0.0f) == njScalor(&direction))
                direction.x = direction.y = direction.z = (0.0f);
            else
                njUnitVector(&direction);
            position.x += (1.20000005f) * direction.x;
            position.y += (1.20000005f) * direction.y;
            position.z += (1.20000005f) * direction.z;
        }
        held->pos = position;
    }
    return;
}

static inline void PlayThrowSound(taskwk *owner, playerwk *player)
{
    if (GetStageNum() != 0x1f) {
        if (player->character == 0) {
            SE_CallAtPoint(0x3005, 0, 0, 0x7f, &owner->pos);
        } else if (player->character == 1) {
            SE_CallAtPoint(0x3017, 0, 0, 0x7f, &owner->pos);
        }
    }
    SE_Call(0x8007, 0, 0, 0);
}
/** Aims a thrown object at the target's collision center and converts the launch vector to world space. */
static inline void AimThrowVelocity(taskwk *owner, taskwk *target, const NJS_POINT3 *from,
                                    NJS_VECTOR *velocity)
{
    f32 horizontal;
    CCL_INFO *info = target->cwp->info;

    velocity->x = target->pos.x + info->center.x - from->x;
    velocity->y = target->pos.y + info->center.y - from->y;
    velocity->z = target->pos.z + info->center.z - from->z;
    horizontal = velocity->x * velocity->x + velocity->z * velocity->z;
    horizontal = sqrtf(horizontal);
    velocity->x = horizontal;
    velocity->z = 0.0f;
    njUnitVector(velocity);
    velocity->x *= 3.0f;
    velocity->y *= 3.0f;
    PlayerVectorToWorld(owner, velocity);
}

static inline void ForwardThrowVelocity(taskwk *owner, NJS_VECTOR *velocity)
{
    velocity->x = 2.0f;
    velocity->y = 0.8f;
    velocity->z = 0.0f;
    PlayerVectorToWorld(owner, velocity);
}
/** Chooses a nearby throw target and releases the held object at the animation's throw frame. */
s32 TrySonicLockOnThrow(task *tp, taskwk *owner, motionwk *motion, playerwk *player)
{
    NJS_VECTOR velocity;
    typedef struct {
        taskwk *held;
        task *target;
    } ThrowSelection;
    size_assert(ThrowSelection, 8) ThrowSelection selection;

    if (!player->htp) {
        if (owner->flag & 0x800) {
            owner->flag &= ~0x800;
            return 1;
        }
    } else {
        if ((s16)player->m.reqaction == 0x49 && player->m.nframe >= 7.0f) {
            selection.target = CCL_SearchHitKindTask(tp, 1);
            if (selection.target) {
                selection.held = player->htp->twp;
                if (selection.held) {
                    taskwk *targetWork;
                    selection.held->flag &= ~0x8000;
                    targetWork = selection.target->twp;
                    AimThrowVelocity(owner, targetWork, &selection.held->pos, &velocity);
                    player->htp->mwp->spd = velocity;
                }
                owner->flag &= ~0x800;
                player->htp = 0;
                PlayThrowSound(owner, player);
                return 1;
            }
        }
        if ((s16)player->m.reqaction == 0x49 && player->m.nframe >= 7.0f) {
            selection.held = player->htp->twp;
            if (selection.held) {
                selection.held->flag &= ~0x8000;
                ForwardThrowVelocity(owner, &velocity);
                player->htp->mwp->spd = velocity;
            }
            owner->flag &= ~0x800;
            player->htp = 0;
            PlayThrowSound(owner, player);
            return 1;
        }
    }
    return 0;
}

/* Throw or release the held object at the requested animation frame. */
s32 TrySonicThrowHeldObject(taskwk *owner, motionwk *motion, playerwk *player)
{
    CCL_GC_SEARCH_ENTRY *entries;
    s32 action;
    task *heldTask;
    NJS_VECTOR velocity;

    if (player->player == 0) {
        entries = ccl_player1_other_search_entries;
    } else {
        entries = ccl_player2_other_search_entries;
    }
    if ((heldTask = player->htp) == NULL) {
        if (owner->flag & 0x800) {
            owner->flag &= ~0x800;
            return 1;
        }
    } else {
        action = (s16)player->m.reqaction;
        if (((action == 0x31 && player->m.nframe >= 3.0f) ||
             (action == 0x33 && player->m.nframe >= 2.0f)) &&
            entries->work) {
            taskwk *held;
            if ((held = heldTask->twp) != NULL) {
                taskwk *target;
                f32 nearest;

                held->flag &= ~0x8000;
                target = entries->work;
                nearest = entries->distance;
                for (; entries->work; ++entries) {
                    if ((entries->work->cwp->id == 2 || entries->work->cwp->id == 3) &&
                        entries->work->id != 10 && entries->distance < nearest) {
                        nearest = entries->distance;
                        target = entries->work;
                    }
                }
                AimThrowVelocity(owner, target, &owner->pos, &velocity);
                player->htp->mwp->spd = velocity;
            }
            owner->flag &= ~0x800;
            player->htp = NULL;
            PlayThrowSound(owner, player);
            return 1;
        }
        if ((action == 0x32 && player->m.nframe >= 3.0f) ||
            (action == 0x34 && player->m.nframe >= 2.0f)) {
            taskwk *held;
            if ((held = heldTask->twp) != NULL) {
                held->flag &= ~0x8000;
                ForwardThrowVelocity(owner, &velocity);
                player->htp->mwp->spd = velocity;
            }
            owner->flag &= ~0x800;
            player->htp = NULL;
            PlayThrowSound(owner, player);
            return 1;
        }
        if (action == 0x35 && player->m.nframe <= 2.0f) {
            taskwk *held;
            if ((held = heldTask->twp) != NULL) {
                held->flag &= ~0x8000;
                PushPlayerOutsideObject(owner, held, player);
            }
            owner->flag &= ~0x800;
            player->htp = NULL;
            return 1;
        }
    }
    return 0;
}
/** Faces the contacted object and decides whether to enter or cancel its offered grab action. */
s32 UpdateSonicGrabAction(taskwk *owner, motionwk *motion, playerwk *player)
{
    s32 flags;
    player_approach_touched(owner, motion, player);
    if (player->m.action == 0x46 && player->m.nframe < player->m.plactptr[player->m.action].racio) {
        if (player_read_stick(owner, player, 0, 0) != 0 ||
            (3.05175781e-05f) * (f32)rand() < (0.100000001f)) {
            player->m.reqaction = 0x4f;
            player->m.nextaction = 0x23;
            return 0;
        }
    }
    if (player->m.action == 0x4f) {
        if (!(owner->flag & 0x800)) {
            flags = GetPlayerInteractionFlags(owner, player);
            if (flags) {
                switch (player_face_offer(owner, motion, player)) {
                case 4:
                    if (flags & 0x1000) {
                        {
                            taskwk *grabsound_owner = owner;
                            playerwk *grabsound_player = player;
                            if (GetStageNum() != 0x1f) {
                                if (grabsound_player->character == 0)
                                    SE_CallAtPoint(0x3004, 0, 0, 0x7f, &grabsound_owner->pos);
                                else if (grabsound_player->character == 1)
                                    SE_CallAtPoint(0x3016, 0, 0, 0x7f, &grabsound_owner->pos);
                            }
                            SE_Call(0x2004, 0, 0, 0);
                        }
                        player->htp = player->ttp;
                        player->htp->twp->flag |= 0x8200;
                        player->htp->twp->id = 10;
                        owner->flag |= 0x800;
                        owner->flag &= ~8;
                        return 0;
                    }
                    break;
                }
            }
        } else if ((flags = GetPlayerInteractionFlags(owner, player)) != 0)
            return 0;
        player_stand(owner, motion, player);
    } else if (player->m.action == 0x23) {
        flags = GetPlayerInteractionFlags(owner, player);
        if (flags && (flags & 0x200)) {
            owner->mode = 0x15;
            return 1;
        }
    }
    return 0;
}
/** Grabs a liftable object when the reach animation reaches the pickup point. */
s32 TrySonicLiftObject(taskwk *owner, motionwk *motion, playerwk *player)
{
    s32 flags;
    player_approach_touched(owner, motion, player);
    if (player->m.nframe >= 2.0f) {
        flags = GetPlayerInteractionFlags(owner, player);
        if (flags) {
            switch (player_face_offer(owner, motion, player)) {
            case 4:
                if (flags & 0x200) {
                    owner->mode = 0x15;
                    {
                        taskwk *grabsound_owner = owner;
                        playerwk *grabsound_player = player;
                        if (GetStageNum() != 0x1f) {
                            if (grabsound_player->character == 0)
                                SE_CallAtPoint(0x3004, 0, 0, 0x7f, &grabsound_owner->pos);
                            else if (grabsound_player->character == 1)
                                SE_CallAtPoint(0x3016, 0, 0, 0x7f, &grabsound_owner->pos);
                        }
                        SE_Call(0x2004, 0, 0, 0);
                    }
                    player->htp = player->ttp;
                    player->htp->twp->flag |= 0x8000;
                    owner->flag |= 0x800;
                    owner->flag &= ~8;
                    return 1;
                }
                break;
            }
        }
        player_stand(owner, motion, player);
    }
    return 0;
}
/** Clears the stored charge and returns the character to standing or running. */
static inline void release_charge(taskwk *owner, playerwk *player, sonicwk *character)
{
    character->flag = 0;
    if (player->spd.x <= (0.0f)) {
        owner->mode = 0;
        player->waittimer = 0;
    } else
        owner->mode = 1;
    player->m.reqaction = 0x1a;
    owner->flag &= ~0x500;
    SE_Stop_Tone(0x200e);
    SE_Stop_Tone(0x2011);
}

extern const f32 sonicAlternateContactFallSpeedY;
extern const f32 sonicContactFallSpeedY;

static inline void BeginContactFall(taskwk *work, playerwk *player, int alternate)
{
    player->m.reqaction = 0x1E;
    work->mode = 0x45;
    work->flag |= 0x500;
    player->spd.y = alternate ? sonicAlternateContactFallSpeedY : sonicContactFallSpeedY;
}

static inline void TranslateFromModelPivot(NJS_VECTOR *pivot)
{
    pivot->x = pivot->z = 0.0f;
    pivot->y = sonicContactFallSpeedY;
    njTranslate(0, pivot->x, pivot->y, pivot->z);
}

static inline void RotateAboutModelCenter(void)
{
    njTranslate(0, 0.0f, 5.0f, 0.0f);
    njRotateZ(0, 0x2000);
    njTranslate(0, 0.0f, sonicContactFallSpeedY, 0.0f);
}

const f32 sonicAlternateContactFallSpeedY = ASSET_sonicAlternateContactFallSpeedY;
const f32 sonicContactFallSpeedY = ASSET_sonicContactFallSpeedY;
/** Resolves a spin charge into a dash, a stored light attack, or a timeout. */
s32 ReleaseSonicSpinCharge(taskwk *owner, motionwk *motion, playerwk *player, sonicwk *character)
{
    if (character->flag >= 120 && (player->equipment & 0x20002)) {
        task *tp;
        owner->flag |= 0x200;
        tp =
            CreateElementalTask(8, LEV_0, ManageSonicLightSpinCharge, sonicLightSpinChargeTaskName);
        if (tp) {
            ((SpeedOverrideWork *)tp->awp)->owner = owner;
            ((SpeedOverrideWork *)tp->awp)->player = player;
            ((SpeedOverrideWork *)tp->awp)->originalMaxSpeed = player->p.max_x_spd;
            player->p.max_x_spd = (0.5f);
            tp->dest = ManageSonicLightSpinCharge_Destroy;
        }
        release_charge(owner, player, character);
        if (GetStageNum() != 0x1f) {
            if (player->character == 8)
                SE_CallAtPoint(0x3023, 0, 0, 0x7f, &owner->pos);
            else if (player->character == 0)
                SE_CallAtPoint(0x3007, 0, 0, 0x7f, &owner->pos);
            else if (player->character == 1)
                SE_CallAtPoint(0x3019, 0, 0, 0x7f, &owner->pos);
        }
        return 1;
    }
    if (character->flag >= 300) {
        release_charge(owner, player, character);
        return 1;
    }
    if (!playerActionButtonHeld[player->player]) {
        owner->mode = 4;
        player->m.reqaction = 12;
        player->spd.x = player->rspd;
        SE_Call(0x200b, 0, 0, 0);
        SE_Stop_Tone(0x200e);
        SE_Stop_Tone(0x2011);
        character->flag = 0;
        player->rspd = (0.0f);
        return 1;
    }
    if (player->rspd < 10.0f)
        player->rspd += 0.400000006f;
    if (player->equipment & 0x10001)
        SE_CallTimed(0x2011, owner, 1, 0, 2);
    else
        SE_CallTimed(0x200e, owner, 1, 0, 2);
    if ((player->equipment & 0x20002) && (sa2GameState.stageFrameCount & 1))
        CreateSpinChargeAttackTrail(player->player);
    return 0;
}

/* The shared action-handler API passes Sonic state, unused by these effect constructors. */
void CreateAmy2PAmyFlashMan(taskwk *unusedWork, motionwk *unusedMotion, playerwk *player,
                            sonicwk *unusedSonic)
{
    task *tp;
    s32 opponent;
    s32 result;
    anywk *work;

    if (player->player == 0)
        opponent = 1;
    else
        opponent = 0;
    tp = CreateElementalTask(IM_AWK, LEV_2, Amy2PAmyFlashMan, amyFlashTaskName);
    if (tp) {
        work = tp->awp;
        work->work.ub[0] = opponent;
        work->work.uw[2] = 0x4B0;
        result = GetBattlePowerHandicap(player->player);
        if (result == 3)
            work->work.uw[2] += 0x258;
        else if (result == 6)
            work->work.uw[2] += 0x4B0;
        tp->dest = Amy2PAmyFlashMan_Destroy;
        SE_CallTimed(0x2013, tp, 1, 0, 0x258);
        voice_play_priority_2(0xA70);
        CreatePlayerPoseEffect(player->player, 0x76);
        CreateKissHeartEffect(player->player);
        if (!amyFlashTask)
            amyFlashTask = tp;
    }
    sa2GameState.missionAndAttackBytes[0x10 + player->player * 3] = 0;
}

void Amy2PAmyFlashMan_Destroy(task *tp)
{
    s32 player = tp->awp->work.ub[0];
    if ((s8)sa2GameState.controllerAndMenuBytes[4] != 1) {
        EnablePlayerPadRead(player);
    }
    SE_Stop_ID(tp);
    if (tp == amyFlashTask) {
        amyFlashTask = NULL;
    }
}
/** Times the opponent's recovery from Amy Flash and lets button presses shorten it. */
void Amy2PAmyFlashMan(task *tp)
{
    anywk *work = tp->awp;
    Uint8 player = work->work.ub[0];
    if (work->work.uw[1] == 20) {
        DisablePlayerPadRead(player);
        tp->disp_dely = Amy2PAmyFlashMan_DisplayDelayed;
    } else if (work->work.uw[1] > 20) {
        if (playerPressedButtons[player] & 0x306FE)
            work->work.uw[1] += 5;
    }
    if (!playertwp[player] || work->work.uw[1]++ >= work->work.uw[2] + 20 ||
        (int)sa2GameState.controllerAndMenuBytes[4] == 1)
        FreeTask(tp);
}

/* Match Original instruction order and its grouped GPR saves. */

void Amy2PAmyFlashMan_DisplayDelayed(task *tp)
{
    s32 player = tp->awp->work.ub[0];
    NJS_POLYGON_VTX *quad;
    if (sa2GameState.playMode) {
        SaveRenderViewport();
        ResetRenderViewport();
    }
    quad = amyFlashQuad;
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 10);
    if ((s8)sa2GameState.TWO_PLAYER) {
        if (player == 0) {
            quad[0].x = 0.0f;
            quad[1].x = 0.0f;
            quad[2].x = 320.0f;
            quad[3].x = 320.0f;
        } else {
            quad[0].x = 321.0f;
            quad[1].x = 321.0f;
            quad[2].x = 640.0f;
            quad[3].x = 640.0f;
        }
    } else {
        quad[0].x = 0.0f;
        quad[1].x = 0.0f;
        quad[2].x = 640.0f;
        quad[3].x = 640.0f;
    }
    chDrawBillboardColorRectangle(quad, 4, 1);
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    DrawAmyFlashNumber(tp, player);
    if (sa2GameState.playMode)
        RestoreRenderViewport();
}

/** Starts a versus time stop by freezing the opposing player and starting a release timer. */
void CreateSonic2PTimeStopMan(taskwk *owner, void *motion, playerwk *player, sonicwk *unusedSonic)
{
    task *tp;
    s32 target = player->player == 0 ? 1 : 0;
    sa2GameState.timeStopMask |= 1 << target;
    tp = CreateElementalTask(8, LEV_2, Sonic2PTimeStopMan, sonicTimeStopTaskName);
    if (tp) {
        PowerupTimer *timer = (PowerupTimer *)tp->awp;
        s32 kind;
        timer->player = player->player;
        timer->target = target;
        timer->elapsed = 1;
        if ((s32)(u8)player->character == 1 && (s32)(u8)player->costume == 1)
            timer->duration = 300;
        else
            timer->duration = 600;
        kind = GetBattlePowerHandicap(player->player);
        if (kind == 3)
            timer->duration += 600;
        else if (kind == 6)
            timer->duration += 1200;
        tp->disp_late = Sonic2PTimeStopMan_DisplayLate;
        tp->dest = Sonic2PTimeStopMan_Destroy;
    }
    CreateChaosControlEffect(player->player);
    switch (player->character) {
    case 0:
        SE_CallTimed(0x2013, tp, 1, 0, 600);
        voice_play_priority_2(0x5f5);
        CreatePlayerPoseEffect(player->player, 0x76);
        break;
    case 1:
        SE_Call(0x200d, 0, 0, 0);
        voice_play_priority_2(0x5f4);
        CreatePlayerPoseEffect(player->player, 0xb6);
        break;
    }
    sa2GameState.ringAttacks[player->player].third = 0;
}

void Sonic2PTimeStopMan_Destroy(task *tp)
{
    Uint8 player = tp->awp->work.ub[1];
    sa2GameState.timeStopMask &= ~(1 << player);
    if (!playerpwp[player]->basechar)
        SE_Stop_ID(tp);
}

void Sonic2PTimeStopMan_DisplayLate(task *tp)
{
    CountdownWork *work = (CountdownWork *)tp->awp;
    s32 player = work->player;
    if ((s8)sa2GameState.controllerAndMenuBytes[0xB] == 0 && player == CurrentCameraNumber) {
        __njColorBlendingMode(0, 5);
        __njColorBlendingMode(1, 11);
        if (sa2GameState.playMode) {
            SaveRenderViewport();
            ResetRenderViewport();
        }
        if ((s8)sa2GameState.TWO_PLAYER) {
            if (player == 0) {
                timeStopQuad[0].x = 0.0f;
                timeStopQuad[1].x = 0.0f;
                timeStopQuad[2].x = 320.0f;
                timeStopQuad[3].x = 320.0f;
            } else {
                timeStopQuad[0].x = 321.0f;
                timeStopQuad[1].x = 321.0f;
                timeStopQuad[2].x = 640.0f;
                timeStopQuad[3].x = 640.0f;
            }
        } else {
            timeStopQuad[0].x = 0.0f;
            timeStopQuad[1].x = 0.0f;
            timeStopQuad[2].x = 640.0f;
            timeStopQuad[3].x = 640.0f;
        }
        chDrawBillboardColorRectangle(timeStopQuad, 4, 1);
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 6);
        work = (CountdownWork *)tp->awp;
        timeStopNumber.number = SonicHudSeconds(work->end - work->current);
        if (player == 0)
            timeStopNumber.position.x = 128.0f;
        else
            timeStopNumber.position.x = 448.0f;
        if (timeStopNumber.number < 10)
            timeStopNumber.position.x -= 32.0f;
        DrawStageNumber(&timeStopNumber);
        if (sa2GameState.playMode)
            RestoreRenderViewport();
    }
}
/** Times the opponent's recovery from the freeze and advances the timer on button presses. */
void Sonic2PTimeStopMan(task *tp)
{
    int player = tp->awp->work.ub[1];
    if (playerPressedButtons[player] & 0x306FE)
        tp->awp->work.uw[1] += 5;
    if (!playertwp[player] || tp->awp->work.uw[1]++ >= tp->awp->work.uw[2] ||
        (int)sa2GameState.controllerAndMenuBytes[4] == 1)
        FreeTask(tp);
}
/** Queues the character-specific wind attack against the opponent. */
void CreateSonic2PWindCutterMan(taskwk *work, motionwk *motion, playerwk *player,
                                sonicwk *unusedSonic)
{
    s32 other;
    task *effect;
    if (player->player == 0)
        other = 1;
    else
        other = 0;
    effect = CreateElementalTask(IM_AWK, LEV_3, Sonic2PWindCutterMan, sonicWindCutterTaskName);
    if (effect) {
        effect->awp->work.sb[0] = other;
        effect->awp->work.sb[1] = player->player;
        effect->dest = Sonic2PWindCutterMan_Destroy;
    }
    sa2GameState.ringAttacks[player->player].second = 0;
    if (player->basechar == 0) {
        if (player->character == 0)
            voice_play_priority_2(0x5F3);
        else if (player->character == 8) {
            if ((s8)sa2GameState.languageAndSystemBytes[2] == 0)
                voice_play_priority_2(0xA68);
            else
                voice_play_priority_2(0xA75);
        }
        CreatePlayerPoseEffect(player->player, 0x76);
        return;
    } else if (player->basechar == 1) {
        if ((s8)player->character == 1)
            voice_play_priority_2(0x5F2);
        CreatePlayerPoseEffect(player->player, 0xB6);
        return;
    }
}

void Sonic2PWindCutterMan_Destroy(task *effect)
{
}
/** Waits for the attack pose before spawning the character-specific versus projectiles. */
void Sonic2PWindCutterMan(task *effect)
{
    anywk *work = effect->awp;
    playerwk **playerWork;
    s32 other = effect->awp->work.sb[0];
    s32 player = work->work.sb[1];
    taskwk **otherWork;
    if (60U > sa2GameState.stageFrameCount) {
        FreeTask(effect);
        return;
    }
    otherWork = &playertwp[other];
    if ((0 == (*otherWork)) || (!((effect->awp->work.uw[1]++) < 60))) {
        FreeTask(effect);
        return;
    }
    if (20 == effect->awp->work.uw[1]) {
        playerWork = &playerpwp[player];
        switch ((s8)(*playerWork)->character) {
        case 0:
            CreateWindCutterEffects(player, other, 6);
            break;

        case 1:
            CreateChaosSpearEffects(player, other, 12);
            break;

        case 8:
            CreateStormingHeartGenerator(player, other, 0.72f);
            break;
        }

        switch ((*playerWork)->basechar) {
        case 0:
            SE_CallTimed(0x200F, effect, 1, 0, 60);
            return;

        case 1:
            SE_CallTimed(0x2010, effect, 1, 0, 60);
            return;
        }

    } else if (effect->awp->work.uw[1] == 40) {
        if (sa2GameState.TWO_PLAYER != 0) {
            if (((s8)(*otherWork)->mode) != 0x57) {
                (*otherWork)->flag |= 4;
            } else {
                return;
            }
            {
                if (GetBattlePowerHandicap(player) == 5) {
                    playerpwp[other]->nocontimer = 300;
                    CreatePlayerOrbitStars(other);
                    return;
                }
                if ((((s8)playerpwp[player]->costume) == 1) &&
                    (playerpwp[player]->character == 0)) {
                    playerpwp[other]->nocontimer = 180;
                    CreatePlayerOrbitStars(other);
                    return;
                }
            }
        } else if (playerpwp[other]->spd.x < playerpwp[other]->p.rush_speed) {
            (*otherWork)->flag |= 4;
        }
    }
}
/** Starts the temporary versus speed boost and its on-player effect. */
void CreateSonic2PSpeedUpMan(taskwk *work, playerwk *player, sonicwk *sonic)
{
    task *effect =
        CreateElementalTask(IM_AWK, LEV_2, Sonic2PSpeedUpMan, sonicResourceNames.sonicSpeedUp);
    if (effect) {
        effect->awp->work.sb[0] = player->player;
        player->p.run_accel *= 4.0f;
        player->p.max_x_spd *= 2.5f;
        player->p.lim_frict *= 2.5f;
        if ((s8)work->mode == 1)
            player->spd.x *= 2.0f;
        effect->dest = Sonic2PSpeedUpMan_Destroy;
    }
    CreatePlayerEctoplasmEffect(player->player, 60);
    sa2GameState.ringAttacks[player->player].first = 0;
    if (player->character == 0) {
        voice_play_priority_2(0x5F1);
    } else if (player->character == 8) {
        voice_play_priority_2(0xA73);
    } else if (player->character == 1) {
        voice_play_priority_2(0x5F0);
    }
    SetPlayerRumblePulsed(player->player, 2, 0x3B, 0x20);
}

void Sonic2PSpeedUpMan_Destroy(task *tp)
{
    anywk *work = tp->awp;
    playerwk *player = playerpwp[work->work.ub[0]];
    if (player) {
        player->p.run_accel *= 0.25f;
        player->p.max_x_spd *= 0.4f;
        player->p.lim_frict *= 0.4f;
    }
}

void Sonic2PSpeedUpMan(task *tp)
{
    anywk *work = tp->awp;
    if (!playerpwp[work->work.ub[0]] || work->work.uw[1]++ >= 600)
        FreeTask(tp);
}
/** Offers the versus specials for which the player has collected enough rings. */
s32 AddSonic2PRingAttackActions(taskwk *work, playerwk *player)
{
    typedef struct {
        u8 character;
        s32 player;
    } PlayerIdentity;
    size_assert(PlayerIdentity, 8) PlayerIdentity identity;
    u8 mode;
    s32 playerIndex;

    if (((s8)(u8)sa2GameState.TWO_PLAYER == 0) && (GetStageNum() != 0x2A)) {
        return 0;
    }
    identity.character = (u8)player->character;
    if ((s32)identity.character == 0xC) {
        return 0;
    }
    identity.player = (u8)player->player;
    playerIndex = (s8)identity.player;
    if (sa2GameState.attackTimers[playerIndex] > 0) {
        return 0;
    }
    if ((s8)sa2GameState.controllerAndMenuBytes[4] != 0) {
        return 0;
    }
    mode = (u8)work->mode;
    if (((s8)mode != 0) && ((s8)mode != 1)) {
        return 0;
    }
    if ((s32)sa2GameState.ringAttacks[playerIndex].third == 1) {
        if ((((s8)identity.character == 8) && ((u32)amyFlashTask == 0U)) ||
            (((s8)identity.character != 8) &&
             !((s8)(u8)sa2GameState.timeStopMask & ~(s8)identity.player))) {
            player->action_list[player->action_num++ & 7] = 0x56;
        }
        return 1;
    }
    if ((s32)sa2GameState.ringAttacks[playerIndex].second == 1) {
        player->action_list[player->action_num++ & 7] = 0x55;
        return 1;
    }
    if ((s32)sa2GameState.ringAttacks[playerIndex].first == 1) {
        player->action_list[player->action_num++ & 7] = 0x54;
        return 1;
    }
    return 0;
}
/** Chooses a nearby eligible enemy from the player's collision search for Magic Hands. */
task *FindMagicHandsTarget(taskwk *work, playerwk *player)
{
    typedef struct TargetCandidate {
        task *target;
        f64 distance;
    } TargetCandidate;
    TargetCandidate candidate;
    CCL_GC_SEARCH_ENTRY *searchEntry;
    CCL_INFO *collisionInfo;
    colliwk *candidateCollision;
    f64 nearestDistance;
    task *nearestTask;
    taskwk *candidateWork;

    size_assert(TargetCandidate, 16);
    if ((s8)(u8)player->player == 0) {
        searchEntry = ccl_player1_other_search_entries;
    } else {
        searchEntry = ccl_player2_other_search_entries;
    }
    if ((searchEntry->work == NULL) || (GetStageNum() == 0x5A)) {
        return NULL;
    }
    nearestDistance = sonicInitialTargetSearchDistance;
    nearestTask = NULL;
    while ((candidateWork = searchEntry->work) != NULL) {
        candidateCollision = candidateWork->cwp;
        if (candidateCollision != NULL) {
            collisionInfo = candidateCollision->info;
            if ((collisionInfo != NULL) && !(collisionInfo->attr & 0x10) &&
                ((u16)candidateCollision->id == 3)) {
                candidate.target = candidateCollision->mytask;
                if (candidate.target->mwp != NULL) {
                    candidate.distance = searchEntry->distance;
                    if (candidate.distance < nearestDistance) {
                        nearestDistance = candidate.distance;
                        nearestTask = candidate.target;
                    }
                }
            }
        }
        ++searchEntry;
    }
    return nearestTask;
}

static inline void ResetCollisionTarget(taskwk **winner, f32 *nearestDistance)
{
    *winner = NULL;
    *nearestDistance = sonicInitialTargetSearchDistance;
}

const f32 sonicInitialTargetSearchDistance = ASSET_sonicInitialTargetSearchDistance;
/** Consumes the stored light charge and enters the enemy-seeking attack with its stronger hit shape. */
void StartSonicLightSpeedAttack(taskwk *owner, playerwk *player, sonicwk *sonic)
{
    s8 *damage;
    s8 character;
    owner->flag &= ~0x200;
    owner->mode = 0x3C;
    player->m.reqaction = 0xC;
    player->spd.y = 16.0f;
    owner->flag |= 0x500;
    SE_Call(0x2012, NULL, 0, 0);
    if (GetStageNum() != 0x1F) {
        character = player->character;
        if (character == 8) {
            SE_CallAtPoint(0x3024, NULL, 0, 0x7F, &owner->pos);
        } else if (character == 0) {
            SE_CallAtPoint(0x3008, NULL, 0, 0x7F, &owner->pos);
        } else if (character == 1) {
            SE_CallAtPoint(0x301A, NULL, 0, 0x7F, &owner->pos);
        }
    }
    sonic->flag = 0;
    damage = &owner->cwp->info->damage;
    *damage = (*damage & ~3) | 3;
    damage = &owner->cwp->info->damage;
    *damage = (*damage & ~0xC) | 0xC;
}

/** Distinguishes a short action press from a held spin charge and checks the current surface and mode. */
s32 CheckSonicSomersaultInput(taskwk *twp, motionwk *mwp, playerwk *pwp, sonicwk *swp)
{
    BOOL on_special_object;
    if (twp->flag & 0x800) {
        swp->SpindashCounter = 0;
        return 0;
    }
    if (!(twp->flag & 3)) {
        swp->SpindashCounter = 0;
        return 0;
    }
    if (twp->cwp->hit_cwp && twp->cwp->hit_cwp->mytask->twp->id == 21)
        on_special_object = 1;
    else
        on_special_object = 0;
    if (GetStageNum() == 90) {
        swp->SpindashCounter = 0;
        return 0;
    }
    switch (twp->mode) {
    case 0x3D:
        ++swp->actionFrameCounter;
        if (on_special_object == 1)
            pwp->spd.x = 0.0f;
        if (playerJumpButtonPressed[pwp->player]) {
            if (player_read_stick(twp, pwp, 0, 0) && TrySonicJump(twp, mwp, pwp, swp)) {
                pwp->m.reqaction = 0x67;
            } else {
                pwp->spd.x = (-4.0f);
                pwp->spd.y = 0.0f;
                pwp->spd.z = 0.0f;
                twp->mode = 0x41;
                pwp->m.reqaction = 0x5F;
                pwp->m.nextaction = 0;
                twp->flag &= ~0x400;
                swp->actionFrameCounter = 0;
            }
            return 1;
        }
        if (playerActionButtonPressed[pwp->player])
            swp->actionStateBytes[1] = 0x3E;
        else if (!playerActionButtonHeld[pwp->player] && (char)swp->actionStateBytes[1] != 0x3E)
            swp->actionStateBytes[1] = 0x40;
        if (!(pwp->m.flag & 1))
            break;
        if (pwp->shadow.y_top <= 5.0f + twp->pos.y && !(pwp->shadow.Attr_top & 0x2002)) {
            pwp->m.reqaction = 0x5B;
            swp->actionFrameCounter = 0;
            swp->actionStateBytes[1] = 0x40;
            pwp->spd.x = (1.875f);
            SE_Call(0x2008, 0, 0, 0);
            SetPlayerRumble(pwp->player, 4, 20, 0);
            return 0;
        }
        twp->mode = swp->actionStateBytes[1];
        if (twp->mode == 3) {
            twp->mode = 3;
            pwp->m.reqaction = 11;
            twp->flag |= 0x500;
            swp->flag = 0;
            if (pwp->spd.x > pwp->p.jog_speed)
                pwp->rspd = pwp->spd.x;
            else
                pwp->rspd = pwp->p.jog_speed;
            SE_CallTimed(0x200E, twp, 1, 0, 2);
            swp->actionFrameCounter = 0;
        } else if (twp->mode == 0x40) {
            if (pwp->spd.x > pwp->p.run_speed)
                pwp->spd.x = pwp->p.run_speed;
            if (player_stick_ahead(twp, pwp) >= 3) {
                motionwk *player_motion = playermwp[pwp->player];
                twp->mode = 1;
                player_run_anim(twp, player_motion, pwp);
            } else {
                twp->mode = 0x40;
                pwp->m.reqaction = 0x5E;
                pwp->m.nextaction = 0;
            }
            twp->flag &= ~0x400;
            swp->actionFrameCounter = 0;
        } else {
            pwp->spd.x = (2.5f);
            swp->actionStateBytes[1] = 0x40;
            swp->actionFrameCounter = 0;
            SE_Call(0x2008, 0, 0, 0);
            SetPlayerRumble(pwp->player, 4, 20, 0);
        }
        return 1;
    case 0x42:
        ++swp->actionFrameCounter;
        if (on_special_object == 1)
            pwp->spd.x = 0.0f;
        if (playerJumpButtonPressed[pwp->player]) {
            if (player_read_stick(twp, pwp, 0, 0) && TrySonicJump(twp, mwp, pwp, swp)) {
                pwp->m.reqaction = 0x67;
            } else {
                pwp->spd.x = (-4.0f);
                pwp->spd.y = 0.0f;
                pwp->spd.z = 0.0f;
                twp->mode = 0x41;
                pwp->m.reqaction = 0x5F;
                pwp->m.nextaction = 0;
                twp->flag &= ~0x400;
                swp->actionFrameCounter = 0;
            }
            return 1;
        }
        if (playerActionButtonPressed[pwp->player])
            swp->actionStateBytes[1] = 0x43;
        else if (!playerActionButtonHeld[pwp->player] && (char)swp->actionStateBytes[1] != 0x43)
            swp->actionStateBytes[1] = 0x40;
        if (!(pwp->m.flag & 1))
            break;
        if (swp->actionFrameCounter <= 41 ||
            (pwp->shadow.y_top <= 5.0f + twp->pos.y && !(pwp->shadow.Attr_top & 0x2002))) {
            pwp->m.reqaction = 0x60;
            swp->actionFrameCounter = 40;
            swp->actionStateBytes[1] = 0x40;
            pwp->spd.x = (1.875f);
            SE_Call(0x2008, 0, 0, 0);
            SetPlayerRumble(pwp->player, 4, 20, 0);
            return 0;
        }
        twp->mode = swp->actionStateBytes[1];
        if (twp->mode == 3) {
            twp->mode = 3;
            pwp->m.reqaction = 11;
            twp->flag |= 0x500;
            swp->flag = 0;
            if (pwp->spd.x > pwp->p.jog_speed)
                pwp->rspd = pwp->spd.x;
            else
                pwp->rspd = pwp->p.jog_speed;
            SE_CallTimed(0x200E, twp, 1, 0, 2);
            swp->actionFrameCounter = 0;
        } else if (twp->mode == 0x40) {
            if (pwp->spd.x > pwp->p.run_speed)
                pwp->spd.x = pwp->p.run_speed;
            if (player_stick_ahead(twp, pwp) >= 3) {
                motionwk *player_motion = playermwp[pwp->player];
                twp->mode = 1;
                player_run_anim(twp, player_motion, pwp);
            } else {
                twp->mode = 0x40;
                pwp->m.reqaction = 0x5E;
                pwp->m.nextaction = 0;
            }
            twp->flag &= ~0x400;
            swp->actionFrameCounter = 0;
        } else {
            pwp->spd.x = (3.125f);
            swp->actionStateBytes[1] = 0x40;
            swp->actionFrameCounter = 0;
            SE_Call(0x2008, 0, 0, 0);
            SetPlayerRumble(pwp->player, 4, 20, 0);
        }
        return 1;
    case 0x43:
        ++swp->actionFrameCounter;
        if (on_special_object == 1)
            pwp->spd.x = 0.0f;
        if (playerJumpButtonPressed[pwp->player]) {
            if (player_read_stick(twp, pwp, 0, 0) && TrySonicJump(twp, mwp, pwp, swp)) {
                pwp->m.reqaction = 0x67;
            } else {
                pwp->spd.x = (-4.0f);
                pwp->spd.y = 0.0f;
                pwp->spd.z = 0.0f;
                twp->mode = 0x41;
                pwp->m.reqaction = 0x5F;
                pwp->m.nextaction = 0;
                twp->flag &= ~0x400;
                swp->actionFrameCounter = 0;
            }
            return 1;
        }
        if (playerActionButtonPressed[pwp->player])
            swp->actionStateBytes[1] = 0x44;
        else if (!playerActionButtonHeld[pwp->player] && (char)swp->actionStateBytes[1] != 0x44)
            swp->actionStateBytes[1] = 0x40;
        if (!(pwp->m.flag & 2))
            break;
        if (pwp->shadow.y_top <= 5.0f + twp->pos.y && !(pwp->shadow.Attr_top & 0x2002)) {
            pwp->m.reqaction = 0x5B;
            swp->actionFrameCounter = 0;
            swp->actionStateBytes[1] = 0x40;
            pwp->spd.x = (1.875f);
            SE_Call(0x2008, 0, 0, 0);
            SetPlayerRumble(pwp->player, 4, 20, 0);
            return 0;
        }
        twp->mode = swp->actionStateBytes[1];
        if ((char)twp->mode == 0x44) {
            pwp->spd.x = 3.0f;
            swp->actionStateBytes[1] = 0x40;
            swp->actionFrameCounter = 0;
            SE_Call(0x2009, 0, 0, 0);
            if (GetStageNum() != 31) {
                if (pwp->character == 0)
                    SE_CallAtPoint(0x300A, 0, 0, 127, &twp->pos);
                else if (pwp->character == 1)
                    SE_CallAtPoint(0x301C, 0, 0, 127, &twp->pos);
            }
            SetPlayerRumble(pwp->player, 6, 15, 0);
        } else {
            if (pwp->spd.x > pwp->p.run_speed)
                pwp->spd.x = pwp->p.run_speed;
            if (player_stick_ahead(twp, pwp) >= 3) {
                motionwk *player_motion = playermwp[pwp->player];
                twp->mode = 1;
                player_run_anim(twp, player_motion, pwp);
            } else {
                twp->mode = 0x40;
                pwp->m.reqaction = 0x5E;
                pwp->m.nextaction = 0;
            }
            twp->flag &= ~0x400;
            swp->actionFrameCounter = 0;
        }
        return 1;
    case 0x3E:
        ++swp->actionFrameCounter;
        if (on_special_object == 1)
            pwp->spd.x = 0.0f;
        if (playerJumpButtonPressed[pwp->player]) {
            if (player_read_stick(twp, pwp, 0, 0) && TrySonicJump(twp, mwp, pwp, swp)) {
                pwp->m.reqaction = 0x67;
            } else {
                pwp->spd.x = (-4.0f);
                pwp->spd.y = 0.0f;
                pwp->spd.z = 0.0f;
                twp->mode = 0x41;
                pwp->m.reqaction = 0x5F;
                pwp->m.nextaction = 0;
                twp->flag &= ~0x400;
                swp->actionFrameCounter = 0;
            }
            return 1;
        }
        if (playerActionButtonPressed[pwp->player])
            swp->actionStateBytes[1] = 0x3F;
        else if (!playerActionButtonHeld[pwp->player] && (char)swp->actionStateBytes[1] != 0x3F)
            swp->actionStateBytes[1] = 0x40;
        if (!(pwp->m.flag & 2))
            break;
        if (pwp->shadow.y_top <= 5.0f + twp->pos.y && !(pwp->shadow.Attr_top & 0x2002)) {
            pwp->m.reqaction = 0x5B;
            swp->actionFrameCounter = 0;
            swp->actionStateBytes[1] = 0x40;
            pwp->spd.x = (1.875f);
            SE_Call(0x2008, 0, 0, 0);
            SetPlayerRumble(pwp->player, 4, 20, 0);
            return 0;
        }
        twp->mode = swp->actionStateBytes[1];
        if ((char)twp->mode == 0x3F) {
            pwp->spd.x = (2.5f);
            swp->actionStateBytes[1] = 0x40;
            swp->actionFrameCounter = 0;
            SE_Call(0x2009, 0, 0, 0);
            if (GetStageNum() != 31) {
                if (pwp->character == 0)
                    SE_CallAtPoint(0x300A, 0, 0, 127, &twp->pos);
                else if (pwp->character == 1)
                    SE_CallAtPoint(0x301C, 0, 0, 127, &twp->pos);
            }
            SetPlayerRumble(pwp->player, 6, 15, 0);
        } else {
            if (pwp->spd.x > pwp->p.run_speed)
                pwp->spd.x = pwp->p.run_speed;
            if (player_stick_ahead(twp, pwp) >= 3) {
                motionwk *player_motion = playermwp[pwp->player];
                twp->mode = 1;
                player_run_anim(twp, player_motion, pwp);
            } else {
                twp->mode = 0x40;
                pwp->m.reqaction = 0x5E;
                pwp->m.nextaction = 0;
            }
            twp->flag &= ~0x400;
            swp->actionFrameCounter = 0;
        }
        return 1;
    case 0x3F:
        ++swp->actionFrameCounter;
        if (playerJumpButtonPressed[pwp->player]) {
            if (player_read_stick(twp, pwp, 0, 0) && TrySonicJump(twp, mwp, pwp, swp)) {
                pwp->m.reqaction = 0x67;
            } else {
                pwp->spd.x = (-4.0f);
                pwp->spd.y = 0.0f;
                pwp->spd.z = 0.0f;
                twp->mode = 0x41;
                pwp->m.reqaction = 0x5F;
                pwp->m.nextaction = 0;
                twp->flag &= ~0x400;
                swp->actionFrameCounter = 0;
            }
            return 1;
        }
        if (!(pwp->m.flag & 2))
            break;
        if (pwp->shadow.y_top <= 5.0f + twp->pos.y && !(pwp->shadow.Attr_top & 0x2002)) {
            pwp->m.reqaction = 0x5B;
            swp->actionFrameCounter = 0;
            swp->actionStateBytes[1] = 0x40;
            pwp->spd.x = (1.875f);
            SE_Call(0x2008, 0, 0, 0);
            SetPlayerRumble(pwp->player, 4, 20, 0);
            return 0;
        }
        if (pwp->spd.x > pwp->p.run_speed)
            pwp->spd.x = pwp->p.run_speed;
        if (player_stick_ahead(twp, pwp) >= 3) {
            motionwk *player_motion = playermwp[pwp->player];
            twp->mode = 1;
            player_run_anim(twp, player_motion, pwp);
        } else {
            twp->mode = 0x40;
        }
        twp->flag &= ~0x400;
        swp->actionFrameCounter = 0;
        return 1;
    case 0x44:
        ++swp->actionFrameCounter;
        if (on_special_object == 1)
            pwp->spd.x = 0.0f;
        if (playerJumpButtonPressed[pwp->player]) {
            if (player_read_stick(twp, pwp, 0, 0) && TrySonicJump(twp, mwp, pwp, swp)) {
                pwp->m.reqaction = 0x67;
            } else {
                pwp->spd.x = (-4.0f);
                pwp->spd.y = 0.0f;
                pwp->spd.z = 0.0f;
                twp->mode = 0x41;
                pwp->m.reqaction = 0x5F;
                pwp->m.nextaction = 0;
                twp->flag &= ~0x400;
                swp->actionFrameCounter = 0;
            }
            return 1;
        }
        if (!(pwp->m.flag & 2))
            break;
        if ((s16)pwp->m.reqaction != 0x63)
            break;
        if (pwp->shadow.y_top <= 5.0f + twp->pos.y && !(pwp->shadow.Attr_top & 0x2002)) {
            pwp->m.reqaction = 0x5B;
            swp->actionFrameCounter = 0;
            swp->actionStateBytes[1] = 0x40;
            pwp->spd.x = (1.875f);
            SE_Call(0x2008, 0, 0, 0);
            SetPlayerRumble(pwp->player, 4, 20, 0);
            return 0;
        }
        if (pwp->spd.x > pwp->p.run_speed)
            pwp->spd.x = pwp->p.run_speed;
        if (player_stick_ahead(twp, pwp) >= 3) {
            motionwk *player_motion = playermwp[pwp->player];
            twp->mode = 1;
            player_run_anim(twp, player_motion, pwp);
        } else {
            twp->mode = 0x40;
        }
        twp->flag &= ~0x400;
        swp->actionFrameCounter = 0;
        return 1;
    default:
        if (playerActionButtonPressed[pwp->player]) {
            swp->SpindashCounter = 1;
            break;
        }
        if (playerActionButtonHeld[pwp->player] && swp->SpindashCounter >= 1) {
            ++swp->SpindashCounter;
            if (swp->SpindashCounter > 24) {
                switch (pwp->character) {
                case 0:
                case 1:
                    twp->mode = 3;
                    pwp->m.reqaction = 11;
                    twp->flag |= 0x500;
                    swp->flag = 0;
                    if (pwp->spd.x > pwp->p.jog_speed)
                        pwp->rspd = pwp->spd.x;
                    else
                        pwp->rspd = pwp->p.jog_speed;
                    SE_CallTimed(0x200E, twp, 1, 0, 2);
                    swp->actionFrameCounter = 0;
                    break;
                }
                swp->SpindashCounter = 0;
                return 1;
            }
            twp->flag |= 0x400;
            break;
        }
        if ((!playerActionButtonHeld[pwp->player] && swp->SpindashCounter > 2) ||
            (pwp->shadow.y_top <= 5.0f + twp->pos.y &&
             pwp->shadow.y_bottom >= pwp->shadow.y_top - 5.0f && (twp->flag & 3) &&
             pwp->cstsp->tnorm.y > (0.99f) && !(pwp->shadow.Attr_top & 0x2002))) {
            if (pwp->spd.x <= pwp->p.run_speed) {
                twp->mode = 0x3D;
                pwp->m.reqaction = 0x5B;
                twp->flag |= 0x400;
                swp->actionFrameCounter = 0;
                swp->actionStateBytes[1] = 3;
                pwp->spd.x = (1.875f);
            } else {
                twp->mode = 0x42;
                pwp->m.reqaction = 0x60;
                twp->flag |= 0x400;
                swp->actionFrameCounter = 0;
                swp->actionStateBytes[1] = 3;
                pwp->spd.x = (1.875f);
                SE_Call(0x2008, 0, 0, 0);
                SetPlayerRumble(pwp->player, 4, 20, 0);
            }
            if (GetStageNum() != 31) {
                if (pwp->character == 8)
                    SE_CallAtPoint(0x3021, 0, 0, 127, &twp->pos);
                else if (pwp->character == 0)
                    SE_CallAtPoint(0x3000, 0, 0, 127, &twp->pos);
                else if (pwp->character == 1)
                    SE_CallAtPoint(0x3012, 0, 0, 127, &twp->pos);
            }
            SetPlayerRumble(pwp->player, 6, 15, 0);
            swp->SpindashCounter = 0;
            return 1;
        }
        swp->SpindashCounter = 0;
        switch ((char)twp->mode) {
        case 0x40:
            twp->flag &= ~0x400;
            break;
        }
        break;
    }
    return 0;
}
/** Handles Metal Sonic's action-button shield separately from the shared speed-character actions. */
s32 CheckMetalSonicShieldInput(taskwk *work, motionwk *motion, playerwk *player, sonicwk *sonic)
{
    f32 maximumSpeed;
    f32 currentSpeed;
    s16 actionCounter;
    s32 playerNumber;

    if ((s32)(u8)player->character != 0xC) {
        return 0;
    }
    if (work->flag & 0x800) {
        sonic->SpindashCounter = 0;
        return 0;
    }

    switch ((s8)work->mode) {
    case 0:
    case 1:
        if ((s8)(u8)playerActionButtonHeld[(s8)(u8)player->player] != 0 &&
            (s16)sonic->SpindashCounter >= 0x18) {
            work->mode = 0x57;
            player->m.reqaction = 0xF3;
            work->flag |= 0x400;
            sonic->actionFrameCounter = 0;
            CreatePlayerModeLoopSound(0x201B, (s32)(s8)(u8)player->player, 0x57);
            currentSpeed = player->spd.x;
            if (currentSpeed >= (maximumSpeed = player->p.max_x_spd)) {
                player->spd.x = maximumSpeed;
            }
            sonic->counter36A = 0;
            return 1;
        }
        break;
    case 6:
    case 7:
    case 9:
    case 10:
    case 17:
        playerNumber = player->player;
        if ((s8)(u8)playerActionButtonPressed[playerNumber] != 0) {
            sonic->counter36A = 1;
            break;
        }
        if ((s8)(u8)playerActionButtonHeld[playerNumber] != 0) {
            actionCounter = sonic->counter36A;
            if (actionCounter >= 1) {
                sonic->counter36A = actionCounter + 1;
                if ((s16)sonic->counter36A > 2) {
                    work->mode = 0x57;
                    player->m.reqaction = 0xF3;
                    work->flag |= 0x400;
                    sonic->actionFrameCounter = 0;
                    CreatePlayerModeLoopSound(0x201B, (s32)(s8)(u8)player->player, 0x57);
                    currentSpeed = player->spd.x;
                    if (currentSpeed >= (maximumSpeed = player->p.max_x_spd)) {
                        player->spd.x = maximumSpeed;
                    }
                    sonic->counter36A = 0;
                    return 1;
                }
            }
        }
        break;
    case 0x57:
    default:
        sonic->counter36A = 0;
        break;
    }
    return 0;
}
/** Consumes the selected action offer on an action-button press and enters the requested move. */
s32 ExecuteSonicSelectedAction(taskwk *work, motionwk *motion, playerwk *player, sonicwk *sonic)
{
    /* Prefix of the shared 0x210-byte enemy allocation. */
    typedef struct TargetEnemyWork {
        motionwk motion;
        task *lockon_task;
        s8 damager;
        s8 reward_group;
        s8 state46;
        s8 player;
        s16 activation_delay;
        s16 opaqueHalfwordBeforeFlags;
        s16 flags;
        s16 wait;
    } TargetEnemyWork;
    size_assert(TargetEnemyWork, 0x50)

        TargetEnemyWork *targetMotion;
    s8 *actionList;
    s32 actionIndex;
    s32 availableActions;
    task *targetTask;
    taskwk *targetWork;
    s32 playerNumber;
    s32 actionCount;

    actionList = player->action_list;
    playerNumber = player->player;
    actionCount = player->action_num;
    if ((s8)playerActionButtonPressed[playerNumber] == 0) {
        if (!(playerActionButtonMask & pds_peripheral_table[playerNumber].on) && actionCount > 0 &&
            (s32)(u8)player->action_list[0] == 0x3C) {
            StartSonicLightSpeedAttack(work, player, sonic);
            return 1;
        }
        return 0;
    }
    if (actionCount == 0) {
        return 0;
    }
    actionIndex = player->action_sel;
    for (availableActions = 0; availableActions < actionCount; ++availableActions) {
        if (actionIndex == *actionList) {
            break;
        }
        ++actionList;
    }
    if (actionCount == availableActions) {
        actionIndex = (s8)player->action_list[0];
    }
    player->action_last = actionIndex;
    switch (actionIndex) {
    case 0x3B:
        work->mode = 0x3B;
        player->m.reqaction = 0x57;
        sonic->counter362 = 0xA;
        sonic->actionFrameCounter = 0;
        sonic->counter36E = 0;
        player->spd.x = 16.0f;
        work->flag &= 0xFFFFFEFF;
        work->flag |= 0x400;
        SE_Call(0x2012, NULL, 0, 0);
        return 1;
    case 0x16:
        StartPlayerGrabObject(work, player);
        sonic->SpindashCounter = 0;
        return 1;
    case 0x17:
        StartPlayerGrabReverse(work, player);
        sonic->SpindashCounter = 0;
        return 1;
    case 0x13:
        StartPlayerPickUp(work, player);
        sonic->SpindashCounter = 0;
        return 1;
    case 0xA:
        StartPlayerFall(work, player);
        return 1;
    case 0x1A:
        StartPlayerGroundThrow(work, player);
        sonic->SpindashCounter = 0;
        return 1;
    case 0x21:
        StartPlayerAirThrow(work, player);
        return 1;
    case 0x2C:
        StartPlayerThrowChaoOnMachine(work, player);
        sonic->SpindashCounter = 0;
        return 1;
    case 0x2B:
        StartPlayerChaoPet(work, player);
        sonic->SpindashCounter = 0;
        return 1;
    case 0x14:
        StartPlayerPutDown(work, motion, player);
        sonic->SpindashCounter = 0;
        return 1;
    case 0x18:
        player_release_and_stand(work, motion, player);
        sonic->SpindashCounter = 0;
        return 1;
    case 0x2A:
        player_call(work, player);
        sonic->SpindashCounter = 0;
        return 1;
    case 0x29:
        player_pull_heavy(work, player);
        sonic->SpindashCounter = 0;
        return 1;
    case 0x32:
        StartPlayerMonitorLook(work, player);
        sonic->SpindashCounter = 0;
        return 1;
    case 0x30:
        StartPlayerShrineLook(work, player);
        sonic->SpindashCounter = 0;
        return 1;
    case 0x53:
        work->mode = 0x53;
        player->m.reqaction = 0xC9;
        sonic->actionFrameCounter = 0;
        sonic->SpindashCounter = 0;
        return 1;
    case 0x2D:
        StartPlayerMelody(work, player);
        sonic->SpindashCounter = 0;
        return 1;
    case 0x2E:
        StartPlayerMelodyLoop(work, player);
        sonic->SpindashCounter = 0;
        return 1;
    case 0x31:
        player_pull_buried(work, player);
        sonic->SpindashCounter = 0;
        return 1;
    case 0x4A:
        targetTask = FindMagicHandsTarget(work, player);
        if (targetTask != NULL) {
            work->mode = 0x4A;
            player->m.reqaction = 0x23;
            targetWork = targetTask->twp;
            targetMotion = (TargetEnemyWork *)targetTask->mwp;
            targetWork->flag |= 4;
            targetMotion->flags |= 0x400;
            targetMotion->damager = player->player;
            sonic->actionFrameCounter = 0;
        }
        sonic->SpindashCounter = 0;
        return 1;
    case 0x54:
        CreateSonic2PSpeedUpMan(work, player, sonic);
        sonic->SpindashCounter = 0;
        return 2;
    case 0x55:
        CreateSonic2PWindCutterMan(work, motion, player, sonic);
        sonic->SpindashCounter = 0;
        return 2;
    case 0x56:
        if ((s32)(u8)player->character == 8) {
            CreateAmy2PAmyFlashMan(work, motion, player, sonic);
        } else {
            CreateSonic2PTimeStopMan(work, motion, player, sonic);
        }
        sonic->SpindashCounter = 0;
        return 2;
    default:
        return 0;
    }
}
/** Applies a queued movement change while carrying an object. */
s32 ApplySonicCarryModeRequest(taskwk *work, motionwk *motion, playerwk *player, sonicwk *sonic)
{
    u8 character;

    if (!(work->flag & 0x1000)) {
        return 0;
    }
    switch ((s8)work->smode) {
    case 4:
        work->mode = 0x1E;
        player->m.reqaction = 0x2D;
        work->flag &= 0xFFFFDFFF;
        break;
    case 6:
        work->mode = 0x1F;
        player->m.reqaction = 0x2D;
        work->flag &= 0xFFFFDFFF;
        break;
    case 8:
        work->mode = 0x1C;
        player->m.reqaction = 0x2F;
        work->flag &= 0xFFFFDFFF;
        break;
    case 1:
        ReleasePlayerHeldTask(work, motion, player);
        work->mode = 2;
        player->m.reqaction = 8;
        work->flag |= 0x2000;
        break;
    case 2:
        ReleasePlayerHeldTask(work, motion, player);
        work->mode = 5;
        player->m.reqaction = 0xC;
        player->hpos = 0.0f;
        work->flag |= 0x2500;
        break;
    case 9:
        ReleasePlayerHeldTask(work, motion, player);
        work->mode = 0x12;
        if (((s32)player->inputModeArgument == 0x56) &&
            ((NJS_MOTION *)playerMotionCatalog[0x56].mot == NULL)) {
            player->inputModeArgument = 0;
        }
        player->m.reqaction = (u16)(s16)player->inputModeArgument;
        ClearPlayerVelocities(motion, player);
        work->flag &= ~0x2500;
        break;
    case 20:
        ReleasePlayerHeldTask(work, motion, player);
        work->mode = 0x33;
        player->m.reqaction = (u16)(s16)player->inputModeArgument;
        ClearPlayerVelocities(motion, player);
        work->flag &= ~0x2500;
        break;
    case 10:
        ReleasePlayerHeldTask(work, motion, player);
        work->mode = 0x12;
        player->m.reqaction = 0xB;
        work->ang.z = 0;
        work->ang.x = 0;
        ClearPlayerVelocities(motion, player);
        work->flag |= 0x500;
        player->rspd = 5.0f;
        SE_Call(0x200E, NULL, 0, 0);
        work->flag &= 0xFFFFDFFF;
        break;
    case 15:
        work->mode = 0x15;
        player->m.reqaction = 0x23;
        work->flag &= 0xFFFFDFFF;
        break;
    case 16:
        ReleasePlayerHeldTask(work, motion, player);
        work->mode = 4;
        player->m.reqaction = 0xC;
        work->flag |= 0x500;
        SE_Call(0x200B, NULL, 0, 0);
        break;
    case 17:
        if (((s32)(u8)work->mode == 0x19) || (player->spd.x > player->p.run_speed)) {
            work->flag |= 0x2000;
        }
        return 0;
    case 22:
        ReleasePlayerHeldTask(work, motion, player);
        work->mode = 0x26;
        player->m.reqaction = 0x37;
        sonic->actionFrameCounter = 0xB4;
        ClearPlayerVelocities(motion, player);
        work->flag &= 0xFFFFDFFF;
        character = (u8)player->character;
        if ((s8)character == 0) {
            voice_play_priority_2(0x61B);
        } else if ((s8)character == 1) {
            voice_play_priority_2(0x618);
        } else if ((s8)character == 8) {
            voice_play_priority_2(0xA6A);
        }
        break;
    case 23:
        ReleasePlayerHeldTask(work, motion, player);
        work->mode = 0x26;
        player->m.reqaction = 0x37;
        sonic->actionFrameCounter = 0xB4;
        ClearPlayerVelocities(motion, player);
        work->flag &= 0xFFFFDFFF;
        character = (u8)player->character;
        if ((s8)character == 0) {
            voice_play_priority_2(0x61D);
        } else if ((s8)character == 1) {
            voice_play_priority_2(0x61A);
        } else if ((s8)character == 8) {
            voice_play_priority_2(0xA6A);
        }
        break;
    case 24:
        ReleasePlayerHeldTask(work, motion, player);
        work->mode = 0x10;
        player->m.reqaction = 0x18;
        if (GetStageNum() != 0x1F) {
            character = (u8)player->character;
            if ((s8)character == 0) {
                SE_CallAtPoint(0x300C, NULL, 0, 0x7F, &work->pos);
            } else if ((s8)character == 1) {
                SE_CallAtPoint(0x301E, NULL, 0, 0x7F, &work->pos);
            }
        }
        SetPlayerRumble((s32)(s8)(u8)player->player, 3, 7, 0);
        sonic->counter362 = 0;
        CreatePlayerBurstStars((s32)(s8)(u8)player->player);
        work->flag &= 0xFFFFDFFF;
        break;
    case 35:
        ReleasePlayerHeldTask(work, motion, player);
        work->mode = 0x34;
        player->m.reqaction = 0xCA;
        work->flag &= ~0x500;
        work->flag |= 0x2000;
        break;
    case 26:
        work->mode = 0x15;
        player->m.reqaction = 0x23;
        player->htp = player->nhtp;
        player->nhtp = NULL;
        player->htp->twp->flag |= 0x8000;
        work->flag |= 0x800;
        work->flag &= 0xFFFFFFF7;
        work->flag &= ~0x2500;
        break;
    case 33:
        ReleasePlayerHeldTask(work, motion, player);
        work->mode = 0x35;
        player->m.reqaction = (u16)(s16)player->inputModeArgument;
        work->flag &= ~0x2500;
        break;
    case 27:
        ReleasePlayerHeldTask(work, motion, player);
        work->mode = 0x37;
        player->m.reqaction = 0x39;
        work->flag &= 0xFFFFDFFF;
        break;
    case 28:
        ReleasePlayerHeldTask(work, motion, player);
        work->mode = 0x38;
        player->m.reqaction = 6;
        ClearPlayerVelocities(motion, player);
        work->flag &= ~0x2500;
        sonic->actionFrameCounter = 0;
        break;
    case 36:
        ReleasePlayerHeldTask(work, motion, player);
        work->flag &= 0xFFFFFFC3;
        player->item &= 0xFFFF3FFC;
        player_stand(work, motion, player);
        work->flag &= ~0x2500;
        break;
    case 37:
        ReleasePlayerHeldTask(work, motion, player);
        work->mode = 0x39;
        if ((s16)player->m.action != 0xCA) {
            player->m.reqaction = 0x3B;
        }
        work->flag &= 0xFFFFDFFF;
        character = (u8)player->character;
        if ((s8)character == 0) {
            voice_play_priority_2(0x61F);
        } else if ((s8)character == 1) {
            voice_play_priority_2(0x61C);
        } else if ((s8)character == 8) {
            voice_play_priority_2(0xA6B);
        }
        break;
    default:
        return 0;
    }
    return 1;
}
/** Converts stage and object requests into speed-character movement states. */
s32 ApplySonicModeRequest(taskwk *t, motionwk *m, playerwk *p, sonicwk *s)
{
    if (!(t->flag & 0x1000))
        return 0;
    switch (t->smode) {
    case 3:
        if (t->mode >= 61 && t->mode <= 68) {
            t->mode = 1;
            player_run_anim(t, m, p);
            t->flag &= ~0x500;
        } else if (t->mode == 71) {
            t->mode = 10;
            p->m.reqaction = 15;
            t->flag &= ~0x2000;
        }
        break;
    case 4:
        t->mode = 7;
        p->m.reqaction = 13;
        t->flag &= ~0x2500;
        break;
    case 5:
        t->mode = 10;
        p->m.reqaction = 74;
        t->flag &= ~0x2500;
        break;
    case 6:
        t->mode = 8;
        p->m.reqaction = 13;
        t->flag &= ~0x2500;
        break;
    case 7:
        t->mode = 9;
        p->m.reqaction = 13;
        t->flag &= ~0x2500;
        break;
    case 8:
        t->mode = 10;
        p->m.reqaction = 23;
        t->flag &= ~0x2500;
        break;
    case 1:
        t->mode = 2;
        p->m.reqaction = 8;
        t->flag &= ~0x500;
        t->flag |= 0x2000;
        break;
    case 2:
        t->mode = 5;
        p->m.reqaction = 12;
        p->hpos = 0.0f;
        t->flag |= 0x2500;
        break;
    case 9:
        t->mode = 18;
        if (p->inputModeArgument == 86 && playerMotionCatalog[86].mot == 0)
            p->inputModeArgument = 0;
        p->m.reqaction = (s16)p->inputModeArgument;
        ClearPlayerVelocities(m, p);
        t->flag &= ~0x2500;
        break;
    case 20:
        t->mode = 51;
        p->m.reqaction = (s16)p->inputModeArgument;
        ClearPlayerVelocities(m, p);
        t->flag &= ~0x2500;
        break;
    case 10:
        t->mode = 18;
        p->m.reqaction = 11;
        t->ang.z = 0;
        t->ang.x = 0;
        ClearPlayerVelocities(m, p);
        t->flag |= 0x500;
        p->rspd = 5.0f;
        SE_Call(0x200E, 0, 0, 0);
        t->flag &= ~0x2000;
        break;
    case 15:
        if (p->inputModeArgument) {
            t->mode = 0;
            p->m.reqaction = (s16)p->inputModeArgument;
            p->waittimer = 0;
        } else
            player_stand(t, m, p);
        t->flag &= ~0x2500;
        break;
    case 16:
        t->mode = 4;
        p->m.reqaction = 12;
        t->flag |= 0x500;
        SE_Call(0x200B, 0, 0, 0);
        break;
    case 17:
        if (t->mode == 1 || t->mode == 4 || p->spd.x > p->p.run_speed)
            t->flag |= 0x2000;
        return 0;
    case 22:
        t->mode = 38;
        p->m.reqaction = 55;
        s->actionFrameCounter = 180;
        ClearPlayerVelocities(m, p);
        t->flag &= ~0x2500;
        voice(p, 0x61B, 0x618, 0xA6A);
        break;
    case 23:
        t->mode = 38;
        p->m.reqaction = 55;
        s->actionFrameCounter = 180;
        ClearPlayerVelocities(m, p);
        t->flag &= ~0x2500;
        voice(p, 0x61D, 0x61A, 0xA6A);
        break;
    case 24:
        t->mode = 16;
        p->m.reqaction = 24;
        if (GetStageNum() != 31) {
            if (p->character == 0)
                SE_CallAtPoint(0x300C, 0, 0, 127, &t->pos);
            else if (p->character == 1)
                SE_CallAtPoint(0x301E, 0, 0, 127, &t->pos);
        }
        s->counter362 = 0;
        CreatePlayerBurstStars(p->player);
        t->flag &= ~0x2500;
        break;
    case 34:
        t->mode = 79;
        p->m.reqaction = 129;
        if (t->flag & 0x100)
            t->flag &= ~0x100;
        t->flag &= ~0x2000;
        p->stickDrive = 0.0f;
        break;
    case 31: {
        PathSample sample;
        NJS_VECTOR axis;
        sample.distance = p->hpos;
        if (path_get_sample(p->path_tag, &sample)) {
            t->flag &= ~0x500;
            t->flag |= 0x2000;
            s->actionFrameCounter = 0;
            s->flag = 0;
            p->stickDrive = 0.0f;
            SetUnitAxisX(&axis);
            njPushMatrixEx();
            njUnitMatrix(0);
            njRotateZ(0, sample.startRoll);
            njRotateX(0, sample.startPitch);
            njRotateY(0, -t->ang.y);
            njCalcVector(0, &axis, &axis);
            if (p->spd.x >= 0.0f)
                p->spd.x += fabsf(p->spd.y) * fabsf(axis.y);
            else
                p->spd.x -= fabsf(p->spd.y) * fabsf(axis.y);
            t->mode = 71;
            if (njRandom() > 0.5f)
                p->m.reqaction = 104;
            else
                p->m.reqaction = 108;
            if (GetStageNum() == 3)
                SE_CallAtPoint(6, 0, 0, 127, &t->pos);
            else if (GetStageNum() == 4)
                SE_CallAtPoint(2, 0, 0, 127, &t->pos);
            else
                SE_CallAtPoint(0x1007, 0, 0, 127, &t->pos);
            SetPlayerRumble(p->player, 6, 15, 0);
            njPopMatrixEx();
            p->spd.y = 0.0f;
        } else
            return 0;
        break;
    }
    case 32: {
        PathSample sample;
        NJS_VECTOR up;
        NJS_VECTOR forward;
        if (playerMotionCatalog[200].mot) {
            sample.distance = p->hpos;
            if (path_get_sample(p->path_tag, &sample)) {
                t->flag &= ~0x500;
                t->flag |= 0x2000;
                s->actionFrameCounter = 0;
                s->flag = 0;
                p->stickDrive = 0.0f;
                SetUnitAxisX(&forward);
                PlayerVectorToWorld(t, &forward);
                SetUnitAxisY(&up);
                njPushMatrixEx();
                njUnitMatrix(0);
                njRotateZ(0, sample.startRoll);
                njRotateX(0, sample.startPitch);
                njCalcVector(0, &up, &up);
                njPopMatrixEx();
                t->ang.x = (Angle)(10430.38043493439 * asinf(-up.z));
                t->ang.z = -(Angle)(10430.38043493439 * atan2f(-up.x, -up.y));
                njPushMatrixEx();
                njUnitMatrix(0);
                njRotateX(0, -t->ang.x);
                njRotateZ(0, -t->ang.z);
                njCalcVector(0, &forward, &up);
                njPopMatrixEx();
                m->ang_aim.y = t->ang.y = (Angle)(10430.38043493439 * atan2f(up.z, up.x));
                t->mode = 72;
                p->m.reqaction = 200;
                p->spd.y = 0.0f;
            } else
                return 0;
        }
        break;
    }
    case 35:
        t->mode = 52;
        p->m.reqaction = 202;
        t->flag &= ~0x500;
        t->flag |= 0x2000;
        break;
    case 33:
        t->mode = 53;
        p->m.reqaction = (s16)p->inputModeArgument;
        t->flag &= ~0x2500;
        break;
    case 25:
        t->mode = 53;
        p->m.reqaction = 56;
        p->breathtimer = 0;
        t->flag &= ~0x2500;
        break;
    case 26:
        t->mode = 21;
        p->m.reqaction = 35;
        p->htp = p->nhtp;
        p->nhtp = 0;
        p->htp->twp->flag |= 0x8000;
        t->flag |= 0x800;
        t->flag &= ~8;
        t->flag &= ~0x2500;
        break;
    case 27:
        t->mode = 55;
        p->m.reqaction = 57;
        t->flag &= ~0x2500;
        break;
    case 28:
        t->mode = 56;
        p->m.reqaction = 6;
        ClearPlayerVelocities(m, p);
        t->flag &= ~0x2500;
        s->actionFrameCounter = 0;
        break;
    case 36:
        t->flag &= ~0x3C;
        p->item &= ~0xC003;
        player_stand(t, m, p);
        t->flag &= ~0x2500;
        break;
    case 37:
        t->mode = 57;
        if (p->m.action != 202)
            p->m.reqaction = 59;
        t->flag &= ~0x2500;
        voice(p, 0x61F, 0x61C, 0xA6B);
        break;
    default:
        return 0;
    }
    return 1;
}

/** Starts a permitted jump from the current contact and chooses the character's takeoff action. */
s32 TrySonicJump(taskwk *twp, motionwk *mwp, playerwk *pwp, sonicwk *swp)
{
    /* Only a fresh, permitted jump request enters the contact transitions. */
    if (player_jump_pressed(twp, pwp)) {
        if (twp->flag & 0x800) {
            if (GetPlayerInteractionFlags(twp, pwp) & 0x200) {
                twp->mode = 0x1D;
                pwp->spd.y = pwp->p.jmp_y_spd;
                pwp->m.reqaction = 0x2D;
                twp->flag &= ~2;
                pwp->jumptimer = 0;
                {
                    if (pwp->character == 8)
                        SE_Call(0x2014, 0, 0, 0);
                    else if (pwp->character == 12)
                        SE_Call(0x2017, 0, 0, 0);
                    else if (pwp->basechar == 0)
                        SE_Call(0x2001, 0, 0, 0);
                    else
                        SE_Call(0x2000, 0, 0, 0);
                }
                if (GetStageNum() != 31) {
                    if (pwp->character == 8)
                        SE_CallAtPoint(0x3021, 0, 0, 127, &twp->pos);
                    else if (pwp->character == 0)
                        SE_CallAtPoint(0x3000, 0, 0, 127, &twp->pos);
                    else if (pwp->character == 1)
                        SE_CallAtPoint(0x3012, 0, 0, 127, &twp->pos);
                    /* Preserve the original final character test even though the first branch handles it. */
                    else if (pwp->character == 8)
                        voice_play_priority_2(0xA72);
                }
                return 1;
            }
            ReleasePlayerHeldTask(twp, mwp, pwp);
        } else if (!(twp->flag & 0x100) && pwp->spd.x > pwp->p.rush_speed && pwp->mlotp &&
                   pwp->mlotp->twp->id == 24) {
            taskwk *surface;
            NJS_VECTOR local;
            NJS_VECTOR velocity;
            NJS_VECTOR axis;
            Angle pitch;
            Angle yaw;
            Angle roll;
            f32 speed;
            f32 threshold;
            if (pwp->mlotp->fwp) {
                s32 player = pwp->player;
                forcewk *force = &pwp->mlotp->fwp[player];
                SetPlayerAcceleration(player, force->pos_spd.x, force->pos_spd.y, force->pos_spd.z);
            }
            twp->mode = 0x4B;
            surface = pwp->mlotp->twp;
            /* Live launch parameters and transformed basis vectors. */
            local.x = 0.0f;
            local.y = 0.7f;
            speed = pwp->spd.x;
            threshold = pwp->p.dash_speed;
            if (speed < threshold) {
                local.z = (2.4f);
                {

                    if (pwp->character == 0)
                        voice_play_priority_2(0x609);
                    else if (pwp->character == 1)
                        voice_play_priority_2(0x608);
                    else if (pwp->character == 8)
                        voice_play_priority_2(0xA72);
                }
            } else if (speed < (2.4f) + threshold) {
                local.z = speed - threshold;
                {

                    if (pwp->character == 0)
                        voice_play_priority_2(0x607);
                    else if (pwp->character == 1)
                        voice_play_priority_2(0x606);
                    else if (pwp->character == 8)
                        voice_play_priority_2(0xA72);
                }
            } else {
                local.z = 0.0f;
                {

                    if (pwp->character == 0)
                        voice_play_priority_2(0x605);
                    else if (pwp->character == 1)
                        voice_play_priority_2(0x604);
                    else if (pwp->character == 8)
                        voice_play_priority_2(0xA72);
                }
            }
            njPushMatrix(&nj_unit_matrix);
            njRotateZ(0, surface->ang.z);
            njRotateY(0, surface->ang.y);
            njRotateX(0, surface->ang.x);
            njCalcVector(0, &local, &velocity);
            TransformLaunchAxis(&local, &axis, 0);
            yaw = (Angle)(10430.38043493439 * atan2f(axis.x, axis.z));
            TransformLaunchAxis(&local, &axis, 1);
            pitch = (Angle)(10430.38043493439 * asinf(axis.z));
            roll = -(Angle)(10430.38043493439 * asinf(axis.x));
            SetPlayerTransformAngles(pwp->player, pitch, yaw, roll);
            njPopMatrixEx();
            SetPlayerAcceleration(pwp->player, velocity.x, velocity.y, velocity.z);
            pwp->m.reqaction = 0x75;
            pwp->m.nextaction = 15;
            if (GetSetObjectUserFlag(pwp->mlotp))
                swp->actionStateBytes[3] = -1;
            else
                swp->actionStateBytes[3] = 2;
            twp->flag &= ~2;
            twp->flag &= ~0x2500;
            {
                if (pwp->character == 8)
                    SE_Call(0x2014, 0, 0, 0);
                else if (pwp->character == 12)
                    SE_Call(0x2017, 0, 0, 0);
                else if (pwp->basechar == 0)
                    SE_Call(0x2001, 0, 0, 0);
                else
                    SE_Call(0x2000, 0, 0, 0);
            }
            pwp->jumptimer = 0;
            return 1;
        }
        /* Ordinary jump inherits surface velocity, except the excluded object IDs. */
        twp->mode = 6;
        pwp->spd.y = pwp->p.jmp_y_spd;
        if (pwp->mlotp && (pwp->mlotp->twp->id < 27 || pwp->mlotp->twp->id > 33) &&
            pwp->mlotp->fwp) {
            forcewk *force = pwp->mlotp->fwp;
            SetPlayerAcceleration(pwp->player, force->pos_spd.x, force->pos_spd.y,
                                  force->pos_spd.z);
        }
        pwp->m.reqaction = 0x41;
        twp->flag &= ~0x2500;
        twp->flag |= 0x400;
        swp->actionStateBytes[2] = 0;
        twp->flag &= ~2;
        pwp->jumptimer = 0;
        {
            if (pwp->character == 8)
                SE_Call(0x2014, 0, 0, 0);
            else if (pwp->character == 12)
                SE_Call(0x2017, 0, 0, 0);
            else if (pwp->basechar == 0)
                SE_Call(0x2001, 0, 0, 0);
            else
                SE_Call(0x2000, 0, 0, 0);
        }
        return 1;
    }
    return 0;
}
/** Steers the released charge toward available contacts and handles movement between targets. */
s32 UpdateSonicLightSpeedAttack(taskwk *work, motionwk *motion, playerwk *player, sonicwk *sonic)
{
    NJS_VECTOR worldSpeed;
    NJS_VECTOR contactDirection;
    s32 count;
    NJS_VECTOR speedDirection;
    f32 inputStroke;
    CCL_INFO *contactInfo;
    f32 inputWeight;
    f32 speedWeight;
    f32 contactWeight;
    taskwk *contactWork;

    contactWork = FindLightSpeedAttackTarget(work, player, sonic);
    if (contactWork == NULL) {
        player->spd.x *= 0.9f;
        player_accel_ground(work, motion, player);
        player_apply_accel(work, motion, player);
        return 0;
    }
    if ((s16)sonic->flag < 2) {
        worldSpeed = player->spd;
        PlayerVectorToWorld(work, &worldSpeed);
        motion->spd = worldSpeed;
        return 1;
    }
    contactInfo = contactWork->cwp->info;
    contactDirection = contactInfo->center;
    if (!(contactInfo->attr & 0x20)) {
        njAddVector(&contactDirection, &contactWork->pos);
    }
    njSubVector(&contactDirection, &work->pos);
    if (0.0f == njScalor(&contactDirection)) {
        contactDirection.x = -activeLandGravityVector.x;
        contactDirection.y = -activeLandGravityVector.y;
        contactDirection.z = -activeLandGravityVector.z;
    } else {
        njUnitVector(&contactDirection);
    }
    speedDirection = motion->spd;
    if (0.0f == njScalor(&speedDirection)) {
        speedDirection = contactDirection;
    } else {
        njUnitVector(&speedDirection);
    }
    count = (u8)sonic->flag;
    contactWeight = 2.0f + ((f32)count / (255.0f));
    speedWeight = 10.0f - contactWeight;
    if (player_read_stick(work, player, NULL, &inputStroke) != 0) {
        inputWeight = 2.0f * inputStroke;
        speedWeight -= inputWeight;
        contactWeight += inputWeight;
    }
    contactDirection.x = (speedDirection.x * speedWeight) + (contactDirection.x * contactWeight);
    contactDirection.y = (speedDirection.y * speedWeight) + (contactDirection.y * contactWeight);
    contactDirection.z = (speedDirection.z * speedWeight) + (contactDirection.z * contactWeight);
    if (0.0f == njScalor(&contactDirection)) {
        contactDirection = speedDirection;
    } else {
        njUnitVector(&contactDirection);
    }
    contactDirection.x *= 10.0f;
    contactDirection.y *= 10.0f;
    contactDirection.z *= 10.0f;
    motion->spd = contactDirection;
    PlayerVectorToLocal(work, &contactDirection);
    player->spd = contactDirection;
    return 1;
}

typedef struct {
    CCL_GC_SEARCH_ENTRY *entry;
    taskwk *work;
} ContactSearch;
size_assert(ContactSearch, 8)

    static inline void ConsiderCollisionContact(const ContactSearch *contact, taskwk **winner,
                                                f32 *nearestDistance)
{
    colliwk *candidateCollision;
    u16 collisionKind;
    f32 candidateDistance;

    candidateCollision = contact->work->cwp;
    if (candidateCollision != NULL && candidateCollision->info != NULL &&
        ((collisionKind = candidateCollision->id) == 2 || collisionKind == 3)) {
        candidateDistance = contact->entry->distance;
        if (candidateDistance < *nearestDistance) {
            *nearestDistance = candidateDistance;
            *winner = contact->work;
        }
    }
}
/** Searches the player's collision candidates and an eligible opponent for the next light attack target. */
taskwk *FindLightSpeedAttackTarget(taskwk *work, playerwk *player, sonicwk *sonic)
{
    ContactSearch scan;
    NJS_VECTOR otherPlayerOffset;
    s32 otherPlayer;
    CCL_GC_SEARCH_ENTRY *cursor;
    taskwk *winner;
    f32 nearestDistance;

    if (player->player == 0) {
        scan.entry = cursor = ccl_player1_other_search_entries;
    } else {
        scan.entry = cursor = ccl_player2_other_search_entries;
    }
    if (work->mode == 0x3C) {
        sonic->actionFrameCounter = 0;
    }
    if (scan.entry->work == NULL || GetStageNum() == 0x5A) {
        return NULL;
    }
    otherPlayer = FindOtherLivePlayer((s8)player->player);
    if (otherPlayer != -1) {
        winner = playertwp[otherPlayer];
        otherPlayerOffset.x = work->pos.x - winner->pos.x;
        otherPlayerOffset.y = work->pos.y - winner->pos.y;
        otherPlayerOffset.z = work->pos.z - winner->pos.z;
        nearestDistance = njScalor2(&otherPlayerOffset);
    } else {
        ResetCollisionTarget(&winner, &nearestDistance);
    }
    for (; (scan.work = scan.entry->work) != NULL; scan.entry = ++cursor) {
        ConsiderCollisionContact(&scan, &winner, &nearestDistance);
    }
    return winner;
}
/** Steers Sonic from ring to ring and limits his exit speed once no continuation ring is in reach. */
void UpdateSonicLightDash(taskwk *work, motionwk *motion, playerwk *player, sonicwk *sonic)
{
    CCL_GC_SEARCH_ENTRY *entry;
    taskwk *target;
    CCL_INFO *info;
    NJS_VECTOR direction;
    f32 speed;
    Angle targetYaw;

    entry = FindLightDashRing(work, player, 32.0f);
    if (!entry) {
        if ((s16)sonic->counter36E <= 1 && !FindLightDashRing(work, player, 64.0f)) {
            if (njScalor(&player->spd) > lightDashExitSpeed) {
                njUnitVector(&player->spd);
                player->spd.x *= lightDashExitSpeed;
                player->spd.y *= lightDashExitSpeed;
                player->spd.z *= lightDashExitSpeed;
            }
            sonic->counter362 = 0;
        }
        player_accel_roll(work, motion, player);
        player_apply_accel(work, motion, player);
        return;
    }

    target = entry->work;
    info = target->cwp->info;
    speed = entry->distance;
    if ((s16)sonic->counter362 < 5)
        sonic->counter362 = 5;
    direction = target->pos;
    njAddVector(&direction, &info->center);
    njSubVector(&direction, &work->cwp->info->center);
    targetYaw = (Angle)(10430.38043493439 * atan2f(direction.z, direction.x));
    if (activeLandGravityVector.y > 0.0f)
        targetYaw = 0x8000 - targetYaw;
    work->ang.y = AdjustAngle(work->ang.y, targetYaw, 0x1800);
    motion->ang_aim.y = work->ang.y;

    speed = sqrtf(speed);
    if (speed > 16.0f)
        speed = 16.0f;
    else if (speed < 2.0f)
        speed = 2.0f;
    NormalizeTargetDirection(&direction, motion);
    motion->spd.x = direction.x * speed;
    motion->spd.y = direction.y * speed;
    motion->spd.z = direction.z * speed;
    PlayerVectorToLocal(work, &direction);
    player->spd = direction;
}
/** Returns the nearest ring entry in the character's forward cone and within the dash search distance. */
CCL_GC_SEARCH_ENTRY *FindLightDashRing(taskwk *work, playerwk *player, f32 maximumDistance)
{
    typedef struct TargetCandidate {
        taskwk *work;
        colliwk *collision;
    } TargetCandidate;
    size_assert(TargetCandidate, 8) NJS_VECTOR forward;
    NJS_VECTOR toTarget;
    CCL_GC_SEARCH_ENTRY *searchEntry;
    CCL_INFO *collisionInfo;

    if ((s8)(u8)player->player == 0) {
        searchEntry = ccl_player1_id17_search_entries;
    } else {
        searchEntry = ccl_player2_id17_search_entries;
    }
    if (searchEntry->work == NULL) {
        return NULL;
    }
    SetUnitAxisX(&forward);
    PlayerVectorToWorld(work, &forward);
    njUnitVector(&forward);
    {
        TargetCandidate candidate;
        CCL_GC_SEARCH_ENTRY *nearestEntry = NULL;
        f32 nearestDistance;
        while ((candidate.work = searchEntry->work) != NULL) {
            candidate.collision = candidate.work->cwp;
            if (candidate.collision != NULL) {
                collisionInfo = candidate.collision->info;
                if (collisionInfo != NULL) {
                    toTarget = candidate.work->pos;
                    njAddVector(&toTarget, &collisionInfo->center);
                    njSubVector(&toTarget, &work->cwp->info->center);
                    if (!(njScalor(&toTarget) > maximumDistance)) {
                        njUnitVector(&toTarget);
                        if (VectorAngle(&forward, &toTarget, NULL) <= 0x3000 &&
                            (nearestEntry == NULL || searchEntry->distance < nearestDistance)) {
                            nearestDistance = searchEntry->distance;
                            nearestEntry = searchEntry;
                        }
                    }
                }
            }
            ++searchEntry;
        }
        return nearestEntry;
    }
}
/** Steers the airborne attack toward a viable collision target or opponent. */
void UpdateSonicHomingAttack(taskwk *work, motionwk *motion, playerwk *player, sonicwk *sonic)
{
    CCL_GC_SEARCH_ENTRY *searchEntry;
    CCL_INFO *candidateInfo;
    CCL_INFO *otherPlayerInfo;
    colliwk *candidateCollision;
    f32 candidateDistance;
    f32 zero;
    f32 targetDistance;
    f32 turnLimit;
    s32 isSpecificStage;
    s32 otherPlayer;
    s32 currentYaw;
    s32 targetYaw;
    s32 otherYaw;
    taskwk *candidateWork;
    taskwk *otherPlayerWork;
    s32 relativeYaw;
    u8 playerNumber;

    isSpecificStage = GetStageNum() == 0x40;
    playerNumber = (u8)player->player;
    if ((s8)playerNumber == 0) {
        searchEntry = ccl_player1_other_search_entries;
    } else {
        searchEntry = ccl_player2_other_search_entries;
    }
    if (((s16)sonic->counter364 > 0) ||
        ((searchEntry->work == NULL) && (FindOtherLivePlayer((s8)playerNumber) == -1)) ||
        (GetStageNum() == 0x5A)) {
        sonic->counter364 += 1;
        player->spd.x *= 0.98f;
        player_accel_ground(work, motion, player);
        player_apply_accel(work, motion, player);
        return;
    }
    {
        NJS_VECTOR toTarget;
        otherPlayer = FindOtherLivePlayer((s8)(u8)player->player);
        if (otherPlayer != -1) {
            otherPlayerWork = playertwp[otherPlayer];
            toTarget.x = work->pos.x - otherPlayerWork->pos.x;
            toTarget.y = work->pos.y - otherPlayerWork->pos.y;
            toTarget.z = work->pos.z - otherPlayerWork->pos.z;
            targetDistance = njScalor2(&toTarget);
            targetYaw = (s32)(10430.38043493439 * atan2f(-toTarget.z, -toTarget.x));
            if (activeLandGravityVector.y > 0.0f) {
                targetYaw = 0x8000 - targetYaw;
            }
            if ((DiffAngle(work->ang.y, targetYaw) > 0x5000) || (targetDistance >= 10000.0f)) {
                targetDistance = 10000.0f;
                otherPlayerWork = NULL;
            }
        } else {
            otherPlayerWork = NULL;
            targetDistance = 10000.0f;
        }
        zero = 0.0f;
        while ((candidateWork = searchEntry->work) != NULL) {
            if ((u8)candidateWork->id != 0xA) {
                candidateCollision = candidateWork->cwp;
                if (candidateCollision != NULL) {
                    candidateInfo = candidateCollision->info;
                    if (candidateInfo != NULL) {
                        toTarget = candidateInfo->center;
                        if (!(candidateInfo->attr & 0x20)) {
                            njAddVector(&toTarget, &searchEntry->work->pos);
                        }
                        njSubVector(&toTarget, &work->pos);
                        otherYaw = (s32)(10430.38043493439 * atan2f(toTarget.z, toTarget.x));
                        if (activeLandGravityVector.y > zero) {
                            otherYaw = 0x8000 - otherYaw;
                        }
                        if ((player->equipment & 0x8000) ||
                            (DiffAngle(work->ang.y, otherYaw) <= 0x5000) ||
                            (isSpecificStage != 0)) {
                            candidateDistance = searchEntry->distance;
                            if (candidateDistance < targetDistance) {
                                targetDistance = candidateDistance;
                                otherPlayerWork = searchEntry->work;
                            }
                        }
                    }
                }
            }
            ++searchEntry;
        }
        if (otherPlayerWork == NULL) {
            sonic->counter364 = 1;
            player_accel_ground(work, motion, player);
            player_apply_accel(work, motion, player);
            return;
        }
        otherPlayerInfo = otherPlayerWork->cwp->info;
        toTarget = otherPlayerInfo->center;
        if (!(otherPlayerInfo->attr & 0x20)) {
            njAddVector(&toTarget, &otherPlayerWork->pos);
        }
        njSubVector(&toTarget, &work->pos);
        relativeYaw = (s32)(10430.38043493439 * atan2f(toTarget.z, toTarget.x)) & 0xFFFF;
        if (activeLandGravityVector.y > 0.0f) {
            relativeYaw = 0x8000 - relativeYaw;
        }
        if (((s16)sonic->actionFrameCounter > 0x78) || (isSpecificStage != 0)) {
            work->ang.y = (s32)relativeYaw;
        } else if (player->equipment & 0x8000) {
            work->ang.y = AdjustAngle(work->ang.y, (s32)relativeYaw, 0x1000);
        } else {
            work->ang.y = AdjustAngle(work->ang.y, (s32)relativeYaw, 0x800);
        }
        if (((toTarget.y * activeLandGravityVector.y) < 0.0f) &&
            ((isSpecificStage == 0) || !(toTarget.y < 20.0f)) && ((s16)sonic->counter364 < 0)) {
            toTarget.y = 0.0f;
            sonic->counter364 = 1;
        }
        njUnitVector(&toTarget);
        currentYaw = work->ang.y;
        if (activeLandGravityVector.y > 0.0f) {
            currentYaw = 0x8000 - currentYaw;
        }
        SetHorizontalHeading(&toTarget, currentYaw);
        if (player->equipment & 0x8000) {
            turnLimit = 8.0f;
        } else {
            turnLimit = 5.0f;
        }
        if ((s16)sonic->actionFrameCounter > 0xB4) {
            turnLimit *= ((0.1f) * (njRandom())) + 0.7f;
        }
        toTarget.x *= turnLimit;
        toTarget.y *= turnLimit;
        toTarget.z *= turnLimit;
        motion->spd = toTarget;
        PlayerVectorToLocal(work, &toTarget);
        player->spd = toTarget;
        if ((s16)sonic->counter364 < 0) {
            sonic->counter364 = 0;
        }
    }
}

/** Starts the homing attack and gives the character a forward burst when no target is available. */
void StartSonicHomingAttack(taskwk *work, motionwk *motion, playerwk *player, sonicwk *state)
{
    CCL_GC_SEARCH_ENTRY *targets;
    if (!(player->equipment & 0x8000))
        CreateHomingAttackFlash(player->player);
    state->counter364 = -1;
    state->actionFrameCounter = 0;
    if (player->character == 12)
        SE_Call(0x201c, 0, 0, 0);
    else
        SE_Call(0x2007, 0, 0, 0);
    if (player->player == 0)
        targets = ccl_player1_other_search_entries;
    else
        targets = ccl_player2_other_search_entries;
    if (GetStageNum() == 90 || (!targets->work && FindOtherLivePlayer(player->player) == -1)) {
        if (player->equipment & 0x8000)
            player->spd.x = (8.0f);
        else
            player->spd.x = 5.0f;
        state->counter364 = 1;
    } else {
        UpdateSonicHomingAttack(work, motion, player, state);
        if (state->counter364 != 0)
            player->spd.x = 5.0f;
    }
}

void MoveSonicWithDebugInput(taskwk *work, motionwk *motion, playerwk *player, void *unusedWork)
{
    PDS_PERIPHERAL *controller;
    f32 stickYForAngle;
    f32 stickXForAngle;
    f32 stickY;
    f32 stickXForDeadZone;
    f32 normalizedStickY;
    f32 stickMagnitude;
    s16 stickX;
    s16 stickXForDirection;
    s32 cameraRelativeYaw;

    if (pds_peripheral_table[(s8)player->player].press & 2) {
        RestorePlayerCheckpoint((s32)(s8)player->player);
    }
    controller = pds_peripheral_table;
    controller += (s8)player->player;
    if (controller->on & 0x400) {
        stickX = controller->x1;

        stickXForDeadZone = (f32)stickX;
        stickY = (f32)controller->y1;
        if (!((f32)stickX <= 14.0f) || !(stickXForDeadZone >= -14.0f) || !(stickY <= 14.0f) ||
            !(stickY >= -14.0f)) {
            if (0.0f != stickY) {
                stickMagnitude = sqrtf(stickY * stickY);
                normalizedStickY = stickY / stickMagnitude;
            } else {
                normalizedStickY = 0.0f;
            }
            work->pos.y = -((5.0f * normalizedStickY) - work->pos.y);
        }
    } else {
        stickXForDirection = controller->x1;
        stickXForAngle = (f32)stickXForDirection;

        stickYForAngle = (f32)controller->y1;
        if (!((f32)stickXForDirection <= 14.0f) || !(stickXForAngle >= -14.0f) ||
            !(stickYForAngle <= 14.0f) || !(stickYForAngle >= -14.0f)) {
            cameraRelativeYaw = (s32)(10430.38043493439 * atan2f(stickYForAngle, stickXForAngle)) -
                                pCameraLocations[(s8)(u8)player->player]->ang.y;
            work->pos.x += 5.0f * njCos(cameraRelativeYaw);
            work->pos.z += 5.0f * njSin(cameraRelativeYaw);
        }
    }
}

static inline Angle ShadowJetPhase(void)
{
    return (sa2GameState.stageFrameCount << 11) & 0xF800;
}

typedef struct {
    NJS_CNK_OBJECT *models[4];
    u32 frame;
} ShadowJetModels;
size_assert(ShadowJetModels, 0x14)

    static inline void DisplayShadowJetEffects(playerwk *player, taskwk *work)
{
    NJS_CNK_OBJECT **firstJet;
    s16 action;

    if ((((s8)sa2GameState.missionAndAttackBytes[3] != 0) ||
         ((s32)sa2GameState.missionAndAttackBytes[1] != 1) ||
         ((s32)CurrentCameraNumber == (s8)(u8)player->player) ||
         (IsOutsideCameraDirectionRange(&work->pos, 50.0f) == 0)) &&
        (((s8)sa2GameState.controllerAndMenuBytes[0xB] == 0) ||
         ((s8)sa2GameState.controllerAndMenuBytes[0xB] == (s32)((s8)(u8)player->player + 1)))) {
        action = player->m.action;
        if (player->character == PLNO_SHADOW &&
            *(firstJet = &playerObjectCatalog[0x5C].obj) != NULL && (u32)(action - 8) <= 2) {
            ShadowJetModels jets;

            njSin(ShadowJetPhase());
            njCos(ShadowJetPhase());
            njPushMatrixEx();
            jets.frame = sa2GameState.stageFrameCount & 1;
            if (jets.frame) {
                jets.models[0] = *firstJet;
            } else {
                jets.models[0] = playerObjectCatalog[0x5D].obj;
            }
            njSetMatrix(NULL, &sonicJointMatrices[11]);
            njCnkDrawDirectObject(jets.models[0]);

            jets.frame = sa2GameState.stageFrameCount & 1;
            if (jets.frame) {
                jets.models[1] = playerObjectCatalog[0x60].obj;
            } else {
                jets.models[1] = playerObjectCatalog[0x61].obj;
            }
            njSetMatrix(NULL, &sonicJointMatrices[10]);
            njCnkDrawDirectObject(jets.models[1]);

            jets.frame = sa2GameState.stageFrameCount & 1;
            if (jets.frame) {
                jets.models[2] = playerObjectCatalog[0x5E].obj;
            } else {
                jets.models[2] = playerObjectCatalog[0x5F].obj;
            }
            njSetMatrix(NULL, &sonicJointMatrices[13]);
            njCnkDrawDirectObject(jets.models[2]);

            jets.frame = sa2GameState.stageFrameCount & 1;
            if (jets.frame) {
                jets.models[3] = playerObjectCatalog[0x62].obj;
            } else {
                jets.models[3] = playerObjectCatalog[0x63].obj;
            }
            njSetMatrix(NULL, &sonicJointMatrices[12]);
            njCnkDrawDirectObject(jets.models[3]);
            njPopMatrixEx();
        }
        if (player->equipment & 0x40008) {
            switch ((s8)work->mode) {
            case 61:
            case 62:
            case 63:
            case 66:
            case 67:
            case 68:
                DrawPlayerJet(player->player, &sonicJointMatrices[5]);
                break;
            }
        }
    }
}

#pragma push
#pragma opt_lifetimes off
void ShadowTheHedgehog_DisplayDelayed(task *object)
{
    taskwk *work = object->twp;

    DisplayShadowJetEffects((playerwk *)object->awp, work);
}

void SonicTheHedgehog_DisplayDelayed(task *tp)
{
    playerwk *player;
    taskwk *work;
    work = tp->twp;
    player = (playerwk *)tp->awp;
    if (((s8)sa2GameState.missionAndAttackBytes[3] == 0) &&
        ((s8)sa2GameState.missionAndAttackBytes[1]) == 1 && CurrentCameraNumber != player->player &&
        IsOutsideCameraDirectionRange(&work->pos, 50.0f))
        return;
    if (((s8)sa2GameState.controllerAndMenuBytes[0xB] != 0) &&
        ((s8)sa2GameState.controllerAndMenuBytes[0xB]) != player->player + 1)
        return;
    if (player->equipment & 0x40008) {
        switch ((signed char)work->mode) {
        case 61:
        case 62:
        case 63:
        case 66:
        case 67:
        case 68:
            DrawPlayerJet(player->player, &sonicJointMatrices[4]);
            break;
        }
    }
    if (player->character == 12 && work->mode == 87 && (s16)player->m.reqaction == 244)
        DrawPlayerAnimatedAttachment(player->player, &sonicJointMatrices[14],
                                     &sonicJointMatrices[15]);
}

typedef struct {
    NJS_CNK_OBJECT *model;
    NJS_MOTION *motion;
    f32 frame;
} SonicRenderPose;
size_assert(SonicRenderPose, 12)

    typedef struct {
    const NJS_POINT3 *position;
    GXTexObj *texture;
    void *pixels;
    f32 radius;
} SonicShadowProjection;
size_assert(SonicShadowProjection, 16)

    static inline void ReboundHorizontally(playerwk *player)
{
    player->spd.x = sonicTurnMinimumSpeed * -player->spd.x;
    player->spd.z = sonicTurnMinimumSpeed * -player->spd.z;
}

const f32 sonicTurnMinimumSpeed = ASSET_sonicTurnMinimumSpeed;

void SonicTheHedgehog_Display(task *tp)
{
    uintptr_t drawValue;
    CCL_INFO *info;
    SonicRenderPose pose;
    NJS_VECTOR offset;
    NJS_POINT3 position;
    NJS_VECTOR scale;
    NJS_POINT3 pivot;
    NJS_ARGB material;
    NJS_CNK_MODEL **head_model_slot;
    u32 action;
    NJS_CNK_OBJECT *object;
    NJS_CNK_OBJECT *draw;
    NJS_CNK_OBJECT *equipment;
    NJS_CNK_OBJECT *child;
    PL_ACTION *actions;
    s32 animation;
    s16 motion_index;
    f32 distance;
    f32 frame;
    f32 frames;

    taskwk *work = tp->twp;
    sonicwk *sonic = (sonicwk *)tp->awp;
    playerwk *player = &sonic->pw;
    NJS_CNK_MODEL *saved_model;

    if (!(((s8)sa2GameState.missionAndAttackBytes[3]) != 0 ||
          ((s8)sa2GameState.missionAndAttackBytes[1]) != 1 ||
          CurrentCameraNumber == player->player ||
          !IsOutsideCameraDirectionRange(&work->pos, 50.0f)))
        return;
    if (((s8)sa2GameState.controllerAndMenuBytes[0xB]) != 0 &&
        ((s8)sa2GameState.controllerAndMenuBytes[0xB]) != player->player + 1)
        return;
    SaveConstantAttr();
    OffConstantAttr(0, 0x200);
    if (playerActiveStageLightIndex[player->player] != 1 &&
        playerActiveStageLightIndex[player->player] != 5)
        OnControl3D(0x2400);
    if ((sa2GameState.hiddenViewportMask == 1 && CurrentCameraNumber == 0) ||
        ((s8)sa2GameState.hiddenViewportMask == 2 && CurrentCameraNumber == 1) ||
        (s8)sa2GameState.hiddenViewportMask == 3)
        SetPlayerLightIndex(currentStageLightIndex, player->player);
    else
        ApplyPlayerLight(player->player);
    currentSonicDrawWork = sonic;
    njGetMatrix(&sonicJointMatrices[0]);
    njInvertMatrix(&sonicJointMatrices[0]);
    if (player->character == 8)
        njSetChunkMotionCallback(AmyMotionCallBack);
    else if (player->character == 12)
        njSetChunkMotionCallback(MetalSonicMotionCallBack);
    else if (player->basechar == 0)
        njSetChunkMotionCallback(SonicMotionCallBack);
    else
        njSetChunkMotionCallback(ShadowMotionCallBack);
    action = player->m.action;
    if (!PLAYER_BLINK_HIDDEN(drawValue = work->wtimer,
                             (s8)sa2GameState.controllerAndMenuBytes[0xB])) {
        njSetTexture(sonic->tlist);
        njPushMatrixEx();
        if (work->mode != 0x33) {
            njTranslateEx(&work->pos);
        } else {
            info = work->cwp->info;
            offset.x = offset.z = 0.0f;
            offset.y = 0.5f * -player->p.height;
            njPushMatrix(&nj_unit_matrix);
            njRotateZ(0, work->ang.z);
            njRotateX(0, work->ang.x);
            njRotateY(0, -work->ang.y);
            njCalcVector(0, &offset, &position);
            njPopMatrixEx();
            position.x += info->center.x;
            position.y += info->center.y;
            position.z += info->center.z;
            njTranslateEx(&position);
        }
        if (((s8)sa2GameState.controllerAndMenuBytes[0xB]) == player->player + 1) {
            njRotateY(0, 0x8000 - work->ang.y);
        } else {
            njRotateZ(0, work->ang.z);
            njRotateX(0, work->ang.x);
            njRotateY(0, 0x8000 - work->ang.y);
            if (action == 0x0b && (work->flag & 3)) {
                scale.x = 0.0f;
                scale.y = -1.0f;
                scale.z = 0.0f;
                njTranslateEx(&scale);
                pivot.z = 0.0f;
                pivot.x = 0.0f;
                pivot.y = 5.0f;
                njTranslate(0, pivot.x, pivot.y, pivot.z);
                njRotateZ(0, 0x2000);
                TranslateFromModelPivot(&pivot);
                scale.x = 0.7f;
                scale.y = 1.1f;
                scale.z = 0.8f;
                gjScaleCurrentMatrix(&scale);
            }
        }
        gjScaleCurrentMatrix(&work->scl);
        if (sonic->rw_head) {
            if (player->character == 8) {
                head_model_slot = &playerObjectCatalog[0x19e].obj->child->model;
                saved_model = *head_model_slot;
                *head_model_slot = sonic->rw_head->workobj->model;
            } else if (player->basechar == 0) {
                head_model_slot = &playerObjectCatalog[0x15].obj->child->model;
                saved_model = *head_model_slot;
                *head_model_slot = sonic->rw_head->workobj->model;
            } else {
                head_model_slot = &playerObjectCatalog[0x56].obj->child->model;
                saved_model = *head_model_slot;
                *head_model_slot = sonic->rw_head->workobj->model;
            }
        }
        if (work->mode == 0x36 && player->motion_list) {
            player_hide_event_models(player->player);
            pose.model = playerObjectCatalog[(s16)player->m.plactptr[0].objnum].obj;
            pose.motion = player->motion_list[0];
            pose.frame = miniEventMotionFrame;
            njCnkDrawCachedMotion(pose.model, pose.motion, pose.frame);
            player_draw_event_parts(player->player);
        } else {
            object = playerObjectCatalog[(s16)player->m.plactptr[action].objnum].obj;
            if (!(s8)sa2GameState.demoMode)
                distance = njDistanceP2P(&work->pos, &pCameraLocations[CurrentCameraNumber]->pos);
            else
                distance = 0.0f;
            if (((s8)sa2GameState.controllerAndMenuBytes[0xB]) != player->player + 1) {
                if (object == playerObjectCatalog[0].obj && playerObjectCatalog[0x30].obj &&
                    playerObjectCatalog[0x1f].obj) {
                    if (distance > 150.0f)
                        object = playerObjectCatalog[0x30].obj;
                    else if (distance > 100.0f)
                        object = playerObjectCatalog[0x1f].obj;
                    else if ((s8)sa2GameState.TWO_PLAYER)
                        object = playerObjectCatalog[0x1f].obj;
                } else if (object == playerObjectCatalog[0x41].obj &&
                           playerObjectCatalog[0x7b].obj && playerObjectCatalog[0x68].obj) {
                    if (distance > 150.0f)
                        object = playerObjectCatalog[0x7b].obj;
                    else if (distance > 100.0f)
                        object = playerObjectCatalog[0x68].obj;
                    else if ((s8)sa2GameState.TWO_PLAYER)
                        object = playerObjectCatalog[0x68].obj;
                }
            }
            if (player->m.mtnmode != 2) {
                draw = object;
                if ((work->flag & 0x100) && player->character != 12 && (sonic->flag & 0x11)) {
                    action = 0x1e;
                    draw = playerObjectCatalog[(s16)player->m.plactptr[0x1e].objnum].obj;
                }
                actions = (PL_ACTION *)(drawValue = (uintptr_t)player->m.plactptr);
                motion_index = actions[(s16)actions[action].actnum].actnum;
                njCnkDrawCachedMotion(draw, playerMotionCatalog[motion_index].mot,
                                      player->m.nframe);
            } else {
                njCnkDrawCachedMotion(object, player->m.plmtnptr, player->m.nframe);
            }
        }
        if (action != 0x1e) {
            njPushMatrixEx();
            if (player->character == 8) {
                if ((equipment = playerObjectCatalog[0x1fa].obj) != NULL) {
                    animation = (s16)player->m.plactptr[action].actnum;
                    switch (animation) {
                    case 0xe6:
                    case 0xf0:
                    case 0xf1:
                    case 0xf2:
                    case 0xf5:
                        njSetMatrix(0, &sonicJointMatrices[2]);
                        njCnkDrawCachedObject(equipment);
                        break;
                    case 0xe4:
                    case 0xe8:
                        njSetMatrix(0, &sonicJointMatrices[2]);
                        frame = player->m.nframe;
                        GetHammerElapsedFrames(&frame);
                        frames = (f32)playerMotionCatalog[(s16)player->m.plactptr[animation].actnum]
                                     .mot->nbFrame;
                        if (frames > 2.0f)
                            frames -= 2.0f;
                        frame /= frames;

                        if (animation == 0xe8) {
                            frame = *(const volatile f32 *)&sonic_control_float_one - frame;
                        }
                        njScale(0, frame, frame, frame);
                        njCnkDrawCachedObject(equipment);
                        break;
                    }
                }
            }
            if (player->equipment & 0x40008) {
                if (player->equipment & 8)
                    equipment = playerObjectCatalog[0x19].obj;
                else
                    equipment = playerObjectCatalog[0x64].obj;
                if (equipment) {
                    njSetMatrix(0, &sonicJointMatrices[3]);
                    njCnkCacheDrawModel(equipment->model);
                    SaveControl3D();
                    OffControl3D(0x10);
                    material.a = -1.0f * njCos(sonic->equipmentFlashPhase);
                    material.r = material.b = material.g = 0.0f;
                    constant_material_set(material.a, material.r, material.g, material.b);
                    OnControl3D(0x20);
                    njTranslateEx(&equipment->child->pos);
                    njCnkCacheDrawModel(equipment->child->model);
                    constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
                    LoadControl3D();
                    __njColorBlendingMode(0, 8);
                    __njColorBlendingMode(1, 6);
                }
            }
            if (player->equipment & 0x10) {
                equipment = playerObjectCatalog[0x1a].obj;
                if (equipment) {
                    njSetMatrix(0, &sonicJointMatrices[2]);
                    njCnkCacheDrawModel(equipment->model);
                    SaveControl3D();
                    OffControl3D(0x10);
                    material.a = -1.0f * njCos(sonic->equipmentPulsePhase);
                    material.r = material.b = material.g = 0.0f;
                    constant_material_set(material.a, material.r, material.g, material.b);
                    child = equipment->child;
                    njTranslateEx(&child->pos);
                    njRotateEx(&child->ang, 0);
                    njCnkCacheDrawModel(child->model);
                    constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
                    LoadControl3D();
                }
            }
            if (player->equipment & 4) {
                NJS_CNK_OBJECT *accessory;
                if ((accessory = playerObjectCatalog[0x1b].obj) != NULL) {
                    njSetMatrix(0, &sonicJointMatrices[2]);
                    njCnkDrawCachedObject(accessory);
                }
            }
            if (player->equipment & 1) {
                NJS_CNK_OBJECT *accessory;
                if ((accessory = playerObjectCatalog[0x0e].obj) != NULL) {
                    njSetMatrix(0, &sonicJointMatrices[8]);
                    njCnkDrawCachedObject(accessory);
                    njSetMatrix(0, &sonicJointMatrices[4]);
                    njCnkDrawCachedObject(playerObjectCatalog[0x0d].obj);
                }
            }
            if (player->equipment & 0x10000) {
                NJS_CNK_OBJECT *accessory;
                if ((accessory = playerObjectCatalog[0x4f].obj) != NULL) {
                    njSetMatrix(0, &sonicJointMatrices[8]);
                    njCnkDrawCachedObject(accessory);
                    njSetMatrix(0, &sonicJointMatrices[5]);
                    njCnkDrawCachedObject(playerObjectCatalog[0x4e].obj);
                }
            }
            njPopMatrixEx();
        }
        /* The original saves/restores under the rw_head predicate. These
         * callbacks do not change rw_head; retain that lifetime contract.
         * There is no fabricated initialization of the saved register.
         */
        if (sonic->rw_head) {
            if (player->character == 8)
                playerObjectCatalog[0x19e].obj->child->model = saved_model;
            else if (player->basechar == 0)
                playerObjectCatalog[0x15].obj->child->model = saved_model;
            else
                playerObjectCatalog[0x56].obj->child->model = saved_model;
        }
        njPopMatrixEx();
    }
    njSetChunkMotionCallback(0);
    OffControl3D(0x2400);
    LoadConstantAttr();
    ApplyIndexedLight(defaultObjectLightIndex);
    PositionSonicHeldObject(work, player);
}

void MetalSonicMotionCallBack(NJS_CNK_OBJECT *node)
{
    NJS_POINT3 position;
    NJS_VECTOR direction;
    sonicwk *sonic;

    sonic = currentSonicDrawWork;
    position.z = 0.0f;
    position.y = 0.0f;
    position.x = 0.0f;
    if (node == playerObjectCatalog[0x1A3].obj) {
        TransformNodeAttachment(&position, &direction, &sonic->pw.root_pos, &sonic->pw.root_vec,
                                FALSE);
        {
            s32 playerIndex = (s8)(u8)sonic->pw.player;
            if ((s32)(u8)playertwp[playerIndex]->mode == 1) {
                njRotateX(0, sonic->pw.lean);
            }
        }
        njGetMatrix(&sonicJointMatrices[14]);
    } else if (node == playerObjectCatalog[0x1A2].obj) {
        njGetMatrix(&sonicJointMatrices[15]);
    } else if (node == playerObjectCatalog[0x1B2].obj) {
        {
            s32 playerIndex = (s8)(u8)sonic->pw.player;
            if (playertwp[playerIndex]->flag & 0x800) {
                njRotateX(0, sonic->pw.htp->mwp->held_rotation);
            }
        }
    } else if (node == playerObjectCatalog[0x1B3].obj) {
        {
            s32 playerIndex = (s8)(u8)sonic->pw.player;
            if (playertwp[playerIndex]->flag & 0x800) {
                njRotateX(0, -sonic->pw.htp->mwp->held_rotation);
            }
        }
    } else if (node == playerObjectCatalog[0x1A5].obj) {
        TransformNodeAttachment(&position, &direction, &sonic->pw.user0_pos, &sonic->pw.user0_vec,
                                FALSE);
    } else if (node == playerObjectCatalog[0x1A9].obj) {
        TransformNodeAttachment(&position, &direction, &sonic->pw.user1_pos, &sonic->pw.user1_vec,
                                FALSE);
    } else if (node == playerObjectCatalog[0x1B0].obj) {
        njCalcPoint(0, &position, &position);
        njCalcPoint(&sonicJointMatrices[0], &position, &sonic->pw.righthand_pos);
        TransformHandAxes(&direction, &sonic->pw.righthand_inv, &sonic->pw.righthand_vec, FALSE);
    } else if (node == playerObjectCatalog[0x1B1].obj) {
        njCalcPoint(0, &position, &position);
        njCalcPoint(&sonicJointMatrices[0], &position, &sonic->pw.lefthand_pos);
        TransformHandAxes(&direction, &sonic->pw.lefthand_inv, &sonic->pw.lefthand_vec, TRUE);
    } else if (node == playerObjectCatalog[0x1AA].obj) {
        TransformNodeAttachment(&position, &direction, &sonic->pw.rightfoot_pos,
                                &sonic->pw.rightfoot_vec, TRUE);
        njGetMatrix(&sonicJointMatrices[10]);
    } else if (node == playerObjectCatalog[0x1AB].obj) {
        TransformNodeAttachment(&position, &direction, &sonic->pw.leftfoot_pos,
                                &sonic->pw.leftfoot_vec, TRUE);
        njGetMatrix(&sonicJointMatrices[11]);
    }
    if (node == playerObjectCatalog[0x1B8].obj) {
        njGetMatrix(&sonicJointMatrices[2]);
    } else if (node == playerObjectCatalog[0x1B9].obj) {
        njGetMatrix(&sonicJointMatrices[3]);
    }
    if (node == playerObjectCatalog[0x1AC].obj) {
        njGetMatrix(&sonicJointMatrices[5]);
        return;
    }
    if (node == playerObjectCatalog[0x1AD].obj) {
        njGetMatrix(&sonicJointMatrices[8]);
    }
}

void ShadowMotionCallBack(NJS_CNK_OBJECT *node)
{
    NJS_POINT3 position;
    NJS_VECTOR direction;
    sonicwk *sonic;

    sonic = currentSonicDrawWork;
    position.z = 0.0f;
    position.y = 0.0f;
    position.x = 0.0f;
    if ((node == playerObjectCatalog[0x42].obj) || (node == playerObjectCatalog[0x69].obj) ||
        (node == playerObjectCatalog[0x7C].obj)) {
        TransformNodeAttachment(&position, &direction, &sonic->pw.root_pos, &sonic->pw.root_vec,
                                FALSE);
    } else if ((playerObjectCatalog[0x47].obj != 0) &&
               (node == playerObjectCatalog[0x47].obj->child)) {
        TransformNodeAttachment(&position, &direction, &sonic->pw.root_pos, &sonic->pw.root_vec,
                                FALSE);
    } else if ((node == playerObjectCatalog[0x43].obj) || (node == playerObjectCatalog[0x6A].obj) ||
               (node == playerObjectCatalog[0x7D].obj)) {
        {
            s32 playerIndex = (s8)(u8)sonic->pw.player;
            if ((s32)(u8)playertwp[playerIndex]->mode == 1) {
                njRotateX(0, sonic->pw.lean);
            }
        }
    } else if ((node == playerObjectCatalog[0x52].obj) || (node == playerObjectCatalog[0x75].obj) ||
               (node == playerObjectCatalog[0x88].obj)) {
        {
            s32 playerIndex = (s8)(u8)sonic->pw.player;
            if (playertwp[playerIndex]->flag & 0x800) {
                njRotateX(0, sonic->pw.htp->mwp->held_rotation);
            }
        }
    } else if ((node == playerObjectCatalog[0x53].obj) || (node == playerObjectCatalog[0x76].obj) ||
               (node == playerObjectCatalog[0x89].obj)) {
        {
            s32 playerIndex = (s8)(u8)sonic->pw.player;
            if (playertwp[playerIndex]->flag & 0x800) {
                njRotateX(0, -sonic->pw.htp->mwp->held_rotation);
            }
        }
    } else if ((node == playerObjectCatalog[0x44].obj) || (node == playerObjectCatalog[0x6B].obj) ||
               (node == playerObjectCatalog[0x7E].obj)) {
        TransformNodeAttachment(&position, &direction, &sonic->pw.user0_pos, &sonic->pw.user0_vec,
                                FALSE);
    } else if ((node == playerObjectCatalog[0x49].obj) || (node == playerObjectCatalog[0x6E].obj) ||
               (node == playerObjectCatalog[0x81].obj)) {
        TransformNodeAttachment(&position, &direction, &sonic->pw.user1_pos, &sonic->pw.user1_vec,
                                FALSE);
    } else if ((node == playerObjectCatalog[0x50].obj) || (node == playerObjectCatalog[0x73].obj) ||
               (node == playerObjectCatalog[0x86].obj)) {
        njCalcPoint(0, &position, &position);
        njCalcPoint(&sonicJointMatrices[0], &position, &sonic->pw.righthand_pos);
        TransformHandAxes(&direction, &sonic->pw.righthand_inv, &sonic->pw.righthand_vec, FALSE);
    } else if ((node == playerObjectCatalog[0x51].obj) || (node == playerObjectCatalog[0x74].obj) ||
               (node == playerObjectCatalog[0x87].obj)) {
        njCalcPoint(0, &position, &position);
        njCalcPoint(&sonicJointMatrices[0], &position, &sonic->pw.lefthand_pos);
        TransformHandAxes(&direction, &sonic->pw.lefthand_inv, &sonic->pw.lefthand_vec, TRUE);
    } else if ((node == playerObjectCatalog[0x4A].obj) || (node == playerObjectCatalog[0x6F].obj) ||
               (node == playerObjectCatalog[0x82].obj)) {
        TransformNodeAttachment(&position, &direction, &sonic->pw.rightfoot_pos,
                                &sonic->pw.rightfoot_vec, TRUE);
        njGetMatrix(&sonicJointMatrices[10]);
    } else if ((node == playerObjectCatalog[0x4B].obj) || (node == playerObjectCatalog[0x70].obj) ||
               (node == playerObjectCatalog[0x83].obj)) {
        TransformNodeAttachment(&position, &direction, &sonic->pw.leftfoot_pos,
                                &sonic->pw.leftfoot_vec, TRUE);
        njGetMatrix(&sonicJointMatrices[11]);
    } else if ((node == playerObjectCatalog[0x5A].obj) || (node == playerObjectCatalog[0x77].obj) ||
               (node == playerObjectCatalog[0x8A].obj)) {
        njGetMatrix(&sonicJointMatrices[12]);
    } else if ((node == playerObjectCatalog[0x5B].obj) || (node == playerObjectCatalog[0x78].obj) ||
               (node == playerObjectCatalog[0x8B].obj)) {
        njGetMatrix(&sonicJointMatrices[13]);
    }
    if ((node == playerObjectCatalog[0x58].obj) || (node == playerObjectCatalog[0x79].obj) ||
        (node == playerObjectCatalog[0x8C].obj)) {
        njGetMatrix(&sonicJointMatrices[2]);
    } else if ((node == playerObjectCatalog[0x59].obj) || (node == playerObjectCatalog[0x7A].obj) ||
               (node == playerObjectCatalog[0x8D].obj)) {
        njGetMatrix(&sonicJointMatrices[3]);
    }
    if ((node == playerObjectCatalog[0x4C].obj) || (node == playerObjectCatalog[0x71].obj) ||
        (node == playerObjectCatalog[0x84].obj)) {
        njGetMatrix(&sonicJointMatrices[5]);
        return;
    }
    if ((node == playerObjectCatalog[0x4D].obj) || (node == playerObjectCatalog[0x72].obj) ||
        (node == playerObjectCatalog[0x85].obj)) {
        njGetMatrix(&sonicJointMatrices[8]);
    }
}

void AmyMotionCallBack(NJS_CNK_OBJECT *node)
{
    NJS_POINT3 position;
    NJS_VECTOR direction;
    sonicwk *sonic;

    sonic = currentSonicDrawWork;
    position.z = 0.0f;
    position.y = 0.0f;
    position.x = 0.0f;
    if ((node == playerObjectCatalog[0x18C].obj) || (node == playerObjectCatalog[0x20].obj) ||
        (node == playerObjectCatalog[0x31].obj)) {
        TransformNodeAttachment(&position, &direction, &sonic->pw.root_pos, &sonic->pw.root_vec,
                                FALSE);
    } else if (node == playerObjectCatalog[0x191].obj->child) {
        TransformNodeAttachment(&position, &direction, &sonic->pw.root_pos, &sonic->pw.root_vec,
                                FALSE);
    } else if ((node == playerObjectCatalog[0x18D].obj) ||
               (node == playerObjectCatalog[0x21].obj) || (node == playerObjectCatalog[0x32].obj)) {
        {
            s32 playerIndex = (s8)(u8)sonic->pw.player;
            if ((s32)(u8)playertwp[playerIndex]->mode == 1) {
                njRotateX(0, sonic->pw.lean);
            }
        }
    } else if ((node == playerObjectCatalog[0x19C].obj) ||
               (node == playerObjectCatalog[0x2C].obj) || (node == playerObjectCatalog[0x3D].obj)) {
        {
            s32 playerIndex = (s8)(u8)sonic->pw.player;
            if (playertwp[playerIndex]->flag & 0x800) {
                njRotateX(0, sonic->pw.htp->mwp->held_rotation);
            }
        }
    } else if ((node == playerObjectCatalog[0x19D].obj) ||
               (node == playerObjectCatalog[0x2D].obj) || (node == playerObjectCatalog[0x3E].obj)) {
        {
            s32 playerIndex = (s8)(u8)sonic->pw.player;
            if (playertwp[playerIndex]->flag & 0x800) {
                njRotateX(0, -sonic->pw.htp->mwp->held_rotation);
            }
        }
    } else if ((node == playerObjectCatalog[0x18E].obj) ||
               (node == playerObjectCatalog[0x22].obj) || (node == playerObjectCatalog[0x33].obj)) {
        TransformNodeAttachment(&position, &direction, &sonic->pw.user0_pos, &sonic->pw.user0_vec,
                                FALSE);
    } else if ((node == playerObjectCatalog[0x193].obj) ||
               (node == playerObjectCatalog[0x25].obj) || (node == playerObjectCatalog[0x36].obj)) {
        TransformNodeAttachment(&position, &direction, &sonic->pw.user1_pos, &sonic->pw.user1_vec,
                                FALSE);
    } else if ((node == playerObjectCatalog[0x19A].obj) ||
               (node == playerObjectCatalog[0x2A].obj) || (node == playerObjectCatalog[0x3B].obj)) {
        njCalcPoint(0, &position, &position);
        njCalcPoint(&sonicJointMatrices[0], &position, &sonic->pw.righthand_pos);
        TransformHandAxes(&direction, &sonic->pw.righthand_inv, &sonic->pw.righthand_vec, FALSE);
    } else if ((node == playerObjectCatalog[0x19B].obj) ||
               (node == playerObjectCatalog[0x2B].obj) || (node == playerObjectCatalog[0x3C].obj)) {
        njCalcPoint(0, &position, &position);
        njCalcPoint(&sonicJointMatrices[0], &position, &sonic->pw.lefthand_pos);
        TransformHandAxes(&direction, &sonic->pw.lefthand_inv, &sonic->pw.lefthand_vec, TRUE);
    } else if ((node == playerObjectCatalog[0x194].obj) ||
               (node == playerObjectCatalog[0x26].obj) || (node == playerObjectCatalog[0x37].obj)) {
        TransformNodeAttachment(&position, &direction, &sonic->pw.rightfoot_pos,
                                &sonic->pw.rightfoot_vec, TRUE);
    } else if ((node == playerObjectCatalog[0x195].obj) ||
               (node == playerObjectCatalog[0x27].obj) || (node == playerObjectCatalog[0x38].obj)) {
        TransformNodeAttachment(&position, &direction, &sonic->pw.leftfoot_pos,
                                &sonic->pw.leftfoot_vec, TRUE);
    }
    if ((node == playerObjectCatalog[0x1A0].obj) || (node == playerObjectCatalog[0x2E].obj) ||
        (node == playerObjectCatalog[0x3F].obj)) {
        njGetMatrix(&sonicJointMatrices[2]);
    } else if ((node == playerObjectCatalog[0x1A1].obj) ||
               (node == playerObjectCatalog[0x2F].obj) || (node == playerObjectCatalog[0x40].obj)) {
        njGetMatrix(&sonicJointMatrices[3]);
    }
    if ((node == playerObjectCatalog[0x196].obj) || (node == playerObjectCatalog[0x28].obj) ||
        (node == playerObjectCatalog[0x39].obj)) {
        njGetMatrix(&sonicJointMatrices[6]);
        return;
    }
    if ((node == playerObjectCatalog[0x197].obj) || (node == playerObjectCatalog[0x29].obj) ||
        (node == playerObjectCatalog[0x3A].obj)) {
        njGetMatrix(&sonicJointMatrices[8]);
    }
}

void SonicMotionCallBack(NJS_CNK_OBJECT *node)
{
    NJS_POINT3 position;
    NJS_VECTOR direction;
    sonicwk *sonic;

    sonic = currentSonicDrawWork;
    position.z = 0.0f;
    position.y = 0.0f;
    position.x = 0.0f;
    if ((node == playerObjectCatalog[1].obj) || (node == playerObjectCatalog[0x20].obj) ||
        (node == playerObjectCatalog[0x31].obj)) {
        TransformNodeAttachment(&position, &direction, &sonic->pw.root_pos, &sonic->pw.root_vec,
                                FALSE);
    } else if (node == playerObjectCatalog[6].obj->child) {
        TransformNodeAttachment(&position, &direction, &sonic->pw.root_pos, &sonic->pw.root_vec,
                                FALSE);
    } else if ((node == playerObjectCatalog[2].obj) || (node == playerObjectCatalog[0x21].obj) ||
               (node == playerObjectCatalog[0x32].obj)) {
        {
            s32 playerIndex = (s8)(u8)sonic->pw.player;
            if ((s32)(u8)playertwp[playerIndex]->mode == 1) {
                njRotateX(0, sonic->pw.lean);
            }
        }
    } else if ((node == playerObjectCatalog[0x11].obj) || (node == playerObjectCatalog[0x2C].obj) ||
               (node == playerObjectCatalog[0x3D].obj)) {
        {
            s32 playerIndex = (s8)(u8)sonic->pw.player;
            if (playertwp[playerIndex]->flag & 0x800) {
                njRotateX(0, sonic->pw.htp->mwp->held_rotation);
            }
        }
    } else if ((node == playerObjectCatalog[0x12].obj) || (node == playerObjectCatalog[0x2D].obj) ||
               (node == playerObjectCatalog[0x3E].obj)) {
        {
            s32 playerIndex = (s8)(u8)sonic->pw.player;
            if (playertwp[playerIndex]->flag & 0x800) {
                njRotateX(0, -sonic->pw.htp->mwp->held_rotation);
            }
        }
    } else if ((node == playerObjectCatalog[3].obj) || (node == playerObjectCatalog[0x22].obj) ||
               (node == playerObjectCatalog[0x33].obj)) {
        TransformNodeAttachment(&position, &direction, &sonic->pw.user0_pos, &sonic->pw.user0_vec,
                                FALSE);
    } else if ((node == playerObjectCatalog[8].obj) || (node == playerObjectCatalog[0x25].obj) ||
               (node == playerObjectCatalog[0x36].obj)) {
        TransformNodeAttachment(&position, &direction, &sonic->pw.user1_pos, &sonic->pw.user1_vec,
                                FALSE);
    } else if ((node == playerObjectCatalog[0xF].obj) || (node == playerObjectCatalog[0x2A].obj) ||
               (node == playerObjectCatalog[0x3B].obj)) {
        njCalcPoint(0, &position, &position);
        njCalcPoint(&sonicJointMatrices[0], &position, &sonic->pw.righthand_pos);
        TransformHandAxes(&direction, &sonic->pw.righthand_inv, &sonic->pw.righthand_vec, FALSE);
    } else if ((node == playerObjectCatalog[0x10].obj) || (node == playerObjectCatalog[0x2B].obj) ||
               (node == playerObjectCatalog[0x3C].obj)) {
        njCalcPoint(0, &position, &position);
        njCalcPoint(&sonicJointMatrices[0], &position, &sonic->pw.lefthand_pos);
        TransformHandAxes(&direction, &sonic->pw.lefthand_inv, &sonic->pw.lefthand_vec, TRUE);
    } else if ((node == playerObjectCatalog[9].obj) || (node == playerObjectCatalog[0x26].obj) ||
               (node == playerObjectCatalog[0x37].obj)) {
        TransformNodeAttachment(&position, &direction, &sonic->pw.rightfoot_pos,
                                &sonic->pw.rightfoot_vec, TRUE);
    } else if ((node == playerObjectCatalog[0xA].obj) || (node == playerObjectCatalog[0x27].obj) ||
               (node == playerObjectCatalog[0x38].obj)) {
        TransformNodeAttachment(&position, &direction, &sonic->pw.leftfoot_pos,
                                &sonic->pw.leftfoot_vec, TRUE);
    }
    if ((node == playerObjectCatalog[0x17].obj) || (node == playerObjectCatalog[0x2E].obj) ||
        (node == playerObjectCatalog[0x3F].obj)) {
        njGetMatrix(&sonicJointMatrices[2]);
    } else if ((node == playerObjectCatalog[0x18].obj) || (node == playerObjectCatalog[0x2F].obj) ||
               (node == playerObjectCatalog[0x40].obj)) {
        njGetMatrix(&sonicJointMatrices[3]);
    }
    if ((node == playerObjectCatalog[0xB].obj) || (node == playerObjectCatalog[0x28].obj) ||
        (node == playerObjectCatalog[0x39].obj)) {
        njGetMatrix(&sonicJointMatrices[4]);
        return;
    }
    if ((node == playerObjectCatalog[0xC].obj) || (node == playerObjectCatalog[0x29].obj) ||
        (node == playerObjectCatalog[0x3A].obj)) {
        njGetMatrix(&sonicJointMatrices[8]);
    }
}

void SonicTheHedgehog_DisplayShadow(task *tp)
{
    taskwk *work;
    sonicwk *sonic;
    playerwk *player;
    u32 action;
    Angle pitch;
    Angle yaw;
    NJS_VECTOR up;
    NJS_VECTOR offset;
    NJS_POINT3 position;
    NJS_VECTOR scale;
    NJS_CNK_OBJECT *object;
    NJS_CNK_OBJECT *draw;
    PL_ACTION *actions;
    s16 motion_index;
    CCL_INFO *info;
    SonicRenderPose pose;
    u32 renderValue;
    NJS_POINT3 *shadowPosition;

    sonic = (sonicwk *)tp->awp;
    player = &sonic->pw;
    work = tp->twp;
    action = player->m.action;

    if (njScalor(&player->floor_normal) > 0.1f && work->mode != 0x12) {
        GetShadowNormal(&up, work);
        yaw = (s32)(10430.38043493439 * atan2f(up.x, up.z));
        if (up.y > 0.1f)
            pitch = 0;
        else
            pitch = (s32)(10430.38043493439 * acosf((0.45f + up.y) / 0.55f));
        shadowPosition = &work->pos;
        renderValue = (u32)&player->stencil.mat;
        BeginShadowTexture(0x80, shadowPosition, (NJS_MATRIX *)renderValue, &pitch, &yaw);
    } else {
        shadowPosition = &work->pos;
        renderValue = (u32)&player->stencil.mat;
        BeginShadowTexture(0x80, shadowPosition, (NJS_MATRIX *)renderValue, 0, 0);
    }
    if (!PLAYER_BLINK_HIDDEN(renderValue = work->wtimer,
                             (s8)sa2GameState.controllerAndMenuBytes[0xB])) {
        njSetTexture(sonic->tlist);
        njPushMatrixEx();
        if (work->mode != 0x33) {
            njTranslateEx(&work->pos);
        } else {
            info = work->cwp->info;
            offset.x = offset.z = 0.0f;
            offset.y = 0.5f * -player->p.height;
            njPushMatrix(&nj_unit_matrix);
            njRotateZ(0, work->ang.z);
            njRotateX(0, work->ang.x);
            njRotateY(0, -work->ang.y);
            njCalcVector(0, &offset, &position);
            njPopMatrixEx();
            position.x += info->center.x;
            position.y += info->center.y;
            position.z += info->center.z;
            njTranslateEx(&position);
        }
        if (((s8)sa2GameState.controllerAndMenuBytes[0xB]) == player->player + 1) {
            njRotateY(0, 0x8000 - work->ang.y);
        } else {
            njRotateZ(0, work->ang.z);
            njRotateX(0, work->ang.x);
            njRotateY(0, 0x8000 - work->ang.y);
            if (action == 0x0b && (work->flag & 3)) {
                scale.x = 0.0f;
                scale.y = -1.0f;
                scale.z = 0.0f;
                njTranslateEx(&scale);
                RotateAboutModelCenter();
                scale.x = 0.7f;
                scale.y = 1.1f;
                scale.z = 0.8f;
                gjScaleCurrentMatrix(&scale);
            }
        }
        gjScaleCurrentMatrix(&work->scl);
        if (work->mode == 0x36 && player->motion_list) {
            player_hide_event_models(player->player);
            pose.model = playerObjectCatalog[(s16)player->m.plactptr[0].objnum].obj;
            pose.motion = player->motion_list[0];
            pose.frame = miniEventMotionFrame;
            njCnkDrawCachedMotion(pose.model, pose.motion, pose.frame);
            player_draw_event_parts(player->player);
        } else {
            object = playerObjectCatalog[(s16)player->m.plactptr[action].objnum].obj;
            if (!(s8)sa2GameState.demoMode)
                njDistanceP2P(&work->pos, &pCameraLocations[CurrentCameraNumber]->pos);
            if (((s8)sa2GameState.controllerAndMenuBytes[0xB]) != player->player + 1) {
                if (object == playerObjectCatalog[0].obj && playerObjectCatalog[0x30].obj)
                    object = playerObjectCatalog[0x30].obj;
                else if (object == playerObjectCatalog[0x41].obj && playerObjectCatalog[0x7b].obj)
                    object = playerObjectCatalog[0x7b].obj;
            }
            if (player->m.mtnmode != 2) {
                draw = object;
                if ((work->flag & 0x100) && player->character != 12 && (sonic->flag & 0x11)) {
                    action = 0x1e;
                    draw = playerObjectCatalog[(s16)player->m.plactptr[0x1e].objnum].obj;
                }
                actions = player->m.plactptr;
                /* Both original lhax operations are intentional. The first
                 * action entry selects another action entry, then a motion.
                 */
                motion_index = actions[(s16)actions[action].actnum].actnum;
                pose.model = draw;
                pose.motion = playerMotionCatalog[motion_index].mot;
                pose.frame = player->m.nframe;
                njCnkDrawCachedMotion(pose.model, pose.motion, pose.frame);
            } else {
                njCnkDrawCachedMotion(object, player->m.plmtnptr, player->m.nframe);
            }
        }
        njPopMatrixEx();
    }
    CopyShadowTexture(0x80, player->stencil.texp);
    if (((s8)sa2GameState.controllerAndMenuBytes[0xB]) == 0 ||
        ((s8)sa2GameState.controllerAndMenuBytes[0xB]) == player->player + 1) {
        SonicShadowProjection stencil;
        stencil.position = &work->pos;
        stencil.texture = (GXTexObj *)&player->stencil.texture;
        stencil.pixels = player->stencil.texp;
        stencil.radius = 50.0f;
        QueueShadowTexture(1, stencil.position, stencil.radius, stencil.texture, stencil.pixels,
                           &player->stencil.mat);
    }
}
#pragma pop

void SonicTheHedgehog_Destroy(task *tp)
{
    sonicwk *resources = (sonicwk *)tp->awp;
    taskwk *work = tp->twp;
    if (resources->rw_head) {
        FreeReformWork(resources->rw_head);
        resources->rw_head = 0;
    }
    ReleasePlayerSlotResources(resources->pw.player);
    SE_Stop_ID(work);
    njReleaseTextureList(resources->tlist);
    syFree(resources->tlist);
    resources->tlist = 0;
    ReleaseIndexedStageTextureList(resources->pw.character);
    ReleasePlayerObjectArchive(resources->freeobj);
    resources->freeobj = 0;
    ReleasePlayerMotionArchive(resources->freemtn);
    resources->freemtn = 0;
}

/** Resolves damage, contact and input into the speed character's next action. */
void CheckSonicAction(taskwk *twp, motionwk *mwp, playerwk *pwp, sonicwk *swp)
{
    NJS_VECTOR pathPosition;
    s32 relativeInputAngle;
    NJS_VECTOR horizontalVelocity;
    NJS_VECTOR previousPosition;
    NJS_VECTOR alternateHorizontalVelocity;
    NJS_VECTOR launchBasis;
    NJS_VECTOR launchDirection;
    NJS_VECTOR launchRotation;
    s32 launchInputAngle;
    NJS_VECTOR railLaunchBasis;
    NJS_VECTOR railLaunchDirection;
    NJS_VECTOR railLaunchRotation;
    s32 railInputAngle;
    NJS_VECTOR releaseOffset;
    NJS_VECTOR jumpReleaseOffset;
    colliwk *homingCollision;
    colliwk *alternateHomingCollision;
    colliwk *collision;
    colliwk *collision2;
    colliwk *hitCollision;
    f32 jogSpeed;
    f32 jumpSpeed;
    f32 forwardSpeed;
    f32 forwardSpeed2;
    f32 forwardSpeed3;
    f32 forwardSpeed4;
    f32 forwardSpeed5;
    f32 forwardSpeed6;
    f32 dashSpeed;
    f32 forwardSpeed7;
    forcewk *linkedSlots;
    forcewk *linkedPlayerSlot;
    forcewk *linkedSlots2;
    forcewk *linkedPlayerSlot2;
    forcewk *linkedSlots3;
    forcewk *linkedPlayerSlot3;
    s32 requestedAction;
    s32 requestedAction2;
    s16 currentAction;
    s16 stateTimer;
    s32 requestedAction3;
    s32 requestedAction4;
    s32 requestedAction6;
    s32 requestedAction5;
    s32 requestedAction7;
    s16 idleTimer;
    s16 stateTimer2;
    s16 stateTimer3;
    s16 powerups;
    s16 stateTimer4;
    s16 stateTimer5;
    u16 collisionFlags;
    u16 alternateCollisionFlags;
    s16 contactFlags;
    s16 alternateContactFlags;
    s16 flags;
    s16 stateCounter;
    Angle launchPitch;
    Angle launchYaw;
    s32 railLaunchPitch;
    s32 railLaunchYaw;
    s32 wallDirectionClass;
    s32 alternateWallDirectionClass;
    s32 stageNumber;
    s32 stageNumber2;
    s32 stageNumber3;
    s32 actionResult;
    s32 wallContactClass;
    s32 hasPlayerContact;
    s32 hasAlternatePlayerContact;
    s8 characterCounter;
    s8 characterCounter2;
    task *collisionTask;
    task *playerNumber;
    task *playerNumber2;
    task *heldTask;
    task *linkedTask;
    task *linkedTask2;
    task *linkedTask3;
    task *hitPlayer;
    task *alternateHitPlayer;
    taskwk *linkedWork;
    taskwk *linkedWork2;
    taskwk *linkedWork3;
    taskwk *linkedWork4;
    u16 workTimer2;
    u16 workTimer;
    u8 mode;
    u8 characterNumber3;
    u8 characterNumber4;
    u8 characterNumber5;
    u8 characterNumber6;
    u8 characterNumber7;
    u8 characterNumber8;
    u8 characterNumber9;
    u8 characterNumber10;
    u8 characterNumber11;
    u8 characterNumber12;
    u8 characterNumber13;
    u8 characterNumber14;
    u8 characterNumber15;
    u8 characterNumber2;
    u8 characterNumber16;
    u8 objectId;
    u8 characterNumber17;
    u8 characterNumber18;
    u8 characterNumber19;
    u8 characterNumber20;
    u8 characterNumber;
    u8 characterFlag;
    u8 characterFlag2;
    u8 characterCounter3;
    u8 characterCounter4;
    u8 playerNumber3;
    u8 characterNumber21;
    u8 characterNumber22;
    u8 characterNumber23;
    u8 playerNumber4;
    u8 characterNumber24;
    u8 characterNumber25;
    u8 characterNumber26;
    u8 playerNumber5;
    u8 characterFlag3;
    u8 mode2;
    u8 mode3;
    s32 idleChoice;
    s32 playerNumber6;
    s32 playerNumber7;
    s32 playerNumber8;
    s32 playerNumber9;

    if ((pwp != NULL) && (pwp->item & 0x8000)) {
        twp->flag |= 0x8000;
        twp->wtimer = 0;
    } else {
        workTimer = twp->wtimer;
        if (workTimer == 0) {
            if (CheckPlayerDamage(twp, pwp) != 0) {
                if (GetStageNum() != 0x1F) {
                    characterNumber = (u8)pwp->character;
                    if ((s8)characterNumber == 0) {
                        SE_CallAtPoint(0x300B, NULL, 0, 0x7F, &twp->pos);
                    } else if ((s8)characterNumber == 1) {
                        SE_CallAtPoint(0x301D, NULL, 0, 0x7F, &twp->pos);
                    }
                }
                swp->SpindashCounter = 0;
                twp->flag |= 0x8000;
                if (twp->flag & 0x800) {
                    ReleasePlayerHeldTask(twp, mwp, pwp);
                }
                twp->flag &= 0xFFFFC0FF;
                powerups = pwp->item;
                if (powerups & 3) {
                    pwp->item = powerups & 0xFFFFFFFC;
                }
            } else {
                twp->flag &= 0xFFFF7FFF;
            }
        } else {
            if ((s8)sa2GameState.controllerAndMenuBytes[0xB] == 0) {
                twp->wtimer = workTimer - 1;
            }
            twp->flag &= 0xFFFFFFFB;
        }
    }
    flags = twp->flag;
    if (flags & 0x200) {
        if ((s8)(u8)playerActionButtonHeld[(s8)(u8)pwp->player] == 0) {
            twp->flag = flags & 0xFFFFFDFF;
        }
        if (FindLightSpeedAttackTarget(twp, pwp, swp) != 0U) {
            pwp->action_list[pwp->action_num++ & 7] = 0x3C;
        }
    }
    AddSonic2PRingAttackActions(twp, pwp);
    if ((pwp->equipment & 0x10001) && !(twp->flag & 0x800) && ((s8)(u8)twp->mode < 0x3B) &&
        (FindLightDashRing(twp, pwp, (32.0f)) != 0U)) {
        pwp->action_list[pwp->action_num++ & 7] = 0x3B;
    }
    QueuePlayerMelodyAction(twp, pwp);
    RegisterSelectedGroundAction(twp, pwp);
    if ((twp->flag & 3) && ((mode2 = (u8)twp->mode, (((s8)mode2 == 0) != 0)) || ((s8)mode2 == 1)) &&
        ((s32)(u8)pwp->action_sel == 0x53)) {
        pwp->action_list[pwp->action_num++ & 7] = 0x53;
    }
    mode3 = (u8)twp->mode;
    if ((((s8)mode3 == 0) || ((s8)mode3 == 1) || ((s8)mode3 == 0xA)) && (pwp->equipment & 4) &&
        (FindMagicHandsTarget(twp, pwp) != 0U)) {
        if (pwp->action_num == 0) {
            pwp->action_list[pwp->action_num++ & 7] = 3;
        }
        pwp->action_list[pwp->action_num++ & 7] = 0x4A;
    }
    OfferPlayerObjectActions(twp, mwp, pwp);
    OfferPlayerHeldActions(twp, pwp);
    OfferPlayerGrabRelease(twp, pwp);
    OfferPlayerWhistle(twp, pwp);
    mode = (u8)twp->mode;
    switch ((s8)mode) { /* switch 1 */
    case 0x0: /* switch 1 */
        if ((ApplySonicModeRequest(twp, mwp, pwp, swp) != 0) ||
            (ExecuteSonicSelectedAction(twp, mwp, pwp, swp) != 0) ||
            (TryPlayerFall(twp, mwp, pwp) != 0) || (TrySonicJump(twp, mwp, pwp, swp) != 0)) {
            swp->SpindashCounter = 0;
            return;
        }
        if ((CheckSonicSomersaultInput(twp, mwp, pwp, swp) == 0) &&
            (CheckMetalSonicShieldInput(twp, mwp, pwp, swp) == 0)) {
            if (player_read_stick(twp, pwp, NULL, NULL) != 0) {
                twp->mode = 1;
                pwp->m.reqaction = 6;
                return;
            }
            if ((pwp->cstsp->tnorm.y < (0.77f)) && (njScalor(&pwp->spd) > pwp->p.slide_speed)) {
                twp->mode = 0x11;
                if (player_turn_along_slope(twp, mwp, pwp) < (0.0f)) {
                    pwp->m.reqaction = 0x1D;
                    return;
                }
                pwp->m.reqaction = 0x1C;
                return;
            }
        }
        break;
    case 0x1: /* switch 1 */
        if (ApplySonicModeRequest(twp, mwp, pwp, swp) == 0) {
            actionResult = ExecuteSonicSelectedAction(twp, mwp, pwp, swp);
            if ((actionResult != 0) || (TryPlayerFall(twp, mwp, pwp) != 0) ||
                (TrySonicJump(twp, mwp, pwp, swp) != 0) ||
                (CheckSonicSomersaultInput(twp, mwp, pwp, swp) != 0) ||
                (CheckMetalSonicShieldInput(twp, mwp, pwp, swp) != 0) ||
                (TryPlayerStopMoving(twp, mwp, pwp) != 0)) {
                if (actionResult != 2) {
                    twp->flag &= 0xFFFFDFFF;
                }
                if ((s8)(u8)twp->mode != 0) {
                    swp->SpindashCounter = 0;
                    return;
                }
            } else {
                if (player_last_side_touch(twp, pwp) != NULL) {
                    switch (player_stick_into_offer(twp, pwp)) {
                    case 4:
                        StartPlayerPush(twp, mwp, pwp);
                        swp->SpindashCounter = 0;
                        break;
                    }
                    return;
                }
                if ((player_stick_back(twp, pwp) != 0) && (pwp->spd.x >= pwp->p.jog_speed)) {
                    twp->mode = 0xC;
                    pwp->m.reqaction = 0x12;
                    pwp->m.nextaction = 0;
                    characterNumber2 = (u8)pwp->character;
                    if ((s8)characterNumber2 == 8) {
                        SE_Call(0x2015, NULL, 0, 0);
                    } else if ((s8)characterNumber2 == 0xC) {
                        SE_Call(0x2018, NULL, 0, 0);
                    } else {
                        SE_Call(0x2002, NULL, 0, 0);
                    }
                    twp->flag &= 0xFFFFDFFF;
                    return;
                }
            }
        }
        break;
    case 0x2: /* switch 1 */
        twp->flag &= ~0x500;
        if (ApplySonicModeRequest(twp, mwp, pwp, swp) == 0) {
            if ((ExecuteSonicSelectedAction(twp, mwp, pwp, swp) != 0) ||
                (TryPlayerFall(twp, mwp, pwp) != 0) || (TrySonicJump(twp, mwp, pwp, swp) != 0)) {
                twp->flag &= 0xFFFFDFFF;
                return;
            }
            if (pwp->spd.x < pwp->p.jog_speed) {
                twp->mode = 1;
                pwp->m.reqaction = 6;
                twp->flag &= 0xFFFFDFFF;
                return;
            }
            if (TryPlayerStopMoving(twp, mwp, pwp) != 0) {
                twp->flag &= 0xFFFFDFFF;
                return;
            }
        }
        break;
    case 0x3D: /* switch 1 */
    case 0x3E: /* switch 1 */
    case 0x3F: /* switch 1 */
    case 0x42: /* switch 1 */
    case 0x43: /* switch 1 */
    case 0x44: /* switch 1 */
        if (ApplySonicModeRequest(twp, mwp, pwp, swp) == 0) {
            if (TryPlayerFall(twp, mwp, pwp) != 0) {
                if ((s16)pwp->m.reqaction != 0x3D) {
                    pwp->m.reqaction = 0xF;
                }
                twp->flag &= ~0x500;
                return;
            }
            CheckSonicSomersaultInput(twp, mwp, pwp, swp);
            return;
        }
        break;
    case 0x40: /* switch 1 */
        if ((ApplySonicModeRequest(twp, mwp, pwp, swp) == 0) &&
            (TryPlayerFall(twp, mwp, pwp) == 0) &&
            (CheckSonicSomersaultInput(twp, mwp, pwp, swp) == 0)) {
            requestedAction5 = (s16)pwp->m.reqaction;
            if ((requestedAction5 != 0x5E) && (requestedAction5 != 0x10)) {
                player_stand(twp, mwp, pwp);
                return;
            }
        }
        break;
    case 0x41: /* switch 1 */
        if ((ApplySonicModeRequest(twp, mwp, pwp, swp) == 0) &&
            (TryPlayerFall(twp, mwp, pwp) == 0) && ((s16)pwp->m.reqaction != 0x5F)) {
            player_stand(twp, mwp, pwp);
            return;
        }
        break;
    case 0x3: /* switch 1 */
        if (ApplySonicModeRequest(twp, mwp, pwp, swp) != 0) {
            SE_Stop_Tone(0x200E);
            SE_Stop_Tone(0x2011);
            return;
        }
        if (TryPlayerFall(twp, mwp, pwp) != 0) {
            pwp->m.reqaction = 0xB;
            pwp->rspd = (5.0f);
            twp->flag |= 0x500;
            SE_Stop_Tone(0x200E);
            SE_Stop_Tone(0x2011);
            return;
        }
        ReleaseSonicSpinCharge(twp, mwp, pwp, swp);
        return;
    case 0x4: /* switch 1 */
        if (ApplySonicModeRequest(twp, mwp, pwp, swp) == 0) {
            if (TryPlayerFall(twp, mwp, pwp) != 0) {
                pwp->m.reqaction = 0xB;
                pwp->rspd = (5.0f);
                twp->flag |= 0x500;
                twp->flag &= 0xFFFFDFFF;
                return;
            }
            if (TrySonicJump(twp, mwp, pwp, swp) != 0) {
                twp->flag &= 0xFFFFDFFF;
                return;
            }
            if (EndPlayerSkidAtLowSpeed(twp, mwp, pwp) != 0) {
                twp->flag &= ~0x500;
                return;
            }
            if (playerActionButtonMask & pds_peripheral_table[(s8)(u8)pwp->player].press) {
                twp->mode = 1;
                pwp->m.reqaction = 0x1A;
                twp->flag &= ~0x500;
                return;
            }
        }
        break;
    case 0x3B: /* switch 1 */
        if (ApplySonicModeRequest(twp, mwp, pwp, swp) != 0) {
            swp->counter362 = 0;
            SE_Stop_Tone(0x2012);
            if (pwp->spd.x > (2.0f)) {
                pwp->spd.x = (2.0f);
            }
            twp->flag &= 0xFFFFFBFF;
            return;
        }
        stateCounter = swp->counter362;
        swp->counter362 = stateCounter - 1;
        if ((stateCounter <= 0) ||
            (stateTimer4 = swp->actionFrameCounter, swp->actionFrameCounter = stateTimer4 + 1,
             ((stateTimer4 > 0x168) != 0))) {
            twp->mode = 0xA;
            pwp->m.reqaction = 0xF;
            // A completed ring chain can carry running speed into the exit.
            if ((player_stick_ahead(twp, pwp) >= 2) && ((s16)swp->counter36E > 1)) {
                pwp->spd.x = pwp->p.dash_speed;
                if (njScalor(&pwp->spd) > (0.0f)) {
                    njUnitVector(&pwp->spd);
                    pwp->spd.x *= pwp->p.dash_speed;
                    pwp->spd.y *= pwp->p.dash_speed;
                    pwp->spd.z *= pwp->p.dash_speed;
                }
            } else if (njScalor(&pwp->spd) > (2.0f)) {
                njUnitVector(&pwp->spd);
                pwp->spd.x *= (2.0f);
                pwp->spd.y *= (2.0f);
                pwp->spd.z *= (2.0f);
            }
            swp->counter362 = 0;
            twp->flag &= 0xFFFFFBFF;
            SE_Stop_Tone(0x2012);
            return;
        }
        hitCollision = twp->cwp->hit_cwp;
        if (hitCollision != NULL) {
            collisionTask = hitCollision->mytask;
            if (collisionTask != NULL) {
                objectId = collisionTask->twp->id;
                if (objectId == 0x15) {
                    twp->mode = 0xA;
                    pwp->m.reqaction = 0xF;
                    pwp->spd.x = (0.0f);
                    swp->counter362 = 0;
                    twp->flag &= 0xFFFFFBFF;
                    SE_Stop_Tone(0x2012);
                    return;
                }
                if (objectId == 0x11) {
                    swp->actionFrameCounter = 0;
                    if ((s16)swp->counter36E < 1) {
                        linkedWork4 = collisionTask->twp;
                        swp->setpos = linkedWork4->pos;
                        swp->counter36E += 1;
                    } else if (njDistanceP2P(&swp->setpos, &collisionTask->twp->pos) > (0.5f)) {
                        swp->counter36E += 1;
                        linkedWork3 = collisionTask->twp;
                        swp->setpos = linkedWork3->pos;
                    }
                }
            }
        }
        GetPlayerTransformHistory((s32)(s8)(u8)pwp->player, 1, &pathPosition, 0);
        if (njDistanceP2P(&pathPosition, &twp->pos) <= (1.5f)) {
            twp->mode = 0xC;
            pwp->m.reqaction = 0x12;
            pwp->m.nextaction = 0;
            if (pwp->spd.x > (2.0f)) {
                pwp->spd.x = (2.0f);
            }
            twp->flag &= 0xFFFFFBFF;
            swp->counter362 = 0;
            SE_Stop_Tone(0x2012);
            return;
        }
        break;
    case 0x3C: /* switch 1 */
        if ((FindLightSpeedAttackTarget(twp, pwp, swp) == 0U) ||
            ((s8)(u8)playerActionButtonPressed[(s8)(u8)pwp->player] != 0) ||
            (stateTimer5 = swp->actionFrameCounter, swp->actionFrameCounter = stateTimer5 + 1,
             ((stateTimer5 > 0x168) != 0))) {
            twp->mode = 0xA;
            pwp->m.reqaction = 0xF;
            twp->flag &= ~0x500;
            jumpSpeed = pwp->p.jmp_y_spd;
            mwp->spd.x = activeLandGravityVector.x * jumpSpeed;
            mwp->spd.y = activeLandGravityVector.y * jumpSpeed;
            mwp->spd.z = activeLandGravityVector.z * jumpSpeed;
            pwp->spd.x = (0.0f);
            pwp->spd.y = jumpSpeed;
            pwp->spd.z = (0.0f);
            return;
        }
        break;
    case 0x5: /* switch 1 */
        if (ApplySonicModeRequest(twp, mwp, pwp, swp) == 0) {
            if (TryPlayerFall(twp, mwp, pwp) != 0) {
                pwp->m.reqaction = 0xB;
                pwp->rspd = (5.0f);
                twp->ang.z = 0;
                twp->ang.x = 0;
                twp->flag |= 0x500;
                twp->flag &= 0xFFFFDFFF;
                return;
            }
            if (pwp->spd.x < (1.85f)) {
                pwp->m.reqaction = 0xB;
                pwp->rspd = (5.0f);
                twp->ang.z = 0;
                twp->ang.x = 0;
                twp->flag |= 0x500;
                twp->flag &= 0xFFFFDFFF;
                return;
            }
        }
        break;
    case 0x47: /* switch 1 */
        if (ApplySonicModeRequest(twp, mwp, pwp, swp) == 0) {
            if (!(twp->flag & 0x2000)) {
                twp->mode = 0xA;
                pwp->m.reqaction = 0xF;
                twp->flag &= 0xFFFFDFFF;
                return;
            }
            if (TrySonicRailTrickJump(twp, pwp, swp) == 0) {
                if (player_jump_pressed(twp, pwp) != 0) {
                    wallContactClass = player_stick_ahead(twp, pwp);
                    if ((wallContactClass != 0) && (wallContactClass <= 3)) {
                        twp->mode = 0xA;
                        twp->flag &= 0xFFFFDFFF;
                        characterNumber17 = (u8)pwp->character;
                        if ((s8)characterNumber17 == 8) {
                            SE_Call(0x2014, NULL, 0, 0);
                        } else if ((s8)characterNumber17 == 0xC) {
                            SE_Call(0x2017, NULL, 0, 0);
                        } else if ((s8)(u8)pwp->basechar == 0) {
                            SE_Call(0x2001, NULL, 0, 0);
                        } else {
                            SE_Call(0x2000, NULL, 0, 0);
                        }
                        player_read_stick(twp, pwp, &relativeInputAngle, NULL);
                        relativeInputAngle = SubAngle(twp->ang.y, relativeInputAngle);
                        if (relativeInputAngle > 0) {
                            twp->ang.y = (s32)((f32)twp->ang.y +
                                               ((f32)railJumpTurnAngle -
                                                (f32)railJumpTurnSpeedScale * njScalor(&pwp->spd)));
                        } else if (relativeInputAngle < 0) {
                            twp->ang.y = (s32)((f32)twp->ang.y -
                                               ((f32)railJumpTurnAngle -
                                                (f32)railJumpTurnSpeedScale * njScalor(&pwp->spd)));
                        }
                        if (pwp->spd.x < pwp->p.run_speed) {
                            pwp->spd.x = pwp->p.run_speed;
                        }
                        pwp->spd.y += (railJumpLift - railJumpLiftSpeedScale * njScalor(&pwp->spd));
                        if ((s16)pwp->nocontimer < 0xC) {
                            pwp->nocontimer = 0xC;
                        }
                        pwp->m.reqaction = 0xF;
                        return;
                    }
                }
                if (TrySonicJump(twp, mwp, pwp, swp) != 0) {
                    twp->flag &= 0xFFFFDFFF;
                    return;
                }
                if ((s16)swp->flag > 0x78) {
                    requestedAction7 = (s16)pwp->m.reqaction;
                    if (requestedAction7 == 0x70) {
                        twp->ang.y -= 0x4000;
                    } else if (requestedAction7 == 0x71) {
                        twp->ang.y += 0x4000;
                    }
                    mwp->ang_aim.y = twp->ang.y;
                    if (pwp->spd.x < pwp->p.run_speed) {
                        pwp->spd.x = pwp->p.run_speed;
                    }
                    twp->mode = 0xA;
                    pwp->m.reqaction = 0xF;
                    twp->flag &= 0xFFFFDFFF;
                    return;
                }
                if ((s8)(u8)playerActionButtonHeld[(s8)(u8)pwp->player] == 0) {
                    pwp->action_list[pwp->action_num++ & 7] = 0x47;
                    return;
                }
            }
        }
        break;
    case 0x48: /* switch 1 */
        if (ApplySonicModeRequest(twp, mwp, pwp, swp) == 0) {
            if (!(twp->flag & 0x2000)) {
                twp->mode = 0xA;
                pwp->m.reqaction = 0xF;
                twp->flag &= 0xFFFFDFFF;
                ApplyRailReleaseOffset(twp, &releaseOffset);
                return;
            }
            if (player_jump_pressed(twp, pwp) != 0) {
                twp->mode = 0xA;
                twp->flag &= 0xFFFFDFFF;
                characterNumber18 = (u8)pwp->character;
                if ((s8)characterNumber18 == 8) {
                    SE_Call(0x2014, NULL, 0, 0);
                } else if ((s8)characterNumber18 == 0xC) {
                    SE_Call(0x2017, NULL, 0, 0);
                } else if ((s8)(u8)pwp->basechar == 0) {
                    SE_Call(0x2001, NULL, 0, 0);
                } else {
                    SE_Call(0x2000, NULL, 0, 0);
                }
                if (pwp->spd.x < pwp->p.run_speed) {
                    pwp->spd.x = pwp->p.run_speed;
                }
                pwp->spd.y = (-1.5f);
                pwp->m.reqaction = 0xF;
                ApplyRailReleaseOffset(twp, &jumpReleaseOffset);
                return;
            }
        }
        break;
    case 0x49: /* switch 1 */
        if (ApplySonicModeRequest(twp, mwp, pwp, swp) != 0) {
            EndCameraMotion((s32)(s8)(u8)pwp->player);
            return;
        }
        if (twp->flag & 3) {
            characterNumber19 = (u8)pwp->character;
            if ((s8)characterNumber19 == 8) {
                SE_Call(0x2016, NULL, 0, 0);
            } else if ((s8)characterNumber19 == 0xC) {
                SE_Call(0x201A, NULL, 0, 0);
            } else {
                SE_Call(0x2003, NULL, 0, 0);
            }
            if ((player_stick_back(twp, pwp) != 0) && (pwp->spd.x > (0.0f))) {
                twp->mode = 0xC;
                pwp->m.reqaction = 0x12;
                pwp->m.nextaction = 0;
            } else if (TryPlayerStopMoving(twp, mwp, pwp) != 0) {
                twp->ang.x = mwp->ang_aim.x;
                twp->ang.z = mwp->ang_aim.z;
                if (IsGroundMotionSlow(mwp)) {
                    pwp->m.reqaction = 1;
                } else if (njScalor(&mwp->spd) < (2.5f)) {
                    pwp->m.reqaction = 0x10;
                } else {
                    pwp->m.reqaction = 0x11;
                    SetPlayerRumble((s32)(s8)(u8)pwp->player, 6, 0xF, 0);
                }
                twp->mode = 0;
                pwp->waittimer = 0;
            } else {
                twp->ang.x = mwp->ang_aim.x;
                twp->ang.z = mwp->ang_aim.z;
                twp->mode = 1;
                player_run_anim(twp, mwp, pwp);
            }
            EndCameraMotion((s32)(s8)(u8)pwp->player);
            characterFlag = (u8)swp->actionStateBytes[3];
            if ((s8)characterFlag == 0) {
                CreateTechniqueScoreDisplay(0x3E8);
                return;
            } else if ((s8)characterFlag == 1) {
                CreateTechniqueScoreDisplay(0x1F4);
                return;
            } else if ((s8)characterFlag == 2) {
                CreateTechniqueScoreDisplay(0xC8);
                return;
            }
        }
        break;
    case 0x4B: /* switch 1 */
        if (ApplySonicModeRequest(twp, mwp, pwp, swp) != 0) {
            EndCameraMotion((s32)(s8)(u8)pwp->player);
            return;
        }
        if (twp->flag & 3) {
            characterNumber20 = (u8)pwp->character;
            if ((s8)characterNumber20 == 8) {
                SE_Call(0x2016, NULL, 0, 0);
            } else if ((s8)characterNumber20 == 0xC) {
                SE_Call(0x201A, NULL, 0, 0);
            } else {
                SE_Call(0x2003, NULL, 0, 0);
            }
            if ((player_stick_back(twp, pwp) != 0) && (pwp->spd.x > (0.0f))) {
                twp->mode = 0xC;
                pwp->m.reqaction = 0x12;
                pwp->m.nextaction = 0;
            } else if (TryPlayerStopMoving(twp, mwp, pwp) != 0) {
                twp->ang.x = mwp->ang_aim.x;
                twp->ang.z = mwp->ang_aim.z;
                if (IsGroundMotionSlow(mwp)) {
                    pwp->m.reqaction = 1;
                } else if (njScalor(&mwp->spd) < (2.5f)) {
                    pwp->m.reqaction = 0x10;
                } else {
                    pwp->m.reqaction = 0x11;
                    SetPlayerRumble((s32)(s8)(u8)pwp->player, 6, 0xF, 0);
                }
            } else {
                twp->ang.x = mwp->ang_aim.x;
                twp->ang.z = mwp->ang_aim.z;
                twp->mode = 1;
                player_run_anim(twp, mwp, pwp);
            }
            EndCameraMotion((s32)(s8)(u8)pwp->player);
            characterFlag2 = (u8)swp->actionStateBytes[3];
            if ((s8)characterFlag2 == 0) {
                CreateTechniqueScoreDisplay(0x3E8);
                return;
            } else if ((s8)characterFlag2 == 1) {
                CreateTechniqueScoreDisplay(0x1F4);
                return;
            } else if ((s8)characterFlag2 == 2) {
                CreateTechniqueScoreDisplay(0xC8);
                return;
            }
        }
        break;
    case 0x6: /* switch 1 */
        if ((ApplySonicModeRequest(twp, mwp, pwp, swp) == 0) &&
            (ExecuteSonicSelectedAction(twp, mwp, pwp, swp) == 0) &&
            (CheckMetalSonicShieldInput(twp, mwp, pwp, swp) == 0)) {
            if (twp->flag & 3) {
                characterNumber3 = (u8)pwp->character;
                if ((s8)characterNumber3 == 8) {
                    SE_Call(0x2016, NULL, 0, 0);
                } else if ((s8)characterNumber3 == 0xC) {
                    SE_Call(0x201A, NULL, 0, 0);
                } else {
                    SE_Call(0x2003, NULL, 0, 0);
                }
                if ((player_stick_back(twp, pwp) != 0) && (pwp->spd.x > (0.0f))) {
                    twp->mode = 0xC;
                    pwp->m.reqaction = 0x12;
                    pwp->m.nextaction = 0;
                } else if (TryPlayerStopMoving(twp, mwp, pwp) != 0) {
                    twp->ang.x = mwp->ang_aim.x;
                    twp->ang.z = mwp->ang_aim.z;
                    if (IsGroundMotionSlow(mwp)) {
                        pwp->m.reqaction = 1;
                    } else if (njScalor(&mwp->spd) < (2.5f)) {
                        pwp->m.reqaction = 0x10;
                    } else {
                        pwp->m.reqaction = 0x11;
                        SetPlayerRumble((s32)(s8)(u8)pwp->player, 6, 0xF, 0);
                    }
                    if (((s8)(u8)playerActionButtonHeld[(s8)(u8)pwp->player] != 0) &&
                        !(twp->flag & 0x200)) {
                        swp->SpindashCounter = 1;
                    }
                } else {
                    twp->ang.x = mwp->ang_aim.x;
                    twp->ang.z = mwp->ang_aim.z;
                    twp->mode = 1;
                    player_run_anim(twp, mwp, pwp);
                    if (((s8)(u8)playerActionButtonHeld[(s8)(u8)pwp->player] != 0) &&
                        !(twp->flag & 0x200)) {
                        swp->SpindashCounter = 1;
                    }
                }
                twp->flag &= ~0x500;
                return;
            }
            // Suppress low homing starts unless the stage or gravity allows them.
            if ((player_jump_pressed(twp, pwp) != 0) &&
                ((IsGravityTilted(fabsf(activeLandGravityVector.y))) ||
                 (__fabsf(pwp->shadow.y_bottom - twp->pos.y) > (8.0f)) ||
                 (GetStageNum() == 0x40))) {
                StartSonicHomingAttack(twp, mwp, pwp, swp);
                if ((s16)swp->counter364 > 0) {
                    twp->mode = 0xD;
                    pwp->m.reqaction = 0x64;
                } else {
                    twp->flag |= 0x500;
                    twp->mode = 0xD;
                }
                if (GetStageNum() != 0x1F) {
                    characterNumber4 = (u8)pwp->character;
                    if ((s8)characterNumber4 == 8) {
                        SE_CallAtPoint(0x3025, NULL, 0, 0x7F, &twp->pos);
                        return;
                    } else if ((s8)characterNumber4 == 0) {
                        SE_CallAtPoint(0x3009, NULL, 0, 0x7F, &twp->pos);
                        return;
                    } else if ((s8)characterNumber4 == 1) {
                        SE_CallAtPoint(0x301B, NULL, 0, 0x7F, &twp->pos);
                        return;
                    }
                }
            } else {
                if (!(pwp->equipment & 0x10)) {
                    hasPlayerContact = 0;
                } else if ((s8)(u8)playerActionButtonPressed[(s8)(u8)pwp->player] != 0) {
                    BeginContactFall(twp, pwp, FALSE);
                    swp->actionFrameCounter = 0;
                    SE_Call(0x200A, NULL, 0, 0);
                    hasPlayerContact = 1;
                } else {
                    hasPlayerContact = 0;
                }
                if (hasPlayerContact == 0) {
                    if (CanExtendPlayerJump(twp, pwp) != 0) {
                        pwp->spd.y += (0.8f) * pwp->p.jmp_addit;
                    }
                    requestedAction = (s16)pwp->m.reqaction;
                    if (((requestedAction == 0x41) ||
                         ((requestedAction == 0x42) &&
                          (pwp->m.nframe >
                           ((0.8f) * (f32)playerMotionCatalog[(s16)pwp->m.plactptr[66].actnum]
                                         .mot->nbFrame)))) &&
                        (pwp->spd.y <= (0.0f))) {
                        pwp->m.reqaction = 0x43;
                    }
                    if (CanPlayerGrabLedge(twp, mwp, pwp) != 0) {
                        StartPlayerLedgeGrab(twp, mwp, pwp);
                        twp->flag &= ~0x500;
                        return;
                    }
                }
            }
        }
        break;
    case 0x45: /* switch 1 */
        if ((ApplySonicModeRequest(twp, mwp, pwp, swp) == 0) &&
            (ExecuteSonicSelectedAction(twp, mwp, pwp, swp) == 0)) {
            if (twp->flag & 3) {
                twp->mode = 0x46;
                twp->ang.x = mwp->ang_aim.x;
                twp->ang.z = mwp->ang_aim.z;
                if ((s16)swp->actionFrameCounter == 0) {
                    pwp->spd.y = (2.9f);
                    swp->actionFrameCounter = 1;
                } else {
                    pwp->spd.y = (3.6f);
                }
                SetPlayerRumble((s32)(s8)(u8)pwp->player, 7, 0xF, 0);
                return;
            }
            if ((player_jump_pressed(twp, pwp) != 0) &&
                ((IsGravityTilted(__fabsf(activeLandGravityVector.y))) ||
                 (__fabsf(pwp->shadow.y_bottom - twp->pos.y) > (8.0f)))) {
                StartSonicHomingAttack(twp, mwp, pwp, swp);
                if ((s16)swp->counter364 > 0) {
                    twp->mode = 0xD;
                    pwp->m.reqaction = 0x64;
                    twp->flag &= 0xFFFFFEFF;
                } else {
                    twp->flag |= 0x500;
                    twp->mode = 0xD;
                }
                if (GetStageNum() != 0x1F) {
                    characterNumber5 = (u8)pwp->character;
                    if ((s8)characterNumber5 == 8) {
                        SE_CallAtPoint(0x3025, NULL, 0, 0x7F, &twp->pos);
                        return;
                    } else if ((s8)characterNumber5 == 0) {
                        SE_CallAtPoint(0x3009, NULL, 0, 0x7F, &twp->pos);
                        return;
                    } else if ((s8)characterNumber5 == 1) {
                        SE_CallAtPoint(0x301B, NULL, 0, 0x7F, &twp->pos);
                        return;
                    }
                }
            }
        }
        break;
    case 0x46: /* switch 1 */
        if ((ApplySonicModeRequest(twp, mwp, pwp, swp) == 0) &&
            (ExecuteSonicSelectedAction(twp, mwp, pwp, swp) == 0)) {
            if (twp->flag & 3) {
                characterNumber6 = (u8)pwp->character;
                if ((s8)characterNumber6 == 8) {
                    SE_Call(0x2016, NULL, 0, 0);
                } else if ((s8)characterNumber6 == 0xC) {
                    SE_Call(0x201A, NULL, 0, 0);
                } else {
                    SE_Call(0x2003, NULL, 0, 0);
                }
                if ((player_stick_back(twp, pwp) != 0) && (pwp->spd.x > (0.0f))) {
                    twp->mode = 0xC;
                    pwp->m.reqaction = 0x12;
                    pwp->m.nextaction = 0;
                } else if (TryPlayerStopMoving(twp, mwp, pwp) != 0) {
                    twp->ang.x = mwp->ang_aim.x;
                    twp->ang.z = mwp->ang_aim.z;
                    if (IsGroundMotionSlow(mwp)) {
                        pwp->m.reqaction = 1;
                    } else if (njScalor(&mwp->spd) < (2.5f)) {
                        pwp->m.reqaction = 0x10;
                    } else {
                        pwp->m.reqaction = 0x11;
                        SetPlayerRumble((s32)(s8)(u8)pwp->player, 6, 0xF, 0);
                    }
                } else {
                    twp->ang.x = mwp->ang_aim.x;
                    twp->ang.z = mwp->ang_aim.z;
                    twp->mode = 1;
                    player_run_anim(twp, mwp, pwp);
                }
                twp->flag &= ~0x500;
                return;
            }
            if ((player_jump_pressed(twp, pwp) != 0) &&
                ((IsGravityTilted(__fabsf(activeLandGravityVector.y))) ||
                 (__fabsf(pwp->shadow.y_bottom - twp->pos.y) > (8.0f)))) {
                StartSonicHomingAttack(twp, mwp, pwp, swp);
                if ((s16)swp->counter364 > 0) {
                    twp->mode = 0xD;
                    pwp->m.reqaction = 0x64;
                    twp->flag &= 0xFFFFFEFF;
                } else {
                    twp->flag |= 0x500;
                    twp->mode = 0xD;
                }
                if (GetStageNum() != 0x1F) {
                    characterNumber7 = (u8)pwp->character;
                    if ((s8)characterNumber7 == 8) {
                        SE_CallAtPoint(0x3025, NULL, 0, 0x7F, &twp->pos);
                        return;
                    } else if ((s8)characterNumber7 == 0) {
                        SE_CallAtPoint(0x3009, NULL, 0, 0x7F, &twp->pos);
                        return;
                    } else if ((s8)characterNumber7 == 1) {
                        SE_CallAtPoint(0x301B, NULL, 0, 0x7F, &twp->pos);
                        return;
                    }
                }
            } else {
                if (!(pwp->equipment & 0x10)) {
                    hasAlternatePlayerContact = 0;
                } else if ((s8)(u8)playerActionButtonPressed[(s8)(u8)pwp->player] != 0) {
                    BeginContactFall(twp, pwp, TRUE);
                    SE_Call(0x200A, NULL, 0, 0);
                    hasAlternatePlayerContact = 1;
                } else {
                    hasAlternatePlayerContact = 0;
                }
                if (hasAlternatePlayerContact == 0) {
                    if (((s16)pwp->m.reqaction == 0x1E) && (pwp->spd.y <= (0.0f))) {
                        pwp->m.reqaction = 0x43;
                        twp->flag &= 0xFFFFFEFF;
                    }
                    if (CanPlayerGrabLedge(twp, mwp, pwp) != 0) {
                        StartPlayerLedgeGrab(twp, mwp, pwp);
                        twp->flag &= ~0x500;
                        return;
                    }
                }
            }
        }
        break;
    case 0x7: /* switch 1 */
        if ((ApplySonicModeRequest(twp, mwp, pwp, swp) == 0) &&
            (ExecuteSonicSelectedAction(twp, mwp, pwp, swp) == 0) &&
            (CheckMetalSonicShieldInput(twp, mwp, pwp, swp) == 0) &&
            (njInnerProduct(&mwp->spd, &activeLandGravityVector) >= (0.0f))) {
            twp->mode = 0xA;
            pwp->m.reqaction = 0xE;
            return;
        }
        break;
    case 0x8: /* switch 1 */
        if ((ApplySonicModeRequest(twp, mwp, pwp, swp) == 0) &&
            (ExecuteSonicSelectedAction(twp, mwp, pwp, swp) == 0) &&
            (njInnerProduct(&mwp->spd, &activeLandGravityVector) >= (0.0f))) {
            twp->mode = 0xA;
            pwp->m.reqaction = 0xE;
            return;
        }
        break;
    case 0x9: /* switch 1 */
        if ((ApplySonicModeRequest(twp, mwp, pwp, swp) == 0) &&
            (ExecuteSonicSelectedAction(twp, mwp, pwp, swp) == 0) &&
            (CheckMetalSonicShieldInput(twp, mwp, pwp, swp) == 0) && (twp->flag & 3)) {
            characterNumber8 = (u8)pwp->character;
            if ((s8)characterNumber8 == 8) {
                SE_Call(0x2016, NULL, 0, 0);
            } else if ((s8)characterNumber8 == 0xC) {
                SE_Call(0x201A, NULL, 0, 0);
            } else {
                SE_Call(0x2003, NULL, 0, 0);
            }
            if ((player_stick_back(twp, pwp) != 0) && (pwp->spd.x > (0.0f))) {
                twp->mode = 0xC;
                pwp->m.reqaction = 0x12;
                pwp->m.nextaction = 0;
                return;
            }
            if (TryPlayerStopMoving(twp, mwp, pwp) != 0) {
                twp->ang.x = mwp->ang_aim.x;
                twp->ang.z = mwp->ang_aim.z;
                if (IsGroundMotionSlow(mwp)) {
                    pwp->m.reqaction = 1;
                    return;
                }
                if (njScalor(&mwp->spd) < (2.5f)) {
                    pwp->m.reqaction = 0x10;
                    return;
                }
                pwp->m.reqaction = 0x11;
                SetPlayerRumble((s32)(s8)(u8)pwp->player, 6, 0xF, 0);
                return;
            }
            twp->ang.x = mwp->ang_aim.x;
            twp->ang.z = mwp->ang_aim.z;
            twp->mode = 1;
            player_run_anim(twp, mwp, pwp);
            return;
        }
        break;
    case 0xA: /* switch 1 */
        if ((ApplySonicModeRequest(twp, mwp, pwp, swp) == 0) &&
            (ExecuteSonicSelectedAction(twp, mwp, pwp, swp) == 0) &&
            (CheckMetalSonicShieldInput(twp, mwp, pwp, swp) == 0)) {
            if (twp->flag & 3) {
                characterNumber9 = (u8)pwp->character;
                if ((s8)characterNumber9 == 8) {
                    SE_Call(0x2016, NULL, 0, 0);
                } else if ((s8)characterNumber9 == 0xC) {
                    SE_Call(0x201A, NULL, 0, 0);
                } else {
                    SE_Call(0x2003, NULL, 0, 0);
                }
                if ((player_stick_back(twp, pwp) != 0) && (pwp->spd.x > (0.0f))) {
                    twp->mode = 0xC;
                    pwp->m.reqaction = 0x12;
                    pwp->m.nextaction = 0;
                } else if (TryPlayerStopMoving(twp, mwp, pwp) != 0) {
                    twp->ang.x = mwp->ang_aim.x;
                    twp->ang.z = mwp->ang_aim.z;
                    if (IsGroundMotionSlow(mwp)) {
                        pwp->m.reqaction = 1;
                    } else if (njScalor(&mwp->spd) < (2.5f)) {
                        pwp->m.reqaction = 0x10;
                    } else {
                        pwp->m.reqaction = 0x11;
                    }
                    if (((s8)(u8)playerActionButtonHeld[(s8)(u8)pwp->player] != 0) &&
                        !(twp->flag & 0x200)) {
                        swp->SpindashCounter = 1;
                    }
                } else {
                    twp->ang.x = mwp->ang_aim.x;
                    twp->ang.z = mwp->ang_aim.z;
                    twp->mode = 1;
                    player_run_anim(twp, mwp, pwp);
                    if (((s8)(u8)playerActionButtonHeld[(s8)(u8)pwp->player] != 0) &&
                        !(twp->flag & 0x200)) {
                        swp->SpindashCounter = 1;
                    }
                }
            }
            if (CanPlayerGrabLedge(twp, mwp, pwp) != 0) {
                StartPlayerLedgeGrab(twp, mwp, pwp);
                twp->flag &= ~0x500;
                return;
            }
        }
        break;
    case 0xB: /* switch 1 */
        if ((ApplySonicModeRequest(twp, mwp, pwp, swp) == 0) &&
            (ExecuteSonicSelectedAction(twp, mwp, pwp, swp) == 0) &&
            ((idleTimer = pwp->waittimer, pwp->waittimer = idleTimer + 1,
              ((idleTimer > 0xB4) != 0)) ||
             (idleChoice = pwp->player,
              (((s8)(u8)gAnalogStrokeThresholdPressed[idleChoice] == 0) == 0)) ||
             ((s8)(u8)playerJumpButtonPressed[idleChoice] != 0) ||
             ((s8)(u8)playerActionButtonPressed[idleChoice] != 0))) {
            if (twp->flag & 3) {
                twp->ang.x = mwp->ang_aim.x;
                twp->ang.z = mwp->ang_aim.z;
                player_stand(twp, mwp, pwp);
                return;
            }
            twp->mode = 0xA;
            pwp->m.reqaction = 0xF;
            return;
        }
        break;
    case 0xC: /* switch 1 */
        if ((ApplySonicModeRequest(twp, mwp, pwp, swp) != 0) ||
            (ExecuteSonicSelectedAction(twp, mwp, pwp, swp) != 0) ||
            (TryPlayerFall(twp, mwp, pwp) != 0) || (TrySonicJump(twp, mwp, pwp, swp) != 0)) {
            swp->SpindashCounter = 0;
            return;
        }
        if (CheckSonicSomersaultInput(twp, mwp, pwp, swp) == 0) {
            if ((pwp->spd.x <= (0.0f)) && (player_stick_back(twp, pwp) != 0)) {
                twp->mode = 1;
                pwp->m.reqaction = 0x1B;
                player_turn_to_stick(twp, mwp, pwp);
                twp->ang.y = mwp->ang_aim.y;
                return;
            }
            if ((s16)pwp->m.reqaction != 0x12) {
                player_stand(twp, mwp, pwp);
                return;
            }
        }
        break;
    case 0xD: /* switch 1 */
        if (ApplySonicModeRequest(twp, mwp, pwp, swp) != 0) {
            swp->actionStateBytes[2] = 0;
            return;
        }
        playerNumber = playertp[(s8)(u8)pwp->player];
        hitPlayer = CCL_IsHitPlayer(playerNumber);
        if ((hitPlayer != NULL) ||
            (hitPlayer = CCL_GetEnemyHitTask(playerNumber), ((hitPlayer == NULL) == 0)) ||
            ((hitPlayer = CCL_GetObjectHitTask(playerNumber), ((hitPlayer == NULL) == 0)) &&
             ((u8)hitPlayer->twp->id == 9))) {
            homingCollision = hitPlayer->twp->cwp;
            swp->counter364 = -1;
            twp->mode = 6;
            characterCounter3 = (u8)swp->actionStateBytes[2];
            if ((s8)characterCounter3 == 0) {
                pwp->m.reqaction = 0x65;
            } else if ((s8)characterCounter3 == 1) {
                pwp->m.reqaction = 0x66;
            } else {
                pwp->m.reqaction = 0x67;
            }
            twp->flag &= 0xFFFFFEFF;
            characterCounter = (u8)swp->actionStateBytes[2] + 1;
            swp->actionStateBytes[2] = characterCounter;
            if (characterCounter >= 3) {
                swp->actionStateBytes[2] = 0;
            }
            if ((u16)homingCollision->id == 0) {
                horizontalVelocity = mwp->spd;
                horizontalVelocity.y = (0.0f);
                njUnitVector(&horizontalVelocity);
                if (njScalor(&horizontalVelocity) > (0.0f)) {
                    player_face_along((s32)(s8)(u8)pwp->player, horizontalVelocity.x, (0.0f),
                                      horizontalVelocity.z);
                    horizontalVelocity.x *= (-4.0f);
                    horizontalVelocity.y = (2.5f);
                    horizontalVelocity.z *= (-4.0f);
                    SetVelocityP((s32)(s8)(u8)pwp->player, horizontalVelocity.x,
                                 horizontalVelocity.y, horizontalVelocity.z);
                    return;
                }
            }
        } else {
            GetPlayerTransformHistory((s32)(s8)(u8)pwp->player, 1, &previousPosition, 0);
            if ((njDistanceP2P(&previousPosition, &twp->pos) <= (0.5f)) &&
                ((s16)swp->counter364 == 0)) {
                swp->counter364 = 1;
            }
            if (((s16)swp->counter364 >= 0xF) ||
                (stateTimer2 = swp->actionFrameCounter, swp->actionFrameCounter = stateTimer2 + 1,
                 ((stateTimer2 < 0x168) == 0))) {
                swp->counter364 = 0;
                twp->mode = 0xA;
                if ((s16)pwp->m.reqaction == 0x64) {
                    pwp->m.reqaction = 0xF;
                }
                twp->flag &= ~0x500;
                swp->actionStateBytes[2] = 0;
                return;
            }
            if ((s8)(u8)playerActionButtonPressed[(s8)(u8)pwp->player] != 0) {
                swp->counter364 = 0;
                twp->mode = 0xA;
                pwp->m.reqaction = 0xF;
                twp->flag &= ~0x500;
                swp->actionStateBytes[2] = 0;
                return;
            }
            if (twp->flag & 3) {
                characterNumber10 = (u8)pwp->character;
                if ((s8)characterNumber10 == 8) {
                    SE_Call(0x2016, NULL, 0, 0);
                } else if ((s8)characterNumber10 == 0xC) {
                    SE_Call(0x201A, NULL, 0, 0);
                } else {
                    SE_Call(0x2003, NULL, 0, 0);
                }
                twp->flag &= ~0x500;
                swp->actionStateBytes[2] = 0;
                if ((player_stick_back(twp, pwp) != 0) && (pwp->spd.x > (0.0f))) {
                    twp->mode = 0xC;
                    pwp->m.reqaction = 0x12;
                    pwp->m.nextaction = 0;
                    twp->ang.x = mwp->ang_aim.x;
                    twp->ang.z = mwp->ang_aim.z;
                    return;
                }
                if (TryPlayerStopMoving(twp, mwp, pwp) != 0) {
                    twp->ang.x = mwp->ang_aim.x;
                    twp->ang.z = mwp->ang_aim.z;
                    if (IsGroundMotionSlow(mwp)) {
                        pwp->m.reqaction = 1;
                        return;
                    }
                    if (njScalor(&mwp->spd) < (2.5f)) {
                        pwp->m.reqaction = 0x10;
                        return;
                    }
                    pwp->m.reqaction = 0x11;
                    return;
                }
                twp->ang.x = mwp->ang_aim.x;
                twp->ang.z = mwp->ang_aim.z;
                twp->mode = 1;
                player_run_anim(twp, mwp, pwp);
                return;
            }
        }
        break;
    case 0xE: /* switch 1 */
        if ((ApplySonicModeRequest(twp, mwp, pwp, swp) != 0) ||
            (ExecuteSonicSelectedAction(twp, mwp, pwp, swp) != 0) ||
            (CheckSonicSomersaultInput(twp, mwp, pwp, swp) != 0) ||
            (TrySonicJump(twp, mwp, pwp, swp) != 0) || (TryPlayerFall(twp, mwp, pwp) != 0) ||
            (TryPlayerStopMoving(twp, mwp, pwp) != 0)) {
            SE_Stop_Tone(-0xFFF1);
            return;
        }
        collision = twp->cwp;
        if (((collisionFlags = collision->flag) & 0x10) &&
            (contactFlags = twp->flag, (((contactFlags & 4) == 0) != 0)) &&
            (!(collision->hit_cwp->info[collision->hit_num].attr & 0x2000) ||
             (contactFlags & 0x800)) &&
            (collisionFlags & 4)) {
            wallDirectionClass = player_stick_into_offer(twp, pwp);
            switch (wallDirectionClass) { /* switch 7; irregular */
            case 4: /* exit inner decision, then the outer action switch */
                break;
            case 3: /* switch 7 */
                if (!(twp->flag & 0x800)) {
                    twp->mode = 1;
                    pwp->m.reqaction = 6;
                    SE_Stop_Tone(-0xFFF1);
                    return;
                }
                break;
            default: /* switch 7 */
                if (twp->flag & 0x800) {
                    twp->mode = 0x20;
                    pwp->m.reqaction = 0x28;
                } else {
                    twp->mode = 1;
                    pwp->m.reqaction = 6;
                }
                SE_Stop_Tone(-0xFFF1);
                return;
            }
        } else {
            ReleasePlayerHeldTask(twp, mwp, pwp);
            twp->mode = 1;
            pwp->m.reqaction = 6;
            SE_Stop_Tone(-0xFFF1);
            return;
        }
        break;
    case 0xF: /* switch 1 */
        if (ApplySonicModeRequest(twp, mwp, pwp, swp) == 0) {
            requestedAction2 = (s16)pwp->m.reqaction;
            if ((requestedAction2 != 0x15) && (requestedAction2 != 0x16)) {
                if (TryPlayerStopMoving(twp, mwp, pwp) != 0) {
                    player_stand(twp, mwp, pwp);
                    return;
                }
                twp->mode = 1;
                player_run_anim(twp, mwp, pwp);
                return;
            }
            workTimer2 = twp->wtimer;
            if (workTimer2 == 0) {
                if (twp->flag & 3) {
                    twp->ang.x = mwp->ang_aim.x;
                    twp->ang.z = mwp->ang_aim.z;
                    twp->mode = 1;
                    player_run_anim(twp, mwp, pwp);
                    return;
                }
                twp->mode = 0xA;
                pwp->m.reqaction = 0xF;
                return;
            }
            if ((workTimer2 <= 0x3CU) && (player_read_stick(twp, pwp, NULL, NULL) != 0)) {
                if ((TrySonicJump(twp, mwp, pwp, swp) == 0) && (twp->flag & 3)) {
                    twp->ang.x = mwp->ang_aim.x;
                    twp->ang.z = mwp->ang_aim.z;
                    twp->mode = 1;
                    player_run_anim(twp, mwp, pwp);
                    return;
                }
            } else if (((u16)twp->wtimer != 0x78) && (twp->flag & 3)) {
                twp->ang.x = mwp->ang_aim.x;
                twp->ang.z = mwp->ang_aim.z;
                pwp->m.reqaction = 0x16;
                return;
            }
        }
        break;
    case 0x33: /* switch 1 */
        if (ApplySonicModeRequest(twp, mwp, pwp, swp) == 0) {
            TrySonicJump(twp, mwp, pwp, swp);
            return;
        }
        break;
    case 0x12: /* switch 1 */
        if (twp->flag & 0x800) {
            ApplySonicCarryModeRequest(twp, mwp, pwp, swp);
            return;
        }
        ApplySonicModeRequest(twp, mwp, pwp, swp);
        return;
    case 0x10: /* switch 1 */
        if ((ApplySonicModeRequest(twp, mwp, pwp, swp) == 0) && ((s16)pwp->m.reqaction != 0x18) &&
            (TryPlayerFall(twp, mwp, pwp) == 0) && ((s16)pwp->m.reqaction != 0x19)) {
            player_stand(twp, mwp, pwp);
            return;
        }
        break;
    case 0x11: /* switch 1 */
        if ((ApplySonicModeRequest(twp, mwp, pwp, swp) != 0) ||
            (ExecuteSonicSelectedAction(twp, mwp, pwp, swp) != 0) ||
            (CheckMetalSonicShieldInput(twp, mwp, pwp, swp) != 0) ||
            (TryPlayerFall(twp, mwp, pwp) != 0) || (TrySonicJump(twp, mwp, pwp, swp) != 0) ||
            (CheckSonicSomersaultInput(twp, mwp, pwp, swp) != 0)) {
            swp->SpindashCounter = 0;
            return;
        }
        if (player_read_stick(twp, pwp, NULL, NULL) != 0) {
            twp->mode = 1;
            pwp->m.reqaction = 6;
            return;
        }
        if ((njScalor(&mwp->spd) < pwp->p.slide_speed) || (pwp->cstsp->tnorm.y > (0.98f))) {
            twp->mode = 0;
            pwp->waittimer = 0;
            pwp->m.reqaction = 1;
            return;
        }
        break;
    case 0x26: /* switch 1 */
        if ((ApplySonicModeRequest(twp, mwp, pwp, swp) == 0) &&
            (ExecuteSonicSelectedAction(twp, mwp, pwp, swp) == 0)) {
            playerNumber6 = pwp->player;
            if (((s8)(u8)gAnalogStrokeThresholdPressed[playerNumber6] != 0) ||
                (pds_peripheral_table[playerNumber6].press & 0x306FE)) {
                swp->actionFrameCounter -= 0x14;
            }
            if ((s16)swp->actionFrameCounter <= 0) {
                player_stand(twp, mwp, pwp);
                return;
            }
        }
        break;
    case 0x2A: /* switch 1 */
        if ((ApplySonicModeRequest(twp, mwp, pwp, swp) == 0) && (pwp->m.flag & 1)) {
            player_stand(twp, mwp, pwp);
            return;
        }
        break;
    case 0x32: /* switch 1 */
        if (ApplySonicModeRequest(twp, mwp, pwp, swp) == 0) {
            player_stand(twp, mwp, pwp);
            return;
        }
        break;
    case 0x2D: /* switch 1 */
        if (ApplySonicModeRequest(twp, mwp, pwp, swp) == 0) {
            if (pwp->m.flag & 1) {
                player_stand(twp, mwp, pwp);
                return;
            }
            twp->mode = 0x35;
            return;
        }
        break;
    case 0x2E: /* switch 1 */
    case 0x2F: /* switch 1 */
        if (ApplySonicModeRequest(twp, mwp, pwp, swp) == 0) {
            currentAction = pwp->m.action;
            if ((currentAction != 0x52) && (currentAction != 0x53)) {
                player_stand(twp, mwp, pwp);
                return;
            }
            twp->mode = 0x2F;
            return;
        }
        break;
    case 0x30: /* switch 1 */
        if (ApplySonicModeRequest(twp, mwp, pwp, swp) == 0) {
            if (pwp->m.flag & 1) {
                player_stand(twp, mwp, pwp);
                return;
            }
            twp->mode = 0x35;
            return;
        }
        break;
    case 0x53: /* switch 1 */
        ApplySonicModeRequest(twp, mwp, pwp, swp);
        return;
    case 0x35: /* switch 1 */
        if ((ApplySonicModeRequest(twp, mwp, pwp, swp) == 0) && (pwp->m.flag & 1)) {
            player_stand(twp, mwp, pwp);
            return;
        }
        break;
    case 0x38: /* switch 1 */
        if (ApplySonicModeRequest(twp, mwp, pwp, swp) == 0) {
            if (((s16)pwp->m.action != 0xC7) && ((s16)pwp->m.reqaction != 0xC7) &&
                (TrySonicJump(twp, mwp, pwp, swp) != 0)) {
                pwp->jumptimer = (s16)pwp->p.jump2_timer;
                pwp->spd.y *= (0.8f);
                stateTimer = swp->actionFrameCounter;
                if (stateTimer > 0x64) {
                    pwp->spd.y *= (0.5f);
                } else {
                    f32 verticalDamping = (0.005f) * pwp->spd.y;
                    pwp->spd.y -= verticalDamping * (f32)stateTimer;
                }
            }
            swp->actionFrameCounter += 1;
            return;
        }
        break;
    case 0x4A: /* switch 1 */
        if (ApplySonicModeRequest(twp, mwp, pwp, swp) == 0) {
            stateTimer3 = swp->actionFrameCounter;
            swp->actionFrameCounter = stateTimer3 + 1;
            if (stateTimer3 > 0x14) {
                player_stand(twp, mwp, pwp);
                return;
            }
        }
        break;
    case 0x57: /* switch 1 */
        if (ApplySonicModeRequest(twp, mwp, pwp, swp) == 0) {
            playerNumber2 = playertp[(s8)(u8)pwp->player];
            alternateHitPlayer = CCL_IsHitPlayer(playerNumber2);
            if ((alternateHitPlayer != NULL) ||
                (alternateHitPlayer = CCL_GetEnemyHitTask(playerNumber2),
                 ((alternateHitPlayer == NULL) == 0)) ||
                ((alternateHitPlayer = CCL_GetObjectHitTask(playerNumber2),
                  ((alternateHitPlayer == NULL) == 0)) &&
                 ((u8)alternateHitPlayer->twp->id == 9))) {
                alternateHomingCollision = alternateHitPlayer->twp->cwp;
                swp->counter364 = -1;
                twp->mode = 6;
                characterCounter4 = (u8)swp->actionStateBytes[2];
                if ((s8)characterCounter4 == 0) {
                    pwp->m.reqaction = 0x65;
                } else if ((s8)characterCounter4 == 1) {
                    pwp->m.reqaction = 0x66;
                } else {
                    pwp->m.reqaction = 0x67;
                }
                twp->flag &= 0xFFFFFEFF;
                characterCounter2 = (u8)swp->actionStateBytes[2] + 1;
                swp->actionStateBytes[2] = characterCounter2;
                if (characterCounter2 >= 3) {
                    swp->actionStateBytes[2] = 0;
                }
                if ((u16)alternateHomingCollision->id == 0) {
                    alternateHorizontalVelocity = mwp->spd;
                    alternateHorizontalVelocity.y = (0.0f);
                    njUnitVector(&alternateHorizontalVelocity);
                    if (njScalor(&alternateHorizontalVelocity) > (0.0f)) {
                        player_face_along((s32)(s8)(u8)pwp->player, alternateHorizontalVelocity.x,
                                          (0.0f), alternateHorizontalVelocity.z);
                        alternateHorizontalVelocity.x *= (-4.0f);
                        alternateHorizontalVelocity.y = (2.5f);
                        alternateHorizontalVelocity.z *= (-4.0f);
                        SetVelocityP((s32)(s8)(u8)pwp->player, alternateHorizontalVelocity.x,
                                     alternateHorizontalVelocity.y, alternateHorizontalVelocity.z);
                        return;
                    }
                }
            } else if ((s8)(u8)playerActionButtonHeld[(s8)(u8)pwp->player] == 0) {
                player_stand(twp, mwp, pwp);
                twp->flag &= 0xFFFFFBFF;
                return;
            }
        }
        break;
    case 0x34: /* switch 1 */
        if (ApplySonicModeRequest(twp, mwp, pwp, swp) == 0) {
            if (TrySonicJump(twp, mwp, pwp, swp) != 0) {
                twp->flag &= 0xFFFFDFFF;
                return;
            }
            if (((s8)(u8)sa2GameState.timeStopMask != 0) || !(pwp->shadow._Attr_top & 0x2002)) {
                if (twp->flag & 3) {
                    if (TryPlayerStopMoving(twp, mwp, pwp) != 0) {
                        twp->ang.x = mwp->ang_aim.x;
                        twp->ang.z = mwp->ang_aim.z;
                        pwp->m.reqaction = 0x11;
                    } else {
                        twp->ang.x = mwp->ang_aim.x;
                        twp->ang.z = mwp->ang_aim.z;
                        twp->mode = 1;
                        player_run_anim(twp, mwp, pwp);
                    }
                } else {
                    twp->mode = 0xA;
                    pwp->m.reqaction = 0xF;
                }
                twp->flag &= 0xFFFFDFFF;
                return;
            }
            if (CanPlayerGrabLedge(twp, mwp, pwp) != 0) {
                StartPlayerLedgeGrab(twp, mwp, pwp);
                twp->flag &= 0xFFFFDFFF;
                return;
            }
        }
        break;
    case 0x13: /* switch 1 */
        if (twp->flag & 0x800) {
            if (ApplySonicCarryModeRequest(twp, mwp, pwp, swp) != 0) {
                break;
            }
        } else if (ApplySonicModeRequest(twp, mwp, pwp, swp) != 0) {
            break;
        }
        if (TryPlayerFall(twp, mwp, pwp) == 0) {
            TrySonicLiftObject(twp, mwp, pwp);
            return;
        }

        break;
    case 0x29: /* switch 1 */
        if ((ApplySonicModeRequest(twp, mwp, pwp, swp) == 0) &&
            (TryPlayerFall(twp, mwp, pwp) == 0)) {
            AdvancePlayerWaitAction(twp, mwp, pwp);
            return;
        }
        break;
    case 0x17: /* switch 1 */
        if ((ExecuteSonicSelectedAction(twp, mwp, pwp, swp) == 0) &&
            (TryPlayerPushOffer(twp, mwp, pwp) == 0)) {
            TrySonicJump(twp, mwp, pwp, swp);
            return;
        }
        break;
    case 0x16: /* switch 1 */
        if ((ExecuteSonicSelectedAction(twp, mwp, pwp, swp) == 0) &&
            (TryPlayerPushOffer(twp, mwp, pwp) == 0)) {
            TrySonicJump(twp, mwp, pwp, swp);
            return;
        }
        break;
    case 0x15: /* switch 1 */
        if ((ApplySonicCarryModeRequest(twp, mwp, pwp, swp) == 0) &&
            (CheckPlayerHoldingLost(twp, mwp, pwp) == 0) && (TryPlayerFall(twp, mwp, pwp) == 0)) {
            if (CheckHeldObjectMoveInput(twp, pwp) != 0) {
                twp->mode = 0x23;
                pwp->m.reqaction = 0x2A;
                ClearPlayerVelocities(mwp, pwp);
                return;
            }
            if ((ExecuteSonicSelectedAction(twp, mwp, pwp, swp) == 0) &&
                (TrySonicJump(twp, mwp, pwp, swp) == 0) &&
                (player_read_stick(twp, pwp, NULL, NULL) != 0)) {
                twp->mode = 0x19;
                pwp->m.reqaction = 0x26;
                return;
            }
        }
        break;
    case 0x19: /* switch 1 */
        if (ApplySonicCarryModeRequest(twp, mwp, pwp, swp) == 0) {
            if ((CheckPlayerHoldingLost(twp, mwp, pwp) != 0) ||
                (ExecuteSonicSelectedAction(twp, mwp, pwp, swp) != 0) ||
                (TryPlayerFall(twp, mwp, pwp) != 0) || (TrySonicJump(twp, mwp, pwp, swp) != 0) ||
                (TryPlayerStopMoving(twp, mwp, pwp) != 0)) {
                twp->flag &= 0xFFFFDFFF;
                return;
            }
            if ((player_stick_back(twp, pwp) != 0) && (pwp->spd.x >= pwp->p.jog_speed)) {
                twp->mode = 0x1B;
                pwp->m.reqaction = 0x21;
                characterNumber11 = (u8)pwp->character;
                if ((s8)characterNumber11 == 8) {
                    SE_Call(0x2015, NULL, 0, 0);
                } else if ((s8)characterNumber11 == 0xC) {
                    SE_Call(0x2018, NULL, 0, 0);
                } else {
                    SE_Call(0x2002, NULL, 0, 0);
                }
                twp->flag &= 0xFFFFDFFF;
                return;
            }
        }
        break;
    case 0x14: /* switch 1 */
    case 0x1A: /* switch 1 */
        if (twp->flag & 0x800) {
            if (ApplySonicCarryModeRequest(twp, mwp, pwp, swp) != 0) {
                break;
            }
        } else if (ApplySonicModeRequest(twp, mwp, pwp, swp) != 0) {
            break;
        }
        if (TrySonicThrowHeldObject(twp, mwp, pwp) == 0) {
            requestedAction3 = (s16)pwp->m.reqaction;
            if ((requestedAction3 != 0x31) && (requestedAction3 != 0x32) &&
                (requestedAction3 != 0x35)) {
                player_stand(twp, mwp, pwp);
                return;
            }
        }

        break;
    case 0x1B: /* switch 1 */
        if ((ApplySonicCarryModeRequest(twp, mwp, pwp, swp) == 0) &&
            (TryPlayerFall(twp, mwp, pwp) == 0) && (TrySonicJump(twp, mwp, pwp, swp) == 0)) {
            if ((pwp->spd.x <= (0.0f)) && (player_stick_back(twp, pwp) != 0)) {
                twp->mode = 0x19;
                pwp->m.reqaction = 0x22;
                player_turn_to_stick(twp, mwp, pwp);
                twp->ang.y = mwp->ang_aim.y;
                return;
            }
            if (pwp->m.flag & 1) {
                twp->mode = 0x15;
                pwp->m.reqaction = 0x23;
                return;
            }
        }
        break;
    case 0x1C: /* switch 1 */
        if ((ApplySonicCarryModeRequest(twp, mwp, pwp, swp) == 0) &&
            (ExecuteSonicSelectedAction(twp, mwp, pwp, swp) == 0) && (twp->flag & 3)) {
            characterNumber12 = (u8)pwp->character;
            if ((s8)characterNumber12 == 8) {
                SE_Call(0x2016, NULL, 0, 0);
            } else if ((s8)characterNumber12 == 0xC) {
                SE_Call(0x201A, NULL, 0, 0);
            } else {
                SE_Call(0x2003, NULL, 0, 0);
            }
            if ((player_stick_back(twp, pwp) != 0) && (pwp->spd.x > (0.0f))) {
                twp->mode = 0x1B;
                pwp->m.reqaction = 0x21;
                return;
            }
            if (TryPlayerStopMoving(twp, mwp, pwp) != 0) {
                twp->ang.x = mwp->ang_aim.x;
                twp->ang.z = mwp->ang_aim.z;
                if (njScalor(&mwp->spd) < (2.5f)) {
                    pwp->m.reqaction = 0x23;
                    return;
                }
                pwp->m.reqaction = 0x30;
                SetPlayerRumble((s32)(s8)(u8)pwp->player, 6, 0xF, 0);
                return;
            }
            twp->ang.x = mwp->ang_aim.x;
            twp->ang.z = mwp->ang_aim.z;
            twp->mode = 0x19;
            player_run_anim(twp, mwp, pwp);
            return;
        }
        break;
    case 0x1D: /* switch 1 */
        if (ApplySonicCarryModeRequest(twp, mwp, pwp, swp) == 0) {
            if (twp->flag & 3) {
                characterNumber13 = (u8)pwp->character;
                if ((s8)characterNumber13 == 8) {
                    SE_Call(0x2016, NULL, 0, 0);
                } else if ((s8)characterNumber13 == 0xC) {
                    SE_Call(0x201A, NULL, 0, 0);
                } else {
                    SE_Call(0x2003, NULL, 0, 0);
                }
                if ((player_stick_back(twp, pwp) != 0) && (pwp->spd.x > (0.0f))) {
                    twp->mode = 0x1B;
                    pwp->m.reqaction = 0x21;
                } else if (TryPlayerStopMoving(twp, mwp, pwp) != 0) {
                    twp->ang.x = mwp->ang_aim.x;
                    twp->ang.z = mwp->ang_aim.z;
                    if (njScalor(&mwp->spd) < (2.5f)) {
                        pwp->m.reqaction = 0x23;
                    } else {
                        pwp->m.reqaction = 0x30;
                        SetPlayerRumble((s32)(s8)(u8)pwp->player, 6, 0xF, 0);
                    }
                } else {
                    twp->ang.x = mwp->ang_aim.x;
                    twp->ang.z = mwp->ang_aim.z;
                    twp->mode = 0x19;
                    player_run_anim(twp, mwp, pwp);
                }
                twp->flag &= ~0x500;
                return;
            }
            if (CanExtendPlayerJump(twp, pwp) != 0) {
                pwp->spd.y += (0.4f) * pwp->p.jmp_addit;
            }
            if ((CheckPlayerHoldingLost(twp, mwp, pwp) == 0) &&
                (ExecuteSonicSelectedAction(twp, mwp, pwp, swp) == 0) &&
                (njInnerProduct(&mwp->spd, &activeLandGravityVector) >= (0.0f))) {
                twp->mode = 0x1C;
                pwp->m.reqaction = 0x2E;
                return;
            }
        }
        break;
    case 0x1E: /* switch 1 */
        if (njInnerProduct(&mwp->spd, &activeLandGravityVector) >= (0.0f)) {
            twp->mode = 0x1C;
            pwp->m.reqaction = 0x2E;
            return;
        }
        break;
    case 0x1F: /* switch 1 */
        if (njInnerProduct(&mwp->spd, &activeLandGravityVector) >= (0.0f)) {
            twp->mode = 0x1C;
            pwp->m.reqaction = 0x2E;
            return;
        }
        break;
    case 0x20: /* switch 1 */
        if ((ApplySonicModeRequest(twp, mwp, pwp, swp) != 0) ||
            (ExecuteSonicSelectedAction(twp, mwp, pwp, swp) != 0) ||
            (TrySonicJump(twp, mwp, pwp, swp) != 0) || (TryPlayerFall(twp, mwp, pwp) != 0)) {
            SE_Stop_Tone(-0xFFF1);
            return;
        }
        collision2 = twp->cwp;
        if (((alternateCollisionFlags = collision2->flag) & 0x10) &&
            (alternateContactFlags = twp->flag, (((alternateContactFlags & 4) == 0) != 0)) &&
            (!(collision2->hit_cwp->info[collision2->hit_num].attr & 0x2000) ||
             (alternateContactFlags & 0x800)) &&
            (alternateCollisionFlags & 4)) {
            alternateWallDirectionClass = player_stick_into_offer(twp, pwp);
            switch (alternateWallDirectionClass) { /* switch 8; irregular */
            case 4: /* switch 8 */
                StartPlayerPush(twp, mwp, pwp);
                return;
            case 0: /* switch 8 */
                if (twp->flag & 0x800) {
                    twp->mode = 0x16;
                    pwp->m.reqaction = 0x2C;
                    SE_Stop_Tone(-0xFFF1);
                    return;
                }
                break;
            default: /* switch 8 */
                if (twp->flag & 0x800) {
                    twp->mode = 0x20;
                    pwp->m.reqaction = 0x28;
                } else {
                    twp->mode = 1;
                    pwp->m.reqaction = 6;
                }
                SE_Stop_Tone(-0xFFF1);
                return;
            }
        } else {
            ReleasePlayerHeldTask(twp, mwp, pwp);
            twp->mode = 1;
            pwp->m.reqaction = 6;
            SE_Stop_Tone(-0xFFF1);
            return;
        }
        break;
    case 0x21: /* switch 1 */
        if (twp->flag & 0x800) {
            if (ApplySonicCarryModeRequest(twp, mwp, pwp, swp) != 0) {
                break;
            }
        } else if (ApplySonicModeRequest(twp, mwp, pwp, swp) != 0) {
            break;
        }
        if (twp->flag & 3) {
            characterNumber14 = (u8)pwp->character;
            if ((s8)characterNumber14 == 8) {
                SE_Call(0x2016, NULL, 0, 0);
            } else if ((s8)characterNumber14 == 0xC) {
                SE_Call(0x201A, NULL, 0, 0);
            } else {
                SE_Call(0x2003, NULL, 0, 0);
            }
            if ((player_stick_back(twp, pwp) != 0) && (pwp->spd.x > (0.0f))) {
                twp->mode = 0x1B;
                pwp->m.reqaction = 0x21;
                return;
            }
            if (TryPlayerStopMoving(twp, mwp, pwp) != 0) {
                twp->ang.x = mwp->ang_aim.x;
                twp->ang.z = mwp->ang_aim.z;
                if (twp->flag & 0x800) {
                    if (njScalor(&mwp->spd) < (2.5f)) {
                        pwp->m.reqaction = 0x23;
                        return;
                    }
                    pwp->m.reqaction = 0x30;
                    SetPlayerRumble((s32)(s8)(u8)pwp->player, 6, 0xF, 0);
                    return;
                }
                if (IsGroundMotionSlow(mwp)) {
                    player_stand_anim(twp, mwp, pwp);
                    return;
                }
                if (njScalor(&mwp->spd) < (2.5f)) {
                    pwp->m.reqaction = 0x10;
                    return;
                }
                pwp->m.reqaction = 0x11;
                SetPlayerRumble((s32)(s8)(u8)pwp->player, 6, 0xF, 0);
                return;
            }
            twp->ang.x = mwp->ang_aim.x;
            twp->ang.z = mwp->ang_aim.z;
            if (twp->flag & 0x800) {
                twp->mode = 0x19;
            } else {
                twp->mode = 1;
            }
            player_run_anim(twp, mwp, pwp);
            return;
        }
        if (TrySonicThrowHeldObject(twp, mwp, pwp) == 0) {
            requestedAction4 = (s16)pwp->m.reqaction;
            if ((requestedAction4 != 0x33) && (requestedAction4 != 0x34)) {
                twp->mode = 0xA;
                pwp->m.reqaction = 0xF;
                return;
            }
        }

        break;
    case 0x22: /* switch 1 */
        if ((ApplySonicCarryModeRequest(twp, mwp, pwp, swp) == 0) &&
            (TryPlayerFall(twp, mwp, pwp) == 0) && (TrySonicJump(twp, mwp, pwp, swp) == 0)) {
            if (player_touches_shakable(twp, mwp, pwp) == 0) {
                player_stand(twp, mwp, pwp);
                ReleasePlayerHeldTask(twp, mwp, pwp);
                return;
            }
            if (CheckPlayerHoldWait(twp, pwp) != 0) {
                twp->mode = 0x17;
                pwp->m.reqaction = 0x2C;
                return;
            }
        }
        break;
    case 0x23: /* switch 1 */
        if ((ApplySonicCarryModeRequest(twp, mwp, pwp, swp) == 0) &&
            (TryPlayerFall(twp, mwp, pwp) == 0) && (TrySonicJump(twp, mwp, pwp, swp) == 0)) {
            heldTask = pwp->htp;
            if ((heldTask == NULL) || ((u8)heldTask->twp->id != 0xA) || !(twp->flag & 0x800)) {
                player_stand(twp, mwp, pwp);
                ReleasePlayerHeldTask(twp, mwp, pwp);
                return;
            }
            if (CheckPlayerHoldWait(twp, pwp) != 0) {
                twp->mode = 0x15;
                pwp->m.reqaction = 0x23;
                return;
            }
        }
        break;
    case 0x2C: /* switch 1 */
        if (twp->flag & 0x800) {
            if (ApplySonicCarryModeRequest(twp, mwp, pwp, swp) != 0) {
                break;
            }
        } else if (ApplySonicModeRequest(twp, mwp, pwp, swp) != 0) {
            break;
        }
        if ((TrySonicLockOnThrow(playertp[(s8)(u8)pwp->player], twp, mwp, pwp) == 0) &&
            ((s16)pwp->m.reqaction != 0x49)) {
            player_stand(twp, mwp, pwp);
            return;
        }

        break;
    case 0x2B: /* switch 1 */
        if ((ApplySonicModeRequest(twp, mwp, pwp, swp) == 0) &&
            (TryPlayerFall(twp, mwp, pwp) == 0) && (TrySonicJump(twp, mwp, pwp, swp) == 0) &&
            (MovePlayerToChaoPetTarget(twp, mwp, pwp) == 0)) {
            player_stand(twp, mwp, pwp);
            return;
        }
        break;
    case 0x31: /* switch 1 */
        if (twp->flag & 0x800) {
            if (ApplySonicCarryModeRequest(twp, mwp, pwp, swp) != 0) {
                break;
            }
        } else if (ApplySonicModeRequest(twp, mwp, pwp, swp) != 0) {
            break;
        }
        if (TryPlayerFall(twp, mwp, pwp) == 0) {
            UpdateSonicGrabAction(twp, mwp, pwp);
            return;
        }

        break;
    case 0x27: /* switch 1 */
        if (ApplySonicModeRequest(twp, mwp, pwp, swp) == 0) {
            TryPlayerLedgeMove(twp, mwp, pwp);
            return;
        }
        break;
    case 0x28: /* switch 1 */
        if ((ApplySonicModeRequest(twp, mwp, pwp, swp) == 0) &&
            (TryPlayerLedgeMove(twp, mwp, pwp) == 0) && (pwp->m.flag & 2)) {
            MovePlayerOntoLedge(twp, mwp, pwp);
            twp->mode = 0;
            return;
        }
        break;
    case 0x4C: /* switch 1 */
        if (ApplySonicObjectModeRequest(twp, mwp, pwp) == 0) {
            if (TryPlayerFall(twp, mwp, pwp) != 0) {
                twp->mode = 0x4F;
                pwp->m.reqaction = 0x81;
                return;
            }
            playerNumber7 = pwp->player;
            if ((s8)(u8)playerJumpButtonPressed[playerNumber7] != 0) {
                twp->mode = 0x50;
                pwp->m.reqaction = 0x7F;
                pwp->spd.y = pwp->p.jmp_y_spd;
                forwardSpeed5 = pwp->spd.x;
                if (forwardSpeed5 < pwp->p.rush_speed) {
                    pwp->spd.x = forwardSpeed5 + pwp->p.jog_speed;
                }
                linkedTask = pwp->mlotp;
                if (linkedTask != NULL) {
                    linkedSlots = linkedTask->fwp;
                    if (linkedSlots != NULL) {
                        playerNumber3 = (u8)pwp->player;
                        linkedPlayerSlot = &linkedSlots[(s8)playerNumber3];
                        SetPlayerAcceleration((s32)(s8)playerNumber3, linkedPlayerSlot->pos_spd.x,
                                              linkedPlayerSlot->pos_spd.y,
                                              linkedPlayerSlot->pos_spd.z);
                    }
                    if ((u8)pwp->mlotp->twp->id == 0x18) {
                        twp->mode = 0x51;
                        linkedWork = pwp->mlotp->twp;
                        launchBasis.x = (0.0f);
                        launchBasis.y = (0.7f);
                        forwardSpeed7 = pwp->spd.x;
                        dashSpeed = pwp->p.dash_speed;
                        if (forwardSpeed7 < dashSpeed) {
                            launchBasis.z = (2.4f);
                        } else if (forwardSpeed7 < ((2.4f) + dashSpeed)) {
                            launchBasis.z = forwardSpeed7 - dashSpeed;
                        } else {
                            launchBasis.z = (0.0f);
                        }
                        njPushMatrix(&nj_unit_matrix);
                        njRotateZ(NULL, linkedWork->ang.z);
                        njRotateY(NULL, linkedWork->ang.y);
                        njRotateX(NULL, linkedWork->ang.x);
                        njCalcVector(NULL, &launchBasis, &launchDirection);
                        TransformLaunchAxis(&launchBasis, &launchRotation, 0);
                        launchYaw = (Angle)((10430.38043493439) *
                                            atan2f(launchRotation.x, launchRotation.z));
                        TransformLaunchAxis(&launchBasis, &launchRotation, 1);
                        launchPitch = (s32)((10430.38043493439) * asinf(launchRotation.z));
                        SetPlayerTransformAngles(
                            (s32)(s8)(u8)pwp->player, launchPitch, launchYaw,
                            -(s32)((10430.38043493439) * asinf(launchRotation.x)));
                        njPopMatrixEx();
                        SetPlayerAcceleration((s32)(s8)(u8)pwp->player, launchDirection.x,
                                              launchDirection.y, launchDirection.z);
                        forwardSpeed6 = pwp->spd.x;
                        if (forwardSpeed6 > (6.854f)) {
                            swp->actionStateBytes[3] = 0;
                            characterNumber21 = (u8)pwp->character;
                            if ((s8)characterNumber21 == 0) {
                                pwp->m.reqaction = 0x8E;
                                voice_play_priority_2(0x609);
                            } else if ((s8)characterNumber21 == 1) {
                                pwp->m.reqaction = 0x87;
                                voice_play_priority_2(0x608);
                            } else if ((s8)characterNumber21 == 8) {
                                pwp->m.reqaction = 0x8D;
                                voice_play_priority_2(0xA72);
                            } else if ((s8)characterNumber21 == 12) {
                                pwp->m.reqaction = 0x8A;
                            }
                        } else if (forwardSpeed6 > (5.06f)) {
                            swp->actionStateBytes[3] = 1;
                            characterNumber22 = (u8)pwp->character;
                            if ((s8)characterNumber22 == 0) {
                                pwp->m.reqaction = 0x8F;
                                voice_play_priority_2(0x607);
                            } else if ((s8)characterNumber22 == 1) {
                                pwp->m.reqaction = 0x86;
                                voice_play_priority_2(0x606);
                            } else if ((s8)characterNumber22 == 8) {
                                pwp->m.reqaction = 0x8C;
                                voice_play_priority_2(0xA72);
                            } else if ((s8)characterNumber22 == 12) {
                                pwp->m.reqaction = 0x89;
                            }
                        } else if (forwardSpeed6 > (3.22f)) {
                            swp->actionStateBytes[3] = 2;
                            characterNumber23 = (u8)pwp->character;
                            if ((s8)characterNumber23 == 0) {
                                pwp->m.reqaction = 0x90;
                                voice_play_priority_2(0x605);
                            } else if ((s8)characterNumber23 == 1) {
                                pwp->m.reqaction = 0x85;
                                voice_play_priority_2(0x604);
                            } else if ((s8)characterNumber23 == 8) {
                                pwp->m.reqaction = 0x8B;
                                voice_play_priority_2(0xA72);
                            } else if ((s8)characterNumber23 == 12) {
                                pwp->m.reqaction = 0x88;
                            }
                        } else {
                            twp->mode = 0x50;
                            pwp->m.reqaction = 0x7F;
                            swp->actionStateBytes[3] = 3;
                        }
                        if ((s8)GetSetObjectUserFlag(pwp->mlotp) != 0) {
                            swp->actionStateBytes[3] = -1;
                        }
                    }
                }
                twp->flag &= 0xFFFFFFFD;
                pwp->jumptimer = 0;
                return;
            }
            if ((s8)(u8)playerActionButtonHeld[playerNumber7] != 0) {
                twp->mode = 0x4E;
                player_read_stick(twp, pwp, &launchInputAngle, NULL);
                launchInputAngle = SubAngle(twp->ang.y, launchInputAngle);
                if (launchInputAngle > 0) {
                    pwp->m.reqaction = 0x7E;
                    return;
                }
                pwp->m.reqaction = 0x7D;
                return;
            }
            pwp->action_list[pwp->action_num++ & 7] = 0x4E;
            return;
        }
        break;
    case 0x4D: /* switch 1 */
        if (ApplySonicObjectModeRequest(twp, mwp, pwp) == 0) {
            if (TryPlayerFall(twp, mwp, pwp) != 0) {
                twp->mode = 0x4F;
                pwp->m.reqaction = 0x81;
                return;
            }
            playerNumber8 = pwp->player;
            if ((s8)(u8)playerJumpButtonReleased[playerNumber8] != 0) {
                twp->mode = 0x50;
                pwp->m.reqaction = 0x7F;
                pwp->spd.y = pwp->p.jmp_y_spd;
                forwardSpeed = pwp->spd.x;
                if (forwardSpeed < pwp->p.rush_speed) {
                    pwp->spd.x = forwardSpeed + pwp->p.jog_speed;
                }
                linkedTask2 = pwp->mlotp;
                if (linkedTask2 != NULL) {
                    linkedSlots2 = linkedTask2->fwp;
                    if (linkedSlots2 != NULL) {
                        playerNumber4 = (u8)pwp->player;
                        linkedPlayerSlot2 = &linkedSlots2[(s8)playerNumber4];
                        SetPlayerAcceleration((s32)(s8)playerNumber4, linkedPlayerSlot2->pos_spd.x,
                                              linkedPlayerSlot2->pos_spd.y,
                                              linkedPlayerSlot2->pos_spd.z);
                    }
                    if ((u8)pwp->mlotp->twp->id == 0x14) {
                        twp->mode = 0x51;
                        linkedWork2 = pwp->mlotp->twp;
                        railLaunchBasis.x = (0.0f);
                        railLaunchBasis.y = (1.7f);
                        railLaunchBasis.z = (3.0f);
                        njPushMatrix(&nj_unit_matrix);
                        njRotateZ(NULL, linkedWork2->ang.z);
                        njRotateY(NULL, linkedWork2->ang.y);
                        njRotateX(NULL, linkedWork2->ang.x);
                        njRotateY(NULL, 0x8000);
                        njCalcVector(NULL, &railLaunchBasis, &railLaunchDirection);
                        TransformLaunchAxis(&railLaunchBasis, &railLaunchRotation, 1);
                        railLaunchYaw = (s32)((10430.38043493439) *
                                              atan2f(railLaunchDirection.x, railLaunchDirection.z));
                        railLaunchPitch = (s32)((10430.38043493439) * asinf(railLaunchRotation.z));
                        SetPlayerTransformAngles(
                            (s32)(s8)(u8)pwp->player, railLaunchPitch, railLaunchYaw,
                            -(s32)((10430.38043493439) * asinf(railLaunchRotation.x)));
                        njPopMatrixEx();
                        SetPlayerAcceleration((s32)(s8)(u8)pwp->player, railLaunchDirection.x,
                                              railLaunchDirection.y, railLaunchDirection.z);
                        forwardSpeed2 = pwp->spd.x;
                        if (forwardSpeed2 > (6.854f)) {
                            swp->actionStateBytes[3] = 0;
                            characterNumber24 = (u8)pwp->character;
                            if ((s8)characterNumber24 == 0) {
                                pwp->m.reqaction = 0x8E;
                                voice_play_priority_2(0x609);
                            } else if ((s8)characterNumber24 == 1) {
                                pwp->m.reqaction = 0x87;
                                voice_play_priority_2(0x608);
                            } else if ((s8)characterNumber24 == 8) {
                                pwp->m.reqaction = 0x8D;
                                voice_play_priority_2(0xA72);
                            } else if ((s8)characterNumber24 == 12) {
                                pwp->m.reqaction = 0x8A;
                            }
                        } else if (forwardSpeed2 > (5.06f)) {
                            swp->actionStateBytes[3] = 1;
                            characterNumber25 = (u8)pwp->character;
                            if ((s8)characterNumber25 == 0) {
                                pwp->m.reqaction = 0x8F;
                                voice_play_priority_2(0x607);
                            } else if ((s8)characterNumber25 == 1) {
                                pwp->m.reqaction = 0x86;
                                voice_play_priority_2(0x606);
                            } else if ((s8)characterNumber25 == 8) {
                                pwp->m.reqaction = 0x8C;
                                voice_play_priority_2(0xA72);
                            } else if ((s8)characterNumber25 == 12) {
                                pwp->m.reqaction = 0x89;
                            }
                        } else if (forwardSpeed2 > (3.22f)) {
                            swp->actionStateBytes[3] = 2;
                            characterNumber26 = (u8)pwp->character;
                            if ((s8)characterNumber26 == 0) {
                                pwp->m.reqaction = 0x90;
                                voice_play_priority_2(0x605);
                            } else if ((s8)characterNumber26 == 1) {
                                pwp->m.reqaction = 0x85;
                                voice_play_priority_2(0x604);
                            } else if ((s8)characterNumber26 == 8) {
                                pwp->m.reqaction = 0x8B;
                                voice_play_priority_2(0xA72);
                            } else if ((s8)characterNumber26 == 12) {
                                pwp->m.reqaction = 0x88;
                            }
                        } else {
                            twp->mode = 0x50;
                            pwp->m.reqaction = 0x7F;
                            swp->actionStateBytes[3] = 3;
                        }
                        if ((s8)GetSetObjectUserFlag(pwp->mlotp) != 0) {
                            swp->actionStateBytes[3] = -1;
                        }
                    }
                }
                twp->flag &= 0xFFFFFFFD;
                pwp->jumptimer = 0;
                return;
            }
            if (((s8)(u8)playerJumpButtonHeld[playerNumber8] == 0) &&
                ((s8)(u8)playerActionButtonHeld[playerNumber8] == 0)) {
                twp->mode = 0x4C;
                return;
            }
            if (player_stick_back(twp, pwp) != 0) {
                forwardSpeed3 = pwp->spd.x;
                jogSpeed = pwp->p.jog_speed;
                if ((forwardSpeed3 >= jogSpeed) && (forwardSpeed3 >= jogSpeed)) {
                    twp->mode = 0x4E;
                    player_read_stick(twp, pwp, &railInputAngle, NULL);
                    railInputAngle = SubAngle(twp->ang.y, railInputAngle);
                    if (railInputAngle > 0) {
                        pwp->m.reqaction = 0x7E;
                        return;
                    }
                    pwp->m.reqaction = 0x7D;
                    return;
                }
            }
        }
        break;
    case 0x4E: /* switch 1 */
        if (ApplySonicObjectModeRequest(twp, mwp, pwp) == 0) {
            if (TryPlayerFall(twp, mwp, pwp) != 0) {
                twp->mode = 0x4F;
                pwp->m.reqaction = 0x81;
                return;
            }
            playerNumber9 = pwp->player;
            if ((s8)(u8)playerJumpButtonReleased[playerNumber9] != 0) {
                twp->mode = 0x50;
                pwp->spd.y = pwp->p.jmp_y_spd;
                forwardSpeed4 = pwp->spd.x;
                if (forwardSpeed4 < pwp->p.rush_speed) {
                    pwp->spd.x = forwardSpeed4 + pwp->p.jog_speed;
                }
                linkedTask3 = pwp->mlotp;
                if (linkedTask3 != NULL) {
                    linkedSlots3 = linkedTask3->fwp;
                    if (linkedSlots3 != NULL) {
                        playerNumber5 = (u8)pwp->player;
                        linkedPlayerSlot3 = &linkedSlots3[(s8)playerNumber5];
                        SetPlayerAcceleration((s32)(s8)playerNumber5, linkedPlayerSlot3->pos_spd.x,
                                              linkedPlayerSlot3->pos_spd.y,
                                              linkedPlayerSlot3->pos_spd.z);
                    }
                }
                pwp->m.reqaction = 0x7F;
                twp->flag &= 0xFFFFFFFD;
                pwp->jumptimer = 0;
                characterNumber15 = (u8)pwp->character;
                if ((s8)characterNumber15 == 8) {
                    SE_Call(0x2014, NULL, 0, 0);
                    return;
                }
                if ((s8)characterNumber15 == 0xC) {
                    SE_Call(0x2017, NULL, 0, 0);
                    return;
                }
                if ((s8)(u8)pwp->basechar == 0) {
                    SE_Call(0x2001, NULL, 0, 0);
                    return;
                }
                SE_Call(0x2000, NULL, 0, 0);
                return;
            }
            if ((s8)(u8)playerActionButtonHeld[playerNumber9] == 0) {
                twp->mode = 0x4C;
                pwp->m.reqaction = 0x79;
                pwp->m.nframe = (0.0f);
                return;
            }
        }
        break;
    case 0x4F: /* switch 1 */
        if ((ApplySonicObjectModeRequest(twp, mwp, pwp) == 0) && (twp->flag & 3)) {
            characterNumber16 = (u8)pwp->character;
            if ((s8)characterNumber16 == 8) {
                SE_Call(0x2016, NULL, 0, 0);
            } else if ((s8)characterNumber16 == 0xC) {
                SE_Call(0x201A, NULL, 0, 0);
            } else {
                SE_Call(0x2003, NULL, 0, 0);
            }
            twp->mode = 0x4C;
            pwp->m.reqaction = 0x79;
            pwp->m.nframe = (0.0f);
            EnsureTurnSpeed(pwp);
            twp->ang.x = mwp->ang_aim.x;
            twp->ang.z = mwp->ang_aim.z;
            stageNumber = GetStageNum();
            switch (stageNumber) {
            case 0x34:
            case 0xD:
                SE_CallAtPoint(0, NULL, 0, 0, &twp->pos);
                break;
            }
            SetPlayerRumble((s32)(s8)(u8)pwp->player, 6, 0xF, 0);
            return;
        }
        break;
    case 0x50: /* switch 1 */
        if (ApplySonicObjectModeRequest(twp, mwp, pwp) == 0) {
            if (twp->flag & 3) {
                twp->mode = 0x4C;
                pwp->m.reqaction = 0x79;
                pwp->m.nframe = (0.0f);
                EnsureTurnSpeed(pwp);
                twp->ang.x = mwp->ang_aim.x;
                twp->ang.z = mwp->ang_aim.z;
                stageNumber2 = GetStageNum();
                switch (stageNumber2) {
                case 0x34:
                case 0xD:
                    SE_CallAtPoint(0, NULL, 0, -0xA, &twp->pos);
                    break;
                }
                SetPlayerRumble((s32)(s8)(u8)pwp->player, 6, 0xF, 0);
                return;
            }
            if ((pwp->spd.y <= (0.0f)) && ((s16)pwp->m.action == 0x7F)) {
                pwp->m.reqaction = 0x80;
                return;
            }
        }
        break;
    case 0x51: /* switch 1 */
        if ((ApplySonicObjectModeRequest(twp, mwp, pwp) == 0) && (twp->flag & 3)) {
            twp->mode = 0x4C;
            pwp->m.reqaction = 0x79;
            pwp->m.nframe = (0.0f);
            EnsureTurnSpeed(pwp);
            twp->ang.x = mwp->ang_aim.x;
            twp->ang.z = mwp->ang_aim.z;
            characterFlag3 = (u8)swp->actionStateBytes[3];
            if ((s8)characterFlag3 == 0) {
                CreateTechniqueScoreDisplay(0x3E8);
            } else if ((s8)characterFlag3 == 1) {
                CreateTechniqueScoreDisplay(0x1F4);
            } else if ((s8)characterFlag3 == 2) {
                CreateTechniqueScoreDisplay(0xC8);
            }
            stageNumber3 = GetStageNum();
            switch (stageNumber3) {
            case 0x34:
            case 0xD:
                SE_CallAtPoint(0, NULL, 0, 0, &twp->pos);
                break;
            }
            SetPlayerRumble((s32)(s8)(u8)pwp->player, 6, 0xF, 0);
            return;
        }
        break;
    case 0x52: /* switch 1 */
        if (ApplySonicObjectModeRequest(twp, mwp, pwp) == 0) {
            requestedAction6 = (s16)pwp->m.reqaction;
            if ((requestedAction6 != 0x83) && (requestedAction6 != 0x84)) {
                twp->mode = 0x4C;
                pwp->m.reqaction = 0x79;
                pwp->m.nframe = (0.0f);
                return;
            }
        }
        break;
    case 0x36: /* switch 1 */
        if ((s32)(u8)twp->smode == 0xF) {
            player_stand(twp, mwp, pwp);
            twp->flag &= ~0x2500;
            return;
        }
        break;
    case 0x3A: /* switch 1 */
        if (pds_peripheral_table[(s8)(u8)pwp->player].press & 4) {
            twp->mode = 1;
            pwp->m.reqaction = 6;
            twp->flag &= ~0x2500;
        }
        break;
    }
}

// TODO: Recover shared literal-pool ownership and switch-table alignment.

const f32 sonic_the_hedgehog_float_one_eighth = ASSET_sonic_the_hedgehog_float_one_eighth;
/** Runs shared speed-character movement for the current action and updates collision and effects for the frame. */
void SonicTheHedgehog(task *tp)
{
    NJS_VECTOR *activeNormal;
    const NJS_VECTOR *normalInput;
    f32 inputStroke;
    NJS_VECTOR footEffectVelocity;
    NJS_VECTOR previousWallNormal;
    NJS_VECTOR particleVelocity;
    NJS_POINT3 particlePosition;
    NJS_VECTOR particleOffset;
    NJS_VECTOR character0Displacement;
    NJS_VECTOR character1Displacement;
    NJS_VECTOR collisionCenter;
    NJS_VECTOR finalCollisionCenter;
    CCL_INFO *initialCollisionInfo;
    CCL_INFO *updatedCollisionInfo;
    CCL_INFO *collisionInfo;
    CCL_INFO *collisionInfo2;
    taskwk *attachedTaskWork;
    reformwk *headReform;
    reformwk *alternateHeadReform;
    reformwk *headEffect;
    reformwk *alternateHeadEffect;
    NJS_CNK_OBJECT *characterModel;
    colliwk *collision;
    colliwk *hitCollision;
    colliwk *collision2;
    colliwk *hitCollision2;
    colliwk *collision3;
    f32 animationPhase;
    f32 flameIntensity;
    f32 alternateFlameIntensity;
    f32 collisionCenterY;
    f32 ceilingHeight;
    f32 forwardSpeed;
    f32 character0EffectMagnitude;
    f32 character0EffectMagnitudeLimit;
    f32 character1EffectMagnitude;
    f32 character1EffectMagnitudeLimit;
    f32 wallNormalThreshold;
    f32 absoluteSpeed;
    f32 alternateAbsoluteSpeed;
    f32 character0EffectSpeed;
    f32 character1EffectSpeed;
    f32 speedMagnitude;
    f32 randomPhase;
    playerwk *p;
    sonicwk *extra;
    s16 currentAction;
    s16 currentAction2;
    s32 stageNumber;
    s32 stageNumber2;
    s32 stageNumber3;
    s16 characterCounter;
    s16 lastAction;
    s32 flameParticleCount;
    s32 alternateFlameParticleCount;
    s32 collisionResult;
    s32 particleCount;
    s32 effectEnabled;
    s32 damageLowBits;
    s32 damageHighBits;
    s8 flameOpacity;
    s8 alternateFlameOpacity;
    task *heldTask;
    task *heldTask2;
    taskwk *twp;
    motionwk *mwp;
    u8 mode2;
    u8 mode3;
    u8 characterNumber;
    u8 characterNumber2;
    u8 characterNumber3;
    u8 characterNumber4;
    u8 characterNumber5;
    u8 mode4;
    u8 mode;

    extra = (sonicwk *)tp->awp;
    p = &extra->pw;
    twp = tp->twp;
    mwp = tp->mwp;
    if ((s8)(u8)p->player != 0) {
        switch (GetStageNum()) {
        case 0x28:
            activeNormal = &activeLandGravityVector;
            normalInput = &playerOneGravityVector;
            sonicSavedLandNormal = *activeNormal;
            *activeNormal = *normalInput;
            sonicSavedGravityPitch = activeGravityPitch;
            activeGravityPitch = gravityPitchAngleZ;
            sonicSavedGravityRoll = activeGravityYaw;
            activeGravityYaw = gravityRollAngleXY;
            break;
        }
    }
    UpdatePlayerContactActions(tp, twp, mwp, p);
    if (!((s8)(u8)sa2GameState.timeStopMask & (1 << (s8)(u8)p->player))) {
        CheckSonicAction(twp, mwp, p, extra);
        extra->equipmentFlashPhase = (Angle)((u32)extra->equipmentFlashPhase + 0x400u);
        extra->equipmentPulsePhase = (Angle)((u32)extra->equipmentPulsePhase + 0x2000u);
    }
    collision = twp->cwp;
    if (collision != NULL) {
        collisionInfo = collision->info;
        collisionInfo->attr &= 0xFFFFBFFF;
        if (p->item & 0x8000) {
            damageLowBits = 3;
            damageHighBits = 3;
            if ((s32)twp->mode == 0x45) {
                collisionInfo->attr |= 0x4000;
            }
        } else if (p->equipment & 0x8000) {
            damageLowBits = 3;
            damageHighBits = 3;
        } else {
            mode = twp->mode;
            if ((s8)mode == 0x3C) {
                damageLowBits = 2;
                damageHighBits = 3;
            } else if ((s8)mode == 0x3B) {
                damageLowBits = 1;
                damageHighBits = 3;
            } else if ((s8)mode == 0x45) {
                damageLowBits = 2;
                damageHighBits = 1;
                collisionInfo->attr |= 0x4000;
            } else if ((s8)mode == 0x57) {
                damageLowBits = 1;
                damageHighBits = 2;
            } else {
                if (twp->flag & 0x400) {
                    damageLowBits = 1;
                    damageHighBits = 1;
                    if (((u8)(mode - 0x3D) <= 2U) || ((u8)(mode - 0x42) <= 2U) ||
                        ((s16)extra->SpindashCounter >= 2)) {
                        collisionInfo->attr |= 0x4000;
                    }
                } else {
                    damageLowBits = 0;
                    damageHighBits = 0;
                }
            }
        }
        collisionInfo->damage = ((u8)collisionInfo->damage & 0xFFFFFFFC & ~3) | (damageLowBits & 3);
        collisionInfo->damage =
            ((u8)collisionInfo->damage & 0xFFFFFFF3 & ~0xC) | ((damageHighBits << 2) & 0xC);
        mode2 = twp->mode;
        if ((s8)mode2 == 0x3F) {
            collisionInfo[1].attr = (s32)(collisionInfo[1].attr & 0xFFFFFFEF);
        } else if ((s8)mode2 == 0x44) {
            collisionInfo[1].attr = (s32)(collisionInfo[1].attr & 0xFFFFFFEF);
        } else {
            collisionInfo[1].attr = (s32)(collisionInfo[1].attr | 0x10);
        }
    }
    mode4 = twp->mode;
    if (((s32)mode4 == 0x3D) || ((u8)(mode4 - 0x3E) <= 1U) || ((u8)(mode4 - 0x42) <= 2U) ||
        ((s16)extra->SpindashCounter >= 2)) {
        p->p.height = 0.4f * player_parameter_table[0].height;
        p->p.rad = 0.4f * player_parameter_table[0].rad;
        p->p.pos_error = 0.4f * player_parameter_table[0].pos_error;
        p->p.center_height = 0.4f * player_parameter_table[0].center_height;
        collisionInfo2 = twp->cwp->info;
        collisionInfo2->attr &= 0xFFFFBFFF;
    } else {
        p->p.height = player_parameter_table[0].height;
        p->p.rad = player_parameter_table[0].rad;
        p->p.pos_error = player_parameter_table[0].pos_error;
        p->p.center_height = player_parameter_table[0].center_height;
    }
    if (!((s8)(u8)sa2GameState.timeStopMask & (1 << (s8)(u8)p->player)) &&
        ((s32)(u8)p->character == 0xC)) {
        characterCounter = *(const s16 *)&extra->counter36C;
        if (characterCounter > 0) {
            if (characterCounter > 8) {
                extra->counter36C = 8;
            }
            CreateChargeJet(p, extra);
            extra->counter36C = (s16)extra->counter36C - 1;
            if ((s16)extra->counter36C <= 0) {
                extra->counter36C = 0;
            }
        }
    }
    // Refresh collision centers, held objects and shadow state during time stop.
    if ((s8)(u8)sa2GameState.timeStopMask & (1 << (s8)(u8)p->player)) {
        initialCollisionInfo = twp->cwp->info;
        collisionCenter.z = 0.0f;
        collisionCenter.x = 0.0f;
        collisionCenter.y = p->p.center_height;
        if ((s32)twp->mode == 0x48) {
            collisionCenter.y *= (-1.0f);
        }
        PlayerVectorToWorld(twp, &collisionCenter);
        initialCollisionInfo->center = collisionCenter;
        initialCollisionInfo->center.x += twp->pos.x;
        initialCollisionInfo->center.y += twp->pos.y;
        initialCollisionInfo->center.z += twp->pos.z;
        initialCollisionInfo[1].center = initialCollisionInfo->center;
        heldTask2 = p->htp;
        if (heldTask2 != NULL) {
            attachedTaskWork = heldTask2->twp;
            if (!(GetPlayerInteractionFlags(twp, p) & 0x200) &&
                ((hitCollision2 = twp->cwp->hit_cwp, ((hitCollision2 == NULL) != 0)) ||
                 (attachedTaskWork != hitCollision2->mytask->twp))) {
                ReleasePlayerHeldTask(twp, mwp, p);
                if ((task *)p->htp == NULL) {
                    if (twp->flag & 3) {
                        player_stand(twp, mwp, p);
                    } else {
                        twp->mode = 0xA;
                        p->m.reqaction = 0xF;
                    }
                }
            }
        }
        UpdatePlayerShadow(twp, p);
        currentAction = p->m.action;
        if ((currentAction != 0x36) && (currentAction != 0x55)) {
            CCL_Entry(tp);
            CCL_SetRange(tp, p->p.height + njScalor(&p->spd));
        } else {
            twp->cwp->hit_num = -1;
            twp->cwp->hit_cwp = NULL;
            collision3 = twp->cwp;
            collision3->flag &= 0xFFFFFFE0;
        }
        player_finish_step(twp, mwp, p);
        return;
    }
    if (twp->flag & 0x100) {
        extra->flag += 1;
    }
    mode3 = twp->mode;
    switch ((s8)mode3) { /* switch 2 */
    case 0x0: /* switch 2 */
        player_turn_to_stick(twp, mwp, p);
        player_accel_ground(twp, mwp, p);
        player_apply_accel(twp, mwp, p);
        PlayerCollide(twp, mwp, p);
        player_take_speed(twp, mwp, p);
        player_stand_anim(twp, mwp, p);
        break;
    case 0x1: /* switch 2 */
        njScalor(&mwp->spd);
        lastAction = *(const s16 *)&p->m.lastaction;
        if (((lastAction == 0x1B) && ((s16)p->m.action != 0x1B)) ||
            ((lastAction == 0xAF) && ((s16)p->m.action != 0xAF))) {
            p->spd.x += p->p.jog_speed;
        }
        player_accel_ground(twp, mwp, p);
        player_apply_accel(twp, mwp, p);
        if (PlayerCollide(twp, mwp, p) == 2) {
            if (GetStageNum() != 0x1F) {
                characterNumber = (u8)p->character;
                if ((s8)characterNumber == 0) {
                    SE_CallAtPoint(0x300C, 0, 0, 0x7F, &twp->pos);
                } else if ((s8)characterNumber == 1) {
                    SE_CallAtPoint(0x301E, 0, 0, 0x7F, &twp->pos);
                }
            }
            SetPlayerRumble((s32)(s8)(u8)p->player, 3, 7, 0);
            twp->mode = 0x10;
            p->m.reqaction = 0x18;
            CreatePlayerBurstStars((s32)(s8)(u8)p->player);
            ReboundHorizontally(p);
        } else {
            player_take_speed(twp, mwp, p);
            player_run_anim(twp, mwp, p);
            if (p->spd.x > p->p.rush_speed) {
                CreatePlayerLineEffect((s32)(s8)(u8)p->player, (s32)(3.0f * (njRandom())),
                                       &p->user0_pos, &mwp->spd);
            }
        }
        if ((s32)(u8)p->character == 0xC) {
            inputStroke = 0.0f;
            player_read_stick(twp, p, NULL, &inputStroke);
            if ((njScalor(&p->spd) >= p->p.run_speed) && (inputStroke > 0.1f)) {
                if (inputStroke > 0.9f) {
                    effectEnabled = 1;
                } else {
                    effectEnabled = 0;
                }
                CreateRunningJet(p, effectEnabled);
            }
            extra->counter36C = (s16)extra->counter36C + 5;
            SE_CallTimed(0x2019, twp, 1, 0, 5);
        }
        break;
    case 0x2: /* switch 2 */
        player_accel_on_path(twp, mwp, p);
        player_apply_path_speed(twp, mwp, p);
        player_move_on_path_tilted(twp, mwp, p);
        player_run_anim(twp, mwp, p);
        break;
    case 0x3D: /* switch 2 */
    case 0x3E: /* switch 2 */
    case 0x3F: /* switch 2 */
    case 0x42: /* switch 2 */
    case 0x43: /* switch 2 */
    case 0x44: /* switch 2 */
        player_turn_to_landed_target(twp, mwp, p);
        player_accel_gravity(twp, mwp, p);
        player_apply_accel(twp, mwp, p);
        PlayerCollide(twp, mwp, p);
        player_take_speed(twp, mwp, p);
        if (p->equipment & 0x40008) {
            CreateSomersaultParticle((s32)(s8)(u8)p->player);
        }
        break;
    case 0x40: /* switch 2 */
        player_accel_brake(twp, mwp, p);
        player_apply_accel(twp, mwp, p);
        PlayerCollide(twp, mwp, p);
        player_take_speed(twp, mwp, p);
        break;
    case 0x41: /* switch 2 */
        player_accel_brake(twp, mwp, p);
        player_apply_accel(twp, mwp, p);
        PlayerCollide(twp, mwp, p);
        player_take_speed(twp, mwp, p);
        break;
    case 0x3: /* switch 2 */
        player_turn_to_stick(twp, mwp, p);
        player_accel_brake(twp, mwp, p);
        player_apply_accel(twp, mwp, p);
        PlayerCollide(twp, mwp, p);
        player_take_speed(twp, mwp, p);
        CreateSpinChargeSpark((s32)(s8)(u8)p->player);
        break;
    case 0x4: /* switch 2 */
        player_turn_to_stick(twp, mwp, p);
        player_accel_roll(twp, mwp, p);
        player_apply_accel(twp, mwp, p);
        PlayerCollide(twp, mwp, p);
        player_take_speed(twp, mwp, p);
        if (p->spd.x >= p->p.run_speed) {
            CreateSpinDashModelTrail((s32)(s8)(u8)p->player);
            extra->actionStateBytes[0] |= 1;
            CreateSpinReleaseSpark((s32)(s8)(u8)p->player);
        }
        break;
    case 0x3B: /* switch 2 */
        UpdateSonicLightDash(twp, mwp, p, extra);
        collisionResult = PlayerCollide(twp, mwp, p);
        // A hard impact interrupts the Light Dash with a stagger.
        if (collisionResult == 2) {
            if (GetStageNum() != 0x1F) {
                characterNumber2 = (u8)p->character;
                if ((s8)characterNumber2 == 0) {
                    SE_CallAtPoint(0x300C, 0, 0, 0x7F, &twp->pos);
                } else if ((s8)characterNumber2 == 1) {
                    SE_CallAtPoint(0x301E, 0, 0, 0x7F, &twp->pos);
                }
            }
            SetPlayerRumble((s32)(s8)(u8)p->player, 3, 7, 0);
            twp->mode = 0x10;
            p->m.reqaction = 0x18;
            twp->flag &= 0xFFFFFBFF;
            extra->counter362 = 0;
            SE_Stop_Tone(0x2012);
            CreatePlayerBurstStars((s32)(s8)(u8)p->player);
        } else if (collisionResult != 0) {
            SetPlayerRumble((s32)(s8)(u8)p->player, 6, 0xF, 0);
            twp->mode = 0xA;
            p->m.reqaction = 0xF;
            twp->flag &= 0xFFFFFBFF;
            extra->counter362 = 0;
            SE_Stop_Tone(0x2012);
            if (njScalor(&mwp->spd) > lightDashExitSpeed) {
                njUnitVector(&mwp->spd);
                mwp->spd.x *= lightDashExitSpeed;
                mwp->spd.y *= lightDashExitSpeed;
                mwp->spd.z *= lightDashExitSpeed;
            } else {
                ClearPlayerVelocities(mwp, NULL);
            }
            player_take_speed(twp, mwp, p);
            if (njScalor(&p->spd) > lightDashExitSpeed) {
                njUnitVector(&p->spd);
                p->spd.x *= lightDashExitSpeed;
                p->spd.y *= lightDashExitSpeed;
                p->spd.z *= lightDashExitSpeed;
            } else {
                ClearPlayerVelocities(NULL, p);
            }
        } else {
            player_take_speed(twp, mwp, p);
        }
        if (!(sa2GameState.stageFrameCount & 1) && ((s8)(u8)p->basechar == 0) &&
            ((characterModel = playerObjectCatalog[0x1E].obj) != NULL)) {
            njPushMatrix(&nj_unit_matrix);
            njTranslateEx(&twp->pos);
            njRotateZ(NULL, twp->ang.z);
            njRotateX(NULL, twp->ang.x);
            njRotateY(NULL, 0x8000 - twp->ang.y);
            CreatePlayerMotionAfterimageIfSingle(characterModel, NULL, extra->tlist, 0.0f, NULL,
                                                 (s32)(s8)(u8)p->player);
            njPopMatrixEx();
        }
        break;
    case 0x3C: /* switch 2 */
        player_turn_upright(twp, mwp, p);
        if (UpdateSonicLightSpeedAttack(twp, mwp, p, extra) == 0) {
            twp->mode = 0xA;
            p->m.reqaction = 0xF;
            twp->flag &= ~0x500;
        }
        PlayerCollide(twp, mwp, p);
        player_take_speed(twp, mwp, p);
        CreateSpinDashModelTrail((s32)(s8)(u8)p->player);
        extra->actionStateBytes[0] |= 1;
        break;
    case 0x5: /* switch 2 */
        player_accel_roll(twp, mwp, p);
        player_apply_path_speed(twp, mwp, p);
        player_move_on_path(twp, mwp, p);
        CreateSpinReleaseSpark((s32)(s8)(u8)p->player);
        break;
    case 0x47: /* switch 2 */
        UpdateSonicRailGrinding(twp, mwp, p, extra);
        player_apply_path_speed(twp, mwp, p);
        player_move_on_path(twp, mwp, p);
        if (fabsf(p->spd.x) >= 3.68f) {
            footEffectVelocity.x = 0.9f * mwp->spd.x;
            footEffectVelocity.y = 0.9f * mwp->spd.y;
            footEffectVelocity.z = 0.9f * mwp->spd.z;
            CreatePowderEffects((s32)(s8)(u8)p->player, (s32)(3.0f * (njRandom())),
                                &p->rightfoot_pos, &footEffectVelocity);
            CreatePowderEffects((s32)(s8)(u8)p->player, (s32)(3.0f * (njRandom())),
                                &p->leftfoot_pos, &footEffectVelocity);
            CreatePlayerFootWaveEffects((s32)(s8)(u8)p->player);
        }
        break;
    case 0x48: /* switch 2 */
        UpdateSonicHandrailSlide(twp, mwp, p, extra);
        player_apply_path_speed(twp, mwp, p);
        player_move_toward_path(twp, mwp, p);
        break;
    case 0x49: /* switch 2 */
        player_turn_upright(twp, mwp, p);
        player_accel_air(twp, mwp, p);
        player_apply_accel(twp, mwp, p);
        PlayerCollide(twp, mwp, p);
        player_take_speed(twp, mwp, p);
        break;
    case 0x4B: /* switch 2 */
        player_turn_upright(twp, mwp, p);
        player_accel_gravity(twp, mwp, p);
        player_apply_accel(twp, mwp, p);
        PlayerCollide(twp, mwp, p);
        player_take_speed(twp, mwp, p);
        if (GetStageNum() == 0xD) {
            SE_CallV2_Timer(0xE, twp, 1, 0x7F, 2, &twp->pos);
        } else if (GetStageNum() == 0xE) {
            SE_CallV2_Timer(5, twp, 1, 0x7F, 2, &twp->pos);
        }
        break;
    case 0x6: /* switch 2 */
        player_turn_upright(twp, mwp, p);
        if (ApplyPlayerLandingAssist(twp, mwp, p) == 0) {
            player_accel_air(twp, mwp, p);
        }
        player_apply_accel(twp, mwp, p);
        PlayerCollide(twp, mwp, p);
        player_take_speed(twp, mwp, p);
        CreateJumpAfterimage((s32)(s8)(u8)p->player);
        break;
    case 0x45: /* switch 2 */
        player_turn_upright(twp, mwp, p);
        player_accel_air(twp, mwp, p);
        player_apply_accel(twp, mwp, p);
        PlayerCollide(twp, mwp, p);
        player_take_speed(twp, mwp, p);
        CreateBounceAfterimage((s32)(s8)(u8)p->player);
        break;
    case 0x46: /* switch 2 */
        player_turn_upright(twp, mwp, p);
        player_accel_air(twp, mwp, p);
        player_apply_accel(twp, mwp, p);
        PlayerCollide(twp, mwp, p);
        player_take_speed(twp, mwp, p);
        break;
    case 0x7: /* switch 2 */
        player_accel_air(twp, mwp, p);
        player_apply_accel(twp, mwp, p);
        PlayerCollide(twp, mwp, p);
        player_take_speed(twp, mwp, p);
        break;
    case 0x8: /* switch 2 */
        if (p->spd.y >= p->p.nocon_speed) {
            CalcPlayerPassiveAcceleration(twp, mwp, p);
        } else {
            player_accel_air(twp, mwp, p);
        }
        player_apply_accel(twp, mwp, p);
        PlayerCollide(twp, mwp, p);
        player_take_speed(twp, mwp, p);
        break;
    case 0x9: /* switch 2 */
        player_accel_gravity(twp, mwp, p);
        player_apply_accel(twp, mwp, p);
        PlayerCollide(twp, mwp, p);
        player_take_speed(twp, mwp, p);
        break;
    case 0xA: /* switch 2 */
        player_turn_upright(twp, mwp, p);
        if ((s16)p->m.reqaction == 0x4A) {
            player_accel_gravity(twp, mwp, p);
        } else if (ApplyPlayerLandingAssist(twp, mwp, p) == 0) {
            player_accel_air(twp, mwp, p);
        }
        player_apply_accel(twp, mwp, p);
        PlayerCollide(twp, mwp, p);
        player_take_speed(twp, mwp, p);
        break;
    case 0xC: /* switch 2 */
        player_accel_brake(twp, mwp, p);
        player_apply_accel(twp, mwp, p);
        PlayerCollide(twp, mwp, p);
        player_take_speed(twp, mwp, p);
        break;
    case 0xD: /* switch 2 */
        player_turn_upright(twp, mwp, p);
        UpdateSonicHomingAttack(twp, mwp, p, extra);
        previousWallNormal = p->wall_normal;
        PlayerCollide(twp, mwp, p);
        if ((njScalor(&p->wall_normal) > 0.01f) && (njScalor(&previousWallNormal) > 0.01f)) {
            wallNormalThreshold = njCos(0x3C00);
            if (njInnerProduct(&previousWallNormal, &p->wall_normal) < wallNormalThreshold) {
                p->spd = mwp->spd;
                PlayerVectorToLocal(twp, &p->spd);
                p->spd.x = 0.0f;
                p->spd.z = 0.0f;
                if (twp->flag & 3) {
                    p->spd.y = 0.0f;
                }
                mwp->spd = p->spd;
                PlayerVectorToWorld(twp, &mwp->spd);
            }
        }
        player_take_speed(twp, mwp, p);
        CreateSpinDashModelTrail((s32)(s8)(u8)p->player);
        extra->actionStateBytes[0] |= 1;
        CreateSpinReleaseSpark((s32)(s8)(u8)p->player);
        break;
    case 0xE: /* switch 2 */
        if ((s16)p->m.reqaction == 0x13) {
            player_accel_brake(twp, mwp, p);
        } else {
            player_accel_push(twp, mwp, p);
            if (GetPlayerInteractionFlags(twp, p) & 0x400) {
                PlayerMotionSoundHook();
            }
            if (((s16)p->m.lastaction == 0x13) && (GetStageNum() != 0x1F)) {
                characterNumber3 = (u8)p->character;
                if ((s8)characterNumber3 == 0) {
                    SE_CallAtPoint(0x3006, 0, 0, 0x7F, &twp->pos);
                } else if ((s8)characterNumber3 == 1) {
                    SE_CallAtPoint(0x3018, 0, 0, 0x7F, &twp->pos);
                }
            }
        }
        ApplyHeldObjectMovement(twp, mwp, p);
        PlayerCollide(twp, mwp, p);
        player_take_speed(twp, mwp, p);
        break;
    case 0xF: /* switch 2 */
        if (twp->flag & 3) {
            player_turn_upright(twp, mwp, p);
        }
        player_accel_brake(twp, mwp, p);
        player_apply_accel(twp, mwp, p);
        PlayerCollide(twp, mwp, p);
        player_take_speed(twp, mwp, p);
        break;
    case 0x10: /* switch 2 */
        player_accel_brake(twp, mwp, p);
        player_apply_accel(twp, mwp, p);
        PlayerCollide(twp, mwp, p);
        player_take_speed(twp, mwp, p);
        break;
    case 0x11: /* switch 2 */
        player_turn_along_slope(twp, mwp, p);
        CalcPlayerPassiveAcceleration(twp, mwp, p);
        player_apply_accel(twp, mwp, p);
        PlayerCollide(twp, mwp, p);
        player_take_speed(twp, mwp, p);
        break;
    case 0x4A: /* switch 2 */
        CalcPlayerPassiveAcceleration(twp, mwp, p);
        player_apply_accel(twp, mwp, p);
        PlayerCollide(twp, mwp, p);
        player_take_speed(twp, mwp, p);
        break;
    case 0x13: /* switch 2 */
        CalcPlayerPassiveAcceleration(twp, mwp, p);
        player_apply_accel(twp, mwp, p);
        PlayerCollide(twp, mwp, p);
        player_take_speed(twp, mwp, p);
        break;
    case 0x29: /* switch 2 */
        CalcPlayerPassiveAcceleration(twp, mwp, p);
        player_apply_accel(twp, mwp, p);
        PlayerCollide(twp, mwp, p);
        player_take_speed(twp, mwp, p);
        break;
    case 0x14: /* switch 2 */
        CalcPlayerPassiveAcceleration(twp, mwp, p);
        player_apply_accel(twp, mwp, p);
        PlayerCollide(twp, mwp, p);
        player_take_speed(twp, mwp, p);
        break;
    case 0x15: /* switch 2 */
        player_turn_to_stick(twp, mwp, p);
        player_accel_ground(twp, mwp, p);
        player_apply_accel(twp, mwp, p);
        PlayerCollide(twp, mwp, p);
        player_take_speed(twp, mwp, p);
        player_hold_stand_anim(twp, mwp, p);
        break;
    case 0x16: /* switch 2 */
        player_approach_touched(twp, mwp, p);
        player_accel_push(twp, mwp, p);
        ApplyHeldObjectMovement(twp, mwp, p);
        PlayerCollide(twp, mwp, p);
        player_take_speed(twp, mwp, p);
        break;
    case 0x17: /* switch 2 */
        player_approach_touched(twp, mwp, p);
        player_accel_push(twp, mwp, p);
        ApplyHeldObjectMovement(twp, mwp, p);
        PlayerCollide(twp, mwp, p);
        player_take_speed(twp, mwp, p);
        break;
    case 0x1A: /* switch 2 */
        player_turn_to_target(twp, mwp, p);
        CalcPlayerPassiveAcceleration(twp, mwp, p);
        player_apply_accel(twp, mwp, p);
        PlayerCollide(twp, mwp, p);
        player_take_speed(twp, mwp, p);
        break;
    case 0x19: /* switch 2 */
        if (((s16)p->m.lastaction == 0x22) && ((s16)p->m.action != 0x22)) {
            p->spd.x += p->p.jog_speed;
        }
        player_accel_ground(twp, mwp, p);
        player_apply_accel(twp, mwp, p);
        PlayerCollide(twp, mwp, p);
        player_take_speed(twp, mwp, p);
        player_run_anim(twp, mwp, p);
        break;
    case 0x1B: /* switch 2 */
        player_accel_brake(twp, mwp, p);
        player_apply_accel(twp, mwp, p);
        PlayerCollide(twp, mwp, p);
        player_take_speed(twp, mwp, p);
        break;
    case 0x1C: /* switch 2 */
        player_turn_upright(twp, mwp, p);
        if (ApplyPlayerLandingAssist(twp, mwp, p) == 0) {
            player_accel_air(twp, mwp, p);
        }
        player_apply_accel(twp, mwp, p);
        PlayerCollide(twp, mwp, p);
        player_take_speed(twp, mwp, p);
        break;
    case 0x1D: /* switch 2 */
        player_turn_upright(twp, mwp, p);
        if (ApplyPlayerLandingAssist(twp, mwp, p) == 0) {
            player_accel_air(twp, mwp, p);
        }
        player_apply_accel(twp, mwp, p);
        PlayerCollide(twp, mwp, p);
        player_take_speed(twp, mwp, p);
        break;
    case 0x1E: /* switch 2 */
        player_accel_air(twp, mwp, p);
        player_apply_accel(twp, mwp, p);
        PlayerCollide(twp, mwp, p);
        player_take_speed(twp, mwp, p);
        break;
    case 0x1F: /* switch 2 */
        if (p->spd.y >= p->p.nocon_speed) {
            CalcPlayerPassiveAcceleration(twp, mwp, p);
        } else {
            player_accel_air(twp, mwp, p);
        }
        player_apply_accel(twp, mwp, p);
        PlayerCollide(twp, mwp, p);
        player_take_speed(twp, mwp, p);
        break;
    case 0x20: /* switch 2 */
        player_accel_push(twp, mwp, p);
        UpdatePlayerHeldObject(twp, mwp, p);
        PlayerCollide(twp, mwp, p);
        player_take_speed(twp, mwp, p);
        if (GetPlayerInteractionFlags(twp, p) & 0x400) {
            PlayerMotionSoundHook();
        }
        break;
    case 0x21: /* switch 2 */
        player_turn_upright(twp, mwp, p);
        player_turn_to_target(twp, mwp, p);
        CalcPlayerPassiveAcceleration(twp, mwp, p);
        player_apply_accel(twp, mwp, p);
        PlayerCollide(twp, mwp, p);
        player_take_speed(twp, mwp, p);
        break;
    case 0x22: /* switch 2 */
        player_shake_touched(twp, mwp, p);
        break;
    case 0x23: /* switch 2 */
        animationPhase = 0.01f * p->m.nframe;
        p->htp->mwp->acc.z = animationPhase;
        p->htp->mwp->acc.y = animationPhase;
        p->htp->mwp->acc.x = animationPhase;
        CalcPlayerPassiveAcceleration(twp, mwp, p);
        player_apply_accel(twp, mwp, p);
        PlayerCollide(twp, mwp, p);
        player_take_speed(twp, mwp, p);
        break;
    case 0x2B: /* switch 2 */
        CalcPlayerPassiveAcceleration(twp, mwp, p);
        player_apply_accel(twp, mwp, p);
        PlayerCollide(twp, mwp, p);
        player_take_speed(twp, mwp, p);
        break;
    case 0x2C: /* switch 2 */
        player_turn_to_touch(twp, mwp, p);
        CalcPlayerPassiveAcceleration(twp, mwp, p);
        player_apply_accel(twp, mwp, p);
        PlayerCollide(twp, mwp, p);
        player_take_speed(twp, mwp, p);
        break;
    case 0x31: /* switch 2 */
        CalcPlayerPassiveAcceleration(twp, mwp, p);
        player_apply_accel(twp, mwp, p);
        PlayerCollide(twp, mwp, p);
        player_take_speed(twp, mwp, p);
        break;
    case 0x2A: /* switch 2 */
        player_accel_brake(twp, mwp, p);
        player_apply_accel(twp, mwp, p);
        PlayerCollide(twp, mwp, p);
        player_take_speed(twp, mwp, p);
        break;
    case 0x26: /* switch 2 */
        player_accel_brake(twp, mwp, p);
        player_apply_accel(twp, mwp, p);
        PlayerCollide(twp, mwp, p);
        player_take_speed(twp, mwp, p);
        break;
    case 0x34: /* switch 2 */
        player_turn_upright(twp, mwp, p);
        if ((s16)p->nocontimer > 0) {
            player_accel_gravity(twp, mwp, p);
        } else {
            player_accel_path(twp, mwp, p);
        }
        player_apply_path_accel(twp, mwp, p);
        PlayerCollide(twp, mwp, p);
        player_take_speed(twp, mwp, p);
        break;
    case 0x57: /* switch 2 */
        player_turn_upright(twp, mwp, p);
        player_accel_gravity(twp, mwp, p);
        player_apply_accel(twp, mwp, p);
        PlayerCollide(twp, mwp, p);
        player_take_speed(twp, mwp, p);
        break;
    case 0x4C: /* switch 2 */
        player_accel_board(twp, mwp, p, 7.82f);
        player_apply_accel(twp, mwp, p);
        if (PlayerCollide(twp, mwp, p) == 2) {
            if (GetStageNum() != 0x1F) {
                characterNumber4 = (u8)p->character;
                if ((s8)characterNumber4 == 0) {
                    SE_CallAtPoint(0x300C, 0, 0, 0x7F, &twp->pos);
                } else if ((s8)characterNumber4 == 1) {
                    SE_CallAtPoint(0x301E, 0, 0, 0x7F, &twp->pos);
                }
            }
            SetPlayerRumble((s32)(s8)(u8)p->player, 3, 7, 0);
            twp->mode = 0x52;
            if (VectorAngle(&mwp->spd, &p->wall_normal, &p->cstsp->tnorm) > 0x8000) {
                p->m.reqaction = 0x84;
            } else {
                p->m.reqaction = 0x83;
            }
            CreatePlayerBurstStars((s32)(s8)(u8)p->player);
        } else {
            player_take_speed(twp, mwp, p);
            UpdateSonicBoardTurn(twp, mwp, p);
            stageNumber = GetStageNum();
            switch (stageNumber) { /* switch 3; irregular */
            case 0xD: /* switch 3 */
            case 0x34: /* switch 3 */
                absoluteSpeed = fabsf(p->spd.x);
                if (absoluteSpeed > 0.2f) {
                    flameIntensity = 0.0625f * (80.0f * absoluteSpeed);
                    flameOpacity = (s8)flameIntensity;
                    if ((s8)flameIntensity > 0x50) {
                        flameOpacity = 0x50;
                    }
                    SE_CallV2_Timer(8, twp, 1, flameOpacity + 0x28, 2, &twp->pos);
                    absoluteSpeed = __fabsf(p->spd.x);
                    flameParticleCount = (s32)(0.0625f * ((4096.0f) * absoluteSpeed));
                    if (flameParticleCount > 0xC50) {
                        flameParticleCount = 0xC50;
                    }
                    SE_SetVoicePitch(twp, 8, (short)((short)flameParticleCount - 0x1000));
                }
                break;
            case 0xA: /* switch 3 */
                alternateAbsoluteSpeed = fabsf(p->spd.x);
                if (alternateAbsoluteSpeed > 0.2f) {
                    alternateFlameIntensity = 0.0625f * (80.0f * alternateAbsoluteSpeed);
                    alternateFlameOpacity = (s8)alternateFlameIntensity;
                    if ((s8)alternateFlameIntensity > 0x50) {
                        alternateFlameOpacity = 0x50;
                    }
                    SE_CallV2_Timer(6, twp, 1, alternateFlameOpacity + 0x28, 2, &twp->pos);
                    alternateAbsoluteSpeed = __fabsf(p->spd.x);
                    alternateFlameParticleCount =
                        (s32)(0.0625f * ((4096.0f) * alternateAbsoluteSpeed));
                    if (alternateFlameParticleCount > 0xC50) {
                        alternateFlameParticleCount = 0xC50;
                    }
                    SE_SetVoicePitch(twp, 6, (short)((short)alternateFlameParticleCount - 0x1000));
                }
                break;
            }
        }
        break;
    case 0x4D: /* switch 2 */
        player_accel_board(twp, mwp, p, 13.8f);
        player_apply_accel(twp, mwp, p);
        if (PlayerCollide(twp, mwp, p) == 2) {
            if (GetStageNum() != 0x1F) {
                characterNumber5 = (u8)p->character;
                if ((s8)characterNumber5 == 0) {
                    SE_CallAtPoint(0x300C, 0, 0, 0x7F, &twp->pos);
                } else if ((s8)characterNumber5 == 1) {
                    SE_CallAtPoint(0x301E, 0, 0, 0x7F, &twp->pos);
                }
            }
            SetPlayerRumble((s32)(s8)(u8)p->player, 3, 7, 0);
            twp->mode = 0x52;
            if (VectorAngle(&mwp->spd, &p->wall_normal, &p->cstsp->tnorm) > 0x8000) {
                p->m.reqaction = 0x84;
            } else {
                p->m.reqaction = 0x83;
            }
            CreatePlayerBurstStars((s32)(s8)(u8)p->player);
        } else {
            player_take_speed(twp, mwp, p);
            UpdateSonicBoardTurn(twp, mwp, p);
        }
        break;
    case 0x4E: /* switch 2 */
        speedMagnitude = njScalor(&p->spd);
        player_accel_board_brake(twp, mwp, p);
        player_apply_accel(twp, mwp, p);
        PlayerCollide(twp, mwp, p);
        player_take_speed(twp, mwp, p);
        if (!(p->attr & 0x203E) &&
            ((njScalor(&p->spd) > 2.0f) ||
             ((njScalor(&p->spd) > 0.2f) && !(sa2GameState.stageFrameCount & 3)))) {
            if (GetStageNum() == 0x34) {
                particleVelocity.x = (0.8f * mwp->spd.x) - (0.34f * activeLandGravityVector.x);
                particleVelocity.y = (0.8f * mwp->spd.y) - (0.34f * activeLandGravityVector.y);
                particleVelocity.z = (0.8f * mwp->spd.z) - (0.34f * activeLandGravityVector.z);
            } else {
                particleVelocity.x = (0.7f * mwp->spd.x) - (0.4f * activeLandGravityVector.x);
                particleVelocity.y = (0.7f * mwp->spd.y) - (0.4f * activeLandGravityVector.y);
                particleVelocity.z = (0.7f * mwp->spd.z) - (0.4f * activeLandGravityVector.z);
            }
            njPushUnitMatrix();
            njRotateZ(NULL, twp->ang.z);
            njRotateX(NULL, twp->ang.x);
            njRotateY(NULL, -twp->ang.y);
            if ((s8)sa2GameState.TWO_PLAYER == 0) {
                particleCount = (s32)((14.0f) * speedMagnitude);
            } else {
                particleCount = (s32)((8.0f) * speedMagnitude);
            }
            {
                while (particleCount > 0) {
                    particleOffset.x = 0.0f;
                    particleOffset.y = 0.0f;
                    particleOffset.z = 6.0f * njRandom();
                    njCalcVector(NULL, &particleOffset, &particlePosition);
                    njAddVector(&particlePosition, &twp->pos);
                    CreatePowderEffects((s32)(s8)(u8)p->player, 1, &particlePosition,
                                        &particleVelocity);
                    particleCount -= 1;
                }
            }
            njPopMatrixEx();
            stageNumber2 = GetStageNum();
            switch (stageNumber2) {
            case 0xD:
            case 0x34:
                PlaySonicMovementSound(twp, p);
                break;
            default:
                break;
            }
        }
        break;
    case 0x4F: /* switch 2 */
        player_turn_upright(twp, mwp, p);
        player_accel_board_air(twp, mwp, p);
        player_apply_accel(twp, mwp, p);
        PlayerCollide(twp, mwp, p);
        player_take_speed(twp, mwp, p);
        break;
    case 0x50: /* switch 2 */
        player_turn_upright(twp, mwp, p);
        player_accel_board_air(twp, mwp, p);
        player_apply_accel(twp, mwp, p);
        PlayerCollide(twp, mwp, p);
        player_take_speed(twp, mwp, p);
        break;
    case 0x51: /* switch 2 */
        player_turn_upright(twp, mwp, p);
        player_accel_board_trick(twp, mwp, p);
        player_apply_accel(twp, mwp, p);
        if (PlayerCollide(twp, mwp, p) != 0) {
            p->m.reqaction = 0x81;
        }
        player_take_speed(twp, mwp, p);
        stageNumber3 = GetStageNum();
        switch (stageNumber3) {
        case 0xD:
        case 0x34:
            SE_CallV2_Timer(0xE, twp, 1, 0x7F, 2, &twp->pos);
            break;
        default:
            break;
        }
        break;
    case 0x52: /* switch 2 */
        player_accel_board_brake(twp, mwp, p);
        player_apply_accel(twp, mwp, p);
        PlayerCollide(twp, mwp, p);
        player_take_speed(twp, mwp, p);
        break;
    case 0x35: /* switch 2 */
        player_accel_brake(twp, mwp, p);
        player_apply_accel(twp, mwp, p);
        PlayerCollide(twp, mwp, p);
        player_take_speed(twp, mwp, p);
        break;
    case 0x37: /* switch 2 */
        if ((p->m.flag & 1) &&
            (ceilingHeight = p->shadow.y_top, collisionCenterY = twp->cwp->info->center.y,
             (ceilingHeight > collisionCenterY)) &&
            (p->shadow.Attr_top & 2)) {
            p->spd.y = ceilingHeight - collisionCenterY;
            if (p->spd.y > 0.4f) {
                p->spd.y = 0.4f;
            }
        } else {
            p->spd.y = 0.0f;
        }
        player_turn_upright(twp, mwp, p);
        player_accel_brake(twp, mwp, p);
        player_apply_accel(twp, mwp, p);
        PlayerCollide(twp, mwp, p);
        player_take_speed(twp, mwp, p);
        break;
    case 0x38: /* switch 2 */
        player_turn_upright(twp, mwp, p);
        if ((s16)p->m.action == 0xC7) {
            player_turn_to_stick_at_speed(twp, mwp, p);
        } else {
            player_accel_air_weightless(twp, mwp, p);
        }
        forwardSpeed = p->spd.x;
        if (forwardSpeed > 0.5f) {
            p->spd.x = 0.5f;
        } else if (forwardSpeed < -0.5f) {
            p->spd.x = -0.5f;
        }
        player_apply_accel(twp, mwp, p);
        PlayerCollide(twp, mwp, p);
        player_take_speed(twp, mwp, p);
        p->rspd = p->spd.x;
        break;
    case 0x39: /* switch 2 */
        if ((s16)p->m.action == 0xCA) {
            player_accel_path(twp, mwp, p);
            player_apply_path_accel(twp, mwp, p);
        } else {
            if (twp->flag & 3) {
                p->m.reqaction = 0x3B;
            }
            player_turn_upright(twp, mwp, p);
            player_accel_brake(twp, mwp, p);
            player_apply_accel(twp, mwp, p);
        }
        PlayerCollide(twp, mwp, p);
        player_take_speed(twp, mwp, p);
        break;
    case 0x3A: /* switch 2 */
        MoveSonicWithDebugInput(twp, mwp, p, p);
        break;
    }
    player_anim_step(&p->m);
    updatedCollisionInfo = twp->cwp->info;
    finalCollisionCenter.z = 0.0f;
    finalCollisionCenter.x = 0.0f;
    finalCollisionCenter.y = p->p.center_height;
    if ((s32)twp->mode == 0x48) {
        finalCollisionCenter.y *= (-1.0f);
    }
    PlayerVectorToWorld(twp, &finalCollisionCenter);
    updatedCollisionInfo->center = finalCollisionCenter;
    updatedCollisionInfo->center.x += twp->pos.x;
    updatedCollisionInfo->center.y += twp->pos.y;
    updatedCollisionInfo->center.z += twp->pos.z;
    updatedCollisionInfo[1].center = updatedCollisionInfo->center;
    if ((reformwk *)extra->rw_head != NULL) {
        randomPhase = njRandom();
        if ((s8)(u8)p->character == 0) {
            character0Displacement = p->user0_pos;
            njSubVector(&character0Displacement, &extra->previousPosition);
            character0EffectSpeed = 0.25f * njScalor(&character0Displacement);
            extra->previousPosition = p->user0_pos;
            character0EffectMagnitude = __fabsf(character0EffectSpeed);
            headReform = extra->rw_head;
            if (character0EffectMagnitude > fabsf(headReform->inten)) {
                headReform->inten = character0EffectSpeed;
            }
            character0EffectMagnitudeLimit = __fabsf(character0EffectSpeed);
            if (character0EffectMagnitudeLimit >= 0.8f) {
                headEffect = extra->rw_head;
                headEffect->phase =
                    (s32)((f32)headEffect->phase + ((8192.0f * randomPhase) + 8192.0f));
            } else if (character0EffectMagnitudeLimit > 0.4f) {
                extra->rw_head->phase = 0x4000;
            }
            UpdateReformVertices(extra->rw_head);
        }
        if ((s32)(u8)p->character == 1) {
            character1Displacement = p->user0_pos;
            njSubVector(&character1Displacement, &extra->previousPosition);
            character1EffectSpeed = 0.2f * njScalor(&character1Displacement);
            extra->previousPosition = p->user0_pos;
            character1EffectMagnitude = __fabsf(character1EffectSpeed);
            alternateHeadReform = extra->rw_head;
            if (character1EffectMagnitude > fabsf(alternateHeadReform->inten)) {
                alternateHeadReform->inten = character1EffectSpeed;
            }
            character1EffectMagnitudeLimit = __fabsf(character1EffectSpeed);
            if (character1EffectMagnitudeLimit >= 0.64f) {
                alternateHeadEffect = extra->rw_head;
                alternateHeadEffect->phase = (s32)((f32)alternateHeadEffect->phase +
                                                   (((4096.0f) * randomPhase) + (6144.0f)));
            } else if (character1EffectMagnitudeLimit > 0.4f) {
                extra->rw_head->phase = 0x4000;
            }
            UpdateReformVertices(extra->rw_head);
        }
    }
    if (CheckPlayerForcedStop((s32)(s8)(u8)p->player) != 0) {
        twp->mode = 0x3A;
        twp->flag &= ~0x3500;
    }
    heldTask = p->htp;
    if (heldTask != NULL) {
        attachedTaskWork = heldTask->twp;
        if (!(GetPlayerInteractionFlags(twp, p) & 0x200) &&
            ((hitCollision = twp->cwp->hit_cwp, ((hitCollision == NULL) != 0)) ||
             (attachedTaskWork != hitCollision->mytask->twp))) {
            ReleasePlayerHeldTask(twp, mwp, p);
            if ((task *)p->htp == NULL) {
                if (twp->flag & 3) {
                    player_stand(twp, mwp, p);
                } else {
                    twp->mode = 0xA;
                    p->m.reqaction = 0xF;
                }
            }
        }
    }
    extra->actionStateBytes[0] = (u8)(s8)((s8)extra->actionStateBytes[0] * 2);
    UpdatePlayerShadow(twp, p);
    currentAction2 = p->m.action;
    if ((currentAction2 != 0x36) && (currentAction2 != 0x55) && ((s32)twp->mode != 0x36)) {
        CCL_Entry(tp);
        CCL_SetRange(tp, p->p.height + njScalor(&p->spd));
    } else {
        twp->cwp->hit_num = -1;
        twp->cwp->hit_cwp = NULL;
        collision2 = twp->cwp;
        collision2->flag &= 0xFFFFFFE0;
    }
    player_finish_step(twp, mwp, p);
    if ((s8)(u8)p->player != 0) {
        switch (GetStageNum()) {
        case 0x28:
            normalInput = &sonicSavedLandNormal;
            activeLandGravityVector = *normalInput;
            activeGravityPitch = sonicSavedGravityPitch;
            activeGravityYaw = sonicSavedGravityRoll;
            break;
        }
    }
}

// TODO: match resource-base selection, remaining load order, and frame allocation.

/* Metal Sonic constructor. */
void LoadMetalSonic(s32 number)
{
    const char *playerName = sonicResourceNames.sonicTask;
    taskwk *work;
    NJS_CNK_OBJECT **objects = speedCharacterBodyObjects;
    task *tp;
    sonicwk *player;
    tp = CreateElementalTask(7, LEV_1, SonicTheHedgehog, playerName);
    if (!tp) {
        return;
    }
    player = syCalloc(1, sizeof(*player));
    if (!player) {
        DestroyTask(tp);
        return;
    }
    tp->awp = (anywk *)player;
    work = tp->twp;
    player->pw.player = (s8)number;
    player->pw.basechar = PLNO_SHADOW;
    player->pw.character = PLNO_METAL_SONIC;
    work->smode = 0;
    work->mode = 0;
    player->pw.waittimer = 0;
    InitPlayerTaskWork(number, tp);
    player->pw.m.plactptr = metalSonicActions;
    player->pw.m.reqaction = 0;
    CCL_Init(tp, sonicCollisionInfo, 2, 0);
    work->cwp->info->a = player->pw.p.rad;
    player->tlist = CreateTextureListFromArchive(sonicResourceNames.metalTextures);
    LoadIndexedStageTextureList(player->pw.character);
    player->freeobj = LoadPlayerObjectArchive(sonicResourceNames.metalModels);
    player->freemtn = LoadPlayerMotionArchive(sonicResourceNames.metalMotions);
    player_anim_step(&player->pw.m);
    objects[9] = playerObjectCatalog[421].obj;
    objects[10] = playerObjectCatalog[422].obj;
    objects[11] = playerObjectCatalog[423].obj;
    CreatePlayerLookController(number, (objects + 9));
    CreatePlayerActionPrompt(player->pw.player);
    tp->dest = SonicTheHedgehog_Destroy;
    tp->disp = SonicTheHedgehog_Display;
    tp->disp_dely = SonicTheHedgehog_DisplayDelayed;
    tp->disp_shad = SonicTheHedgehog_DisplayShadow;
    LoadMetalSonicEffectTextures();
    if (sa2GameState.demoMode) {
        player->pw.equipment = 0x10000;
        return;
    }
    if (sa2GameState.TWO_PLAYER) {
        player->pw.equipment = 0;
        CreateDistanceDisplay();
    } else {
        if (GetStageNum() == 19 && number == 1) {
            player->pw.equipment = 0;
            return;
        }
        if (GetStageNum() == 42 && number == 1) {
            player->pw.equipment = 0;
        }
    }
}

/* Shadow constructor; +0x55 selects the two-player alternate character. */
void CreateShadowPlayer(s32 number)
{
    NJS_CNK_OBJECT **objects = speedCharacterBodyObjects;
    sonicwk *player;
    taskwk *work;
    task *tp;
    u8 costume;

    if ((sa2GameState.TWO_PLAYER != 0) &&
        ((s8)sa2GameState.stageTransitionBytes[4 + number] != 0)) {
        LoadMetalSonic(number);
        return;
    }
    tp = CreateElementalTask(7U, LEV_1, SonicTheHedgehog, sonicResourceNames.sonicTask);
    if (tp == 0)
        return;
    player = syCalloc(1, sizeof(*player));
    if (player == 0) {
        DestroyTask(tp);
        return;
    }
    tp->awp = (anywk *)player;
    work = tp->twp;
    player->pw.player = number;
    player->pw.basechar = PLNO_SHADOW;
    player->pw.character = PLNO_SHADOW;
    work->smode = 0;
    work->mode = 0;
    player->pw.waittimer = 0;
    InitPlayerTaskWork(number, tp);
    player->pw.m.plactptr = shadowActions;
    player->pw.m.reqaction = 0;
    CCL_Init(tp, sonicCollisionInfo, 2, 0U);
    work->cwp->info->a = player->pw.p.rad;
    if ((sa2GameState.TWO_PLAYER == 0) ||
        (costume = sa2GameState.stageTransitionBytes[2 + number], ((s8)costume == 0))) {
        player->tlist = CreateTextureListFromArchive(sonicResourceNames.teriosTextures);
        player->freeobj = LoadPlayerObjectArchive(sonicResourceNames.teriosModels);
    } else if ((s8)costume == 1) {
        player->tlist = CreateTextureListFromArchive(sonicResourceNames.shadowCostumeTextures);
        player->freeobj = LoadPlayerObjectArchive(sonicResourceNames.shadowCostumeModels);
        player->pw.costume = 1;
    }
    LoadIndexedStageTextureList(player->pw.basechar);
    player->freemtn = LoadPlayerMotionArchive(sonicResourceNames.teriosMotions);
    player_anim_step(&player->pw.m);
    objects[3] = playerObjectCatalog[68].obj;
    objects[4] = playerObjectCatalog[69].obj;
    objects[5] = playerObjectCatalog[70].obj;
    CreatePlayerLookController(number, &objects[3]);
    player->rw_head = CreateReformWork(playerObjectCatalog[86].obj->child);
    player->rw_head->mode = 0x13;
    player->rw_head->inten = (f32)0.4f;
    player->rw_head->freq = 0;
    player->rw_head->speed = 0x400;
    player->rw_head->altobj1 = 0;
    player->previousPosition = work->pos;
    CreatePlayerActionPrompt(player->pw.player);
    CreateObjectMizuiki(player->pw.player);
    tp->dest = SonicTheHedgehog_Destroy;
    tp->disp = SonicTheHedgehog_Display;
    tp->disp_shad = SonicTheHedgehog_DisplayShadow;
    tp->disp_dely = ShadowTheHedgehog_DisplayDelayed;
    LoadShadowEffectTextures();
    if (sa2GameState.demoMode != 0) {
        player->pw.equipment = 0x10000;
        return;
    }
    if (sa2GameState.TWO_PLAYER != 0) {
        player->pw.equipment = 0x10000;
        CreateDistanceDisplay();
    } else {
        if ((GetStageNum() == 0x13) && (number == 1)) {
            player->pw.equipment = 0;
            return;
        }
        if ((GetStageNum() == 0x2A) && (number == 1)) {
            player->pw.equipment = 0;
        }
    }
}
/* Amy constructor. */
const char sonic_control_amytex_text[] = {ASSET_sonic_control_amytex_text};

void LoadAmy(s32 number)
{
    const char *playerName = sonicResourceNames.sonicTask;
    taskwk *work;
    NJS_CNK_OBJECT **objects = speedCharacterBodyObjects;
    task *tp;
    sonicwk *player;
    tp = CreateElementalTask(7, LEV_1, SonicTheHedgehog, playerName);
    if (!tp) {
        return;
    }
    player = syCalloc(1, sizeof(*player));
    if (!player) {
        DestroyTask(tp);
        return;
    }
    tp->awp = (anywk *)player;
    work = tp->twp;
    player->pw.player = (s8)number;
    player->pw.basechar = PLNO_SONIC;
    player->pw.character = PLNO_AMY;
    work->smode = 0;
    work->mode = 0;
    player->pw.waittimer = 0;
    InitPlayerTaskWork(number, tp);
    player->pw.m.plactptr = amyActions;
    player->pw.m.reqaction = 0;
    CCL_Init(tp, sonicCollisionInfo, 2, 0);
    work->cwp->info->a = player->pw.p.rad;
    player->tlist = CreateTextureListFromArchive(sonic_control_amytex_text);
    player->freeobj = LoadPlayerObjectArchive(sonicResourceNames.amyModels);
    LoadIndexedStageTextureList(player->pw.character);
    player->freemtn = LoadPlayerMotionArchive(sonicResourceNames.amyMotions);
    player_anim_step(&player->pw.m);
    objects[6] = playerObjectCatalog[398].obj;
    objects[7] = playerObjectCatalog[399].obj;
    objects[8] = playerObjectCatalog[400].obj;
    CreatePlayerLookController(number, (objects + 6));
    player->rw_head = CreateReformWork(playerObjectCatalog[414].obj->child);
    player->rw_head->mode = 18;
    player->rw_head->inten = 0.4f;
    player->rw_head->freq = 0;
    player->rw_head->speed = 0x400;
    player->rw_head->altobj1 = 0;
    player->previousPosition = work->pos;
    CreatePlayerActionPrompt(player->pw.player);
    CreateObjectMizuiki(player->pw.player);
    tp->dest = SonicTheHedgehog_Destroy;
    tp->disp = SonicTheHedgehog_Display;
    tp->disp_dely = SonicTheHedgehog_DisplayDelayed;
    tp->disp_shad = SonicTheHedgehog_DisplayShadow;
    LoadAmyEffectTextures();
    if (sa2GameState.demoMode) {
        player->pw.equipment = 1;
        return;
    }
    if (sa2GameState.TWO_PLAYER) {
        player->pw.equipment = 0;
        CreateDistanceDisplay();
    } else {
        if (GetStageNum() == 19 && number == 1) {
            player->pw.equipment = 0;
            return;
        }
        if (GetStageNum() == 42 && number == 1) {
            player->pw.equipment = 0;
        }
    }
}

/* Sonic constructor; +0x55 selects the two-player alternate character. */
void CreateSonicPlayer(s32 number)
{
    sonicwk *player;
    taskwk *work;
    task *tp;
    u8 costume;

    if ((sa2GameState.TWO_PLAYER != 0) &&
        ((s8)sa2GameState.stageTransitionBytes[4 + number] != 0)) {
        LoadAmy(number);
        return;
    }
    tp = CreateElementalTask(7U, LEV_1, SonicTheHedgehog, sonicResourceNames.sonicTask);
    if (tp == 0)
        return;
    player = syCalloc(1, sizeof(*player));
    if (player == 0) {
        DestroyTask(tp);
        return;
    }
    tp->awp = (anywk *)player;
    work = tp->twp;
    player->pw.player = number;
    player->pw.basechar = PLNO_SONIC;
    player->pw.character = PLNO_SONIC;
    work->smode = 0;
    work->mode = 0;
    player->pw.waittimer = 0;
    InitPlayerTaskWork(number, tp);
    player->pw.m.plactptr = sonicActions;
    player->pw.m.reqaction = 0;
    CCL_Init(tp, sonicCollisionInfo, 2, 0U);
    work->cwp->info->a = player->pw.p.rad;
    if ((sa2GameState.TWO_PLAYER == 0) ||
        (costume = sa2GameState.stageTransitionBytes[2 + number], ((s8)costume == 0))) {
        player->tlist = CreateTextureListFromArchive(sonicResourceNames.sonicTextures);
        player->freeobj = LoadPlayerObjectArchive(sonicResourceNames.sonicModels);
    } else if ((s8)costume == 1) {
        player->tlist = CreateTextureListFromArchive(sonicResourceNames.sonicCostumeTextures);
        player->freeobj = LoadPlayerObjectArchive(sonicResourceNames.sonicCostumeModels);
        player->pw.costume = 1;
    }
    LoadIndexedStageTextureList(player->pw.basechar);
    player->freemtn = LoadPlayerMotionArchive(sonicResourceNames.sonicMotions);
    player_anim_step(&player->pw.m);
    speedCharacterBodyObjects[0] = playerObjectCatalog[3].obj;
    speedCharacterBodyObjects[1] = playerObjectCatalog[4].obj;
    speedCharacterBodyObjects[2] = playerObjectCatalog[5].obj;
    CreatePlayerLookController(number, speedCharacterBodyObjects);
    player->rw_head = CreateReformWork(playerObjectCatalog[21].obj->child);
    player->rw_head->mode = 0x12;
    player->rw_head->inten = (f32)0.4f;
    player->rw_head->freq = 0;
    player->rw_head->speed = 0x400;
    player->rw_head->altobj1 = 0;
    player->previousPosition = work->pos;
    CreatePlayerActionPrompt(player->pw.player);
    CreateObjectMizuiki(player->pw.player);
    tp->dest = SonicTheHedgehog_Destroy;
    tp->disp = SonicTheHedgehog_Display;
    tp->disp_dely = SonicTheHedgehog_DisplayDelayed;
    tp->disp_shad = SonicTheHedgehog_DisplayShadow;
    LoadSonicEffectTextures();
    if (sa2GameState.demoMode != 0) {
        player->pw.equipment = 1;
        return;
    }
    if (sa2GameState.TWO_PLAYER != 0) {
        player->pw.equipment = 1;
        CreateDistanceDisplay();
    } else {
        if ((GetStageNum() == 0x13) && (number == 1)) {
            player->pw.equipment = 0;
            return;
        }
        if ((GetStageNum() == 0x2A) && (number == 1)) {
            player->pw.equipment = 0;
        }
    }
}
