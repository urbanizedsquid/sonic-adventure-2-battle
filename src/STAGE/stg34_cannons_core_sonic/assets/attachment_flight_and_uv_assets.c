#include "assets/stg34D/attachment_flight_and_uv_assets.inc"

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

AttachmentUvProgram cannons_core_sonic_attachment_flight_and_uv_attachment_uv_program = {
ASSET_cannons_core_sonic_attachment_flight_and_uv_attachment_uv_program
};

UVCHANGEINFO enemy_bomb_resource_descriptor = {
#include "assets/stg34D/enemy_bomb_resource_descriptor.inc"
    enemy_bomb_resource_descriptor_fields_0(NULL, (Sint16 *)&cannons_core_sonic_attachment_flight_and_uv_attachment_uv_program, NULL, NULL, NULL)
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
char cannons_core_sonic_attachment_flight_and_uv_enemy5_name[7] __attribute__((aligned(4))) = "ENEMY5";

#include "assets/stg10D/bullet_chunk_model.inc"
#include "assets/stg34D/chunk_model_set.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include <stddef.h>

#include "OBJECT/chunk_geometry.h"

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
typedef char CnkNormalVertexLayout[(
    sizeof(CnkNormalVertex) == 24 &&
    offsetof(CnkNormalVertex, position) == 0 &&
    offsetof(CnkNormalVertex, normal) == 12
) ? 1 : -1];
typedef char CnkDiffuseVertexLayout[(
    sizeof(CnkDiffuseVertex) == 16 &&
    offsetof(CnkDiffuseVertex, position) == 0 &&
    offsetof(CnkDiffuseVertex, diffuse) == 12
) ? 1 : -1];
typedef char CnkDiffuseStream15Layout[(
    sizeof(CnkDiffuseStream15) == 252 &&
    offsetof(CnkDiffuseStream15, header) == 0 &&
    offsetof(CnkDiffuseStream15, range) == 4 &&
    offsetof(CnkDiffuseStream15, vertices) == 8 &&
    offsetof(CnkDiffuseStream15, end) == 248
) ? 1 : -1];
typedef char CnkNormalStream32Layout[(
    sizeof(CnkNormalStream32) == 780 &&
    offsetof(CnkNormalStream32, header) == 0 &&
    offsetof(CnkNormalStream32, range) == 4 &&
    offsetof(CnkNormalStream32, vertices) == 8 &&
    offsetof(CnkNormalStream32, end) == 776
) ? 1 : -1];
typedef char CnkDiffuseStream42Layout[(
    sizeof(CnkDiffuseStream42) == 684 &&
    offsetof(CnkDiffuseStream42, header) == 0 &&
    offsetof(CnkDiffuseStream42, range) == 4 &&
    offsetof(CnkDiffuseStream42, vertices) == 8 &&
    offsetof(CnkDiffuseStream42, end) == 680
) ? 1 : -1];
extern char cannons_core_sonic_attachment_flight_and_uv_enemy5_name[7];
extern NJS_TEXNAME cannons_core_sonic_chunk_model_set_texture_names_01[1];
extern NJS_TEXLIST AttachmentGCTextures;
extern Sint16 cannons_core_sonic_attachment_gc_flight_model_polygons[150];
extern CnkDiffuseStream15 cannons_core_sonic_chunk_model_set_vertex_commands_01;
extern NJS_CNK_MODEL AttachmentGCFlightModel;
extern Sint16 cannons_core_sonic_attachment_gc_collapse_model_polygons[292];
extern CnkNormalStream32 cannons_core_sonic_chunk_model_set_vertex_commands_02;
extern NJS_CNK_MODEL AttachmentGCCollapseModel;
extern Sint16 cannons_core_sonic_attachment_gc_attached_model_polygons[358];
extern CnkDiffuseStream42 cannons_core_sonic_chunk_model_set_vertex_commands_03;
extern NJS_CNK_MODEL AttachmentGCAttachedModel;

NJS_TEXNAME cannons_core_sonic_chunk_model_set_texture_names_01[1] = {
#include "assets/stg34D/cannons_core_sonic_chunk_model_set_texture_names_01.inc"
    { cannons_core_sonic_chunk_model_set_texture_names_01_fields_0(cannons_core_sonic_attachment_flight_and_uv_enemy5_name) },
};

NJS_TEXLIST AttachmentGCTextures = {
#include "assets/stg34D/AttachmentGCTextures.inc"
    AttachmentGCTextures_fields_0(cannons_core_sonic_chunk_model_set_texture_names_01)
};

Sint16 cannons_core_sonic_attachment_gc_flight_model_polygons[150] = {
ASSET_lbl_34_data_1A09B4
};

CnkDiffuseStream15 cannons_core_sonic_chunk_model_set_vertex_commands_01 = {
ASSET_cannons_core_sonic_chunk_model_set_vertex_commands_01
};

NJS_CNK_MODEL AttachmentGCFlightModel = {
#include "assets/stg34D/AttachmentGCFlightModel.inc"
    AttachmentGCFlightModel_fields_0((Sint32*)&cannons_core_sonic_chunk_model_set_vertex_commands_01, cannons_core_sonic_attachment_gc_flight_model_polygons)
};

Sint16 cannons_core_sonic_attachment_gc_collapse_model_polygons[292] = {
ASSET_lbl_34_data_1A0BF4
};

CnkNormalStream32 cannons_core_sonic_chunk_model_set_vertex_commands_02 = {
ASSET_cannons_core_sonic_chunk_model_set_vertex_commands_02
};

NJS_CNK_MODEL AttachmentGCCollapseModel = {
#include "assets/stg34D/AttachmentGCCollapseModel.inc"
    AttachmentGCCollapseModel_fields_0((Sint32*)&cannons_core_sonic_chunk_model_set_vertex_commands_02, cannons_core_sonic_attachment_gc_collapse_model_polygons)
};

Sint16 cannons_core_sonic_attachment_gc_attached_model_polygons[358] = {
ASSET_lbl_34_data_1A1160
};

CnkDiffuseStream42 cannons_core_sonic_chunk_model_set_vertex_commands_03 = {
ASSET_cannons_core_sonic_chunk_model_set_vertex_commands_03
};

NJS_CNK_MODEL AttachmentGCAttachedModel = {
#include "assets/stg34D/AttachmentGCAttachedModel.inc"
    AttachmentGCAttachedModel_fields_0((Sint32*)&cannons_core_sonic_chunk_model_set_vertex_commands_03, cannons_core_sonic_attachment_gc_attached_model_polygons)
};

#include "samt/sonic/c_colli/ccl_info.h"
/* Original CCL_Init consumers supply these exact table pointers/counts.
 * The original callee allocates and copies count*48 bytes. Every descriptor
 * member is preserved through the SDK CCL_INFO declaration. */

CCL_INFO AttachmentGCCollision[1] = {
ASSET_AttachmentGCCollision
};

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[13];
    Uint32 end;
} CnkDiffuseStream13;
size_assert(CnkDiffuseStream13, 220);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[5];
    Uint32 end;
} CnkNormalStream5;
size_assert(CnkNormalStream5, 132);

