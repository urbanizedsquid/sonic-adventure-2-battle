#define AttachmentGCFlightModel city_escape_attachment_gc_flight_model
#define AttachmentGCTextures city_escape_attachment_gc_textures
#define crazy_gadget_enemy5_label_1 city_escape_enemy5_label_1
#define crazy_gadget_attachment_textures_and_models_texture_names city_escape_attachment_textures_and_models_texture_names
#define crazy_gadget_attachment_textures_and_models_signed_halfwords city_escape_attachment_textures_and_models_resource_payload_2
#define crazy_gadget_attachment_textures_and_models_vertex_list city_escape_attachment_textures_and_models_vertex_list
#define crazy_gadget_attachment_textures_and_models_signed_halfwords_bank city_escape_attachment_projectile_assets_chunk_model_1_polygon_list
#define crazy_gadget_attachment_textures_and_models_stream_lbl_22_data_10_a3_b4_records_bank city_escape_attachment_projectile_assets_chunk_model_1_vertices

#include "src/STAGE/shared/assets/scene/texture_banks/attachment_textures_and_models.inc"

#include "assets/stg13D/attachment_projectile_collision_shapes.inc"

#include "assets/stg13D/attachment_projectile_texture_names.inc"
#include "assets/stg13D/attachment_projectile.inc"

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
    NJS_POINT3 position;
    NJS_VECTOR normal;
} CnkStreamNormalVertex;
typedef struct {
    NJS_POINT3 position;
    Uint32 diffuse;
} CnkStreamDiffuseVertex;
typedef struct {
    Uint16 wordCount0;
    Uint8 flags0;
    Uint8 command0;
    Uint16 vertexCount0;
    Uint16 indexOffset0;
    CnkStreamDiffuseVertex vertices0[42];
    Uint32 end;
} CnkDiffuseVertexStream42;
typedef char CheckSize_CnkStreamNormalVertex[(sizeof(CnkStreamNormalVertex)==24)?1:-1];
typedef char CheckSize_CnkStreamDiffuseVertex[(sizeof(CnkStreamDiffuseVertex)==16)?1:-1];
typedef char CheckSize_CnkDiffuseVertexStream42[(sizeof(CnkDiffuseVertexStream42)==684)?1:-1];
extern Sint16 city_escape_attachment_projectile_assets_chunk_model_1_polygon_list[292];
extern NJS_CNK_MODEL city_escape_attachment_projectile_assets_chunk_model_1;
extern Sint16 city_escape_paired_chunk_models_polygons[358];
extern CnkDiffuseVertexStream42 city_escape_attachment_projectile_assets_vertex_list;
extern NJS_CNK_MODEL city_escape_attachment_projectile_assets_chunk_model_2;

NJS_CNK_MODEL city_escape_attachment_projectile_assets_chunk_model_1 = {
#include "assets/stg13D/attachment_projectile_assets_chunk_model_1.inc"
    attachment_projectile_assets_chunk_model_1_fields_0((Sint32*)&city_escape_attachment_projectile_assets_chunk_model_1_vertices, city_escape_attachment_projectile_assets_chunk_model_1_polygon_list)
};

Sint16 city_escape_paired_chunk_models_polygons[358] = {
ASSET_city_escape_paired_chunk_models_polygons
};

CnkDiffuseVertexStream42 city_escape_attachment_projectile_assets_vertex_list = {
ASSET_city_escape_attachment_projectile_assets_vertex_list
};

NJS_CNK_MODEL city_escape_attachment_projectile_assets_chunk_model_2 = {
#include "assets/stg13D/attachment_projectile_assets_chunk_model_2.inc"
    attachment_projectile_assets_chunk_model_2_fields_0((Sint32*)&city_escape_attachment_projectile_assets_vertex_list, city_escape_paired_chunk_models_polygons)
};

CCL_INFO city_escape_attachment_projectile_assets_collision_shapes[1] = {
    { 12, 0, 112, 32, 0x00808000u, { 0.0f, 0.0f, 0.0f }, 2.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
};

#ifndef __cdecl
#define __cdecl
#endif

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[13];
    Uint32 end;
} CnkDiffuseStream13;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[5];
    Uint32 end;
} CnkNormalStream5;
typedef char CheckSize_CnkDiffuseStream13[(sizeof(CnkDiffuseStream13)==220)?1:-1];
typedef char CheckSize_CnkNormalStream5[(sizeof(CnkNormalStream5)==132)?1:-1];
extern char city_escape_e_captex_texture_name[9];
extern char city_escape_man_tex_texture_name[7];
extern char city_escape_enemy_capturing_bullet_executor_text[29];
extern char city_escape_enemy_capturing_bullet_pieces_executor_text[35];
extern char city_escape_jet1_label[5];
extern NJS_TEXNAME city_escape_attachment_projectile_assets_texture_names_1[1];
extern NJS_TEXLIST ShrinkingTextures;
extern char ShrinkingTextureName[7];
extern char ShrinkingSpriteName[17];
extern char city_escape_enemy5_label_2[7];
extern NJS_TEXNAME city_escape_attachment_projectile_assets_texture_names_2[1];
extern NJS_TEXLIST city_escape_bullet_gc_textures;
extern Sint16 city_escape_attachment_projectile_assets_signed_halfwords_1[84];
extern CnkDiffuseStream13 city_escape_enemy_jet_models_vertex_commands_1;
extern NJS_CNK_MODEL EnemyBulletCoreChunkModel;
extern NJS_CNK_MODEL EnemyBulletCoreChunkModel;
extern NJS_CNK_OBJECT EnemyBulletCoreCacheObject;
extern Sint16 city_escape_attachment_projectile_assets_signed_halfwords_2[40];
extern CnkNormalStream5 city_escape_enemy_jet_models_vertex_commands_2;
extern NJS_CNK_MODEL EnemyBulletTrailChunkModel;
extern NJS_CNK_OBJECT EnemyBulletTrailAlphaCacheObject;

