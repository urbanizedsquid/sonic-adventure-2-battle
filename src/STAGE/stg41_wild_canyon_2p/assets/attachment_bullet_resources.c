#include "assets/stg41D/attachment_bullet_resources.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/c_colli/ccl_info.h"

CCL_INFO AttachmentGCCollision[1] = {
ASSET_AttachmentGCCollision
};

typedef struct {
    u32 header;
    u32 range;
    CnkDiffuseVertex vertices[13];
    u32 end;
} CnkDiffuseStream13;

typedef struct {
    u32 header;
    u32 range;
    CnkNormalVertex vertices[5];
    u32 end;
} CnkNormalStream5;

size_assert(CnkDiffuseStream13, 220);
size_assert(CnkNormalStream5, 132);
size_assert(NJS_CNK_MODEL, 24);
size_assert(NJS_CNK_OBJECT, 56);
size_assert(CCL_INFO, 48);
size_assert(NJS_TEXNAME, 12);
size_assert(NJS_TEXLIST, 8);

char AttachmentGCTextureName[9] __attribute__((aligned(4))) = "E_CAPTEX";

char AttachmentGCCacheName[7] __attribute__((aligned(4))) = "ManTex";

char AttachmentGCTaskName[29] __attribute__((aligned(4))) = "EnemyCapturingBulletExecutor";

char AttachmentGCEffectName[35] __attribute__((aligned(4))) = "EnemyCapturingBulletPiecesExecutor";

char TextureNameJet1[5] __attribute__((aligned(4))) = "jet1";

NJS_TEXNAME wild_canyon_2p_attachment_bullet_texture_names_01[1] = {
#include "assets/stg41D/wild_canyon_2p_attachment_bullet_texture_names_01.inc"
    { wild_canyon_2p_attachment_bullet_texture_names_01_fields_0(TextureNameJet1) },
};

NJS_TEXLIST ShrinkingTextures = {
#include "assets/stg41D/ShrinkingTextures.inc"
    ShrinkingTextures_fields_0(wild_canyon_2p_attachment_bullet_texture_names_01)
};

char ShrinkingTextureName[7] __attribute__((aligned(4))) = "ManTex";

char ShrinkingSpriteName[17] __attribute__((aligned(4))) = "EnemyJetExecutor";

char TextureNameENEMY5[7] __attribute__((aligned(4))) = "ENEMY5";

NJS_TEXNAME wild_canyon_2p_attachment_bullet_texture_names_02[1] = {
#include "assets/stg41D/wild_canyon_2p_attachment_bullet_texture_names_02.inc"
    { wild_canyon_2p_attachment_bullet_texture_names_02_fields_0(TextureNameENEMY5) },
};

NJS_TEXLIST city_escape_bullet_gc_textures = { wild_canyon_2p_attachment_bullet_texture_names_02, 1 };

Sint16 wild_canyon_2p_enemy_bullet_core_chunk_model_polygon_stream[84] = {
ASSET_lbl_41_data_B0864
};

CnkDiffuseStream13 wild_canyon_2p_attachment_bullet_vertices_01 = {
ASSET_wild_canyon_2p_attachment_bullet_vertices_01
};

NJS_CNK_MODEL EnemyBulletCoreChunkModel = {
#include "assets/stg41D/shared_en/emy_projectile_and_light_resources_chunk_models_copy_1.inc"
    emy_projectile_and_light_resources_chunk_models_copy_1_fields_0((Sint32 *)&wild_canyon_2p_attachment_bullet_vertices_01, wild_canyon_2p_enemy_bullet_core_chunk_model_polygon_stream)
};

NJS_CNK_OBJECT EnemyBulletCoreCacheObject = {
#include "assets/stg41D/shared_en/emy_projectile_and_light_resources_chunk_objects_copy_1.inc"
    emy_projectile_and_light_resources_chunk_objects_copy_1_fields_0(&EnemyBulletCoreChunkModel)
};

Sint16 wild_canyon_2p_enemy_bullet_trail_chunk_model_polygon_stream[40] = {
ASSET_lbl_41_data_B0A38
};

CnkNormalStream5 wild_canyon_2p_attachment_bullet_vertices_02 = {
ASSET_wild_canyon_2p_attachment_bullet_vertices_02
};

NJS_CNK_MODEL EnemyBulletTrailChunkModel = {
#include "assets/stg41D/share/d_enemy_projectile_and_light_resources_chunk_models_copy_2.inc"
    d_enemy_projectile_and_light_resources_chunk_models_copy_2_fields_0((Sint32 *)&wild_canyon_2p_attachment_bullet_vertices_02, wild_canyon_2p_enemy_bullet_trail_chunk_model_polygon_stream)
};

NJS_CNK_OBJECT EnemyBulletTrailAlphaCacheObject = {
#include "assets/stg41D/shared_e/nemy_projectile_and_light_resources_chunk_objects_copy_2.inc"
    nemy_projectile_and_light_resources_chunk_objects_copy_2_fields_0(&EnemyBulletTrailChunkModel)
};

CCL_INFO shared_attachment_bullet_assets_collision_shapes[1] = {
ASSET_shared_attachment_bullet_assets_collision_shapes
};

char shared_attachment_bullet_assets_e_bultex_text[9] __attribute__((aligned(4))) = "E_BULTEX";

char shared_bullet_texture_task_name[7] __attribute__((aligned(4))) = "ManTex";

char city_escape_bullet_gc_task_name[20] __attribute__((aligned(4))) = "EnemyBulletExecutor";
