#include "assets/stg53D/enemy_scene_resources.inc"

#include "OBJECT/chunk_geometry.h"
#include "OBJECT/enemy_motion_entry_gc.h"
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

char cosmic_wall_2p_enemy_pika01_name[7] __attribute__((aligned(4))) = "pika01";

char cosmic_wall_2p_enemy_pika02_name[7] __attribute__((aligned(4))) = "pika02";

char cosmic_wall_2p_enemy_pika03_name[7] __attribute__((aligned(4))) = "pika03";

char cosmic_wall_2p_enemy_pika04_name[7] __attribute__((aligned(4))) = "pika04";

char cosmic_wall_2p_enemy_pika05_name[7] __attribute__((aligned(4))) = "pika05";

char cosmic_wall_2p_enemy_pika06_name[7] __attribute__((aligned(4))) = "pika06";

char cosmic_wall_2p_enemy_pika07_name[7] __attribute__((aligned(4))) = "pika07";

char cosmic_wall_2p_enemy_pika08_name[7] __attribute__((aligned(4))) = "pika08";

char cosmic_wall_2p_enemy_pika09_name[7] __attribute__((aligned(4))) = "pika09";

NJS_TEXNAME cosmic_wall_2p_enemy_scene_texture_names_01[1] = {
#include "assets/stg53D/cosmic_wall_2p_enemy_scene_texture_names_01.inc"
    { cosmic_wall_2p_enemy_scene_texture_names_01_fields_0(cosmic_wall_2p_enemy_pika01_name) },
};

NJS_TEXNAME cosmic_wall_2p_enemy_scene_texture_names_02[1] = {
#include "assets/stg53D/cosmic_wall_2p_enemy_scene_texture_names_02.inc"
    { cosmic_wall_2p_enemy_scene_texture_names_02_fields_0(cosmic_wall_2p_enemy_pika02_name) },
};

NJS_TEXNAME cosmic_wall_2p_enemy_scene_texture_names_03[1] = {
#include "assets/stg53D/cosmic_wall_2p_enemy_scene_texture_names_03.inc"
    { cosmic_wall_2p_enemy_scene_texture_names_03_fields_0(cosmic_wall_2p_enemy_pika03_name) },
};

NJS_TEXNAME cosmic_wall_2p_enemy_scene_texture_names_04[1] = {
#include "assets/stg53D/cosmic_wall_2p_enemy_scene_texture_names_04.inc"
    { cosmic_wall_2p_enemy_scene_texture_names_04_fields_0(cosmic_wall_2p_enemy_pika04_name) },
};

NJS_TEXNAME cosmic_wall_2p_enemy_scene_texture_names_05[1] = {
#include "assets/stg53D/cosmic_wall_2p_enemy_scene_texture_names_05.inc"
    { cosmic_wall_2p_enemy_scene_texture_names_05_fields_0(cosmic_wall_2p_enemy_pika05_name) },
};

NJS_TEXNAME cosmic_wall_2p_enemy_scene_texture_names_06[1] = {
#include "assets/stg53D/cosmic_wall_2p_enemy_scene_texture_names_06.inc"
    { cosmic_wall_2p_enemy_scene_texture_names_06_fields_0(cosmic_wall_2p_enemy_pika06_name) },
};

NJS_TEXNAME cosmic_wall_2p_enemy_scene_texture_names_07[1] = {
#include "assets/stg53D/cosmic_wall_2p_enemy_scene_texture_names_07.inc"
    { cosmic_wall_2p_enemy_scene_texture_names_07_fields_0(cosmic_wall_2p_enemy_pika07_name) },
};

NJS_TEXNAME cosmic_wall_2p_enemy_scene_texture_names_08[1] = {
#include "assets/stg53D/cosmic_wall_2p_enemy_scene_texture_names_08.inc"
    { cosmic_wall_2p_enemy_scene_texture_names_08_fields_0(cosmic_wall_2p_enemy_pika08_name) },
};

NJS_TEXNAME cosmic_wall_2p_enemy_scene_texture_names_09[1] = {
#include "assets/stg53D/cosmic_wall_2p_enemy_scene_texture_names_09.inc"
    { cosmic_wall_2p_enemy_scene_texture_names_09_fields_0(cosmic_wall_2p_enemy_pika09_name) },
};

