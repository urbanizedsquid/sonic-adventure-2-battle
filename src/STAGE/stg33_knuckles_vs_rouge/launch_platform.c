

/** Binds each stage's spring and dash pad to its collision, launch tuning and models. */

#include "assets/stg33D/launch_platform.inc"
#include <common/fragment_collapse.h>


/** Shared triple spring and forward dash pad behavior, including how each launcher handles repeat contact. */
#include <sa2b_types.h>
#include <MAIN/player_state_api.h>
#include <MAIN/scene_draw_api.h>
#include <MAIN/clipped_model_api.h>
#include <OBJECT/pad_clip_record_gc.h>
#include <include/MAIN/chunk_texture_animation.h>
#include <samt/ninja/gjdraw.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/njctrl.h>
#include <samt/sonic/player.h>
#include <samt/sonic/sound.h>
#include <samt/sonic/task.h>
typedef NJS_POINT3 Vec3;
typedef Angle3 Ang3;
typedef task Task;
typedef taskwk TaskWork;

s32 CheckRangeOut(task *);
task *CCL_IsHitPlayer(task *);
BOOL CCL_InitShare(task *, CCL_INFO *, s32, u8);
void SetPlayerTimedLaunch(s32, const NJS_VECTOR *, const Angle3 *, s16);
void SetPlayerLaunchVelocityAndRotation(int, const NJS_VECTOR *, const Angle3 *, int);
void SetPlayerRumble(s32, s32, s32, s32);

extern const f32 KnucklesVsRougeLaunchPlatformFloatValues_01[2];
/** Pull the player toward the spring head before starting a thirty-frame launch. */
void LaunchPlayer(Task *task, s8 player)
{
    TaskWork *work = task->twp;
    Vec3 velocity = {0.0f, 5.0f, 0.0f};
    Ang3 angle;
    Vec3 position;
    GetPlayerTransformHistory(player, 0, &position, 0);
    njPushMatrixEx();
    njUnitMatrix(0);
    njTranslateEx(&work->pos);
    njRotateZ(0, work->ang.z);
    njRotateX(0, work->ang.x);
    njRotateY(0, work->ang.y);
    njPushMatrixEx();
    njInvertMatrix(0);
    njCalcPoint(0, &position, &position);
    position.z = 8.0f + 0.3f * (position.z - 8.0f);
    position.y += 5.0f;
    njPopMatrixEx();
    njCalcPoint(0, &position, &position);
    njPopMatrixEx();
    SetPlayerPositionWithHistory(player, position.x, position.y, position.z);
    velocity.y += work->scl.x;
    angle.x = work->ang.x;
    angle.y = work->ang.y + 0x8000;
    angle.z = work->ang.z;
    SetPlayerTimedLaunch(player, &velocity, &angle, 30);
    SE_Call(0x1000, 0, 0, 0);
    SetPlayerRumble(player, 4, 15, 0);
}

typedef struct {
    f32 speed;
    f32 displacement;
    u8 cooldown[2];
} LaunchState;

size_assert(LaunchState, 12);
static_assert(OFFSET_OF(LaunchState, cooldown) == 8);
#define LAUNCH_STATE(tp) ((LaunchState *)(tp)->mwp)

extern CCL_INFO KnucklesVsRougeLaunchPlatformCollisionShapes_01;
extern NJS_TEXLIST radical_highway_spring_textures;
extern GJS_MODEL triple_spring_base_ginja_model;
extern GJS_MODEL triple_spring_head_ginja_model;
extern f32 KnucklesVsRougeSpringImpulse;
extern f32 KnucklesVsRougeSpringDamping;
extern f32 KnucklesVsRougeSpringStiffness;
f32 fabsf(f32);
void DestroyTripleSpring(task *);
void UpdateTripleSpring(task *);
void DrawTripleSpring(task *);
// Allocate the spring's motion state and register its collision shape when the placement is in range.
void TripleSpring(Task *task)
{
    TaskWork *work = task->twp;
    if (!CheckRangeOut(task)) {
        task->mwp = (motionwk *)syCalloc(1, sizeof(LaunchState));
        if (LAUNCH_STATE(task)) {
            task->disp = DrawTripleSpring;
            task->exec = UpdateTripleSpring;
            task->dest = DestroyTripleSpring;
            work->smode = 0;
            CCL_Init(task, (&KnucklesVsRougeLaunchPlatformCollisionShapes_01), 1, 4);
            work->cwp->flag |= 0x40;
            LAUNCH_STATE(task)->speed = KnucklesVsRougeLaunchPlatformFloatValues_01[0];
            LAUNCH_STATE(task)->displacement = KnucklesVsRougeLaunchPlatformFloatValues_01[0];
        }
    }
}

