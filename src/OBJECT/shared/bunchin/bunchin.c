/* Stage56 bindings for the shared Bunchin object. */


#include "common/point_in_oriented_box.h"

/** Falling crushers can cycle freely or respond to player proximity and stage switches. */
#include <MAIN/player_state_api.h>
#include <MAIN/clipped_model_api.h>
#include <OBJECT/capture_value_gc_types.h>
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/c_colli.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/ninja/njmath.h>
#include <samt/shinobi/sg_maloc.h>
#include <Dolphin/GX/GXTypes.h>

/* The platform owns a complete capture state at work + 0x40. */
typedef CaptureState BunchinCaptureState;
typedef struct BunchinWork {
    f32 height;
    NJS_OBJECT object;
    f32 playerOffsetY;
    BunchinCaptureState capture;
} BunchinWork;
/* Only the consumed prefix of this external compiled-model descriptor is known. */
typedef struct BunchinModelBinding {
    s32 opaqueWordBeforeTextures;
    NJS_TEXLIST *textures;
    u32 opaqueWordBeforeCompiledModel;
    GJS_MODEL *compiledModel;
} BunchinModelBinding;
#define BW(tp) ((BunchinWork *)(tp)->mwp)
#define BUNCHIN_ASSERT(name, condition) typedef char bunchin_##name[(condition) ? 1 : -1]
BUNCHIN_ASSERT(object_size, sizeof(NJS_OBJECT) == 0x38);
BUNCHIN_ASSERT(model_radius, OFFSET_OF(NJS_MODEL, r) == 0x24);
BUNCHIN_ASSERT(work_size, sizeof(BunchinWork) == 0x98);
BUNCHIN_ASSERT(work_object, OFFSET_OF(BunchinWork, object) == 4);
BUNCHIN_ASSERT(work_player_offset, OFFSET_OF(BunchinWork, playerOffsetY) == 0x3C);
BUNCHIN_ASSERT(work_capture, OFFSET_OF(BunchinWork, capture) == 0x40);
BUNCHIN_ASSERT(capture_size, sizeof(BunchinCaptureState) == 0x58);
BUNCHIN_ASSERT(capture_texture, OFFSET_OF(BunchinCaptureState, texture) == 0x30);
BUNCHIN_ASSERT(capture_resolution, OFFSET_OF(BunchinCaptureState, resolution) == 0x50);
BUNCHIN_ASSERT(capture_buffer, OFFSET_OF(BunchinCaptureState, buffer) == 0x54);
BUNCHIN_ASSERT(binding_model, OFFSET_OF(BunchinModelBinding, compiledModel) == 0xC);
BUNCHIN_ASSERT(task_work, OFFSET_OF(task, twp) == 0x34);
BUNCHIN_ASSERT(task_motion, OFFSET_OF(task, mwp) == 0x38);
BUNCHIN_ASSERT(task_force, OFFSET_OF(task, fwp) == 0x3C);
BUNCHIN_ASSERT(force_y, OFFSET_OF(forcewk, pos_spd.y) == 0x14);
BUNCHIN_ASSERT(pause, OFFSET_OF(Sa2GameState, timeStopMask) == 0x37);
BUNCHIN_ASSERT(frame, OFFSET_OF(Sa2GameState, stageFrameCount) == 0x7C);
#undef BUNCHIN_ASSERT
extern s32 EternalEngine2pBunchinUseCompiledModel;

#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njbasic.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njtexture.h>

extern GJS_MODEL eternal_engine_2p_stage_uv_and_model_model_06;
extern NJS_CNK_MODEL eternal_engine_2p_stage_uv_and_model_model_05;
extern NJS_CNK_MODEL eternal_engine_2p_stage_uv_and_model_model_08;
extern NJS_CNK_MODEL eternal_engine_2p_stage_uv_and_model_model_04;
extern NJS_CNK_MODEL eternal_engine_2p_stage_uv_and_model_model_09;
extern NJS_OBJECT eternal_engine_2p_stage_uv_and_model_object_03;
extern NJS_TEXLIST eternal_engine_2p_stage_uv_and_model_texture_list_03;
extern NJS_TEXLIST eternal_engine_2p_stage_uv_and_model_texture_list_02;
extern NJS_TEXLIST eternal_engine_2p_stage_uv_and_model_texture_list_04;
extern CCL_INFO eternal_engine_2p_stage_uv_and_model_collision_shapes[3];
extern f32 EternalEngine2pBunchinRiseSpeed;
extern f32 EternalEngine2pBunchinGravity;
extern f32 EternalEngine2pBunchinFallDamping;
extern f32 EternalEngine2pBunchinBounceDamping;
extern f32 EternalEngine2pBunchinSpringStrength;
extern f32 EternalEngine2pBunchinDustDensity;
extern f32 EternalEngine2pBunchinDustSpeed;
extern f32 EternalEngine2pBunchinDustSize;
extern u32 EternalEngine2pBunchinWaitFrames;
extern u32 EternalEngine2pBunchinImpactVolume;
extern u32 eternal_engine_2p_stage_uv_and_model_unsigned_word;

