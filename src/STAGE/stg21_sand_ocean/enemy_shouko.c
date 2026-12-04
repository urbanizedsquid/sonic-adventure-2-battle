/** Sand Ocean's path-following bomber and the collision, texture and projectile resources it uses. */
#include "src/OBJECT/shared/assets/scene/texture_banks/path_bomber_textures_and_root.inc"

#include "assets/stg21D/shouko_chunk_meshes.inc"

#include "OBJECT/chunk_geometry.h"
/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */
#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <stddef.h>
#include "OBJECT/chunk_weighted_vertex.h"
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
extern Sint16 sand_ocean_stg21_d_chunk_models_5_polygon_commands[112];

/* Original stg21D .data0xD9480: polygons */
Sint16 sand_ocean_stg21_d_chunk_models_5_polygon_commands[112] = {
ASSET_shouko_chunk_meshes_signed_halfwords_1
};

#include "OBJECT/verified_stg21_ninja_graphs_gc_types_gc.h"

extern NJS_CNK_OBJECT sand_ocean_path_bomber_textures_and_root_chunk_object;
extern Sint16 sand_ocean_stg21_d_chunk_models_5_polygon_commands[];

CnkNormalVertexList16 sand_ocean_stg21_d_chunk_models_5_vertex_list = {
ASSET_shouko_chunk_meshes_cnk_normal_vertex_list16_records_1
};

NJS_CNK_MODEL sand_ocean_stg21_d_chunk_models_5 = {
#include "assets/stg21D/sand_ocean_stg21_d_chunk_models_5.inc"
    sand_ocean_stg21_d_chunk_models_5_fields_0((Sint32*)&sand_ocean_stg21_d_chunk_models_5_vertex_list, sand_ocean_stg21_d_chunk_models_5_polygon_commands)
};

NJS_CNK_OBJECT sand_ocean_stg21_d_chunk_objects_3 = {
#include "assets/stg21D/sand_ocean_stg21_d_chunk_objects_3.inc"
    sand_ocean_stg21_d_chunk_objects_3_fields_0(&sand_ocean_stg21_d_chunk_models_5, 0, &sand_ocean_path_bomber_textures_and_root_chunk_object)
};

#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)

Sint16 sand_ocean_stg21_d_chunk_models_6_polygon_commands[112] = {
ASSET_shouko_chunk_meshes_signed_halfwords_2
};

CnkNormalVertexList16 sand_ocean_stg21_d_chunk_models_6_vertex_list = {
ASSET_shouko_chunk_meshes_cnk_normal_vertex_list16_records_2
};

NJS_CNK_MODEL sand_ocean_stg21_d_chunk_models_6 = {
#include "assets/stg21D/sand_ocean_stg21_d_chunk_models_6.inc"
    sand_ocean_stg21_d_chunk_models_6_fields_0((Sint32*)&sand_ocean_stg21_d_chunk_models_6_vertex_list, sand_ocean_stg21_d_chunk_models_6_polygon_commands)
};

NJS_CNK_OBJECT sand_ocean_stg21_d_d9_c48_chunk_object_sibling = {
#include "assets/stg21D/sand_ocean_stg21_d_d9_c48_chunk_object_sibling.inc"
    sand_ocean_stg21_d_d9_c48_chunk_object_sibling_fields_0(&sand_ocean_stg21_d_chunk_models_6, 0, &sand_ocean_stg21_d_chunk_objects_3)
};

#include "assets/stg21D/stg21d_part_09.inc"

#include "OBJECT/chunk_geometry.h"
/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */
#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <stddef.h>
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
extern Sint16 sand_ocean_stg21_d_d9_c48_chunk_object_model_polygon_list[296];

/* Original stg21D .data0xD99F8: polygons */
Sint16 sand_ocean_stg21_d_d9_c48_chunk_object_model_polygon_list[296] = {
ASSET_sand_ocean_stg21_d_d9_c48_chunk_object_model_polygon_list
};

#include "OBJECT/verified_stg21_ninja_graphs_gc_types_gc.h"

extern NJS_CNK_OBJECT sand_ocean_stg21_d_d9_c48_chunk_object_sibling;
extern Sint16 sand_ocean_stg21_d_d9_c48_chunk_object_model_polygon_list[];

CnkNormalVertexList26 sand_ocean_stg21_d_d9_c48_chunk_object_model_vertex_list = {
ASSET_sand_ocean_stg21_d_d9_c48_chunk_object_model_vertex_list
};

NJS_CNK_MODEL sand_ocean_stg21_d_d9_c48_chunk_object_model = {
#include "assets/stg21D/sand_ocean_stg21_d_d9_c48_chunk_object_model.inc"
    sand_ocean_stg21_d_d9_c48_chunk_object_model_fields_0((Sint32*)&sand_ocean_stg21_d_d9_c48_chunk_object_model_vertex_list, sand_ocean_stg21_d_d9_c48_chunk_object_model_polygon_list)
};

NJS_CNK_OBJECT sand_ocean_stg21_d_d9_c48_chunk_object = {
#include "assets/stg21D/sand_ocean_stg21_d_d9_c48_chunk_object.inc"
    sand_ocean_stg21_d_d9_c48_chunk_object_fields_0(&sand_ocean_stg21_d_d9_c48_chunk_object_model, 0, &sand_ocean_stg21_d_d9_c48_chunk_object_sibling)
};

#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)

Sint16 sand_ocean_stg21_d_d9_c48_signed_halfwords[166] = {
ASSET_sand_ocean_stg21_d_d9_c48_signed_halfwords
};

#include "assets/stg21D/shouko_additional_chunk_meshes.inc"

#include "OBJECT/verified_stg21_ninja_graphs_gc_types_gc.h"

extern NJS_CNK_OBJECT sand_ocean_stg21_d_d9_c48_chunk_object;
extern Sint16 sand_ocean_stg21_d_d9_c48_signed_halfwords[];

CnkNormalVertexList20 sand_ocean_stg21_d_cnk_normal_vertex_list20_records = {
ASSET_shouko_additional_chunk_meshes_cnk_normal_vertex_list20_records
};

NJS_CNK_MODEL sand_ocean_stg21_d_chunk_models_7 = {
#include "assets/stg21D/sand_ocean_stg21_d_chunk_models_7.inc"
    sand_ocean_stg21_d_chunk_models_7_fields_0((Sint32*)&sand_ocean_stg21_d_cnk_normal_vertex_list20_records, sand_ocean_stg21_d_d9_c48_signed_halfwords)
};

NJS_CNK_OBJECT sand_ocean_stg21_d_chunk_objects_4 = {
#include "assets/stg21D/sand_ocean_stg21_d_chunk_objects_4.inc"
    sand_ocean_stg21_d_chunk_objects_4_fields_0(&sand_ocean_stg21_d_chunk_models_7, 0, &sand_ocean_stg21_d_d9_c48_chunk_object)
};

#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)