void DestroyTripleSpring(Task *task)
{
    syFree(LAUNCH_STATE(task));
    task->mwp = 0;
}
/** Rearm each player after a break in contact and damp the spring head toward rest. */
void UpdateTripleSpring(Task *task)
{
    Task *hit;
    int player;
    int i;
    if (!CheckRangeOut(task)) {
        hit = CCL_IsHitPlayer(task);
        if (hit) {
            player = IsThisTaskPlayer(hit);
            if (player >= 0) {
                LaunchState *state = LAUNCH_STATE(task);
                if (state->cooldown[player] == 0) {
                    LAUNCH_STATE(task)->speed = KnucklesVsRougeSpringImpulse;
                    LAUNCH_STATE(task)->displacement = KnucklesVsRougeLaunchPlatformFloatValues_01[0];
                    LaunchPlayer(task, (s8)player);
                }
                state = LAUNCH_STATE(task);
                state->cooldown[player] = 10;
            }
        }
        for (i = 0; i < 2; ++i) {
            u8 *timer = &LAUNCH_STATE(task)->cooldown[i];
            if (*timer) {
                --*timer;
            }
        }
        CCL_Entry(task);
        LAUNCH_STATE(task)->speed = KnucklesVsRougeSpringDamping * (LAUNCH_STATE(task)->speed - LAUNCH_STATE(task)->displacement * KnucklesVsRougeSpringStiffness);
        LAUNCH_STATE(task)->displacement += LAUNCH_STATE(task)->speed;
    }
}
// Draw the fixed base and offset the head by the magnitude of the spring displacement.
void DrawTripleSpring(Task *task)
{
    TaskWork *work = task->twp;
    float offset;
    njSetTexture(&radical_highway_spring_textures);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateZ(0, work->ang.z);
    njRotateX(0, work->ang.x);
    njRotateY(0, work->ang.y);
    gjDrawModel(&triple_spring_base_ginja_model);
    offset = fabsf(LAUNCH_STATE(task)->displacement);
    njTranslate(0, KnucklesVsRougeLaunchPlatformFloatValues_01[0], offset, offset);
    gjDrawModel(&triple_spring_head_ginja_model);
    njPopMatrixEx();
}

const float KnucklesVsRougeLaunchPlatformFloatValues_01[2] = {
ASSET_KnucklesVsRougeLaunchPlatformFloatValues_01
};

/* The dash pad stores its phase and cooldown in the task's object work. */
typedef struct DashPadWork {
    union {
        u32 word;
        u16 phase;
    } aux;
    u32 word3C;
    u32 cooldown;
} DashPadWork;

size_assert(DashPadWork, 12);
static_assert(OFFSET_OF(task, mwp) == 0x38);
static_assert(OFFSET_OF(task, fwp) == 0x3C);
static_assert(OFFSET_OF(task, awp) == 0x40);

#define PAD_SLOTS(tp) ((DashPadWork *)&(tp)->mwp)
#define PAD_COOLDOWN(tp) (*(u32 *)&(tp)->awp)

extern int CapturePointPassesDepth(const Vec3 *, float);
extern float ceilf(float);
extern NJS_TEXLIST dash_pad_animated_texture_list;
extern NJS_TEXLIST dash_pad_base_texture_list;
extern NJS_CNK_MODEL dash_pad_animated_chunk_model;
extern NJS_CNK_MODEL dash_pad_base_chunk_model;
extern FragmentCollapseRenderInfo KnucklesVsRougeLaunchPlatformFragmentCollapseRenderInfo;
#include <samt/sonic/uvcng.h>
extern UVCHANGEINFO KnucklesVsRougeLaunchPlatformUvChangeInfo;
extern CCL_INFO KnucklesVsRougeLaunchPlatformCollisionShapes_02;
extern int KnucklesVsRougeLaunchPlatformSignedWordStorage;
extern const f32 KnucklesVsRougeDashPadDepthLimit;
extern const NJS_VECTOR KnucklesVsRougeLaunchPlatformVectors;
extern const f32 KnucklesVsRougeLaunchPlatformFloatConstant_01;
extern const f32 KnucklesVsRougeLaunchPlatformFloatConstant_02;
extern const f32 KnucklesVsRougeLaunchPlatformFloatValues_02[2];

void DashPadDrawChunk(Task *task)
{
    TaskWork *work = task->twp;
    if (CapturePointPassesDepth(&work->pos, KnucklesVsRougeDashPadDepthLimit)) {
        njPushMatrixEx();
        OnControl3D(0x2400);
        njTranslateEx(&work->pos);
        njRotateZ(0, work->ang.z);
        njRotateX(0, work->ang.x);
        njRotateY(0, work->ang.y + 0x8000);
        njSetTexture(&dash_pad_animated_texture_list);
        AnimateChunkMaterial(&dash_pad_animated_chunk_model, ((ChunkMaterialAnimationGC *)&KnucklesVsRougeLaunchPlatformUvChangeInfo), sa2GameState.stageFrameCount);
        njCnkDrawDirectModel(&dash_pad_animated_chunk_model);
        njSetTexture(&dash_pad_base_texture_list);
        njCnkDrawDirectModel(&dash_pad_base_chunk_model);
        OffControl3D(0x2400);
        njPopMatrixEx();
        PAD_SLOTS(task)->aux.phase += 0xE38;
    }
}

