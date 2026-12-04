/* Exact SOURCE191 whole goal-ring8 member; all storage/helpers external. */





/** Goal ring placement rules, mission-end contact, and shadow rendering. */

#include <MAIN/stage_number_api.h>
#include "sa2b_types.h"
#include "samt/core.h"
#include "samt/sonic/task.h"
#include "samt/sonic/task/taskwk.h"
#include "samt/sonic/c_colli.h"
#include "samt/sonic/shadow.h"
#include "samt/sonic/sound.h"
#include "samt/ninja/njmatrix.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/njtexture.h"
#include "Dolphin/mtx.h"
#include "Dolphin/GX/GXTypes.h"
#include <stddef.h>
#include <OBJECT/capture_value_gc_types.h>
#include <MAIN/game_state.h>
#include "PowerPC_EABI_Support/MSL_C/MSL_Common/rand.h"
typedef CaptureState GOAL_RING_CAPTURE;
typedef struct {
    NJS_MATRIX matrix;
    s32 matrixReady;
    f32 previousY;
    s32 cooldown;
    GOAL_RING_CAPTURE capture;
} GOAL_RING_WORK;
#define GW(tp) ((GOAL_RING_WORK *)(tp)->mwp)
typedef char GoalTaskSize[sizeof(task)==80?1:-1];
typedef char GoalTwpOffset[offsetof(task,twp)==0x34?1:-1];
typedef char GoalWorkOffset[offsetof(task,mwp)==0x38?1:-1];
typedef char GoalMatrixSize[sizeof(NJS_MATRIX)==48?1:-1];
typedef char GoalCaptureSize[sizeof(GOAL_RING_CAPTURE)==88?1:-1];
typedef char GoalWorkSize[sizeof(GOAL_RING_WORK)==148?1:-1];
typedef char GoalCaptureOffset[offsetof(GOAL_RING_WORK,capture)==0x3C?1:-1];
typedef char GoalTextureOffset[offsetof(GOAL_RING_CAPTURE,texture)==0x30?1:-1];
typedef char GoalResolutionOffset[offsetof(GOAL_RING_CAPTURE,resolution)==0x50?1:-1];
typedef char GoalImageOffset[offsetof(GOAL_RING_CAPTURE,buffer)==0x54?1:-1];
typedef char GoalPosOffset[offsetof(taskwk,pos)==0x14?1:-1];
static_assert(offsetof(Sa2GameState, missionIndex) == 0x23);
static_assert(offsetof(Sa2GameState, timeStopMask) == 0x37);
static_assert(offsetof(Sa2GameState, stageFrameCount) == 0x7C);
extern taskwk *playertwp[];
extern u32 hidden_base_2p_goal_ring_pulse_period;
extern u32 hidden_base_2p_goal_ring_pulse_on_frames;
extern u32 hidden_base_2p_goal_ring_idle_rotation_step;
extern u32 hidden_base_2p_goal_ring_active_rotation_step;
extern f32 hidden_base_2p_goal_ring_particle_speed;
extern f32 hidden_base_2p_goal_ring_particle_rise;
extern f32 hidden_base_2p_goal_ring_trail_scale;
extern f32 hidden_base_2p_goal_ring_rise_step;
extern f32 hidden_base_2p_goal_ring_idle_animation_step;
extern f32 hidden_base_2p_goal_ring_active_animation_step;
extern NJS_MOTION hidden_base_2p_ninja_vertex_motion_01;
extern NJS_MOTION hidden_base_2p_ninja_vertex_motion_02;
extern NJS_VECTOR hidden_base_2p_ninja_vertex_vectors_01;
extern NJS_VECTOR hidden_base_2p_ninja_vertex_vectors_02;
extern NJS_VECTOR hidden_base_2p_ninja_vertex_vectors_03;
extern NJS_VECTOR hidden_base_2p_ninja_vertex_vectors_04;
extern NJS_VECTOR hidden_base_2p_ninja_vertex_vectors_05;
extern NJS_VECTOR hidden_base_2p_ninja_vertex_vectors_07;
extern NJS_VECTOR hidden_base_2p_ninja_vertex_vectors_06;
extern CCL_INFO hidden_base_2p_ninja_vertex_collision_shapes[2];
extern NJS_CNK_OBJECT hidden_base_2p_ninja_vertex_object_17;
extern NJS_CNK_OBJECT hidden_base_2p_ninja_vertex_object_08;
extern NJS_CNK_OBJECT hidden_base_2p_ninja_vertex_object_18;
extern NJS_CNK_OBJECT hidden_base_2p_ninja_vertex_object_09;
extern NJS_CNK_MODEL hidden_base_2p_ninja_vertex_model_01;
extern NJS_CNK_MODEL hidden_base_2p_ninja_vertex_model_02;
extern NJS_CNK_MODEL hidden_base_2p_ninja_vertex_model_03;
extern NJS_TEXLIST hidden_base_2p_ninja_vertex_texture_list_05;
extern NJS_TEXLIST hidden_base_2p_ninja_vertex_texture_list_04;
extern NJS_TEXLIST hidden_base_2p_ninja_vertex_texture_list_01;
extern NJS_TEXLIST hidden_base_2p_ninja_vertex_texture_list_02;
extern NJS_TEXLIST hidden_base_2p_ninja_vertex_texture_list_03;
extern u32 hidden_base_2p_goal_ring_callback_angle;
extern NJS_MATRIX *HiddenBase2pGoalRingMatrixPointer;
extern s32 DisableObjectFog;
extern s32 GetPlayerCharacter(s32);
extern s32 CheckRangeOut(task *);
extern BOOL IsThisTaskPlayer(task *);
extern task *CCL_IsHitPlayer(task *);
extern void DeadOut(task *);
extern void *syCalloc(u32,u32);
extern void syFree(void *);
extern void GroundMonitorUpdate(task *);
extern void GoalRingChildDraw(task *);
extern void AL_InitShadowCapture(GOAL_RING_CAPTURE *,u32);
extern void AL_FreeShadowCapture(GOAL_RING_CAPTURE *);
extern void BeginStageObjectShadowCapture(GOAL_RING_CAPTURE *,f32,f32,const NJS_POINT3 *,const Angle *,const Angle *);
extern void AL_EndShadowCapture(GOAL_RING_CAPTURE *);
extern void AL_DrawCapturedShadow(s32,const NJS_POINT3 *,f32,GOAL_RING_CAPTURE *);
extern f32 fabsf(f32);
struct AL_PARTICLE_GC;
extern struct AL_PARTICLE_GC *SineParticleCreate(const NJS_POINT3 *,const NJS_VECTOR *,f32);
extern void RandomizedParticleCreateColored(NJS_POINT3 *,NJS_VECTOR *,f32);
extern void FinishStageRun(s32);
extern void BeginStageClearCamera(s32);
extern void SetRelLocal(s32,s32);
extern void __njColorBlendingMode(s32,s32);
extern void gjSetFog(void);
extern void njDisableFog(void);
extern void njEnableFog(void);
extern void late_DrawTexturedBillboard(const NJS_POINT3 *, s32, Angle, Angle, f32, f32, u32, s32, f32, f32);
extern void njCnkDrawDirectMotion(NJS_CNK_OBJECT *,NJS_MOTION *,f32);
extern void gjSetModelDrawPass(s32);
extern void gjScaleCurrentMatrix(const NJS_VECTOR *);
extern void DrawRingShadow(void);
extern void njSetChunkMotionCallback(void (*)(NJS_CNK_OBJECT *));
void ObjectGoalring(task *);
void GoalRingGCDestroy(task *);
void GoalRingGCExecutor(task *);
void GoalRingGCCaptureMatrix(void);
void GoalRingGCObjectCallback(NJS_CNK_OBJECT *);
void GoalRingGCDisplay(task *);
void GoalRingGCSortedDisplay(task *);
void GoalRingGCShadowDisplay(task *);