Sint16 sand_ocean_stg21_d_chunk_models_8_polygon_commands[296] = {
ASSET_shouko_additional_chunk_meshes_signed_halfwords
};

CnkNormalVertexList26 sand_ocean_stg21_d_cnk_normal_vertex_list26_records = {
ASSET_shouko_additional_chunk_meshes_cnk_normal_vertex_list26_records
};

NJS_CNK_MODEL sand_ocean_stg21_d_chunk_models_8 = {
#include "assets/stg21D/sand_ocean_stg21_d_chunk_models_8.inc"
    sand_ocean_stg21_d_chunk_models_8_fields_0((Sint32*)&sand_ocean_stg21_d_cnk_normal_vertex_list26_records, sand_ocean_stg21_d_chunk_models_8_polygon_commands)
};

NJS_CNK_OBJECT sand_ocean_stg21_d_chunk_objects_5 = {
#include "assets/stg21D/sand_ocean_stg21_d_chunk_objects_5.inc"
    sand_ocean_stg21_d_chunk_objects_5_fields_0(&sand_ocean_stg21_d_chunk_models_8, 0, &sand_ocean_stg21_d_chunk_objects_4)
};

#include "assets/stg21D/enemy_shouko.inc"

/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */
#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <stddef.h>
#include "OBJECT/chunk_geometry.h"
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
extern Sint16 sandocean_enemy_shouko_halfwords[758];

/* Original stg21D .data0xDA7B8: polygons */
Sint16 sandocean_enemy_shouko_halfwords[758] = {
ASSET_enemy_shouko_polygon_stream
};

typedef struct {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[76];
    Uint32 end;
} CnkNormalVertexList76;
size_assert(CnkNormalVertexList76, 1836);

extern NJS_CNK_OBJECT sand_ocean_stg21_d_chunk_objects_5;

CnkNormalVertexList76 sandocean_enemy_shouko_data = {
ASSET_enemy_shouko_vertex_stream
};

NJS_CNK_MODEL sand_ocean_enemy_shouko_chunk_object_01_model = {
#include "assets/stg21D/sand/ocean_data_semantic_remaining_000_da7_b8_000_chunk_model.inc"
    ocean_data_semantic_remaining_000_da7_b8_000_chunk_model_fields_0((Sint32*)&sandocean_enemy_shouko_data, sandocean_enemy_shouko_halfwords)
};

NJS_CNK_OBJECT enemy_shouko_chunk_object_01 = {
#include "assets/stg21D/enemy_shouko_chunk_object_01.inc"
    enemy_shouko_chunk_object_01_fields_0(&sand_ocean_enemy_shouko_chunk_object_01_model, &sand_ocean_stg21_d_chunk_objects_5, 0)
};

#include "assets/stg21D/path_bomber_resources.inc"

#include "OBJECT/chunk_geometry.h"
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
extern Sint16 radical_highway_path_bomber_resources_chunk_model_1_polygon_list[150];

/* Original stg14D .data0x12BA10: polygons */
Sint16 radical_highway_path_bomber_resources_chunk_model_1_polygon_list[150] = {
ASSET_lbl_14_data_12BA10
};

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[26];
    Uint32 end;
} CnkNormalStream26;
size_assert(CnkNormalStream26, 636);

CnkNormalStream26 sand_ocean_path_bomber_resources_vertex_list = {
ASSET_sand_ocean_path_bomber_resources_vertex_list
};

#include "common/enemy_shouko.h"

size_assert(NJS_CNK_MODEL, 24);
size_assert(NJS_CNK_OBJECT, 56);
size_assert(PATH_TABLE, 20);
size_assert(PATH_TAG, 16);

size_assert(CnkNormalStream26, 636);

typedef struct {
    Uint32 header;
    Uint32 range;
    NJS_POINT3 vertices[25];
    Uint32 end;
} CnkPositionStream25;
size_assert(CnkPositionStream25, 312);

extern Sint16 radical_highway_path_bomber_resources_chunk_model_1_polygon_list[150];
extern CnkNormalStream26 sand_ocean_path_bomber_resources_vertex_list;

NJS_CNK_MODEL sand_ocean_path_bomber_resources_chunk_models_1 = {
#include "assets/stg21D/sand_ocean_path_bomber_resources_chunk_models_1.inc"
    sand_ocean_path_bomber_resources_chunk_models_1_fields_0((Sint32 *)&sand_ocean_path_bomber_resources_vertex_list, radical_highway_path_bomber_resources_chunk_model_1_polygon_list)
};

NJS_CNK_OBJECT enemy_shouko_chunk_object_02 = {
#include "assets/stg21D/enemy_shouko_chunk_object_02.inc"
    enemy_shouko_chunk_object_02_fields_0(&sand_ocean_path_bomber_resources_chunk_models_1, NULL, NULL)
};

Sint16 sand_ocean_path_bomber_resources_signed_halfwords[144] = {
ASSET_sand_ocean_path_bomber_resources_signed_halfwords
};

CnkPositionStream25 sand_ocean_path_bomber_resources_vertex_commands = {
ASSET_sand_ocean_path_bomber_resources_vertex_commands
};

NJS_CNK_MODEL sand_ocean_path_bomber_resources_chunk_models_2 = {
#include "assets/stg21D/sand_ocean_path_bomber_resources_chunk_models_2.inc"
    sand_ocean_path_bomber_resources_chunk_models_2_fields_0((Sint32 *)&sand_ocean_path_bomber_resources_vertex_commands, sand_ocean_path_bomber_resources_signed_halfwords)
};

NJS_CNK_OBJECT enemy_shouko_chunk_object_03 = {
#include "assets/stg21D/e/nemy_shouko_chunk_object_03.inc"
    nemy_shouko_chunk_object_03_fields_0(&sand_ocean_path_bomber_resources_chunk_models_2)
};

PATH_TABLE sand_ocean_path_bomber_resources_route_points_1[60] = {
ASSET_sand_ocean_path_bomber_resources_route_points_1
};

PATH_TAG sand_ocean_path_bomber_resources_routes_1 = {
#include "assets/stg21D/sand_ocean_path_bomber_resources_routes_1.inc"
    sand_ocean_path_bomber_resources_routes_1_fields_0(sand_ocean_path_bomber_resources_route_points_1, NULL)
};

PATH_TABLE sand_ocean_path_bomber_resources_route_points_2[16] = {
ASSET_sand_ocean_path_bomber_resources_route_points_2
};

PATH_TAG sand_ocean_path_bomber_resources_routes_2 = {
#include "assets/stg21D/sand_ocean_path_bomber_resources_routes_2.inc"
    sand_ocean_path_bomber_resources_routes_2_fields_0(sand_ocean_path_bomber_resources_route_points_2, NULL)
};

#include "src/OBJECT/shared/assets/terrain/collision/path_bomber_collision.inc"

#include <MAIN/path_local.h>
#include <samt/ninja/njchunk.h>

