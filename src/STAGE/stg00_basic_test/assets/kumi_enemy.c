/** Kumi enemy variant dispatch with Basic Test collision, motion, and model bindings. */
#include "assets/stg18D/kumi_third_variant_assets.inc"

/* The Metal Harbor mesh bank has the same two linked models and polygon streams. */
#include "src/OBJECT/shared/assets/enemy/kumi/kumi_variant_three_meshes.inc"

size_assert(NJS_CNK_OBJECT, 56);
size_assert(NJS_MDATA2, 16);
size_assert(NJS_MOTION, 12);

NJS_CNK_OBJECT kumi_enemy_chunk_object_04 = {
#include "assets/stg00D/kumi_enemy_chunk_object_04.inc"
    kumi_enemy_chunk_object_04_fields_0(&shared_ninja_meshes_chunk_models_10, &shared_ninja_meshes_chunk_objects_8, NULL)
};

NJS_MKEY_F shared_kumi_third_variant_assets_float_keys[3] = {
ASSET_shared_kumi_third_variant_assets_float_keys
};

NJS_MDATA2 shared_kumi_third_variant_assets_motion_tracks[2] = {
#include "assets/stg00D/shared_kumi_third_variant_assets_motion_tracks.inc"
    { shared_kumi_third_variant_assets_motion_tracks_fields_0(NULL, NULL) },
    { shared_kumi_third_variant_assets_motion_tracks_fields_1(shared_kumi_third_variant_assets_float_keys, NULL) },
};

NJS_MOTION shared_kumi_third_variant_assets_motions = {
#include "assets/stg00D/shared_kumi_third_variant_assets_motions.inc"
    shared_kumi_third_variant_assets_motions_fields_0(shared_kumi_third_variant_assets_motion_tracks)
};

#include "assets/stg00D/kumi_body_vertex_commands.inc"
#include "assets/stg00D/kumi_body_signed_halfwords.inc"
#include "assets/stg00D/kumi_variant_texture_names.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"

typedef struct CnkNormalStream66 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[66];
    Uint32 end;
} CnkNormalStream66;
size_assert(CnkNormalStream66, 1596);
size_assert(CCL_INFO, 48);
size_assert(UVCHANGEINFO, 36);

char basic_test_pika01_label[7] __attribute__((aligned(4))) = "pika01";

char basic_test_pika02_label[7] __attribute__((aligned(4))) = "pika02";

char basic_test_pika03_label[7] __attribute__((aligned(4))) = "pika03";

char basic_test_pika04_label[7] __attribute__((aligned(4))) = "pika04";

char basic_test_pika05_label[7] __attribute__((aligned(4))) = "pika05";

char basic_test_pika06_label[7] __attribute__((aligned(4))) = "pika06";

char basic_test_pika07_label[7] __attribute__((aligned(4))) = "pika07";

char basic_test_pika08_label[7] __attribute__((aligned(4))) = "pika08";

char basic_test_pika09_label[7] __attribute__((aligned(4))) = "pika09";

NJS_TEXNAME basic_test_scene_chunk_mesh_texture_names_1[1] = { { basic_test_pika01_label, 0x0u, 0x0u } };

NJS_TEXNAME basic_test_scene_chunk_mesh_texture_names_2[1] = { { basic_test_pika02_label, 0x0u, 0x0u } };

NJS_TEXNAME basic_test_scene_chunk_mesh_texture_names_3[1] = { { basic_test_pika03_label, 0x0u, 0x0u } };

NJS_TEXNAME basic_test_scene_chunk_mesh_texture_names_4[1] = { { basic_test_pika04_label, 0x0u, 0x0u } };

NJS_TEXNAME basic_test_scene_chunk_mesh_texture_names_5[1] = { { basic_test_pika05_label, 0x0u, 0x0u } };

NJS_TEXNAME basic_test_scene_chunk_mesh_texture_names_6[1] = { { basic_test_pika06_label, 0x0u, 0x0u } };

