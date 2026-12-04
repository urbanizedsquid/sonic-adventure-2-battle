#include "assets/stg06D/ground_enemy_emitter_assets.inc"

#include <OBJECT/chunk_geometry.h>

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/land.h"
#include <stddef.h>
/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */

typedef char CnkNormalVertexLayout[(
    sizeof(CnkNormalVertex) == 24 &&
    offsetof(CnkNormalVertex, position) == 0 &&
    offsetof(CnkNormalVertex, normal) == 12
) ? 1 : -1];
typedef struct {
    NJS_POINT3 position;
    NJS_VECTOR normal;
    Sint16 weight256;
    Uint16 vertex_index;
} CnkWeightedVertex;
typedef char CnkWeightedVertexLayout[(
    sizeof(CnkWeightedVertex) == 28 &&
    offsetof(CnkWeightedVertex, position) == 0 &&
    offsetof(CnkWeightedVertex, normal) == 12 &&
    offsetof(CnkWeightedVertex, weight256) == 24 &&
    offsetof(CnkWeightedVertex, vertex_index) == 26
) ? 1 : -1];
typedef char CheckNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckWeightedVertex[(sizeof(CnkWeightedVertex)==28 && offsetof(CnkWeightedVertex,weight256)==24 && offsetof(CnkWeightedVertex,vertex_index)==26)?1:-1];
typedef char CheckModel[(sizeof(NJS_CNK_MODEL)==24)?1:-1];
typedef char CheckAngleKey[(sizeof(NJS_MKEY_A)==16 && offsetof(NJS_MKEY_A,key)==4)?1:-1];
typedef char CheckMotionData[(sizeof(NJS_MDATA3)==24 && offsetof(NJS_MDATA3,nb)==12)?1:-1];
typedef char CheckMotion[(sizeof(NJS_MOTION)==12 && offsetof(NJS_MOTION,nbFrame)==4 && offsetof(NJS_MOTION,type)==8 && offsetof(NJS_MOTION,inp_fn)==10)?1:-1];
typedef char CheckObject[(sizeof(NJS_CNK_OBJECT)==56 && offsetof(NJS_CNK_OBJECT,child)==44)?1:-1];
#define CNK_VERTEX_HEADER(type, flags, count, stride) ((type) | (flags) | ((1u+(count)*(stride))<<16))
#define CNK_VERTEX_RANGE(count, first) (((count)<<16)|(first))
#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)
#define CNK_CACHE_POLYGONS(slot) (NJD_CB_CP|((slot)<<8))
#define CNK_DRAW_CACHED_POLYGONS(slot) (NJD_CB_DP|((slot)<<8))
/* A zero halfword completes the serialized command's required word boundary. */
#define CNK_COMMAND_ALIGN 0
extern Sint16 dry_lagoon_ground_enemy_mode_1_assets_chunk_models_1_polygon_list[112];

/* Original stg18D .data0x1313F0: polygons */
Sint16 dry_lagoon_ground_enemy_mode_1_assets_chunk_models_1_polygon_list[112] = {
ASSET_lbl_18_data_1313F0
};
#undef CNK_COMMAND_ALIGN
#undef CNK_DRAW_CACHED_POLYGONS
#undef CNK_CACHE_POLYGONS
#undef CNK_INDEX_UV
#undef CNK_STRIP_LENGTH
#undef CNK_STRIPS
#undef CNK_TEXTURE
#undef CNK_MATERIAL
#undef CNK_COLOR
#undef CNK_VERTEX_RANGE
#undef CNK_VERTEX_HEADER