extern NJS_CNK_MODEL sand_ocean_path_bomber_textures_and_root_chunk_object_model;
extern NJS_CNK_MODEL sand_ocean_stg21_d_chunk_models_5;
extern NJS_CNK_MODEL sand_ocean_stg21_d_chunk_models_6;
extern NJS_CNK_MODEL sand_ocean_stg21_d_d9_c48_chunk_object_model;
extern NJS_CNK_MODEL sand_ocean_stg21_d_chunk_models_7;
extern NJS_CNK_MODEL sand_ocean_stg21_d_chunk_models_8;
extern NJS_CNK_MODEL sand_ocean_enemy_shouko_chunk_object_01_model;
extern PATH_TAG sand_ocean_path_bomber_resources_routes_1;
extern PATH_TAG sand_ocean_path_bomber_resources_routes_2;

NJS_CNK_MODEL *enemy_shouko_chunk_model_pointers[8] = {
#include "assets/stg21D/enemy_shouko_chunk_model_pointers.inc"
    enemy_shouko_chunk_model_pointers_fields_0(&sand_ocean_path_bomber_textures_and_root_chunk_object_model, &sand_ocean_stg21_d_chunk_models_5, &sand_ocean_stg21_d_chunk_models_6, &sand_ocean_stg21_d_d9_c48_chunk_object_model, &sand_ocean_stg21_d_chunk_models_7, &sand_ocean_stg21_d_chunk_models_8, &sand_ocean_enemy_shouko_chunk_object_01_model),
};

PATH_TAG *enemy_shouko_route_pointers[2] = { &sand_ocean_path_bomber_resources_routes_1, &sand_ocean_path_bomber_resources_routes_2 };





#include "assets/stg17D/enemy_shouko_part_02.inc"

#include <common/shouko_texture_tasks.h>

void EnemyShoukoTextureDestroy(task *tp)
{
    njReleaseTextureList(&enemy_shouko_texture_list);
    enemy_shouko_task_pointer = 0;
}
void EnemyShoukoTextureTaskExec(task *tp) {}

#include <common/enemy_shouko.h>

char enemy_shouko_e_shotex_name[] = {ASSET_enemy_shouko_e_shotex_name};
char enemy_shouko_man_tex_name[] = {ASSET_enemy_shouko_man_tex_name};

void EnemyShoukoInit(task *tp, taskwk *twp)
{
    ShoukoEnemyTaskWork *enemy;
    PathTriggerWork *pathWork;
    u8 startMode;
    u8 pathIndex;
    u8 moveMode;
    s32 pathPoint;

    enemy = (ShoukoEnemyTaskWork *)EnemyInitRewardGroup(tp);
    twp->smode = twp->ang.x & 0xF;
    startMode = (u8)twp->smode;
    if (((s8)startMode >= 4) || ((s8)startMode < 0)) {
        twp->smode = 0;
    }
    pathWork = syCalloc(1, 0x3C);
    tp->awp = (anywk *)pathWork;
    enemy->pathIndex = (s8)((s32)(twp->ang.x & 0xF0) >> 4);
    pathIndex = (u8)enemy->pathIndex;
    if (((u32)(s8)pathIndex >= 2U) || ((s8)pathIndex < 0)) {
        enemy->pathIndex = 0;
    }
    pathWork->path = (PATH_TAG *)enemy_shouko_route_pointers[(s8)(u8)enemy->pathIndex];
    pathPoint = (s32)(twp->ang.x & 0xFF00) >> 8;
    if (path_point_distance(pathWork->path, pathPoint, &enemy->spawnDistance) == 0) {
        enemy->spawnDistance = 0.0f;
    }
    CCL_Init(tp, enemy_shouko_collision_shapes_01, 6, 3U);
    enemy->pathDistance = 0.0f;
    enemy->targetPosition = twp->scl;
    enemy->bombSpacing = (f32)twp->ang.z;
    twp->btimer = enemy->params & 0xF;
    enemy->initialYaw = twp->ang.y;
    twp->ang.z = 0;
    twp->ang.x = 0;
    enemy->turnStep = 0x400;
    EnemySetHomePosition(twp, F020_SHARED(enemy));
    twp->mode = 1;
    enemy->animation.object = &enemy_shouko_chunk_object_01;
    enemy->shadowRadius = 12.0f;
    enemy->shadowRatio = 1.2f;
    enemy->movementFlags |= 0x10;
    enemy->movementFlags |= 4;
    tp->disp = EnemyShoukoDisp;
    tp->dest = ShoukoEnemyDestroy;
    LoadShrinkingSpriteTextures();
    EnemyLightLoadTexture();
    moveMode = (u8)twp->smode;
    if (((s8)moveMode == 1) || ((u8)(moveMode - 2) <= 1U)) {
        LoadTimedBurstTexture();
    }
    if ((task *)enemy_shouko_task_pointer == NULL) {
        LoadNamedTextureList(enemy_shouko_e_shotex_name, &enemy_shouko_texture_list);
        enemy_shouko_task_pointer =
            CreateElementalTask(0U, LEV_0, EnemyShoukoTextureTaskExec, enemy_shouko_man_tex_name);
        enemy_shouko_task_pointer->dest = EnemyShoukoTextureDestroy;
    }
}

void EnemyShoukoUpdateYaw(taskwk *twp, ShoukoEnemyTaskWork *enemy)
{
    u8 stackPadding[8]; // stack padding
    if ((s8)(u8)sa2GameState.timeStopMask == 0) {
        if ((s8)(u8)twp->mode == 6) {
            EnemyTurnToPlayer(twp, F020_SHARED(enemy), 0U);
            if (DiffAngle(twp->ang.y, enemy->targetAngle) > 0xAAA) {
                if (SubAngle(enemy->targetAngle, twp->ang.y) < 0) {
                    twp->ang.y = enemy->targetAngle - 0xAAA;
                    return;
                }
                twp->ang.y = enemy->targetAngle + 0xAAA;
            }
        } else {
            enemy->desiredYaw =
                -(s32)(10430.38043493439 * atan2f(enemy->velocity.z, enemy->velocity.x));
            twp->ang.y = AdjustAngle(twp->ang.y, enemy->desiredYaw, enemy->turnStep);
        }
    }
}

void EnemyShoukoSetDeadMode(taskwk *twp, ShoukoEnemyTaskWork *unused_enemy)
{
    twp->mode = 8;
}

void EnemyShoukoCheckDamage(task *tp, taskwk *twp, ShoukoEnemyTaskWork *enemy)
{
    NJS_VECTOR dropPosition;
    s32 score;
    s32 player;

    if (EnemyCheckDamage(twp, F020_SHARED(enemy)) != 0) {
        twp->mode = 7;
        twp->cwp->info->attr |= 0x10;
        twp->wtimer = 0;
        EnemySetHomePosition(twp, F020_SHARED(enemy));
        CreateEnemyFragmentGroup(twp, enemy_shouko_chunk_model_pointers,
                                 &enemy_shouko_texture_list);
        score = 0x1F4;
        if (player_touch_attacks(tp) != 0) {
            score *= 2;
        }
        AddEnemyTechniqueScore(score);
        EnemyOnDefeated(twp, F020_SHARED(enemy));
        if ((s32)(enemy->movementFlags & 0x400) != 0) {
            player = (s32)(s8)(u8)enemy->playerIndex;
            dropPosition.x = dropPosition.y = dropPosition.z = 0.026f;
            CreateHeldEnemyBall(player, &enemy_shouko_chunk_object_01, &enemy_shouko_texture_list,
                                &dropPosition, NULL);
        }
    }
}