NJS_TEXNAME basic_test_scene_chunk_mesh_texture_names_7[1] = { { basic_test_pika07_label, 0x0u, 0x0u } };

NJS_TEXNAME basic_test_scene_chunk_mesh_texture_names_8[1] = { { basic_test_pika08_label, 0x0u, 0x0u } };

NJS_TEXNAME basic_test_scene_chunk_mesh_texture_names_9[1] = { { basic_test_pika09_label, 0x0u, 0x0u } };

NJS_TEXLIST kumi_enemy_texture_list_04 = { basic_test_scene_chunk_mesh_texture_names_1, 9 };

Sint16 kumi_enemy_chunk_model_polygon_commands[498] = {
ASSET_kumi_body_signed_halfwords_mesh_01_signed_halfwords_1
};

CnkNormalStream66 basic_test_scene_chunk_mesh_vertex_commands = {
ASSET_kumi_body_vertex_commands_mesh_01_vertex_commands
};

NJS_CNK_MODEL kumi_enemy_chunk_model = {
#include "assets/stg00D/kumi_enemy_chunk_model.inc"
    kumi_enemy_chunk_model_fields_0((Sint32*)&basic_test_scene_chunk_mesh_vertex_commands, kumi_enemy_chunk_model_polygon_commands)
};

NJS_CNK_OBJECT kumi_enemy_chunk_object_05 = {
#include "assets/stg00D/kumi_enemy_chunk_object_05.inc"
    kumi_enemy_chunk_object_05_fields_0(&kumi_enemy_chunk_model, 0, 0)
};

Sint16 basictest_kumi_enemy_halfwords[342] = {
ASSET_kumi_variant_texture_names_mesh_01_signed_halfwords_2
};

UVCHANGEINFO kumi_enemy_resource_descriptor_01 = { 0x2u, 655370u, 1u, NULL, basictest_kumi_enemy_halfwords, NULL, NULL, NULL, 0, 0 };