extern BunchinModelBinding EternalEngine2pBunchinCompiledModelBinding;

int32_t CheckRangeOut(task *);
f32 sqrtf(f32);
f32 fabsf(f32);
/* Preserve the integrated capture helpers' integer and floating argument order. */
void AL_InitShadowCapture(void *, s32);
void AL_FreeShadowCapture(void *);
void AL_BeginShadowCapture(void *, NJS_POINT3 *, s32, s32, f32, f32);
void AL_EndShadowCapture(void *);
void AL_DrawCapturedShadow(s32, NJS_POINT3 *, f32, void *);
BOOL GetStageSwitchState(int);
void EmitRectangularDust(const NJS_POINT3 *, f32, f32, const Angle3 *, f32, f32, f32);
void SetPlayerRumble(s32, s32, s32, s32);
s8 SE_CallAtPoint(s32, const void *, s32, s16, const NJS_POINT3 *);
s32 EitherPlayerWithinSphere(const NJS_POINT3 *, f32);
task *CCL_GetHitPlayerTaskWithNum(task *, s32);


void CCL_CalcRangeFromWork(colliwk *);
void OnControl3D(u32);
void OffControl3D(u32);
u32 InterpolatePackedColors(u32, u32, f32);
void DrawChunkModelColorMultiply(NJS_CNK_MODEL *, u32);
f32 EvaluatePeriodicFade(u32, s32, s32);
BOOL PointInOrientedBox(const NJS_POINT3 *, const NJS_POINT3 *, Angle, f32, f32, f32);
void LandAddMobileEntry(u32, task *, void *);
void LandRemoveMobileEntry(task *, void *);
void ObjectBunchin(task *);
void BunchinDestroy(task *);
void BunchinExec(task *);
void BunchinDraw(task *);
void BunchinDrawShadow(task *);

typedef struct BunchinSurfaceDraw {
    NJS_CNK_MODEL *model;
    u32 color;
} BunchinSurfaceDraw;
size_assert(BunchinSurfaceDraw, 8);


void ObjectBunchin(task *tp)
{
    taskwk *twp = tp->twp;
    NJS_OBJECT *object;
    f32 radius;
    u32 attributes;
    if (CheckRangeOut(tp)) return;
    tp->mwp = (motionwk *)syCalloc(1, sizeof(BunchinWork));
    if (!tp->mwp) return;
    tp->disp = BunchinDraw;
    tp->exec = BunchinExec;
    tp->dest = BunchinDestroy;
    tp->disp_shad = BunchinDrawShadow;
    twp->smode = 0;
    BW(tp)->height = 30.0f + fabsf(twp->scl.y);
    if (twp->scl.x > 300.0f) twp->scl.x = 300.0f;
    if (twp->scl.x < 0.0f) twp->scl.x = 0.0f;
    if (twp->scl.z > 300.0f) twp->scl.z = 300.0f;
    if (twp->scl.z < 0.0f) twp->scl.z = 0.0f;
    AL_InitShadowCapture(&BW(tp)->capture, 32);
    object = &BW(tp)->object;
    *object = eternal_engine_2p_stage_uv_and_model_object_03;
    object->evalflags &= ~7u;
    object->scl[0] = 1.0f + twp->scl.x;
    object->scl[1] = 1.0f;
    object->scl[2] = 1.0f + twp->scl.z;
    object->ang.y = twp->ang.y;
    object->pos.x = twp->pos.x;
    {
        f32 baseHeight = 20.0f + twp->pos.y;
        object->pos.y = baseHeight + BW(tp)->height;
    }
    object->pos.z = twp->pos.z;
    radius = 10.0f + object->model->r * (1.0f + (twp->scl.x > twp->scl.z ? twp->scl.x : twp->scl.z));
    attributes = 0x08000001;
    if (radius > 200.0f)
    {
    }
    else if (radius > 100.0f) attributes |= 0x20000000;
    else if (radius > 30.0f) attributes |= 0x40000000;
    else attributes |= 0x60000000;
    LandAddMobileEntry(attributes, tp, object);
    CCL_Init(tp, eternal_engine_2p_stage_uv_and_model_collision_shapes, 3, 4);
    twp->cwp->info[1].a = 0.5f * (40.0f * (1.0f + twp->scl.x));
    twp->cwp->info[1].c = 0.5f * (40.0f * (1.0f + twp->scl.z));
    twp->cwp->info[2].a = 0.5f * (40.0f * (1.0f + twp->scl.x));
    twp->cwp->info[2].c = 0.5f * (40.0f * (1.0f + twp->scl.z));
    twp->cwp->info[1].attr |= 0x10;
    twp->cwp->info[2].attr |= 0x10;
    twp->ang.x &= 0x103;
    twp->ang.z &= 0x10FF;
}

