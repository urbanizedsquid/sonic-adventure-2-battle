#include <samt/core.h>
#include <samt/sonic/task.h>
/* Empty task callbacks preserve the original no-op behavior. */
void GoalRingChildDraw(task *tp)
{
}
#include "common/goal_ring.h"

void GoalRingInitialize(task *tp)
{
    taskwk *twp = tp->twp;
    twp->scl.x = 0.0f;
    twp->scl.y = 0.0f;
    twp->scl.z = 0.0f;
    switch (GetPlayerCharacter(0)) {
    case 4:
    case 5:
        if (GOAL_MISSION != 1) {
            if (twp->ang.x % 3 != 1)
                return;
        } else {
            twp->ang.x = 2;
            twp->mode = 1;
            if (!playertwp[0] || playertwp[0]->wtimer < 120)
                return;
        }
        break;
    }
    if (GOAL_MISSION != 2 && twp->ang.x % 3 == 1) {
        if (!tp->ctp) {
            task *child = CreateChildTask(2, GoalRingChildInitialize, tp);
            if (child) {
                tp->disp_sort = GoalRingChildDraw;
                child->twp->scl.x = 2.0f;
                child->twp->smode = 1;
            }
        }
        if (tp->ctp)
            tp->ctp->twp->pos = twp->pos;
        return;
    }
    if (!twp->mode && CheckRangeOut(tp))
        return;
    tp->mwp = syCalloc(1, sizeof(GoalRingWork));
    if (tp->mwp) {
        AL_InitShadowCapture(&GOAL_WORK(tp)->capture, 64);
        tp->disp = GoalRingDraw;
        tp->disp_sort = GoalRingDrawSorted;
        tp->dest = GoalRingDestroy;
        tp->exec = GoalRingUpdate;
        if (twp->ang.x % 3 != 1 && (GetStageNum() == 57 || GetStageNum() == 6))
            tp->disp_shad = GoalRingDrawShadow;
        twp->btimer = 0;
        if (twp->ang.x % 3 == 1)
            CCL_Init(tp, &GoalRingCollision[1], 1, 4);
        else
            CCL_Init(tp, &GoalRingCollision[0], 1, 4);
        twp->smode = 0;
        twp->scl.z = -1000000.0f;
    }
}

void GoalRingDestroy(task *tp)
{
    AL_FreeShadowCapture(&GOAL_WORK(tp)->capture);
    syFree(tp->mwp);
    tp->mwp = 0;
}

