#ifdef STAGE_18_TEXTURED_GROUND_ENEMY_MODELS_AND_MOTION_BINDINGS
#include "assets/stg18D/dry_lagoon_stage_ground.inc"
#endif

#ifdef STAGE_44_TEXTURED_GROUND_ENEMY_MODELS_AND_MOTION_BINDINGS
#include "assets/stg44D/textured_ground.inc"
#endif

#ifdef STAGE_55_TEXTURED_GROUND_ENEMY_MODELS_AND_MOTION_BINDINGS
#include "assets/stg55D/textured_ground_enemy.inc"
#endif

#include "src/OBJECT/shared/assets/enemy/ground/textured_ground_enemy_models_and_motion.inc"

#ifdef STAGE_18_TEXTURED_GROUND_ENEMY_MODELS_AND_MOTION_BINDINGS

#include "include/MAIN/chunk_texture_animation.h"

typedef struct {
    Sint16 polygonOffset;
    Sint16 vertexCount;
    ChunkAnimationUV keys[12];
} GroundEnemyUVStrip12;

typedef struct {
    Sint16 polygonOffset;
    Sint16 vertexCount;
    ChunkAnimationUV keys[7];
} GroundEnemyUVStrip7;

typedef struct {
    Sint16 stripCount;
    Sint16 frameCount;
    GroundEnemyUVStrip12 strip0;
    GroundEnemyUVStrip7 strip1;
    GroundEnemyUVStrip7 strip2;
} GroundEnemyUVProgram;
size_assert(GroundEnemyUVProgram, 120);

GroundEnemyUVProgram dry_lagoon_stage_resource_ground_enemy_uvprogram_records_bank = {
ASSET_dry_lagoon_stage_resource_ground_enemy_uvprogram_records_bank
};

ChunkMaterialAnimationGC textured_ground_enemy_bytes_01 = {
#include "assets/stg18D/textured_ground_enemy_bytes_01.inc"
    textured_ground_enemy_bytes_01_fields_0(NULL, (const ChunkAnimationKeys *)&dry_lagoon_stage_resource_ground_enemy_uvprogram_records_bank, NULL, NULL, NULL)
};

#include "assets/stg18D/dry_lagoon_ad8_chunk.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include <stddef.h>

#include <OBJECT/chunk_geometry.h>
typedef char CnkNormalVertexLayout[(
    sizeof(CnkNormalVertex) == 24 &&
    offsetof(CnkNormalVertex, position) == 0 &&
    offsetof(CnkNormalVertex, normal) == 12
) ? 1 : -1];

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[25];
    Uint32 end;
} CnkNormalStream25;
typedef char CnkNormalStream25Layout[(
    sizeof(CnkNormalStream25) == 612 &&
    offsetof(CnkNormalStream25, header) == 0 &&
    offsetof(CnkNormalStream25, range) == 4 &&
    offsetof(CnkNormalStream25, vertices) == 8 &&
    offsetof(CnkNormalStream25, end) == 608
) ? 1 : -1];
extern Sint16 dry_lagoon_chunk_model_pair_1_sibling_2_model_polygon_list[246];
extern CnkNormalStream25 dry_lagoon_chunk_model_pair_1_sibling_2_model_vertex_list;
extern NJS_CNK_MODEL dry_lagoon_chunk_model_pair_1_sibling_2_model;

Sint16 dry_lagoon_chunk_model_pair_1_sibling_2_model_polygon_list[246] = {
ASSET_dry_lagoon_ad8_chunk_polygon_stream
};

CnkNormalStream25 dry_lagoon_chunk_model_pair_1_sibling_2_model_vertex_list = {
ASSET_dry_lagoon_ad8_chunk_vertex_stream
};

NJS_CNK_MODEL dry_lagoon_chunk_model_pair_1_sibling_2_model = {
#include "assets/stg18D/dry_lagoon_data_semantic/remaining_000_d3_ad8_000_d3_c1_c_chunk_object_sibling_model.inc"
    remaining_000_d3_ad8_000_d3_c1_c_chunk_object_sibling_model_fields_0((Sint32*)&dry_lagoon_chunk_model_pair_1_sibling_2_model_vertex_list, dry_lagoon_chunk_model_pair_1_sibling_2_model_polygon_list)
};

typedef char NJS_CNK_MODELSize[(sizeof(NJS_CNK_MODEL) == 24) ? 1 : -1];

NJS_CNK_OBJECT dry_lagoon_chunk_model_pair_1_sibling_2 = {
#include "assets/stg18D/dry_lagoon_data_semantic/remaining_000_d3_ad8_000_d3_c1_c_chunk_object_sibling.inc"
    remaining_000_d3_ad8_000_d3_c1_c_chunk_object_sibling_fields_0(&dry_lagoon_chunk_model_pair_1_sibling_2_model)
};

#include "assets/stg18D/ground_enemy_variant_geometry.inc"
#include "assets/stg26D/ground_enemy_variant.inc"

/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */
#include <OBJECT/chunk_weighted_vertex.h>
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
extern Sint16 shared_chunk_polygons_13_d7_b0_signed_halfwords[166];

/* Original stg21D .data0xD36F0: polygons */
Sint16 shared_chunk_polygons_13_d7_b0_signed_halfwords[166] = {
ASSET_shared_ground_enemy_variant_primary_mesh_signed_halfwords
};



size_assert(CnkNormalStream24, 588);

CnkNormalStream24 dry_lagoon_ground_enemy_variant_geometry_vertex_list = {
ASSET_shared_ground_enemy_variant_one_cnk_normal_stream24_records_1
};
NJS_CNK_MODEL dry_lagoon_ground_enemy_variant_geometry_chunk_object_model = {
#include "assets/stg18D/dry_lagoon_ground_enemy_variant_geometry_chunk_object_model.inc"
    dry_lagoon_ground_enemy_variant_geometry_chunk_object_model_fields_0((Sint32*)&dry_lagoon_ground_enemy_variant_geometry_vertex_list, shared_chunk_polygons_13_d7_b0_signed_halfwords)
};
NJS_CNK_OBJECT dry_lagoon_ground_enemy_variant_geometry_chunk_object = {
#include "assets/stg18D/dry_lagoon_ground_enemy_variant_geometry_chunk_object.inc"
    dry_lagoon_ground_enemy_variant_geometry_chunk_object_fields_0(&dry_lagoon_ground_enemy_variant_geometry_chunk_object_model, NULL, NULL)
};

