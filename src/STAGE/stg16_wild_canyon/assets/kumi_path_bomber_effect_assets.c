/* Wild Canyon F003 Pika textures and Path Bomber model UV and collision data. */

/* Keep the Wild Canyon symbols for the shared texture resource names. */
#define radical_highway_pika01_label wild_canyon_pika01_label
#define radical_highway_pika02_label wild_canyon_pika02_label
#define radical_highway_pika03_label wild_canyon_pika03_label
#define radical_highway_pika04_label wild_canyon_pika04_label
#define radical_highway_pika05_label wild_canyon_pika05_label
#define radical_highway_pika06_label wild_canyon_pika06_label
#define radical_highway_pika07_label wild_canyon_pika07_label
#define radical_highway_pika08_label wild_canyon_pika08_label
#define radical_highway_pika09_label wild_canyon_pika09_label
#include "src/OBJECT/shared/assets/scene/texture_banks/pika_texture_names.inc"

#include "assets/stg16D/f003_pika_texture_names.inc"

#include "OBJECT/chunk_geometry.h"

extern char wild_canyon_pika01_label[7];
extern char wild_canyon_pika02_label[7];
extern char wild_canyon_pika03_label[7];
extern char wild_canyon_pika04_label[7];
extern char wild_canyon_pika05_label[7];
extern char wild_canyon_pika06_label[7];
extern char wild_canyon_pika07_label[7];
extern char wild_canyon_pika08_label[7];
extern char wild_canyon_pika09_label[7];

#define CNK_MATERIAL(kind, source, destination, words) (Sint16)((kind)|(source)|(destination)), (Sint16)(words)
#define CNK_DIFFUSE(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_AMBIENT(noop,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((noop)<<8)|(r))
#define CNK_SPECULAR(exponent,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((exponent)<<8)|(r))
#define CNK_TEXTURE(state,filter,sample,id) (Sint16)(NJD_CT_TID|(state)), (Sint16)((filter)|(sample)|(id))
#define CNK_STRIPS(kind,state,words,count) (Sint16)((kind)|(state)), (Sint16)(words), (Sint16)(count)
#define CNK_STRIP_LENGTH(count,negative) (Sint16)((negative)?-(count):(count))
#define CNK_INDEX(index) (Sint16)(index)
#define CNK_INDEX_UV(index,u,v) (Sint16)(index), (Sint16)(u), (Sint16)(v)
#define CNK_RETAINED_ALIGN16 (Sint16)0

NJS_TEXNAME wild_canyon_pika_effect_texture_names_1 = {
#include "assets/stg16D/wild_canyon_pika_effect_texture_names_1.inc"
    wild_canyon_pika_effect_texture_names_1_fields_0(wild_canyon_pika01_label)
};
NJS_TEXNAME wild_canyon_pika_effect_texture_names_2 = {
#include "assets/stg16D/wild_canyon_pika_effect_texture_names_2.inc"
    wild_canyon_pika_effect_texture_names_2_fields_0(wild_canyon_pika02_label)
};
NJS_TEXNAME wild_canyon_pika_effect_texture_names_3 = {
#include "assets/stg16D/wild_canyon_pika_effect_texture_names_3.inc"
    wild_canyon_pika_effect_texture_names_3_fields_0(wild_canyon_pika03_label)
};
NJS_TEXNAME wild_canyon_pika_effect_texture_names_4 = {
#include "assets/stg16D/wild_canyon_pika_effect_texture_names_4.inc"
    wild_canyon_pika_effect_texture_names_4_fields_0(wild_canyon_pika04_label)
};
NJS_TEXNAME wild_canyon_pika_effect_texture_names_5 = {
#include "assets/stg16D/wild_canyon_pika_effect_texture_names_5.inc"
    wild_canyon_pika_effect_texture_names_5_fields_0(wild_canyon_pika05_label)
};
NJS_TEXNAME wild_canyon_pika_effect_texture_names_6 = {
#include "assets/stg16D/wild_canyon_pika_effect_texture_names_6.inc"
    wild_canyon_pika_effect_texture_names_6_fields_0(wild_canyon_pika06_label)
};
NJS_TEXNAME wild_canyon_pika_effect_texture_names_7 = {
#include "assets/stg16D/wild_canyon_pika_effect_texture_names_7.inc"
    wild_canyon_pika_effect_texture_names_7_fields_0(wild_canyon_pika07_label)
};
NJS_TEXNAME wild_canyon_pika_effect_texture_names_8 = {
#include "assets/stg16D/wild_canyon_pika_effect_texture_names_8.inc"
    wild_canyon_pika_effect_texture_names_8_fields_0(wild_canyon_pika08_label)
};
NJS_TEXNAME wild_canyon_pika_effect_texture_names_9 = {
#include "assets/stg16D/wild_canyon_pika_effect_texture_names_9.inc"
    wild_canyon_pika_effect_texture_names_9_fields_0(wild_canyon_pika09_label)
};