void GoalRingUpdate(task *tp)
{
    taskwk *twp = tp->twp;
    u32 *frame;
    s8 *paused;
    Angle3 ground;
    NJS_VECTOR point;
    NJS_VECTOR velocity;
    NJS_VECTOR second_velocity;
    NJS_VECTOR second_point;
    if (!twp->smode && !twp->mode && CheckRangeOut(tp))
        return;
    frame = &sa2GameState.stageFrameCount;
    if ((*frame) % GoalRingPulsePeriod < GoalRingPulseOnFrames) {
        switch (GOAL_MISSION) {
        case 1:
        case 2:
            twp->btimer = 2;
            break;
        default:
            twp->btimer = 1;
            break;
        }
    } else
        twp->btimer = 0;
    if (-1000000.0f == twp->scl.z && ((*frame) & 31) == 0) {
        ground.x = 0;
        ground.y = twp->ang.y;
        ground.z = 0;
        twp->scl.z = GetShadowPos(twp->pos.x, 3.0f + twp->pos.y, twp->pos.z, &ground);
    }
    paused = &sa2GameState.timeStopMask;
    if (!*paused) {
        int kind = twp->ang.x % 3;
        if (kind) {
            if (kind == 1) {
                if (twp->smode) {
                    twp->scl.y += GoalRingActiveAnimationStep;
                    if (twp->scl.y > (f32)(GoalRingActiveMotion.nbFrame - 1))
                        twp->scl.y = 0.0f;
                    SE_CallV2_Timer(4110, tp, 1, 30, 30, &twp->pos);
                } else {
                    twp->scl.y += GoalRingIdleAnimationStep;
                    if (twp->scl.y > (f32)(GoalRingIdleMotion.nbFrame - 1))
                        twp->scl.y = 0.0f;
                    SE_CallV2_Timer(4109, tp, 1, 30 - twp->wtimer * 2, 30, &twp->pos);
                }
            } else
                SE_CallV2_Timer(4114, twp, 1, (short)(-(twp->wtimer * 2)), 30, &twp->pos);
        } else {
            if (twp->smode) {
                twp->ang.y = (s32)((u32)twp->ang.y + GoalRingActiveRotationStep);
                twp->wtimer++;
                twp->pos.y += GoalRingRiseStep;
            } else
                twp->ang.y = (s32)((u32)twp->ang.y + GoalRingIdleRotationStep);
            if ((1.0f / 32768.0f) * (f32)rand() < 0.9f) {
                point.x = 0.0f;
                point.y = 25.0f;
                point.z = 0.0f;
                velocity.x = 0.0f;
                velocity.y = 1.0f;
                velocity.z = 0.0f;
                njPushMatrixEx();
                njUnitMatrix(0);
                njTranslateEx(&twp->pos);
                njRotateY(0, twp->ang.y);
                njRotateZ(0, (int)((65536.0f / 360.0f) *
                                   (180.0f * ((1.0f / 32768.0f) * (f32)rand() - 0.5f))));
                njCalcVector(0, &velocity, &velocity);
                njCalcPoint(0, &point, &point);
                njPopMatrixEx();
                if (fabsf(velocity.y) < 0.9f) {
                    f32 factor;
                    f32 length;
                    velocity.y = 0.0f;
                    length = njScalor(&velocity);
                    velocity.x *= (factor = GoalRingParticleSpeed / length);
                    velocity.y = GoalRingParticleRise;
                    velocity.z *= factor;
                    SineParticleCreate(&point, &velocity, 1.5f);
                }
            }
            SE_CallV2_Timer(4114, twp, 1, (short)(-(twp->wtimer * 2)), 30, &twp->pos);
        }
    }
    {
        task *hit;
        int player;
        if (!twp->smode && (hit = CCL_IsHitPlayer(tp)) && (player = IsThisTaskPlayer(hit)) != -1) {
            if (GOAL_MISSION != 1 && (GOAL_MISSION != 2 || twp->ang.x % 3 != 0)) {
                FinishStageRun(player);
                twp->smode = 1;
                SE_CallV2_Timer(4115, tp, 1, 30, 180, &twp->pos);
                SetRelLocal(player, 2);
            } else {
                SE_CallV2_Timer(4116, tp, 1, 30, 180, &twp->pos);
                BeginStageClearCamera(player);
                twp->smode = 1;
            }
            twp->scl.y = 0.0f;
        } else
            CCL_Entry(tp);
    }
    if (twp->ang.x % 3 != 0 && GOAL_WORK(tp)->matrixReady && !twp->smode && !*paused) {
        f32 previous;
        f32 delta;
        njPushMatrixEx();
        njSetMatrix(0, &GOAL_WORK(tp)->matrix);
        njCalcPoint(0, &GoalRingTrailPointA, &second_point);
        njCalcVector(0, &GoalRingTrailDirectionA, &second_velocity);
        previous = GOAL_WORK(tp)->previousY;
        GOAL_WORK(tp)->previousY = second_point.y;
        delta = second_point.y - previous;
        if (previous > second_point.y)
            GOAL_WORK(tp)->cooldown = 6;
        if (GOAL_WORK(tp)->cooldown && (*frame) % 6 < 3) {
            GOAL_WORK(tp)->cooldown = (s32)((u32)GOAL_WORK(tp)->cooldown - 1u);
            second_velocity.y += 0.8f * delta;
            RandomizedParticleCreateColored(&second_point, &second_velocity, GoalRingTrailScale);
            njCalcPoint(0, &GoalRingTrailPointB, &second_point);
            njCalcVector(0, &GoalRingTrailDirectionB, &second_velocity);
            second_velocity.y += 0.5f * delta;
            RandomizedParticleCreateColored(&second_point, &second_velocity, GoalRingTrailScale);
        }
        njPopMatrixEx();
    }
    if (twp->smode == 1 && twp->wtimer >= 60) {
        if (tp->ocp)
            DeadOut(tp);
        else
            FreeTask(tp);
    }
}