/** Choose the goal variant for the mission and character, or spawn an item box at an inactive placement. */
void ObjectGoalring(task *tp)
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
            task *child = CreateChildTask(2, GroundMonitorUpdate, tp);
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
            CCL_Init(tp, &hidden_base_2p_ninja_vertex_collision_shapes[1], 1, 4);
        else
            CCL_Init(tp, &hidden_base_2p_ninja_vertex_collision_shapes[0], 1, 4);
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
    if ((*frame) % hidden_base_2p_goal_ring_pulse_period < hidden_base_2p_goal_ring_pulse_on_frames) {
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
                    twp->scl.y += hidden_base_2p_goal_ring_active_animation_step;
                    if (twp->scl.y > (f32)(hidden_base_2p_ninja_vertex_motion_02.nbFrame - 1))
                        twp->scl.y = 0.0f;
                    SE_CallV2_Timer(4110, tp, 1, 30, 30, &twp->pos);
                } else {
                    twp->scl.y += hidden_base_2p_goal_ring_idle_animation_step;
                    if (twp->scl.y > (f32)(hidden_base_2p_ninja_vertex_motion_01.nbFrame - 1))
                        twp->scl.y = 0.0f;
                    SE_CallV2_Timer(4109, tp, 1, 30 - twp->wtimer * 2, 30, &twp->pos);
                }
            } else
                SE_CallV2_Timer(4114, twp, 1, (short)(-(twp->wtimer * 2)), 30, &twp->pos);
        } else {
            if (twp->smode) {
                twp->ang.y = (s32)((u32)twp->ang.y + hidden_base_2p_goal_ring_active_rotation_step);
                twp->wtimer++;
                twp->pos.y += hidden_base_2p_goal_ring_rise_step;
            } else
                twp->ang.y = (s32)((u32)twp->ang.y + hidden_base_2p_goal_ring_idle_rotation_step);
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
                    velocity.x *= (factor = hidden_base_2p_goal_ring_particle_speed / length);
                    velocity.y = hidden_base_2p_goal_ring_particle_rise;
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
        njCalcPoint(0, &hidden_base_2p_ninja_vertex_vectors_01, &second_point);
        njCalcVector(0, &hidden_base_2p_ninja_vertex_vectors_03, &second_velocity);
        previous = GW(tp)->previousY;
        GW(tp)->previousY = second_point.y;
        delta = second_point.y - previous;
        if (previous > second_point.y)
            GW(tp)->cooldown = 6;
        if (GW(tp)->cooldown && (*frame) % 6 < 3) {
            GW(tp)->cooldown = (s32)((u32)GW(tp)->cooldown - 1u);
            second_velocity.y += 0.8f * delta;
            RandomizedParticleCreateColored(&second_point, &second_velocity, hidden_base_2p_goal_ring_trail_scale);
            njCalcPoint(0, &hidden_base_2p_ninja_vertex_vectors_02, &second_point);
            njCalcVector(0, &hidden_base_2p_ninja_vertex_vectors_04, &second_velocity);
            second_velocity.y += 0.5f * delta;
            RandomizedParticleCreateColored(&second_point, &second_velocity, hidden_base_2p_goal_ring_trail_scale);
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
    if (HiddenBase2pGoalRingMatrixPointer)
        njGetMatrix(HiddenBase2pGoalRingMatrixPointer);
}
// Draw billboards at the two ring nodes and capture their transforms.
void GoalRingGCObjectCallback(NJS_CNK_OBJECT *node)
{
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    if (node == &hidden_base_2p_ninja_vertex_object_17) {
        late_DrawTexturedBillboard(&hidden_base_2p_ninja_vertex_vectors_05, 3, 16384, 0, 1.5f, 1.5f, -1, 0,
                                   0.0f, 0.0f);
        GoalRingGCCaptureMatrix();
    }
    if (node == &hidden_base_2p_ninja_vertex_object_08) {
        late_DrawTexturedBillboard(&hidden_base_2p_ninja_vertex_vectors_05, 3, 16384,
                                   hidden_base_2p_goal_ring_callback_angle, 1.5f, 1.5f, -1, 0, 0.0f,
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
            njSetTexture(&hidden_base_2p_ninja_vertex_texture_list_05);
            njCnkDrawDirectMotion(&hidden_base_2p_ninja_vertex_object_18, &hidden_base_2p_ninja_vertex_motion_02,
                                  twp->scl.y);
        } else {
            njSetTexture(&hidden_base_2p_ninja_vertex_texture_list_04);
            njCnkDrawDirectMotion(&hidden_base_2p_ninja_vertex_object_09, &hidden_base_2p_ninja_vertex_motion_01, twp->scl.y);
        }
        gjSetModelDrawPass(3);
    } else {
        njSetTexture(&hidden_base_2p_ninja_vertex_texture_list_01);
        if (twp->smode) {
            f32 scale = 1.0f - (f32)(u32)twp->wtimer / 60.0f;
            if (scale < 0.0f)
                scale = 0.0f;
            njScale(0, scale, 1.0f, scale);
        }
        njCnkCacheDrawModel(&hidden_base_2p_ninja_vertex_model_01);
        switch (twp->btimer) {
        case 1:
            njSetTexture(&hidden_base_2p_ninja_vertex_texture_list_02);
            njCnkCacheDrawModel(&hidden_base_2p_ninja_vertex_model_02);
            break;
        case 2:
            njSetTexture(&hidden_base_2p_ninja_vertex_texture_list_03);
            njCnkCacheDrawModel(&hidden_base_2p_ninja_vertex_model_03);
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
        gjScaleCurrentMatrix(&hidden_base_2p_ninja_vertex_vectors_07);
        DrawRingShadow();
        njPopMatrixEx();
        njPushMatrixEx();
        njTranslateEx(&twp->pos);
        njRotateY(0, twp->ang.y);
        if (DisableObjectFog) {
            njDisableFog();
            gjSetFog();
        }
        HiddenBase2pGoalRingMatrixPointer = &GW(tp)->matrix;
        njSetChunkMotionCallback(GoalRingGCObjectCallback);
        if (twp->smode) {
            njSetTexture(&hidden_base_2p_ninja_vertex_texture_list_05);
            njCnkDrawDirectMotion(&hidden_base_2p_ninja_vertex_object_18, &hidden_base_2p_ninja_vertex_motion_02,
                                  twp->scl.y);
        } else {
            njSetTexture(&hidden_base_2p_ninja_vertex_texture_list_04);
            njCnkDrawDirectMotion(&hidden_base_2p_ninja_vertex_object_09, &hidden_base_2p_ninja_vertex_motion_01, twp->scl.y);
        }
        njSetChunkMotionCallback(0);
        njPushMatrixEx();
        njSetMatrix(0, saved.matrix);
        njInvertMatrix(0);
        njMultiMatrix(0, &GW(tp)->matrix);
        njGetMatrix(&GW(tp)->matrix);
        njPopMatrixEx();
        GW(tp)->matrixReady = 1;
        HiddenBase2pGoalRingMatrixPointer = 0;
        if (DisableObjectFog) {
            njEnableFog();
            gjSetFog();
        }
        njPopMatrixEx();
    } else if (!tp->disp_shad) {
        njPushMatrixEx();
        njTranslate(0, twp->pos.x, 0.8f + twp->scl.z, twp->pos.z);
        njRotateY(0, twp->ang.y);
        gjScaleCurrentMatrix(&hidden_base_2p_ninja_vertex_vectors_06);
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
            njSetTexture(&hidden_base_2p_ninja_vertex_texture_list_05);
            njCnkDrawDirectMotion(&hidden_base_2p_ninja_vertex_object_18, &hidden_base_2p_ninja_vertex_motion_02,
                                  twp->scl.y);
        } else {
            njSetTexture(&hidden_base_2p_ninja_vertex_texture_list_04);
            njCnkDrawDirectMotion(&hidden_base_2p_ninja_vertex_object_09, &hidden_base_2p_ninja_vertex_motion_01, twp->scl.y);
        }
        gjSetModelDrawPass(3);
    } else {
        njSetTexture(&hidden_base_2p_ninja_vertex_texture_list_01);
        if (twp->smode) {
            f32 scale = 1.0f - (f32)(u32)twp->wtimer / 60.0f;
            if (scale < 0.0f)
                scale = 0.0f;
            njScale(0, scale, 1.0f, scale);
        }
        njCnkCacheDrawModel(&hidden_base_2p_ninja_vertex_model_01);
        switch (twp->btimer) {
        case 1:
            njSetTexture(&hidden_base_2p_ninja_vertex_texture_list_02);
            njCnkCacheDrawModel(&hidden_base_2p_ninja_vertex_model_02);
            break;
        case 2:
            njSetTexture(&hidden_base_2p_ninja_vertex_texture_list_03);
            njCnkCacheDrawModel(&hidden_base_2p_ninja_vertex_model_03);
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





#include <samt/core.h>
#include <samt/ninja/njmatrix.h>

NJS_MATRIX *HiddenBase2pGoalRingMatrixPointer;