void BunchinDestroy(task *tp)
{
    AL_FreeShadowCapture(&BW(tp)->capture);
    if (BW(tp)->object.model) LandRemoveMobileEntry(tp, &BW(tp)->object);
    syFree(tp->mwp);
    tp->mwp = NULL;
}
/* Test the activation volume, including its margin above the platform. */
#define ACTIVATE_BOX(player) PointInOrientedBox(&(player)->pos,&twp->pos,(u32)twp->ang.y,20.0f+0.5f*(40.0f*(1.0f+twp->scl.x)),1000.0f,20.0f+0.5f*(40.0f*(1.0f+twp->scl.z)))

#pragma push
#pragma dont_inline off
#pragma inline_depth(1)
/** Choose whether the crusher should hold, rise, or drop based on its placement trigger. */
static inline BOOL BunchinCheckActivation(task *tp, taskwk *twp)
{
    switch (twp->ang.x & 3)
    {
    case 2: if (GetStageSwitchState((s32)twp->ang.z & 0xFF))
        {
            BW(tp)->playerOffsetY = 0.0f;
            twp->smode = 1;
            break;
        }
    /* Falls through to the same original unchecked first-player test. */
    case 1: if (ACTIVATE_BOX(playertwp[0]) && (playertwp[0]->flag & 3))
        {
            BW(tp)->playerOffsetY = playertwp[0]->pos.y - twp->pos.y;
            if (BW(tp)->playerOffsetY > 0.0f) BW(tp)->playerOffsetY = 0.0f;
            twp->smode = 2;
        }
        else if (playertwp[1] && ACTIVATE_BOX(playertwp[1]) && (playertwp[1]->flag & 3))
        {
            BW(tp)->playerOffsetY = playertwp[1]->pos.y - twp->pos.y;
            if (BW(tp)->playerOffsetY > 0.0f) BW(tp)->playerOffsetY = 0.0f;
            twp->smode = 2;
        }
        break;
    case 0: BW(tp)->playerOffsetY = 0.0f;
        twp->smode = 2;
        break;
    case 3: if (!GetStageSwitchState((s32)twp->ang.z & 0xFF))
        {
            BW(tp)->playerOffsetY = 0.0f;
            twp->smode = 2;
        }
        break;
    }
    {
        s8 mode = twp->smode;
        s32 waiting = mode != 2;
        return waiting;
    }
}
/** Cycle the crusher through its fall and rebound while keeping the solid platform and crush volumes aligned. */
void BunchinExec(task *tp)
{
    taskwk *twp = tp->twp;
    NJS_OBJECT *object;
    NJS_POINT3 point;
    task *hit;
    s32 player;
    f32 newY;
    if (CheckRangeOut(tp)) return;
    if (!sa2GameState.timeStopMask)
    {
        switch (twp->smode)
        {
        case 0: {
            BunchinCheckActivation(tp, twp);
        }
            break;
        case 1: BW(tp)->height += EternalEngine2pBunchinRiseSpeed;
            if (!((twp->ang.x & 3) == 2 && GetStageSwitchState((s32)twp->ang.z & 0xFF)))
            {
                if (!(((twp->ang.x & 3) == 2 || (twp->ang.x & 3) == 1) && ((playertwp[0] && ACTIVATE_BOX(playertwp[0])) || (playertwp[1] && ACTIVATE_BOX(playertwp[1])))))
                {
                    if (BW(tp)->height > 30.0f + fabsf(twp->scl.y))
                    {
                        BW(tp)->height = 30.0f + fabsf(twp->scl.y);
                        twp->smode = 0;
                    }
                }
                else twp->smode = 2;
            }
            else if (BW(tp)->height > 30.0f + fabsf(twp->scl.y)) BW(tp)->height = 30.0f + fabsf(twp->scl.y);
            break;
        case 2: BW(tp)->height += tp->work.f;
            tp->work.f = -EternalEngine2pBunchinGravity + tp->work.f * EternalEngine2pBunchinFallDamping;
            if (BW(tp)->height < 0.0f)
            {
                BW(tp)->height = 0.0f;
                twp->smode = 3;
                EmitRectangularDust(&twp->pos, 0.5f * (40.0f * (1.0f + twp->scl.x)) - 5.0f, 0.5f * (40.0f * (1.0f + twp->scl.z)) - 5.0f, &twp->ang, EternalEngine2pBunchinDustSize, EternalEngine2pBunchinDustDensity, EternalEngine2pBunchinDustSpeed);
                if (playertwp[0])
                {
                    taskwk *radiusWork = twp;
                    f32 radius = 1.5f * sqrtf(
                        (40.0f * (1.0f + radiusWork->scl.x)) * (40.0f * (1.0f + radiusWork->scl.x)) +
                                              (40.0f * (1.0f + radiusWork->scl.z)) * (40.0f * (1.0f + radiusWork->scl.z)));
                    if (njDistanceP2P(&playertwp[0]->pos, &twp->pos) < radius) SetPlayerRumble(0, 5, 20, 0);
                }
                if (playertwp[1])
                {
                    taskwk *radiusWork = twp;
                    f32 radius = 1.5f * sqrtf(
                        (40.0f * (1.0f + radiusWork->scl.x)) * (40.0f * (1.0f + radiusWork->scl.x)) +
                                              (40.0f * (1.0f + radiusWork->scl.z)) * (40.0f * (1.0f + radiusWork->scl.z)));
                    if (njDistanceP2P(&playertwp[1]->pos, &twp->pos) < radius) SetPlayerRumble(1, 5, 20, 0);
                }
                twp->wtimer = 0;
                if (twp->cwp)
                {
                    twp->cwp->info[1].attr |= 0x10;
                    twp->cwp->info[2].attr |= 0x10;
                }
                SE_CallAtPoint(0x1004, 0, 0, (s16)EternalEngine2pBunchinImpactVolume, &twp->pos);
            }
            else if (twp->cwp)
            {
                twp->cwp->info[1].attr &= ~0x10u;
                twp->cwp->info[2].attr &= ~0x10u;
                twp->cwp->info[1].center.y = 7.5f + BW(tp)->height;
                twp->cwp->info[2].center.y = (BW(tp)->playerOffsetY - 7.5f) - 1.0f;
            }
            break;
        case 3: tp->work.f = (-EternalEngine2pBunchinGravity + tp->work.f * EternalEngine2pBunchinBounceDamping) - BW(tp)->height * EternalEngine2pBunchinSpringStrength;
            BW(tp)->height += tp->work.f;
            if (BW(tp)->height < 0.0f)
            {
                BW(tp)->height = 0.0f;
                twp->smode = 3;
                tp->work.f = 0.3f * fabsf(tp->work.f);
            }
            if (twp->wtimer > EternalEngine2pBunchinWaitFrames)
            {
                if (((twp->ang.x & 3) == 2 && GetStageSwitchState((s32)twp->ang.z & 0xFF)) || ((twp->ang.x & 3) != 2 && ((twp->ang.x & 3) != 1 || ((!playertwp[0] || !ACTIVATE_BOX(playertwp[0])) && (!playertwp[1] || !ACTIVATE_BOX(playertwp[1]))))))
                {
                    tp->work.f = 0.0f;
                    BW(tp)->height = 0.0f;
                    twp->smode = 1;
                }
            }
            else ++twp->wtimer;
            break;
        }
    }
    else if (twp->cwp) twp->cwp->info[1].attr |= 0x10;
    object = &BW(tp)->object;
    newY = (20.0f + twp->pos.y) + BW(tp)->height;
    tp->fwp->pos_spd.y = newY - object->pos.y;
    object->pos.y = newY;
    if (EitherPlayerWithinSphere(&object->pos, 32.0f + object->model->r * (1.0f + (twp->scl.x > twp->scl.z ? twp->scl.x : twp->scl.z)))) twp->flag |= 0x100;
    else twp->flag &= ~0x100;
    twp->cwp->info[0].center.y = 20.0f + BW(tp)->height;
    if (!((twp->ang.x & 0x100) >> 8))
    {
        while ((hit = CCL_GetHitPlayerTaskWithNum(tp, 1)) != NULL)
        {
            player = IsThisTaskPlayer(hit);
            if (player == -1) continue;
            if (PointInOrientedBox(&playertwp[player]->pos, &twp->pos, (u32)twp->ang.y, 10.0f + 0.5f * (40.0f * (1.0f + twp->scl.x)), 20.0f, 10.0f + 0.5f * (40.0f * (1.0f + twp->scl.z))))
            {
                GetPlayerTransformHistory(player, 1, &point, NULL);
                point.y = (20.0f + twp->pos.y) + BW(tp)->height;
                SetPlayerTransformHistory(player, 0, &point, NULL);
                playertwp[player]->pos = point;
            }
        }
    }
    CCL_CalcRangeFromWork(twp->cwp);
    CCL_Entry(tp);
}
#pragma pop

