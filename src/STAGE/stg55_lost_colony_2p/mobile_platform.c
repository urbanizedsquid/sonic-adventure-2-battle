/** Lost Colony platforms follow repeating paths or travel on demand when ridden. */
#include <STAGE/stg55_lost_colony_2p/mobile_platform.h>

extern double __frsqrte(double);
__declspec(weak) float sqrtf(float x);
/** Set up a fixed, orbiting, or sliding platform from the placement, with collision and player lighting attached. */
void ObjectStep(task *tp)
{
    taskwk *work = tp->twp;
    NJS_POINT3 orbitPoint;
    NJS_POINT3 childPosition;
    MobilePlatformWork *landWork;
    task *collisionChild;
    f32 radius;
    u32 attributes;
    if (CheckRangeOut(tp))
    {
        return;
    }
    tp->mwp = syCalloc(1, sizeof(MobilePlatformWork));
    if (!tp->mwp)
    {
        return;
    }
    tp->disp = MobilePlatformDisp;
    tp->exec = ObjectStepUpdate;
    tp->dest = ObjectStepDest;
    work->mode = 0;
    MOBILE_WORK(tp)->initialPosition = work->pos;
    if (work->scl.x < 0.1f)
    {
        MOBILE_WORK(tp)->orbitCenter = work->pos;
    }
    else
    {
        orbitPoint.x = work->scl.x;
        orbitPoint.y = 0;
        orbitPoint.z = 0;
        njPushMatrixEx();
        njUnitMatrix(0);
        njTranslateEx(&work->pos);
        njRotateY(0, work->ang.z);
        njCalcPoint(0, &orbitPoint, &orbitPoint);
        njPopMatrixEx();
        MOBILE_WORK(tp)->orbitCenter = orbitPoint;
    }
    MOBILE_WORK(tp)->bobOffset = 0;
    MOBILE_WORK(tp)->bobAngle = 0;
    MOBILE_WORK(tp)->orbitAngle = 0;
    MOBILE_WORK(tp)->land = lost_colony_2p_stage_effect_object_03;
    landWork = MOBILE_WORK(tp);
    landWork->land.evalflags &= ~3;
    landWork->land.evalflags |= 0x10;
    landWork->land.child = 0;
    landWork->land.sibling = 0;
    landWork->land.ang.z = 0;
    landWork->land.ang.x = 0;
    landWork->land.ang.y = work->ang.y;
    landWork->land.pos.x = work->pos.x;
    landWork->land.pos.y = work->pos.y;
    landWork->land.pos.z = work->pos.z;
    attributes = 0x08000001;
    radius = 15.0f + landWork->land.model->r;
    if (!(radius > 200.0f))
    {
        if (radius > 100.0f)
        {
            attributes |= 0x20000000;
        }
        else if (radius > 30.0f)
        {
            attributes |= 0x40000000;
        }
        else
        {
            attributes |= 0x60000000;
        }
    }
    LandAddMobileEntry(attributes, tp, &landWork->land);
    if ((work->ang.x & 15) % 6 == 4 || (work->ang.x & 15) % 6 == 5)
    {
        work->btimer = 0x78;
    }
    CreateBridgeTriggerChild(tp);
    if (tp->ctp)
    {
        childPosition = work->pos;
        childPosition.y += 5.0f;
        tp->ctp->twp->pos = childPosition;
        collisionChild = CreateObjectCollisionChildTask(tp->ctp, 0, 0, lost_colony_2p_mobile_platform_collision_collision_shapes, 3, 0);
        if (collisionChild)
        {
            collisionChild->twp->ang.x = 0;
            collisionChild->twp->ang.z = 0;
        }
    }
}

