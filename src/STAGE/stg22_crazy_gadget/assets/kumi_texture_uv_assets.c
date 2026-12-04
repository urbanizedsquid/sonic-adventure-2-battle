
#include "assets/stg18D/kumi_texture_uv_assets.inc"

#include "OBJECT/chunk_geometry.h"
#include "OBJECT/enemy_motion_entry_gc.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[66];
    Uint32 end;
} CnkNormalStream66;

size_assert(CnkNormalStream66, 1596);
size_assert(NJS_CNK_MODEL, 24);
size_assert(NJS_CNK_OBJECT, 56);
size_assert(NJS_TEXNAME, 12);
size_assert(NJS_TEXLIST, 8);
size_assert(CCL_INFO, 48);
size_assert(GC_GolemMotionEntry, 16);

extern NJS_CNK_MODEL crazy_gadget_kumi_enemy_child_1_chunk_model;
extern NJS_CNK_MODEL crazy_gadget_kumi_enemy_child_4_chunk_model;
extern NJS_CNK_MODEL crazy_gadget_kumi_enemy_child_3_chunk_model;
extern NJS_CNK_MODEL crazy_gadget_kumi_enemy_child_5_chunk_model;
extern NJS_CNK_MODEL crazy_gadget_kumi_enemy_child_2_chunk_model;
extern NJS_CNK_MODEL crazy_gadget_ggs0129_chunk_object_model;
extern NJS_CNK_MODEL crazy_gadget_ggc0184_chunk_object_model;
extern NJS_CNK_MODEL crazy_gadget_kumi_linked_models_chunk_object_1_model;
extern NJS_CNK_MODEL crazy_gadget_path_bomber_models_resource_payload_2;
extern NJS_CNK_MODEL crazy_gadget_kumi_linked_models_chunk_object_2_model;
extern NJS_CNK_MODEL crazy_gadget_kumi_variant_models_and_motions_chunk_object_model;
extern NJS_CNK_MODEL crazy_gadget_linked_chunk_model_branches_chunk_object_1_model;
extern NJS_CNK_MODEL crazy_gadget_linked_chunk_model_branches_chunk_object_3_model;
extern NJS_CNK_MODEL crazy_gadget_kumi_second_variant_assets_chunk_model_1;
extern NJS_CNK_MODEL crazy_gadget_path_bomber_models_model;
extern NJS_CNK_MODEL crazy_gadget_kumi_second_variant_assets_chunk_model_2;
extern NJS_CNK_MODEL shared_kumi_third_variant_assets_chunk_model_3;
extern NJS_CNK_MODEL shared_kumi_third_variant_assets_chunk_model_7;

extern NJS_MOTION crazy_gadget_motion;
extern NJS_MOTION crazy_gadget_kumi_second_variant_assets_motion;
extern NJS_MOTION crazy_gadget_kumi_variant_models_and_motions_motion_1;
extern NJS_MOTION crazy_gadget_kumi_variant_models_and_motions_motion_2;
extern NJS_MOTION shared_kumi_third_variant_assets_motion_10;

#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)

typedef struct { Sint16 polygonOffset, countUVs; NJS_TEX uvs[4]; } UVStrip4;
typedef struct { Sint16 polygonOffset, countUVs; NJS_TEX uvs[6]; } UVStrip6;
typedef struct { Sint16 polygonOffset, countUVs; NJS_TEX uvs[8]; } UVStrip8;
typedef struct { Sint16 polygonOffset, countUVs; NJS_TEX uvs[10]; } UVStrip10;
typedef struct { Sint16 polygonOffset, countUVs; NJS_TEX uvs[11]; } UVStrip11;
typedef struct { Sint16 polygonOffset, countUVs; NJS_TEX uvs[12]; } UVStrip12;
typedef struct { Sint16 polygonOffset, countUVs; NJS_TEX uvs[17]; } UVStrip17;
typedef struct { Sint16 polygonOffset, countUVs; NJS_TEX uvs[30]; } UVStrip30;

typedef struct {
    Sint16 stripCount;
    Sint16 stride;
    UVStrip17 strip0;
    UVStrip30 strip1;
    UVStrip10 strip2;
    UVStrip8 strip3;
    UVStrip8 strip4;
    UVStrip17 strip5;
    UVStrip6 strip6;
    UVStrip11 strip7;
    UVStrip4 strip8;
    UVStrip12 strip9;
    UVStrip12 strip10;
    UVStrip4 strip11;
    UVStrip11 strip12;
    UVStrip6 strip13;
} KumiUvProgram;
size_assert(KumiUvProgram, 684);
size_assert(UVCHANGEINFO, 36);