char AttachmentGCTextureName[9] __attribute__((aligned(4))) = "E_CAPTEX";

char AttachmentGCCacheName[7] __attribute__((aligned(4))) = "ManTex";

char AttachmentGCTaskName[29] __attribute__((aligned(4))) = "EnemyCapturingBulletExecutor";

char AttachmentGCEffectName[35] __attribute__((aligned(4))) = "EnemyCapturingBulletPiecesExecutor";

char cannons_core_sonic_chunk_model_set_jet1_name[5] __attribute__((aligned(4))) = "jet1";

NJS_TEXNAME cannons_core_sonic_chunk_model_set_texture_names_02[1] = {
#include "assets/stg34D/cannons_core_sonic_chunk_model_set_texture_names_02.inc"
    { cannons_core_sonic_chunk_model_set_texture_names_02_fields_0(cannons_core_sonic_chunk_model_set_jet1_name) },
};

NJS_TEXLIST ShrinkingTextures = {
#include "assets/stg34D/ShrinkingTextures.inc"
    ShrinkingTextures_fields_0(cannons_core_sonic_chunk_model_set_texture_names_02)
};

char ShrinkingTextureName[7] __attribute__((aligned(4))) = "ManTex";

char ShrinkingSpriteName[17] __attribute__((aligned(4))) = "EnemyJetExecutor";