void ObjectStepDest(task *tp)
{
    if (MOBILE_WORK(tp)->land.model)
    {
        LandRemoveMobileEntry(tp, &MOBILE_WORK(tp)->land);
    }
    syFree(tp->mwp);
    tp->mwp = 0;
}
/** Run the repeating paths or rider-triggered lifts and pass the platform's frame displacement to its riders. */
void ObjectStepUpdate(task *tp)
{
    s32 occupied;
    taskwk *work;
    s32 secondPlayerOccupied;
    s32 nearOrigin;
    s32 *soundCounter;
    MobilePlatformWork *landPose;
    MobilePlatformWork *parentLand;
    f32 orbitPause;
    f32 verticalPause;
    f32 horizontalPause;
    f32 initialVerticalSpeed;
    f32 initialHorizontalSpeed;
    f32 verticalTravel;
    f32 orbitSpeed;
    f32 horizontalProgress;
    f32 orbitProgress;
    f32 verticalSpeed;
    f32 verticalProgress;
    f32 horizontalSpeed;
    forcewk *firstPlayerForce;
    forcewk *secondPlayerForce;
    s32 packedMode;
    s32 motionType;
    Angle orbitRotation;
    NJS_VECTOR previousPosition;
    NJS_VECTOR orbitPoint;
    NJS_VECTOR travelPoint;
    s32 orbitPhase;
    s32 orbitReturnPhase;
    s32 verticalPhase;
    s32 verticalReturnPhase;
    s32 horizontalPhase;
    s32 horizontalReturnPhase;
    s32 orbitPeriod;
    s32 verticalPeriod;
    s32 horizontalPeriod;
    task *collisionChild;
    task *displayChild;
    taskwk *displayChildWork;
    taskwk *collisionChildWork;
    u8 risingIdleFrames;
    u8 fallingIdleFrames;
    s32 upwardFlags;
    s32 downwardFlags;
    work = tp->twp;
    if (CheckRangeOut(tp) == 0)
    {
        SE_CallV2_Timer(0xA, tp->ctp, 1, 0, 0x78, &work->pos);
        occupied = IsPlayerOnMobileLandTask(0, tp) ||
                   (secondPlayerOccupied = playertp[1] && IsPlayerOnMobileLandTask(1, tp));
        if (sqrtf((work->pos.x * work->pos.x) + (work->pos.z * work->pos.z)) < 50.0f)
        {
            nearOrigin = 1;
        }
        else
        {
            nearOrigin = 0;
        }
        previousPosition = work->pos;
        packedMode = work->ang.x;
        motionType = (packedMode & 0xF) % 6;
        switch (motionType)
        {
        case 0:
            break;

        case 3:
            orbitSpeed = (f32)(360.0 * (((f64)(0.1f + work->scl.y)) / (3.14 * ((f64)(2.0f * work->scl.x)))));
            if (orbitSpeed < 0.1f)
                {
                orbitSpeed = 0.1f;
            }
            orbitPeriod = (s32)((90.0f / orbitSpeed) + ((f32)((s32)(orbitPause = 0.1f + work->scl.z))));
            orbitPhase = sa2GameState.stageFrameCount % (orbitPeriod * 2);
            if (orbitPhase < orbitPeriod)
                {
                if (orbitPhase < ((s32)orbitPause))
                    {
                    orbitProgress = 0.0f;
                }
                    else
                    {
                    orbitProgress = ((f32)(orbitPhase - ((s32)orbitPause))) / ((f32)(orbitPeriod - ((s32)orbitPause)));
                }
            }
                else
                {
                orbitReturnPhase = orbitPhase - orbitPeriod;
                if (orbitReturnPhase < ((s32)orbitPause))
                    {
                    orbitProgress = 1.0f;
                }
                    else
                    {
                    orbitProgress = 1.0f - (((f32)(orbitReturnPhase - ((s32)orbitPause))) / ((f32)(orbitPeriod - ((s32)orbitPause))));
                }
            }
            if (orbitProgress < 0.0f)
                {
                orbitProgress = 0.0f;
            }
            if (orbitProgress > 1.0f)
                {
                orbitProgress = 1.0f;
            }
            MOBILE_WORK(tp)->orbitAngle = (s32)(182.044449f * (90.0f * orbitProgress));
            orbitPoint.x = work->scl.x;
            orbitPoint.y = 0.0f;
            orbitPoint.z = 0.0f;
            njPushMatrixEx();
            njUnitMatrix(NULL);
            njTranslateEx(&MOBILE_WORK(tp)->orbitCenter);
            njRotateY(NULL, work->ang.z + (orbitRotation = MOBILE_WORK(tp)->orbitAngle + 0x8000));
            njCalcPoint(NULL, &orbitPoint, &work->pos);
            njPopMatrixEx();
            break;

        case 1:
            initialVerticalSpeed = 0.1f + work->scl.y;
            verticalSpeed = initialVerticalSpeed;
            if (initialVerticalSpeed < 0.01f)
                {
                verticalSpeed = 0.01f;
            }
            verticalPause = 0.1f + work->scl.z;
            verticalPeriod = (s32)(((f32)((s32)verticalPause)) + ((verticalTravel = work->scl.x) / verticalSpeed));
            verticalPhase = sa2GameState.stageFrameCount % (verticalPeriod * 2);
            if (verticalPhase < verticalPeriod)
                {
                if (verticalPhase < ((s32)verticalPause))
                    {
                    verticalProgress = 0.0f;
                }
                    else
                    {
                    verticalProgress = ((f32)(verticalPhase - ((s32)verticalPause))) / ((f32)(verticalPeriod - ((s32)verticalPause)));
                }
            }
                else
                {
                verticalReturnPhase = verticalPhase - verticalPeriod;
                if (verticalReturnPhase < ((s32)verticalPause))
                    {
                    verticalProgress = 1.0f;
                }
                    else
                    {
                    verticalProgress = 1.0f - (((f32)(verticalReturnPhase - ((s32)verticalPause))) / ((f32)(verticalPeriod - ((s32)verticalPause))));
                }
            }
            if (verticalProgress < 0.0f)
                {
                verticalProgress = 0.0f;
            }
            if (verticalProgress > 1.0f)
                {
                verticalProgress = 1.0f;
            }
            work->pos.y = MOBILE_WORK(tp)->initialPosition.y + (verticalProgress * verticalTravel);
            break;

        case 2:
            initialHorizontalSpeed = 0.1f + work->scl.y;
            horizontalSpeed = initialHorizontalSpeed;
            if (initialHorizontalSpeed < 0.01f)
                {
                horizontalSpeed = 0.01f;
            }
            horizontalPause = 0.1f + work->scl.z;
            horizontalPeriod = (s32)(((f32)((s32)horizontalPause)) + (work->scl.x / horizontalSpeed));
            horizontalPhase = sa2GameState.stageFrameCount % (horizontalPeriod * 2);
            if (horizontalPhase < horizontalPeriod)
                {
                if (horizontalPhase < ((s32)horizontalPause))
                    {
                    horizontalProgress = 0.0f;
                }
                    else
                    {
                    horizontalProgress = ((f32)(horizontalPhase - ((s32)horizontalPause))) / ((f32)(horizontalPeriod - ((s32)horizontalPause)));
                }
            }
                else
                {
                horizontalReturnPhase = horizontalPhase - horizontalPeriod;
                if (horizontalReturnPhase < ((s32)horizontalPause))
                    {
                    horizontalProgress = 1.0f;
                }
                    else
                    {
                    horizontalProgress = 1.0f - (((f32)(horizontalReturnPhase - ((s32)horizontalPause))) / ((f32)(horizontalPeriod - ((s32)horizontalPause))));
                }
            }
            if (horizontalProgress < 0.0f)
                {
                horizontalProgress = 0.0f;
            }
            if (horizontalProgress > 1.0f)
                {
                horizontalProgress = 1.0f;
            }
            MOBILE_WORK(tp)->travelFraction = horizontalProgress;
            travelPoint.x = MOBILE_WORK(tp)->travelFraction * work->scl.x;
            travelPoint.y = 0.0f;
            travelPoint.z = 0.0f;
            njPushMatrixEx();
            njUnitMatrix(NULL);
            njTranslateEx(&MOBILE_WORK(tp)->initialPosition);
            njRotateY(NULL, work->ang.z);
            njCalcPoint(NULL, &travelPoint, &work->pos);
            njPopMatrixEx();
            break;

        case 4:
            upwardFlags = work->smode;
            if ((upwardFlags & 1) != 0)
                {
                if ((upwardFlags & 2) != 0)
                    {
                    SE_CallV2_Timer(0x11, tp, 1, 0, 0x1E, &work->pos);
                    work->pos.y -= 0.1f + work->scl.y;
                    if (work->pos.y < MOBILE_WORK(tp)->initialPosition.y)
                        {
                        work->pos.y = MOBILE_WORK(tp)->initialPosition.y;
                        work->smode &= ~2;
                        work->smode &= ~1;
                        SE_Call(0x14, NULL, 0, 0);
                    }
                }
                    else if ((work->btimer > 0x1EU) && (((nearOrigin == 0) && (occupied != 0)) || (EitherPlayerWithinSphere(&MOBILE_WORK(tp)->initialPosition, 2.0f * (10.0f + (10.0f * ((f32)((s32)((((u32)packedMode) >> 8U) & 0xFFU)))))) != 0)))
                    {
                    work->smode |= 2;
                    SetPlayerRumble(0, 3, 0x14, 0);
                }
            }
                else if ((upwardFlags & 2) != 0)
                {
                SE_CallV2_Timer(0x11, tp, 1, 0, 0x1E, &work->pos);
                work->pos.y += 0.1f + work->scl.y;
                if (work->pos.y > (MOBILE_WORK(tp)->initialPosition.y + work->scl.x))
                    {
                    work->pos.y = MOBILE_WORK(tp)->initialPosition.y + work->scl.x;
                    work->smode &= ~2;
                    work->smode |= 1;
                    SE_Call(0x14, NULL, 0, 0);
                }
            }
                else if ((occupied != 0) && (work->btimer > 0x1EU))
                {
                work->smode |= 2;
                SetPlayerRumble(0, 3, 0x14, 0);
            }
            if (occupied != 0)
                {
                work->btimer = 0;
            }
                else
                {
                risingIdleFrames = work->btimer;
                if (risingIdleFrames < 0x7DU)
                    {
                    work->btimer = risingIdleFrames + 1;
                }
            }
            break;

        case 5:
            downwardFlags = work->smode;
            if ((downwardFlags & 1) != 0)
                {
                if ((downwardFlags & 2) != 0)
                    {
                    SE_CallV2_Timer(0x11, tp, 1, 0, 0x1E, &work->pos);
                    work->pos.y += 0.1f + work->scl.y;
                    if (work->pos.y > MOBILE_WORK(tp)->initialPosition.y)
                        {
                        work->pos.y = MOBILE_WORK(tp)->initialPosition.y;
                        work->smode &= ~2;
                        work->smode &= ~1;
                        SE_Call(0x14, NULL, 0, 0);
                    }
                }
                    else if ((work->btimer > 0x1EU) && ((occupied != 0) || (EitherPlayerWithinSphere(&MOBILE_WORK(tp)->initialPosition, 2.0f * (10.0f + (10.0f * ((f32)((s32)((((u32)packedMode) >> 8U) & 0xFFU)))))) != 0)))
                    {
                    work->smode |= 2;
                    SetPlayerRumble(0, 3, 0x14, 0);
                }
            }
                else if ((downwardFlags & 2) != 0)
                {
                SE_CallV2_Timer(0x11, tp, 1, 0, 0x1E, &work->pos);
                work->pos.y -= 0.1f + work->scl.y;
                if (work->pos.y < (MOBILE_WORK(tp)->initialPosition.y - work->scl.x))
                    {
                    work->pos.y = MOBILE_WORK(tp)->initialPosition.y - work->scl.x;
                    work->smode &= ~2;
                    work->smode |= 1;
                    SE_Call(0x14, NULL, 0, 0);
                }
            }
                else if ((occupied != 0) && (work->btimer > 0x1EU))
                {
                work->smode |= 2;
                SetPlayerRumble(0, 3, 0x14, 0);
            }
            if (occupied != 0)
                {
                work->btimer = 0;
            }
                else
                {
                fallingIdleFrames = work->btimer;
                if (fallingIdleFrames < 0x7DU)
                    {
                    work->btimer = fallingIdleFrames + 1;
                }
            }
            break;

        }

        soundCounter = &MOBILE_WORK(tp)->soundCountdown;
        if (*soundCounter != 0)
        {
            --*soundCounter;
            if (MOBILE_WORK(tp)->soundCountdown == 0)
            {
                SE_Call(0x12, NULL, 0, 0);
            }
        }
        previousPosition.y += MOBILE_WORK(tp)->bobOffset; // Include bobbing in rider displacement.
        if (nearOrigin != 0)
        {
            MOBILE_WORK(tp)->bobAngle = 0;
        }
        else
        {
            MOBILE_WORK(tp)->bobAngle = lost_colony_2p_stage_effect_signed_word * (sa2GameState.stageFrameCount + ((s32)njScalor(&MOBILE_WORK(tp)->initialPosition)));
        }
        MOBILE_WORK(tp)->bobOffset = lost_colony_2p_stage_effect_float_value * njSin(MOBILE_WORK(tp)->bobAngle);
        if (tp->fwp != NULL)
        {
            NJS_VECTOR displacement;
            {
                f32 *delta = &displacement.x;
                const f32 *current = &work->pos.x;
                const f32 *previous = &previousPosition.x;
                *delta++ = *current++ - *previous++;
                *delta++ = *current++ - *previous++;
                *delta = *current - *previous;
            }
            displacement.y += MOBILE_WORK(tp)->bobOffset;
            if (playertwp[0] != NULL)
            {
                firstPlayerForce = tp->fwp;
                firstPlayerForce->pos_spd = displacement;
            }
            if (playertwp[1] != NULL)
            {
                secondPlayerForce = tp->fwp;
                secondPlayerForce[1].pos_spd = displacement;
            }
        }
        MOBILE_WORK(tp)->land.pos.x = work->pos.x;
        landPose = MOBILE_WORK(tp);
        landPose->land.pos.y = work->pos.y + landPose->bobOffset;
        MOBILE_WORK(tp)->land.pos.z = work->pos.z;
        if (EitherPlayerWithinSphere(&MOBILE_WORK(tp)->land.pos, 80.0f) != 0)
        {
            work->flag |= 0x100;
        }
        else
        {
            work->flag &= ~0x100;
        }
        displayChild = tp->ctp;
        if (displayChild != NULL)
        {
            NJS_VECTOR childPosition;
            childPosition = work->pos;
            childPosition.y += 5.0f;
            displayChildWork = displayChild->twp;
            displayChildWork->pos = childPosition;
            collisionChild = tp->ctp->ctp;
            if (collisionChild != NULL)
            {
                parentLand = MOBILE_WORK(tp);
                collisionChildWork = collisionChild->twp;
                collisionChildWork->pos = parentLand->land.pos;
                tp->ctp->ctp->twp->ang.y = work->ang.y;
            }
        }
    }
}
// Use three Newton iterations for positive inputs and pass other values through.
__declspec(weak) float sqrtf(float x)
{
    // The SDK square root rounds its result with a single-precision store and reload.
    volatile float rounded;

    if (x > 0.0f) {
        double guess = __frsqrte((double)x);
        guess = 0.5 * guess * (3.0 - guess * guess * x);
        guess = 0.5 * guess * (3.0 - guess * guess * x);
        guess = 0.5 * guess * (3.0 - guess * guess * x);
        rounded = (float)(x * guess);
        return rounded;
    }
    return x;
}