#include "assets/stg18D/ground_enemy_secondary_halfwords.inc"

/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */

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
extern Sint16 shared_chunk_polygons_13_db98_signed_halfwords[162];

/* Original stg21D .data0xD3AD8: polygons */
Sint16 shared_chunk_polygons_13_db98_signed_halfwords[162] = {
ASSET_shared_ground_enemy_variant_secondary_mesh_signed_halfwords
};


size_assert(CnkNormalStream22, 540);

extern NJS_CNK_OBJECT dry_lagoon_ground_enemy_variant_geometry_chunk_object;
extern NJS_CNK_OBJECT dry_lagoon_chunk_model_pair_1_sibling_2;

CnkNormalStream22 dry_lagoon_chunk_model_pair_1_sibling_model_vertices = {
ASSET_chunk_polygons_db98_signed_vertex_stream
};

/* Model. */
NJS_CNK_MODEL dry_lagoon_chunk_model_pair_1_sibling_model = {
#include "assets/stg18D/dry_lagoon_data_semantic/remaining_000_d3_ad8_000_d3_c1_c_chunk_object_model.inc"
    remaining_000_d3_ad8_000_d3_c1_c_chunk_object_model_fields_0((Sint32*)&dry_lagoon_chunk_model_pair_1_sibling_model_vertices, shared_chunk_polygons_13_db98_signed_halfwords)
};

/* Object. */
NJS_CNK_OBJECT dry_lagoon_chunk_model_pair_1_sibling_chunk_object = {
#include "assets/stg18D/dry_lagoon/dry_lagoon_chunk_model_pair_sibling_object.inc"
    dry_lagoon_chunk_model_pair_sibling_object_fields_0(&dry_lagoon_chunk_model_pair_1_sibling_model, &dry_lagoon_ground_enemy_variant_geometry_chunk_object, &dry_lagoon_chunk_model_pair_1_sibling_2)
};

#include "assets/stg18D/e88_signed_halfwords.inc"

/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */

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
extern Sint16 sand_ocean_stg21_d_chunk_models_1_polygon_list[224];

/* Original stg21D .data0xD3E88: polygons */
Sint16 sand_ocean_stg21_d_chunk_models_1_polygon_list[224] = {
ASSET_e88_signed_halfwords
};

#include "assets/stg18D/chunk_model_pair.inc"



size_assert(CnkNormalStream24, 588);


size_assert(CnkNormalStream22, 540);

extern NJS_CNK_OBJECT dry_lagoon_chunk_model_pair_1_sibling_chunk_object;
extern Sint16 sand_ocean_stg21_d_chunk_models_1_polygon_list[224];

CnkNormalStream24 dry_lagoon_chunk_model_pair_vertex_list_1 = {
ASSET_dry_lagoon_chunk_model_pair_vertex_list_1
};

NJS_CNK_MODEL dry_lagoon_chunk_model_pair_chunk_object_1_model = {
#include "assets/stg18D/dry_lagoon_chunk_model_pair_chunk_object_1_model.inc"
    dry_lagoon_chunk_model_pair_chunk_object_1_model_fields_0((Sint32*)&dry_lagoon_chunk_model_pair_vertex_list_1, sand_ocean_stg21_d_chunk_models_1_polygon_list)
};

NJS_CNK_OBJECT dry_lagoon_chunk_model_pair_chunk_object_1 = {
#include "assets/stg18D/dry_lagoon_chunk_model_pair_chunk_object_1.inc"
    dry_lagoon_chunk_model_pair_chunk_object_1_fields_0(&dry_lagoon_chunk_model_pair_chunk_object_1_model, NULL, &dry_lagoon_chunk_model_pair_1_sibling_chunk_object)
};

Sint16 dry_lagoon_chunk_model_pair_chunk_object_2_model_polygon_list[204] = {
ASSET_dry_lagoon_chunk_model_pair_chunk_object_2_model_polygon_list
};

CnkNormalStream22 dry_lagoon_chunk_model_pair_vertex_list_2 = {
ASSET_dry_lagoon_chunk_model_pair_vertex_list_2
};

NJS_CNK_MODEL dry_lagoon_chunk_model_pair_chunk_object_2_model = {
#include "assets/stg18D/dry_lagoon_chunk_model_pair_chunk_object_2_model.inc"
    dry_lagoon_chunk_model_pair_chunk_object_2_model_fields_0((Sint32*)&dry_lagoon_chunk_model_pair_vertex_list_2, dry_lagoon_chunk_model_pair_chunk_object_2_model_polygon_list)
};

NJS_CNK_OBJECT dry_lagoon_chunk_model_pair_chunk_object_2 = {
#include "assets/stg18D/dry_lagoon_chunk_model_pair_chunk_object_2.inc"
    dry_lagoon_chunk_model_pair_chunk_object_2_fields_0(&dry_lagoon_chunk_model_pair_chunk_object_2_model, NULL, NULL)
};

#include "assets/stg18D/signed_halfwords.inc"

/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */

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
extern Sint16 sand_ocean_stg21_d_d47_d8_chunk_object_model_polygon_list[120];

/* Original stg21D .data0xD46E8: polygons */
Sint16 sand_ocean_stg21_d_d47_d8_chunk_object_model_polygon_list[120] = {
ASSET_signed_halfwords
};

#include "assets/stg18D/ground_enemy_models_and_motions.inc"


size_assert(NJS_CNK_MODEL, 24);
size_assert(NJS_CNK_OBJECT, 56);
size_assert(NJS_MDATA2, 16);
size_assert(NJS_MOTION, 12);

extern Sint16 sand_ocean_stg21_d_d47_d8_chunk_object_model_polygon_list[120];
extern NJS_CNK_OBJECT dry_lagoon_chunk_model_pair_chunk_object_1;
extern NJS_CNK_OBJECT dry_lagoon_chunk_model_pair_chunk_object_2;

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[14];
    Uint32 end;
} CnkNormalStream14;
size_assert(CnkNormalStream14, 348);


