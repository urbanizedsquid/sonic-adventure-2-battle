


#include "assets/stg50D/attachment_effect_mod.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"
/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"
#include <STAGE/stage_texture_binding.h>
typedef struct {
    Uint16 count;
    Uint16 countPadding;
    OBJ_ITEMENTRY *entries;
} StageItemTableGC;
typedef char CheckSize_StageItemTableGC[(sizeof(StageItemTableGC) == 8) ? 1 : -1];
typedef struct {
    Uint32 flags;
    void *entries;
} StagePlayerRegion;
typedef char CheckSize_StagePlayerRegion[(sizeof(StagePlayerRegion) == 8) ? 1 : -1];
typedef struct {Sint32 axis[3];} StageAxisMap;
typedef char CheckSize_StageAxisMap[(sizeof(StageAxisMap) == 12) ? 1 : -1];
typedef struct {
    Uint32 bindingWord;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *drawModel;
} SpringAssetBinding;
typedef char CheckSize_SpringAssetBinding[(sizeof(SpringAssetBinding) == 16) ? 1 : -1];
typedef struct {
    Uint32 flags;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *clip;
} ClipTextureBinding;
typedef char CheckSize_ClipTextureBinding[(sizeof(ClipTextureBinding) == 16) ? 1 : -1];
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#include "OBJECT/chunk_geometry.h"
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24) == 24) ? 1 : -1];
typedef struct {
    Uint32 packed;
    NJS_POINT3 **slot;
} CONTROL_SLOT;
typedef char CheckSize_CONTROL_SLOT[(sizeof(CONTROL_SLOT) == 8) ? 1 : -1];
typedef struct {
    NJS_TEXLIST *list;
    Uint32 reserved;
} TextureListReference;
typedef char CheckSize_TextureListReference[(sizeof(TextureListReference) == 8) ? 1 : -1];
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef struct {
    Uint32 header;
    Uint32 range;
    NJS_POINT3 vertices[8];
    Uint32 end;
} CnkPositionStream8;
typedef char CheckSize_CnkPositionStream8[(sizeof(CnkPositionStream8) == 108) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    NJS_POINT3 vertices[14];
    Uint32 end;
} CnkPositionStream14;
typedef char CheckSize_CnkPositionStream14[(sizeof(CnkPositionStream14) == 180) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[8];
    Uint32 end;
} CnkNormalStream8;
typedef char CheckSize_CnkNormalStream8[(sizeof(CnkNormalStream8) == 204) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[14];
    Uint32 end;
} CnkNormalStream14;
typedef char CheckSize_CnkNormalStream14[(sizeof(CnkNormalStream14) == 348) ? 1 : -1];
extern Sint16 mad_space_2p_attachment_effect_models_polygons_01[42];
extern CnkPositionStream14 mad_space_2p_attachment_effect_models_02_vertices;
extern NJS_CNK_MODEL mad_space_2p_attachment_effect_models_model_02;
extern Sint16 mad_space_2p_attachment_effect_models_polygons_03[34];
extern CnkNormalStream8 mad_space_2p_attachment_effect_models_03_vertices;
extern NJS_CNK_MODEL mad_space_2p_attachment_effect_models_model_03;
extern Sint16 mad_space_2p_attachment_effect_models_polygons_04[52];
extern CnkNormalStream14 mad_space_2p_attachment_effect_models_04_vertices;
extern NJS_CNK_MODEL mad_space_2p_attachment_effect_models_model_04;
extern CnkPositionStream8 mad_space_2p_attachment_effect_models_01_vertices;
extern NJS_CNK_MODEL mad_space_2p_attachment_effect_models_model_01;
extern Sint16 mad_space_2p_attachment_effect_models_polygons_02[78];

Sint16 mad_space_2p_attachment_effect_models_polygons_01[42] = {
ASSET_mad_space_2p_attachment_effect_models_polygons_01
};

CnkPositionStream8 mad_space_2p_attachment_effect_models_01_vertices = {
ASSET_mad_space_2p_attachment_effect_models_01_vertices
};