NJS_TEXLIST kumi_enemy_texture_list_04 = {
#include "assets/stg53D/kumi_enemy_texture_list_04.inc"
    kumi_enemy_texture_list_04_fields_0(cosmic_wall_2p_enemy_scene_texture_names_01)
};

Sint16 cosmic_wall_2p_kumi_enemy_chunk_model_polygon_commands[498] = {
ASSET_lbl_53_data_7C774
};

CnkNormalStream66 cosmic_wall_2p_enemy_scene_vertex_commands = {
ASSET_cosmic_wall_2p_enemy_scene_vertex_commands
};

NJS_CNK_MODEL kumi_enemy_chunk_model = {
#include "assets/stg53D/kumi_enemy_chunk_model.inc"
    kumi_enemy_chunk_model_fields_0((Sint32*)&cosmic_wall_2p_enemy_scene_vertex_commands, cosmic_wall_2p_kumi_enemy_chunk_model_polygon_commands)
};

NJS_CNK_OBJECT kumi_enemy_chunk_object_05 = {
#include "assets/stg53D/kumi_enemy_chunk_object_05.inc"
    kumi_enemy_chunk_object_05_fields_0(&kumi_enemy_chunk_model, 0, 0)
};

Sint16 cosmicwall_2p_enemy_scene_halfwords[342] = {
ASSET_lbl_53_data_7D1E4
};

UVCHANGEINFO kumi_enemy_resource_descriptor_01 = {
#include "assets/stg53D/kumi_enemy_resource_descriptor_01.inc"
    kumi_enemy_resource_descriptor_01_fields_0(NULL, cosmicwall_2p_enemy_scene_halfwords, NULL, NULL, NULL)
};

CCL_INFO kumi_enemy_collision_shapes[4] = {
ASSET_kumi_enemy_collision_shapes
};

extern NJS_CNK_MODEL cosmic_wall_2p_f003_models_05_model;
extern NJS_CNK_MODEL cosmic_wall_2p_f003_models_02_model;
extern NJS_CNK_MODEL cosmic_wall_2p_f003_models_03_model;
extern NJS_CNK_MODEL cosmic_wall_2p_f003_models_01_model;
extern NJS_CNK_MODEL cosmic_wall_2p_f003_models_04_model;

NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_01[6] = {
#include "assets/stg53D/kumi_enemy_chunk_model_pointers_01.inc"
    kumi_enemy_chunk_model_pointers_01_fields_0(&cosmic_wall_2p_f003_models_05_model, &cosmic_wall_2p_f003_models_02_model, &cosmic_wall_2p_f003_models_03_model, &cosmic_wall_2p_f003_models_01_model, &cosmic_wall_2p_f003_models_04_model),
};

extern NJS_CNK_MODEL shared_chunk_models_chunk_models_2;
extern NJS_CNK_MODEL shared_chunk_models_chunk_models_3;
extern NJS_CNK_MODEL shared_chunk_models_chunk_models_4;
extern NJS_CNK_MODEL shared_chunk_models_chunk_models_1;
extern NJS_CNK_MODEL shared_chunk_models_chunk_models_5;
extern NJS_CNK_MODEL shared_chunk_models_chunk_models_6;

NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_02[7] = {
#include "assets/stg53D/kumi_enemy_chunk_model_pointers_02.inc"
    kumi_enemy_chunk_model_pointers_02_fields_0(&shared_chunk_models_chunk_models_2, &shared_chunk_models_chunk_models_3, &shared_chunk_models_chunk_models_4, &shared_chunk_models_chunk_models_1, &shared_chunk_models_chunk_models_5, &shared_chunk_models_chunk_models_6),
};

extern NJS_CNK_MODEL KumiEnemyObject03Child5ChunkModel;
extern NJS_CNK_MODEL KumiEnemyObject03Child3ChunkModel;
extern NJS_CNK_MODEL KumiEnemyObject03Child2ChunkModel;
extern NJS_CNK_MODEL KumiEnemyObject03Child6ChunkModel;
extern NJS_CNK_MODEL KumiEnemyObject03Child1ChunkModel;

NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_03[6] = {
#include "assets/stg53D/kumi_enemy_chunk_model_pointers_03.inc"
    kumi_enemy_chunk_model_pointers_03_fields_0(&KumiEnemyObject03Child5ChunkModel, &KumiEnemyObject03Child3ChunkModel, &KumiEnemyObject03Child2ChunkModel, &KumiEnemyObject03Child6ChunkModel, &KumiEnemyObject03Child1ChunkModel),
};

extern NJS_CNK_MODEL shared_kumi_third_variant_assets_chunk_model_3;
extern NJS_CNK_MODEL shared_kumi_third_variant_assets_chunk_model_7;

NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_04[3] = {
#include "assets/stg53D/kumi_enemy_chunk_model_pointers_04.inc"
    kumi_enemy_chunk_model_pointers_04_fields_0(&shared_kumi_third_variant_assets_chunk_model_3, &shared_kumi_third_variant_assets_chunk_model_7),
};

NJS_TEXLIST kumi_enemy_texture_list_05[9] = {
#include "assets/stg53D/kumi_enemy_texture_list_05.inc"
    { kumi_enemy_texture_list_05_fields_0(cosmic_wall_2p_enemy_scene_texture_names_01) },
    { kumi_enemy_texture_list_05_fields_1(cosmic_wall_2p_enemy_scene_texture_names_02) },
    { kumi_enemy_texture_list_05_fields_2(cosmic_wall_2p_enemy_scene_texture_names_03) },
    { kumi_enemy_texture_list_05_fields_3(cosmic_wall_2p_enemy_scene_texture_names_04) },
    { kumi_enemy_texture_list_05_fields_4(cosmic_wall_2p_enemy_scene_texture_names_05) },
    { kumi_enemy_texture_list_05_fields_5(cosmic_wall_2p_enemy_scene_texture_names_06) },
    { kumi_enemy_texture_list_05_fields_6(cosmic_wall_2p_enemy_scene_texture_names_07) },
    { kumi_enemy_texture_list_05_fields_7(cosmic_wall_2p_enemy_scene_texture_names_08) },
    { kumi_enemy_texture_list_05_fields_8(cosmic_wall_2p_enemy_scene_texture_names_09) },
};

extern NJS_MOTION cosmic_wall_2p_f003_models_motion;
extern NJS_MOTION cosmic_wall_2p_object_meshes_motion;
extern NJS_MOTION cosmic_wall_2p_enemy_scene_motion_01;
extern NJS_MOTION cosmic_wall_2p_enemy_scene_motion_02;
extern NJS_MOTION shared_kumi_third_variant_assets_motion_10;

GC_GolemMotionEntry kumi_enemy_resource_descriptor_02[6] = {
#include "assets/stg53D/kumi_enemy_resource_descriptor_02.inc"
    { kumi_enemy_resource_descriptor_02_fields_0(&cosmic_wall_2p_f003_models_motion) },
    { kumi_enemy_resource_descriptor_02_fields_1(&cosmic_wall_2p_object_meshes_motion) },
    { kumi_enemy_resource_descriptor_02_fields_2(&cosmic_wall_2p_enemy_scene_motion_01) },
    { kumi_enemy_resource_descriptor_02_fields_3(&cosmic_wall_2p_enemy_scene_motion_02) },
    { kumi_enemy_resource_descriptor_02_fields_4(&shared_kumi_third_variant_assets_motion_10) },
    { kumi_enemy_resource_descriptor_02_fields_5(&shared_kumi_third_variant_assets_motion_10) },
};

char kumi_enemy_e_g_kumitex_name[] __attribute__((aligned(4))) = "E_G_KUMITEX";
char kumi_enemy_man_tex_name[] __attribute__((aligned(4))) = "ManTex";
char kumi_enemy_e_b_kumitex_name[] __attribute__((aligned(4))) = "E_B_KUMITEX";
char kumi_enemy_e_s_kumitex_name[] __attribute__((aligned(4))) = "E_S_KUMITEX";
char kumi_enemy_e_e_kumitex_name[] __attribute__((aligned(4))) = "E_E_KUMITEX";
char kumi_enemy_e_kumitex_name[] __attribute__((aligned(4))) = "E_KUMITEX";