size_assert(CnkNormalStream28, 684);

CnkNormalStream14 shared_ground_enemy_models_and_motions_cnk_normal_stream14_records_2 = {
ASSET_shared_ground_enemy_models_and_motions_cnk_normal_stream14_records_2
};

NJS_CNK_MODEL dry_lagoon_ground_enemy_models_and_motions_chunk_models = {
#include "assets/stg18D/dry_lagoon_ground_enemy_models_and_motions_chunk_models.inc"
    dry_lagoon_ground_enemy_models_and_motions_chunk_models_fields_0((Sint32*)&shared_ground_enemy_models_and_motions_cnk_normal_stream14_records_2, sand_ocean_stg21_d_d47_d8_chunk_object_model_polygon_list)
};

NJS_CNK_OBJECT shared_ground_enemy_models_and_motions_chunk_objects = {
#include "assets/stg18D/shared_ground_enemy_models_and_motions_chunk_objects.inc"
    shared_ground_enemy_models_and_motions_chunk_objects_fields_0(&dry_lagoon_ground_enemy_models_and_motions_chunk_models, &dry_lagoon_chunk_model_pair_chunk_object_2, &dry_lagoon_chunk_model_pair_chunk_object_1)
};

Sint16 shared_ground_enemy_models_and_motions_signed_halfwords_8[184] = {
ASSET_shared_ground_enemy_models_and_motions_signed_halfwords_8
};

CnkNormalStream28 shared_ground_enemy_models_and_motions_cnk_normal_stream28_records_2 = {
ASSET_shared_ground_enemy_models_and_motions_cnk_normal_stream28_records_2
};

NJS_CNK_MODEL textured_ground_enemy_chunk_model_02 = {
#include "assets/stg18D/textured_ground_enemy_chunk_model_02.inc"
    textured_ground_enemy_chunk_model_02_fields_0((Sint32*)&shared_ground_enemy_models_and_motions_cnk_normal_stream28_records_2, shared_ground_enemy_models_and_motions_signed_halfwords_8)
};

NJS_CNK_OBJECT textured_ground_enemy_chunk_object_02 = {
#include "assets/stg18D/textured_ground_enemy_chunk_object_02.inc"
    textured_ground_enemy_chunk_object_02_fields_0(&textured_ground_enemy_chunk_model_02, &shared_ground_enemy_models_and_motions_chunk_objects, NULL)
};

NJS_MKEY_F shared_ground_enemy_models_and_motions_float_keys_8[5] = {
ASSET_shared_ground_enemy_models_and_motions_float_keys_8
};

NJS_MKEY_F shared_ground_enemy_models_and_motions_float_keys_9[5] = {
ASSET_shared_ground_enemy_models_and_motions_float_keys_9
};

NJS_MKEY_F shared_ground_enemy_models_and_motions_float_keys_10[5] = {
ASSET_shared_ground_enemy_models_and_motions_float_keys_10
};

NJS_MKEY_F shared_ground_enemy_models_and_motions_float_keys_11[5] = {
ASSET_shared_ground_enemy_models_and_motions_float_keys_11
};

NJS_MKEY_A shared_ground_enemy_models_and_motions_angle_keys_2[5] = {
ASSET_shared_ground_enemy_models_and_motions_angle_keys_2
};

NJS_MDATA2 shared_ground_enemy_models_and_motions_motion_tracks_1_storage[7] = {
#include "assets/stg18D/shared_ground/enemy_models_and_motions_motion_tracks_1_storage.inc"
    enemy_models_and_motions_motion_tracks_1_storage_fields_0(shared_ground_enemy_models_and_motions_float_keys_8, shared_ground_enemy_models_and_motions_float_keys_9, shared_ground_enemy_models_and_motions_float_keys_10, shared_ground_enemy_models_and_motions_float_keys_11, shared_ground_enemy_models_and_motions_angle_keys_2),
};

NJS_MOTION dry_lagoon_ground_enemy_models_and_motions_motions_1 = {
#include "assets/stg18D/dry_lagoon_ground_enemy_models_and_motions_motions_1.inc"
    dry_lagoon_ground_enemy_models_and_motions_motions_1_fields_0(shared_ground_enemy_models_and_motions_motion_tracks_1_storage)
};

NJS_MKEY_F shared_ground_enemy_models_and_motions_float_keys_12[2] = {
ASSET_shared_ground_enemy_models_and_motions_float_keys_12
};

NJS_MKEY_F shared_ground_enemy_models_and_motions_float_keys_13[2] = {
ASSET_shared_ground_enemy_models_and_motions_float_keys_13
};

NJS_MKEY_F shared_ground_enemy_models_and_motions_float_keys_14[2] = {
ASSET_shared_ground_enemy_models_and_motions_float_keys_14
};

NJS_MDATA2 shared_ground_enemy_models_and_motions_motion_tracks_2_storage[7] = {
#include "assets/stg18D/shared_ground/enemy_models_and_motions_motion_tracks_2_storage.inc"
    enemy_models_and_motions_motion_tracks_2_storage_fields_0(shared_ground_enemy_models_and_motions_float_keys_12, shared_ground_enemy_models_and_motions_float_keys_13, shared_ground_enemy_models_and_motions_float_keys_14),
};

NJS_MOTION dry_lagoon_ground_enemy_models_and_motions_motions_2 = {
#include "assets/stg18D/dry_lagoon_ground_enemy_models_and_motions_motions_2.inc"
    dry_lagoon_ground_enemy_models_and_motions_motions_2_fields_0(shared_ground_enemy_models_and_motions_motion_tracks_2_storage)
};
#endif

#ifdef STAGE_44_TEXTURED_GROUND_ENEMY_MODELS_AND_MOTION_BINDINGS

typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[7];
} UVStrip7;

typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[12];
} UVStrip12;

typedef struct {
    Sint16 stripnum;
    Sint16 stride;
    UVStrip12 strip0;
    UVStrip7 strip1;
    UVStrip7 strip2;
} UVProgram_f4bc5efd591d;

