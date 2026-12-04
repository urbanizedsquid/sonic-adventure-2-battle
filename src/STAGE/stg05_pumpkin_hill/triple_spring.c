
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

extern const f32 pumpkin_hill_spring_zero[2];
#define TRIPLE_SPRING_ZERO pumpkin_hill_spring_zero[0]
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

extern CCL_INFO pumpkin_hill_spring_collision[1];
extern NJS_TEXLIST pumpkin_hill_spring_textures;
extern GJS_MODEL pumpkin_hill_spring_base;
extern GJS_MODEL pumpkin_hill_spring_head;
extern f32 pumpkin_hill_update_triple_spring_float_one;
extern f32 pumpkin_hill_triple_spring_rebound_damping;
extern f32 pumpkin_hill_update_triple_spring_float_quarter;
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
            CCL_Init(task, pumpkin_hill_spring_collision, 1, 4);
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
                    LAUNCH_STATE(task)->speed = pumpkin_hill_update_triple_spring_float_one;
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
        LAUNCH_STATE(task)->speed = pumpkin_hill_triple_spring_rebound_damping * (LAUNCH_STATE(task)->speed - LAUNCH_STATE(task)->displacement * pumpkin_hill_update_triple_spring_float_quarter);
        LAUNCH_STATE(task)->displacement += LAUNCH_STATE(task)->speed;
    }
}
// Draw the fixed base and offset the head by the magnitude of the spring displacement.
void DrawTripleSpring(Task *task)
{
    TaskWork *work = task->twp;
    float offset;
    njSetTexture(&pumpkin_hill_spring_textures);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateZ(0, work->ang.z);
    njRotateX(0, work->ang.x);
    njRotateY(0, work->ang.y);
    gjDrawModel(&pumpkin_hill_spring_base);
    offset = fabsf(LAUNCH_STATE(task)->displacement);
    njTranslate(0, TRIPLE_SPRING_ZERO, offset, offset);
    gjDrawModel(&pumpkin_hill_spring_head);
    njPopMatrixEx();
}

const f32 pumpkin_hill_spring_zero[2] = {0.0f, 0.0f};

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
extern NJS_TEXLIST pumpkin_hill_sikake_02_06_models_texture_lists_2;
extern NJS_TEXLIST pumpkin_hill_sikake_02_06_models_texture_lists_1;
extern NJS_CNK_MODEL pumpkin_hill_dash_pad_animated_model;
extern NJS_CNK_MODEL pumpkin_hill_dash_pad_base_model;
extern PadClipRecordGC pumpkin_hill_dash_pad_cached_model;
extern ChunkMaterialAnimationGC pumpkin_hill_dash_pad_material_animation;
#define DASH_PAD_MATERIAL (&pumpkin_hill_dash_pad_material_animation)
extern CCL_INFO pumpkin_hill_dash_pad_collision[1];
int pumpkin_hill_dash_pad_use_cached_model;
extern const f32 pumpkin_hill_launch_platform_float_30;
extern const NJS_VECTOR pumpkin_hill_dash_pad_zero_velocity;
extern const f32 pumpkin_hill_object_kasoku_float_zero;
extern const f32 pumpkin_hill_object_kasoku_float_14;
extern const f32 pumpkin_hill_dash_pad_default_cooldown[2];

void DashPadDrawChunk(Task *task)
{
    TaskWork *work = task->twp;
    if (CapturePointPassesDepth(&work->pos, pumpkin_hill_launch_platform_float_30)) {
        njPushMatrixEx();
        OnControl3D(0x2400);
        njTranslateEx(&work->pos);
        njRotateZ(0, work->ang.z);
        njRotateX(0, work->ang.x);
        njRotateY(0, work->ang.y + 0x8000);
        njSetTexture(&pumpkin_hill_sikake_02_06_models_texture_lists_2);
        AnimateChunkMaterial(&pumpkin_hill_dash_pad_animated_model, DASH_PAD_MATERIAL, sa2GameState.stageFrameCount);
        njCnkDrawDirectModel(&pumpkin_hill_dash_pad_animated_model);
        njSetTexture(&pumpkin_hill_sikake_02_06_models_texture_lists_1);
        njCnkDrawDirectModel(&pumpkin_hill_dash_pad_base_model);
        OffControl3D(0x2400);
        njPopMatrixEx();
        PAD_SLOTS(task)->aux.phase += 0xE38;
    }
}