void EnemyShoukoFollowPath(task *tp, taskwk *twp, ShoukoEnemyTaskWork *enemy)
{
    PathSample sample;
    struct {
        taskwk *work;
        ShoukoEnemyTaskWork *enemy;
        PATH_TAG *path;
        f32 magnitude;
        f32 speed;
        u8 mode;
        NJS_VECTOR *endpoint;
        taskwk *worldTarget;
        NJS_VECTOR *endpointOrigin;
        int *segmentOutput;
        NJS_VECTOR *coastPosition;
        NJS_VECTOR *coastVelocity;
    } motion;
    u8 paused;
    int segment;
    u8 nextMode;

    NJS_VECTOR orientation;
    NJS_VECTOR approach;
    NJS_VECTOR braking;

    motion.work = twp;
    motion.enemy = enemy;
    paused = (u8)sa2GameState.timeStopMask;
    if ((s8)paused == 0) {
        motion.mode = (u8)motion.work->mode;
        if ((s8)motion.mode == 2) {
            motion.path = ((PathTriggerWork *)tp->awp)->path;
            motion.enemy->pathDistance += 25.0f;
            sample.distance = motion.enemy->pathDistance;
            if ((path_segment_at(motion.path, motion.enemy->pathDistance,
                                 motion.segmentOutput = &segment) == 0) ||
                ((u32)*motion.segmentOutput >= (u32)(motion.path->points - 2)) ||
                (path_get_sample(motion.path, &sample) == 0)) {
                if ((s8)(u8)motion.work->smode == 0) {
                    nextMode = 4;
                    motion.work->mode = nextMode;
                    path_point_pos(motion.path, motion.path->points - 2,
                                   motion.endpoint = &sample.position);
                    njPushMatrixEx();
                    njUnitMatrix(NULL);
                    motion.endpointOrigin = &motion.enemy->origin;
                    njTranslateEx(motion.endpointOrigin);
                    njRotateY(NULL, motion.enemy->initialYaw);
                    motion.worldTarget = motion.work;
                    njCalcPoint(NULL, motion.endpoint, &motion.worldTarget->pos);
                    njPopMatrixEx();
                    return;
                }
                nextMode = 3;
                motion.work->mode = nextMode;
                motion.coastPosition = &motion.work->pos;
                motion.coastVelocity = &motion.enemy->velocity;
                njAddVector(motion.coastPosition, motion.coastVelocity);
                return;
            }
            sample.distance = motion.enemy->pathDistance;
            path_get_sample(motion.path, &sample);
            njPushMatrixEx();
            njUnitMatrix(NULL);
            njTranslateEx(&motion.enemy->origin);
            njRotateY(NULL, motion.enemy->initialYaw);
            njCalcPoint(NULL, &sample.position, &motion.work->pos);
            njPopMatrixEx();
            motion.enemy->velocity = motion.work->pos;
            njSubVector(&motion.enemy->velocity, &motion.enemy->previousPosition);
            orientation.x = 0.0f;
            orientation.y = 1.0f;
            orientation.z = 0.0f;
            njPushMatrixEx();
            njUnitMatrix(NULL);
            njRotateY(NULL, motion.enemy->initialYaw);
            njRotateZ(NULL, sample.roll);
            njRotateX(NULL, sample.pitch);
            njCalcVector(NULL, &orientation, &orientation);
            motion.work->ang.x = (s32)(10430.38043493439 * asinf(orientation.z));
            motion.work->ang.z = -(s32)(10430.38043493439 * atan2f(orientation.x, orientation.y));
            orientation = motion.enemy->velocity;
            njUnitMatrix(NULL);
            njRotateZ(NULL, motion.work->ang.z);
            njRotateX(NULL, motion.work->ang.x);
            njInvertMatrix(NULL);
            njCalcVector(NULL, &orientation, &orientation);
            motion.work->ang.y = -(s32)(10430.38043493439 * atan2f(orientation.z, orientation.x));
            njPopMatrixEx();
            return;
        } else if ((s8)motion.mode == 3) {
            njAddVector(&motion.work->pos, &motion.enemy->velocity);
            return;
        } else if ((s8)motion.mode == 5) {
            approach = motion.work->scl;
            njSubVector(&approach, &motion.work->pos);
            if (njScalor(&approach) < 1.0f) {
                motion.work->pos = motion.work->scl;
                motion.enemy->velocity.x = 0.0f;
                motion.enemy->velocity.y = 0.0f;
                motion.enemy->velocity.z = 0.0f;
                nextMode = 6;
                motion.work->mode = nextMode;
                motion.enemy->targetAngle = motion.work->ang.y;
                return;
            }
            njUnitVector(&approach);
            motion.enemy->velocity = approach;
            njAddVector(&motion.work->pos, &motion.enemy->velocity);
            return;
        } else if ((s8)motion.mode == 4) {
            if ((s8)(u8)motion.work->smode == 0) {
                braking = motion.enemy->velocity;
                motion.magnitude = njScalor(&braking);
                if (motion.magnitude < 0.3f) {
                    motion.enemy->velocity.x = 0.0f;
                    motion.enemy->velocity.y = 0.0f;
                    motion.enemy->velocity.z = 0.0f;
                    nextMode = 5;
                    motion.work->mode = nextMode;
                    return;
                }
                motion.speed = motion.magnitude;
                motion.speed += (-0.2f);
                njUnitVector(&braking);
                braking.x *= motion.speed;
                braking.y *= motion.speed;
                braking.z *= motion.speed;
                motion.enemy->velocity = braking;
                njAddVector(&motion.work->pos, &motion.enemy->velocity);
            }
        }
    }
}

void ShoukoEnemyDestroy(task *tp)
{
    EnemyReleaseGroup( tp );
}


void ShoukoEnemyDeadOut(task *tp)
{
    DeadOut( tp );
}

// Transform the local point in place using the enemy's position and Z-X-Y rotation.
void EnemyShoukoTransformPoint(taskwk *twp, NJS_VECTOR *point)
{
    njPushMatrix(&nj_unit_matrix);
    njTranslateEx(& twp -> pos );
    njRotateZ( NULL ,  twp -> ang .z);
    njRotateX( NULL ,  twp -> ang .x);
    njRotateY( NULL ,  twp -> ang .y);
    njCalcPoint( NULL , point, point);
    njPopMatrixEx();
}


