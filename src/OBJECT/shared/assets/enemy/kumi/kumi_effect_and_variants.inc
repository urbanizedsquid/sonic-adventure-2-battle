#include "assets/stg15D/kumi_effect_and_variants.inc"

#include "OBJECT/chunk_geometry.h"
#include "OBJECT/enemy_motion_entry_gc.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include <include/MAIN/chunk_texture_animation.h>

size_assert(NJS_CNK_MODEL, 24);
size_assert(NJS_CNK_OBJECT, 56);
size_assert(NJS_TEXNAME, 12);
size_assert(NJS_TEXLIST, 8);
size_assert(ChunkMaterialAnimationGC, 36);
size_assert(CCL_INFO, 48);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[66];
    Uint32 end;
} CnkNormalStream66;
size_assert(CnkNormalStream66, 1596);

#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)
#define CNK_COMMAND_ALIGN 0

#define MATERIAL_UV_STREAM(blocks, frames) (blocks), (frames)
#define MATERIAL_UV_BLOCK(plist_halfword_offset, vertices) (plist_halfword_offset), (vertices)
#define MATERIAL_UV(u, v) (u), (v)

extern NJS_CNK_MODEL weapons_bed_2p_kumi_enemy_chunk_object_01_child_model;
extern NJS_CNK_MODEL weapons_bed_2p_kumi_enemy_chunk_object_01_child_sibling_3_model;
extern NJS_CNK_MODEL weapons_bed_2p_kumi_enemy_chunk_object_01_child_sibling_2_model;
extern NJS_CNK_MODEL weapons_bed_2p_kumi_enemy_chunk_object_01_child_sibling_4_model;
extern NJS_CNK_MODEL weapons_bed_2p_kumi_enemy_chunk_object_01_child_sibling_model;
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
extern NJS_CNK_MODEL weapons_bed_2p_ground_enemy_models_chunk_models_1;
extern NJS_CNK_MODEL weapons_bed_2p_ground_enemy_models_chunk_models_2;

extern NJS_MOTION weapons_bed_2p_motion;
extern NJS_MOTION weapons_bed_2p_object_meshes_motion;
extern NJS_MOTION weaponsbed_2p_kumi_root_models_and_motions_motion;
extern NJS_MOTION weaponsbed_2p_kumi_root_models_and_motions_motion_2;
extern NJS_MOTION weapons_bed_2p_ground_enemy_models_motions;

char shared_kumi_effect_and_variants_pika01_text[7] __attribute__((aligned(4))) = "pika01";
char shared_kumi_effect_and_variants_pika02_text[7] __attribute__((aligned(4))) = "pika02";
char shared_kumi_effect_and_variants_pika03_text[7] __attribute__((aligned(4))) = "pika03";
char shared_kumi_effect_and_variants_pika04_text[7] __attribute__((aligned(4))) = "pika04";
char shared_kumi_effect_and_variants_pika05_text[7] __attribute__((aligned(4))) = "pika05";
char shared_kumi_effect_and_variants_pika06_text[7] __attribute__((aligned(4))) = "pika06";
char shared_kumi_effect_and_variants_pika07_text[7] __attribute__((aligned(4))) = "pika07";
char shared_kumi_effect_and_variants_pika08_text[7] __attribute__((aligned(4))) = "pika08";
char shared_kumi_effect_and_variants_pika09_text[7] __attribute__((aligned(4))) = "pika09";

NJS_TEXNAME shared_kumi_effect_and_variants_texture_names[9] = {
#include "assets/stg15D/shared_kumi_effect_and_variants_texture_names.inc"
    { shared_kumi_effect_and_variants_texture_names_fields_0(shared_kumi_effect_and_variants_pika01_text) },
    { shared_kumi_effect_and_variants_texture_names_fields_1(shared_kumi_effect_and_variants_pika02_text) },
    { shared_kumi_effect_and_variants_texture_names_fields_2(shared_kumi_effect_and_variants_pika03_text) },
    { shared_kumi_effect_and_variants_texture_names_fields_3(shared_kumi_effect_and_variants_pika04_text) },
    { shared_kumi_effect_and_variants_texture_names_fields_4(shared_kumi_effect_and_variants_pika05_text) },
    { shared_kumi_effect_and_variants_texture_names_fields_5(shared_kumi_effect_and_variants_pika06_text) },
    { shared_kumi_effect_and_variants_texture_names_fields_6(shared_kumi_effect_and_variants_pika07_text) },
    { shared_kumi_effect_and_variants_texture_names_fields_7(shared_kumi_effect_and_variants_pika08_text) },
    { shared_kumi_effect_and_variants_texture_names_fields_8(shared_kumi_effect_and_variants_pika09_text) },
};

NJS_TEXLIST kumi_enemy_texture_list_04 = {
#include "assets/stg15D/kumi_enemy_texture_list_04.inc"
    kumi_enemy_texture_list_04_fields_0(shared_kumi_effect_and_variants_texture_names)
};

Sint16 shared_kumi_effect_and_variants_signed_halfwords_1[498] = {
ASSET_shared_kumi_effect_and_variants_signed_halfwords_1
};

CnkNormalStream66 shared_kumi_effect_and_variants_vertex_commands = {
ASSET_shared_kumi_effect_and_variants_vertex_commands
};

NJS_CNK_MODEL kumi_enemy_chunk_model = {
#include "assets/stg15D/kumi_enemy_chunk_model.inc"
    kumi_enemy_chunk_model_fields_0((Sint32 *)&shared_kumi_effect_and_variants_vertex_commands, shared_kumi_effect_and_variants_signed_halfwords_1)
};