void GoalRingCaptureMatrix(void)
{
    if (GoalRingCapturedMatrix)
        njGetMatrix(GoalRingCapturedMatrix);
}
/* TODO: The canonical sprite and capture APIs retain instruction-order
 * differences in this callback and the shadow draw setup. */
void GoalRingObjectCallback(NJS_CNK_OBJECT *node)
{
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    if (node == &GoalRingCaptureNodeA) {
        late_DrawTexturedBillboard(&GoalRingCallbackPoint, 3, 16384, 0, 1.5f, 1.5f, (u32)-1, 0,
                                   0.0f, 0.0f);
        GoalRingCaptureMatrix();
    }
    if (node == &GoalRingCaptureNodeB) {
        late_DrawTexturedBillboard(&GoalRingCallbackPoint, 3, 16384, GoalRingCallbackAngle, 1.5f,
                                   1.5f, (u32)-1, 0, 0.0f, 0.0f);
        GoalRingCaptureMatrix();
    }
}

void GoalRingDraw(task *tp)
{
    taskwk *twp = tp->twp;
    /* Thirteen floats provide a 48-byte matrix plus 4-byte alignment slack. */
    struct {
        NJS_MATRIX *matrix;
        f32 storage[13];
    } saved;
    saved.matrix = (NJS_MATRIX *)(((u32)saved.storage + 4u) & ~7u);
    njGetMatrix(saved.matrix);
    njPushMatrixEx();
    njTranslateEx(&twp->pos);
    njRotateY(0, twp->ang.y);
    if (DisableObjectFog) {
        njDisableFog();
        gjSetFog();
    }
    if (twp->ang.x % 3 == 1) {
        gjSetModelDrawPass(1);
        if (twp->smode) {
            njSetTexture(&GoalRingActiveTextures);
            njCnkDrawDirectMotion(&GoalRingActiveObject, &GoalRingActiveMotion, twp->scl.y);
        } else {
            njSetTexture(&GoalRingIdleTextures);
            njCnkDrawDirectMotion(&GoalRingIdleObject, &GoalRingIdleMotion, twp->scl.y);
        }
        gjSetModelDrawPass(3);
    } else {
        njSetTexture(&GoalRingRoundTextures);
        if (twp->smode) {
            f32 scale = 1.0f - (f32)(u32)twp->wtimer / 60.0f;
            if (scale < 0.0f)
                scale = 0.0f;
            njScale(0, scale, 1.0f, scale);
        }
        njCnkCacheDrawModel(&GoalRingRoundModel);
        switch (twp->btimer) {
        case 1:
            njSetTexture(&GoalRingEmblemTexturesA);
            njCnkCacheDrawModel(&GoalRingEmblemModelA);
            break;
        case 2:
            njSetTexture(&GoalRingEmblemTexturesB);
            njCnkCacheDrawModel(&GoalRingEmblemModelB);
            break;
        }
    }
    if (DisableObjectFog) {
        njEnableFog();
        gjSetFog();
    }
    njPopMatrixEx();
}