void EnemyShoukoTransformVector(taskwk *twp, NJS_VECTOR *point)
{
    njPushMatrix(&nj_unit_matrix);
    njRotateZ( NULL ,  twp -> ang .z);
    njRotateX( NULL ,  twp -> ang .x);
    njRotateY( NULL ,  twp -> ang .y);
    njCalcVector( NULL ,  point ,  point );
    njPopMatrixEx();
}


void EnemyShoukoAimAtPlayer(taskwk *twp, NJS_VECTOR *point, NJS_VECTOR *direction)
{
    NJS_VECTOR target;
    CCL_INFO *shape;
    f32 distance;
    f32 height;
    s32 angleZ;
    s32 angleY;
    s32 pitch;
    s32 yaw;

    shape = playertwp[FindNearestPlayerIndex(&twp->pos)]->cwp->info;
    target = shape->center;
    distance = njDistanceP2P(point, &target);
    height = target.y - point->y;
    if (distance != 0.0f) {
        pitch = (s32)(10430.38043493439 * asinf(height / distance));
        yaw = (s32)(10430.38043493439 * atan2f(point->z - target.z, target.x - point->x));
    } else {
        pitch = 0;
        yaw = twp->ang.y;
    }
    angleZ = AdjustAngle(0, pitch, 0x1800);
    angleY = AdjustAngle(twp->ang.y, yaw, 0x800);
    njPushMatrix(&nj_unit_matrix);
    njRotateY(NULL, angleY);
    njRotateZ(NULL, angleZ);
    njCalcPoint(NULL, direction, direction);
    njPopMatrixEx();
}

void EnemyShoukoFireBullet(task *tp, taskwk *twp, ShoukoEnemyTaskWork *enemy)
{
    NJS_VECTOR direction;
    NJS_VECTOR position;

    direction.x = 40.0f;
    direction.y = 6.0f;
    direction.z = 10.0f;
    EnemyShoukoTransformPoint(twp, &direction);
    position.x = 5.0f;
    position.y = 0.0f;
    position.z = 0.0f;
    EnemyShoukoAimAtPlayer(twp, &direction, &position);
    EnemyShoukoSpawnBullet(tp, &position, &direction);
    direction.x = 40.0f;
    direction.y = 6.0f;
    direction.z = -10.0f;
    EnemyShoukoTransformPoint(twp, &direction);
    position.x = 5.0f;
    position.y = 0.0f;
    position.z = 0.0f;
    EnemyShoukoAimAtPlayer(twp, &direction, &position);
    EnemyShoukoSpawnBullet(tp, &position, &direction);
}

void EnemyShoukoDropBomb(task *tp, taskwk *twp, ShoukoEnemyTaskWork *enemy)
{
    NJS_VECTOR position;

    position.x = 4.0f;
    position.y = 0.0f;
    position.z = 0.0f;
    EnemyShoukoTransformPoint(twp, &position);
    EnemyShoukoSpawnBomb(tp, &position, &enemy->targetPosition, enemy->bombSpacing,
                         (s8)enemy->missilePhase);
}

void EnemyShoukoEmitExhaust(taskwk *twp, ShoukoEnemyTaskWork *enemy)
{
    NJS_VECTOR position;
    NJS_VECTOR velocity;

    if ((s8)(u8)sa2GameState.timeStopMask == 0) {
        position.x = -80.0f;
        position.y = 4.0f;
        position.z = 12.0f;
        EnemyShoukoTransformPoint(twp, &position);
        velocity.x = njScalor(&enemy->velocity) - 1.2f;
        velocity.y = 0.0f;
        velocity.z = 0.0f;
        EnemyShoukoTransformVector(twp, &velocity);
        SpawnShrinkingSprite(0, 0, &position, &velocity);
        position.x = -80.0f;
        position.y = 4.0f;
        position.z = -12.0f;
        EnemyShoukoTransformPoint(twp, &position);
        SpawnShrinkingSprite(0, 0, &position, &velocity);
    }
}

void EnemyShoukoUpdatePathAttack(task *tp, taskwk *twp, ShoukoEnemyTaskWork *enemy)
{
    s16 attackTicks;
    u8 attackMode;
    u8 missilePhase;

    if ((s8)(u8)twp->mode == 5) {
        EnemyShoukoUpdateYaw(twp, enemy);
    }
    EnemyShoukoFollowPath(tp, twp, enemy);
    EnemyShoukoCheckDamage(tp, twp, enemy);
    if ((s8)(u8)twp->mode != 7) {
        if ((s8)(u8)sa2GameState.timeStopMask == 0) {
            twp->wtimer += 1;
        }
        if (((s8)(u8)twp->mode == 5) && ((s32)(twp->wtimer & 0x40) != 0)) {
            attackTicks = enemy->attackTicks;
            enemy->attackTicks = attackTicks + 1;
            if (attackTicks > 8) {
                EnemyShoukoFireBullet(tp, twp, enemy);
                enemy->attackTicks = 0;
            }
        }
        if (((s8)(u8)twp->mode == 2) &&
            ((attackMode = (u8)twp->smode, (((s8)attackMode == 1) != 0)) ||
             ((u8)(attackMode - 2) <= 1U))) {
            missilePhase = enemy->missilePhase;
            if ((s8)missilePhase == 0) {
                if (enemy->pathDistance >= enemy->spawnDistance) {
                    if ((u8)(attackMode - 1) <= 1U)
                        EnemyShoukoDropBomb(tp, twp, enemy);
                    enemy->missilePhase = 1;
                    return;
                }
            }
            if ((s8)missilePhase == 1) {
                if (enemy->pathDistance >= 140.0f + enemy->spawnDistance) {
                    if ((s8)attackMode == 1 || (s8)attackMode == 3)
                        EnemyShoukoDropBomb(tp, twp, enemy);
                    enemy->missilePhase = 2;
                    return;
                }
            }
            if ((s8)missilePhase == 2) {
                if (enemy->pathDistance >= 280.0f + enemy->spawnDistance) {
                    if ((u8)(attackMode - 1) <= 1U)
                        EnemyShoukoDropBomb(tp, twp, enemy);
                    enemy->missilePhase = 3;
                }
            }
        }
    }
}

void EnemyShoukoUpdateHover(taskwk *twp, ShoukoEnemyTaskWork *enemy)
{
    f32 sinAngle;

    sinAngle = njSin(enemy->oscillationAngle);
    enemy->oscillationAngle += 0x200;
    twp->pos.y = enemy->targetPosition.y + (5.0f * sinAngle);
}

void EnemyShoukoUpdateHoverAttack(task *tp, taskwk *twp, ShoukoEnemyTaskWork *enemy)
{
    s16 attackTicks;

    EnemyShoukoUpdateYaw(twp, enemy);
    EnemyShoukoUpdateHover(twp, enemy);
    EnemyShoukoCheckDamage(tp, twp, enemy);
    if ((s8)(u8)twp->mode != 7) {
        if ((s8)(u8)sa2GameState.timeStopMask == 0) {
            twp->wtimer += 1;
        }
        attackTicks = enemy->attackTicks;
        enemy->attackTicks = attackTicks + 1;
        if ((attackTicks > 8) && ((s32)(twp->wtimer & 0x40) != 0)) {
            EnemyShoukoFireBullet(tp, twp, enemy);
            enemy->attackTicks = 0;
        }
    }
}