extern UVProgram_f4bc5efd591d mad_space_scene_uvprogram_f4bc5efd591d_01;

UVProgram_f4bc5efd591d mad_space_scene_uvprogram_f4bc5efd591d_01 = {
ASSET_mad_space_scene_uvprogram_01
};

#include <MAIN/chunk_texture_animation.h>

ChunkMaterialAnimationGC textured_ground_enemy_bytes_01 = {
#include "assets/stg44D/textured_ground_enemy_bytes_01.inc"
    textured_ground_enemy_bytes_01_fields_0(NULL, (const ChunkAnimationKeys *)&mad_space_scene_uvprogram_f4bc5efd591d_01, NULL, NULL, NULL)
};
#endif

#ifdef STAGE_55_TEXTURED_GROUND_ENEMY_MODELS_AND_MOTION_BINDINGS

typedef struct {
    Sint16 stripCount;
    Sint16 frameCount;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[12];
    } stripAt101;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[7];
    } stripAt138;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[7];
    } stripAt160;
} GroundEnemyAttackUvProgram;
size_assert(GroundEnemyAttackUvProgram, 120);

GroundEnemyAttackUvProgram lost_colony_2p_scene_ground_enemy_attack_uv_program = {
ASSET_lost_colony_2p_scene_ground_enemy_attack_uv_program
};

UVCHANGEINFO textured_ground_enemy_bytes_01 = {
#include "assets/stg55D/textured_ground_enemy_bytes_01.inc"
    textured_ground_enemy_bytes_01_fields_0(NULL, (Sint16 *)&lost_colony_2p_scene_ground_enemy_attack_uv_program, NULL, NULL, NULL)
};

#include "assets/stg55D/ninja_meshes.inc"

typedef struct {
    NJS_POINT3 position;
    NJS_VECTOR normal;
} LostColonyGroundVertex;
size_assert(LostColonyGroundVertex, 24);
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
typedef struct {
    Uint32 header;
    Uint32 range;
    LostColonyGroundVertex vertices[14];
    Uint32 end;
} LostColonyGroundVertexStream14;
size_assert(LostColonyGroundVertexStream14,348);
typedef struct {
    Uint32 header;
    Uint32 range;
    LostColonyGroundVertex vertices[22];
    Uint32 end;
} LostColonyGroundVertexStream22;
size_assert(LostColonyGroundVertexStream22,540);
typedef struct {
    Uint32 header;
    Uint32 range;
    LostColonyGroundVertex vertices[24];
    Uint32 end;
} LostColonyGroundVertexStream24;
size_assert(LostColonyGroundVertexStream24,588);
typedef struct {
    Uint32 header;
    Uint32 range;
    LostColonyGroundVertex vertices[25];
    Uint32 end;
} LostColonyGroundVertexStream25;
size_assert(LostColonyGroundVertexStream25,612);
typedef struct {
    Uint32 header;
    Uint32 range;
    LostColonyGroundVertex vertices[28];
    Uint32 end;
} LostColonyGroundVertexStream28;
size_assert(LostColonyGroundVertexStream28,684);
extern Sint16 lost_colony_2p_ninja_meshes_01_model_polygons[245];
extern LostColonyGroundVertexStream25 lost_colony_2p_ninja_meshes_01_vertices;
extern NJS_CNK_MODEL lost_colony_2p_ninja_meshes_01_model;
extern NJS_CNK_OBJECT lost_colony_2p_ninja_meshes_object_01;
extern Sint16 lost_colony_2p_ninja_meshes_02_model_polygons[165];
extern LostColonyGroundVertexStream24 lost_colony_2p_ninja_meshes_02_vertices;
extern NJS_CNK_MODEL lost_colony_2p_ninja_meshes_02_model;
extern NJS_CNK_OBJECT lost_colony_2p_ninja_meshes_object_02;
extern Sint16 lost_colony_2p_ninja_meshes_03_model_polygons[161];
extern LostColonyGroundVertexStream22 lost_colony_2p_ninja_meshes_03_vertices;
extern NJS_CNK_MODEL lost_colony_2p_ninja_meshes_03_model;
extern NJS_CNK_OBJECT lost_colony_2p_ninja_meshes_object_03;
extern Sint16 lost_colony_2p_ninja_meshes_04_model_polygons[223];
extern LostColonyGroundVertexStream24 lost_colony_2p_ninja_meshes_04_vertices;
extern NJS_CNK_MODEL lost_colony_2p_ninja_meshes_04_model;
extern NJS_CNK_OBJECT lost_colony_2p_ninja_meshes_object_04;
extern Sint16 lost_colony_2p_ninja_meshes_05_model_polygons[203];
extern LostColonyGroundVertexStream22 lost_colony_2p_ninja_meshes_05_vertices;
extern NJS_CNK_MODEL lost_colony_2p_ninja_meshes_05_model;
extern NJS_CNK_OBJECT lost_colony_2p_ninja_meshes_object_05;
extern Sint16 lost_colony_2p_ninja_meshes_model_06_polygons[119];
extern LostColonyGroundVertexStream14 lost_colony_2p_ninja_meshes_06_vertices;
extern NJS_CNK_MODEL lost_colony_2p_ninja_meshes_model_06;
extern NJS_CNK_OBJECT lost_colony_2p_ninja_meshes_object_06;
extern Sint16 lost_colony_2p_textured_ground_enemy_chunk_model_02_polygon_commands[183];
extern LostColonyGroundVertexStream28 lost_colony_2p_ninja_meshes_vertices_07;

Sint16 lost_colony_2p_ninja_meshes_01_model_polygons[245] = {
ASSET_lost_colony_2p_ninja_meshes_01_model_polygons
};

LostColonyGroundVertexStream25 lost_colony_2p_ninja_meshes_01_vertices = {
ASSET_lost_colony_2p_ninja_meshes_01_vertices
};

