/* Exact SOURCE191 whole goal-ring8 member; all storage/helpers external. */

/** Goal ring placement rules, mission-end contact, and shadow rendering. */

#include "OBJECT/goal_ring_gc_local.h"

extern u32 city_escape_goal_ring_models_word_data_4;
extern u32 city_escape_goal_ring_models_word_data_3;
extern u32 city_escape_goal_ring_models_word_data_1;
extern u32 city_escape_goal_ring_models_word_data_2;
extern f32 city_escape_goal_ring_particle_speed;
extern f32 city_escape_goal_ring_particle_rise;
extern f32 city_escape_goal_ring_trail_scale;
extern f32 city_escape_goal_ring_rise_step;
extern f32 city_escape_goal_ring_idle_animation_step;
extern f32 city_escape_goal_ring_active_animation_step;
extern NJS_MOTION city_escape_goal_ring_models_motion_1;
extern NJS_MOTION city_escape_goal_ring_models_motion_2;
extern NJS_VECTOR city_escape_goal_ring_models_resource_payload_1;
extern NJS_VECTOR city_escape_goal_ring_models_resource_payload_2;
extern NJS_VECTOR city_escape_goal_ring_models_resource_payload_3;
extern NJS_VECTOR city_escape_goal_ring_models_resource_payload_4;
extern NJS_VECTOR city_escape_goal_ring_models_resource_payload_5;
extern NJS_VECTOR city_escape_goal_ring_models_resource_payload_7;
extern NJS_VECTOR city_escape_goal_ring_models_resource_payload_6;
extern CCL_INFO city_escape_shared_goal_ring_collision_shapes_copy[2];
extern NJS_CNK_OBJECT city_escape_goal_ring_models_chunk_object_17;
extern NJS_CNK_OBJECT city_escape_goal_ring_models_chunk_object_8;
extern NJS_CNK_OBJECT city_escape_goal_ring_models_chunk_object_18;
extern NJS_CNK_OBJECT city_escape_goal_ring_models_chunk_object_9;
extern NJS_CNK_MODEL city_escape_goal_ring_models_chunk_model_1;
extern NJS_CNK_MODEL city_escape_goal_ring_models_chunk_model_2;
extern NJS_CNK_MODEL city_escape_goal_ring_models_chunk_model_3;
extern NJS_TEXLIST city_escape_goal_ring_models_texture_list_5;
extern NJS_TEXLIST city_escape_goal_ring_models_texture_list_4;
extern NJS_TEXLIST city_escape_goal_ring_models_texture_list_1;
extern NJS_TEXLIST city_escape_goal_ring_models_texture_list_2;
extern NJS_TEXLIST city_escape_goal_ring_models_texture_list_3;
extern u32 city_escape_goal_ring_models_word_data_5;
extern NJS_MATRIX *city_escape_o_goalring_word_state;
extern void ObjectItembox(task *);
extern void PickupTaskNoOp(task *);
extern void InitStageShadowCapture(GOAL_RING_CAPTURE *, u32);
extern void FreeStageShadowCapture(GOAL_RING_CAPTURE *);
extern void AL_BeginShadowCapture(GOAL_RING_CAPTURE *, f32, f32, const NJS_POINT3 *, const Angle *, const Angle *);
extern void FinishStageShadowCapture(GOAL_RING_CAPTURE *);
extern void DrawStageCapturedShadow(s32, const NJS_POINT3 *, f32, GOAL_RING_CAPTURE *);
extern void RandomizedParticleCreateColored(NJS_POINT3 *, NJS_VECTOR *, f32);
void ObjectGoalRing(task *);
void ObjectGoalRingDest(task *);
void ObjectGoalRingExec(task *);
void ObjectGoalRingDisp(task *);
void ObjectGoalRingDispSort(task *);
void ObjectGoalRingDispShad(task *);