void EnemyShoukoDisp(task *tp)
{
    u8 stackPadding[40]; // stack padding
    taskwk *twp;

    twp = tp->twp;
    ApplyIndexedLight(8);
    if ((s8)(u8)twp->mode != 1) {
        njPushMatrixEx();
        njTranslateEx(&twp->pos);
        njRotateZ(NULL, twp->ang.z);
        njRotateX(NULL, twp->ang.x);
        njRotateY(NULL, twp->ang.y + 0x4000);
        njSetTexture(&enemy_shouko_texture_list);
        njCnkDrawCachedObject(&enemy_shouko_chunk_object_01);
        njPopMatrixEx();
        OnControl3D(0x2400U);
        njPushMatrixEx();
        njTranslateEx(&twp->pos);
        njRotateY(NULL, twp->ang.y + 0x4000);
        njCnkDrawModifierObject(&enemy_shouko_chunk_object_03);
        njPopMatrixEx();
        OffControl3D(0x2400U);
    }
    ApplyIndexedLight((s32)(s8)(u8)defaultObjectLightIndex);
}

void ObjectEShouko(task *tp)
{
    u8 stackPadding[8]; // stack padding
    taskwk *twp;
    motionwk *mwp;
    u8 startMode;
    u8 updatedMode;

    twp = tp->twp;
    mwp = tp->mwp;
    startMode = (u8)twp->mode;
    if (((s8)startMode == 0) || ((s8)startMode == 2) || ((task *)tp->ctp != NULL) ||
        (CheckRangeOut(tp) == 0)) {
        updatedMode = (u8)twp->mode;
        switch ((u32)(s8)updatedMode) {
        case 0:
            EnemyShoukoInit(tp, twp);
            return;
        case 2:
            EnemyShoukoUpdatePathAttack(tp, twp, (ShoukoEnemyTaskWork *)mwp);
            EnemyShoukoEmitExhaust(twp, (ShoukoEnemyTaskWork *)mwp);
            SE_CallLoopAtPoint(0x4020, twp, 1, 0x7F, &twp->pos);
            SE_UpdatePositionForPitch(0x4020, twp, 0);
            goto block_16;
        case 3:
            EnemyShoukoUpdatePathAttack(tp, twp, (ShoukoEnemyTaskWork *)mwp);
            EnemyShoukoEmitExhaust(twp, (ShoukoEnemyTaskWork *)mwp);
            SE_CallLoopAtPoint(0x4020, twp, 1, 0x7F, &twp->pos);
            SE_UpdatePositionForPitch(0x4020, twp, 0);
            goto block_16;
        case 4:
        case 5:
            EnemyShoukoUpdatePathAttack(tp, twp, (ShoukoEnemyTaskWork *)mwp);
            EnemyShoukoEmitExhaust(twp, (ShoukoEnemyTaskWork *)mwp);
            SE_CallLoopAtPoint(0x4021, twp, 1, 0x7F, &twp->pos);
            goto block_16;
        case 6:
            EnemyShoukoUpdateHoverAttack(tp, twp, (ShoukoEnemyTaskWork *)mwp);
            EnemyShoukoEmitExhaust(twp, (ShoukoEnemyTaskWork *)mwp);
            SE_CallLoopAtPoint(0x4021, twp, 1, 0x7F, &twp->pos);
            goto block_16;
        case 7:
            EnemyShoukoSetDeadMode(twp, (ShoukoEnemyTaskWork *)mwp);
            if ((task *)tp->ctp == NULL) {
            case 8:
                ShoukoEnemyDeadOut(tp);
                return;
            }
            break;
        case 1:
            if ((s32)(enemyGroupActivationBits & (1 << twp->btimer)) != 0) {
                twp->mode = 2;
                Dead(tp);
                EnemyShoukoFollowPath(tp, twp, (ShoukoEnemyTaskWork *)mwp);
            }
            return;
        default:
        block_16:
            if ((s8)(u8)sa2GameState.timeStopMask == 0) {
                EnemySavePositionAndReward(twp, F020_SHARED((ShoukoEnemyTaskWork *)mwp));
            }
            CCL_Entry(tp);
        }
    }
}

void EnemyShoukoTriggerInit(task *tp)
{
    taskwk *twp;

    twp = tp->twp;
    if (CheckRangeOut(tp) == 0) {
        twp->smode = twp->ang.x & 1;
        twp->btimer = twp->ang.y & 0xF;
        twp->ang.x = 0;
        twp->ang.y &= 0xFFFFFF00;
        twp->ang.z &= 0xFFFFFF00;
        CCL_Init(tp, &enemy_shouko_collision_shapes_02[(s8)(u8)twp->smode], 1, 4U);
        twp->cwp->info->a = twp->scl.x;
        twp->cwp->info->b = twp->scl.y;
        twp->cwp->info->c = twp->scl.z;
        if ((s8)(u8)twp->smode == 0) {
            twp->cwp->info->angz = twp->ang.z;
        }
        CCL_CalcRangeFromWork(twp->cwp);
        enemyGroupActivationBits &= ~(1 << twp->btimer);
        tp->exec = EnemyShoukoTriggerExec;
        tp->disp = EnemyShoukoTriggerDisp;
        tp->dest = EnemyShoukoTriggerDest;
    }
}

void EnemyShoukoTriggerDisp(task *tp)
{
}



void EnemyShoukoTriggerDest(task *tp)
{
}


void EnemyShoukoTriggerExec(task *tp)
{
    colliwk *cwp;
    taskwk *twp;

    twp = tp->twp;
    if (CheckRangeOut(tp) == 0) {
        if ((s8)(u8)sa2GameState.timeStopMask == 0) {
            cwp = twp->cwp;
            if (((s32)(cwp->flag & 1) != 0) && (IsThisTaskPlayer(cwp->hit_cwp->mytask) != -1)) {
                enemyGroupActivationBits |= 1 << twp->btimer;
                DeadOut(tp);
                return;
            }
        }
        CCL_Entry(tp);
    }
}

void EnemyShoukoBulletMove(ShoukoLineTaskWork *line)
{
    njAddVector(&line->endpoints[0], &line->velocity);
    njAddVector(&line->endpoints[1], &line->velocity);
}

void EnemyShoukoBulletDisp(task *tp)
{
    line_queue(((ShoukoLineTaskWork *)tp->twp)->endpoints, enemy_shouko_unsigned_word, 0);
}