NJS_TEXLIST kumi_enemy_texture_list_04 = {
#include "assets/stg16D/kumi_enemy_texture_list_04.inc"
    kumi_enemy_texture_list_04_fields_0(&wild_canyon_pika_effect_texture_names_1)
};

Sint16 wild_canyon_kumi_enemy_chunk_model_polygon_commands[498] = {
ASSET_lbl_16_data_E4D94
};

/* Keep Wild Canyon's Path Bomber model references. */
#define meteor_herd_kumi_enemy_chunk_model_polygon_commands wild_canyon_kumi_enemy_chunk_model_polygon_commands
#define meteor_herd_path_bomber_center_model_cnk_normal_vertex_list66 wild_canyon_path_bomber_center_model_resource_payload
#define meteorherd_path_bomber_textures_and_polygon_halfwords wildcanyon_kumi_path_bomber_effect_data

#include "src/OBJECT/shared/assets/enemy/path/path_bomber_center_model.inc"

/* Bind the shared runtime records to the existing Wild Canyon UV program. */
#define meteorherd_path_bomber_textures_and_polygon_halfwords wildcanyon_kumi_path_bomber_effect_data
#include "src/OBJECT/shared/assets/terrain/collision/path_bomber_uv_and_collision.inc"
#include "samt/ninja/njchunk.h"

extern NJS_CNK_MODEL KumiEnemyChild1ChunkModel;
extern NJS_CNK_MODEL KumiEnemyChild4ChunkModel;
extern NJS_CNK_MODEL KumiEnemyChild3ChunkModel;
extern NJS_CNK_MODEL KumiEnemyChild5ChunkModel;
extern NJS_CNK_MODEL KumiEnemyChild2ChunkModel;

NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_01[6] = {
#include "assets/stg16D/kumi_enemy_chunk_model_pointers_01.inc"
    kumi_enemy_chunk_model_pointers_01_fields_0(&KumiEnemyChild1ChunkModel, &KumiEnemyChild4ChunkModel, &KumiEnemyChild3ChunkModel, &KumiEnemyChild5ChunkModel, &KumiEnemyChild2ChunkModel),
};

extern NJS_CNK_MODEL wild_canyon_object_meshes_chunk_object_2_model;
extern NJS_CNK_MODEL wild_canyon_object_meshes_chunk_object_3_model;
extern NJS_CNK_MODEL wild_canyon_object_meshes_chunk_object_4_model;
extern NJS_CNK_MODEL wild_canyon_object_meshes_chunk_object_1_model;
extern NJS_CNK_MODEL wild_canyon_object_meshes_chunk_object_5_model;
extern NJS_CNK_MODEL wild_canyon_object_meshes_chunk_object_6_model;

NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_02[7] = {
#include "assets/stg16D/kumi_enemy_chunk_model_pointers_02.inc"
    kumi_enemy_chunk_model_pointers_02_fields_0(&wild_canyon_object_meshes_chunk_object_2_model, &wild_canyon_object_meshes_chunk_object_3_model, &wild_canyon_object_meshes_chunk_object_4_model, &wild_canyon_object_meshes_chunk_object_1_model, &wild_canyon_object_meshes_chunk_object_5_model, &wild_canyon_object_meshes_chunk_object_6_model),
};

extern NJS_CNK_MODEL shared_chunk_vertex_models_chunk_models_2;
extern NJS_CNK_MODEL shared_chunk_vertex_models_chunk_models_3;
extern NJS_CNK_MODEL shared_chunk_vertex_models_chunk_models_4;
extern NJS_CNK_MODEL shared_chunk_vertex_models_chunk_models_1;
extern NJS_CNK_MODEL shared_chunk_vertex_models_chunk_models_5;

NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_03[6] = {
#include "assets/stg16D/kumi_enemy_chunk_model_pointers_03.inc"
    kumi_enemy_chunk_model_pointers_03_fields_0(&shared_chunk_vertex_models_chunk_models_2, &shared_chunk_vertex_models_chunk_models_3, &shared_chunk_vertex_models_chunk_models_4, &shared_chunk_vertex_models_chunk_models_1, &shared_chunk_vertex_models_chunk_models_5),
};

#include "OBJECT/enemy_motion_entry_gc.h"
#include "samt/ninja/njtexture.h"

extern NJS_CNK_MODEL shared_ninja_meshes_chunk_models_7;
extern NJS_CNK_MODEL shared_ninja_meshes_chunk_models_8;
extern NJS_MOTION kumiEnemyVariantMotion;
extern NJS_MOTION wild_canyon_chunk_vertex_models_motion;
extern NJS_MOTION wild_canyon_kumi_variant_model_data_motion_1;
extern NJS_MOTION wild_canyon_kumi_variant_model_data_motion_2;
extern NJS_MOTION wild_canyon_ninja_meshes_motion;

NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_04[3] = {
#include "assets/stg16D/kumi_enemy_chunk_model_pointers_04.inc"
    kumi_enemy_chunk_model_pointers_04_fields_0(&shared_ninja_meshes_chunk_models_7, &shared_ninja_meshes_chunk_models_8),
};

NJS_TEXLIST kumi_enemy_texture_list_05[9] = {
#include "assets/stg16D/kumi_enemy_texture_list_05.inc"
    { kumi_enemy_texture_list_05_fields_0(&wild_canyon_pika_effect_texture_names_1) },
    { kumi_enemy_texture_list_05_fields_1(&wild_canyon_pika_effect_texture_names_2) },
    { kumi_enemy_texture_list_05_fields_2(&wild_canyon_pika_effect_texture_names_3) },
    { kumi_enemy_texture_list_05_fields_3(&wild_canyon_pika_effect_texture_names_4) },
    { kumi_enemy_texture_list_05_fields_4(&wild_canyon_pika_effect_texture_names_5) },
    { kumi_enemy_texture_list_05_fields_5(&wild_canyon_pika_effect_texture_names_6) },
    { kumi_enemy_texture_list_05_fields_6(&wild_canyon_pika_effect_texture_names_7) },
    { kumi_enemy_texture_list_05_fields_7(&wild_canyon_pika_effect_texture_names_8) },
    { kumi_enemy_texture_list_05_fields_8(&wild_canyon_pika_effect_texture_names_9) },
};

GC_GolemMotionEntry kumi_enemy_resource_descriptor_02[6] = {
#include "assets/stg16D/kumi_enemy_resource_descriptor_02.inc"
    { kumi_enemy_resource_descriptor_02_fields_0(&kumiEnemyVariantMotion) },
    { kumi_enemy_resource_descriptor_02_fields_1(&wild_canyon_chunk_vertex_models_motion) },
    { kumi_enemy_resource_descriptor_02_fields_2(&wild_canyon_kumi_variant_model_data_motion_1) },
    { kumi_enemy_resource_descriptor_02_fields_3(&wild_canyon_kumi_variant_model_data_motion_2) },
    { kumi_enemy_resource_descriptor_02_fields_4(&wild_canyon_ninja_meshes_motion) },
    { kumi_enemy_resource_descriptor_02_fields_5(&wild_canyon_ninja_meshes_motion) },
};

char kumi_enemy_e_g_kumitex_name[12] __attribute__((aligned(4))) = "E_G_KUMITEX";
char kumi_enemy_man_tex_name[7] __attribute__((aligned(4))) = "ManTex";
char kumi_enemy_e_b_kumitex_name[12] __attribute__((aligned(4))) = "E_B_KUMITEX";
char kumi_enemy_e_s_kumitex_name[12] __attribute__((aligned(4))) = "E_S_KUMITEX";
char kumi_enemy_e_e_kumitex_name[12] __attribute__((aligned(4))) = "E_E_KUMITEX";
char kumi_enemy_e_kumitex_name[10] __attribute__((aligned(4))) = "E_KUMITEX";
