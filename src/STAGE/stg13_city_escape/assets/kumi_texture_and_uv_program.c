#define stg35_pika01_name city_escape_pika01_label
#define stg35_pika02_name city_escape_pika02_label
#define stg35_pika03_name city_escape_pika03_label
#define stg35_pika04_name city_escape_pika04_label
#define stg35_pika05_name city_escape_pika05_label
#define stg35_pika06_name city_escape_pika06_label
#define stg35_pika07_name city_escape_pika07_label
#define stg35_pika08_name city_escape_pika08_label
#define stg35_pika09_name city_escape_pika09_label
#define cannons_core_eggman_normal_chunk_model_texture_names_01 city_escape_kumi_texture_and_uv_program_texture_names_1
#define cannons_core_eggman_normal_chunk_model_texture_names_02 city_escape_kumi_texture_and_uv_program_texture_names_2
#define cannons_core_eggman_normal_chunk_model_texture_names_03 city_escape_kumi_texture_and_uv_program_texture_names_3
#define cannons_core_eggman_normal_chunk_model_texture_names_04 city_escape_kumi_texture_and_uv_program_texture_names_4
#define cannons_core_eggman_normal_chunk_model_texture_names_05 city_escape_kumi_texture_and_uv_program_texture_names_5
#define cannons_core_eggman_normal_chunk_model_texture_names_06 city_escape_kumi_texture_and_uv_program_texture_names_6
#define cannons_core_eggman_normal_chunk_model_texture_names_07 city_escape_kumi_texture_and_uv_program_texture_names_7
#define cannons_core_eggman_normal_chunk_model_texture_names_08 city_escape_kumi_texture_and_uv_program_texture_names_8
#define cannons_core_eggman_normal_chunk_model_texture_names_09 city_escape_kumi_texture_and_uv_program_texture_names_9
#define cannons_core_eggman_kumi_enemy_chunk_model_polygon_stream city_escape_kumi_texture_and_uv_program_signed_halfwords

#include "src/OBJECT/shared/assets/enemy/kumi/kumi_texture_and_uv_program.inc"

#include "assets/stg10D/metal_harbor_f003_effect_assets_vertex_commands.inc"

#include <OBJECT/chunk_geometry.h>

typedef struct {
    u32 header;
    u32 range;
    CnkNormalVertex vertices[66];
    u32 end;
} KumiEffectVertexStream;

size_assert(KumiEffectVertexStream, 1596);

KumiEffectVertexStream city_escape_kumi_effect_vertices_kumi_effect_vertex_stream_records = {
ASSET_lbl_10_data_1BC6D0
};

#include <OBJECT/enemy_motion_entry_gc.h>
#include <include/MAIN/chunk_texture_animation.h>
#include <samt/sonic/c_colli/ccl_info.h>

extern Sint16 city_escape_kumi_texture_and_uv_program_signed_halfwords[498];
extern NJS_CNK_MODEL city_escape_path_bomber_gun_models_chunk_models_5;
extern NJS_CNK_MODEL city_escape_path_bomber_gun_models_chunk_models_2;
extern NJS_CNK_MODEL city_escape_path_bomber_gun_models_chunk_models_3;
extern NJS_CNK_MODEL city_escape_path_bomber_gun_models_chunk_models_1;
extern NJS_CNK_MODEL city_escape_path_bomber_gun_models_chunk_models_4;
extern NJS_CNK_MODEL shared_chunk_models_chunk_models_2;
extern NJS_CNK_MODEL shared_chunk_models_chunk_models_3;
extern NJS_CNK_MODEL shared_chunk_models_chunk_models_4;
extern NJS_CNK_MODEL shared_chunk_models_chunk_models_1;
extern NJS_CNK_MODEL shared_chunk_models_chunk_models_5;
extern NJS_CNK_MODEL shared_chunk_models_chunk_models_6;
extern NJS_CNK_MODEL KumiEnemyObject03Child5ChunkModel;
extern NJS_CNK_MODEL KumiEnemyObject03Child3ChunkModel;
extern NJS_CNK_MODEL KumiEnemyObject03Child2ChunkModel;
extern NJS_CNK_MODEL KumiEnemyObject03Child6ChunkModel;
extern NJS_CNK_MODEL KumiEnemyObject03Child1ChunkModel;
extern NJS_CNK_MODEL shared_ninja_meshes_chunk_models_7;
extern NJS_CNK_MODEL shared_ninja_meshes_chunk_models_8;
extern NJS_MOTION city_escape_path_bomber_gun_models_motion;
extern NJS_MOTION city_escape_object_meshes_motion;
extern NJS_MOTION city_escape_kumi_variant_texture_models_motion_1;
extern NJS_MOTION city_escape_kumi_variant_texture_models_motion_2;
extern NJS_MOTION wild_canyon_ninja_meshes_motion;