NJS_CNK_MODEL mad_space_2p_attachment_effect_models_model_01 = {
#include "assets/stg50D/mad_space_2p_attachment_effect_models_model_01.inc"
    mad_space_2p_attachment_effect_models_model_01_fields_0((Sint32*)&mad_space_2p_attachment_effect_models_01_vertices, mad_space_2p_attachment_effect_models_polygons_01)
};

Sint16 mad_space_2p_attachment_effect_models_polygons_02[78] = {
ASSET_mad_space_2p_attachment_effect_models_polygons_02
};

CnkPositionStream14 mad_space_2p_attachment_effect_models_02_vertices = {
ASSET_mad_space_2p_attachment_effect_models_02_vertices
};

NJS_CNK_MODEL mad_space_2p_attachment_effect_models_model_02 = {
#include "assets/stg50D/mad_space_2p_attachment_effect_models_model_02.inc"
    mad_space_2p_attachment_effect_models_model_02_fields_0((Sint32*)&mad_space_2p_attachment_effect_models_02_vertices, mad_space_2p_attachment_effect_models_polygons_02)
};

Sint16 mad_space_2p_attachment_effect_models_polygons_03[34] = {
ASSET_mad_space_2p_attachment_effect_models_polygons_03
};

CnkNormalStream8 mad_space_2p_attachment_effect_models_03_vertices = {
ASSET_mad_space_2p_attachment_effect_models_03_vertices
};

NJS_CNK_MODEL mad_space_2p_attachment_effect_models_model_03 = {
#include "assets/stg50D/mad_space_2p_attachment_effect_models_model_03.inc"
    mad_space_2p_attachment_effect_models_model_03_fields_0((Sint32*)&mad_space_2p_attachment_effect_models_03_vertices, mad_space_2p_attachment_effect_models_polygons_03)
};

Sint16 mad_space_2p_attachment_effect_models_polygons_04[52] = {
ASSET_mad_space_2p_attachment_effect_models_polygons_04
};

CnkNormalStream14 mad_space_2p_attachment_effect_models_04_vertices = {
ASSET_mad_space_2p_attachment_effect_models_04_vertices
};

NJS_CNK_MODEL mad_space_2p_attachment_effect_models_model_04 = {
#include "assets/stg50D/mad_space_2p_attachment_effect_models_model_04.inc"
    mad_space_2p_attachment_effect_models_model_04_fields_0((Sint32*)&mad_space_2p_attachment_effect_models_04_vertices, mad_space_2p_attachment_effect_models_polygons_04)
};

typedef struct ChunkPropModelPair {
    NJS_CNK_MODEL *models[2];
} ChunkPropModelPair;

typedef struct ChunkPropModelTable {
    ChunkPropModelPair pairs[2];
    u32 trailing_zero;
    u32 additional_zeros[];
} ChunkPropModelTable;
size_assert(ChunkPropModelTable, 0x14);

ChunkPropModelTable ChunkPropModels = {
    { { { &mad_space_2p_attachment_effect_models_model_04, &mad_space_2p_attachment_effect_models_model_02 } },
      { { &mad_space_2p_attachment_effect_models_model_03, &mad_space_2p_attachment_effect_models_model_01 } } },
    0,
};

#include "assets/stg50D/enemy_bomb_models.inc"

#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

#include "OBJECT/chunk_geometry.h"
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[34];
    Uint32 end;
} CnkNormalStream34;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[20];
    Uint32 end;
} CnkNormalStream20;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkNormalStream34[(sizeof(CnkNormalStream34) == 828) ? 1 : -1];
typedef char CheckSize_CnkNormalStream20[(sizeof(CnkNormalStream20) == 492) ? 1 : -1];
extern char StreakGCTaskName[13];
extern char mad_space_2p_enemy_bomb_models_enemy2_name[7];
extern char mad_space_2p_enemy_bomb_models_enemy3_name[7];
extern char mad_space_2p_enemy_bomb_models_weapon03_name[9];
extern NJS_TEXNAME mad_space_2p_enemy_bomb_models_texture_names[3];
extern NJS_TEXLIST enemy_bomb_texture_list;
extern Sint16 mad_space_2p_enemy_bomb_chunk_model_01_polygon_commands[282];
extern CnkNormalStream34 mad_space_2p_enemy_bomb_models_vertices_01;
extern NJS_CNK_MODEL enemy_bomb_chunk_model_01;
extern Sint16 mad_space_2p_enemy_bomb_chunk_model_02_polygon_commands[166];
extern CnkNormalStream20 mad_space_2p_enemy_bomb_models_vertices_02;
extern NJS_CNK_MODEL enemy_bomb_chunk_model_02;
extern Sint16 mad_space_2p_enemy_bomb_chunk_model_03_polygon_commands[166];
extern CnkNormalStream20 mad_space_2p_enemy_bomb_models_vertices_03;
extern NJS_CNK_MODEL enemy_bomb_chunk_model_03;