/* Keep the Stage06 bindings for the shared provider. */
#define sand_ocean_ground_enemy_variant_chunk_object sky_rail_ground_enemy_mode_1_assets_chunk_objects_3_sibling
#define sand_ocean_ggc0155_chunk_object_model textured_ground_enemy_model_table_01_entry_00
#define sandocean_ggc0155_chunk_model textured_ground_enemy_model_table_01_entry_01
#define sand_ocean_stg21_d_d22_f8_chunk_object_1_model textured_ground_enemy_model_table_01_entry_02
#define sand_ocean_stg21_d_d22_f8_chunk_object_2_model textured_ground_enemy_model_table_01_entry_03
#define sand_ocean_stg21_d_d2_aa0_chunk_object_model textured_ground_enemy_model_table_01_entry_04
#define sand_ocean_ground_enemy_variant_chunk_object_model sky_rail_ground_enemy_emitter_model
#define sandocean_ggc0155_chunk_model_2 shared_ground_enemy_models_and_motions_chunk_models_1
#define sandocean_ggc0155_chunk_model_3 shared_ground_enemy_models_and_motions_chunk_models_2
#define sandocean_ggc0155_chunk_model_4 shared_ground_enemy_models_and_motions_chunk_models_3
#define sand_ocean_stg21_d_chunk_models_1 shared_ground_enemy_models_and_motions_chunk_models_4
#define sand_ocean_stg21_d_chunk_models_2 shared_ground_enemy_models_and_motions_chunk_models_5
#define sand_ocean_stg21_d_d47_d8_chunk_object_model shared_ground_enemy_models_and_motions_chunk_models_6
#define sand_ocean_stg21_d_d52_d8_chunk_object_model sky_rail_ground_enemy_variant_three_chunk_objects_6_model
#define sand_ocean_stg21_d_d56_a8_chunk_object_model sky_rail_ground_enemy_variant_three_chunk_objects_7_model
#define sand_ocean_stg21_d_d5_bb8_chunk_object_model sky_rail_ground_enemy_variant_three_chunk_objects_8_model
#define sand_ocean_stg21_d_chunk_models_3 sky_rail_ground_enemy_variant_three_chunk_objects_9_model
#define sand_ocean_stg21_d_chunk_models_4 sky_rail_ground_enemy_model_and_motion_keys_chunk_objects_model
#define sand_ocean_skey0031_motion shared_ground_enemy_variant_one_motions_copy
#define sand_ocean_skey0032_motion_2 shared_ground_enemy_models_and_motions_motions_2
#define sand_ocean_skey0032_motion_1 shared_ground_enemy_models_and_motions_motions_1
#define sand_ocean_ground_enemy_variant_motion sky_rail_ground_enemy_model_and_motion_keys_motion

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
extern NJS_CNK_OBJECT sand_ocean_ground_enemy_variant_chunk_object;

CnkNormalVertexList14 shared_ground_enemy_mode_1_assets_cnk_normal_vertex_list14_records = {
ASSET_shared_ground_enemy_mode_1_assets_cnk_normal_vertex_list14_records
};

NJS_CNK_MODEL shared_ground_enemy_mode_1_assets_chunk_models_1 = {
#include "assets/stg06D/shared_ground_enemy_mode_1_assets_chunk_models_1.inc"
    shared_ground_enemy_mode_1_assets_chunk_models_1_fields_0((Sint32*)&shared_ground_enemy_mode_1_assets_cnk_normal_vertex_list14_records, dry_lagoon_ground_enemy_mode_1_assets_chunk_models_1_polygon_list)
};

NJS_CNK_OBJECT shared_ground_enemy_mode_1_assets_chunk_objects_1 = {
#include "assets/stg06D/shared_ground_enemy_mode_1_assets_chunk_objects_1.inc"
    shared_ground_enemy_mode_1_assets_chunk_objects_1_fields_0(&shared_ground_enemy_mode_1_assets_chunk_models_1, 0, 0)
};

Sint16 shared_ground_enemy_mode_1_assets_signed_halfwords_1[334] = {
ASSET_shared_ground_enemy_mode_1_assets_signed_halfwords_1
};

CnkNormalVertexList30 shared_ground_enemy_mode_1_assets_cnk_normal_vertex_list30_records = {
ASSET_shared_ground_enemy_mode_1_assets_cnk_normal_vertex_list30_records
};