#include <sa2b_types.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/njctrl.h>

extern NJS_TEXLIST lost_colony_2p_stage_effect_texture_list_01;
extern NJS_TEXLIST lost_colony_2p_stage_effect_texture_list_02;
extern GJS_MODEL lost_colony_2p_stage_effect_model_01;
extern GJS_MODEL lost_colony_2p_stage_effect_model_02;

void late_DrawModel(GJS_MODEL *model);
void njDisableFog(void);
void njEnableFog(void);
void gjSetFog(void);

/** Uses the moving floor's bobbing height to keep the platform model aligned with its collision. */
void MobilePlatformDisp(task *tp)
{
    taskwk *work = tp->twp;
    // The original mobile-platform renderer uses a 96-byte stack frame and puts its translated position at sp+0xC.
    u8 framePad[64]; // stack padding
    NJS_POINT3 position;

    njSetTexture(&lost_colony_2p_stage_effect_texture_list_01);
    njPushMatrixEx();
    position = work->pos;
    position.y += MOBILE_WORK(tp)->bobOffset;
    njTranslateEx(&position);
    OnControl3D(NJD_CONTROL_3D_SHADOW | NJD_CONTROL_3D_TRANS_MODIFIER);
    njRotateY(NULL, work->ang.y);
    late_DrawModel(&lost_colony_2p_stage_effect_model_01);

    njSetTexture(&lost_colony_2p_stage_effect_texture_list_02);
    njDisableFog();
    gjSetFog();
    late_DrawModel(&lost_colony_2p_stage_effect_model_02);
    njEnableFog();
    gjSetFog();
    OffControl3D(NJD_CONTROL_3D_SHADOW | NJD_CONTROL_3D_TRANS_MODIFIER);
    njPopMatrixEx();
}
