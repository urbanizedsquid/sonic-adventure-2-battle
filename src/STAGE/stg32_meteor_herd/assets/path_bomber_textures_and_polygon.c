#include "assets/stg32D/path_bomber_textures_and_polygon.inc"

#include "OBJECT/chunk_geometry.h"

extern char meteor_herd_path_bomber_textures_and_polygon_pika01_texture_name[];
extern char meteor_herd_path_bomber_textures_and_polygon_pika02_texture_name[];
extern char meteor_herd_path_bomber_textures_and_polygon_pika03_texture_name[];
extern char meteor_herd_path_bomber_textures_and_polygon_pika04_texture_name[];
extern char meteor_herd_path_bomber_textures_and_polygon_pika05_texture_name[];
extern char meteor_herd_path_bomber_textures_and_polygon_pika06_texture_name[];
extern char meteor_herd_path_bomber_textures_and_polygon_pika07_texture_name[];
extern char meteor_herd_path_bomber_textures_and_polygon_pika08_texture_name[];
extern char meteor_herd_path_bomber_textures_and_polygon_pika09_texture_name[];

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

NJS_TEXNAME meteor_herd_path_bomber_textures_and_polygon_texture_names_01 = { meteor_herd_path_bomber_textures_and_polygon_pika01_texture_name, 0, 0 };
NJS_TEXNAME meteor_herd_path_bomber_textures_and_polygon_texture_names_02 = { meteor_herd_path_bomber_textures_and_polygon_pika02_texture_name, 0, 0 };
NJS_TEXNAME meteor_herd_path_bomber_textures_and_polygon_texture_names_03 = { meteor_herd_path_bomber_textures_and_polygon_pika03_texture_name, 0, 0 };
NJS_TEXNAME meteor_herd_path_bomber_textures_and_polygon_texture_names_04 = { meteor_herd_path_bomber_textures_and_polygon_pika04_texture_name, 0, 0 };
NJS_TEXNAME meteor_herd_path_bomber_textures_and_polygon_texture_names_05 = { meteor_herd_path_bomber_textures_and_polygon_pika05_texture_name, 0, 0 };
NJS_TEXNAME meteor_herd_path_bomber_textures_and_polygon_texture_names_06 = { meteor_herd_path_bomber_textures_and_polygon_pika06_texture_name, 0, 0 };
NJS_TEXNAME meteor_herd_path_bomber_textures_and_polygon_texture_names_07 = { meteor_herd_path_bomber_textures_and_polygon_pika07_texture_name, 0, 0 };
NJS_TEXNAME meteor_herd_path_bomber_textures_and_polygon_texture_names_08 = { meteor_herd_path_bomber_textures_and_polygon_pika08_texture_name, 0, 0 };
NJS_TEXNAME meteor_herd_path_bomber_textures_and_polygon_texture_names_09 = { meteor_herd_path_bomber_textures_and_polygon_pika09_texture_name, 0, 0 };

NJS_TEXLIST kumi_enemy_texture_list_04 = {
#include "assets/stg32D/kumi_enemy_texture_list_04.inc"
    kumi_enemy_texture_list_04_fields_0(&meteor_herd_path_bomber_textures_and_polygon_texture_names_01)
};

Sint16 meteor_herd_kumi_enemy_chunk_model_polygon_commands[498] = {
ASSET_lbl_32_data_E0CC4
};

#include "src/OBJECT/shared/assets/enemy/path/path_bomber_center_model.inc"

#include "src/OBJECT/shared/assets/terrain/collision/path_bomber_uv_and_collision.inc"

#include "OBJECT/enemy_motion_entry_gc.h"

extern NJS_CNK_MODEL meteor_herd_path_bomber_linked_models_01_sibling_model;
extern NJS_CNK_MODEL meteor_herd_path_bomber_linked_models_01_model;
extern NJS_CNK_MODEL meteor_herd_path_bomber_linked_models_02_model;
extern NJS_CNK_MODEL meteor_herd_path_bomber_models_01_model;
extern NJS_CNK_MODEL meteor_herd_path_bomber_models_02_model;
extern NJS_CNK_MODEL meteor_herd_path_bomber_models_model;
extern NJS_CNK_MODEL meteor_herd_kumi_linked_model_bank_01_sibling_chunk_object_sibling_model;
extern NJS_CNK_MODEL meteor_herd_kumi_linked_model_bank_01_sibling_chunk_object_model;
extern NJS_CNK_MODEL meteor_herd_kumi_linked_model_bank_01_model;
extern NJS_CNK_MODEL meteor_herd_kumi_linked_model_bank_02_model;
extern NJS_CNK_MODEL meteor_herd_kumi_enemy_chunk_object_02_child_object_model;
extern NJS_CNK_MODEL meteor_herd_shared_path_bomber_sibling_link_sibling_chunk_object_sibling_model;
extern NJS_CNK_MODEL meteor_herd_shared_path_bomber_sibling_link_sibling_chunk_object_model;
extern NJS_CNK_MODEL meteor_herd_path_bomber_collision_model_model;
extern NJS_CNK_MODEL meteor_herd_path_bomber_linked_part_sibling_model;
extern NJS_CNK_MODEL meteor_herd_path_bomber_linked_part_model;
extern NJS_MOTION meteor_herd_path_bomber_models_motion;
extern NJS_MOTION meteor_herd_path_bomber_motion_motion_01;
extern NJS_MOTION meteor_herd_path_bomber_motion_motion_02;
extern NJS_MOTION meteor_herd_path_bomber_linked_part_motion;
extern NJS_MOTION meteor_herd_path_bomber_body_model_motion;
extern NJS_CNK_MODEL meteor_herd_kumi_enemy_04_child_model;
extern NJS_CNK_MODEL meteor_herd_path_bomber_body_model_model;