void EnemyShoukoBulletCheckHit(ShoukoLineTaskWork *work)
{
    colliwk *collision = work->cwp;
    if ((work->flag & 0xC) || (collision->flag & 0x10)) {
        work->mode = 1;
        work->cwp->info->attr |= 0x10;
        SE_CallAtPoint(0x4022, 0, 0, 0, &work->endpoints[1]);
    }
}

void EnemyShoukoUpdateBullet(ShoukoLineTaskWork *line)
{
    EnemyShoukoBulletCheckHit(line);
    EnemyShoukoBulletMove(line);
}

void EnemyShoukoBulletDest(task *tp)
{
}


extern const f32 shoukoLineCullRadius;

void EnemyShoukoBulletExecutor(task *tp)
{
    taskwk *work = tp->twp;
    u16 oldTimer;
    if (!CheckRangeOutWithR(tp, shoukoLineCullRadius)) {
        switch (work->mode) {
        case 0:
            EnemyShoukoUpdateBullet((ShoukoLineTaskWork *)work);
            break;
        case 1:
            FreeTask(tp);
            return;
        }
        oldTimer = work->wtimer++;
        if (oldTimer > 4)
            CCL_Entry(tp);
    }
}

void EnemyShoukoBulletInit(task *tp)
{
    ShoukoEnemyTaskWork *bullet;
    colliwk *cwp;
    taskwk *twp;

    twp = tp->twp;
    CCL_Init(tp, &enemy_shouko_collision_shapes_03, 1, 3U);
    cwp = tp->twp->cwp;
    cwp->flag &= 0xFFFFFFBF;
    bullet = (ShoukoEnemyTaskWork *)EnemyAllocWork(tp);
    CCL_SetRange(tp, 2.0f + njScalor(&twp->scl));
    twp->ang.x = (s32)(10430.38043493439 * asinf(-twp->scl.y / njScalor(&twp->scl)));
    twp->ang.y = (s32)(10430.38043493439 * atan2f(twp->scl.x, twp->scl.z));
    njPushMatrixEx();
    njUnitMatrix(NULL);
    njTranslateEx(&twp->pos);
    njRotateY(NULL, twp->ang.y);
    njRotateX(NULL, twp->ang.x);
    njCalcPoints(NULL, enemy_shouko_points, ((ShoukoLineTaskWork *)twp)->endpoints, 2);
    njPopMatrixEx();
    bullet->opaqueFloatBeforeOrigin = 2.0f;
    tp->dest = EnemyShoukoBulletDest;
    tp->disp = EnemyShoukoBulletDisp;
}

const f32 shoukoLineCullRadius = 1000000.0f;

void EnemyShoukoSpawnBullet(task *tp, NJS_VECTOR *point, NJS_VECTOR *direction)
{
    task *bullet;
    taskwk *twp;

    if (tp != NULL) {
        bullet = CreateChildTask(2U, EnemyShoukoBulletExecutor, tp);
    } else {
        bullet = CreateElementalTask(2U, LEV_3, EnemyShoukoBulletExecutor,
                                     enemy_shouko_enemy_shouko_bullet_executor_name);
    }
    if (bullet != NULL) {
        twp = bullet->twp;
        twp->pos = *direction;
        twp = bullet->twp;
        twp->scl = *point;
        EnemyShoukoBulletInit(bullet);
        CreateLargeGunfireEffect(direction, point);
    }
}

void EnemyShoukoBombMove(taskwk *twp, ShoukoEnemyTaskWork *enemy)
{
    if ((s8)(u8)sa2GameState.timeStopMask == 0) {
        njAddVector(&twp->pos, &enemy->velocity);
    }
}

void EnemyShoukoBombSpawnBlast(s32 variant, NJS_VECTOR *point)
{
    NJS_VECTOR position;
    f32 distance;
    s32 rumblePower;
    s32 rumbleTime;

    if (variant != 0) {
        SpawnTimedBurst(0, point);
    } else {
        SpawnTimedBurst(1, point);
    }
    position.x = 0.0f;
    position.y = 0.0f;
    position.z = 0.0f;
    CreateAnimatedEnemyParticle(point, &position, 15.0f);
    SE_CallAtPoint(0x4019, 0, 0, 0x46, point);
    if ((s8)(u8)sa2GameState.TWO_PLAYER == 0) {
        distance = njDistanceP2P(point, &(*playertwp)->pos);
        if (distance > 400.0f) {
            rumblePower = 1;
            rumbleTime = 0x32;
        } else if (distance > 300.0f) {
            rumblePower = 2;
            rumbleTime = 0x32;
        } else if (distance > 200.0f) {
            rumblePower = 4;
            rumbleTime = 0x28;
        } else if (distance > 100.0f) {
            rumblePower = 5;
            rumbleTime = 0x19;
        } else {
            rumblePower = 7;
            rumbleTime = 0x12;
        }
        SetPlayerRumble(0, rumblePower, rumbleTime, 0);
    }
}

void EnemyShoukoBombDisp(task *tp)
{
    taskwk *twp;

    twp = tp->twp;
    ApplyIndexedLight(8);
    njSetTexture(&enemy_shouko_texture_list);
    njPushMatrixEx();
    njTranslateEx(&twp->pos);
    njRotateY(NULL, twp->ang.y);
    njRotateX(NULL, twp->ang.x);
    njCnkDrawCachedObject(&enemy_shouko_chunk_object_02);
    njPopMatrixEx();
    ApplyIndexedLight((s32)(s8)(u8)defaultObjectLightIndex);
}

#pragma push
#pragma opt_dead_assignments off
void EnemyShoukoBombCheckHit(taskwk *twp, ShoukoEnemyTaskWork *enemy)
{
    CCL_INFO *shape;
    CCL_INFO *contactShape;

    if ((s32)(twp->flag & 0xC) != 0) {
        twp->scl.x = 5.0f;
        twp->scl.y = 0.0f;
        shape = twp->cwp->info;
        shape[1].attr &= ~0x10;
        contactShape = twp->cwp->info;
        contactShape->attr |= 0x10;
        EnemyShoukoBombSpawnBlast(0, &twp->pos);
        twp->mode = 2;
    }
}
#pragma pop

void EnemyShoukoBombUpdateFlight(taskwk *twp, ShoukoEnemyTaskWork *enemy)
{
    if ((u16)twp->wtimer > 0x14U) {
        EnemyShoukoBombCheckHit(twp, enemy);
    }
    EnemyShoukoBombMove(twp, enemy);
    if (njDistanceP2P(&enemy->targetPosition, &twp->pos) < 7.0f) {
        twp->pos = enemy->targetPosition;
        twp->mode = 1;
        twp->wtimer = 0;
        twp->btimer = 0;
        return;
    }
}