NJS_CNK_MODEL lost_colony_2p_ninja_meshes_01_model = {
#include "assets/stg55D/lost_colony_2p_ninja_meshes_01_model.inc"
    lost_colony_2p_ninja_meshes_01_model_fields_0((Sint32*)&lost_colony_2p_ninja_meshes_01_vertices, lost_colony_2p_ninja_meshes_01_model_polygons)
};

NJS_CNK_OBJECT lost_colony_2p_ninja_meshes_object_01 = {
#include "assets/stg55D/lost_colony_2p_ninja_meshes_object_01.inc"
    lost_colony_2p_ninja_meshes_object_01_fields_0(&lost_colony_2p_ninja_meshes_01_model, NULL, NULL)
};

Sint16 lost_colony_2p_ninja_meshes_02_model_polygons[165] = {
ASSET_lost_colony_2p_ninja_meshes_02_model_polygons
};

LostColonyGroundVertexStream24 lost_colony_2p_ninja_meshes_02_vertices = {
ASSET_lost_colony_2p_ninja_meshes_02_vertices
};

NJS_CNK_MODEL lost_colony_2p_ninja_meshes_02_model = {
#include "assets/stg55D/lost_colony_2p_ninja_meshes_02_model.inc"
    lost_colony_2p_ninja_meshes_02_model_fields_0((Sint32*)&lost_colony_2p_ninja_meshes_02_vertices, lost_colony_2p_ninja_meshes_02_model_polygons)
};

NJS_CNK_OBJECT lost_colony_2p_ninja_meshes_object_02 = {
#include "assets/stg55D/lost_colony_2p_ninja_meshes_object_02.inc"
    lost_colony_2p_ninja_meshes_object_02_fields_0(&lost_colony_2p_ninja_meshes_02_model, NULL, NULL)
};

Sint16 lost_colony_2p_ninja_meshes_03_model_polygons[161] = {
ASSET_lost_colony_2p_ninja_meshes_03_model_polygons
};

LostColonyGroundVertexStream22 lost_colony_2p_ninja_meshes_03_vertices = {
ASSET_lost_colony_2p_ninja_meshes_03_vertices
};

NJS_CNK_MODEL lost_colony_2p_ninja_meshes_03_model = {
#include "assets/stg55D/lost_colony_2p_ninja_meshes_03_model.inc"
    lost_colony_2p_ninja_meshes_03_model_fields_0((Sint32*)&lost_colony_2p_ninja_meshes_03_vertices, lost_colony_2p_ninja_meshes_03_model_polygons)
};

NJS_CNK_OBJECT lost_colony_2p_ninja_meshes_object_03 = {
#include "assets/stg55D/lost_colony_2p_ninja_meshes_object_03.inc"
    lost_colony_2p_ninja_meshes_object_03_fields_0(&lost_colony_2p_ninja_meshes_03_model, &lost_colony_2p_ninja_meshes_object_02, &lost_colony_2p_ninja_meshes_object_01)
};

Sint16 lost_colony_2p_ninja_meshes_04_model_polygons[223] = {
ASSET_lost_colony_2p_ninja_meshes_04_model_polygons
};

LostColonyGroundVertexStream24 lost_colony_2p_ninja_meshes_04_vertices = {
ASSET_lost_colony_2p_ninja_meshes_04_vertices
};

NJS_CNK_MODEL lost_colony_2p_ninja_meshes_04_model = {
#include "assets/stg55D/lost_colony_2p_ninja_meshes_04_model.inc"
    lost_colony_2p_ninja_meshes_04_model_fields_0((Sint32*)&lost_colony_2p_ninja_meshes_04_vertices, lost_colony_2p_ninja_meshes_04_model_polygons)
};

NJS_CNK_OBJECT lost_colony_2p_ninja_meshes_object_04 = {
#include "assets/stg55D/lost_colony_2p_ninja_meshes_object_04.inc"
    lost_colony_2p_ninja_meshes_object_04_fields_0(&lost_colony_2p_ninja_meshes_04_model, NULL, &lost_colony_2p_ninja_meshes_object_03)
};

Sint16 lost_colony_2p_ninja_meshes_05_model_polygons[203] = {
ASSET_lost_colony_2p_ninja_meshes_05_model_polygons
};

LostColonyGroundVertexStream22 lost_colony_2p_ninja_meshes_05_vertices = {
ASSET_lost_colony_2p_ninja_meshes_05_vertices
};

NJS_CNK_MODEL lost_colony_2p_ninja_meshes_05_model = {
#include "assets/stg55D/lost_colony_2p_ninja_meshes_05_model.inc"
    lost_colony_2p_ninja_meshes_05_model_fields_0((Sint32*)&lost_colony_2p_ninja_meshes_05_vertices, lost_colony_2p_ninja_meshes_05_model_polygons)
};

NJS_CNK_OBJECT lost_colony_2p_ninja_meshes_object_05 = {
#include "assets/stg55D/lost_colony_2p_ninja_meshes_object_05.inc"
    lost_colony_2p_ninja_meshes_object_05_fields_0(&lost_colony_2p_ninja_meshes_05_model, NULL, NULL)
};

Sint16 lost_colony_2p_ninja_meshes_model_06_polygons[119] = {
ASSET_lost_colony_2p_ninja_meshes_model_06_polygons
};

LostColonyGroundVertexStream14 lost_colony_2p_ninja_meshes_06_vertices = {
ASSET_lost_colony_2p_ninja_meshes_06_vertices
};

NJS_CNK_MODEL lost_colony_2p_ninja_meshes_model_06 = {
#include "assets/stg55D/lost_colony_2p_ninja_meshes_model_06.inc"
    lost_colony_2p_ninja_meshes_model_06_fields_0((Sint32*)&lost_colony_2p_ninja_meshes_06_vertices, lost_colony_2p_ninja_meshes_model_06_polygons)
};

NJS_CNK_OBJECT lost_colony_2p_ninja_meshes_object_06 = {
#include "assets/stg55D/lost_colony_2p_ninja_meshes_object_06.inc"
    lost_colony_2p_ninja_meshes_object_06_fields_0(&lost_colony_2p_ninja_meshes_model_06, &lost_colony_2p_ninja_meshes_object_05, &lost_colony_2p_ninja_meshes_object_04)
};