NJS_CNK_MODEL shared_ground_enemy_mode_1_assets_chunk_models_2 = {
#include "assets/stg06D/shared_ground_enemy_mode_1_assets_chunk_models_2.inc"
    shared_ground_enemy_mode_1_assets_chunk_models_2_fields_0((Sint32*)&shared_ground_enemy_mode_1_assets_cnk_normal_vertex_list30_records, shared_ground_enemy_mode_1_assets_signed_halfwords_1)
};

NJS_CNK_OBJECT shared_ground_enemy_mode_1_assets_chunk_objects_2 = {
#include "assets/stg06D/shared_ground_enemy_mode_1_assets_chunk_objects_2.inc"
    shared_ground_enemy_mode_1_assets_chunk_objects_2_fields_0(&shared_ground_enemy_mode_1_assets_chunk_models_2, 0, &shared_ground_enemy_mode_1_assets_chunk_objects_1)
};

Sint16 shared_ground_enemy_mode_1_assets_signed_halfwords_2[130] = {
ASSET_shared_ground_enemy_mode_1_assets_signed_halfwords_2
};

CnkNormalVertexList16 shared_ground_enemy_mode_1_assets_cnk_normal_vertex_list16_records = {
ASSET_shared_ground_enemy_mode_1_assets_cnk_normal_vertex_list16_records
};

NJS_CNK_MODEL shared_ground_enemy_mode_1_assets_chunk_models_3 = {
#include "assets/stg06D/shared_ground_enemy_mode_1_assets_chunk_models_3.inc"
    shared_ground_enemy_mode_1_assets_chunk_models_3_fields_0((Sint32*)&shared_ground_enemy_mode_1_assets_cnk_normal_vertex_list16_records, shared_ground_enemy_mode_1_assets_signed_halfwords_2)
};

NJS_CNK_OBJECT shared_ground_enemy_mode_1_assets_chunk_objects_3 = {
#include "assets/stg06D/shared_ground_enemy_mode_1_assets_chunk_objects_3.inc"
    shared_ground_enemy_mode_1_assets_chunk_objects_3_fields_0(&shared_ground_enemy_mode_1_assets_chunk_models_3, &shared_ground_enemy_mode_1_assets_chunk_objects_2, &sand_ocean_ground_enemy_variant_chunk_object)
};

Sint16 shared_ground_enemy_mode_1_assets_signed_halfwords_3[302] = {
ASSET_shared_ground_enemy_mode_1_assets_signed_halfwords_3
};

CnkNormalVertexList44 shared_ground_enemy_mode_1_assets_cnk_normal_vertex_list44_records = {
ASSET_shared_ground_enemy_mode_1_assets_cnk_normal_vertex_list44_records
};

NJS_CNK_MODEL shared_ground_enemy_mode_1_assets_chunk_models_4 = {
#include "assets/stg06D/shared_ground_enemy_mode_1_assets_chunk_models_4.inc"
    shared_ground_enemy_mode_1_assets_chunk_models_4_fields_0((Sint32*)&shared_ground_enemy_mode_1_assets_cnk_normal_vertex_list44_records, shared_ground_enemy_mode_1_assets_signed_halfwords_3)
};

NJS_CNK_OBJECT shared_ground_enemy_mode_1_assets_chunk_objects_4 = {
#include "assets/stg06D/shared_ground_enemy_mode_1_assets_chunk_objects_4.inc"
    shared_ground_enemy_mode_1_assets_chunk_objects_4_fields_0(&shared_ground_enemy_mode_1_assets_chunk_models_4, 0, &shared_ground_enemy_mode_1_assets_chunk_objects_3)
};

Sint16 shared_ground_enemy_mode_1_assets_signed_halfwords_4[184] = {
ASSET_shared_ground_enemy_mode_1_assets_signed_halfwords_4
};

CnkNormalVertexList28 shared_ground_enemy_mode_1_assets_cnk_normal_vertex_list28_records = {
ASSET_shared_ground_enemy_mode_1_assets_cnk_normal_vertex_list28_records
};