/* Draw the moving platform with frame-driven surface colors. */
void BunchinDraw(task *tp)
{
    taskwk *work = tp->twp;
    BunchinSurfaceDraw upper;
    BunchinSurfaceDraw lower;
    njPushMatrix(NULL);
    njTranslate(NULL, work->pos.x, 20.0f + (work->pos.y + BW(tp)->height), work->pos.z);
    njRotateY(NULL, work->ang.y);
    OnControl3D(0x2400);
    njSetTexture(&eternal_engine_2p_stage_uv_and_model_texture_list_02);
    if (EternalEngine2pBunchinUseCompiledModel) ds_DrawModelClip(EternalEngine2pBunchinCompiledModelBinding.compiledModel);
    else njCnkCacheDrawModel(&eternal_engine_2p_stage_uv_and_model_model_04);
    OffControl3D(0x2400);
    njScale(NULL, 1.0f + work->scl.x, 1.0f, 1.0f + work->scl.z);
    if (((work->ang.x & 3) != 3 && (work->ang.x & 3) != 2) || !GetStageSwitchState(work->ang.z & 255))
    {
        {
            u32 frame = sa2GameState.stageFrameCount;
            Angle angle = (Angle)(frame * eternal_engine_2p_stage_uv_and_model_unsigned_word);
            f32 sine = njSin(angle);
            f32 wave = 0.5f + 0.5f * sine;
            upper.color = InterpolatePackedColors(0xFF101010, 0xFFFFFFFF, wave);
            njSetTexture(&eternal_engine_2p_stage_uv_and_model_texture_list_04);
            upper.model = &eternal_engine_2p_stage_uv_and_model_model_09;
            DrawChunkModelColorMultiply(upper.model, upper.color);
        }
        lower.color = InterpolatePackedColors(0xFF202020, 0xFFFFFFFF, EvaluatePeriodicFade(30, 15, 5));
        lower.model = &eternal_engine_2p_stage_uv_and_model_model_08;
        DrawChunkModelColorMultiply(lower.model, lower.color);
    }
    else
    {
        njSetTexture(&eternal_engine_2p_stage_uv_and_model_texture_list_04);
        DrawChunkModelColorMultiply(&eternal_engine_2p_stage_uv_and_model_model_09, 0xFF101010);
        DrawChunkModelColorMultiply(&eternal_engine_2p_stage_uv_and_model_model_08, 0xFF202020);
    }
    OnControl3D(0x2400);
    njSetTexture(&eternal_engine_2p_stage_uv_and_model_texture_list_03);
    njCnkCacheDrawModel(&eternal_engine_2p_stage_uv_and_model_model_05);
    njPopMatrix(1);
    OffControl3D(0x2400);
}