Sint16 lost_colony_2p_textured_ground_enemy_chunk_model_02_polygon_commands[183] = {
ASSET_lbl_55_data_83CDC
};

LostColonyGroundVertexStream28 lost_colony_2p_ninja_meshes_vertices_07 = {
ASSET_lost_colony_2p_ninja_meshes_vertices_07
};

#include "assets/stg55D/ground_enemy_model_motion.inc"

#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"

size_assert(LostColonyGroundVertexStream24, 588);
size_assert(LostColonyGroundVertexStream22, 540);
size_assert(LostColonyGroundVertexStream14, 348);
size_assert(LostColonyGroundVertexStream28, 684);

extern NJS_CNK_OBJECT lost_colony_2p_ninja_meshes_object_06;
extern Sint16 lost_colony_2p_textured_ground_enemy_chunk_model_02_polygon_commands[183];
extern LostColonyGroundVertexStream28 lost_colony_2p_ninja_meshes_vertices_07;
extern NJS_CNK_MODEL textured_ground_enemy_chunk_model_02;
extern NJS_CNK_OBJECT textured_ground_enemy_chunk_object_02;
extern NJS_MKEY_F lost_colony_2p_ground_enemy_model_motion_float_keys_01[5];
extern NJS_MKEY_F lost_colony_2p_ground_enemy_model_motion_float_keys_02[5];
extern NJS_MKEY_F lost_colony_2p_ground_enemy_model_motion_float_keys_03[5];
extern NJS_MKEY_F lost_colony_2p_ground_enemy_model_motion_float_keys_04[5];
extern NJS_MKEY_A lost_colony_2p_ground_enemy_model_motion_angle_keys[5];
extern NJS_MDATA2 lost_colony_2p_ground_enemy_model_motion_01_motion_tracks[7];
extern NJS_MOTION lost_colony_2p_ground_enemy_model_motion_motion_01;
extern NJS_MKEY_F lost_colony_2p_ground_enemy_model_motion_float_keys_05[2];
extern NJS_MKEY_F lost_colony_2p_ground_enemy_model_motion_float_keys_06[2];
extern NJS_MKEY_F lost_colony_2p_ground_enemy_model_motion_float_keys_07[2];
extern NJS_MDATA2 lost_colony_2p_ground_enemy_model_motion_02_motion_tracks[7];
extern NJS_MOTION lost_colony_2p_ground_enemy_model_motion_motion_02;

NJS_CNK_MODEL textured_ground_enemy_chunk_model_02 = {
#include "assets/stg55D/textured_ground_enemy_chunk_model_02.inc"
    textured_ground_enemy_chunk_model_02_fields_0((Sint32*)&lost_colony_2p_ninja_meshes_vertices_07, lost_colony_2p_textured_ground_enemy_chunk_model_02_polygon_commands)
};

NJS_CNK_OBJECT textured_ground_enemy_chunk_object_02 = {
#include "assets/stg55D/textured_ground_enemy_chunk_object_02.inc"
    textured_ground_enemy_chunk_object_02_fields_0(&textured_ground_enemy_chunk_model_02, &lost_colony_2p_ninja_meshes_object_06, NULL)
};

NJS_MKEY_F lost_colony_2p_ground_enemy_model_motion_float_keys_01[5] = {
ASSET_lost_colony_2p_ground_enemy_model_motion_float_keys_01
};

NJS_MKEY_F lost_colony_2p_ground_enemy_model_motion_float_keys_02[5] = {
ASSET_lost_colony_2p_ground_enemy_model_motion_float_keys_02
};

NJS_MKEY_F lost_colony_2p_ground_enemy_model_motion_float_keys_03[5] = {
ASSET_lost_colony_2p_ground_enemy_model_motion_float_keys_03
};

NJS_MKEY_F lost_colony_2p_ground_enemy_model_motion_float_keys_04[5] = {
ASSET_lost_colony_2p_ground_enemy_model_motion_float_keys_04
};

NJS_MKEY_A lost_colony_2p_ground_enemy_model_motion_angle_keys[5] = {
ASSET_lost_colony_2p_ground_enemy_model_motion_angle_keys
};

NJS_MDATA2 lost_colony_2p_ground_enemy_model_motion_01_motion_tracks[7] = {
#include "assets/stg55D/lost_colony_2p_ground_enemy_model_motion_01_motion_tracks.inc"
    { lost_colony_2p_ground_enemy_model_motion_01_motion_tracks_fields_0(NULL, NULL) },
    { lost_colony_2p_ground_enemy_model_motion_01_motion_tracks_fields_1(lost_colony_2p_ground_enemy_model_motion_float_keys_01, NULL) },
    { lost_colony_2p_ground_enemy_model_motion_01_motion_tracks_fields_2(NULL, NULL) },
    { lost_colony_2p_ground_enemy_model_motion_01_motion_tracks_fields_3(lost_colony_2p_ground_enemy_model_motion_float_keys_02, NULL) },
    { lost_colony_2p_ground_enemy_model_motion_01_motion_tracks_fields_4(lost_colony_2p_ground_enemy_model_motion_float_keys_03, NULL) },
    { lost_colony_2p_ground_enemy_model_motion_01_motion_tracks_fields_5(NULL, NULL) },
    { lost_colony_2p_ground_enemy_model_motion_01_motion_tracks_fields_6(lost_colony_2p_ground_enemy_model_motion_float_keys_04, lost_colony_2p_ground_enemy_model_motion_angle_keys) },
};

NJS_MOTION lost_colony_2p_ground_enemy_model_motion_motion_01 = {
#include "assets/stg55D/lost_colony_2p_ground_enemy_model_motion_motion_01.inc"
    lost_colony_2p_ground_enemy_model_motion_motion_01_fields_0(lost_colony_2p_ground_enemy_model_motion_01_motion_tracks)
};

NJS_MKEY_F lost_colony_2p_ground_enemy_model_motion_float_keys_05[2] = {
ASSET_lost_colony_2p_ground_enemy_model_motion_float_keys_05
};

NJS_MKEY_F lost_colony_2p_ground_enemy_model_motion_float_keys_06[2] = {
ASSET_lost_colony_2p_ground_enemy_model_motion_float_keys_06
};