NJS_CNK_MODEL textured_ground_enemy_chunk_model_04 = {
#include "assets/stg06D/textured_ground_enemy_chunk_model_04.inc"
    textured_ground_enemy_chunk_model_04_fields_0((Sint32*)&shared_ground_enemy_mode_1_assets_cnk_normal_vertex_list28_records, shared_ground_enemy_mode_1_assets_signed_halfwords_4)
};

NJS_CNK_OBJECT textured_ground_enemy_chunk_object_04 = {
#include "assets/stg06D/textured_ground_enemy_chunk_object_04.inc"
    textured_ground_enemy_chunk_object_04_fields_0(&textured_ground_enemy_chunk_model_04, &shared_ground_enemy_mode_1_assets_chunk_objects_4, 0)
};

NJS_MKEY_F shared_ground_enemy_mode_1_assets_float_keys_1[2] = {
ASSET_shared_ground_enemy_mode_1_assets_float_keys_1
};

NJS_MKEY_F shared_ground_enemy_mode_1_assets_float_keys_2[2] = {
ASSET_shared_ground_enemy_mode_1_assets_float_keys_2
};

NJS_MDATA2 shared_ground_enemy_mode_1_assets_motion_tracks[6] = {
#include "assets/stg06D/shared_ground_enemy_mode_1_assets_motion_tracks.inc"
    { shared_ground_enemy_mode_1_assets_motion_tracks_fields_0(NULL, NULL) },
    { shared_ground_enemy_mode_1_assets_motion_tracks_fields_1(shared_ground_enemy_mode_1_assets_float_keys_1, NULL) },
    { shared_ground_enemy_mode_1_assets_motion_tracks_fields_2(shared_ground_enemy_mode_1_assets_float_keys_2, NULL) },
    { shared_ground_enemy_mode_1_assets_motion_tracks_fields_3(NULL, NULL) },
    { shared_ground_enemy_mode_1_assets_motion_tracks_fields_4(NULL, NULL) },
    { shared_ground_enemy_mode_1_assets_motion_tracks_fields_5(NULL, NULL) },
};

NJS_MOTION shared_ground_enemy_mode_1_assets_motion = {
#include "assets/stg06D/shared_ground_enemy_mode_1_assets_motion.inc"
    shared_ground_enemy_mode_1_assets_motion_fields_0(shared_ground_enemy_mode_1_assets_motion_tracks)
};

typedef struct {
    Sint16 polygonOffset;
    Sint16 vertexCount;
    NJS_TEX vertices[7];
} GroundEnemyUVStrip7;

typedef struct {
    Sint16 polygonOffset;
    Sint16 vertexCount;
    NJS_TEX vertices[12];
} GroundEnemyUVStrip12;

typedef struct {
    Sint16 stripCount;
    Sint16 frameCount;
    GroundEnemyUVStrip12 strip0;
    GroundEnemyUVStrip7 strip1;
    GroundEnemyUVStrip7 strip2;
} GroundEnemyUVProgram;

size_assert(GroundEnemyUVProgram, 120);

GroundEnemyUVProgram shared_ground_enemy_mode_1_assets_ground_enemy_uvprogram_records = {
ASSET_shared_ground_enemy_mode_1_assets_ground_enemy_uvprogram_records
};

ChunkMaterialAnimationGC textured_ground_enemy_resource_descriptor_01 = {
#include "assets/stg06D/textured_ground_enemy_resource_descriptor_01.inc"
    textured_ground_enemy_resource_descriptor_01_fields_0(NULL, (const ChunkAnimationKeys *)&shared_ground_enemy_mode_1_assets_ground_enemy_uvprogram_records, NULL, NULL, NULL)
};

CCL_INFO textured_ground_enemy_collision_shapes[4] = {
ASSET_textured_ground_enemy_collision_shapes
};