void BunchinDrawShadow(task *tp)
{
    taskwk *twp = tp->twp;
    NJS_POINT3 point;
    f32 radius;
    radius = sqrtf((1.0f + twp->scl.x) * (1.0f + twp->scl.x) + (1.0f + twp->scl.z) * (1.0f + twp->scl.z));
    point.x = twp->pos.x;
    point.y = 20.0f + (twp->pos.y + BW(tp)->height);
    point.z = twp->pos.z;
    {
        BunchinCaptureState *capture = &BW(tp)->capture;
        f32 captureScale = 1.05f * radius;
        f32 captureOffset = 0.0f;
        AL_BeginShadowCapture(capture, &twp->pos, 0, 0, captureScale, captureOffset);
    }
    njPushMatrix(NULL);
    njTranslateEx(&point);
    njRotateY(NULL, twp->ang.y);
    njSetTexture(&eternal_engine_2p_stage_uv_and_model_texture_list_02);
    njScale(NULL, 1.0f + twp->scl.x, 1.0f, 1.0f + twp->scl.z);
    njSetTexture(&eternal_engine_2p_stage_uv_and_model_texture_list_03);
    gjDrawModel(&eternal_engine_2p_stage_uv_and_model_model_06);
    njPopMatrix(1);
    AL_EndShadowCapture(&BW(tp)->capture);
    AL_DrawCapturedShadow(2, &twp->pos, 20.0f * radius, &BW(tp)->capture);
}


s32 EternalEngine2pBunchinUseCompiledModel;
