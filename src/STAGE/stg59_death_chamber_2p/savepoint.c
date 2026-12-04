


#include "src/STAGE/stg59_death_chamber_2p/assets/savepoint_stage_resources.inc"


#include "assets/stg06D/savepoint.inc"
#include "assets/stg13D/savepoint.inc"

#include <savepoint_local.h>

u32 SavepointTimeNumberColor = ASSET_SavepointTimeNumberColor;

// TODO: The delayed display forms the countdown address in a different order.

void ObjectSavePoint(SavepointTask *tp)
{
    taskwk *twp = tp->twp;

    if (CheckRangeOut(tp) != 0) {
        return;
    }
    SavepointCurrentWork = (SavepointWork *)tp->awp->work.ptr[0];
    switch (twp->mode) {
    case 0:
        if (sa2GameState.byte23 == 3) {
            DeadOut(tp);
            return;
        }
        twp->mode = 1;
        tp->awp->work.ptr[0] = allocSavePoint();
        SavepointCurrentWork = (SavepointWork *)tp->awp->work.ptr[0];
        tp->dest = savepointExit;
        tp->disp = savepointDisplay;
        tp->disp_dely = savepointDisplay_dely;
        SavepointCurrentWork->left = CreateChildTask(2, dummyFunc, tp);
        SavepointCurrentWork->right = CreateChildTask(2, dummyFunc, tp);
        CCL_Init(tp, SAVEPOINT_COLLISION_INFO, 1, 4);
        initCollidata(twp);
        SavepointCurrentWork->angleX = 0x4000;
        SavepointCurrentWork->angleY = -0x4000;
        if ((u32)GetStagePlayerCharacter(0) <= 1U && sa2GameState.byte1E != 0) {
            twp->btimer = (u8)twp->ang.y;
        } else {
            twp->btimer = 0;
        }
        if (tp->ocp) {
            SetNoRevive(tp);
            if (CheckFlag0x40(tp)) {
                SavepointCurrentWork->angleX = 0;
                twp->mode = 3;
            }
        }
        break;
    case 1:
        SavepointUpdateCollision(tp, twp);
        break;
    case 2:
        SavepointUpdateCollision(tp, twp);
        SavepointUpdateSpin(tp, twp);
        SavepointResetModelFrame(tp, twp);
        SavepointUpdateTimeDisplayCountdown(tp, twp);
        break;
    case 3:
        SavepointCurrentWork->frame = 1.0f;
        SavepointUpdateCollision(tp, twp);
        SavepointUpdateTimeDisplayCountdown(tp, twp);
        break;
    case 4:
        break;
    case 5:
    default:
        DeadOut(tp);
        break;
    }
}

void SavepointDrawTime(s32 firstNumber, s32 secondNumber, const NJS_POINT3 *position)
{
    SavepointNumberDraw draw;

    draw.flags = 0x49;
    draw.format = 0;
    draw.unused02 = 0;
    draw.maximum = 99;
    draw.number = firstNumber;
    draw.position.x = position->x;
    draw.position.y = position->y;
    draw.position.z = 0.0f;
    draw.scale = SavepointTimeNumberScale;
    draw.color = SavepointTimeNumberColor;
    if (sa2GameState.byte1E != 0) {
        SaveRenderViewport();
        ResetRenderViewport();
    }
    njDisableFog();
    gjSetFog();
    DrawStageNumber(&draw);
    draw.position.x += SavepointTimeSeparatorXStep;
    draw.maximum = 0;
    draw.number = 0;
    draw.flags = 0x21;
    DrawStageNumber(&draw);
    draw.position.x += SavepointTimeSecondNumberXStep;
    draw.flags = 0x49;
    draw.maximum = 60;
    draw.number = secondNumber;
    DrawStageNumber(&draw);
    njEnableFog();
    gjSetFog();
    if (sa2GameState.byte1E != 0) {
        RestoreRenderViewport();
    }
}

void savepointExit(SavepointTask *tp)
{
    if (tp->awp->work.ptr[0]) {
        syFree(tp->awp->work.ptr[0]);
        tp->awp->work.ptr[0] = NULL;
    }
}

void savepointDisplay_dely(SavepointTask *tp)
{
    taskwk *twp = tp->twp;
    SavepointWork *record;
    s32 index;
    s32 count;
    u8 *cursorBytes;
    s32 *countdown;
    NJS_POINT3 position;
    if (sa2GameState.byte1E != 0)
        return;
    if (playertwp[1])
        return;
    record = SavepointCurrentWork;
    if (!record)
        return;
    if (twp->mode != 2 && twp->mode != 3)
        return;
    index = CurrentCameraNumber;
    cursorBytes = (u8 *)record + index * sizeof(*countdown);
    countdown = (s32 *)(cursorBytes += offsetof(SavepointWork, countdown));
    if (*countdown <= 0)
        return;
    count = activeCameraViewCount;
    if (count <= 0)
        return;
    position.x = (640.0f / count) * (1.0f + index) - 135.0f;
    position.y = 430.0f;
    position.z = 0.0f;
    /* The timer blinks during its first 120 frames, then stays visible. */
    switch ((300 - *countdown) / 10) {
    case 0:
    case 2:
    case 4:
    case 6:
    case 8:
    case 10:
    default:
        SavepointDrawTime(record->savedByte1B[index], record->savedByte1C[index], &position);
        break;
    case 1:
    case 3:
    case 5:
    case 7:
    case 9:
    case 11:
        break;
    }
}