NJS_CNK_MODEL kumi_enemy_chunk_model = {
#include "assets/stg13D/kumi_enemy_chunk_model.inc"
    kumi_enemy_chunk_model_fields_0((Sint32 *)&city_escape_kumi_effect_vertices_kumi_effect_vertex_stream_records, city_escape_kumi_texture_and_uv_program_signed_halfwords)
};

NJS_CNK_OBJECT kumi_enemy_chunk_object_05 = {
#include "assets/stg13D/kumi/enemy_chunk_object_05.inc"
    enemy_chunk_object_05_fields_0(&kumi_enemy_chunk_model)
};

#define MATERIAL_UV_BLOCK(plist_halfword_offset, vertices) (plist_halfword_offset), (vertices)
#define MATERIAL_UV(u, v) (u), (v)

ChunkAnimationKeys city_escape_kumi_effect_vertices_chunk_animation_keys_records = {
#include "assets/stg13D/kumi_effect_uv_strips.inc"

ASSET_city_escape_kumi_effect_vertices_chunk_animation_keys_records
};

ChunkMaterialAnimationGC kumi_enemy_resource_descriptor_01 = {
#include "assets/stg13D/kumi_enemy_resource_descriptor_01.inc"
    kumi_enemy_resource_descriptor_01_fields_0(NULL, &city_escape_kumi_effect_vertices_chunk_animation_keys_records, NULL, NULL, NULL)
};

