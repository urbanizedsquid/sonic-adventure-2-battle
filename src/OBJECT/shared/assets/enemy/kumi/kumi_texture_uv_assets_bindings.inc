#if defined(KUMI_TEXTURE_UV_ASSETS_VARIANT_STG18_DRY_LAGOON)
#include "src/OBJECT/shared/assets/enemy/kumi/kumi_third_variant_assets.inc"
#endif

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
extern NJS_CNK_MODEL dry_lagoon_ggs0131_chunk_object_1_model;
extern NJS_CNK_MODEL dry_lagoon_dgg0114_chunk_object_model;
extern NJS_CNK_MODEL dry_lagoon_kumi_second_variant_assets_chunk_model_1;
extern NJS_CNK_MODEL dry_lagoon_path_bomber_models_chunk_models;
extern NJS_CNK_MODEL dry_lagoon_kumi_second_variant_assets_chunk_model_2;
extern NJS_CNK_MODEL shared_ninja_meshes_chunk_models_9;
extern NJS_CNK_MODEL shared_ninja_meshes_chunk_models_10;

extern NJS_MOTION kumiEnemyVariantMotion;
extern NJS_MOTION dry_lagoon_kumi_second_variant_assets_motion;
extern NJS_MOTION drylagoon_kumi_root_motions_and_textures_motion;
extern NJS_MOTION drylagoon_kumi_root_motions_and_textures_motion_2;
extern NJS_MOTION shared_kumi_third_variant_assets_motions;

#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)
#define CNK_COMMAND_ALIGN 0

#define DEFINE_UV_STRIP(count) \
    typedef struct { Sint16 polygonOffset, countUVs; NJS_TEX uvs[count]; } UVStrip##count
DEFINE_UV_STRIP(4);
DEFINE_UV_STRIP(6);
DEFINE_UV_STRIP(8);
DEFINE_UV_STRIP(10);
DEFINE_UV_STRIP(11);
DEFINE_UV_STRIP(12);
DEFINE_UV_STRIP(17);
DEFINE_UV_STRIP(30);
#undef DEFINE_UV_STRIP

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

char shared_kumi_texture_uv_assets_pika01_text[7] __attribute__((aligned(4))) = "pika01";
char shared_kumi_texture_uv_assets_pika02_text[7] __attribute__((aligned(4))) = "pika02";
char shared_kumi_texture_uv_assets_pika03_text[7] __attribute__((aligned(4))) = "pika03";
char shared_kumi_texture_uv_assets_pika04_text[7] __attribute__((aligned(4))) = "pika04";
char shared_kumi_texture_uv_assets_pika05_text[7] __attribute__((aligned(4))) = "pika05";
char shared_kumi_texture_uv_assets_pika06_text[7] __attribute__((aligned(4))) = "pika06";
char shared_kumi_texture_uv_assets_pika07_text[7] __attribute__((aligned(4))) = "pika07";
char shared_kumi_texture_uv_assets_pika08_text[7] __attribute__((aligned(4))) = "pika08";
char shared_kumi_texture_uv_assets_pika09_text[7] __attribute__((aligned(4))) = "pika09";

NJS_TEXNAME shared_kumi_texture_uv_assets_texture_names[9] = {
#include "assets/stg18D/shared_kumi_texture_uv_assets_texture_names.inc"
    { shared_kumi_texture_uv_assets_texture_names_fields_0(shared_kumi_texture_uv_assets_pika01_text) },
    { shared_kumi_texture_uv_assets_texture_names_fields_1(shared_kumi_texture_uv_assets_pika02_text) },
    { shared_kumi_texture_uv_assets_texture_names_fields_2(shared_kumi_texture_uv_assets_pika03_text) },
    { shared_kumi_texture_uv_assets_texture_names_fields_3(shared_kumi_texture_uv_assets_pika04_text) },
    { shared_kumi_texture_uv_assets_texture_names_fields_4(shared_kumi_texture_uv_assets_pika05_text) },
    { shared_kumi_texture_uv_assets_texture_names_fields_5(shared_kumi_texture_uv_assets_pika06_text) },
    { shared_kumi_texture_uv_assets_texture_names_fields_6(shared_kumi_texture_uv_assets_pika07_text) },
    { shared_kumi_texture_uv_assets_texture_names_fields_7(shared_kumi_texture_uv_assets_pika08_text) },
    { shared_kumi_texture_uv_assets_texture_names_fields_8(shared_kumi_texture_uv_assets_pika09_text) },
};

NJS_TEXLIST kumi_enemy_texture_list_04 = {
#include "assets/stg18D/kumi_enemy_texture_list_04.inc"
    kumi_enemy_texture_list_04_fields_0(shared_kumi_texture_uv_assets_texture_names)
};

Sint16 shared_kumi_texture_uv_assets_signed_halfwords[498] = {
ASSET_shared_kumi_texture_uv_assets_signed_halfwords
};

CnkNormalStream66 shared_kumi_texture_uv_assets_vertex_commands = {
ASSET_shared_kumi_texture_uv_assets_vertex_commands
};

NJS_CNK_MODEL kumi_enemy_chunk_model = {
#include "assets/stg18D/kumi_enemy_chunk_model.inc"
    kumi_enemy_chunk_model_fields_0((Sint32*)&shared_kumi_texture_uv_assets_vertex_commands, shared_kumi_texture_uv_assets_signed_halfwords)
};

NJS_CNK_OBJECT kumi_enemy_chunk_object_05 = {
#include "assets/stg18D/kumi_enemy_chunk_object_05.inc"
    kumi_enemy_chunk_object_05_fields_0(&kumi_enemy_chunk_model, NULL, NULL)
};