/** Choose the goal variant for the mission and character, or spawn an item box at an inactive placement. */
void ObjectGoalRing(task *tp)
{
    taskwk *twp = tp->twp;
    twp->scl.x = 0.0f;
    twp->scl.y = 0.0f;
    twp->scl.z = 0.0f;
    switch (GetPlayerCharacter(0)) {
    case 4:
    case 5:
        if (sa2GameState.missionIndex != 1) {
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
    if (sa2GameState.missionIndex != 2 && twp->ang.x % 3 == 1) {
        if (!tp->ctp) {
            task *child = CreateChildTask(2, ObjectItembox, tp);
            if (child) {
                tp->disp_sort = PickupTaskNoOp;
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
    tp->mwp = syCalloc(1, sizeof(GOAL_RING_WORK));
    if (tp->mwp) {
        InitStageShadowCapture(&GW(tp)->capture, 64);
        tp->disp = ObjectGoalRingDisp;
        tp->disp_sort = ObjectGoalRingDispSort;
        tp->dest = ObjectGoalRingDest;
        tp->exec = ObjectGoalRingExec;
        if (twp->ang.x % 3 != 1 && (GetStageNum() == 57 || GetStageNum() == 6))
            tp->disp_shad = ObjectGoalRingDispShad;
        twp->btimer = 0;
        if (twp->ang.x % 3 == 1)
            CCL_Init(tp, &city_escape_shared_goal_ring_collision_shapes_copy[1], 1, 4);
        else
            CCL_Init(tp, &city_escape_shared_goal_ring_collision_shapes_copy[0], 1, 4);
        twp->smode = 0;
        twp->scl.z = -1000000.0f;
    }
}
// Release the ring's shadow capture and motion work.
void ObjectGoalRingDest(task *tp)
{
    FreeStageShadowCapture(&GW(tp)->capture);
    syFree(tp->mwp);
    tp->mwp = 0;
}
/** Animate the finish marker and decide whether contact ends the run directly or starts the clear camera. */
void ObjectGoalRingExec(task *tp)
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
    if ((*frame) % city_escape_goal_ring_models_word_data_4 < city_escape_goal_ring_models_word_data_3) {
        switch (sa2GameState.missionIndex) {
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
                    twp->scl.y += city_escape_goal_ring_active_animation_step;
                    if (twp->scl.y > (f32)(city_escape_goal_ring_models_motion_2.nbFrame - 1))
                        twp->scl.y = 0.0f;
                    SE_CallV2_Timer(4110, tp, 1, 30, 30, &twp->pos);
                } else {
                    twp->scl.y += city_escape_goal_ring_idle_animation_step;
                    if (twp->scl.y > (f32)(city_escape_goal_ring_models_motion_1.nbFrame - 1))
                        twp->scl.y = 0.0f;
                    SE_CallV2_Timer(4109, tp, 1, 30 - twp->wtimer * 2, 30, &twp->pos);
                }
            } else
                SE_CallV2_Timer(4114, twp, 1, (short)(-(twp->wtimer * 2)), 30, &twp->pos);
        } else {
            if (twp->smode) {
                twp->ang.y = (s32)((u32)twp->ang.y + city_escape_goal_ring_models_word_data_2);
                twp->wtimer++;
                twp->pos.y += city_escape_goal_ring_rise_step;
            } else
                twp->ang.y = (s32)((u32)twp->ang.y + city_escape_goal_ring_models_word_data_1);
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
                    velocity.x *= (factor = city_escape_goal_ring_particle_speed / length);
                    velocity.y = city_escape_goal_ring_particle_rise;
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
            if (sa2GameState.missionIndex != 1 &&
                (sa2GameState.missionIndex != 2 || twp->ang.x % 3 != 0)) {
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
    if (twp->ang.x % 3 != 0 && GW(tp)->matrixReady && !twp->smode && !*paused) {
        f32 previous;
        f32 delta;
        njPushMatrixEx();
        njSetMatrix(0, &GW(tp)->matrix);
        njCalcPoint(0, &city_escape_goal_ring_models_resource_payload_1, &second_point);
        njCalcVector(0, &city_escape_goal_ring_models_resource_payload_3, &second_velocity);
        previous = GW(tp)->previousY;
        GW(tp)->previousY = second_point.y;
        delta = second_point.y - previous;
        if (previous > second_point.y)
            GW(tp)->cooldown = 6;
        if (GW(tp)->cooldown && (*frame) % 6 < 3) {
            GW(tp)->cooldown = (s32)((u32)GW(tp)->cooldown - 1u);
            second_velocity.y += 0.8f * delta;
            RandomizedParticleCreateColored(&second_point, &second_velocity, city_escape_goal_ring_trail_scale);
            njCalcPoint(0, &city_escape_goal_ring_models_resource_payload_2, &second_point);
            njCalcVector(0, &city_escape_goal_ring_models_resource_payload_4, &second_velocity);
            second_velocity.y += 0.5f * delta;
            RandomizedParticleCreateColored(&second_point, &second_velocity, city_escape_goal_ring_trail_scale);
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

void GoalRingGCCaptureMatrix(void)
{
    if (city_escape_o_goalring_word_state)
        njGetMatrix(city_escape_o_goalring_word_state);
}
// Draw billboards at the two ring nodes and capture their transforms.
void GoalRingGCObjectCallback(NJS_CNK_OBJECT *node)
{
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    if (node == &city_escape_goal_ring_models_chunk_object_17) {
        late_DrawTexturedBillboard(&city_escape_goal_ring_models_resource_payload_5, 3, 16384, 0, 1.5f, 1.5f, -1, 0,
                                   0.0f, 0.0f);
        GoalRingGCCaptureMatrix();
    }
    if (node == &city_escape_goal_ring_models_chunk_object_8) {
        late_DrawTexturedBillboard(&city_escape_goal_ring_models_resource_payload_5, 3, 16384,
                                   city_escape_goal_ring_models_word_data_5, 1.5f, 1.5f, -1, 0, 0.0f,
                                   0.0f);
        GoalRingGCCaptureMatrix();
    }
}
// Draw the goal ring model for its placement type and activation state.
void ObjectGoalRingDisp(task *tp)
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
            njSetTexture(&city_escape_goal_ring_models_texture_list_5);
            njCnkDrawDirectMotion(&city_escape_goal_ring_models_chunk_object_18, &city_escape_goal_ring_models_motion_2,
                                  twp->scl.y);
        } else {
            njSetTexture(&city_escape_goal_ring_models_texture_list_4);
            njCnkDrawDirectMotion(&city_escape_goal_ring_models_chunk_object_9, &city_escape_goal_ring_models_motion_1, twp->scl.y);
        }
        gjSetModelDrawPass(3);
    } else {
        njSetTexture(&city_escape_goal_ring_models_texture_list_1);
        if (twp->smode) {
            f32 scale = 1.0f - (f32)(u32)twp->wtimer / 60.0f;
            if (scale < 0.0f)
                scale = 0.0f;
            njScale(0, scale, 1.0f, scale);
        }
        njCnkCacheDrawModel(&city_escape_goal_ring_models_chunk_model_1);
        switch (twp->btimer) {
        case 1:
            njSetTexture(&city_escape_goal_ring_models_texture_list_2);
            njCnkCacheDrawModel(&city_escape_goal_ring_models_chunk_model_2);
            break;
        case 2:
            njSetTexture(&city_escape_goal_ring_models_texture_list_3);
            njCnkCacheDrawModel(&city_escape_goal_ring_models_chunk_model_3);
            break;
        }
    }
    if (DisableObjectFog) {
        njEnableFog();
        gjSetFog();
    }
    njPopMatrixEx();
}
/** Draw the ground shadow and save the animated node transform for next-frame particles. */
void ObjectGoalRingDispSort(task *tp)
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
        gjScaleCurrentMatrix(&city_escape_goal_ring_models_resource_payload_7);
        DrawRingShadow();
        njPopMatrixEx();
        njPushMatrixEx();
        njTranslateEx(&twp->pos);
        njRotateY(0, twp->ang.y);
        if (DisableObjectFog) {
            njDisableFog();
            gjSetFog();
        }
        city_escape_o_goalring_word_state = &GW(tp)->matrix;
        njSetChunkMotionCallback(GoalRingGCObjectCallback);
        if (twp->smode) {
            njSetTexture(&city_escape_goal_ring_models_texture_list_5);
            njCnkDrawDirectMotion(&city_escape_goal_ring_models_chunk_object_18, &city_escape_goal_ring_models_motion_2,
                                  twp->scl.y);
        } else {
            njSetTexture(&city_escape_goal_ring_models_texture_list_4);
            njCnkDrawDirectMotion(&city_escape_goal_ring_models_chunk_object_9, &city_escape_goal_ring_models_motion_1, twp->scl.y);
        }
        njSetChunkMotionCallback(0);
        njPushMatrixEx();
        njSetMatrix(0, saved.matrix);
        njInvertMatrix(0);
        njMultiMatrix(0, &GW(tp)->matrix);
        njGetMatrix(&GW(tp)->matrix);
        njPopMatrixEx();
        GW(tp)->matrixReady = 1;
        city_escape_o_goalring_word_state = 0;
        if (DisableObjectFog) {
            njEnableFog();
            gjSetFog();
        }
        njPopMatrixEx();
    } else if (!tp->disp_shad) {
        njPushMatrixEx();
        njTranslate(0, twp->pos.x, 0.8f + twp->scl.z, twp->pos.z);
        njRotateY(0, twp->ang.y);
        gjScaleCurrentMatrix(&city_escape_goal_ring_models_resource_payload_6);
        DrawRingShadow();
        njPopMatrixEx();
    }
}
// Render the ring into the shadow capture and draw the captured shadow.
void ObjectGoalRingDispShad(task *tp)
{
    taskwk *twp = tp->twp;
    AL_BeginShadowCapture(&GW(tp)->capture, 2.5f, 0.0f, &twp->pos, 0, 0);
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
            njSetTexture(&city_escape_goal_ring_models_texture_list_5);
            njCnkDrawDirectMotion(&city_escape_goal_ring_models_chunk_object_18, &city_escape_goal_ring_models_motion_2,
                                  twp->scl.y);
        } else {
            njSetTexture(&city_escape_goal_ring_models_texture_list_4);
            njCnkDrawDirectMotion(&city_escape_goal_ring_models_chunk_object_9, &city_escape_goal_ring_models_motion_1, twp->scl.y);
        }
        gjSetModelDrawPass(3);
    } else {
        njSetTexture(&city_escape_goal_ring_models_texture_list_1);
        if (twp->smode) {
            f32 scale = 1.0f - (f32)(u32)twp->wtimer / 60.0f;
            if (scale < 0.0f)
                scale = 0.0f;
            njScale(0, scale, 1.0f, scale);
        }
        njCnkCacheDrawModel(&city_escape_goal_ring_models_chunk_model_1);
        switch (twp->btimer) {
        case 1:
            njSetTexture(&city_escape_goal_ring_models_texture_list_2);
            njCnkCacheDrawModel(&city_escape_goal_ring_models_chunk_model_2);
            break;
        case 2:
            njSetTexture(&city_escape_goal_ring_models_texture_list_3);
            njCnkCacheDrawModel(&city_escape_goal_ring_models_chunk_model_3);
            break;
        }
    }
    if (DisableObjectFog) {
        njEnableFog();
        gjSetFog();
    }
    njPopMatrixEx();
    FinishStageShadowCapture(&GW(tp)->capture);
    DrawStageCapturedShadow(2, &twp->pos, 90.0f, &GW(tp)->capture);
}

/* Check mapped shared declarations against the defining stage13 API. */
#include <include/STAGE/stg13_city_escape/capture_api.h>

NJS_MATRIX *city_escape_o_goalring_word_state;