#define KumiEnemyChild1ChunkModel city_escape_path_bomber_gun_models_chunk_models_5
#define KumiEnemyChild4ChunkModel city_escape_path_bomber_gun_models_chunk_models_2
#define KumiEnemyChild3ChunkModel city_escape_path_bomber_gun_models_chunk_models_3
#define KumiEnemyChild5ChunkModel city_escape_path_bomber_gun_models_chunk_models_1
#define KumiEnemyChild2ChunkModel city_escape_path_bomber_gun_models_chunk_models_4
#define cannons_core_eggman_ninja_meshes_model shared_ninja_meshes_chunk_models_7
#define cannons_core_eggman_ninja_meshes_model_02 shared_ninja_meshes_chunk_models_8
#define cannons_core_eggman_normal_chunk_model_texture_names_01 city_escape_kumi_texture_and_uv_program_texture_names_1
#define cannons_core_eggman_normal_chunk_model_texture_names_02 city_escape_kumi_texture_and_uv_program_texture_names_2
#define cannons_core_eggman_normal_chunk_model_texture_names_03 city_escape_kumi_texture_and_uv_program_texture_names_3
#define cannons_core_eggman_normal_chunk_model_texture_names_04 city_escape_kumi_texture_and_uv_program_texture_names_4
#define cannons_core_eggman_normal_chunk_model_texture_names_05 city_escape_kumi_texture_and_uv_program_texture_names_5
#define cannons_core_eggman_normal_chunk_model_texture_names_06 city_escape_kumi_texture_and_uv_program_texture_names_6
#define cannons_core_eggman_normal_chunk_model_texture_names_07 city_escape_kumi_texture_and_uv_program_texture_names_7
#define cannons_core_eggman_normal_chunk_model_texture_names_08 city_escape_kumi_texture_and_uv_program_texture_names_8
#define cannons_core_eggman_normal_chunk_model_texture_names_09 city_escape_kumi_texture_and_uv_program_texture_names_9
#define kumiEnemyVariantMotion city_escape_path_bomber_gun_models_motion
#define cannons_core_eggman_object_meshes_motion city_escape_object_meshes_motion
#define cannons_core_eggman_normal_chunk_model_motion_01 city_escape_kumi_variant_texture_models_motion_1
#define cannons_core_eggman_normal_chunk_model_motion_02 city_escape_kumi_variant_texture_models_motion_2
#define cannons_core_eggman_ninja_meshes_motion wild_canyon_ninja_meshes_motion
#undef cannons_core_eggman_normal_chunk_model_texture_names_01
#define cannons_core_eggman_normal_chunk_model_texture_names_01 city_escape_kumi_texture_and_uv_program_texture_names_1[0]
#undef cannons_core_eggman_normal_chunk_model_texture_names_02
#define cannons_core_eggman_normal_chunk_model_texture_names_02 city_escape_kumi_texture_and_uv_program_texture_names_2[0]
#undef cannons_core_eggman_normal_chunk_model_texture_names_03
#define cannons_core_eggman_normal_chunk_model_texture_names_03 city_escape_kumi_texture_and_uv_program_texture_names_3[0]
#undef cannons_core_eggman_normal_chunk_model_texture_names_04
#define cannons_core_eggman_normal_chunk_model_texture_names_04 city_escape_kumi_texture_and_uv_program_texture_names_4[0]
#undef cannons_core_eggman_normal_chunk_model_texture_names_05
#define cannons_core_eggman_normal_chunk_model_texture_names_05 city_escape_kumi_texture_and_uv_program_texture_names_5[0]
#undef cannons_core_eggman_normal_chunk_model_texture_names_06
#define cannons_core_eggman_normal_chunk_model_texture_names_06 city_escape_kumi_texture_and_uv_program_texture_names_6[0]
#undef cannons_core_eggman_normal_chunk_model_texture_names_07
#define cannons_core_eggman_normal_chunk_model_texture_names_07 city_escape_kumi_texture_and_uv_program_texture_names_7[0]
#undef cannons_core_eggman_normal_chunk_model_texture_names_08
#define cannons_core_eggman_normal_chunk_model_texture_names_08 city_escape_kumi_texture_and_uv_program_texture_names_8[0]
#undef cannons_core_eggman_normal_chunk_model_texture_names_09
#define cannons_core_eggman_normal_chunk_model_texture_names_09 city_escape_kumi_texture_and_uv_program_texture_names_9[0]
CCL_INFO kumi_enemy_collision_shapes[4] = {
    { 0, 1, 7, 33, 0x8400u, { 0.0f, 0.0f, 0.0f }, 6.0f, 6.0f, 0.0f, 0.0f, 0, 0, 0 },
{ 0, 0, 112, 46, 0x8010u, { 0.0f, 0.0f, 0.0f }, 15.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
{ 0, 1, 7, 33, 0x8400u, { 0.0f, -3.0f, 0.0f }, 6.0f, 3.0f, 0.0f, 0.0f, 0, 0, 0 },
{ 0, 1, 119, -24, 0x0u, { 0.0f, 5.0f, 0.0f }, 12.0f, 5.0f, 0.0f, 0.0f, 0, 0, 0 },
};

NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_01[6] = {
    &KumiEnemyChild1ChunkModel, &KumiEnemyChild4ChunkModel, &KumiEnemyChild3ChunkModel,
    &KumiEnemyChild5ChunkModel, &KumiEnemyChild2ChunkModel,
    NULL,
};

NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_02[7] = {
    &shared_chunk_models_chunk_models_2, &shared_chunk_models_chunk_models_3, &shared_chunk_models_chunk_models_4,
    &shared_chunk_models_chunk_models_1, &shared_chunk_models_chunk_models_5, &shared_chunk_models_chunk_models_6,
    NULL,
};

NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_03[6] = {
    &KumiEnemyObject03Child5ChunkModel, &KumiEnemyObject03Child3ChunkModel, &KumiEnemyObject03Child2ChunkModel,
    &KumiEnemyObject03Child6ChunkModel, &KumiEnemyObject03Child1ChunkModel,
    NULL,
};

NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_04[3] = {
    &cannons_core_eggman_ninja_meshes_model, &cannons_core_eggman_ninja_meshes_model_02,
    NULL,
};

NJS_TEXLIST kumi_enemy_texture_list_05[9] = {
    { &cannons_core_eggman_normal_chunk_model_texture_names_01, 1 },
    { &cannons_core_eggman_normal_chunk_model_texture_names_02, 1 },
    { &cannons_core_eggman_normal_chunk_model_texture_names_03, 1 },
    { &cannons_core_eggman_normal_chunk_model_texture_names_04, 1 },
    { &cannons_core_eggman_normal_chunk_model_texture_names_05, 1 },
    { &cannons_core_eggman_normal_chunk_model_texture_names_06, 1 },
    { &cannons_core_eggman_normal_chunk_model_texture_names_07, 1 },
    { &cannons_core_eggman_normal_chunk_model_texture_names_08, 1 },
    { &cannons_core_eggman_normal_chunk_model_texture_names_09, 1 },
};

GC_GolemMotionEntry kumi_enemy_resource_descriptor_02[6] = {
    { &kumiEnemyVariantMotion, 3, 0, 1.0f, 0.08f },
    { &cannons_core_eggman_object_meshes_motion, 3, 1, 1.0f, 0.08f },
    { &cannons_core_eggman_normal_chunk_model_motion_01, 3, 2, 1.0f, 0.08f },
    { &cannons_core_eggman_normal_chunk_model_motion_02, 4, 2, 1.0f, 0.2f },
    { &cannons_core_eggman_ninja_meshes_motion, 10, 4, 1.0f, 0.08f },
    { &cannons_core_eggman_ninja_meshes_motion, 4, 4, 1.0f, 0.08f },
};

char kumi_enemy_e_g_kumitex_name[] __attribute__((aligned(4))) = "E_G_KUMITEX";
char kumi_enemy_man_tex_name[] __attribute__((aligned(4))) = "ManTex";
char kumi_enemy_e_b_kumitex_name[] __attribute__((aligned(4))) = "E_B_KUMITEX";
char kumi_enemy_e_s_kumitex_name[] __attribute__((aligned(4))) = "E_S_KUMITEX";
char kumi_enemy_e_e_kumitex_name[] __attribute__((aligned(4))) = "E_E_KUMITEX";
char kumi_enemy_e_kumitex_name[] __attribute__((aligned(4))) = "E_KUMITEX";