char crazy_gadget_pika01_label[7] __attribute__((aligned(4))) = "pika01";
char crazy_gadget_pika02_label[7] __attribute__((aligned(4))) = "pika02";
char crazy_gadget_pika03_label[7] __attribute__((aligned(4))) = "pika03";
char crazy_gadget_pika04_label[7] __attribute__((aligned(4))) = "pika04";
char crazy_gadget_pika05_label[7] __attribute__((aligned(4))) = "pika05";
char crazy_gadget_pika06_label[7] __attribute__((aligned(4))) = "pika06";
char crazy_gadget_pika07_label[7] __attribute__((aligned(4))) = "pika07";
char crazy_gadget_pika08_label[7] __attribute__((aligned(4))) = "pika08";
char crazy_gadget_pika09_label[7] __attribute__((aligned(4))) = "pika09";

NJS_TEXNAME crazy_gadget_shared_kumi_texture_uv_assets_texture_names[9] = {
#include "assets/stg18D/shared_kumi_texture_uv_assets_texture_names.inc"
    { shared_kumi_texture_uv_assets_texture_names_fields_0(crazy_gadget_pika01_label) },
    { shared_kumi_texture_uv_assets_texture_names_fields_1(crazy_gadget_pika02_label) },
    { shared_kumi_texture_uv_assets_texture_names_fields_2(crazy_gadget_pika03_label) },
    { shared_kumi_texture_uv_assets_texture_names_fields_3(crazy_gadget_pika04_label) },
    { shared_kumi_texture_uv_assets_texture_names_fields_4(crazy_gadget_pika05_label) },
    { shared_kumi_texture_uv_assets_texture_names_fields_5(crazy_gadget_pika06_label) },
    { shared_kumi_texture_uv_assets_texture_names_fields_6(crazy_gadget_pika07_label) },
    { shared_kumi_texture_uv_assets_texture_names_fields_7(crazy_gadget_pika08_label) },
    { shared_kumi_texture_uv_assets_texture_names_fields_8(crazy_gadget_pika09_label) },
};

NJS_TEXLIST kumi_enemy_texture_list_04 = {
#include "assets/stg18D/kumi_enemy_texture_list_04.inc"
    kumi_enemy_texture_list_04_fields_0(crazy_gadget_shared_kumi_texture_uv_assets_texture_names)
};

Sint16 crazy_gadget_kumi_texture_uv_assets_resource_payload_1[498] = {
ASSET_shared_kumi_texture_uv_assets_signed_halfwords
};

CnkNormalStream66 crazy_gadget_shared_kumi_texture_uv_assets_vertex_commands = {
ASSET_shared_kumi_texture_uv_assets_vertex_commands
};

NJS_CNK_MODEL kumi_enemy_chunk_model = {
#include "assets/stg18D/kumi_enemy_chunk_model.inc"
    kumi_enemy_chunk_model_fields_0((Sint32*)&crazy_gadget_shared_kumi_texture_uv_assets_vertex_commands, crazy_gadget_kumi_texture_uv_assets_resource_payload_1)
};

NJS_CNK_OBJECT kumi_enemy_chunk_object_05 = {
#include "assets/stg18D/kumi_enemy_chunk_object_05.inc"
    kumi_enemy_chunk_object_05_fields_0(&kumi_enemy_chunk_model, NULL, NULL)
};

KumiUvProgram crazy_gadget_kumi_texture_uv_assets_resource_payload_2 = {
ASSET_shared_kumi_texture_uv_assets_kumi_uv_program_records
};

typedef UVCHANGEINFO KumiMaterialAnimation;
#define KUMI_MATERIAL_ANIMATION_KEYS(keys) ((s16 *)(keys))

KumiMaterialAnimation kumi_enemy_resource_descriptor_01 = {
#include "assets/stg18D/kumi_enemy_resource_descriptor_01.inc"
    kumi_enemy_resource_descriptor_01_fields_0(NULL, KUMI_MATERIAL_ANIMATION_KEYS(&crazy_gadget_kumi_texture_uv_assets_resource_payload_2), NULL, NULL, NULL)
};

#undef KUMI_MATERIAL_ANIMATION_KEYS

CCL_INFO kumi_enemy_collision_shapes[4] = {
ASSET_kumi_enemy_collision_shapes
};

NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_01[] = {
#include "assets/stg18D/kumi_enemy_chunk_model_pointers_01.inc"
    kumi_enemy_chunk_model_pointers_01_fields_0(&crazy_gadget_kumi_enemy_child_1_chunk_model, &crazy_gadget_kumi_enemy_child_4_chunk_model, &crazy_gadget_kumi_enemy_child_3_chunk_model, &crazy_gadget_kumi_enemy_child_5_chunk_model, &crazy_gadget_kumi_enemy_child_2_chunk_model),
};
NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_02[] = {
#include "assets/stg18D/kumi_enemy_chunk_model_pointers_02.inc"
    kumi_enemy_chunk_model_pointers_02_fields_0(&crazy_gadget_ggs0129_chunk_object_model, &crazy_gadget_ggc0184_chunk_object_model, &crazy_gadget_kumi_linked_models_chunk_object_1_model, &crazy_gadget_path_bomber_models_resource_payload_2, &crazy_gadget_kumi_linked_models_chunk_object_2_model, &crazy_gadget_kumi_variant_models_and_motions_chunk_object_model),
};
NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_03[] = {
#include "assets/stg18D/kumi_enemy_chunk_model_pointers_03.inc"
    kumi_enemy_chunk_model_pointers_03_fields_0(&crazy_gadget_linked_chunk_model_branches_chunk_object_1_model, &crazy_gadget_linked_chunk_model_branches_chunk_object_3_model, &crazy_gadget_kumi_second_variant_assets_chunk_model_1, &crazy_gadget_path_bomber_models_model, &crazy_gadget_kumi_second_variant_assets_chunk_model_2),
};
NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_04[] = {
#include "assets/stg18D/kumi_enemy_chunk_model_pointers_04.inc"
    kumi_enemy_chunk_model_pointers_04_fields_0(&shared_kumi_third_variant_assets_chunk_model_3, &shared_kumi_third_variant_assets_chunk_model_7),
};

NJS_TEXLIST kumi_enemy_texture_list_05[9] = {
#include "assets/stg18D/kumi_enemy_texture_list_05.inc"
    { kumi_enemy_texture_list_05_fields_0(&crazy_gadget_shared_kumi_texture_uv_assets_texture_names[0]) },
    { kumi_enemy_texture_list_05_fields_1(&crazy_gadget_shared_kumi_texture_uv_assets_texture_names[1]) },
    { kumi_enemy_texture_list_05_fields_2(&crazy_gadget_shared_kumi_texture_uv_assets_texture_names[2]) },
    { kumi_enemy_texture_list_05_fields_3(&crazy_gadget_shared_kumi_texture_uv_assets_texture_names[3]) },
    { kumi_enemy_texture_list_05_fields_4(&crazy_gadget_shared_kumi_texture_uv_assets_texture_names[4]) },
    { kumi_enemy_texture_list_05_fields_5(&crazy_gadget_shared_kumi_texture_uv_assets_texture_names[5]) },
    { kumi_enemy_texture_list_05_fields_6(&crazy_gadget_shared_kumi_texture_uv_assets_texture_names[6]) },
    { kumi_enemy_texture_list_05_fields_7(&crazy_gadget_shared_kumi_texture_uv_assets_texture_names[7]) },
    { kumi_enemy_texture_list_05_fields_8(&crazy_gadget_shared_kumi_texture_uv_assets_texture_names[8]) },
};

GC_GolemMotionEntry kumi_enemy_resource_descriptor_02[6] = {
#include "assets/stg18D/kumi_enemy_resource_descriptor_02.inc"
    { kumi_enemy_resource_descriptor_02_fields_0(&crazy_gadget_motion) },
    { kumi_enemy_resource_descriptor_02_fields_1(&crazy_gadget_kumi_second_variant_assets_motion) },
    { kumi_enemy_resource_descriptor_02_fields_2(&crazy_gadget_kumi_variant_models_and_motions_motion_1) },
    { kumi_enemy_resource_descriptor_02_fields_3(&crazy_gadget_kumi_variant_models_and_motions_motion_2) },
    { kumi_enemy_resource_descriptor_02_fields_4(&shared_kumi_third_variant_assets_motion_10) },
    { kumi_enemy_resource_descriptor_02_fields_5(&shared_kumi_third_variant_assets_motion_10) },
};

char kumi_enemy_e_g_kumitex_name[12] __attribute__((aligned(4))) = "E_G_KUMITEX";
char kumi_enemy_man_tex_name[7] __attribute__((aligned(4))) = "ManTex";
char kumi_enemy_e_b_kumitex_name[12] __attribute__((aligned(4))) = "E_B_KUMITEX";
char kumi_enemy_e_s_kumitex_name[12] __attribute__((aligned(4))) = "E_S_KUMITEX";
char kumi_enemy_e_e_kumitex_name[12] __attribute__((aligned(4))) = "E_E_KUMITEX";
char kumi_enemy_e_kumitex_name[10] __attribute__((aligned(4))) = "E_KUMITEX";
