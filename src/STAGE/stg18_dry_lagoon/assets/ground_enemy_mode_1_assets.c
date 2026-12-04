#include "src/OBJECT/shared/assets/dgg0095.inc"
















#include "assets/stg21D/ground_enemy_mode_1_assets.inc"

#include "OBJECT/chunk_geometry.h"
#include "OBJECT/enemy_motion_and_textured_quad_gc.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "include/MAIN/chunk_texture_animation.h"

#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)
#define CNK_COMMAND_ALIGN 0

typedef struct {
    Uint32 header;
    Uint16 count;
    Uint16 first;
    CnkNormalVertex vertices[14];
    Uint32 end;
} CnkNormalVertexList14;

size_assert(CnkNormalVertexList14, 0x15C);

typedef struct {
    Uint32 header;
    Uint16 count;
    Uint16 first;
    CnkNormalVertex vertices[30];
    Uint32 end;
} CnkNormalVertexList30;

size_assert(CnkNormalVertexList30, 0x2DC);

typedef struct {
    Uint32 header;
    Uint16 count;
    Uint16 first;
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalVertexList16;

size_assert(CnkNormalVertexList16, 0x18C);

typedef struct {
    Uint32 header;
    Uint16 count;
    Uint16 first;
    CnkNormalVertex vertices[44];
    Uint32 end;
} CnkNormalVertexList44;

size_assert(CnkNormalVertexList44, 0x42C);

typedef struct {
    Uint32 header;
    Uint16 count;
    Uint16 first;
    CnkNormalVertex vertices[28];
    Uint32 end;
} CnkNormalVertexList28;

size_assert(CnkNormalVertexList28, 0x2AC);

size_assert(CCL_INFO, 48);

extern Sint16 dry_lagoon_ground_enemy_mode_1_assets_chunk_models_1_polygon_list[112];
extern NJS_CNK_OBJECT dry_lagoon_uv_texture_and_model_chunk_object;

CnkNormalVertexList14 shared_ground_enemy_mode_1_assets_cnk_normal_vertex_list14_records = {
ASSET_shared_ground_enemy_mode_1_assets_cnk_normal_vertex_list14_records
};

NJS_CNK_MODEL dry_lagoon_ground_enemy_mode_1_assets_chunk_models_1 = {
#include "assets/stg21D/shared_ground_enemy_mode_1_assets_chunk_models_1.inc"
    shared_ground_enemy_mode_1_assets_chunk_models_1_fields_0((Sint32*)&shared_ground_enemy_mode_1_assets_cnk_normal_vertex_list14_records, dry_lagoon_ground_enemy_mode_1_assets_chunk_models_1_polygon_list)
};

NJS_CNK_OBJECT dry_lagoon_ground_enemy_mode_1_assets_chunk_objects_1 = {
#include "assets/stg21D/shared_ground_enemy_mode_1_assets_chunk_objects_1.inc"
    shared_ground_enemy_mode_1_assets_chunk_objects_1_fields_0(&dry_lagoon_ground_enemy_mode_1_assets_chunk_models_1, 0, 0)
};

Sint16 shared_ground_enemy_mode_1_assets_signed_halfwords_1[334] = {
ASSET_shared_ground_enemy_mode_1_assets_signed_halfwords_1
};

CnkNormalVertexList30 shared_ground_enemy_mode_1_assets_cnk_normal_vertex_list30_records = {
ASSET_shared_ground_enemy_mode_1_assets_cnk_normal_vertex_list30_records
};

NJS_CNK_MODEL dry_lagoon_ground_enemy_mode_1_assets_chunk_models_2 = {
#include "assets/stg21D/shared_ground_enemy_mode_1_assets_chunk_models_2.inc"
    shared_ground_enemy_mode_1_assets_chunk_models_2_fields_0((Sint32*)&shared_ground_enemy_mode_1_assets_cnk_normal_vertex_list30_records, shared_ground_enemy_mode_1_assets_signed_halfwords_1)
};

NJS_CNK_OBJECT dry_lagoon_ground_enemy_mode_1_assets_chunk_objects_2 = {
#include "assets/stg21D/shared_ground_enemy_mode_1_assets_chunk_objects_2.inc"
    shared_ground_enemy_mode_1_assets_chunk_objects_2_fields_0(&dry_lagoon_ground_enemy_mode_1_assets_chunk_models_2, 0, &dry_lagoon_ground_enemy_mode_1_assets_chunk_objects_1)
};

Sint16 shared_ground_enemy_mode_1_assets_signed_halfwords_2[130] = {
ASSET_shared_ground_enemy_mode_1_assets_signed_halfwords_2
};

CnkNormalVertexList16 shared_ground_enemy_mode_1_assets_cnk_normal_vertex_list16_records = {
ASSET_shared_ground_enemy_mode_1_assets_cnk_normal_vertex_list16_records
};

NJS_CNK_MODEL dry_lagoon_ground_enemy_mode_1_assets_chunk_models_3 = {
#include "assets/stg21D/shared_ground_enemy_mode_1_assets_chunk_models_3.inc"
    shared_ground_enemy_mode_1_assets_chunk_models_3_fields_0((Sint32*)&shared_ground_enemy_mode_1_assets_cnk_normal_vertex_list16_records, shared_ground_enemy_mode_1_assets_signed_halfwords_2)
};

NJS_CNK_OBJECT dry_lagoon_ground_enemy_mode_1_assets_chunk_objects_3 = {
#include "assets/stg21D/shared_ground_enemy_mode_1_assets_chunk_objects_3.inc"
    shared_ground_enemy_mode_1_assets_chunk_objects_3_fields_0(&dry_lagoon_ground_enemy_mode_1_assets_chunk_models_3, &dry_lagoon_ground_enemy_mode_1_assets_chunk_objects_2, &dry_lagoon_uv_texture_and_model_chunk_object)
};

Sint16 shared_ground_enemy_mode_1_assets_signed_halfwords_3[302] = {
ASSET_shared_ground_enemy_mode_1_assets_signed_halfwords_3
};

CnkNormalVertexList44 shared_ground_enemy_mode_1_assets_cnk_normal_vertex_list44_records = {
ASSET_shared_ground_enemy_mode_1_assets_cnk_normal_vertex_list44_records
};

NJS_CNK_MODEL dry_lagoon_ground_enemy_mode_1_assets_chunk_models_4 = {
#include "assets/stg21D/shared_ground_enemy_mode_1_assets_chunk_models_4.inc"
    shared_ground_enemy_mode_1_assets_chunk_models_4_fields_0((Sint32*)&shared_ground_enemy_mode_1_assets_cnk_normal_vertex_list44_records, shared_ground_enemy_mode_1_assets_signed_halfwords_3)
};

NJS_CNK_OBJECT dry_lagoon_ground_enemy_mode_1_assets_chunk_objects_4 = {
#include "assets/stg21D/shared_ground_enemy_mode_1_assets_chunk_objects_4.inc"
    shared_ground_enemy_mode_1_assets_chunk_objects_4_fields_0(&dry_lagoon_ground_enemy_mode_1_assets_chunk_models_4, 0, &dry_lagoon_ground_enemy_mode_1_assets_chunk_objects_3)
};

Sint16 shared_ground_enemy_mode_1_assets_signed_halfwords_4[184] = {
ASSET_shared_ground_enemy_mode_1_assets_signed_halfwords_4
};

CnkNormalVertexList28 shared_ground_enemy_mode_1_assets_cnk_normal_vertex_list28_records = {
ASSET_shared_ground_enemy_mode_1_assets_cnk_normal_vertex_list28_records
};

NJS_CNK_MODEL textured_ground_enemy_chunk_model_04 = {
#include "assets/stg21D/textured_ground_enemy_chunk_model_04.inc"
    textured_ground_enemy_chunk_model_04_fields_0((Sint32*)&shared_ground_enemy_mode_1_assets_cnk_normal_vertex_list28_records, shared_ground_enemy_mode_1_assets_signed_halfwords_4)
};

NJS_CNK_OBJECT textured_ground_enemy_chunk_object_04 = {
#include "assets/stg21D/textured_ground_enemy_chunk_object_04.inc"
    textured_ground_enemy_chunk_object_04_fields_0(&textured_ground_enemy_chunk_model_04, &dry_lagoon_ground_enemy_mode_1_assets_chunk_objects_4, 0)
};

NJS_MKEY_F shared_ground_enemy_mode_1_assets_float_keys_1[2] = {
ASSET_shared_ground_enemy_mode_1_assets_float_keys_1
};

NJS_MKEY_F shared_ground_enemy_mode_1_assets_float_keys_2[2] = {
ASSET_shared_ground_enemy_mode_1_assets_float_keys_2
};

NJS_MDATA2 dry_lagoon_ground_enemy_mode_1_assets_motion_tracks[6] = {
#include "assets/stg21D/shared_ground_enemy_mode_1_assets_motion_tracks.inc"
    { shared_ground_enemy_mode_1_assets_motion_tracks_fields_0(NULL, NULL) },
    { shared_ground_enemy_mode_1_assets_motion_tracks_fields_1(shared_ground_enemy_mode_1_assets_float_keys_1, NULL) },
    { shared_ground_enemy_mode_1_assets_motion_tracks_fields_2(shared_ground_enemy_mode_1_assets_float_keys_2, NULL) },
    { shared_ground_enemy_mode_1_assets_motion_tracks_fields_3(NULL, NULL) },
    { shared_ground_enemy_mode_1_assets_motion_tracks_fields_4(NULL, NULL) },
    { shared_ground_enemy_mode_1_assets_motion_tracks_fields_5(NULL, NULL) },
};

NJS_MOTION dry_lagoon_ground_enemy_mode_1_assets_motion = {
#include "assets/stg21D/shared_ground_enemy_mode_1_assets_motion.inc"
    shared_ground_enemy_mode_1_assets_motion_fields_0(dry_lagoon_ground_enemy_mode_1_assets_motion_tracks)
};

#include "OBJECT/ground_enemy_attack_uv.h"

GroundEnemyAttackUvProgram shared_ground_enemy_mode_1_assets_ground_enemy_uvprogram_records = {
ASSET_shared_ground_enemy_mode_1_assets_ground_enemy_uvprogram_records
};

ChunkMaterialAnimationGC textured_ground_enemy_resource_descriptor_01 = {
#include "assets/stg21D/textured_ground_enemy_resource_descriptor_01.inc"
    textured_ground_enemy_resource_descriptor_01_fields_0(NULL, (const ChunkAnimationKeys *)&shared_ground_enemy_mode_1_assets_ground_enemy_uvprogram_records, NULL, NULL, NULL)
};

CCL_INFO textured_ground_enemy_collision_shapes[4] = {
ASSET_textured_ground_enemy_collision_shapes
};

extern NJS_CNK_MODEL boss_bigbogy_textured_ground_enemy_chunk_object_01_child_sibling_2_child_model;
extern NJS_CNK_MODEL boss_bigbogy_textured_ground_enemy_chunk_object_01_child_sibling_2_model;
extern NJS_CNK_MODEL boss_bigbogy_textured_ground_enemy_chunk_object_01_child_sibling_model;
extern NJS_CNK_MODEL boss_bigbogy_textured_ground_enemy_chunk_object_01_child_2_model;
extern NJS_CNK_MODEL boss_bigbogy_textured_ground_enemy_chunk_object_01_child_model;
extern NJS_CNK_MODEL textured_ground_enemy_chunk_model_01;
extern NJS_CNK_MODEL dry_lagoon_uv_texture_and_model_chunk_object_model;
extern NJS_CNK_MODEL dry_lagoon_chunk_model_pair_1_sibling_2_model;
extern NJS_CNK_MODEL dry_lagoon_ground_enemy_variant_geometry_chunk_object_model;
extern NJS_CNK_MODEL dry_lagoon_chunk_model_pair_1_sibling_model;
extern NJS_CNK_MODEL dry_lagoon_chunk_model_pair_chunk_object_1_model;
extern NJS_CNK_MODEL dry_lagoon_chunk_model_pair_chunk_object_2_model;
extern NJS_CNK_MODEL dry_lagoon_ground_enemy_models_and_motions_chunk_models;
extern NJS_CNK_MODEL textured_ground_enemy_chunk_model_02;
extern NJS_CNK_MODEL dry_lagoon_shared_ground_enemy_variant_three_chunk_objects_6_model;
extern NJS_CNK_MODEL dry_lagoon_shared_ground_enemy_variant_three_chunk_objects_7_model;
extern NJS_CNK_MODEL dry_lagoon_ground_enemy_variant_three_chunk_object_sibling_model;
extern NJS_CNK_MODEL dry_lagoon_ground_enemy_variant_three_chunk_object_child_model;
extern NJS_CNK_MODEL dry_lagoon_ground_enemy_variant_three_chunk_object_model;
extern NJS_CNK_MODEL textured_ground_enemy_chunk_model_03;

NJS_CNK_MODEL *textured_ground_enemy_chunk_model_pointers_01[7] = {
#include "assets/stg21D/textured_ground_enemy_chunk_model_pointers_01.inc"
    textured_ground_enemy_chunk_model_pointers_01_fields_0(&boss_bigbogy_textured_ground_enemy_chunk_object_01_child_sibling_2_child_model, &boss_bigbogy_textured_ground_enemy_chunk_object_01_child_sibling_2_model, &boss_bigbogy_textured_ground_enemy_chunk_object_01_child_sibling_model, &boss_bigbogy_textured_ground_enemy_chunk_object_01_child_2_model, &boss_bigbogy_textured_ground_enemy_chunk_object_01_child_model, &textured_ground_enemy_chunk_model_01),
};
NJS_CNK_MODEL *textured_ground_enemy_chunk_model_pointers_02[7] = {
#include "assets/stg21D/textured_ground_enemy_chunk_model_pointers_02.inc"
    textured_ground_enemy_chunk_model_pointers_02_fields_0(&dry_lagoon_uv_texture_and_model_chunk_object_model, &dry_lagoon_ground_enemy_mode_1_assets_chunk_models_1, &dry_lagoon_ground_enemy_mode_1_assets_chunk_models_2, &dry_lagoon_ground_enemy_mode_1_assets_chunk_models_3, &dry_lagoon_ground_enemy_mode_1_assets_chunk_models_4, &textured_ground_enemy_chunk_model_04),
};
NJS_CNK_MODEL *textured_ground_enemy_chunk_model_pointers_03[8] = {
#include "assets/stg21D/textured_ground_enemy_chunk_model_pointers_03.inc"
    textured_ground_enemy_chunk_model_pointers_03_fields_0(&dry_lagoon_chunk_model_pair_1_sibling_2_model, &dry_lagoon_ground_enemy_variant_geometry_chunk_object_model, &dry_lagoon_chunk_model_pair_1_sibling_model, &dry_lagoon_chunk_model_pair_chunk_object_1_model, &dry_lagoon_chunk_model_pair_chunk_object_2_model, &dry_lagoon_ground_enemy_models_and_motions_chunk_models, &textured_ground_enemy_chunk_model_02),
};
NJS_CNK_MODEL *textured_ground_enemy_chunk_model_pointers_04[7] = {
#include "assets/stg21D/textured_ground_enemy_chunk_model_pointers_04.inc"
    textured_ground_enemy_chunk_model_pointers_04_fields_0(&dry_lagoon_shared_ground_enemy_variant_three_chunk_objects_6_model, &dry_lagoon_shared_ground_enemy_variant_three_chunk_objects_7_model, &dry_lagoon_ground_enemy_variant_three_chunk_object_sibling_model, &dry_lagoon_ground_enemy_variant_three_chunk_object_child_model, &dry_lagoon_ground_enemy_variant_three_chunk_object_model, &textured_ground_enemy_chunk_model_03),
};

extern NJS_MOTION mad_space_skey0031_motion;
extern NJS_MOTION dry_lagoon_ground_enemy_models_and_motions_motions_2;
extern NJS_MOTION dry_lagoon_ground_enemy_models_and_motions_motions_1;
extern NJS_MOTION dry_lagoon_chunk_model_and_motions_motion;

EnemyMotionEntry textured_ground_enemy_resource_descriptor_02[9] = {
#include "assets/stg21D/textured_ground_enemy_resource_descriptor_02.inc"
    { textured_ground_enemy_resource_descriptor_02_fields_0(&mad_space_skey0031_motion) },
    { textured_ground_enemy_resource_descriptor_02_fields_1(&mad_space_skey0031_motion) },
    { textured_ground_enemy_resource_descriptor_02_fields_2(&dry_lagoon_ground_enemy_models_and_motions_motions_2) },
    { textured_ground_enemy_resource_descriptor_02_fields_3(&dry_lagoon_ground_enemy_models_and_motions_motions_1) },
    { textured_ground_enemy_resource_descriptor_02_fields_4(&dry_lagoon_ground_enemy_models_and_motions_motions_2) },
    { textured_ground_enemy_resource_descriptor_02_fields_5(&dry_lagoon_chunk_model_and_motions_motion) },
    { textured_ground_enemy_resource_descriptor_02_fields_6(&dry_lagoon_chunk_model_and_motions_motion) },
    { textured_ground_enemy_resource_descriptor_02_fields_7(&dry_lagoon_ground_enemy_mode_1_assets_motion) },
    { textured_ground_enemy_resource_descriptor_02_fields_8(&dry_lagoon_ground_enemy_mode_1_assets_motion) },
};

char textured_ground_enemy_e_t_emitex_name[11] __attribute__((aligned(4))) = "E_T_EMITEX";
char textured_ground_enemy_man_tex_name[7] __attribute__((aligned(4))) = "ManTex";
