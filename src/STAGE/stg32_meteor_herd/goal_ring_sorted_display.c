#include "assets/stg32D/goal_ring_sorted_display.inc"



#include <samt/core.h>
#include <samt/sonic/task.h>

void GoalRingDispSort(task *tp)
{
}








/* Exact SOURCE191 whole goal-ring8 member; all storage/helpers external. */












/** Goal ring placement rules, mission-end contact, and shadow rendering. */

#include "OBJECT/goal_ring_gc_local.h"

extern u32 MeteorHerdGoalRingUnsignedWord_04;
extern u32 MeteorHerdGoalRingUnsignedWord_03;
extern u32 MeteorHerdGoalRingUnsignedWord_01;
extern u32 MeteorHerdGoalRingUnsignedWord_02;
extern f32 MeteorHerdGoalRingFloatValue_02;
extern f32 MeteorHerdGoalRingFloatValue_03;
extern f32 MeteorHerdGoalRingFloatValue_01;
extern f32 MeteorHerdGoalRingFloatValue_04;
extern f32 MeteorHerdGoalRingFloatValue_05;
extern f32 MeteorHerdGoalRingFloatValue_06;
extern NJS_MOTION meteor_herd_render_objects_motion_01;
extern NJS_MOTION meteor_herd_render_objects_motion_02;
extern NJS_VECTOR MeteorHerdGoalRingVectors_01;
extern NJS_VECTOR MeteorHerdGoalRingVectors_02;
extern NJS_VECTOR MeteorHerdGoalRingVectors_03;
extern NJS_VECTOR MeteorHerdGoalRingVectors_04;
extern NJS_VECTOR MeteorHerdGoalRingVectors_05;
extern NJS_VECTOR MeteorHerdGoalRingVectors_07;
extern NJS_VECTOR MeteorHerdGoalRingVectors_06;
extern CCL_INFO MeteorHerdGoalRingCollisionShapes [ 2 ];
extern NJS_CNK_OBJECT meteor_herd_render_objects_object_17;
extern NJS_CNK_OBJECT meteor_herd_render_objects_object_08;
extern NJS_CNK_OBJECT meteor_herd_render_objects_object_18;
extern NJS_CNK_OBJECT meteor_herd_render_objects_object_09;
extern NJS_CNK_MODEL GoalRingRoundModel;
extern NJS_CNK_MODEL meteor_herd_render_objects_model_01;
extern NJS_CNK_MODEL meteor_herd_render_objects_model_02;
extern NJS_TEXLIST meteor_herd_render_objects_texture_list_04;
extern NJS_TEXLIST meteor_herd_render_objects_texture_list_03;
extern NJS_TEXLIST GoalRingRoundTextures;
extern NJS_TEXLIST meteor_herd_render_objects_texture_list_01;
extern NJS_TEXLIST meteor_herd_render_objects_texture_list_02;
extern u32 MeteorHerdGoalRingUnsignedWord_05;
extern NJS_MATRIX * stg32_emerald_goal_and_hint_state_word_storage;
extern void UpdateGroundItemBox ( task * );
extern void GoalRingDispSort ( task * );
extern void RandomizedParticleCreateColored ( NJS_POINT3 * , NJS_VECTOR * , f32 );