extern NJS_CNK_MODEL sand_ocean_ggc0155_chunk_object_model;
extern NJS_CNK_MODEL sandocean_ggc0155_chunk_model;
extern NJS_CNK_MODEL sand_ocean_stg21_d_d22_f8_chunk_object_1_model;
extern NJS_CNK_MODEL sand_ocean_stg21_d_d22_f8_chunk_object_2_model;
extern NJS_CNK_MODEL sand_ocean_stg21_d_d2_aa0_chunk_object_model;
extern NJS_CNK_MODEL textured_ground_enemy_chunk_model_01;
extern NJS_CNK_MODEL sand_ocean_ground_enemy_variant_chunk_object_model;
extern NJS_CNK_MODEL sandocean_ggc0155_chunk_model_2;
extern NJS_CNK_MODEL sandocean_ggc0155_chunk_model_3;
extern NJS_CNK_MODEL sandocean_ggc0155_chunk_model_4;
extern NJS_CNK_MODEL sand_ocean_stg21_d_chunk_models_1;
extern NJS_CNK_MODEL sand_ocean_stg21_d_chunk_models_2;
extern NJS_CNK_MODEL sand_ocean_stg21_d_d47_d8_chunk_object_model;
extern NJS_CNK_MODEL textured_ground_enemy_chunk_model_02;
extern NJS_CNK_MODEL sand_ocean_stg21_d_d52_d8_chunk_object_model;
extern NJS_CNK_MODEL sand_ocean_stg21_d_d56_a8_chunk_object_model;
extern NJS_CNK_MODEL sand_ocean_stg21_d_d5_bb8_chunk_object_model;
extern NJS_CNK_MODEL sand_ocean_stg21_d_chunk_models_3;
extern NJS_CNK_MODEL sand_ocean_stg21_d_chunk_models_4;
extern NJS_CNK_MODEL textured_ground_enemy_chunk_model_03;

NJS_CNK_MODEL *textured_ground_enemy_chunk_model_pointers_01[7] = {
#include "assets/stg06D/textured_ground_enemy_chunk_model_pointers_01.inc"
    textured_ground_enemy_chunk_model_pointers_01_fields_0(&sand_ocean_ggc0155_chunk_object_model, &sandocean_ggc0155_chunk_model, &sand_ocean_stg21_d_d22_f8_chunk_object_1_model, &sand_ocean_stg21_d_d22_f8_chunk_object_2_model, &sand_ocean_stg21_d_d2_aa0_chunk_object_model, &textured_ground_enemy_chunk_model_01),
};
NJS_CNK_MODEL *textured_ground_enemy_chunk_model_pointers_02[7] = {
#include "assets/stg06D/textured_ground_enemy_chunk_model_pointers_02.inc"
    textured_ground_enemy_chunk_model_pointers_02_fields_0(&sand_ocean_ground_enemy_variant_chunk_object_model, &shared_ground_enemy_mode_1_assets_chunk_models_1, &shared_ground_enemy_mode_1_assets_chunk_models_2, &shared_ground_enemy_mode_1_assets_chunk_models_3, &shared_ground_enemy_mode_1_assets_chunk_models_4, &textured_ground_enemy_chunk_model_04),
};
NJS_CNK_MODEL *textured_ground_enemy_chunk_model_pointers_03[8] = {
#include "assets/stg06D/textured_ground_enemy_chunk_model_pointers_03.inc"
    textured_ground_enemy_chunk_model_pointers_03_fields_0(&sandocean_ggc0155_chunk_model_2, &sandocean_ggc0155_chunk_model_3, &sandocean_ggc0155_chunk_model_4, &sand_ocean_stg21_d_chunk_models_1, &sand_ocean_stg21_d_chunk_models_2, &sand_ocean_stg21_d_d47_d8_chunk_object_model, &textured_ground_enemy_chunk_model_02),
};
NJS_CNK_MODEL *textured_ground_enemy_chunk_model_pointers_04[7] = {
#include "assets/stg06D/textured_ground_enemy_chunk_model_pointers_04.inc"
    textured_ground_enemy_chunk_model_pointers_04_fields_0(&sand_ocean_stg21_d_d52_d8_chunk_object_model, &sand_ocean_stg21_d_d56_a8_chunk_object_model, &sand_ocean_stg21_d_d5_bb8_chunk_object_model, &sand_ocean_stg21_d_chunk_models_3, &sand_ocean_stg21_d_chunk_models_4, &textured_ground_enemy_chunk_model_03),
};