void savepointDisplay(SavepointTask *tp)
{
    taskwk *twp = tp->twp;
    SavepointCurrentWork = (SavepointWork *)tp->awp->work.ptr[0];
    njPushMatrix(0);
    njTranslateV(0, &twp->pos);
    njRotateZ(0, twp->ang.z);
    njRotateX(0, twp->ang.x);
    njRotateY(0, twp->ang.y & 0xFF00);
    njSetTexture(&savepoint_body_texture_list);
    njCnkDrawDirectModel(&SavepointBodyChunkModel);
    if (DisableObjectFog) {
        njDisableFog();
        gjSetFog();
    }
    njPushMatrix(0);
    njTranslateV(0, &SAVEPOINT_OBJECT_POSITION(SavepointPositiveYawPositionObject));
    njRotateY(0, SavepointCurrentWork->angleY);
    njRotateX(0, SavepointCurrentWork->angleX);
    InterpolateChunkUVKeys(&SavepointPositiveYawChunkModel,
                           &savepointPositiveYawUvAnimationKeys,
                           SavepointCurrentWork->frame);
    njCnkDrawDirectModel(&SavepointPositiveYawChunkModel);
    njPopMatrix(1);
    njTranslateV(0, &SAVEPOINT_OBJECT_POSITION(SavepointNegativeYawPositionObject));
    njRotateY(0, (s32)(0u - (u32)SavepointCurrentWork->angleY));
    njRotateX(0, SavepointCurrentWork->angleX);
    InterpolateChunkUVKeys(&SavepointNegativeYawChunkModel,
                           &savepointNegativeYawUvAnimationKeys,
                           SavepointCurrentWork->frame);
    njCnkDrawDirectModel(&SavepointNegativeYawChunkModel);
    if (DisableObjectFog) {
        njEnableFog();
        gjSetFog();
    }
    njPopMatrix(1);
}

SavepointWork *allocSavePoint(void)
{
    SavepointWork *record = MAlloc(sizeof(SavepointWork));
    u8 *bytes = (u8 *)record;
    u32 i;
    for (i = 0; i < sizeof(SavepointWork); ++i)
        bytes[i] = 0;
    return record;
}

void dummyFunc(SavepointTask *tp)
{
}

static NJS_VECTOR vec[2] = {ASSET_vec};

void initCollidata(taskwk *twp)
{
    NJS_VECTOR rightOffset;
    NJS_VECTOR leftOffset;
    njPushMatrixEx();
    njUnitMatrix(0);
    njRotateZ(0, twp->ang.z);
    njRotateX(0, twp->ang.x);
    njRotateY(0, twp->ang.y & 0xFF00);
    njCalcVector(0, &vec[0], &leftOffset);
    njCalcVector(0, &vec[1], &rightOffset);
    njPopMatrixEx();
    SavepointCurrentWork->left->twp->pos.x += leftOffset.x;
    SavepointCurrentWork->left->twp->pos.y += leftOffset.y;
    SavepointCurrentWork->left->twp->pos.z += leftOffset.z;
    SavepointCurrentWork->right->twp->pos.x += rightOffset.x;
    SavepointCurrentWork->right->twp->pos.y += rightOffset.y;
    SavepointCurrentWork->right->twp->pos.z += rightOffset.z;
}

