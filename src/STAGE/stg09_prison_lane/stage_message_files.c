#include "src/OBJECT/shared/assets/scene/texture_banks/archive_extension.inc"

#include <samt/core.h>
#include <samt/sonic/player.h>
#include <string.h>
#include <MAIN/subprogram_local.h>

extern char StageLanguageLetters[];
extern char StageArchiveExtension[];
void *ReadStageOffsetFile(const char *, s32 *);
void *ReadStageDenseFile(const char *, s32 *);
// Try the current language, the first language and finally the unsuffixed filename.


void *OpenStageDenseFile(const char *stem, s32 *count)
{
    char path[256];
    char language[2];
    void *file;

    language[0] = StageLanguageLetters[sa2GameState.language];
    language[1] = 0;
    strcpy(path, stem);
    strcat(path, language);
    strcat(path, StageArchiveExtension);
    file = ReadStageDenseFile(path, count);
    if (file)
        return file;

    language[0] = StageLanguageLetters[0];
    language[1] = 0;
    strcpy(path, stem);
    strcat(path, language);
    strcat(path, StageArchiveExtension);
    file = ReadStageDenseFile(path, count);
    if (file)
        return file;

    strcpy(path, stem);
    strcat(path, StageArchiveExtension);
    file = ReadStageDenseFile(path, count);
    if (file)
        return file;
    return NULL;
}

void *OpenStageOffsetFile(const char *stem, s32 *count)
{
    char path[256];
    char language[2];
    void *file;

    language[0] = StageLanguageLetters[sa2GameState.language];
    language[1] = 0;
    strcpy(path, stem);
    strcat(path, language);
    strcat(path, StageArchiveExtension);
    file = ReadStageOffsetFile(path, count);
    if (file)
        return file;

    language[0] = StageLanguageLetters[0];
    language[1] = 0;
    strcpy(path, stem);
    strcat(path, language);
    strcat(path, StageArchiveExtension);
    file = ReadStageOffsetFile(path, count);
    if (file)
        return file;

    strcpy(path, stem);
    strcat(path, StageArchiveExtension);
    file = ReadStageOffsetFile(path, count);
    if (file)
        return file;
    return NULL;
}

typedef struct StageFileOffset {
    void *base;
    u32 offset;
} StageFileOffset;
size_assert(StageFileOffset, 8);
// Load the archive and relocate its nonzero offsets up to the end marker.
void *ReadStageOffsetFile(const char *path, s32 *outCount)
{
    StageFileOffset file;
    u32 *entry;
    u32 count;

    file.base = LoadPrsResourceAlloc(path);
    entry = file.base;
    if (!file.base)
        return NULL;

    for (count = 0; (file.offset = *entry) != 0xFFFFFFFFu; ++count, ++entry) {
        if (file.offset != 0)
            *entry = file.offset + (u32)file.base;
    }
    if (outCount)
        *outCount = count;
    return file.base;
}

// Load the archive and relocate every offset up to the end marker, including zero.
void *ReadStageDenseFile(const char *path, s32 *outCount)
{
    StageFileOffset file;
    u32 *entry;
    u32 count;

    file.base = LoadPrsResourceAlloc(path);
    entry = file.base;
    if (!file.base)
        return NULL;

    for (count = 0; (file.offset = *entry) != 0xFFFFFFFFu; ++count, ++entry) {
        *entry = file.offset + (u32)file.base;
    }
    if (outCount)
        *outCount = count;
    return file.base;
}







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

extern const f32 prison_lane_spring_zero[2];
#define TRIPLE_SPRING_ZERO prison_lane_spring_zero[0]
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

