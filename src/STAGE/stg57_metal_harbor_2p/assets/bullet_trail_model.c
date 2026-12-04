
#include "assets/stg57D/unit_collision.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include <stddef.h>

typedef struct {
    NJS_POINT3 position;
    NJS_VECTOR normal;
} CnkStreamNormalVertex;
typedef char CnkStreamNormalVertexLayout[(
    sizeof(CnkStreamNormalVertex) == 24 &&
    offsetof(CnkStreamNormalVertex, position) == 0 &&
    offsetof(CnkStreamNormalVertex, normal) == 12
) ? 1 : -1];
typedef struct {
    Uint16 wordCount0;
    Uint8 flags0;
    Uint8 command0;
    Uint16 vertexCount0;
    Uint16 indexOffset0;
    CnkStreamNormalVertex vertices0[32];
    Uint32 end;
} CnkNormalPackedStream32;
typedef char CnkNormalPackedStream32Layout[(
    sizeof(CnkNormalPackedStream32) == 780 &&
    offsetof(CnkNormalPackedStream32, wordCount0) == 0 &&
    offsetof(CnkNormalPackedStream32, flags0) == 2 &&
    offsetof(CnkNormalPackedStream32, command0) == 3 &&
    offsetof(CnkNormalPackedStream32, vertexCount0) == 4 &&
    offsetof(CnkNormalPackedStream32, indexOffset0) == 6 &&
    offsetof(CnkNormalPackedStream32, vertices0) == 8 &&
    offsetof(CnkNormalPackedStream32, end) == 776
) ? 1 : -1];
typedef struct {
    NJS_POINT3 position;
    Uint32 diffuse;
} CnkStreamDiffuseVertex;
typedef char CnkStreamDiffuseVertexLayout[(
    sizeof(CnkStreamDiffuseVertex) == 16 &&
    offsetof(CnkStreamDiffuseVertex, position) == 0 &&
    offsetof(CnkStreamDiffuseVertex, diffuse) == 12
) ? 1 : -1];
typedef struct {
    Uint16 wordCount0;
    Uint8 flags0;
    Uint8 command0;
    Uint16 vertexCount0;
    Uint16 indexOffset0;
    CnkStreamDiffuseVertex vertices0[42];
    Uint32 end;
} CnkDiffusePackedStream42;
typedef char CnkDiffusePackedStream42Layout[(
    sizeof(CnkDiffusePackedStream42) == 684 &&
    offsetof(CnkDiffusePackedStream42, wordCount0) == 0 &&
    offsetof(CnkDiffusePackedStream42, flags0) == 2 &&
    offsetof(CnkDiffusePackedStream42, command0) == 3 &&
    offsetof(CnkDiffusePackedStream42, vertexCount0) == 4 &&
    offsetof(CnkDiffusePackedStream42, indexOffset0) == 6 &&
    offsetof(CnkDiffusePackedStream42, vertices0) == 8 &&
    offsetof(CnkDiffusePackedStream42, end) == 680
) ? 1 : -1];
extern Sint16 metal_harbor_attachment_flight_and_uv_assets_signed_halfwords_bank[292];
extern CnkNormalPackedStream32 metal_harbor_2p_attachment_flight_and_uv_vertex_commands_02;
extern NJS_CNK_MODEL AttachmentGCCollapseModel;
extern Sint16 metal_harbor_2p_attachment_gc_attached_model_polygons[358];
extern CnkDiffusePackedStream42 metal_harbor_2p_unit_collision_vertices;
extern NJS_CNK_MODEL AttachmentGCAttachedModel;

NJS_CNK_MODEL AttachmentGCCollapseModel = {
#include "assets/stg57D/AttachmentGCCollapseModel.inc"
    AttachmentGCCollapseModel_fields_0((Sint32*)&metal_harbor_2p_attachment_flight_and_uv_vertex_commands_02, metal_harbor_attachment_flight_and_uv_assets_signed_halfwords_bank)
};

Sint16 metal_harbor_2p_attachment_gc_attached_model_polygons[358] = {
ASSET_lbl_57_data_188038
};

CnkDiffusePackedStream42 metal_harbor_2p_unit_collision_vertices = {
ASSET_metal_harbor_2p_unit_collision_vertices
};

NJS_CNK_MODEL AttachmentGCAttachedModel = {
#include "assets/stg57D/AttachmentGCAttachedModel.inc"
    AttachmentGCAttachedModel_fields_0((Sint32*)&metal_harbor_2p_unit_collision_vertices, metal_harbor_2p_attachment_gc_attached_model_polygons)
};

typedef char NJS_CNK_MODELSize[(sizeof(NJS_CNK_MODEL) == 24) ? 1 : -1];

#include "samt/sonic/c_colli/ccl_info.h"

/* Original CCL_Init consumers supply these exact table pointers/counts.
 * The original callee allocates and copies count*48 bytes. Every descriptor
 * member is preserved through the SDK CCL_INFO declaration. */

CCL_INFO AttachmentGCCollision[1] = {
ASSET_AttachmentGCCollision
};

#include "assets/stg57D/unit_collision_part_02.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

typedef struct {
    u32 header;
    u32 range;
    CnkDiffuseVertex vertices[13];
    u32 end;
} CnkDiffuseStream13;
size_assert(CnkDiffuseStream13, 220);

char AttachmentGCTextureName[9] __attribute__((aligned(4))) = "E_CAPTEX";