void DashPadDrawCached(Task *task)
{
    TaskWork *work = task->twp;
    if (CapturePointPassesDepth(&work->pos, KnucklesVsRougeDashPadDepthLimit)) {
        njPushMatrixEx();
        OnControl3D(0x2400);
        njTranslateEx(&work->pos);
        njRotateZ(0, work->ang.z);
        njRotateX(0, work->ang.x);
        njRotateY(0, work->ang.y + 0x8000);
        njSetTexture(&dash_pad_animated_texture_list);
        AnimateChunkMaterial(&dash_pad_animated_chunk_model, ((ChunkMaterialAnimationGC *)&KnucklesVsRougeLaunchPlatformUvChangeInfo), sa2GameState.stageFrameCount);
        njCnkDrawDirectModel(&dash_pad_animated_chunk_model);
        njSetTexture(&dash_pad_base_texture_list);
        ds_DrawModelClip(KnucklesVsRougeLaunchPlatformFragmentCollapseRenderInfo.cachedModel);
        OffControl3D(0x2400);
        njPopMatrixEx();
        PAD_SLOTS(task)->aux.phase += 0xE38;
    }
}

void DashPadDestroy(Task *task)
{
    PAD_SLOTS(task)->aux.word = 0;
    PAD_SLOTS(task)-> word3C  = 0;
    PAD_COOLDOWN(task) = 0;
    FreeTask(task);
}

/** Boost grounded players along the pad heading and prevent immediate reuse by the last player boosted. */
void DashPadUpdate(Task *task)
{
    TaskWork *work = task->twp;
    Task *hit;
    signed char player;
    if (!CheckRangeOut(task)) {
        switch (work->mode) {
        case 0:
            PAD_SLOTS(task)->aux.phase = 0;
            work->mode = 1;
            work->smode = 13;
            task->dest = DashPadDestroy;
            if (KnucklesVsRougeLaunchPlatformSignedWordStorage)
                task->disp = DashPadDrawCached;
            else
                task->disp = DashPadDrawChunk;
            CCL_InitShare(task, (&KnucklesVsRougeLaunchPlatformCollisionShapes_02), 1, 4);
            if (work->scl.x <= KnucklesVsRougeLaunchPlatformFloatConstant_01)
                work->scl.x = KnucklesVsRougeLaunchPlatformFloatConstant_02;
            if (work->scl.y <= KnucklesVsRougeLaunchPlatformFloatConstant_01)
                work->scl.y = KnucklesVsRougeLaunchPlatformFloatValues_02[0];
            break;
        case 1:
            if (PAD_COOLDOWN(task))
                --PAD_COOLDOWN(task);
            hit = CCL_IsHitPlayer(task);
            if (hit) {
                player = hit != playertp[1] ? 0 : 1;
                if (playertwp[player]->flag & 1) {
                    if (!PAD_COOLDOWN(task) || work->smode != player) {
                        Ang3 angle;
                        Vec3 velocity = KnucklesVsRougeLaunchPlatformVectors;
                        velocity.x = work->scl.x;
                        angle.x = work->ang.x;
                        angle.y = work->ang.y;
                        angle.z = work->ang.z;
                        PAD_COOLDOWN(task) = (int)ceilf(work->scl.y);
                        SetPlayerLaunchVelocityAndRotation(player, &velocity, &angle, PAD_COOLDOWN(task));
                        SE_Call(0x1003, 0, 0, 0);
                        SetPlayerRumble(player, 4, 15, 0);
                        work->smode = player;
                    }
                }
            }
            CCL_Entry(task);
            break;
        case 2:
            break;
        }
    }
}

const float KnucklesVsRougeDashPadDepthLimit =
ASSET_KnucklesVsRougeDashPadDepthLimit
;
const Vec3 KnucklesVsRougeLaunchPlatformVectors = {
ASSET_KnucklesVsRougeLaunchPlatformVectors
};
const float KnucklesVsRougeLaunchPlatformFloatConstant_01 =
ASSET_KnucklesVsRougeLaunchPlatformFloatConstant_01
;
const float KnucklesVsRougeLaunchPlatformFloatConstant_02 =
ASSET_KnucklesVsRougeLaunchPlatformFloatConstant_02
;
/* Preserve the original eight-byte constant and its zero tail. */
const float KnucklesVsRougeLaunchPlatformFloatValues_02[2] = {
ASSET_KnucklesVsRougeLaunchPlatformFloatValues_02
};

void ModelAnimationDraw(task *);
void ModelAnimationRelease(task *);
void MobileLandInit(task *);
void MobileLandUpdate(task *);

void MobileLandActorUpdate(task *tp)
{
    taskwk *twp = tp->twp;
    if (!CheckRangeOut(tp)) {
        switch ((s8)twp->mode) {
        case 0:
            tp->disp = ModelAnimationDraw;
            tp->dest = ModelAnimationRelease;
            MobileLandInit(tp);
            break;
        case 1:
            MobileLandUpdate(tp);
            break;
        default:
            twp->mode = 0;
            break;
        }
    }
}



#include "src/STAGE/stg33_knuckles_vs_rouge/assets/launch_platform_models.inc"