void GoalRingDrawSorted(task *tp)
{
    taskwk *twp = tp->twp;
    /* Thirteen floats provide a 48-byte matrix plus 4-byte alignment slack. */
    struct {
        NJS_MATRIX *matrix;
        f32 storage[13];
    } saved;
    struct {
        NJS_POINT3 position;
        f32 depth;
    } draw;
    if (twp->ang.x % 3 == 1) {
        saved.matrix = (NJS_MATRIX *)(((u32)saved.storage + 4u) & ~7u);
        njGetMatrix(saved.matrix);
        njPushMatrixEx();
        njTranslate(0, draw.position.x = twp->pos.x, draw.position.y = 0.3f + twp->scl.z,
                    draw.position.z = twp->pos.z);
        njRotateY(0, twp->ang.y);
        njTranslate(0, 0.0f, 0.0f, draw.depth = 0.8f);
        gjScaleCurrentMatrix(&GoalRingAnimatedShadowScale);
        DrawRingShadow();
        njPopMatrixEx();
        njPushMatrixEx();
        njTranslateEx(&twp->pos);
        njRotateY(0, twp->ang.y);
        if (DisableObjectFog) {
            njDisableFog();
            gjSetFog();
        }
        GoalRingCapturedMatrix = &GOAL_WORK(tp)->matrix;
        njSetChunkMotionCallback(GoalRingObjectCallback);
        if (twp->smode) {
            njSetTexture(&GoalRingActiveTextures);
            njCnkDrawDirectMotion(&GoalRingActiveObject, &GoalRingActiveMotion, twp->scl.y);
        } else {
            njSetTexture(&GoalRingIdleTextures);
            njCnkDrawDirectMotion(&GoalRingIdleObject, &GoalRingIdleMotion, twp->scl.y);
        }
        njSetChunkMotionCallback(0);
        njPushMatrixEx();
        njSetMatrix(0, saved.matrix);
        njInvertMatrix(0);
        njMultiMatrix(0, &GOAL_WORK(tp)->matrix);
        njGetMatrix(&GOAL_WORK(tp)->matrix);
        njPopMatrixEx();
        GOAL_WORK(tp)->matrixReady = 1;
        GoalRingCapturedMatrix = 0;
        if (DisableObjectFog) {
            njEnableFog();
            gjSetFog();
        }
        njPopMatrixEx();
    } else if (!tp->disp_shad) {
        njPushMatrixEx();
        njTranslate(0, twp->pos.x, 0.8f + twp->scl.z, twp->pos.z);
        njRotateY(0, twp->ang.y);
        gjScaleCurrentMatrix(&GoalRingRoundShadowScale);
        DrawRingShadow();
        njPopMatrixEx();
    }
}

void GoalRingDrawShadow(task *tp)
{
    taskwk *twp = tp->twp;
    {
        CaptureState *capture = &GOAL_WORK(tp)->capture;
        f32 extent = 2.5f;
        f32 offset = 0.0f;
        BeginStageObjectShadowCapture(capture, &twp->pos, 0, 0, extent, offset);
    }
    njPushMatrixEx();
    njTranslateEx(&twp->pos);
    njRotateY(0, twp->ang.y);
    if (DisableObjectFog) {
        njDisableFog();
        gjSetFog();
    }
    if (twp->ang.x % 3 == 1) {
        gjSetModelDrawPass(1);
        if (twp->smode) {
            njSetTexture(&GoalRingActiveTextures);
            njCnkDrawDirectMotion(&GoalRingActiveObject, &GoalRingActiveMotion, twp->scl.y);
        } else {
            njSetTexture(&GoalRingIdleTextures);
            njCnkDrawDirectMotion(&GoalRingIdleObject, &GoalRingIdleMotion, twp->scl.y);
        }
        gjSetModelDrawPass(3);
    } else {
        njSetTexture(&GoalRingRoundTextures);
        if (twp->smode) {
            f32 scale = 1.0f - (f32)(u32)twp->wtimer / 60.0f;
            if (scale < 0.0f)
                scale = 0.0f;
            njScale(0, scale, 1.0f, scale);
        }
        njCnkCacheDrawModel(&GoalRingRoundModel);
        switch (twp->btimer) {
        case 1:
            njSetTexture(&GoalRingEmblemTexturesA);
            njCnkCacheDrawModel(&GoalRingEmblemModelA);
            break;
        case 2:
            njSetTexture(&GoalRingEmblemTexturesB);
            njCnkCacheDrawModel(&GoalRingEmblemModelB);
            break;
        }
    }
    if (DisableObjectFog) {
        njEnableFog();
        gjSetFog();
    }
    njPopMatrixEx();
    AL_EndShadowCapture(&GOAL_WORK(tp)->capture);
    AL_DrawCapturedShadow(2, &twp->pos, 90.0f, &GOAL_WORK(tp)->capture);
}

#include "src/STAGE/stg54_grind_race/assets/ring_and_scenery_texture_registries.inc"