/* string. */
char StreakGCTaskName[13] __attribute__((aligned(4))) = "SparkExecute";

/* string. */
char mad_space_2p_enemy_bomb_models_enemy2_name[7] __attribute__((aligned(4))) = "enemy2";

/* string. */
char mad_space_2p_enemy_bomb_models_enemy3_name[7] __attribute__((aligned(4))) = "enemy3";

/* string. */
char mad_space_2p_enemy_bomb_models_weapon03_name[9] __attribute__((aligned(4))) = "weapon03";

/* texture_names. */
NJS_TEXNAME mad_space_2p_enemy_bomb_models_texture_names[3] = {
#include "assets/stg50D/mad_space_2p_enemy_bomb_models_texture_names.inc"
    { mad_space_2p_enemy_bomb_models_texture_names_fields_0(mad_space_2p_enemy_bomb_models_enemy2_name) },
    { mad_space_2p_enemy_bomb_models_texture_names_fields_1(mad_space_2p_enemy_bomb_models_enemy3_name) },
    { mad_space_2p_enemy_bomb_models_texture_names_fields_2(mad_space_2p_enemy_bomb_models_weapon03_name) },
};

/* texture_list. */
NJS_TEXLIST enemy_bomb_texture_list = {
#include "assets/stg50D/F007_data_4F498.inc"
    F007_data_4F498_fields_0(mad_space_2p_enemy_bomb_models_texture_names)
};

/* chunk_polygons. */
Sint16 mad_space_2p_enemy_bomb_chunk_model_01_polygon_commands[282] = {
ASSET_lbl_50_data_75F80
};

/* chunk_vertices. */
CnkNormalStream34 mad_space_2p_enemy_bomb_models_vertices_01 = {
ASSET_mad_space_2p_enemy_bomb_models_vertices_01
};

/* model. */
NJS_CNK_MODEL enemy_bomb_chunk_model_01 = {
#include "assets/stg50D/enemy_bomb_chunk_model_01.inc"
    enemy_bomb_chunk_model_01_fields_0((Sint32*)&mad_space_2p_enemy_bomb_models_vertices_01, mad_space_2p_enemy_bomb_chunk_model_01_polygon_commands)
};

/* chunk_polygons. */
Sint16 mad_space_2p_enemy_bomb_chunk_model_02_polygon_commands[166] = {
ASSET_lbl_50_data_76508
};

/* chunk_vertices. */
CnkNormalStream20 mad_space_2p_enemy_bomb_models_vertices_02 = {
ASSET_mad_space_2p_enemy_bomb_models_vertices_02
};

/* model. */
NJS_CNK_MODEL enemy_bomb_chunk_model_02 = {
#include "assets/stg50D/F007_data_4FD60.inc"
    F007_data_4FD60_fields_0((Sint32*)&mad_space_2p_enemy_bomb_models_vertices_02, mad_space_2p_enemy_bomb_chunk_model_02_polygon_commands)
};

/* chunk_polygons. */
Sint16 mad_space_2p_enemy_bomb_chunk_model_03_polygon_commands[166] = {
ASSET_lbl_50_data_76858
};

/* chunk_vertices. */
CnkNormalStream20 mad_space_2p_enemy_bomb_models_vertices_03 = {
ASSET_mad_space_2p_enemy_bomb_models_vertices_03
};

/* model. */
NJS_CNK_MODEL enemy_bomb_chunk_model_03 = {
#include "assets/stg50D/enemy_bomb_chunk_model_03.inc"
    enemy_bomb_chunk_model_03_fields_0((Sint32*)&mad_space_2p_enemy_bomb_models_vertices_03, mad_space_2p_enemy_bomb_chunk_model_03_polygon_commands)
};