void DashPadDrawCached(Task *task)
{
    TaskWork *work = task->twp;
    if (CapturePointPassesDepth(&work->pos, pumpkin_hill_launch_platform_float_30)) {
        njPushMatrixEx();
        OnControl3D(0x2400);
        njTranslateEx(&work->pos);
        njRotateZ(0, work->ang.z);
        njRotateX(0, work->ang.x);
        njRotateY(0, work->ang.y + 0x8000);
        njSetTexture(&pumpkin_hill_sikake_02_06_models_texture_lists_2);
        AnimateChunkMaterial(&pumpkin_hill_dash_pad_animated_model, DASH_PAD_MATERIAL, sa2GameState.stageFrameCount);
        njCnkDrawDirectModel(&pumpkin_hill_dash_pad_animated_model);
        njSetTexture(&pumpkin_hill_sikake_02_06_models_texture_lists_1);
        ds_DrawModelClip(pumpkin_hill_dash_pad_cached_model.model);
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
            if (pumpkin_hill_dash_pad_use_cached_model)
                task->disp = DashPadDrawCached;
            else
                task->disp = DashPadDrawChunk;
            CCL_InitShare(task, pumpkin_hill_dash_pad_collision, 1, 4);
            if (work->scl.x <= pumpkin_hill_object_kasoku_float_zero)
                work->scl.x = pumpkin_hill_object_kasoku_float_14;
            if (work->scl.y <= pumpkin_hill_object_kasoku_float_zero)
                work->scl.y = pumpkin_hill_dash_pad_default_cooldown[0];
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
                        Vec3 velocity = pumpkin_hill_dash_pad_zero_velocity;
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

const float pumpkin_hill_launch_platform_float_30 = 30.0f;
const Vec3 pumpkin_hill_dash_pad_zero_velocity = {0.0f, 0.0f, 0.0f};
const float pumpkin_hill_object_kasoku_float_zero = 0.0f;
const float pumpkin_hill_object_kasoku_float_14 = 14.0f;

const float pumpkin_hill_dash_pad_default_cooldown[2] = {60.0f, 0.0f};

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


/* Stage 05 uses the shared Ginja prop models and its native bindings. */


#include "assets/stg06D/ginja_sikake_01_15_models_collision_shapes.inc"

/* Keep the symbol names used by Stage06 readers. */
#include "assets/stg05D/ginja_sikake_01_15_models.inc"
#include "assets/stg06D/ginja_sikake_01_15_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
extern char pumpkin_hill_sikake_01_128_label_2[14];
extern char pumpkin_hill_sikake_02_128_label_2[14];
extern char pumpkin_hill_sikake_08_64_label_2[13];
extern char pumpkin_hill_sikake_15_64_label_2[13];
extern NJS_TEXNAME pumpkin_hill_shared_ginja_sikake_01_15_models_texture_names_copy[4];
extern NJS_TEXLIST pumpkin_hill_spring_textures;
extern NJS_POINT3 pumpkin_hill_triple_spring_vertex_bank_01_positions[43];
extern NJS_VECTOR pumpkin_hill_triple_spring_vertex_bank_01_normals[43];
extern NJS_TEX triple_spring_head_texcoords[114];
extern GJS_ARRAY pumpkin_hill_triple_spring_head_vertex_arrays[4];
extern GJS_MATERIAL pumpkin_hill_triple_spring_mesh_01_material_00[10];
extern GJS_MATERIAL pumpkin_hill_triple_spring_mesh_01_material_01[1];
extern GJS_MATERIAL pumpkin_hill_triple_spring_mesh_01_material_03[1];
extern Uint8 pumpkin_hill_triple_spring_mesh_01_display_list_00[192];
extern Uint8 pumpkin_hill_triple_spring_mesh_01_display_list_01[96];
extern Uint8 pumpkin_hill_triple_spring_mesh_01_display_list_02[64];
extern Uint8 pumpkin_hill_triple_spring_mesh_01_display_list_03[128];
extern GJS_MESHSET pumpkin_hill_triple_spring_head_mesh_sets[4];
extern GJS_MODEL pumpkin_hill_spring_head;
extern NJS_POINT3 pumpkin_hill_triple_spring_vertex_bank_02_positions[38];
extern NJS_VECTOR pumpkin_hill_triple_spring_vertex_bank_02_normals[38];
extern NJS_TEX pumpkin_hill_triple_spring_vertex_bank_02_texcoords[80];
extern GJS_ARRAY pumpkin_hill_triple_spring_base_vertex_arrays[4];
extern GJS_MATERIAL pumpkin_hill_triple_spring_mesh_02_material_00[10];
extern GJS_MATERIAL pumpkin_hill_triple_spring_mesh_02_material_01[1];
extern GJS_MATERIAL pumpkin_hill_triple_spring_mesh_02_material_02[1];
extern Uint8 pumpkin_hill_triple_spring_mesh_02_display_list_00[288];
extern Uint8 pumpkin_hill_triple_spring_mesh_02_display_list_01[96];
extern Uint8 pumpkin_hill_triple_spring_mesh_02_display_list_02[32];
extern GJS_MESHSET pumpkin_hill_triple_spring_base_mesh_sets[3];
extern GJS_MODEL pumpkin_hill_spring_base;

char pumpkin_hill_sikake_01_128_label_2[14] __attribute__((aligned(4))) = "sikake_01_128";

char pumpkin_hill_sikake_02_128_label_2[14] __attribute__((aligned(4))) = "sikake_02_128";

char pumpkin_hill_sikake_08_64_label_2[13] __attribute__((aligned(4))) = "sikake_08_64";

char pumpkin_hill_sikake_15_64_label_2[13] __attribute__((aligned(4))) = "sikake_15_64";

NJS_TEXNAME pumpkin_hill_shared_ginja_sikake_01_15_models_texture_names_copy[4] = {
    { pumpkin_hill_sikake_01_128_label_2, 0x0u, 0x0u },
    { pumpkin_hill_sikake_02_128_label_2, 0x0u, 0x0u },
    { pumpkin_hill_sikake_08_64_label_2, 0x0u, 0x0u },
    { pumpkin_hill_sikake_15_64_label_2, 0x0u, 0x0u }
};

NJS_TEXLIST pumpkin_hill_spring_textures = { pumpkin_hill_shared_ginja_sikake_01_15_models_texture_names_copy, 4 };

NJS_POINT3 pumpkin_hill_triple_spring_vertex_bank_01_positions[43] = {
ASSET_shared_ginja_sikake_01_15_models_points_copy_1
};

NJS_VECTOR pumpkin_hill_triple_spring_vertex_bank_01_normals[43] = {
ASSET_shared_ginja_sikake_01_15_models_vectors_copy_1
};

NJS_TEX triple_spring_head_texcoords[114] = {
ASSET_shared_ginja_sikake_01_15_models_texcoords_copy_1
};

GJS_ARRAY pumpkin_hill_triple_spring_head_vertex_arrays[4] = {
#include "assets/stg14D/sikake_01_15_models_vertex_arrays_copy_1.inc"
    { sikake_01_15_models_vertex_arrays_copy_1_fields_0(pumpkin_hill_triple_spring_vertex_bank_01_positions) },
    { sikake_01_15_models_vertex_arrays_copy_1_fields_1(pumpkin_hill_triple_spring_vertex_bank_01_normals) },
    { sikake_01_15_models_vertex_arrays_copy_1_fields_2(triple_spring_head_texcoords) },
    { sikake_01_15_models_vertex_arrays_copy_1_fields_3(NULL) },
};

GJS_MATERIAL pumpkin_hill_triple_spring_mesh_01_material_00[10] = {
ASSET_shared_ginja_sikake_01_15_models_ginja_materials_copy_1
};

GJS_MATERIAL pumpkin_hill_triple_spring_mesh_01_material_01[1] = {
ASSET_shared_ginja_sikake_01_15_models_ginja_materials_copy_2
};

GJS_MATERIAL pumpkin_hill_triple_spring_mesh_01_material_03[1] = {
ASSET_shared_ginja_sikake_01_15_models_ginja_materials_copy_3
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 pumpkin_hill_triple_spring_mesh_01_display_list_00[192] __attribute__((aligned(32))) = {
ASSET_shared_ginja_sikake_01_15_models_display_list_copy_1
};

Uint8 pumpkin_hill_triple_spring_mesh_01_display_list_01[96] __attribute__((aligned(32))) = {
ASSET_shared_ginja_sikake_01_15_models_display_list_copy_2
};

Uint8 pumpkin_hill_triple_spring_mesh_01_display_list_02[64] __attribute__((aligned(32))) = {
ASSET_shared_ginja_sikake_01_15_models_display_list_copy_3
};

Uint8 pumpkin_hill_triple_spring_mesh_01_display_list_03[128] __attribute__((aligned(32))) = {
ASSET_shared_ginja_sikake_01_15_models_display_list_copy_4
};

GJS_MESHSET pumpkin_hill_triple_spring_head_mesh_sets[4] = {
#include "assets/stg14D/ginja_sikake_01_15_models_mesh_sets_copy_1.inc"
    { ginja_sikake_01_15_models_mesh_sets_copy_1_fields_0(pumpkin_hill_triple_spring_mesh_01_material_00, pumpkin_hill_triple_spring_mesh_01_display_list_00) },
    { ginja_sikake_01_15_models_mesh_sets_copy_1_fields_1(pumpkin_hill_triple_spring_mesh_01_material_01, pumpkin_hill_triple_spring_mesh_01_display_list_01) },
    { ginja_sikake_01_15_models_mesh_sets_copy_1_fields_2(NULL, pumpkin_hill_triple_spring_mesh_01_display_list_02) },
    { ginja_sikake_01_15_models_mesh_sets_copy_1_fields_3(pumpkin_hill_triple_spring_mesh_01_material_03, pumpkin_hill_triple_spring_mesh_01_display_list_03) },
};

GJS_MODEL pumpkin_hill_spring_head = {
#include "assets/stg14D/ginja_sikake_01_15_models_ginja_models_copy_1.inc"
    ginja_sikake_01_15_models_ginja_models_copy_1_fields_0(pumpkin_hill_triple_spring_head_vertex_arrays, NULL, pumpkin_hill_triple_spring_head_mesh_sets, NULL)
};

NJS_POINT3 pumpkin_hill_triple_spring_vertex_bank_02_positions[38] = {
ASSET_shared_ginja_sikake_01_15_models_points_copy_2
};

NJS_VECTOR pumpkin_hill_triple_spring_vertex_bank_02_normals[38] = {
ASSET_shared_ginja_sikake_01_15_models_vectors_copy_2
};

NJS_TEX pumpkin_hill_triple_spring_vertex_bank_02_texcoords[80] = {
ASSET_shared_ginja_sikake_01_15_models_texcoords_copy_2
};

GJS_ARRAY pumpkin_hill_triple_spring_base_vertex_arrays[4] = {
#include "assets/stg14D/sikake_01_15_models_vertex_arrays_copy_2.inc"
    { sikake_01_15_models_vertex_arrays_copy_2_fields_0(pumpkin_hill_triple_spring_vertex_bank_02_positions) },
    { sikake_01_15_models_vertex_arrays_copy_2_fields_1(pumpkin_hill_triple_spring_vertex_bank_02_normals) },
    { sikake_01_15_models_vertex_arrays_copy_2_fields_2(pumpkin_hill_triple_spring_vertex_bank_02_texcoords) },
    { sikake_01_15_models_vertex_arrays_copy_2_fields_3(NULL) },
};

GJS_MATERIAL pumpkin_hill_triple_spring_mesh_02_material_00[10] = {
ASSET_shared_ginja_sikake_01_15_models_ginja_materials_copy_4
};

GJS_MATERIAL pumpkin_hill_triple_spring_mesh_02_material_01[1] = {
ASSET_shared_ginja_sikake_01_15_models_ginja_materials_copy_5
};

GJS_MATERIAL pumpkin_hill_triple_spring_mesh_02_material_02[1] = {
ASSET_shared_ginja_sikake_01_15_models_ginja_materials_copy_6
};

Uint8 pumpkin_hill_triple_spring_mesh_02_display_list_00[288] __attribute__((aligned(32))) = {
ASSET_shared_ginja_sikake_01_15_models_display_list_copy_5
};

Uint8 pumpkin_hill_triple_spring_mesh_02_display_list_01[96] __attribute__((aligned(32))) = {
ASSET_shared_ginja_sikake_01_15_models_display_list_copy_6
};

Uint8 pumpkin_hill_triple_spring_mesh_02_display_list_02[32] __attribute__((aligned(32))) = {
ASSET_shared_ginja_sikake_01_15_models_display_list_copy_7
};

GJS_MESHSET pumpkin_hill_triple_spring_base_mesh_sets[3] = {
#include "assets/stg14D/ginja_sikake_01_15_models_mesh_sets_copy_2.inc"
    { ginja_sikake_01_15_models_mesh_sets_copy_2_fields_0(pumpkin_hill_triple_spring_mesh_02_material_00, pumpkin_hill_triple_spring_mesh_02_display_list_00) },
    { ginja_sikake_01_15_models_mesh_sets_copy_2_fields_1(pumpkin_hill_triple_spring_mesh_02_material_01, pumpkin_hill_triple_spring_mesh_02_display_list_01) },
    { ginja_sikake_01_15_models_mesh_sets_copy_2_fields_2(pumpkin_hill_triple_spring_mesh_02_material_02, pumpkin_hill_triple_spring_mesh_02_display_list_02) },
};

GJS_MODEL pumpkin_hill_spring_base = {
#include "assets/stg14D/ginja_sikake_01_15_models_ginja_models_copy_2.inc"
    ginja_sikake_01_15_models_ginja_models_copy_2_fields_0(pumpkin_hill_triple_spring_base_vertex_arrays, NULL, pumpkin_hill_triple_spring_base_mesh_sets, NULL)
};

#include "samt/sonic/c_colli/ccl_info.h"

size_assert(CCL_INFO, 48);

NJS_TEXLIST *pumpkin_hill_ginja_sikake_01_15_models_texture_list_table[2] = {
#include "assets/stg06D/sky_rail_ginja_sikake_01_15_models_texture_lists.inc"
    sky_rail_ginja_sikake_01_15_models_texture_lists_fields_0(&pumpkin_hill_spring_textures),
};

CCL_INFO pumpkin_hill_spring_collision[1] = {
ASSET_sky_rail_ginja_sikake_01_15_models_collision_shapes
};

f32 pumpkin_hill_update_triple_spring_float_quarter =
ASSET_sky_rail_update_triple_spring_float_quarter
;
f32 pumpkin_hill_update_triple_spring_float_one =
ASSET_sky_rail_update_triple_spring_float_one
;
f32 pumpkin_hill_triple_spring_rebound_damping =
ASSET_sky_rail_update_triple_spring_float_0_95
;

#include "src/STAGE/stg05_pumpkin_hill/assets/ginja_sikake_01_15_models.inc"