extern CCL_INFO prison_lane_ginja_sikake_01_15_models_collision_shapes;
#define SPRING_COLLISION (&prison_lane_ginja_sikake_01_15_models_collision_shapes)
extern NJS_TEXLIST prison_lane_ginja_sikake_01_15_models_texture_list;
extern GJS_MODEL prison_lane_ginja_sikake_01_15_models_geometry_model_2;
extern GJS_MODEL prison_lane_ginja_sikake_01_15_models_geometry_model_1;
extern f32 prison_lane_update_triple_spring_float_one;
extern f32 prison_lane_spring_damping;
extern f32 prison_lane_update_triple_spring_float_quarter;
f32 fabsf(f32);
void DestroyTripleSpring(task *);
void UpdateTripleSpring(task *);
void DrawTripleSpring(task *);
// Allocate the spring's motion state and register its collision shape when the placement is in range.
void Object3Spring(Task *task)
{
    TaskWork *work = task->twp;
    if (!CheckRangeOut(task)) {
        task->mwp = (motionwk *)syCalloc(1, sizeof(LaunchState));
        if (LAUNCH_STATE(task)) {
            task->disp = DrawTripleSpring;
            task->exec = UpdateTripleSpring;
            task->dest = DestroyTripleSpring;
            work->smode = 0;
            CCL_Init(task, SPRING_COLLISION, 1, 4);
            work->cwp->flag |= 0x40;
            LAUNCH_STATE(task)->speed = TRIPLE_SPRING_ZERO;
            LAUNCH_STATE(task)->displacement = TRIPLE_SPRING_ZERO;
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
                    LAUNCH_STATE(task)->speed = prison_lane_update_triple_spring_float_one;
                    LAUNCH_STATE(task)->displacement = TRIPLE_SPRING_ZERO;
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
        LAUNCH_STATE(task)->speed = prison_lane_spring_damping * (LAUNCH_STATE(task)->speed - LAUNCH_STATE(task)->displacement * prison_lane_update_triple_spring_float_quarter);
        LAUNCH_STATE(task)->displacement += LAUNCH_STATE(task)->speed;
    }
}
// Draw the fixed base and offset the head by the magnitude of the spring displacement.
void DrawTripleSpring(Task *task)
{
    TaskWork *work = task->twp;
    float offset;
    njSetTexture(&prison_lane_ginja_sikake_01_15_models_texture_list);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateZ(0, work->ang.z);
    njRotateX(0, work->ang.x);
    njRotateY(0, work->ang.y);
    gjDrawModel(&prison_lane_ginja_sikake_01_15_models_geometry_model_2);
    offset = fabsf(LAUNCH_STATE(task)->displacement);
    njTranslate(0, TRIPLE_SPRING_ZERO, offset, offset);
    gjDrawModel(&prison_lane_ginja_sikake_01_15_models_geometry_model_1);
    njPopMatrixEx();
}

const f32 prison_lane_spring_zero[2] = {0.0f, 0.0f};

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
extern PadClipRecordGC prison_lane_dash_pad_cached_model;
extern ChunkMaterialAnimationGC prison_lane_sikake_02_06_models_uv_program;
#define DASH_PAD_MATERIAL (&prison_lane_sikake_02_06_models_uv_program)
extern CCL_INFO prison_lane_sikake_02_06_models_collision_shapes;
#define DASH_PAD_COLLISION (&prison_lane_sikake_02_06_models_collision_shapes)
extern int white_jungle_dash_pad_use_cached_model;
extern const f32 prison_lane_dash_pad_depth_limit;
extern const NJS_VECTOR prison_lane_dash_pad_zero_velocity;
extern const f32 prison_lane_object_kasoku_float_zero;
extern const f32 prison_lane_dash_pad_default_speed;
extern const f32 prison_lane_dash_pad_default_cooldown[2];

void DashPadDrawChunk(Task *task)
{
    TaskWork *work = task->twp;
    if (CapturePointPassesDepth(&work->pos, prison_lane_dash_pad_depth_limit)) {
        njPushMatrixEx();
        OnControl3D(0x2400);
        njTranslateEx(&work->pos);
        njRotateZ(0, work->ang.z);
        njRotateX(0, work->ang.x);
        njRotateY(0, work->ang.y + 0x8000);
        njSetTexture(&dash_pad_animated_texture_list);
        AnimateChunkMaterial(&dash_pad_animated_chunk_model, DASH_PAD_MATERIAL, sa2GameState.stageFrameCount);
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
    if (CapturePointPassesDepth(&work->pos, prison_lane_dash_pad_depth_limit)) {
        njPushMatrixEx();
        OnControl3D(0x2400);
        njTranslateEx(&work->pos);
        njRotateZ(0, work->ang.z);
        njRotateX(0, work->ang.x);
        njRotateY(0, work->ang.y + 0x8000);
        njSetTexture(&dash_pad_animated_texture_list);
        AnimateChunkMaterial(&dash_pad_animated_chunk_model, DASH_PAD_MATERIAL, sa2GameState.stageFrameCount);
        njCnkDrawDirectModel(&dash_pad_animated_chunk_model);
        njSetTexture(&dash_pad_base_texture_list);
        ds_DrawModelClip(prison_lane_dash_pad_cached_model.model);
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
void ObjectKasoku(Task *task)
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
            if (white_jungle_dash_pad_use_cached_model)
                task->disp = DashPadDrawCached;
            else
                task->disp = DashPadDrawChunk;
            CCL_InitShare(task, DASH_PAD_COLLISION, 1, 4);
            if (work->scl.x <= prison_lane_object_kasoku_float_zero)
                work->scl.x = prison_lane_dash_pad_default_speed;
            if (work->scl.y <= prison_lane_object_kasoku_float_zero)
                work->scl.y = prison_lane_dash_pad_default_cooldown[0];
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
                        Vec3 velocity = prison_lane_dash_pad_zero_velocity;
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

const float prison_lane_dash_pad_depth_limit = 30.0f;
const Vec3 prison_lane_dash_pad_zero_velocity = {0.0f, 0.0f, 0.0f};
const float prison_lane_object_kasoku_float_zero = 0.0f;
const float prison_lane_dash_pad_default_speed = 14.0f;

const float prison_lane_dash_pad_default_cooldown[2] = {60.0f, 0.0f};

void ModelAnimationDraw(task *);
void ModelAnimationRelease(task *);
void MobileLandInit(task *);
void MobileLandUpdate(task *);

void ObjectBigjump(task *tp)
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