/* Keep the Stage03 bindings for the shared provider. */

#include "assets/stg38D/attachment_flight_and_uv_assets.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/c_colli/ccl_info.h"

typedef struct {
    Sint16 stripCount;
    Sint16 stride;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX vertices[18];
    } strip;
} AttachmentUvProgram;
size_assert(AttachmentUvProgram, 80);

AttachmentUvProgram stg50_attachment_flight_and_uv_assets_resource_storage = {
ASSET_shared_attachment_flight_and_uv_assets_attachment_uv_program_records
};

UVCHANGEINFO enemy_bomb_resource_descriptor = {
#include "assets/stg38D/enemy_bomb_resource_descriptor.inc"
    enemy_bomb_resource_descriptor_fields_0(NULL, (Sint16 *)&stg50_attachment_flight_and_uv_assets_resource_storage, NULL, NULL, NULL)
};

size_assert(CCL_INFO, 48);

CCL_INFO enemy_bomb_collision_shapes_01[3] = {
ASSET_enemy_bomb_collision_shapes_01
};
CCL_INFO enemy_bomb_collision_shapes_02[3] = {
ASSET_enemy_bomb_collision_shapes_02
};
CCL_INFO enemy_bomb_collision_shapes_03[4] = {
ASSET_enemy_bomb_collision_shapes_03
};

char enemy_bomb_e_bomtex_name[9] __attribute__((aligned(4))) = "E_BOMTEX";
char enemy_bomb_man_tex_name[7] __attribute__((aligned(4))) = "ManTex";
char enemy_bomb_tobitiri_name[9] __attribute__((aligned(4))) = "Tobitiri";
char enemy_bomb_enemy_bomb_executor_name[18] __attribute__((aligned(4))) = "EnemyBombExecutor";
char mad_space_2p_attachment_projectile_enemy5_texture_name[7] __attribute__((aligned(4))) = "ENEMY5";


/* SOURCE190: complete16 original attachment/projectile bodies.
 * Normal target domains are documented in source-contract.md; no defaults,
 * allocator repairs, hidden register witnesses or weak SDK helpers. */