KumiUvProgram shared_kumi_texture_uv_assets_kumi_uv_program_records = {
ASSET_shared_kumi_texture_uv_assets_kumi_uv_program_records
};

#ifdef KUMI_OWNS_DOWNTOWN_RACE_MODELS
#include <MAIN/chunk_texture_animation.h>
typedef ChunkMaterialAnimationGC KumiMaterialAnimation;
#define KUMI_MATERIAL_ANIMATION_KEYS(keys) ((const ChunkAnimationKeys *)(keys))
#else
typedef UVCHANGEINFO KumiMaterialAnimation;
#define KUMI_MATERIAL_ANIMATION_KEYS(keys) ((s16 *)(keys))
#endif

KumiMaterialAnimation kumi_enemy_resource_descriptor_01 = {
#include "assets/stg18D/kumi_enemy_resource_descriptor_01.inc"
    kumi_enemy_resource_descriptor_01_fields_0(NULL, KUMI_MATERIAL_ANIMATION_KEYS(&shared_kumi_texture_uv_assets_kumi_uv_program_records), NULL, NULL, NULL)
};

#undef KUMI_MATERIAL_ANIMATION_KEYS

CCL_INFO kumi_enemy_collision_shapes[4] = {
ASSET_kumi_enemy_collision_shapes
};

NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_01[] = {
#include "assets/stg18D/kumi_enemy_chunk_model_pointers_01.inc"
    kumi_enemy_chunk_model_pointers_01_fields_0(&KumiEnemyChild1ChunkModel, &KumiEnemyChild4ChunkModel, &KumiEnemyChild3ChunkModel, &KumiEnemyChild5ChunkModel, &KumiEnemyChild2ChunkModel),
};
NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_02[] = {
#include "assets/stg18D/kumi_enemy_chunk_model_pointers_02.inc"
    kumi_enemy_chunk_model_pointers_02_fields_0(&shared_ninja_meshes_chunk_models_2, &shared_ninja_meshes_chunk_models_3, &shared_ninja_meshes_chunk_models_4, &shared_ninja_meshes_chunk_models_1, &shared_ninja_meshes_chunk_models_5, &shared_ninja_meshes_chunk_models_6),
};
NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_03[] = {
#include "assets/stg18D/kumi_enemy_chunk_model_pointers_03.inc"
    kumi_enemy_chunk_model_pointers_03_fields_0(&dry_lagoon_ggs0131_chunk_object_1_model, &dry_lagoon_dgg0114_chunk_object_model, &dry_lagoon_kumi_second_variant_assets_chunk_model_1, &dry_lagoon_path_bomber_models_chunk_models, &dry_lagoon_kumi_second_variant_assets_chunk_model_2),
};
NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_04[] = {
#include "assets/stg18D/kumi_enemy_chunk_model_pointers_04.inc"
    kumi_enemy_chunk_model_pointers_04_fields_0(&shared_ninja_meshes_chunk_models_9, &shared_ninja_meshes_chunk_models_10),
};

NJS_TEXLIST kumi_enemy_texture_list_05[9] = {
#include "assets/stg18D/kumi_enemy_texture_list_05.inc"
    { kumi_enemy_texture_list_05_fields_0(&shared_kumi_texture_uv_assets_texture_names[0]) },
    { kumi_enemy_texture_list_05_fields_1(&shared_kumi_texture_uv_assets_texture_names[1]) },
    { kumi_enemy_texture_list_05_fields_2(&shared_kumi_texture_uv_assets_texture_names[2]) },
    { kumi_enemy_texture_list_05_fields_3(&shared_kumi_texture_uv_assets_texture_names[3]) },
    { kumi_enemy_texture_list_05_fields_4(&shared_kumi_texture_uv_assets_texture_names[4]) },
    { kumi_enemy_texture_list_05_fields_5(&shared_kumi_texture_uv_assets_texture_names[5]) },
    { kumi_enemy_texture_list_05_fields_6(&shared_kumi_texture_uv_assets_texture_names[6]) },
    { kumi_enemy_texture_list_05_fields_7(&shared_kumi_texture_uv_assets_texture_names[7]) },
    { kumi_enemy_texture_list_05_fields_8(&shared_kumi_texture_uv_assets_texture_names[8]) },
};

GC_GolemMotionEntry kumi_enemy_resource_descriptor_02[6] = {
#include "assets/stg18D/kumi_enemy_resource_descriptor_02.inc"
    { kumi_enemy_resource_descriptor_02_fields_0(&kumiEnemyVariantMotion) },
    { kumi_enemy_resource_descriptor_02_fields_1(&dry_lagoon_kumi_second_variant_assets_motion) },
    { kumi_enemy_resource_descriptor_02_fields_2(&drylagoon_kumi_root_motions_and_textures_motion) },
    { kumi_enemy_resource_descriptor_02_fields_3(&drylagoon_kumi_root_motions_and_textures_motion_2) },
    { kumi_enemy_resource_descriptor_02_fields_4(&shared_kumi_third_variant_assets_motions) },
    { kumi_enemy_resource_descriptor_02_fields_5(&shared_kumi_third_variant_assets_motions) },
};

char kumi_enemy_e_g_kumitex_name[12] __attribute__((aligned(4))) = "E_G_KUMITEX";
char kumi_enemy_man_tex_name[7] __attribute__((aligned(4))) = "ManTex";
char kumi_enemy_e_b_kumitex_name[12] __attribute__((aligned(4))) = "E_B_KUMITEX";
char kumi_enemy_e_s_kumitex_name[12] __attribute__((aligned(4))) = "E_S_KUMITEX";
char kumi_enemy_e_e_kumitex_name[12] __attribute__((aligned(4))) = "E_E_KUMITEX";
char kumi_enemy_e_kumitex_name[10] __attribute__((aligned(4))) = "E_KUMITEX";