CCL_INFO kumi_enemy_collision_shapes[4] = { { 0, 1, 7, 33, 0x8400u, { 0.0f, 0.0f, 0.0f }, 6.0f, 6.0f, 0.0f, 0.0f, 0, 0, 0 },
{ 0, 0, 112, 46, 0x8010u, { 0.0f, 0.0f, 0.0f }, 15.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
{ 0, 1, 7, 33, 0x8400u, { 0.0f, -3.0f, 0.0f }, 6.0f, 3.0f, 0.0f, 0.0f, 0, 0, 0 },
{ 0, 1, 119, -24, 0x0u, { 0.0f, 5.0f, 0.0f }, 12.0f, 5.0f, 0.0f, 0.0f, 0, 0, 0 } };
#include <OBJECT/enemy_motion_entry_gc.h>
#include <samt/ninja/njtexture.h>

extern NJS_CNK_MODEL KumiEnemyChild1ChunkModel;
extern NJS_CNK_MODEL KumiEnemyChild4ChunkModel;
extern NJS_CNK_MODEL KumiEnemyChild3ChunkModel;
extern NJS_CNK_MODEL KumiEnemyChild5ChunkModel;
extern NJS_CNK_MODEL KumiEnemyChild2ChunkModel;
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
extern NJS_CNK_MODEL shared_ninja_meshes_chunk_models_9;
extern NJS_CNK_MODEL shared_ninja_meshes_chunk_models_10;
extern NJS_TEXNAME basic_test_scene_chunk_mesh_texture_names_1[];
extern NJS_TEXNAME basic_test_scene_chunk_mesh_texture_names_2[];
extern NJS_TEXNAME basic_test_scene_chunk_mesh_texture_names_3[];
extern NJS_TEXNAME basic_test_scene_chunk_mesh_texture_names_4[];
extern NJS_TEXNAME basic_test_scene_chunk_mesh_texture_names_5[];
extern NJS_TEXNAME basic_test_scene_chunk_mesh_texture_names_6[];
extern NJS_TEXNAME basic_test_scene_chunk_mesh_texture_names_7[];
extern NJS_TEXNAME basic_test_scene_chunk_mesh_texture_names_8[];
extern NJS_TEXNAME basic_test_scene_chunk_mesh_texture_names_9[];
extern NJS_MOTION kumiEnemyVariantMotion;
extern NJS_MOTION basic_test_object_meshes_motions;
extern NJS_MOTION basic_test_kumi_variant_texture_models_motions_1;
extern NJS_MOTION basic_test_kumi_variant_texture_models_motions_2;
extern NJS_MOTION shared_kumi_third_variant_assets_motions;


NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_01[6] = {
    &KumiEnemyChild1ChunkModel,
    &KumiEnemyChild4ChunkModel,
    &KumiEnemyChild3ChunkModel,
    &KumiEnemyChild5ChunkModel,
    &KumiEnemyChild2ChunkModel,
    NULL
};

NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_02[7] = {
    &shared_chunk_models_chunk_models_2,
    &shared_chunk_models_chunk_models_3,
    &shared_chunk_models_chunk_models_4,
    &shared_chunk_models_chunk_models_1,
    &shared_chunk_models_chunk_models_5,
    &shared_chunk_models_chunk_models_6,
    NULL
};

NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_03[6] = {
    &KumiEnemyObject03Child5ChunkModel,
    &KumiEnemyObject03Child3ChunkModel,
    &KumiEnemyObject03Child2ChunkModel,
    &KumiEnemyObject03Child6ChunkModel,
    &KumiEnemyObject03Child1ChunkModel,
    NULL
};

NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_04[3] = {
    &shared_ninja_meshes_chunk_models_9,
    &shared_ninja_meshes_chunk_models_10,
    NULL
};

NJS_TEXLIST kumi_enemy_texture_list_05[9] = {
    { basic_test_scene_chunk_mesh_texture_names_1, 1 },
    { basic_test_scene_chunk_mesh_texture_names_2, 1 },
    { basic_test_scene_chunk_mesh_texture_names_3, 1 },
    { basic_test_scene_chunk_mesh_texture_names_4, 1 },
    { basic_test_scene_chunk_mesh_texture_names_5, 1 },
    { basic_test_scene_chunk_mesh_texture_names_6, 1 },
    { basic_test_scene_chunk_mesh_texture_names_7, 1 },
    { basic_test_scene_chunk_mesh_texture_names_8, 1 },
    { basic_test_scene_chunk_mesh_texture_names_9, 1 },
};

GC_GolemMotionEntry kumi_enemy_resource_descriptor_02[6] = {
    { &kumiEnemyVariantMotion, 3, 0, 1.0f, 0.0799999982f },
    { &basic_test_object_meshes_motions, 3, 1, 1.0f, 0.0799999982f },
    { &basic_test_kumi_variant_texture_models_motions_1, 3, 2, 1.0f, 0.0799999982f },
    { &basic_test_kumi_variant_texture_models_motions_2, 4, 2, 1.0f, 0.200000003f },
    { &shared_kumi_third_variant_assets_motions, 10, 4, 1.0f, 0.0799999982f },
    { &shared_kumi_third_variant_assets_motions, 4, 4, 1.0f, 0.0799999982f }
};

char kumi_enemy_e_g_kumitex_name[] __attribute__((aligned(4))) = "E_G_KUMITEX";

char kumi_enemy_man_tex_name[] __attribute__((aligned(4))) = "ManTex";

char kumi_enemy_e_b_kumitex_name[] __attribute__((aligned(4))) = "E_B_KUMITEX";

char kumi_enemy_e_s_kumitex_name[] __attribute__((aligned(4))) = "E_S_KUMITEX";

char kumi_enemy_e_e_kumitex_name[] __attribute__((aligned(4))) = "E_E_KUMITEX";

char kumi_enemy_e_kumitex_name[] __attribute__((aligned(4))) = "E_KUMITEX";