char city_escape_e_captex_texture_name[9] __attribute__((aligned(4))) = "E_CAPTEX";

char city_escape_man_tex_texture_name[7] __attribute__((aligned(4))) = "ManTex";

char city_escape_enemy_capturing_bullet_executor_text[29] __attribute__((aligned(4))) = "EnemyCapturingBulletExecutor";

char city_escape_enemy_capturing_bullet_pieces_executor_text[35] __attribute__((aligned(4))) = "EnemyCapturingBulletPiecesExecutor";

char city_escape_jet1_label[5] __attribute__((aligned(4))) = "jet1";

NJS_TEXNAME city_escape_attachment_projectile_assets_texture_names_1[1] = { { city_escape_jet1_label, 0x0u, 0x0u } };

NJS_TEXLIST ShrinkingTextures = { city_escape_attachment_projectile_assets_texture_names_1, 1 };

char ShrinkingTextureName[7] __attribute__((aligned(4))) = "ManTex";

char ShrinkingSpriteName[17] __attribute__((aligned(4))) = "EnemyJetExecutor";

char city_escape_enemy5_label_2[7] __attribute__((aligned(4))) = "ENEMY5";

NJS_TEXNAME city_escape_attachment_projectile_assets_texture_names_2[1] = { { city_escape_enemy5_label_2, 0x0u, 0x0u } };

NJS_TEXLIST city_escape_bullet_gc_textures = { city_escape_attachment_projectile_assets_texture_names_2, 1 };

Sint16 city_escape_attachment_projectile_assets_signed_halfwords_1[84] = {
ASSET_city_escape_attachment_projectile_assets_signed_halfwords_1
};

CnkDiffuseStream13 city_escape_enemy_jet_models_vertex_commands_1 = {
ASSET_city_escape_enemy_jet_models_vertex_commands_1
};

NJS_CNK_MODEL EnemyBulletCoreChunkModel = {
#include "assets/stg13D/and_light_resources_chunk_models_copy_1.inc"
    and_light_resources_chunk_models_copy_1_fields_0((Sint32*)&city_escape_enemy_jet_models_vertex_commands_1, city_escape_attachment_projectile_assets_signed_halfwords_1)
};

NJS_CNK_OBJECT EnemyBulletCoreCacheObject = {
#include "assets/stg13D/and_light_resources_chunk_objects_copy_1.inc"
    and_light_resources_chunk_objects_copy_1_fields_0(&EnemyBulletCoreChunkModel, NULL, NULL)
};

Sint16 city_escape_attachment_projectile_assets_signed_halfwords_2[40] = {
ASSET_city_escape_attachment_projectile_assets_signed_halfwords_2
};

CnkNormalStream5 city_escape_enemy_jet_models_vertex_commands_2 = {
ASSET_city_escape_enemy_jet_models_vertex_commands_2
};

NJS_CNK_MODEL EnemyBulletTrailChunkModel = {
#include "assets/stg13D/and_light_resources_chunk_models_copy_2.inc"
    and_light_resources_chunk_models_copy_2_fields_0((Sint32*)&city_escape_enemy_jet_models_vertex_commands_2, city_escape_attachment_projectile_assets_signed_halfwords_2)
};

NJS_CNK_OBJECT EnemyBulletTrailAlphaCacheObject = {
#include "assets/stg13D/and_light_resources_chunk_objects_copy_2.inc"
    and_light_resources_chunk_objects_copy_2_fields_0(&EnemyBulletTrailChunkModel, NULL, NULL)
};

CCL_INFO shared_attachment_bullet_assets_collision_shapes[1] = {
ASSET_shared_attachment_bullet_assets_collision_shapes
};
char shared_attachment_bullet_assets_e_bultex_text[9] __attribute__((aligned(4))) = "E_BULTEX";
char shared_bullet_texture_task_name[7] __attribute__((aligned(4))) = "ManTex";