void EnemyShoukoBombFuseDisp(task *tp)
{
    taskwk *twp;

    twp = tp->twp;
    njSetTexture(&enemy_shouko_texture_list);
    SaveControl3D();
    SaveConstantAttr();
    if ((u16)twp->wtimer <= 2U) {
        OffControl3D(0x204U);
        OnControl3D(0x810U);
        SetConstantAttrBits(0, 0x300);
        constant_material_set(1.0f, 2.0f, -2.0f, -2.0f);
    }
    njPushMatrixEx();
    njTranslateEx(&twp->pos);
    njRotateY(NULL, twp->ang.y);
    njRotateX(NULL, twp->ang.x);
    njCnkDrawCachedObject(&enemy_shouko_chunk_object_02);
    njPopMatrixEx();
    constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
    LoadControl3D();
    LoadConstantAttr();
}

void EnemyShoukoBombBlastNoDisp(task *tp)
{
}

#pragma push
#pragma opt_dead_assignments off
void EnemyShoukoBombUpdateFuse(taskwk *twp, ShoukoEnemyTaskWork *enemy)
{
    CCL_INFO *shape;
    CCL_INFO *contactShape;
    u8 timer;

    EnemyShoukoBombCheckHit(twp, enemy);
    if ((s32)twp->wtimer > (s32)twp->btimer) {
        twp->wtimer = 0;
        timer = twp->btimer;
        if ((timer != 0) && ((s8)(u8)sa2GameState.timeStopMask == 0)) {
            twp->btimer = timer - 1;
        }
    }
    if ((s8)(u8)sa2GameState.timeStopMask == 0) {
        twp->scl.z -= 0.003f;
    }
    if (twp->scl.z < 0.0f) {
        twp->scl.z = 0.0f;
    }
    if ((u8)twp->btimer < 1U) {
        twp->mode = 2;
        twp->scl.x = 5.0f;
        twp->scl.y = 0.0f;
        shape = twp->cwp->info;
        shape[1].attr &= ~0x10;
        contactShape = twp->cwp->info;
        contactShape->attr |= 0x10;
        EnemyShoukoBombSpawnBlast(1, &twp->pos);
    }
}
#pragma pop

void EnemyShoukoBombUpdateBlast(taskwk *twp, ShoukoEnemyTaskWork *enemy)
{
    CCL_INFO *shape;
    f32 scale;

    shape = &twp->cwp->info[1];
    if ((s8)(u8)sa2GameState.timeStopMask == 0) {
        scale = twp->scl.x;
        if (scale < 25.0f) {
            scale += 1.0f;
            twp->scl.x = scale;
            shape->a += 1.0f;
        } else {
            twp->scl.y -= 0.05f;
            if (twp->scl.y < -1.0f) {
                twp->mode = 4;
            }
        }
        twp->ang.y += 0x100;
    }
}

void EnemyShoukoBombDestroy(task *tp)
{
    EnemyReleaseGroup( tp );
}


void EnemyShoukoBombExecutor(task *tp)
{
    taskwk *work = tp->twp;
    ShoukoEnemyTaskWork *enemy = (ShoukoEnemyTaskWork *)tp->mwp;
    if (tp->ptp || !CheckRangeOut(tp)) {
        switch (work->mode) {
        case 0:
            EnemyShoukoBombUpdateFlight(work, enemy);
            if (work->mode == 1)
                tp->disp = EnemyShoukoBombFuseDisp;
            else if (work->mode == 2)
                tp->disp = EnemyShoukoBombBlastNoDisp;
            break;
        case 1:
            EnemyShoukoBombUpdateFuse(work, enemy);
            if (work->mode == 2)
                tp->disp = EnemyShoukoBombBlastNoDisp;
            break;
        case 2:
            EnemyShoukoBombUpdateBlast(work, enemy);
            if (work->mode != 2) {
                FreeTask(tp);
                return;
            }
            break;
        }
        CCL_Entry(tp);
        if (!sa2GameState.timeStopMask)
            ++work->wtimer;
    }
}

void EnemyShoukoBombInit(task *tp)
{
    u8 stackPadding[8]; // stack padding
    taskwk *twp;
    colliwk *cwp;
    ShoukoEnemyTaskWork *bomb;

    twp = tp->twp;
    CCL_Init(tp, enemy_shouko_collision_shapes_04, 2, 3U);
    cwp = tp->twp->cwp;
    cwp->flag &= 0xFFFFFFBF;
    CCL_SetRange(tp, 40.0f);
    bomb = (ShoukoEnemyTaskWork *)EnemyAllocWork(tp);
    bomb->shadowRadius = 2.0f;
    bomb->shadowRatio = 1.0f;
    bomb->targetPosition = twp->scl;
    bomb->velocity = bomb->targetPosition;
    njSubVector(&bomb->velocity, &twp->pos);
    njUnitVector(&bomb->velocity);
    bomb->velocity.x *= 7.0f;
    bomb->velocity.y *= 7.0f;
    bomb->velocity.z *= 7.0f;
    twp->ang.y = (s32)(10430.38043493439 * atan2f(bomb->velocity.x, bomb->velocity.z));
    twp->ang.x = (s32)(10430.38043493439 * asinf(-bomb->velocity.y / njScalor(&bomb->velocity)));
    twp->wtimer = 0;
    twp->scl.x = 1.0f;
    twp->scl.y = 1.0f;
    bomb->turnStep = 0xE0;
    bomb->desiredYaw = twp->ang.y;
    bomb->animation.frame = 0.0f;
    bomb->opaqueFloatBeforeOrigin = 2.0f;
    twp->scl.z = 1.0f;
    EnemySetHomePosition(twp, F020_SHARED(bomb));
    tp->dest = EnemyShoukoBombDestroy;
    tp->disp = EnemyShoukoBombDisp;
}

void EnemyShoukoSpawnBomb(task *tp, NJS_VECTOR *point, NJS_VECTOR *direction, f32 spacing,
                          s32 phase)
{
    NJS_VECTOR directionUnit;
    NJS_VECTOR bombDirection;
    task *bomb;
    taskwk *twp;

    if (tp != NULL) {
        bomb = CreateChildTask(2U, EnemyShoukoBombExecutor, tp);
    } else {
        bomb = CreateElementalTask(2U, LEV_3, EnemyShoukoBombExecutor,
                                   enemy_shouko_enemy_shouko_bomb_executor_name);
    }
    if (bomb != NULL) {
        twp = bomb->twp;
        twp->pos = *point;
        directionUnit = *direction;
        bombDirection = *direction;
        njSubVector(&directionUnit, point);
        directionUnit.y = 0.0f;
        njUnitVector(&directionUnit);
        if (phase == 0) {
            bombDirection.x -= 0.75f * (directionUnit.x * spacing);
            bombDirection.z -= 0.75f * (directionUnit.z * spacing);
        } else if (phase == 2) {
            bombDirection.x += 0.75f * (directionUnit.x * spacing);
            bombDirection.z += 0.75f * (directionUnit.z * spacing);
        }
        twp = bomb->twp;
        twp->scl = bombDirection;
        EnemyShoukoBombInit(bomb);
    }
}




#include "src/STAGE/shared/assets/enemy/golem_child/shouko_projectile_settings.inc"

task *enemy_shouko_task_pointer ATTRIBUTE_ALIGN(8);
