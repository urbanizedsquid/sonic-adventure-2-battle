#include "assets/stg14D/f003_effect_texture_registry.inc"

#include "OBJECT/chunk_geometry.h"

size_assert(NJS_TEXNAME, 0xC);

#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)
#define CNK_COMMAND_ALIGN 0

extern char radical_highway_pika01_label[];
extern char radical_highway_pika02_label[];
extern char radical_highway_pika03_label[];
extern char radical_highway_pika04_label[];
extern char radical_highway_pika05_label[];
extern char radical_highway_pika06_label[];
extern char radical_highway_pika07_label[];
extern char radical_highway_pika08_label[];
extern char radical_highway_pika09_label[];

NJS_TEXNAME radical_highway_f003_effect_texture_registry_texture_names[9] = {
#include "assets/stg14D/radical_highway_f003_effect_texture_registry_texture_names.inc"
    { radical_highway_f003_effect_texture_registry_texture_names_fields_0(radical_highway_pika01_label) },
    { radical_highway_f003_effect_texture_registry_texture_names_fields_1(radical_highway_pika02_label) },
    { radical_highway_f003_effect_texture_registry_texture_names_fields_2(radical_highway_pika03_label) },
    { radical_highway_f003_effect_texture_registry_texture_names_fields_3(radical_highway_pika04_label) },
    { radical_highway_f003_effect_texture_registry_texture_names_fields_4(radical_highway_pika05_label) },
    { radical_highway_f003_effect_texture_registry_texture_names_fields_5(radical_highway_pika06_label) },
    { radical_highway_f003_effect_texture_registry_texture_names_fields_6(radical_highway_pika07_label) },
    { radical_highway_f003_effect_texture_registry_texture_names_fields_7(radical_highway_pika08_label) },
    { radical_highway_f003_effect_texture_registry_texture_names_fields_8(radical_highway_pika09_label) },
};

NJS_TEXLIST kumi_enemy_texture_list_04 = {
#include "assets/stg14D/kumi_enemy_texture_list_04.inc"
    kumi_enemy_texture_list_04_fields_0(radical_highway_f003_effect_texture_registry_texture_names)
};

Sint16 radical_highway_stage_resource_signed_halfwords_bank_18[498] = {
ASSET_radical_highway_stage_resource_signed_halfwords_bank_18
};

#include "assets/stg14D/f003_effect_assets.inc"

#include "OBJECT/chunk_geometry.h"
#include "OBJECT/enemy_motion_entry_gc.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"

size_assert(NJS_CNK_MODEL, 24);
size_assert(NJS_CNK_OBJECT, 56);
size_assert(NJS_TEXNAME, 12);
size_assert(NJS_TEXLIST, 8);
size_assert(UVCHANGEINFO, 36);
size_assert(CCL_INFO, 48);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[66];
    Uint32 end;
} CnkNormalStream66;
size_assert(CnkNormalStream66, 1596);

#define MATERIAL_UV_STREAM(blocks, frames) (blocks), (frames)
#define MATERIAL_UV_BLOCK(plist_halfword_offset, vertices) (plist_halfword_offset), (vertices)
#define MATERIAL_UV(u, v) (u), (v)

extern NJS_CNK_MODEL KumiEnemyChild1ChunkModel;
extern NJS_CNK_MODEL KumiEnemyChild4ChunkModel;
extern NJS_CNK_MODEL KumiEnemyChild3ChunkModel;
extern NJS_CNK_MODEL KumiEnemyChild5ChunkModel;
extern NJS_CNK_MODEL KumiEnemyChild2ChunkModel;
extern NJS_CNK_MODEL shared_ninja_meshes_chunk_models_2;
extern NJS_CNK_MODEL shared_ninja_meshes_chunk_models_3;
extern NJS_CNK_MODEL shared_ninja_meshes_chunk_models_4;
extern NJS_CNK_MODEL shared_ninja_meshes_chunk_models_1;
extern NJS_CNK_MODEL shared_ninja_meshes_chunk_models_5;
extern NJS_CNK_MODEL shared_ninja_meshes_chunk_models_6;
extern NJS_CNK_MODEL radical_highway_vertex_models_chunk_object_2_model;
extern NJS_CNK_MODEL radical_highway_vertex_models_chunk_object_4_model;
extern NJS_CNK_MODEL radical_highway_vertex_models_chunk_object_5_model;
extern NJS_CNK_MODEL radical_highway_vertex_models_chunk_object_1_model;
extern NJS_CNK_MODEL radical_highway_vertex_models_chunk_object_6_model;
extern NJS_CNK_MODEL radical_highway_chunk_models_chunk_object_model;
extern NJS_CNK_MODEL radical_highway_chunk_models_chunk_model_2;

extern NJS_MOTION kumiEnemyVariantMotion;
extern NJS_MOTION radical_highway_vertex_models_motion;
extern NJS_MOTION radical_highway_f003_root_motion_and_textures_motion_1;
extern NJS_MOTION radical_highway_f003_root_motion_and_textures_motion_2;
extern NJS_MOTION radical_highway_chunk_models_motion;

extern Sint16 radical_highway_stage_resource_signed_halfwords_bank_18[498];
extern NJS_TEXNAME radical_highway_f003_effect_texture_registry_texture_names[9];

CnkNormalStream66 radical_highway_f003_effect_assets_vertex_list = {
ASSET_radical_highway_f003_effect_assets_vertex_list
};

NJS_CNK_MODEL kumi_enemy_chunk_model = {
#include "assets/stg14D/kumi_enemy_chunk_model.inc"
    kumi_enemy_chunk_model_fields_0((Sint32 *)&radical_highway_f003_effect_assets_vertex_list, radical_highway_stage_resource_signed_halfwords_bank_18)
};