NJS_CNK_MODEL * kumi_enemy_chunk_model_pointers_01[6] = {
#include "assets/stg32D/kumi_enemy_chunk_model_pointers_01.inc"
    kumi_enemy_chunk_model_pointers_01_fields_0(&meteor_herd_path_bomber_models_02_model, &meteor_herd_path_bomber_linked_models_01_model, &meteor_herd_path_bomber_linked_models_02_model, &meteor_herd_path_bomber_linked_models_01_sibling_model, &meteor_herd_path_bomber_models_01_model),
};

NJS_CNK_MODEL * kumi_enemy_chunk_model_pointers_02[7] = {
#include "assets/stg32D/kumi_enemy_chunk_model_pointers_02.inc"
    kumi_enemy_chunk_model_pointers_02_fields_0(&meteor_herd_kumi_linked_model_bank_01_sibling_chunk_object_sibling_model, &meteor_herd_kumi_linked_model_bank_01_sibling_chunk_object_model, &meteor_herd_kumi_linked_model_bank_01_model, &meteor_herd_path_bomber_models_model, &meteor_herd_kumi_linked_model_bank_02_model, &meteor_herd_kumi_enemy_chunk_object_02_child_object_model),
};

NJS_CNK_MODEL * kumi_enemy_chunk_model_pointers_03[6] = {
#include "assets/stg32D/kumi_enemy_chunk_model_pointers_03.inc"
    kumi_enemy_chunk_model_pointers_03_fields_0(&meteor_herd_shared_path_bomber_sibling_link_sibling_chunk_object_model, &meteor_herd_path_bomber_collision_model_model, &meteor_herd_path_bomber_linked_part_sibling_model, &meteor_herd_shared_path_bomber_sibling_link_sibling_chunk_object_sibling_model, &meteor_herd_path_bomber_linked_part_model),
};

NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_04[3] = {
#include "assets/stg32D/kumi_enemy_chunk_model_pointers_04.inc"
    kumi_enemy_chunk_model_pointers_04_fields_0(&meteor_herd_kumi_enemy_04_child_model, &meteor_herd_path_bomber_body_model_model),
};

NJS_TEXLIST kumi_enemy_texture_list_05[9] = {
#include "assets/stg32D/kumi_enemy_texture_list_05.inc"
    { kumi_enemy_texture_list_05_fields_0(&meteor_herd_path_bomber_textures_and_polygon_texture_names_01) },
    { kumi_enemy_texture_list_05_fields_1(&meteor_herd_path_bomber_textures_and_polygon_texture_names_02) },
    { kumi_enemy_texture_list_05_fields_2(&meteor_herd_path_bomber_textures_and_polygon_texture_names_03) },
    { kumi_enemy_texture_list_05_fields_3(&meteor_herd_path_bomber_textures_and_polygon_texture_names_04) },
    { kumi_enemy_texture_list_05_fields_4(&meteor_herd_path_bomber_textures_and_polygon_texture_names_05) },
    { kumi_enemy_texture_list_05_fields_5(&meteor_herd_path_bomber_textures_and_polygon_texture_names_06) },
    { kumi_enemy_texture_list_05_fields_6(&meteor_herd_path_bomber_textures_and_polygon_texture_names_07) },
    { kumi_enemy_texture_list_05_fields_7(&meteor_herd_path_bomber_textures_and_polygon_texture_names_08) },
    { kumi_enemy_texture_list_05_fields_8(&meteor_herd_path_bomber_textures_and_polygon_texture_names_09) },
};

GC_GolemMotionEntry kumi_enemy_resource_descriptor_02[6] = {
#include "assets/stg32D/kumi_enemy_resource_descriptor_02.inc"
    { kumi_enemy_resource_descriptor_02_fields_0(&meteor_herd_path_bomber_models_motion) },
    { kumi_enemy_resource_descriptor_02_fields_1(&meteor_herd_path_bomber_linked_part_motion) },
    { kumi_enemy_resource_descriptor_02_fields_2(&meteor_herd_path_bomber_motion_motion_01) },
    { kumi_enemy_resource_descriptor_02_fields_3(&meteor_herd_path_bomber_motion_motion_02) },
    { kumi_enemy_resource_descriptor_02_fields_4(&meteor_herd_path_bomber_body_model_motion) },
    { kumi_enemy_resource_descriptor_02_fields_5(&meteor_herd_path_bomber_body_model_motion) },
};

char kumi_enemy_e_g_kumitex_name[] __attribute__((aligned(4))) = "E_G_KUMITEX";
char kumi_enemy_man_tex_name[] __attribute__((aligned(4))) = "ManTex";
char kumi_enemy_e_b_kumitex_name[] __attribute__((aligned(4))) = "E_B_KUMITEX";
char kumi_enemy_e_s_kumitex_name[] __attribute__((aligned(4))) = "E_S_KUMITEX";
char kumi_enemy_e_e_kumitex_name[] __attribute__((aligned(4))) = "E_E_KUMITEX";
char kumi_enemy_e_kumitex_name[] __attribute__((aligned(4))) = "E_KUMITEX";