#include "OBJECT/attachment_projectile_gc_local.h"
// Advance the projectile and clear acceleration on unpaused frames.
void AttachmentGCIntegrate(taskwk *work, GC_ATTACHMENT_MOTION *motion)
{
    if (!sa2GameState.paused) {
        njAddVector(&work->pos, &motion->speed);
        motion->acceleration.x = 0.0f;
        motion->acceleration.y = 0.0f;
        motion->acceleration.z = 0.0f;
    }
}
// Select the flight, attached or collapse model from the projectile mode.
void AttachmentGCDisplay(task *task)
{
    NJS_VECTOR scale;
    NJS_VECTOR other_scale;
    taskwk *work = task->twp;
    if (work->mode == 1) {
        scale.x = work->scl.x;
        scale.z = 1.0f / sqrtf(work->scl.x);
        scale.y = 2.0f;
        njSetTexture(&AttachmentGCTextures);
        njPushMatrixEx();
        njTranslateEx(&work->pos);
        njRotateY(0, work->ang.y);
        njRotateX(0, work->ang.x);
        njRotateZ(0, work->ang.z);
        gjScaleCurrentMatrix(&scale);
        njCnkCacheDrawModel(&AttachmentGCAttachedModel);
        njPopMatrixEx();
    } else if (work->mode == 2) {
        other_scale.z = other_scale.x = other_scale.y = work->scl.x;
        constant_material_set(work->scl.y, 0.0f, 0.0f, 0.0f);
        njSetTexture(&AttachmentGCTextures);
        njPushMatrixEx();
        njTranslateEx(&work->pos);
        njRotateY(0, work->ang.y);
        njRotateX(0, work->ang.x);
        njRotateZ(0, work->ang.z);
        gjScaleCurrentMatrix(&other_scale);
        njCnkCacheDrawModel(&AttachmentGCCollapseModel);
        njPopMatrixEx();
        constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
    } else if (work->mode == 0) {
        njSetTexture(&AttachmentGCTextures);
        njPushMatrixEx();
        njTranslateEx(&work->pos);
        njRotateY(0, work->ang.y);
        njRotateX(0, work->ang.x);
        njRotateZ(0, work->ang.z);
        njCnkCacheDrawModel(&AttachmentGCFlightModel);
        njPopMatrixEx();
    }
}
// Attach to a colliding player or begin collapsing on other flagged hits.
void AttachmentGCDetectAttachment(taskwk *work, GC_ATTACHMENT_MOTION *motion)
{
    colliwk *collision = work->cwp;
    int hit = 0;
    int player;
    NJS_VECTOR direction;
    if ((collision->flag & 1) && (player = IsThisTaskPlayer(collision->hit_cwp->mytask)) != -1) {
        /* Original f31 is unassigned for kind3/outside0..7. No default.
         * This archival body requires kinds0/1/2/4/5/6/7 for defined size. */
        f32 size;
        SetInputP(player, 22, 0);
        work->mode = 1;
        work->smode = (signed char)player;
        if (collision->mytask->ptp)
            collision->mytask->ptp->twp->flag |= 0x400;
        work->pos = playertwp[player]->cwp->info->center;
        switch (((GC_ATTACHMENT_PLAYER_VIEW *)playerpwp[player])->kind) {
        case 0:
        case 1:
        case 2:
        case 4:
        case 5:
            size = 1.0f;
            break;
        case 6:
        case 7:
            size = 3.0f;
            break;
        }
        work->scl.x = size;
        work->ang = playertwp[player]->ang;
        SetPlayerRumble(player, 3, 7, 0);
    } else {
        if (work->flag & 13)
            hit = 1;
        if (hit == 1) {
            work->mode = 2;
            work->scl.x = 1.0f;
            work->scl.y = 0.0f;
            work->cwp->info->attr |= 0x10;
            direction = motion->speed;
            njUnitVector(&direction);
            work->pos.x += 3.0f * direction.x;
            work->pos.y += 3.0f * direction.y;
            work->pos.z += 3.0f * direction.z;
        }
    }
}
// Check for attachment after five ticks and enter collapse on the contact flags.
void AttachmentGCFreeFlight(taskwk *work, GC_ATTACHMENT_MOTION *motion)
{
    NJS_VECTOR direction;
    if (work->wtimer > 5)
        AttachmentGCDetectAttachment(work, motion);
    AttachmentGCIntegrate(work, motion);
    EnemyUpdateGroundContact(work, (GC_BULLET_MOTION *)motion);
    if (motion->movementFlags & 0x180) {
        work->mode = 2;
        work->scl.x = 1.0f;
        work->scl.y = 0.0f;
        work->cwp->info->attr |= 0x10;
        direction = motion->speed;
        njUnitVector(&direction);
        work->pos.x += 3.0f * direction.x;
        work->pos.y += 3.0f * direction.y;
        work->pos.z += 3.0f * direction.z;
    }
    if (!sa2GameState.paused)
        work->ang.z = (Angle)((u32)work->ang.z + 0x1400U);
}
// Follow the player in mode 38 and release the effects when the player leaves that mode.
void AttachmentGCAttached(taskwk *work, GC_ATTACHMENT_MOTION *motion)
{
    taskwk *player_work = playertwp[work->smode];
    if (player_work->mode != 38) {
        work->mode = 3;
        AttachmentGCCreateEffects(&work->pos, &work->ang);
    } else {
        f32 wobble;
        Angle nextPhase;
        /* player_work was already dereferenced above, before this later test. */
        GC_ATTACHMENT_PLAYER_VIEW *player = (GC_ATTACHMENT_PLAYER_VIEW *)playerpwp[work->smode];
        if (player_work) {
            work->pos = player->position;
            work->ang = player_work->ang;
        }
        wobble = 0.02f * njSin(motion->phase_angle);
        work->scl.x += wobble;
        nextPhase = (s32)((u32)motion->phase_angle + 0x400U);
        motion->phase_angle = nextPhase;
    }
}
// Shrink and fade the projectile until its alpha reaches the removal threshold.
void AttachmentGCCollapse(taskwk *work, GC_ATTACHMENT_MOTION *motion)
{
    struct {
        f32 scale;
        f32 alpha;
    } collapse;
    if (!sa2GameState.paused) {
        collapse.scale = ApproachFloat(work->scl.x, 0.0f, 0.02f);
        work->scl.x = collapse.scale;
        collapse.alpha = ApproachFloat(work->scl.y, -1.0f, 0.02f);
        work->scl.y = collapse.alpha;
        if (work->scl.y <= -1.0f)
            work->mode = 3;
    }
}