NJS_CNK_OBJECT kumi_enemy_chunk_object_05 = {
#include "assets/stg14D/kumi_enemy_chunk_object_05.inc"
    kumi_enemy_chunk_object_05_fields_0(&kumi_enemy_chunk_model, NULL, NULL)
};

s16 radical_highway_stage_resource_signed_halfwords_bank_19[342] = {
ASSET_radical_highway_stage_resource_signed_halfwords_bank_19
};

UVCHANGEINFO kumi_enemy_resource_descriptor_01 = {
#include "assets/stg14D/kumi_enemy_resource_descriptor_01.inc"
    kumi_enemy_resource_descriptor_01_fields_0(NULL, radical_highway_stage_resource_signed_halfwords_bank_19, NULL, NULL, NULL)
};

CCL_INFO kumi_enemy_collision_shapes[4] = {
ASSET_kumi_enemy_collision_shapes
};

NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_01[6] = {
#include "assets/stg14D/kumi_enemy_chunk_model_pointers_01.inc"
    kumi_enemy_chunk_model_pointers_01_fields_0(&KumiEnemyChild1ChunkModel, &KumiEnemyChild4ChunkModel, &KumiEnemyChild3ChunkModel, &KumiEnemyChild5ChunkModel, &KumiEnemyChild2ChunkModel),
};

NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_02[7] = {
#include "assets/stg14D/kumi_enemy_chunk_model_pointers_02.inc"
    kumi_enemy_chunk_model_pointers_02_fields_0(&shared_ninja_meshes_chunk_models_2, &shared_ninja_meshes_chunk_models_3, &shared_ninja_meshes_chunk_models_4, &shared_ninja_meshes_chunk_models_1, &shared_ninja_meshes_chunk_models_5, &shared_ninja_meshes_chunk_models_6),
};

NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_03[6] = {
#include "assets/stg14D/kumi_enemy_chunk_model_pointers_03.inc"
    kumi_enemy_chunk_model_pointers_03_fields_0(&radical_highway_vertex_models_chunk_object_2_model, &radical_highway_vertex_models_chunk_object_4_model, &radical_highway_vertex_models_chunk_object_5_model, &radical_highway_vertex_models_chunk_object_1_model, &radical_highway_vertex_models_chunk_object_6_model),
};

NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_04[3] = {
#include "assets/stg14D/kumi_enemy_chunk_model_pointers_04.inc"
    kumi_enemy_chunk_model_pointers_04_fields_0(&radical_highway_chunk_models_chunk_object_model, &radical_highway_chunk_models_chunk_model_2),
};

NJS_TEXLIST kumi_enemy_texture_list_05[9] = {
#include "assets/stg14D/kumi_enemy_texture_list_05.inc"
    { kumi_enemy_texture_list_05_fields_0(&radical_highway_f003_effect_texture_registry_texture_names[0]) },
    { kumi_enemy_texture_list_05_fields_1(&radical_highway_f003_effect_texture_registry_texture_names[1]) },
    { kumi_enemy_texture_list_05_fields_2(&radical_highway_f003_effect_texture_registry_texture_names[2]) },
    { kumi_enemy_texture_list_05_fields_3(&radical_highway_f003_effect_texture_registry_texture_names[3]) },
    { kumi_enemy_texture_list_05_fields_4(&radical_highway_f003_effect_texture_registry_texture_names[4]) },
    { kumi_enemy_texture_list_05_fields_5(&radical_highway_f003_effect_texture_registry_texture_names[5]) },
    { kumi_enemy_texture_list_05_fields_6(&radical_highway_f003_effect_texture_registry_texture_names[6]) },
    { kumi_enemy_texture_list_05_fields_7(&radical_highway_f003_effect_texture_registry_texture_names[7]) },
    { kumi_enemy_texture_list_05_fields_8(&radical_highway_f003_effect_texture_registry_texture_names[8]) },
};

GC_GolemMotionEntry kumi_enemy_resource_descriptor_02[6] = {
#include "assets/stg14D/kumi_enemy_resource_descriptor_02.inc"
    { kumi_enemy_resource_descriptor_02_fields_0(&kumiEnemyVariantMotion) },
    { kumi_enemy_resource_descriptor_02_fields_1(&radical_highway_vertex_models_motion) },
    { kumi_enemy_resource_descriptor_02_fields_2(&radical_highway_f003_root_motion_and_textures_motion_1) },
    { kumi_enemy_resource_descriptor_02_fields_3(&radical_highway_f003_root_motion_and_textures_motion_2) },
    { kumi_enemy_resource_descriptor_02_fields_4(&radical_highway_chunk_models_motion) },
    { kumi_enemy_resource_descriptor_02_fields_5(&radical_highway_chunk_models_motion) },
};

char kumi_enemy_e_g_kumitex_name[] __attribute__((aligned(4))) = "E_G_KUMITEX";
char kumi_enemy_man_tex_name[] __attribute__((aligned(4))) = "ManTex";
char kumi_enemy_e_b_kumitex_name[] __attribute__((aligned(4))) = "E_B_KUMITEX";
char kumi_enemy_e_s_kumitex_name[] __attribute__((aligned(4))) = "E_S_KUMITEX";
char kumi_enemy_e_e_kumitex_name[] __attribute__((aligned(4))) = "E_E_KUMITEX";
char kumi_enemy_e_kumitex_name[] __attribute__((aligned(4))) = "E_KUMITEX";