/** Choose the goal variant for the mission and character, or spawn an item box at an inactive placement. */
void GoalRingGCInitialize(task *tp)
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
            task *child = CreateChildTask(2, UpdateGroundItemBox, tp);
            if (child) {
                tp->disp_sort = GoalRingDispSort;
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
        AL_InitShadowCapture(&GW(tp)->capture, 64);
        tp->disp = GoalRingGCDisplay;
        tp->disp_sort = GoalRingGCSortedDisplay;
        tp->dest = GoalRingGCDestroy;
        tp->exec = GoalRingGCExecutor;
        if (twp->ang.x % 3 != 1 && (GetStageNum() == 57 || GetStageNum() == 6))
            tp->disp_shad = GoalRingGCShadowDisplay;
        twp->btimer = 0;
        if (twp->ang.x % 3 == 1)
            CCL_Init(tp, &MeteorHerdGoalRingCollisionShapes[1], 1, 4);
        else
            CCL_Init(tp, &MeteorHerdGoalRingCollisionShapes[0], 1, 4);
        twp->smode = 0;
        twp->scl.z = -1000000.0f;
    }
}
// Release the ring's shadow capture and motion work.
void GoalRingGCDestroy(task *tp)
{
    AL_FreeShadowCapture(&GW(tp)->capture);
    syFree(tp->mwp);
    tp->mwp = 0;
}
/** Animate the finish marker and decide whether contact ends the run directly or starts the clear camera. */
void GoalRingGCExecutor(task *tp)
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
    if ((*frame) % MeteorHerdGoalRingUnsignedWord_04 < MeteorHerdGoalRingUnsignedWord_03) {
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
                    twp->scl.y += MeteorHerdGoalRingFloatValue_06;
                    if (twp->scl.y > (f32)(meteor_herd_render_objects_motion_02.nbFrame - 1))
                        twp->scl.y = 0.0f;
                    SE_CallV2_Timer(4110, tp, 1, 30, 30, &twp->pos);
                } else {
                    twp->scl.y += MeteorHerdGoalRingFloatValue_05;
                    if (twp->scl.y > (f32)(meteor_herd_render_objects_motion_01.nbFrame - 1))
                        twp->scl.y = 0.0f;
                    SE_CallV2_Timer(4109, tp, 1, 30 - twp->wtimer * 2, 30, &twp->pos);
                }
            } else
                SE_CallV2_Timer(4114, twp, 1, (short)(-(twp->wtimer * 2)), 30, &twp->pos);
        } else {
            if (twp->smode) {
                twp->ang.y = (s32)((u32)twp->ang.y + MeteorHerdGoalRingUnsignedWord_02);
                twp->wtimer++;
                twp->pos.y += MeteorHerdGoalRingFloatValue_04;
            } else
                twp->ang.y = (s32)((u32)twp->ang.y + MeteorHerdGoalRingUnsignedWord_01);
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
                    velocity.x *= (factor = MeteorHerdGoalRingFloatValue_02 / length);
                    velocity.y = MeteorHerdGoalRingFloatValue_03;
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
        njCalcPoint(0, &MeteorHerdGoalRingVectors_01, &second_point);
        njCalcVector(0, &MeteorHerdGoalRingVectors_03, &second_velocity);
        previous = GW(tp)->previousY;
        GW(tp)->previousY = second_point.y;
        delta = second_point.y - previous;
        if (previous > second_point.y)
            GW(tp)->cooldown = 6;
        if (GW(tp)->cooldown && (*frame) % 6 < 3) {
            GW(tp)->cooldown = (s32)((u32)GW(tp)->cooldown - 1u);
            second_velocity.y += 0.8f * delta;
            RandomizedParticleCreateColored(&second_point, &second_velocity, MeteorHerdGoalRingFloatValue_01);
            njCalcPoint(0, &MeteorHerdGoalRingVectors_02, &second_point);
            njCalcVector(0, &MeteorHerdGoalRingVectors_04, &second_velocity);
            second_velocity.y += 0.5f * delta;
            RandomizedParticleCreateColored(&second_point, &second_velocity, MeteorHerdGoalRingFloatValue_01);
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
    if (stg32_emerald_goal_and_hint_state_word_storage)
        njGetMatrix(stg32_emerald_goal_and_hint_state_word_storage);
}
// Draw billboards at the two ring nodes and capture their transforms.
void GoalRingGCObjectCallback(NJS_CNK_OBJECT *node)
{
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    if (node == &meteor_herd_render_objects_object_17) {
        late_DrawTexturedBillboard(&MeteorHerdGoalRingVectors_05, 3, 16384, 0, 1.5f, 1.5f, -1, 0,
                                   0.0f, 0.0f);
        GoalRingGCCaptureMatrix();
    }
    if (node == &meteor_herd_render_objects_object_08) {
        late_DrawTexturedBillboard(&MeteorHerdGoalRingVectors_05, 3, 16384,
                                   MeteorHerdGoalRingUnsignedWord_05, 1.5f, 1.5f, -1, 0, 0.0f,
                                   0.0f);
        GoalRingGCCaptureMatrix();
    }
}
// Draw the goal ring model for its placement type and activation state.
void GoalRingGCDisplay(task *tp)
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
            njSetTexture(&meteor_herd_render_objects_texture_list_04);
            njCnkDrawDirectMotion(&meteor_herd_render_objects_object_18, &meteor_herd_render_objects_motion_02,
                                  twp->scl.y);
        } else {
            njSetTexture(&meteor_herd_render_objects_texture_list_03);
            njCnkDrawDirectMotion(&meteor_herd_render_objects_object_09, &meteor_herd_render_objects_motion_01, twp->scl.y);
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
            njSetTexture(&meteor_herd_render_objects_texture_list_01);
            njCnkCacheDrawModel(&meteor_herd_render_objects_model_01);
            break;
        case 2:
            njSetTexture(&meteor_herd_render_objects_texture_list_02);
            njCnkCacheDrawModel(&meteor_herd_render_objects_model_02);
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
void GoalRingGCSortedDisplay(task *tp)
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
        gjScaleCurrentMatrix(&MeteorHerdGoalRingVectors_07);
        DrawRingShadow();
        njPopMatrixEx();
        njPushMatrixEx();
        njTranslateEx(&twp->pos);
        njRotateY(0, twp->ang.y);
        if (DisableObjectFog) {
            njDisableFog();
            gjSetFog();
        }
        stg32_emerald_goal_and_hint_state_word_storage = &GW(tp)->matrix;
        njSetChunkMotionCallback(GoalRingGCObjectCallback);
        if (twp->smode) {
            njSetTexture(&meteor_herd_render_objects_texture_list_04);
            njCnkDrawDirectMotion(&meteor_herd_render_objects_object_18, &meteor_herd_render_objects_motion_02,
                                  twp->scl.y);
        } else {
            njSetTexture(&meteor_herd_render_objects_texture_list_03);
            njCnkDrawDirectMotion(&meteor_herd_render_objects_object_09, &meteor_herd_render_objects_motion_01, twp->scl.y);
        }
        njSetChunkMotionCallback(0);
        njPushMatrixEx();
        njSetMatrix(0, saved.matrix);
        njInvertMatrix(0);
        njMultiMatrix(0, &GW(tp)->matrix);
        njGetMatrix(&GW(tp)->matrix);
        njPopMatrixEx();
        GW(tp)->matrixReady = 1;
        stg32_emerald_goal_and_hint_state_word_storage = 0;
        if (DisableObjectFog) {
            njEnableFog();
            gjSetFog();
        }
        njPopMatrixEx();
    } else if (!tp->disp_shad) {
        njPushMatrixEx();
        njTranslate(0, twp->pos.x, 0.8f + twp->scl.z, twp->pos.z);
        njRotateY(0, twp->ang.y);
        gjScaleCurrentMatrix(&MeteorHerdGoalRingVectors_06);
        DrawRingShadow();
        njPopMatrixEx();
    }
}
// Render the ring into the shadow capture and draw the captured shadow.
void GoalRingGCShadowDisplay(task *tp)
{
    taskwk *twp = tp->twp;
    BeginStageObjectShadowCapture(&GW(tp)->capture, 2.5f, 0.0f, &twp->pos, 0, 0);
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
            njSetTexture(&meteor_herd_render_objects_texture_list_04);
            njCnkDrawDirectMotion(&meteor_herd_render_objects_object_18, &meteor_herd_render_objects_motion_02,
                                  twp->scl.y);
        } else {
            njSetTexture(&meteor_herd_render_objects_texture_list_03);
            njCnkDrawDirectMotion(&meteor_herd_render_objects_object_09, &meteor_herd_render_objects_motion_01, twp->scl.y);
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
            njSetTexture(&meteor_herd_render_objects_texture_list_01);
            njCnkCacheDrawModel(&meteor_herd_render_objects_model_01);
            break;
        case 2:
            njSetTexture(&meteor_herd_render_objects_texture_list_02);
            njCnkCacheDrawModel(&meteor_herd_render_objects_model_02);
            break;
        }
    }
    if (DisableObjectFog) {
        njEnableFog();
        gjSetFog();
    }
    njPopMatrixEx();
    AL_EndShadowCapture(&GW(tp)->capture);
    AL_DrawCapturedShadow(2, &twp->pos, 90.0f, &GW(tp)->capture);
}