NJS_MKEY_F lost_colony_2p_ground_enemy_model_motion_float_keys_07[2] = {
ASSET_lost_colony_2p_ground_enemy_model_motion_float_keys_07
};

NJS_MDATA2 lost_colony_2p_ground_enemy_model_motion_02_motion_tracks[7] = {
#include "assets/stg55D/lost_colony_2p_ground_enemy_model_motion_02_motion_tracks.inc"
    { lost_colony_2p_ground_enemy_model_motion_02_motion_tracks_fields_0(NULL, NULL) },
    { lost_colony_2p_ground_enemy_model_motion_02_motion_tracks_fields_1(lost_colony_2p_ground_enemy_model_motion_float_keys_05, NULL) },
    { lost_colony_2p_ground_enemy_model_motion_02_motion_tracks_fields_2(NULL, NULL) },
    { lost_colony_2p_ground_enemy_model_motion_02_motion_tracks_fields_3(lost_colony_2p_ground_enemy_model_motion_float_keys_06, NULL) },
    { lost_colony_2p_ground_enemy_model_motion_02_motion_tracks_fields_4(lost_colony_2p_ground_enemy_model_motion_float_keys_07, NULL) },
    { lost_colony_2p_ground_enemy_model_motion_02_motion_tracks_fields_5(NULL, NULL) },
    { lost_colony_2p_ground_enemy_model_motion_02_motion_tracks_fields_6(NULL, NULL) },
};

NJS_MOTION lost_colony_2p_ground_enemy_model_motion_motion_02 = {
#include "assets/stg55D/lost_colony_2p_ground_enemy_model_motion_motion_02.inc"
    lost_colony_2p_ground_enemy_model_motion_motion_02_fields_0(lost_colony_2p_ground_enemy_model_motion_02_motion_tracks)
};

#include "assets/stg55D/ground_enemy_uv_model.inc"
#include "assets/stg55D/lost_colony_2p_ground_enemy_uv_models_signed_short_values.inc"

#include "samt/core.h"
#include "samt/ninja/njchunk.h"
#include "samt/sonic/uvcng.h"

/* Ground Enemy models and their Chunk UV animation. */

typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[12];
} GroundEnemyUVStrip12;

typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[7];
} GroundEnemyUVStrip7;

typedef struct {
    Sint16 stripnum;
    Sint16 stride;
    GroundEnemyUVStrip12 firstStrip;
    GroundEnemyUVStrip7 secondStrip;
    GroundEnemyUVStrip7 thirdStrip;
} GroundEnemyUVProgram;

size_assert(GroundEnemyUVProgram, 120);
size_assert(UVCHANGEINFO, 36);


size_assert(LostColonyGroundVertexStream24, 588);

typedef struct {
    Uint32 header;
    Uint32 range;
    LostColonyGroundVertex vertices[36];
    Uint32 end;
} LostColonyGroundVertexStream36;

size_assert(LostColonyGroundVertexStream36, 876);

typedef struct {
    Uint32 header;
    Uint32 range;
    LostColonyGroundVertex vertices[16];
    Uint32 end;
} LostColonyGroundVertexStream16;

size_assert(LostColonyGroundVertexStream16, 396);

#define CNK_COMMAND_ALIGN 0

GroundEnemyUVProgram lost_colony_2p_textured_ground_enemy_data = {
ASSET_lbl_55_data_84430
};

UVCHANGEINFO textured_ground_enemy_bytes_02 = {
#include "assets/stg55D/textured_ground_enemy_bytes_02.inc"
    textured_ground_enemy_bytes_02_fields_0(NULL, (Sint16 *)&lost_colony_2p_textured_ground_enemy_data, NULL, NULL, NULL)
};

Sint16 lost_colony_2p_ground_enemy_uv_models_01_model_polygon_commands[178] = {
ASSET_lost_colony_2p_ground_enemy_uv_models_01_model_polygon_commands
};

extern LostColonyGroundVertexStream24 lost_colony_2p_ground_enemy_uv_models_vertex_commands_01;
extern NJS_CNK_MODEL lost_colony_2p_ground_enemy_uv_models_01_model;
extern NJS_CNK_OBJECT lost_colony_2p_ground_enemy_uv_models_object_01;
extern Sint16 lost_colony_2p_ground_enemy_uv_models_02_model_polygon_commands[154];
extern LostColonyGroundVertexStream24 lost_colony_2p_ground_enemy_uv_models_vertex_commands_02;
extern NJS_CNK_MODEL lost_colony_2p_ground_enemy_uv_models_02_model;
extern NJS_CNK_OBJECT lost_colony_2p_ground_enemy_uv_models_object_02;
extern Sint16 lost_colony_2p_ground_enemy_uv_models_03_model_polygon_commands[314];
extern LostColonyGroundVertexStream36 lost_colony_2p_ground_enemy_uv_models_vertex_commands_03;
extern NJS_CNK_MODEL lost_colony_2p_ground_enemy_uv_models_03_model;
extern NJS_CNK_OBJECT lost_colony_2p_ground_enemy_uv_models_object_03;
extern Sint16 lost_colony_2p_ground_enemy_uv_models_04_model_polygon_commands[138];
extern LostColonyGroundVertexStream16 lost_colony_2p_ground_enemy_uv_models_vertex_commands_04;
extern NJS_CNK_MODEL lost_colony_2p_ground_enemy_uv_models_04_model;
extern NJS_CNK_OBJECT lost_colony_2p_ground_enemy_uv_models_object_04;
extern Sint16 lost_colony_2p_ground_enemy_uv_models_05_model_polygon_commands[132];
extern LostColonyGroundVertexStream16 lost_colony_2p_ground_enemy_uv_models_vertex_commands_05;
extern NJS_CNK_MODEL lost_colony_2p_ground_enemy_uv_models_05_model;
extern NJS_CNK_OBJECT lost_colony_2p_ground_enemy_uv_models_object_05;

LostColonyGroundVertexStream24 lost_colony_2p_ground_enemy_uv_models_vertex_commands_01 = {
ASSET_lost_colony_2p_ground_enemy_uv_models_vertex_commands_01
};