NJS_CNK_OBJECT kumi_enemy_chunk_object_05 = {
#include "assets/stg15D/kumi_enemy_chunk_object_05.inc"
    kumi_enemy_chunk_object_05_fields_0(&kumi_enemy_chunk_model, NULL, NULL)
};

s16 shared_kumi_effect_and_variants_signed_halfwords_2[342] = {
ASSET_shared_kumi_effect_and_variants_signed_halfwords_2
};

ChunkMaterialAnimationGC kumi_enemy_resource_descriptor_01 = {
#include "assets/stg15D/kumi_enemy_resource_descriptor_01.inc"
    kumi_enemy_resource_descriptor_01_fields_0(NULL, (const ChunkAnimationKeys *)shared_kumi_effect_and_variants_signed_halfwords_2, NULL, NULL, NULL)
};

CCL_INFO kumi_enemy_collision_shapes[4] = {
ASSET_kumi_enemy_collision_shapes
};

NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_01[6] = {
#include "assets/stg15D/kumi_enemy_chunk_model_pointers_01.inc"
    kumi_enemy_chunk_model_pointers_01_fields_0(&weapons_bed_2p_kumi_enemy_chunk_object_01_child_model, &weapons_bed_2p_kumi_enemy_chunk_object_01_child_sibling_3_model, &weapons_bed_2p_kumi_enemy_chunk_object_01_child_sibling_2_model, &weapons_bed_2p_kumi_enemy_chunk_object_01_child_sibling_4_model, &weapons_bed_2p_kumi_enemy_chunk_object_01_child_sibling_model),
};

NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_02[7] = {
#include "assets/stg15D/kumi_enemy_chunk_model_pointers_02.inc"
    kumi_enemy_chunk_model_pointers_02_fields_0(&shared_chunk_models_chunk_models_2, &shared_chunk_models_chunk_models_3, &shared_chunk_models_chunk_models_4, &shared_chunk_models_chunk_models_1, &shared_chunk_models_chunk_models_5, &shared_chunk_models_chunk_models_6),
};

NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_03[6] = {
#include "assets/stg15D/kumi_enemy_chunk_model_pointers_03.inc"
    kumi_enemy_chunk_model_pointers_03_fields_0(&KumiEnemyObject03Child5ChunkModel, &KumiEnemyObject03Child3ChunkModel, &KumiEnemyObject03Child2ChunkModel, &KumiEnemyObject03Child6ChunkModel, &KumiEnemyObject03Child1ChunkModel),
};

NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_04[3] = {
#include "assets/stg15D/kumi_enemy_chunk_model_pointers_04.inc"
    kumi_enemy_chunk_model_pointers_04_fields_0(&weapons_bed_2p_ground_enemy_models_chunk_models_1, &weapons_bed_2p_ground_enemy_models_chunk_models_2),
};

NJS_TEXLIST kumi_enemy_texture_list_05[9] = {
#include "assets/stg15D/kumi_enemy_texture_list_05.inc"
    { kumi_enemy_texture_list_05_fields_0(&shared_kumi_effect_and_variants_texture_names[0]) },
    { kumi_enemy_texture_list_05_fields_1(&shared_kumi_effect_and_variants_texture_names[1]) },
    { kumi_enemy_texture_list_05_fields_2(&shared_kumi_effect_and_variants_texture_names[2]) },
    { kumi_enemy_texture_list_05_fields_3(&shared_kumi_effect_and_variants_texture_names[3]) },
    { kumi_enemy_texture_list_05_fields_4(&shared_kumi_effect_and_variants_texture_names[4]) },
    { kumi_enemy_texture_list_05_fields_5(&shared_kumi_effect_and_variants_texture_names[5]) },
    { kumi_enemy_texture_list_05_fields_6(&shared_kumi_effect_and_variants_texture_names[6]) },
    { kumi_enemy_texture_list_05_fields_7(&shared_kumi_effect_and_variants_texture_names[7]) },
    { kumi_enemy_texture_list_05_fields_8(&shared_kumi_effect_and_variants_texture_names[8]) },
};

GC_GolemMotionEntry kumi_enemy_resource_descriptor_02[6] = {
#include "assets/stg15D/kumi_enemy_resource_descriptor_02.inc"
    { kumi_enemy_resource_descriptor_02_fields_0(&weapons_bed_2p_motion) },
    { kumi_enemy_resource_descriptor_02_fields_1(&weapons_bed_2p_object_meshes_motion) },
    { kumi_enemy_resource_descriptor_02_fields_2(&weaponsbed_2p_kumi_root_models_and_motions_motion) },
    { kumi_enemy_resource_descriptor_02_fields_3(&weaponsbed_2p_kumi_root_models_and_motions_motion_2) },
    { kumi_enemy_resource_descriptor_02_fields_4(&weapons_bed_2p_ground_enemy_models_motions) },
    { kumi_enemy_resource_descriptor_02_fields_5(&weapons_bed_2p_ground_enemy_models_motions) },
};

char kumi_enemy_e_g_kumitex_name[] __attribute__((aligned(4))) = "E_G_KUMITEX";
char kumi_enemy_man_tex_name[] __attribute__((aligned(4))) = "ManTex";
char kumi_enemy_e_b_kumitex_name[] __attribute__((aligned(4))) = "E_B_KUMITEX";
char kumi_enemy_e_s_kumitex_name[] __attribute__((aligned(4))) = "E_S_KUMITEX";
char kumi_enemy_e_e_kumitex_name[] __attribute__((aligned(4))) = "E_E_KUMITEX";
char kumi_enemy_e_kumitex_name[] __attribute__((aligned(4))) = "E_KUMITEX";