char AttachmentGCCacheName[7] __attribute__((aligned(4))) = "ManTex";

char AttachmentGCTaskName[29] __attribute__((aligned(4))) = "EnemyCapturingBulletExecutor";

char AttachmentGCEffectName[35] __attribute__((aligned(4))) = "EnemyCapturingBulletPiecesExecutor";

char TextureNameJet1[5] __attribute__((aligned(4))) = "jet1";

NJS_TEXNAME metal_harbor_2p_attachment_projectile_texture_names_01[1] = {
#include "assets/stg57D/metal_harbor_2p_attachment_projectile_texture_names_01.inc"
    { metal_harbor_2p_attachment_projectile_texture_names_01_fields_0(TextureNameJet1) },
};

NJS_TEXLIST ShrinkingTextures = {
#include "assets/stg57D/ShrinkingTextures.inc"
    ShrinkingTextures_fields_0(metal_harbor_2p_attachment_projectile_texture_names_01)
};

char ShrinkingTextureName[7] __attribute__((aligned(4))) = "ManTex";

char ShrinkingSpriteName[17] __attribute__((aligned(4))) = "EnemyJetExecutor";

char metal_harbor_2p_attachment_projectile_enemy5_name[7] __attribute__((aligned(4))) = "ENEMY5";

NJS_TEXNAME metal_harbor_2p_attachment_projectile_texture_names_02[1] = {
#include "assets/stg57D/metal_harbor_2p_attachment_projectile_texture_names_02.inc"
    { metal_harbor_2p_attachment_projectile_texture_names_02_fields_0(metal_harbor_2p_attachment_projectile_enemy5_name) },
};

NJS_TEXLIST BulletGCTextures = {
#include "assets/stg57D/BulletGCTextures.inc"
    BulletGCTextures_fields_0(metal_harbor_2p_attachment_projectile_texture_names_02)
};

Sint16 metal_harbor_2p_bullet_gc_model_polygons[84] = {
ASSET_lbl_57_data_1886A4
};

CnkDiffuseStream13 metal_harbor_2p_attachment_projectile_vertex_commands = {
ASSET_metal_harbor_2p_attachment_projectile_vertex_commands
};

NJS_CNK_MODEL BulletGCModel = {
#include "assets/stg57D/BulletGCModel.inc"
    BulletGCModel_fields_0((Sint32 *)&metal_harbor_2p_attachment_projectile_vertex_commands, metal_harbor_2p_bullet_gc_model_polygons)
};

NJS_CNK_OBJECT BulletGCObject = {
#include "assets/stg57D/BulletGCObject.inc"
    BulletGCObject_fields_0(&BulletGCModel, NULL, NULL)
};

#include "assets/stg57D/span_9d7d8.inc"

#include "src/OBJECT/shared/assets/mechanisms/rails/bullet_trail_model.inc"



#include "sa2b_types.h"
#include "samt/ninja/njtexture.h"
#include "samt/ninja/njchunk.h"

/* stg44D .data[0xAA5F8,0xAA6E4), generated from frozen typed CNK geometry. */
typedef char CheckSize_CnkPositionNormal[(sizeof(CnkPositionNormal) == 24) ? 1 : -1];
typedef char CheckVertexNormal5[(sizeof(CnkVertexNormal5) == 132) ? 1 : -1];
typedef char CheckChunkModel[(sizeof(NJS_CNK_MODEL) == 24) ? 1 : -1];

/* Original CNK polygon commands. */

extern NJS_CNK_MODEL BulletGCTrailModel;

#include "OBJECT/chunk_geometry.h"

#include "samt/sonic/c_colli/ccl_info.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[15];
    Uint32 end;
} CnkDiffuseStream15;
size_assert(CnkDiffuseStream15, 252);

extern NJS_CNK_MODEL BulletGCTrailModel;
extern Sint16 metal_harbor_2p_enemy_laser_flight_chunk_model_polygon_commands[170];
extern CnkDiffuseStream15 metal_harbor_2p_stage_motion_continuation_vertex_commands;
extern NJS_CNK_MODEL EnemyLaserFlightChunkModel;

NJS_CNK_OBJECT BulletGCTrailObject = {
#include "assets/stg57D/Bulle/tGCTrailObject.inc"
    tGCTrailObject_fields_0(&BulletGCTrailModel)
};

CCL_INFO BulletGCCollision = {
ASSET_BulletGCCollision
};

char BulletGCTextureName[9] __attribute__((aligned(4))) = "E_BULTEX";

char BulletGCCacheTaskName[7] __attribute__((aligned(4))) = "ManTex";

char BulletGCTaskName[20] __attribute__((aligned(4))) = "EnemyBulletExecutor";

Sint16 metal_harbor_2p_enemy_laser_flight_chunk_model_polygon_commands[170] __attribute__((aligned(8))) = {
ASSET_lbl_57_data_1889F8
};

CnkDiffuseStream15 metal_harbor_2p_stage_motion_continuation_vertex_commands = {
ASSET_metal_harbor_2p_stage_motion_continuation_vertex_commands
};

NJS_CNK_MODEL EnemyLaserFlightChunkModel = {
#include "assets/stg57D/shared_expanding_projectile_resources_chunk_models_copy_2.inc"
    shared_expanding_projectile_resources_chunk_models_copy_2_fields_0((Sint32*)&metal_harbor_2p_stage_motion_continuation_vertex_commands, metal_harbor_2p_enemy_laser_flight_chunk_model_polygon_commands)
};