char cannons_core_sonic_chunk_model_set_enemy5_name[7] __attribute__((aligned(4))) = "ENEMY5";

NJS_TEXNAME cannons_core_sonic_chunk_model_set_texture_names_03[1] = {
#include "assets/stg34D/cannons_core_sonic_chunk_model_set_texture_names_03.inc"
    { cannons_core_sonic_chunk_model_set_texture_names_03_fields_0(cannons_core_sonic_chunk_model_set_enemy5_name) },
};

NJS_TEXLIST city_escape_bullet_gc_textures = { cannons_core_sonic_chunk_model_set_texture_names_03, 1 };

Sint16 cannons_core_sonic_enemy_bullet_core_chunk_model_polygon_commands[84] = {
ASSET_lbl_34_data_1A17CC
};

CnkDiffuseStream13 cannons_core_sonic_chunk_model_set_vertices_01 = {
ASSET_cannons_core_sonic_chunk_model_set_vertices_01
};

NJS_CNK_MODEL EnemyBulletCoreChunkModel = {
#include "assets/stg34D/shared/_enemy_projectile_and_light_resources_chunk_models_copy_1.inc"
    _enemy_projectile_and_light_resources_chunk_models_copy_1_fields_0((Sint32*)&cannons_core_sonic_chunk_model_set_vertices_01, cannons_core_sonic_enemy_bullet_core_chunk_model_polygon_commands)
};

NJS_CNK_OBJECT EnemyBulletCoreCacheObject = {
#include "assets/stg34D/shared/_enemy_projectile_and_light_resources_chunk_objects_copy_1.inc"
    _enemy_projectile_and_light_resources_chunk_objects_copy_1_fields_0(&EnemyBulletCoreChunkModel)
};

Sint16 cannons_core_sonic_enemy_bullet_trail_chunk_model_polygon_commands[40] = {
ASSET_lbl_34_data_1A19A0
};

CnkNormalStream5 cannons_core_sonic_chunk_model_set_vertices_02 = {
ASSET_cannons_core_sonic_chunk_model_set_vertices_02
};

NJS_CNK_MODEL EnemyBulletTrailChunkModel = {
#include "assets/stg34D/shared_enemy_projectile_and_light_resources_chunk_models/copy_2.inc"
    copy_2_fields_0((Sint32*)&cannons_core_sonic_chunk_model_set_vertices_02, cannons_core_sonic_enemy_bullet_trail_chunk_model_polygon_commands)
};

NJS_CNK_OBJECT EnemyBulletTrailAlphaCacheObject = {
#include "assets/stg34D/share/d_enemy_projectile_and_light_resources_chunk_objects_copy_2.inc"
    d_enemy_projectile_and_light_resources_chunk_objects_copy_2_fields_0(&EnemyBulletTrailChunkModel)
};

#include "samt/sonic/c_colli/ccl_info.h"

size_assert(CCL_INFO, 48);

CCL_INFO shared_attachment_bullet_assets_collision_shapes = {
ASSET_shared_attachment_bullet_assets_collision_shapes
};

char shared_attachment_bullet_assets_e_bultex_text[9] __attribute__((aligned(4))) = "E_BULTEX";

char shared_bullet_texture_task_name[7] __attribute__((aligned(4))) = "ManTex";

char city_escape_bullet_gc_task_name[20] __attribute__((aligned(4))) = "EnemyBulletExecutor";

Sint16 cannonscoresonic_attachment_flight_and_uv_halfwords[170] __attribute__((aligned(8))) = {
ASSET_lbl_10_data_1A5EF8
};

CnkDiffuseStream15 cannons_core_sonic_chunk_model_set_vertices_03 = {
ASSET_metal_harbor_stage_motion_continuation_vertex_commands
};

NJS_CNK_MODEL eternal_engine_enemy_laser_flight_chunk_model = {
#include "assets/stg34D/shared_expanding_projectile_meshes_chunk_models_copy.inc"
    shared_expanding_projectile_meshes_chunk_models_copy_fields_0((Sint32 *)&cannons_core_sonic_chunk_model_set_vertices_03, cannonscoresonic_attachment_flight_and_uv_halfwords)
};