void SavepointUpdateCollision(SavepointTask *tp, taskwk *twp)
{
    SavepointTask *player;
    s32 index;
    s16 rings;
    u8 byte1B;
    u8 byte1C;
    u8 byte1D;
    SavepointCurrentWork->left->twp->ang.x =
        (s32)((u32)SavepointCurrentWork->angleX + (u32)twp->ang.x);
    SavepointCurrentWork->left->twp->ang.y =
        (s32)((u32)(twp->ang.y & 0xFF00) - (u32)SavepointCurrentWork->angleY);
    SavepointCurrentWork->left->twp->ang.z =
        (s32)((u32)SavepointCurrentWork->angleZ + (u32)twp->ang.z);
    SavepointCurrentWork->right->twp->ang.x =
        (s32)((u32)SavepointCurrentWork->angleX + (u32)twp->ang.x);
    SavepointCurrentWork->right->twp->ang.y =
        (s32)((u32)SavepointCurrentWork->angleY + (u32)(twp->ang.y & 0xFF00));
    SavepointCurrentWork->right->twp->ang.z =
        (s32)((u32)SavepointCurrentWork->angleZ + (u32)twp->ang.z);
    if (twp->mode == 1) {
        player = CCL_IsHitPlayer(tp);
        if (player && IsThisTaskPlayer(player) != -1 && !player->ptp) {
            index = IsThisTaskPlayer(player);
            twp->mode = 2;
            SavepointCurrentWork->velocityY =
                (s32)(182.04445f * (10.0f * SavepointGetSignedPlayerSpeed(tp, twp, index)));
            SavepointCurrentWork->countdown[index] = 300;
            SetPlayerCheckpoint(index, &playertwp[index]->pos, &playertwp[index]->ang, twp->btimer);
            SetFlag0x40(tp);
            SE_Call(0x1001, 0, 0, 0);
            GetStageTimer(&byte1B, &byte1C, &byte1D);
            SavepointCurrentWork->savedByte1B[index] = (s8)byte1B;
            SavepointCurrentWork->savedByte1C[index] = (s8)byte1C;
            SetRelLocal(index, 3);
            rings = GetRingNumber(index);
            if (rings >= 90) {
                if ((playerpwp[index]->flags & 1) || (playerpwp[index]->flags & 2))
                    ItemMonitorGiveById(index, 6);
                else
                    ItemMonitorGiveById(index, 3);
            } else if (rings >= 80)
                ItemMonitorGiveById(index, 8);
            else if (rings >= 60) {
                ItemMonitorGiveById(index, 1);
                sa2GameState.count6E += 20;
                stageSavedState->count += 20;
            } else if (rings >= 40) {
                ItemMonitorGiveById(index, 0);
                sa2GameState.count6E += 10;
                stageSavedState->count += 10;
            } else if (rings >= 20) {
                ItemMonitorGiveById(index, 2);
                sa2GameState.count6E += 5;
                stageSavedState->count += 5;
            }
        }
    }
    CCL_Entry(tp);
}

void SavepointUpdateSpin(SavepointTask *tp, taskwk *twp)
{
    struct {
        u16 x;
        u16 y;
    } angle;
    Angle3 velocity;
    NJS_POINT2 drive;
    NJS_VECTOR dampedVelocity;
    s32 yawSpeedAbs;
    s32 i;

    angle.x = (u16)SavepointCurrentWork->angleX;
    angle.y = (u16)SavepointCurrentWork->angleY;
    velocity.x = (s16)(u16)SavepointCurrentWork->velocityX;
    velocity.y = (u16)SavepointCurrentWork->velocityY;

    angle.x += velocity.x;
    angle.y += velocity.y;
    drive.y = (s16)velocity.y;
    dampedVelocity.y = 0.995f * drive.y;
    velocity.y = (s32)dampedVelocity.y;
    yawSpeedAbs = (s32)fabsf((s16)velocity.y);

    if ((s16)yawSpeedAbs < 3640) {
        s32 signedPitch = (s16)angle.x;
        s16 foldedPitch;

        if (signedPitch > 0x2000) {
            foldedPitch = 0x47D2 - signedPitch;
        } else {
            foldedPitch = angle.x;
        }
        drive.x = foldedPitch;
        dampedVelocity.x = (0.1f * drive.x) * (3640 - (s16)yawSpeedAbs) / 8192.0f;
        velocity.x = -(s32)dampedVelocity.x;
    }

    SavepointCurrentWork->angleX = (s16)angle.x;
    SavepointCurrentWork->angleY = (s16)angle.y;
    SavepointCurrentWork->velocityX = (s16)velocity.x;
    SavepointCurrentWork->velocityY = (s16)velocity.y;

    if ((s16)velocity.x == 0 && (s16)velocity.y == 0) {
        twp->mode = 3;
    } else {
        for (i = 0; i < 2; ++i) {
            if (SavepointCurrentWork->counters[i] < 3) {
                ++SavepointCurrentWork->counters[i];
            }
        }
    }
}

void SavepointResetModelFrame(SavepointTask *tp, taskwk *twp)
{
    SavepointCurrentWork->frame = 1.0f;
}

void SavepointUpdateTimeDisplayCountdown(SavepointTask *tp, taskwk *twp)
{
    s32 i;
    for (i = 0; i < 2; ++i)
        if (SavepointCurrentWork->countdown[i] > 0)
            --SavepointCurrentWork->countdown[i];
}

f32 SavepointGetSignedPlayerSpeed(SavepointTask *tp, taskwk *twp, s32 index)
{
    f32 speed = njScalor(&playerpwp[index]->velocity);
    s32 angle = SubAngle(0x4000u - (u32)playertwp[index]->ang.y, (u32)twp->ang.y & 0xFF00u);
    if ((s32)fabsf((f32)angle) > 0x4000)
        return -speed;
    return speed;
}

#include <savepoint_local.h>

SavepointWork *SavepointCurrentWork __attribute__((aligned(8)));
