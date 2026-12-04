
#include "assets/stg38D/attachment_bullet_assets.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/c_colli/ccl_info.h"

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

char crazy_gadget_jet1_label[5] __attribute__((aligned(4))) = "jet1";

NJS_TEXNAME crazy_gadget_cannons_core_knuckles_attachment_bullet_texture_names_01[1] = {
#include "assets/stg38D/cannons_core_knuckles_attachment_bullet_texture_names_01.inc"
    { cannons_core_knuckles_attachment_bullet_texture_names_01_fields_0(crazy_gadget_jet1_label) },
};

NJS_TEXLIST ShrinkingTextures = {
#include "assets/stg38D/ShrinkingTextures.inc"
    ShrinkingTextures_fields_0(crazy_gadget_cannons_core_knuckles_attachment_bullet_texture_names_01)
};

char ShrinkingTextureName[7] __attribute__((aligned(4))) = "ManTex";

char ShrinkingSpriteName[17] __attribute__((aligned(4))) = "EnemyJetExecutor";

char crazy_gadget_enemy5_label_2[7] __attribute__((aligned(4))) = "ENEMY5";

NJS_TEXNAME crazy_gadget_cannons_core_knuckles_attachment_bullet_texture_names_02[1] = {
#include "assets/stg38D/cannons_core_knuckles_attachment_bullet_texture_names_02.inc"
    { cannons_core_knuckles_attachment_bullet_texture_names_02_fields_0(crazy_gadget_enemy5_label_2) },
};

NJS_TEXLIST city_escape_bullet_gc_textures = { crazy_gadget_cannons_core_knuckles_attachment_bullet_texture_names_02, 1 };

Sint16 crazy_gadget_enemy_bullet_core_chunk_model_polygon_list[84] = {
ASSET_lbl_38_data_DD84C
};

CnkDiffuseStream13 crazy_gadget_cannons_core_knuckles_attachment_bullet_vertices_01 = {
ASSET_cannons_core_knuckles_attachment_bullet_vertices_01
};

NJS_CNK_MODEL EnemyBulletCoreChunkModel = {
#include "assets/stg38D/shared_e/nemy_projectile_and_light_resources_chunk_models_copy_1.inc"
    nemy_projectile_and_light_resources_chunk_models_copy_1_fields_0((Sint32 *)&crazy_gadget_cannons_core_knuckles_attachment_bullet_vertices_01, crazy_gadget_enemy_bullet_core_chunk_model_polygon_list)
};

NJS_CNK_OBJECT EnemyBulletCoreCacheObject = {
#include "assets/stg38D/shared_e/nemy_projectile_and_light_resources_chunk_objects_copy_1.inc"
    nemy_projectile_and_light_resources_chunk_objects_copy_1_fields_0(&EnemyBulletCoreChunkModel)
};

Sint16 crazy_gadget_enemy_bullet_trail_chunk_model_polygon_list[40] = {
ASSET_lbl_38_data_DDA20
};

CnkNormalStream5 crazy_gadget_cannons_core_knuckles_attachment_bullet_vertices_02 = {
ASSET_cannons_core_knuckles_attachment_bullet_vertices_02
};

NJS_CNK_MODEL EnemyBulletTrailChunkModel = {
#include "assets/stg38D/shar/ed_enemy_projectile_and_light_resources_chunk_models_copy_2.inc"
    ed_enemy_projectile_and_light_resources_chunk_models_copy_2_fields_0((Sint32 *)&crazy_gadget_cannons_core_knuckles_attachment_bullet_vertices_02, crazy_gadget_enemy_bullet_trail_chunk_model_polygon_list)
};

NJS_CNK_OBJECT EnemyBulletTrailAlphaCacheObject = {
#include "assets/stg38D/shared/_enemy_projectile_and_light_resources_chunk_objects_copy_2.inc"
    _enemy_projectile_and_light_resources_chunk_objects_copy_2_fields_0(&EnemyBulletTrailChunkModel)
};

CCL_INFO shared_attachment_bullet_assets_collision_shapes[1] = {
ASSET_shared_attachment_bullet_assets_collision_shapes
};

char shared_attachment_bullet_assets_e_bultex_text[9] __attribute__((aligned(4))) = "E_BULTEX";

char shared_bullet_texture_task_name[7] __attribute__((aligned(8))) = "ManTex";