extern NJS_MOTION sand_ocean_skey0031_motion;
extern NJS_MOTION sand_ocean_skey0032_motion_2;
extern NJS_MOTION sand_ocean_skey0032_motion_1;
extern NJS_MOTION sand_ocean_ground_enemy_variant_motion;

EnemyMotionEntry textured_ground_enemy_resource_descriptor_02[9] = {
#include "assets/stg06D/textured_ground_enemy_resource_descriptor_02.inc"
    { textured_ground_enemy_resource_descriptor_02_fields_0(&sand_ocean_skey0031_motion) },
    { textured_ground_enemy_resource_descriptor_02_fields_1(&sand_ocean_skey0031_motion) },
    { textured_ground_enemy_resource_descriptor_02_fields_2(&sand_ocean_skey0032_motion_2) },
    { textured_ground_enemy_resource_descriptor_02_fields_3(&sand_ocean_skey0032_motion_1) },
    { textured_ground_enemy_resource_descriptor_02_fields_4(&sand_ocean_skey0032_motion_2) },
    { textured_ground_enemy_resource_descriptor_02_fields_5(&sand_ocean_ground_enemy_variant_motion) },
    { textured_ground_enemy_resource_descriptor_02_fields_6(&sand_ocean_ground_enemy_variant_motion) },
    { textured_ground_enemy_resource_descriptor_02_fields_7(&shared_ground_enemy_mode_1_assets_motion) },
    { textured_ground_enemy_resource_descriptor_02_fields_8(&shared_ground_enemy_mode_1_assets_motion) },
};

char textured_ground_enemy_e_t_emitex_name[11] __attribute__((aligned(4))) = "E_T_EMITEX";
char textured_ground_enemy_man_tex_name[7] __attribute__((aligned(4))) = "ManTex";
#undef CNK_COMMAND_ALIGN
#undef CNK_INDEX_UV
#undef CNK_STRIP_LENGTH
#undef CNK_STRIPS
#undef CNK_TEXTURE
#undef CNK_MATERIAL
#undef CNK_COLOR
#undef sand_ocean_ground_enemy_variant_motion
#undef sand_ocean_skey0032_motion_1
#undef sand_ocean_skey0032_motion_2
#undef sand_ocean_skey0031_motion
#undef sand_ocean_stg21_d_chunk_models_4
#undef sand_ocean_stg21_d_chunk_models_3
#undef sand_ocean_stg21_d_d5_bb8_chunk_object_model
#undef sand_ocean_stg21_d_d56_a8_chunk_object_model
#undef sand_ocean_stg21_d_d52_d8_chunk_object_model
#undef sand_ocean_stg21_d_d47_d8_chunk_object_model
#undef sand_ocean_stg21_d_chunk_models_2
#undef sand_ocean_stg21_d_chunk_models_1
#undef sandocean_ggc0155_chunk_model_4
#undef sandocean_ggc0155_chunk_model_3
#undef sandocean_ggc0155_chunk_model_2
#undef sand_ocean_ground_enemy_variant_chunk_object_model
#undef sand_ocean_stg21_d_d2_aa0_chunk_object_model
#undef sand_ocean_stg21_d_d22_f8_chunk_object_2_model
#undef sand_ocean_stg21_d_d22_f8_chunk_object_1_model
#undef sandocean_ggc0155_chunk_model
#undef sand_ocean_ggc0155_chunk_object_model
#undef sand_ocean_ground_enemy_variant_chunk_object