void AttachmentGCDestroy(task *task)
{
    EnemyReleaseGroup( task );
}

// Advance flight, attachment or collapse and register collision while the projectile survives.
void EnemyCapturingBulletExecutor(task *task)
/** Runs the capturing projectile through flight, attachment and collapse, with collision active until it is removed. */
{
    taskwk *work = task->twp;
    GC_ATTACHMENT_MOTION *motion = (GC_ATTACHMENT_MOTION *)task->mwp;
    if (CheckRangeOut(task))
        return;
    switch (work->mode) {
    case 0:
        AttachmentGCFreeFlight(work, motion);
        break;
    case 1:
        AttachmentGCAttached(work, motion);
        if (work->mode != 1) {
            FreeTask(task);
            return;
        }
        SE_CallV2_Timer(0x4007, work, 1, 10, 2, &work->pos);
        break;
    case 2:
        AttachmentGCCollapse(work, motion);
        if (work->mode != 2) {
            FreeTask(task);
            return;
        }
        break;
    }
    CCL_Entry(task);
    if (!sa2GameState.paused)
        ++work->wtimer;
}

// Derive pitch and yaw from the launch velocity and record the home position.
void AttachmentGCInitialize(task *task, NJS_VECTOR *velocity)
{
    taskwk *work = task->twp;
    GC_ATTACHMENT_MOTION *motion;
    f32 magnitude;
    NJS_VECTOR initialSpeed;
    CCL_Init(task, AttachmentGCCollision, 1, 3);
    task->twp->cwp->flag &= ~0x40;
    CCL_SetRange(task,
                 40.0f); /* Original consumes NULL on allocator failure; success domain only. */
    motion = (GC_ATTACHMENT_MOTION *)EnemyAllocWork(task);
    initialSpeed = *velocity;
    motion->speed = initialSpeed;
    work->scl.x = 1.0f;
    work->scl.y = 1.0f;
    /* Original reads speed.y only AFTER njScalor returns. */
    magnitude = njScalor(&motion->speed);
    work->ang.x = (int)(10430.38043493439 * asinf(-motion->speed.y / magnitude));
    work->ang.y = (int)(10430.38043493439 * atan2f(motion->speed.x, motion->speed.z));
    motion->parameter_bc.x = 0.0f;
    motion->parameter_bc.y = 0.0f;
    motion->parameter_bc.z = 0.0f;
    motion->coefficient_c8 = 3.0f;
    motion->coefficient_cc = 3.0f;
    motion->coefficient_d0 = -3.0f;
    motion->param_d8 = 0.0f;
    motion->param_dc = 0.0f;
    motion->param_e4 = 0.0f;
    motion->flags_e8 = 0;
    EnemySetHomePosition(work, (GC_BULLET_MOTION *)motion);
    task->dest = AttachmentGCDestroy;
    task->disp = AttachmentGCDisplay;
}

void AttachmentGCCacheDestroy(task *task)
{
    (void)njReleaseTextureList(&AttachmentGCTextures);
    AttachmentGCCacheTask = 0;
}




void AttachmentGCCacheIdle(task * task)
{
}
// Load the shared textures once and give the cache task responsibility for releasing them.
void AttachmentGCLoadCache(void)
// original bug - the attachment cache installs its destructor through the unchecked task allocation.
/** Keeps the attachment projectile textures loaded through a shared stage cache task. */
{
    if (!AttachmentGCCacheTask) {
        LoadNamedTextureList(AttachmentGCTextureName, &AttachmentGCTextures);
        AttachmentGCCacheTask =
            CreateElementalTask(0, 0, AttachmentGCCacheIdle, AttachmentGCCacheName);
        // original bug - the attachment cache installs its destructor through the unchecked task allocation.
        AttachmentGCCacheTask->dest = AttachmentGCCacheDestroy;
    }
}