#include "samt/core.h"
#include "samt/sonic/c_colli/ccl_info.h"

CCL_INFO MeteorHerdGoalRingCollisionShapes[2] = {
ASSET_MeteorHerdGoalRingCollisionShapes
};

#include "OBJECT/chunk_geometry.h"

Uint32 MeteorHerdGoalRingUnsignedWord_01 =
ASSET_MeteorHerdGoalRingUnsignedWord_01
;
Uint32 MeteorHerdGoalRingUnsignedWord_02 =
ASSET_MeteorHerdGoalRingUnsignedWord_02
;
Float MeteorHerdGoalRingFloatValue_01 =
ASSET_MeteorHerdGoalRingFloatValue_01
;
Float MeteorHerdGoalRingFloatValue_02 =
ASSET_MeteorHerdGoalRingFloatValue_02
;
Float MeteorHerdGoalRingFloatValue_03 =
ASSET_MeteorHerdGoalRingFloatValue_03
;
Uint32 MeteorHerdGoalRingUnsignedWord_03 =
ASSET_MeteorHerdGoalRingUnsignedWord_03
;
Uint32 MeteorHerdGoalRingUnsignedWord_04 =
ASSET_MeteorHerdGoalRingUnsignedWord_04
;
Float MeteorHerdGoalRingFloatValue_04 =
ASSET_MeteorHerdGoalRingFloatValue_04
;
Float MeteorHerdGoalRingFloatValue_05 =
ASSET_MeteorHerdGoalRingFloatValue_05
;
Float MeteorHerdGoalRingFloatValue_06 =
ASSET_MeteorHerdGoalRingFloatValue_06
;
NJS_VECTOR MeteorHerdGoalRingVectors_01 = {
ASSET_MeteorHerdGoalRingVectors_01
};
NJS_VECTOR MeteorHerdGoalRingVectors_02 = {
ASSET_MeteorHerdGoalRingVectors_02
};
NJS_VECTOR MeteorHerdGoalRingVectors_03 = {
ASSET_MeteorHerdGoalRingVectors_03
};
NJS_VECTOR MeteorHerdGoalRingVectors_04 = {
ASSET_MeteorHerdGoalRingVectors_04
};
NJS_VECTOR MeteorHerdGoalRingVectors_05 = {
ASSET_MeteorHerdGoalRingVectors_05
};
Uint32 MeteorHerdGoalRingUnsignedWord_05 =
ASSET_MeteorHerdGoalRingUnsignedWord_05
;
NJS_VECTOR MeteorHerdGoalRingVectors_06 = {
ASSET_MeteorHerdGoalRingVectors_06
};
NJS_VECTOR MeteorHerdGoalRingVectors_07 = {
ASSET_MeteorHerdGoalRingVectors_07
};