NJS_CNK_MODEL lost_colony_2p_ground_enemy_uv_models_01_model = {
#include "assets/stg55D/lost_colony_2p_ground_enemy_uv_models_01_model.inc"
    lost_colony_2p_ground_enemy_uv_models_01_model_fields_0((Sint32*)&lost_colony_2p_ground_enemy_uv_models_vertex_commands_01, lost_colony_2p_ground_enemy_uv_models_01_model_polygon_commands)
};

NJS_CNK_OBJECT lost_colony_2p_ground_enemy_uv_models_object_01 = {
#include "assets/stg55D/lost_colony_2p_ground_enemy_uv_models_object_01.inc"
    lost_colony_2p_ground_enemy_uv_models_object_01_fields_0(&lost_colony_2p_ground_enemy_uv_models_01_model, NULL, NULL)
};

Sint16 lost_colony_2p_ground_enemy_uv_models_02_model_polygon_commands[154] = {
ASSET_lost_colony_2p_ground_enemy_uv_models_02_model_polygon_commands
};

LostColonyGroundVertexStream24 lost_colony_2p_ground_enemy_uv_models_vertex_commands_02 = {
ASSET_lost_colony_2p_ground_enemy_uv_models_vertex_commands_02
};

NJS_CNK_MODEL lost_colony_2p_ground_enemy_uv_models_02_model = {
#include "assets/stg55D/lost_colony_2p_ground_enemy_uv_models_02_model.inc"
    lost_colony_2p_ground_enemy_uv_models_02_model_fields_0((Sint32*)&lost_colony_2p_ground_enemy_uv_models_vertex_commands_02, lost_colony_2p_ground_enemy_uv_models_02_model_polygon_commands)
};

NJS_CNK_OBJECT lost_colony_2p_ground_enemy_uv_models_object_02 = {
#include "assets/stg55D/lost_colony_2p_ground_enemy_uv_models_object_02.inc"
    lost_colony_2p_ground_enemy_uv_models_object_02_fields_0(&lost_colony_2p_ground_enemy_uv_models_02_model, NULL, NULL)
};

Sint16 lost_colony_2p_ground_enemy_uv_models_03_model_polygon_commands[314] = {
ASSET_lost_colony_2p_ground_enemy_uv_models_03_model_polygon_commands
};

LostColonyGroundVertexStream36 lost_colony_2p_ground_enemy_uv_models_vertex_commands_03 = {
ASSET_lost_colony_2p_ground_enemy_uv_models_vertex_commands_03
};

NJS_CNK_MODEL lost_colony_2p_ground_enemy_uv_models_03_model = {
#include "assets/stg55D/lost_colony_2p_ground_enemy_uv_models_03_model.inc"
    lost_colony_2p_ground_enemy_uv_models_03_model_fields_0((Sint32*)&lost_colony_2p_ground_enemy_uv_models_vertex_commands_03, lost_colony_2p_ground_enemy_uv_models_03_model_polygon_commands)
};

NJS_CNK_OBJECT lost_colony_2p_ground_enemy_uv_models_object_03 = {
#include "assets/stg55D/lost_colony_2p_ground_enemy_uv_models_object_03.inc"
    lost_colony_2p_ground_enemy_uv_models_object_03_fields_0(&lost_colony_2p_ground_enemy_uv_models_03_model, &lost_colony_2p_ground_enemy_uv_models_object_02, &lost_colony_2p_ground_enemy_uv_models_object_01)
};

Sint16 lost_colony_2p_ground_enemy_uv_models_04_model_polygon_commands[138] = {
ASSET_lost_colony_2p_ground_enemy_uv_models_04_model_polygon_commands
};

LostColonyGroundVertexStream16 lost_colony_2p_ground_enemy_uv_models_vertex_commands_04 = {
ASSET_lost_colony_2p_ground_enemy_uv_models_vertex_commands_04
};

NJS_CNK_MODEL lost_colony_2p_ground_enemy_uv_models_04_model = {
#include "assets/stg55D/lost_colony_2p_ground_enemy_uv_models_04_model.inc"
    lost_colony_2p_ground_enemy_uv_models_04_model_fields_0((Sint32*)&lost_colony_2p_ground_enemy_uv_models_vertex_commands_04, lost_colony_2p_ground_enemy_uv_models_04_model_polygon_commands)
};

NJS_CNK_OBJECT lost_colony_2p_ground_enemy_uv_models_object_04 = {
#include "assets/stg55D/lost_colony_2p_ground_enemy_uv_models_object_04.inc"
    lost_colony_2p_ground_enemy_uv_models_object_04_fields_0(&lost_colony_2p_ground_enemy_uv_models_04_model, NULL, NULL)
};

Sint16 lost_colony_2p_ground_enemy_uv_models_05_model_polygon_commands[132] = {
ASSET_lost_colony_2p_ground_enemy_uv_models_05_model_polygon_commands
};

LostColonyGroundVertexStream16 lost_colony_2p_ground_enemy_uv_models_vertex_commands_05 = {
ASSET_lost_colony_2p_ground_enemy_uv_models_vertex_commands_05
};

NJS_CNK_MODEL lost_colony_2p_ground_enemy_uv_models_05_model = {
#include "assets/stg55D/lost_colony_2p_ground_enemy_uv_models_05_model.inc"
    lost_colony_2p_ground_enemy_uv_models_05_model_fields_0((Sint32*)&lost_colony_2p_ground_enemy_uv_models_vertex_commands_05, lost_colony_2p_ground_enemy_uv_models_05_model_polygon_commands)
};

NJS_CNK_OBJECT lost_colony_2p_ground_enemy_uv_models_object_05 = {
#include "assets/stg55D/lost_colony_2p_ground_enemy_uv_models_object_05.inc"
    lost_colony_2p_ground_enemy_uv_models_object_05_fields_0(&lost_colony_2p_ground_enemy_uv_models_05_model, &lost_colony_2p_ground_enemy_uv_models_object_04, &lost_colony_2p_ground_enemy_uv_models_object_03)
};
#endif