// Create a child or standalone projectile and play the launch sound at its starting point.
void AttachmentGCCreate(task *parent, NJS_VECTOR *velocity, NJS_VECTOR *position)
/** Spawns an attachment projectile from an enemy or as a standalone task, then plays the launch sound. */
{
    task *task;
    if (parent)
        task = CreateChildTask(2, EnemyCapturingBulletExecutor, parent);
    else
        task = CreateElementalTask(2, 3, EnemyCapturingBulletExecutor, AttachmentGCTaskName);
    if (task) {
        task->twp->pos = *position;
        AttachmentGCInitialize(task, velocity);
        AttachmentGCLoadCache();
        SE_CallAtPoint(0x4000, 0, 0, 15, position);
    }
}

// Draw the collapse model at the effect position with its current scale and alpha.
void AttachmentGCEffectDisplay(task *task)
{
    NJS_VECTOR scale;
    GC_ATTACHMENT_EFFECT *effect = (GC_ATTACHMENT_EFFECT *)task->awp;
    scale.z = scale.x = scale.y = effect->scale;
    constant_material_set(effect->alpha, 0.0f, 0.0f, 0.0f);
    njSetTexture(&AttachmentGCTextures);
    njPushMatrixEx();
    njTranslateEx(&effect->position);
    gjScaleCurrentMatrix(&scale);
    njCnkCacheDrawModel(&AttachmentGCCollapseModel);
    njPopMatrixEx();
    constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
}
// Move, shrink and fade the effect until its alpha reaches -1.
void EnemyCapturingBulletPiecesExecutor(task *task)
{
    GC_ATTACHMENT_EFFECT *effect = (GC_ATTACHMENT_EFFECT *)task->awp;
    if (!sa2GameState.paused) {
        njAddVector(&effect->position, &effect->velocity);
        effect->velocity.x += 0.04f * activeLandGravityVector.x;
        effect->velocity.y += 0.04f * activeLandGravityVector.y;
        effect->velocity.z += 0.04f * activeLandGravityVector.z;
        effect->scale = ApproachFloat(effect->scale, 0.0f, 0.025f);
        effect->alpha = ApproachFloat(effect->alpha, -1.0f, 0.05f);
        if (effect->alpha <= -1.0f) {
            FreeTask(task);
            return;
        }
    }
}
// Emit up to eight effects, turning the velocity by an eighth turn between spawns.
void AttachmentGCCreateEffects(NJS_VECTOR *position, Angle3 *angle)
{
    task *task;
    GC_ATTACHMENT_EFFECT *effect;
    int i;
    NJS_VECTOR velocity;
    njPushMatrixEx();
    njRotateY(0, angle->y);
    njRotateX(0, angle->x);
    njRotateZ(0, angle->z);
    for (i = 0; i < 8; i++) {
        task =
            CreateElementalTask(0, 3, EnemyCapturingBulletPiecesExecutor, AttachmentGCEffectName);
        if (!task)
            break;
        effect = (GC_ATTACHMENT_EFFECT *)syCalloc(1, sizeof(GC_ATTACHMENT_EFFECT));
        if (!effect) {
            DestroyTask(task);
            break;
        }
        task->awp = (anywk *)effect;
        effect->position = *position;
        njRotateY(0, 0x2000);
        velocity.x = 0.4f + 0.6f * ((1.0f / 32768.0f) * (float)rand());
        velocity.y = -0.6f + 0.4f * ((1.0f / 32768.0f) * (float)rand());
        velocity.z = 0.0f;
        njCalcVector(
            0, &velocity,
            &effect->velocity); /* Original adds untransformed local velocity to position. */
        njAddVector(&effect->position, &velocity);
        effect->scale = 0.8f + 0.4f * ((1.0f / 32768.0f) * (float)rand());
        effect->alpha = 1.0f;
        task->disp = AttachmentGCEffectDisplay;
    }
    njPopMatrixEx();
}


#include "assets/stg50D/attachment_projectile.inc"

#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[15];
    Uint32 end;
} CnkDiffuseStream15;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[32];
    Uint32 end;
} CnkNormalStream32;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[42];
    Uint32 end;
} CnkDiffuseStream42;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex)==16)?1:-1];
typedef char CheckSize_CnkDiffuseStream15[(sizeof(CnkDiffuseStream15)==252)?1:-1];
typedef char CheckSize_CnkNormalStream32[(sizeof(CnkNormalStream32)==780)?1:-1];
typedef char CheckSize_CnkDiffuseStream42[(sizeof(CnkDiffuseStream42)==684)?1:-1];
extern char mad_space_2p_attachment_projectile_enemy5_texture_name[7];
extern NJS_TEXNAME mad_space_2p_attachment_projectile_texture_names[1];
extern NJS_TEXLIST AttachmentGCTextures;
extern Sint16 mad_space_2p_attachment_gc_flight_model_polygons[150];
extern CnkDiffuseStream15 mad_space_2p_attachment_projectile_vertices_01;
extern NJS_CNK_MODEL AttachmentGCFlightModel;
extern Sint16 mad_space_2p_attachment_gc_collapse_model_polygons[292];
extern CnkNormalStream32 mad_space_2p_attachment_projectile_vertices_02;
extern NJS_CNK_MODEL AttachmentGCCollapseModel;
extern Sint16 mad_space_2p_attachment_gc_attached_model_polygons[358];
extern CnkDiffuseStream42 mad_space_2p_attachment_projectile_vertices_03;
extern NJS_CNK_MODEL AttachmentGCAttachedModel;

/* texture_names. */
NJS_TEXNAME mad_space_2p_attachment_projectile_texture_names[1] = {
#include "assets/stg50D/mad_space_2p_attachment_projectile_texture_names.inc"
    { mad_space_2p_attachment_projectile_texture_names_fields_0(mad_space_2p_attachment_projectile_enemy5_texture_name) },
};

/* texture_list. */
NJS_TEXLIST AttachmentGCTextures = {
#include "assets/stg50D/AttachmentGCTextures.inc"
    AttachmentGCTextures_fields_0(mad_space_2p_attachment_projectile_texture_names)
};

/* chunk_polygons. */
Sint16 mad_space_2p_attachment_gc_flight_model_polygons[150] = {
ASSET_lbl_50_data_76E4C
};

/* chunk_vertices. */
CnkDiffuseStream15 mad_space_2p_attachment_projectile_vertices_01 = {
ASSET_mad_space_2p_attachment_projectile_vertices_01
};

/* model. */
NJS_CNK_MODEL AttachmentGCFlightModel = {
#include "assets/stg50D/AttachmentGCFlightModel.inc"
    AttachmentGCFlightModel_fields_0((Sint32*)&mad_space_2p_attachment_projectile_vertices_01, mad_space_2p_attachment_gc_flight_model_polygons)
};

/* chunk_polygons. */
Sint16 mad_space_2p_attachment_gc_collapse_model_polygons[292] = {
ASSET_lbl_50_data_7708C
};

/* chunk_vertices. */
CnkNormalStream32 mad_space_2p_attachment_projectile_vertices_02 = {
ASSET_mad_space_2p_attachment_projectile_vertices_02
};

/* model. */
NJS_CNK_MODEL AttachmentGCCollapseModel = {
#include "assets/stg50D/AttachmentGCCollapseModel.inc"
    AttachmentGCCollapseModel_fields_0((Sint32*)&mad_space_2p_attachment_projectile_vertices_02, mad_space_2p_attachment_gc_collapse_model_polygons)
};

/* chunk_polygons. */
Sint16 mad_space_2p_attachment_gc_attached_model_polygons[358] = {
ASSET_lbl_50_data_775F8
};

/* chunk_vertices. */
CnkDiffuseStream42 mad_space_2p_attachment_projectile_vertices_03 = {
ASSET_mad_space_2p_attachment_projectile_vertices_03
};

/* model. */
NJS_CNK_MODEL AttachmentGCAttachedModel = {
#include "assets/stg50D/AttachmentGCAttachedModel.inc"
    AttachmentGCAttachedModel_fields_0((Sint32*)&mad_space_2p_attachment_projectile_vertices_03, mad_space_2p_attachment_gc_attached_model_polygons)
};

CCL_INFO AttachmentGCCollision[1] = {
ASSET_AttachmentGCCollision
};
