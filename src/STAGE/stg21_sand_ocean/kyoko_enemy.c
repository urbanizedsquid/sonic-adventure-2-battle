#include "src/STAGE/shared/assets/ggs0107_bindings.inc"

/** Sand Ocean hover shooter, with the stage's animation and attack resources wired into the shared enemy. */
#include "OBJECT/chunk_geometry.h"

#include "assets/stg21D/kyoko_enemy.inc"

/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */
#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <stddef.h>
typedef struct {
    NJS_POINT3 position;
    NJS_VECTOR normal;
    Sint16 weight256;
    Uint16 vertex_index;
} CnkWeightedVertex;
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
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[6];
    Uint32 end;
} CnkNormalVertexStream6;
size_assert(CnkNormalVertexStream6, 156);

extern Sint16 sandocean_kyoko_enemy_halfwords[58];

/* Original stg21D .data0xDD498: polygons */
Sint16 sandocean_kyoko_enemy_halfwords[58] = {
ASSET_kyoko_enemy_polygon_stream
};

CnkNormalVertexStream6 sandocean_kyoko_enemy_data = {
ASSET_kyoko_enemy_vertex_stream
};

NJS_CNK_MODEL sandocean_kyoko_enemy_chunk_model = {
#include "assets/stg21D/sand_ocean_data/semantic_remaining_000_dd498_000_dd50_c_chunk_object_model.inc"
    semantic_remaining_000_dd498_000_dd50_c_chunk_object_model_fields_0((Sint32*)&sandocean_kyoko_enemy_data, sandocean_kyoko_enemy_halfwords)
};

NJS_CNK_OBJECT sandocean_kyoko_enemy_chunk_object = {
#include "assets/stg21D/sand_ocean/sand_ocean_kyoko_chain_base_object.inc"
    sand_ocean_kyoko_chain_base_object_fields_0(&sandocean_kyoko_enemy_chunk_model)
};

#include "assets/stg21D/kyoko_enemy_texture_names.inc"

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
size_assert(CnkNormalVertexStream6, 156);

extern NJS_CNK_OBJECT sandocean_kyoko_enemy_chunk_object;

extern Sint16 sandocean_kyoko_enemy_halfwords_2[58];

/* Original stg21D .data0xDD5F8: polygons */
Sint16 sandocean_kyoko_enemy_halfwords_2[58] = {
ASSET_kyoko_enemy_texture_names_polygon_stream
};

CnkNormalVertexStream6 sandocean_kyoko_enemy_data_2 = {
ASSET_kyoko_enemy_texture_names_vertex_stream
};

NJS_CNK_MODEL sandocean_kyoko_enemy_chunk_model_2 = {
#include "assets/stg21D/sand_ocean_data/semantic_remaining_000_dd5_f8_000_dd66_c_chunk_object_model.inc"
    semantic_remaining_000_dd5_f8_000_dd66_c_chunk_object_model_fields_0((Sint32*)&sandocean_kyoko_enemy_data_2, sandocean_kyoko_enemy_halfwords_2)
};

NJS_CNK_OBJECT sandocean_kyoko_enemy_chunk_object_2 = {
#include "assets/stg21D/sand_ocean/sand_ocean_kyoko_chain_first_link_object.inc"
    sand_ocean_kyoko_chain_first_link_object_fields_0(&sandocean_kyoko_enemy_chunk_model_2, &sandocean_kyoko_enemy_chunk_object)
};

#include "assets/stg21D/kyoko_enemy_polygon_streams.inc"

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
extern Sint16 sandocean_kyoko_enemy_halfwords_3[354];

/* Original stg21D .data0xDD758: polygons */
Sint16 sandocean_kyoko_enemy_halfwords_3[354] = {
ASSET_kyoko_enemy_polygon_streams
};

typedef struct {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[44];
    Uint32 end;
} CnkNormalVertexList44;
size_assert(CnkNormalVertexList44, 1068);

extern NJS_CNK_OBJECT sandocean_kyoko_enemy_chunk_object_2;

CnkNormalVertexList44 sandocean_kyoko_enemy_data_3 = {
ASSET_kyoko_enemy_polygon_streams_vertex_stream
};

NJS_CNK_MODEL sandocean_kyoko_enemy_chunk_model_3 = {
#include "assets/stg21D/sand_ocean_data/semantic_remaining_000_dd758_000_dda1_c_chunk_object_model.inc"
    semantic_remaining_000_dd758_000_dda1_c_chunk_object_model_fields_0((Sint32*)&sandocean_kyoko_enemy_data_3, sandocean_kyoko_enemy_halfwords_3)
};

NJS_CNK_OBJECT sandocean_kyoko_enemy_chunk_object_3 = {
#include "assets/stg21D/sand_ocean/sand_ocean_kyoko_chain_second_link_object.inc"
    sand_ocean_kyoko_chain_second_link_object_fields_0(&sandocean_kyoko_enemy_chunk_model_3, &sandocean_kyoko_enemy_chunk_object_2)
};

#include "assets/stg21D/kyoko_enemy_part_02.inc"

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
extern Sint16 sandocean_kyoko_enemy_halfwords_4[354];

/* Original stg21D .data0xDDE98: polygons */
Sint16 sandocean_kyoko_enemy_halfwords_4[354] = {
ASSET_kyoko_enemy_part_02_polygon_stream
};

size_assert(CnkNormalVertexList44, 1068);

extern NJS_CNK_OBJECT sandocean_kyoko_enemy_chunk_object_3;

CnkNormalVertexList44 sandocean_kyoko_enemy_data_4 = {
ASSET_kyoko_enemy_part_02_vertex_stream
};

NJS_CNK_MODEL sandocean_kyoko_enemy_chunk_model_4 = {
#include "assets/stg21D/sand_ocean_data/semantic_remaining_000_dde98_000_de15_c_chunk_object_model.inc"
    semantic_remaining_000_dde98_000_de15_c_chunk_object_model_fields_0((Sint32*)&sandocean_kyoko_enemy_data_4, sandocean_kyoko_enemy_halfwords_4)
};

NJS_CNK_OBJECT sandocean_kyoko_enemy_chunk_object_4 = {
#include "assets/stg21D/sand_ocean/sand_ocean_kyoko_chain_third_link_object.inc"
    sand_ocean_kyoko_chain_third_link_object_fields_0(&sandocean_kyoko_enemy_chunk_model_4, &sandocean_kyoko_enemy_chunk_object_3)
};

#include "assets/stg21D/kyoko_enemy_part_03.inc"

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
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[12];
    Uint32 end;
} CnkNormalVertexStream12;
size_assert(CnkNormalVertexStream12, 300);

extern NJS_CNK_OBJECT sandocean_kyoko_enemy_chunk_object_4;

extern Sint16 sandocean_kyoko_enemy_halfwords_5[66];

/* Original stg21D .data0xDE5D8: polygons */
Sint16 sandocean_kyoko_enemy_halfwords_5[66] = {
ASSET_kyoko_enemy_part_03_polygon_stream
};

CnkNormalVertexStream12 sandocean_kyoko_enemy_data_5 = {
ASSET_kyoko_enemy_part_03_vertex_stream
};

NJS_CNK_MODEL sandocean_kyoko_enemy_chunk_model_5 = {
#include "assets/stg21D/sand_ocean_data/semantic_remaining_000_de5_d8_000_de65_c_chunk_object_model.inc"
    semantic_remaining_000_de5_d8_000_de65_c_chunk_object_model_fields_0((Sint32*)&sandocean_kyoko_enemy_data_5, sandocean_kyoko_enemy_halfwords_5)
};

NJS_CNK_OBJECT sandocean_kyoko_enemy_chunk_object_5 = {
#include "assets/stg21D/sand_ocean/sand_ocean_kyoko_chain_fourth_link_object.inc"
    sand_ocean_kyoko_chain_fourth_link_object_fields_0(&sandocean_kyoko_enemy_chunk_model_5, &sandocean_kyoko_enemy_chunk_object_4)
};

#include "assets/stg21D/kyoko_enemy_part_04.inc"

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
extern Sint16 sand_ocean_kyoko_chain_head_model_polygon_commands[214];

/* Original stg21D .data0xDE7D8: polygons */
Sint16 sand_ocean_kyoko_chain_head_model_polygon_commands[214] = {
ASSET_kyoko_enemy_part_04_polygon_stream
};

typedef struct {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[21];
    Uint32 end;
} CnkNormalVertexList21;
size_assert(CnkNormalVertexList21, 516);

extern NJS_CNK_OBJECT sandocean_kyoko_enemy_chunk_object_5;
extern NJS_CNK_OBJECT kyoko_enemy_chunk_object_03;

CnkNormalVertexList21 sandocean_kyoko_enemy_data_6 = {
ASSET_kyoko_enemy_part_04_vertex_stream
};

NJS_CNK_MODEL sandocean_kyoko_enemy_chunk_model_6 = {
#include "assets/stg21D/sand_ocean/sand_ocean_kyoko_chain_head_model.inc"
    sand_ocean_kyoko_chain_head_model_fields_0((Sint32*)&sandocean_kyoko_enemy_data_6, sand_ocean_kyoko_chain_head_model_polygon_commands)
};

NJS_CNK_OBJECT sand_ocean_kyoko_enemy_chunk_object_04_sibling = {
#include "assets/stg21D/sand/ocean_data_semantic_remaining_000_de7_d8_000_chunk_object.inc"
    ocean_data_semantic_remaining_000_de7_d8_000_chunk_object_fields_0(&sandocean_kyoko_enemy_chunk_model_6, &sandocean_kyoko_enemy_chunk_object_5, &kyoko_enemy_chunk_object_03)
};

#include "assets/stg21D/shouko_chunk_model_data.inc"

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
extern Sint16 sand_ocean_stg21_d_chunk_model_polygon_list[80];

/* Original stg21D .data0xDEBD8: polygons */
Sint16 sand_ocean_stg21_d_chunk_model_polygon_list[80] = {
ASSET_sand_ocean_stg21_d_chunk_model_polygon_list
};

#include "OBJECT/verified_stg21_ninja_graphs_gc_types_gc.h"

extern NJS_CNK_OBJECT sand_ocean_kyoko_enemy_chunk_object_04_sibling;
extern Sint16 sand_ocean_stg21_d_chunk_model_polygon_list[];

CnkNormalVertexList14 sand_ocean_stg21_d_chunk_model_vertex_list = {
ASSET_sand_ocean_stg21_d_chunk_model_vertex_list
};

NJS_CNK_MODEL sand_ocean_stg21_d_chunk_model = {
#include "assets/stg21D/sand_ocean_stg21_d_chunk_model.inc"
    sand_ocean_stg21_d_chunk_model_fields_0((Sint32*)&sand_ocean_stg21_d_chunk_model_vertex_list, sand_ocean_stg21_d_chunk_model_polygon_list)
};

NJS_CNK_OBJECT kyoko_enemy_chunk_object_04 = {
#include "assets/stg21D/kyoko_enemy_chunk_object_04.inc"
    kyoko_enemy_chunk_object_04_fields_0(&sand_ocean_stg21_d_chunk_model, 0, &sand_ocean_kyoko_enemy_chunk_object_04_sibling)
};

#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)

Sint16 kyoko_enemy_chunk_model_polygon_commands[278] = {
ASSET_shouko_chunk_model_data_signed_halfwords
};

#include "assets/stg21D/stg21d_position_tracks.inc"

#include "OBJECT/verified_stg21_ninja_graphs_gc_types_gc.h"

extern NJS_CNK_OBJECT kyoko_enemy_chunk_object_04;
extern Sint16 kyoko_enemy_chunk_model_polygon_commands[];

CnkNormalVertexList42 sand_ocean_stg21_d_cnk_normal_vertex_list42_records = {
ASSET_kyoko_enemy_cnk_normal_vertex_list42_records
};

NJS_CNK_MODEL kyoko_enemy_chunk_model = {
#include "assets/stg21D/kyoko_enemy_chunk_model.inc"
    kyoko_enemy_chunk_model_fields_0((Sint32*)&sand_ocean_stg21_d_cnk_normal_vertex_list42_records, kyoko_enemy_chunk_model_polygon_commands)
};

NJS_CNK_OBJECT kyoko_enemy_chunk_object_05 = {
#include "assets/stg21D/kyoko_enemy_chunk_object_05.inc"
    kyoko_enemy_chunk_object_05_fields_0(&kyoko_enemy_chunk_model, &kyoko_enemy_chunk_object_04, 0)
};

#include "samt/ninja/njmotion.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/enemy_motion_entry_gc.h"

typedef struct {
    Sint16 stripCount;
    Sint16 stride;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX vertices[14];
    } strip;
} ShoukoUvProgram;
size_assert(ShoukoUvProgram, 64);
size_assert(UVCHANGEINFO, 36);

ShoukoUvProgram sand_ocean_stg21_d_uv_program = {
ASSET_kyoko_enemy_uv_program
};

UVCHANGEINFO kyoko_enemy_bytes = {
#include "assets/stg21D/kyoko_enemy_bytes.inc"
    kyoko_enemy_bytes_fields_0(NULL, (Sint16 *)&sand_ocean_stg21_d_uv_program, NULL, NULL, NULL)
};

char sand_ocean_enemy2_label_3[7] __attribute__((aligned(4))) = "enemy2";
char sand_ocean_enemy_01_label_4[9] __attribute__((aligned(4))) = "enemy_01";
char sand_ocean_gun01_label_3[6] __attribute__((aligned(4))) = "gun01";
char sand_ocean_gun_logo001_label_4[12] __attribute__((aligned(4))) = "gun_logo001";
char sand_ocean_gun_num04_label_2[10] __attribute__((aligned(4))) = "gun_num04";
char TextureNameEnemy7[7] __attribute__((aligned(4))) = "enemy7";

NJS_TEXNAME sand_ocean_stg21_d_texture_names[6] = {
#include "assets/stg21D/sand_ocean_stg21_d_texture_names.inc"
    { sand_ocean_stg21_d_texture_names_fields_0(sand_ocean_enemy2_label_3) },
    { sand_ocean_stg21_d_texture_names_fields_1(sand_ocean_enemy_01_label_4) },
    { sand_ocean_stg21_d_texture_names_fields_2(sand_ocean_gun01_label_3) },
    { sand_ocean_stg21_d_texture_names_fields_3(sand_ocean_gun_logo001_label_4) },
    { sand_ocean_stg21_d_texture_names_fields_4(sand_ocean_gun_num04_label_2) },
    { sand_ocean_stg21_d_texture_names_fields_5(TextureNameEnemy7) },
};

NJS_TEXLIST kyoko_enemy_texture_list = {
#include "assets/stg21D/kyoko_enemy_texture_list.inc"
    kyoko_enemy_texture_list_fields_0(sand_ocean_stg21_d_texture_names)
};

NJS_MKEY_F sand_ocean_stg21_d_motion_node_0_position_keys[2] = {
ASSET_sand_ocean_stg21_d_motion_node_0_position_keys
};

NJS_MKEY_F sand_ocean_stg21_d_motion_node_3_position_keys[2] = {
ASSET_sand_ocean_stg21_d_motion_node_3_position_keys
};

NJS_MDATA2 sand_ocean_stg21_d_motion_tracks[12] = {
#include "assets/stg21D/sand_ocean_stg21_d_motion_tracks.inc"
    { sand_ocean_stg21_d_motion_tracks_fields_0(sand_ocean_stg21_d_motion_node_0_position_keys, NULL) },
    { sand_ocean_stg21_d_motion_tracks_fields_1(NULL, NULL) },
    { sand_ocean_stg21_d_motion_tracks_fields_2(NULL, NULL) },
    { sand_ocean_stg21_d_motion_tracks_fields_3(sand_ocean_stg21_d_motion_node_3_position_keys, NULL) },
    { sand_ocean_stg21_d_motion_tracks_fields_4(NULL, NULL) },
    { sand_ocean_stg21_d_motion_tracks_fields_5(NULL, NULL) },
    { sand_ocean_stg21_d_motion_tracks_fields_6(NULL, NULL) },
    { sand_ocean_stg21_d_motion_tracks_fields_7(NULL, NULL) },
    { sand_ocean_stg21_d_motion_tracks_fields_8(NULL, NULL) },
    { sand_ocean_stg21_d_motion_tracks_fields_9(NULL, NULL) },
    { sand_ocean_stg21_d_motion_tracks_fields_10(NULL, NULL) },
    { sand_ocean_stg21_d_motion_tracks_fields_11(NULL, NULL) },
};

NJS_MOTION sand_ocean_stg21_d_motion = {
#include "assets/stg21D/sand_ocean_stg21_d_motion.inc"
    sand_ocean_stg21_d_motion_fields_0(sand_ocean_stg21_d_motion_tracks)
};

#include "src/STAGE/stg21_sand_ocean/assets/kyoko_motion_angle_keys.inc"

CCL_INFO kyoko_enemy_collision_shapes[4] = {
ASSET_kyoko_enemy_collision_shapes
};

extern NJS_CNK_MODEL kyoko_shared_chunk_model;
extern NJS_CNK_MODEL kyoko_chunk_object_01_model;
extern NJS_CNK_MODEL kyoko_chunk_object_02_model;
extern NJS_CNK_MODEL kyoko_chunk_object_03_model;
extern NJS_CNK_MODEL sandocean_kyoko_enemy_chunk_model;
extern NJS_CNK_MODEL sandocean_kyoko_enemy_chunk_model_2;
extern NJS_CNK_MODEL sandocean_kyoko_enemy_chunk_model_3;
extern NJS_CNK_MODEL sandocean_kyoko_enemy_chunk_model_4;
extern NJS_CNK_MODEL sandocean_kyoko_enemy_chunk_model_5;
extern NJS_CNK_MODEL sandocean_kyoko_enemy_chunk_model_6;
extern NJS_CNK_MODEL sand_ocean_stg21_d_chunk_model;

NJS_CNK_MODEL *kyoko_enemy_chunk_model_pointers_01[10] = {
#include "assets/stg21D/kyoko_enemy_chunk_model_pointers_01.inc"
    kyoko_enemy_chunk_model_pointers_01_fields_0(&kyoko_shared_chunk_model, &sandocean_kyoko_enemy_chunk_model, &sandocean_kyoko_enemy_chunk_model_2, &sandocean_kyoko_enemy_chunk_model_3, &sandocean_kyoko_enemy_chunk_model_4, &sandocean_kyoko_enemy_chunk_model_5, &sandocean_kyoko_enemy_chunk_model_6, &sand_ocean_stg21_d_chunk_model, &kyoko_enemy_chunk_model),
};

NJS_CNK_MODEL *kyoko_enemy_chunk_model_pointers_02[11] = {
#include "assets/stg21D/kyoko_enemy_chunk_model_pointers_02.inc"
    kyoko_enemy_chunk_model_pointers_02_fields_0(&kyoko_shared_chunk_model, &kyoko_chunk_object_03_model, &sandocean_kyoko_enemy_chunk_model, &sandocean_kyoko_enemy_chunk_model_2, &sandocean_kyoko_enemy_chunk_model_3, &sandocean_kyoko_enemy_chunk_model_4, &sandocean_kyoko_enemy_chunk_model_5, &sandocean_kyoko_enemy_chunk_model_6, &sand_ocean_stg21_d_chunk_model, &kyoko_enemy_chunk_model),
};

NJS_CNK_MODEL *kyoko_enemy_chunk_model_pointers_03[11] = {
#include "assets/stg21D/kyoko_enemy_chunk_model_pointers_03.inc"
    kyoko_enemy_chunk_model_pointers_03_fields_0(&kyoko_shared_chunk_model, &kyoko_chunk_object_02_model, &sandocean_kyoko_enemy_chunk_model, &sandocean_kyoko_enemy_chunk_model_2, &sandocean_kyoko_enemy_chunk_model_3, &sandocean_kyoko_enemy_chunk_model_4, &sandocean_kyoko_enemy_chunk_model_5, &sandocean_kyoko_enemy_chunk_model_6, &sand_ocean_stg21_d_chunk_model, &kyoko_enemy_chunk_model),
};

NJS_CNK_MODEL *kyoko_enemy_chunk_model_pointers_04[11] = {
#include "assets/stg21D/kyoko_enemy_chunk_model_pointers_04.inc"
    kyoko_enemy_chunk_model_pointers_04_fields_0(&kyoko_shared_chunk_model, &kyoko_chunk_object_01_model, &sandocean_kyoko_enemy_chunk_model, &sandocean_kyoko_enemy_chunk_model_2, &sandocean_kyoko_enemy_chunk_model_3, &sandocean_kyoko_enemy_chunk_model_4, &sandocean_kyoko_enemy_chunk_model_5, &sandocean_kyoko_enemy_chunk_model_6, &sand_ocean_stg21_d_chunk_model, &kyoko_enemy_chunk_model),
};

GC_GolemMotionEntry kyoko_enemy_resource_descriptor[9] = {
#include "assets/stg21D/kyoko_enemy_resource_descriptor.inc"
    { kyoko_enemy_resource_descriptor_fields_0(&sand_ocean_stg21_d_motion) },
    { kyoko_enemy_resource_descriptor_fields_1(&sand_ocean_kyoko_motion_slots_01_and_02) },
    { kyoko_enemy_resource_descriptor_fields_2(&sand_ocean_kyoko_motion_slots_01_and_02) },
    { kyoko_enemy_resource_descriptor_fields_3(&sand_ocean_stg21_d_motion) },
    { kyoko_enemy_resource_descriptor_fields_4(&sand_ocean_stg21_d_motion) },
    { kyoko_enemy_resource_descriptor_fields_5(&sand_ocean_stg21_d_motion) },
    { kyoko_enemy_resource_descriptor_fields_6(&sand_ocean_kyoko_motion_slots_06_and_08) },
    { kyoko_enemy_resource_descriptor_fields_7(&sand_ocean_kyoko_motion_slot_07) },
    { kyoko_enemy_resource_descriptor_fields_8(&sand_ocean_kyoko_motion_slots_06_and_08) },
};
















#include "assets/stg15D/kyoko_enemy.inc"

#include <MAIN/ninja_texture_resources_local.h>
/* Canonical task callbacks and existing texture/singleton storage views. */
#include <sa2b_types.h>
#include <samt/ninja/njtexture.h>
struct task;

extern NJS_TEXLIST kyoko_enemy_texture_list;
extern struct task *kyoko_enemy_task_pointer;

void KyokoTextureTaskDestroy(struct task *unused)
{
    njReleaseTextureList(&kyoko_enemy_texture_list);
    kyoko_enemy_task_pointer = 0;
}

void HoverShooterTextureTaskExec(struct task *unused)
{
}

#include <common/kyoko_enemy_runtime.h>

extern void AnimateChunkMaterial(NJS_CNK_MODEL *, void *, u32);

char kyoko_enemy_e_kyokotex_name[] = {ASSET_kyoko_enemy_e_kyokotex_name};
char kyoko_enemy_man_tex_name[] = {ASSET_kyoko_enemy_man_tex_name};

void HoverShooterInitialize(task *task)
{
    taskwk *work = task->twp;
    KyokoEnemyWork *enemy = (KyokoEnemyWork *)EnemyInitRewardGroup(task);
    float radius;
    work->smode = work->ang.x & 0xF;
    if (work->smode >= 10 || work->smode < 0)
        work->smode = 0;
    if (work->ang.x & 0x10)
        work->flag |= 0x4000;
    CCL_Init(task, kyoko_enemy_collision_shapes, 4, 3);
    switch (work->smode) {
    case 0:
    case 5:
        enemy->animationState.object = &kyoko_enemy_chunk_object_05;
        break;
    case 4:
    case 9:
        enemy->delay = 180;
        enemy->attack_speed = work->scl.x;
        enemy->animationState.object = &kyoko_enemy_chunk_object_05;
        AttachmentGCLoadCache();
        break;
    case 1:
    case 6:
        if (work->ang.x & 0x20)
            enemy->direction = 0;
        else
            enemy->direction = 1;
        enemy->parameter = (u8)(work->ang.z & 0xFF);
        enemy->delay = 60;
        enemy->attack_speed = work->scl.x;
        enemy->animationState.object = &kyoko_enemy_chunk_object_05;
        LoadEnemyBulletTextures();
        break;
    case 2:
    case 7:
        if (work->ang.x & 0x20)
            enemy->direction = 0;
        else
            enemy->direction = 1;
        enemy->parameter = (u8)(work->ang.z & 0xFF);
        enemy->delay = 60;
        enemy->attack_speed = work->scl.x;
        enemy->animationState.object = &kyoko_enemy_chunk_object_05;
        LoadEnemyBulletTextures();
        break;
    case 3:
    case 8:
        enemy->parameter = (s8)((work->ang.x & 0xFF00) >> 8);
        enemy->delay = (s16)work->ang.z;
        enemy->attack_speed = work->scl.x;
        enemy->animationState.object = &kyoko_enemy_chunk_object_05;
        LoadExpandingProjectileTextures();
        break;
    }
    work->ang.x = 0;
    work->ang.z = 0;
    switch (work->smode) {
    case 0:
    case 2:
        work->mode = 2;
        break;
    case 1:
    case 3:
    case 4:
        work->mode = 1;
        break;
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
        work->mode = 3;
        break;
    }
    radius = 80.0f + work->scl.z;
    enemy->viewRangeSquared = radius * radius;
    enemy->view_angle = 0x71C7;
    radius = 80.0f + work->scl.z;
    enemy->nearRangeSquared = radius * radius;
    enemy->speed = 2.0f;
    enemy->turn = 0x300;
    enemy->floorBounce = 0.0f;
    enemy->opaqueFloatAfterFloorBounce = 0.9999f;
    EnemySetHomePosition(work, (struct EnemyWork *)enemy);
    enemy->animationState.entries = kyoko_enemy_resource_descriptor;
    enemy->animationState.request = 0;
    enemy->verticalOffset = -7.0f;
    enemy->collisionRadius = 25.0f;
    EnemyUpdateAnimation(&enemy->animationState);
    enemy->shadowRadius = 20.0f;
    enemy->shadowRatio = 1.0f;
    enemy->flags |= 0x10;
    enemy->flags |= 4;
    task->disp = HoverShooterDisplay;
    task->dest = HoverShooterDestroy;
    LoadShrinkingSpriteTextures();
    SoundStartFollowingLoop(0x4010, task, 0, 8);
    if (!kyoko_enemy_task_pointer) {
        LoadNamedTextureList(kyoko_enemy_e_kyokotex_name, &kyoko_enemy_texture_list);
        kyoko_enemy_task_pointer =
            CreateElementalTask(0, 0, HoverShooterTextureTaskExec, kyoko_enemy_man_tex_name);
        // original bug - the first Kyoko texture-task destructor store uses the unchecked allocation result.
        kyoko_enemy_task_pointer->dest = KyokoTextureTaskDestroy;
    }
}
// Transform the local point in place using the object's position and yaw.
void HoverShooterTransformPoint(taskwk *work, NJS_POINT3 *point)
{
    njPushMatrix(&nj_unit_matrix);
    njTranslateEx(&work->pos);
    njRotateY(0, work->ang.y);
    njCalcPoint(0, point, point);
    njPopMatrixEx();
}

void HoverShooterRotateVector(taskwk *work, NJS_VECTOR *vector)
{
    njPushMatrix(&nj_unit_matrix);
    njRotateY(0, work->ang.y);
    njCalcVector(0, vector, vector);
    njPopMatrixEx();
}

void HoverShooterUpdateFacing(taskwk *work, KyokoEnemyWork *enemy)

{

    if (!sa2GameState.timeStopMask) {

        if (work->flag & 4096)
            EnemyTurnToHome(work, ((EnemyWork *)enemy));

        else if (work->flag & 8192) {
            int player = FindNearestPlayerIndex(&work->pos);
            if (!player || player == 1)
                EnemyTurnToPlayer(work, ((EnemyWork *)enemy), player);
        }
    }
}

void HoverShooterUpdateDistanceFlag(taskwk *work, KyokoEnemyWork *enemy)
{
    struct {
        f32 distance;
        f32 radius;
    } range;
    if (!sa2GameState.timeStopMask) {
        /* Original preserves this incoming enemy pointer in r4 through the pause check. */
        range.distance = EnemyHomeDistanceXZSquared(work, ((EnemyWork *)enemy));
        range.radius = 80.0f + work->scl.z;
        if (range.distance > powf(range.radius, 2.0f))
            work->flag |= 0x1000;
        else
            work->flag &= ~0x1000;
    }
}

void HoverShooterSetDeadMode(taskwk *work, KyokoEnemyWork *unused_enemy)
{
    work->mode = 5;
}

void HoverShooterHandleDefeat(task *tp, taskwk *work, KyokoEnemyWork *enemy)
{
    if (EnemyCheckDamage(work, ((EnemyWork *)enemy))) {
        int score;
        work->mode = 4;
        work->cwp->info->attr |= 16;
        work->wtimer = 0;
        EnemySetHomePosition(work, ((EnemyWork *)enemy));
        switch (work->smode) {
        case 0:
        case 5:
            CreateEnemyFragmentGroup(work, kyoko_enemy_chunk_model_pointers_01,
                                     &kyoko_enemy_texture_list);
            break;
        case 1:
        case 2:
        case 6:
        case 7:
            CreateEnemyFragmentGroup(work, kyoko_enemy_chunk_model_pointers_02,
                                     &kyoko_enemy_texture_list);
            break;
        case 3:
        case 8:
            CreateEnemyFragmentGroup(work, kyoko_enemy_chunk_model_pointers_03,
                                     &kyoko_enemy_texture_list);
            break;
        case 4:
        case 9:
            CreateEnemyFragmentGroup(work, kyoko_enemy_chunk_model_pointers_04,
                                     &kyoko_enemy_texture_list);
            break;
        }
        score = 200;
        if (player_touch_attacks(tp))
            score <<= 1;
        AddEnemyTechniqueScore(score);
        EnemyOnDefeated(work, ((EnemyWork *)enemy));
        if (enemy->flags & 1024) {
            int player = enemy->damager;
            NJS_POINT3 offset;
            NJS_POINT3 scale;
            offset.x = 20.0f;
            offset.y = -22.0f;
            offset.z = 0.0f;
            scale.x = scale.y = scale.z = 0.09f;
            CreateHeldEnemyBall(player, &kyoko_enemy_chunk_object_05, &kyoko_enemy_texture_list,
                                &scale, &offset);
        }
    }
}

void HoverShooterUpdatePlayerNearHomeFlag(taskwk *work, KyokoEnemyWork *enemy)
{
    if (EnemyFindPlayerNearHome(work, ((EnemyWork *)enemy)))
        work->flag |= 8192;
    else
        work->flag &= ~8192;
}

void HoverShooterUpdateMovement(task *tp, taskwk *work, KyokoEnemyWork *motion)
{
    struct {
        s32 player;
        f32 distance;
    } target;
    if (!sa2GameState.timeStopMask) {
        f32 lower;
        f32 upper;
        if (CCL_IsHitPlayer(tp))
            motion->speed = -2.0f;
        else {
            motion->speed += motion->accel;
            if (motion->accel <= 0.0f && fabsf(motion->speed) <= fabsf(motion->accel))
                motion->speed = 0.0f;
            motion->lateral += motion->lateral_accel;
        }
        if (motion->speed > 2.0f)
            motion->speed = 2.0f;
        else if (motion->speed < -2.0f)
            motion->speed = -2.0f;
        work->pos.x += motion->speed * njCos(work->ang.y) + motion->lateral * njSin(work->ang.y);
        work->pos.y += motion->vertical;
        work->pos.z += -(motion->speed * njSin(work->ang.y)) + motion->lateral * njCos(work->ang.y);
        if (work->scl.y < 0.0f) {
            lower = work->scl.y + motion->origin.y;
            upper = motion->origin.y;
        } else {
            upper = work->scl.y + motion->origin.y;
            lower = motion->origin.y;
        }
        if (work->pos.y > upper)
            work->pos.y = upper;
        else if (work->pos.y < lower)
            work->pos.y = lower;
        EnemyUpdateGroundContact(work, ((EnemyWork *)motion));
        if ((work->flag & 0x2000) && ((target.player = FindNearestPlayerIndex(&work->pos)) != -1)) {
            target.distance = playertwp[target.player]->pos.y - work->pos.y;
            if (target.distance < 0.0f) {
                if (target.distance < -5.0f)
                    motion->vertical = ApproachFloat(motion->vertical, -2.0f, 0.05f);
                else
                    motion->vertical = ApproachFloat(motion->vertical, -0.5f, 0.05f);
            } else if (target.distance > 0.0f) {
                if (target.distance > 18.0f)
                    motion->vertical = ApproachFloat(motion->vertical, 2.0f, 0.05f);
                else
                    motion->vertical = ApproachFloat(motion->vertical, 0.5f, 0.05f);
            }
        } else
            motion->vertical = ApproachFloat(motion->vertical, 0.0f, 0.05f);
        EnemyClampToHomeRadiusXZ(work, ((EnemyWork *)motion), 80.0f + work->scl.z);
        if ((motion->flags & 0x80) && (work->flag & 0x4000)) {
            NJS_VECTOR position;
            position.x = -15.0f;
            position.y = 0.0f;
            position.z = 0.0f;
            HoverShooterTransformPoint(work, &position);
            EmitRadialPhaseDust(&position, 19.0f, 2.5f, 2);
        }
    }
}

void HoverShooterUpdateVerticalTracking(taskwk *work, KyokoEnemyWork *motion)
{
    if (!sa2GameState.timeStopMask) {
        f32 lower;
        f32 upper;
        int player;
        work->pos.y += motion->vertical;
        if (work->scl.y < 0.0f) {
            lower = work->scl.y + motion->origin.y;
            upper = motion->origin.y;
        } else {
            upper = work->scl.y + motion->origin.y;
            lower = motion->origin.y;
        }
        if (work->pos.y > upper)
            work->pos.y = upper;
        else if (work->pos.y < lower)
            work->pos.y = lower;
        if ((work->flag & 0x2000) && ((player = FindNearestPlayerIndex(&work->pos)) != -1)) {
            f32 distance = playertwp[player]->pos.y - work->pos.y;
            if (distance < 0.0f) {
                if (distance < -5.0f)
                    motion->vertical = ApproachFloat(motion->vertical, -2.0f, 0.05f);
                else
                    motion->vertical = ApproachFloat(motion->vertical, -0.5f, 0.02f);
            } else if (distance > 0.0f) {
                if (distance > 18.0f)
                    motion->vertical = ApproachFloat(motion->vertical, 2.0f, 0.05f);
                else
                    motion->vertical = ApproachFloat(motion->vertical, 0.5f, 0.02f);
            }
        } else
            motion->vertical = ApproachFloat(motion->vertical, 0.0f, 0.05f);
        if ((work->flag & 0x4000) && work->pos.y <= lower) {
            NJS_VECTOR position;
            position.x = -15.0f;
            position.y = 0.0f;
            position.z = 0.0f;
            HoverShooterTransformPoint(work, &position);
            EmitRadialPhaseDust(&position, 19.0f, 2.5f, 2);
        }
    }
}

int HoverShooterMoveToTargetHeight(taskwk *work, KyokoEnemyWork *motion)
{
    struct {
        f32 target;
        f32 distance;
    } height;
    f32 lower;
    f32 upper;
    if (sa2GameState.timeStopMask)
        return 0;
    if (!(work->flag & 0x2000))
        return 0;
    work->pos.y += motion->vertical;
    height.target = work->scl.y;
    if (height.target < 0.0f) {
        height.target += motion->origin.y;
        lower = height.target;
        upper = motion->origin.y;
    } else {
        height.target += motion->origin.y;
        upper = height.target;
        lower = motion->origin.y;
    }
    if (work->pos.y > upper) {
        work->pos.y = upper;
        if (height.target == upper)
            return 1;
    } else if (work->pos.y < lower) {
        work->pos.y = lower;
        if (height.target == lower)
            return 1;
    }
    height.distance = height.target - work->pos.y;
    if (height.distance < 0.0f) {
        if (height.distance < -5.0f) {
            motion->vertical = ApproachFloat(motion->vertical, -2.0f, 0.05f);
        } else {
            motion->vertical = ApproachFloat(motion->vertical, -0.5f, 0.02f);
        }
    } else if (height.distance > 0.0f) {
        if (height.distance > 18.0f) {
            motion->vertical = ApproachFloat(motion->vertical, 2.0f, 0.05f);
        } else {
            motion->vertical = ApproachFloat(motion->vertical, 0.5f, 0.02f);
        }
    }
    return 0;
}

void HoverShooterAimVelocityAtNearestPlayer(taskwk *work, NJS_POINT3 *origin, NJS_VECTOR *velocity)
{
    NJS_POINT3 target;
    f32 distance;
    f32 height;
    Angle pitch;
    target = playertwp[FindNearestPlayerIndex(&work->pos)]->cwp->info->center;
    distance = njDistanceP2P(origin, &target);
    height = target.y - origin->y;
    if (0.0f != distance)
        pitch = (Angle)(10430.38043493439 * asinf(height / distance));
    else
        pitch = 0;
    pitch = AdjustAngle(0, pitch, 0x3000);
    njPushMatrix(&nj_unit_matrix);
    njRotateY(0, work->ang.y);
    njRotateZ(0, pitch);
    njCalcVector(0, velocity, velocity);
    njPopMatrixEx();
}

void HoverShooterFireBullet(task *tp, taskwk *work, KyokoEnemyWork *motion)
{
    NJS_POINT3 origin;
    NJS_VECTOR velocity;
    if (work->smode == 2 || work->smode == 7) {
        origin.x = 11.4f;
        origin.y = 13.0f;
        origin.z = 0.0f;
    } else {
        origin.x = 13.4f;
        origin.y = 14.0f + motion->attack_height;
        origin.z = 0.0f;
    }
    HoverShooterTransformPoint(work, &origin);
    velocity.x = motion->attack_speed;
    velocity.y = 0.0f;
    velocity.z = 0.0f;
    HoverShooterAimVelocityAtNearestPlayer(work, &origin, &velocity);
    CreateEnemyBullet(tp, motion->direction, &velocity, &origin);
}

void HoverShooterFireLaser(task *tp, taskwk *work, KyokoEnemyWork *motion)
{
    NJS_POINT3 origin;
    NJS_VECTOR velocity;
    origin.x = 14.4f;
    origin.y = 14.0f + motion->attack_height;
    origin.z = 0.0f;
    HoverShooterTransformPoint(work, &origin);
    velocity.x = motion->attack_speed;
    velocity.y = 0.0f;
    velocity.z = 0.0f;
    HoverShooterAimVelocityAtNearestPlayer(work, &origin, &velocity);
    SpawnExpandingProjectile((task *)tp, (f32)motion->parameter, (NJS_VECTOR *)&velocity,
                             (NJS_VECTOR *)&origin);
}

void HoverShooterUpdateLaserAim(task *tp, taskwk *work, KyokoEnemyWork *motion)
{
    NJS_POINT3 origin;
    NJS_VECTOR velocity;
    origin.x = 14.4f;
    origin.y = 14.0f + motion->attack_height;
    origin.z = 0.0f;
    HoverShooterTransformPoint(work, &origin);
    velocity.x = motion->attack_speed;
    velocity.y = 0.0f;
    velocity.z = 0.0f;
    HoverShooterAimVelocityAtNearestPlayer(work, &origin, &velocity);
    UpdateExpandingProjectileAim((task *)tp, (NJS_VECTOR *)&velocity, (NJS_VECTOR *)&origin);
}

void HoverShooterFireCaptureProjectile(task *tp, taskwk *work, KyokoEnemyWork *motion)
{
    NJS_POINT3 origin;
    NJS_VECTOR velocity;
    origin.x = 11.4f;
    origin.y = 13.0f + motion->attack_height;
    origin.z = 0.0f;
    HoverShooterTransformPoint(work, &origin);
    velocity.x = motion->attack_speed;
    velocity.y = 0.0f;
    velocity.z = 0.0f;
    HoverShooterAimVelocityAtNearestPlayer(work, &origin, &velocity);
    AttachmentGCCreate(tp, &velocity, &origin);
}

void HoverShooterTrackAttackHeight(taskwk *work, KyokoEnemyWork *motion)
{
    if (!sa2GameState.timeStopMask) {
        int index = FindNearestPlayerIndex(&work->pos);
        if (index != 0) {
            if (index != 1)
                return;
        }
        {
            taskwk *player = playertwp[index];
            if (player) {
                NJS_POINT3 origin;
                f32 height;
                origin.x = 11.4f;
                origin.y = 13.0f + motion->attack_height;
                origin.z = 0.0f;
                HoverShooterTransformPoint(work, &origin);
                height = player->pos.y - origin.y;
                if (!(fabsf(height) < 1.0f)) {
                    height += motion->attack_height;
                    if (height > 9.0f)
                        height = 9.0f;
                    else if (height < 0.0f)
                        height = 0.0f;
                    motion->attack_height = ApproachFloat(motion->attack_height, height, 0.2f);
                }
            }
        }
    }
}

void HoverShooterDestroy(task *tp)
{
    EnemyReleaseGroup((task *)tp);
    SE_Stop_ID(tp);
}

void HoverShooterDeadOut(task *task)
{
    DeadOut(task);
}

void HoverShooterUpdateHoveringAttacks(task *tp, taskwk *work, KyokoEnemyWork *enemy)
{
    Angle oldYaw;
    HoverShooterUpdatePlayerNearHomeFlag(work, enemy);
    if (enemy->animationState.motion == 0 || enemy->animationState.motion == 3) {
        oldYaw = work->ang.y;
        HoverShooterUpdateFacing(work, enemy);
        if (DiffAngle(oldYaw, work->ang.y) >= 0x20)
            enemy->animationState.request = 3;
        else
            enemy->animationState.request = 0;
    }
    HoverShooterUpdateVerticalTracking(work, (KyokoEnemyWork *)enemy);
    HoverShooterTrackAttackHeight(work, (KyokoEnemyWork *)enemy);
    if (!sa2GameState.timeStopMask)
        ++work->wtimer;
    if (playertwp[FindNearestPlayerIndex(&work->pos)]->mode == 38 &&
        (work->smode == 4 || work->smode == 9)) {
        work->mode = 2;
        work->wtimer = 0;
        goto finish;
    }
    if (work->smode == 1 || work->smode == 4 || work->smode == 6 || work->smode == 9) {
        if (work->flag & 0x400) {
            work->flag &= ~0x400;
            work->wtimer = 0;
            enemy->delay = 120;
        }
        if (!(work->flag & 0x2000)) {
            work->wtimer = 0;
            work->btimer = 0;
        } else if (work->wtimer > enemy->delay) {
            if (enemy->animationState.motion == 0 || enemy->animationState.motion == 3)
                enemy->animationState.request = 4;
            else if (enemy->animationState.motion == 4 && enemy->animationState.frame >= 0.9f &&
                     enemy->animationState.frame < 1.05f) {
                if (work->smode == 1 || work->smode == 6) {
                    HoverShooterFireBullet(tp, work, (KyokoEnemyWork *)enemy);
                    ++work->btimer;
                } else {
                    HoverShooterFireCaptureProjectile(tp, work, (KyokoEnemyWork *)enemy);
                    work->btimer = enemy->parameter;
                }
                if (work->btimer >= enemy->parameter) {
                    work->btimer = 0;
                    work->wtimer = 0;
                    enemy->delay = 120;
                }
            }
        }
    } else if (work->smode == 3 || work->smode == 8) {
        if (!(work->flag & 0x2000)) {
            work->wtimer = 0;
            work->flag &= ~0x800;
        } else if (work->flag & 0x800) {
            work->flag &= ~0x800;
            HoverShooterUpdateLaserAim(tp, work, (KyokoEnemyWork *)enemy);
        } else if (work->wtimer > enemy->delay) {
            if (enemy->animationState.motion == 0 || enemy->animationState.motion == 3) {
                enemy->animationState.request = 5;
                HoverShooterFireLaser(tp, work, (KyokoEnemyWork *)enemy);
            } else if (enemy->animationState.motion == 5) {
                enemy->animationState.request = 4;
                work->wtimer = 0;
            }
        }
    }
finish:
    HoverShooterHandleDefeat(tp, work, enemy);
}

void HoverShooterUpdateMovingAttacks(task *tp, taskwk *work, KyokoEnemyWork *enemy)
{
    Angle oldYaw;
    HoverShooterUpdateDistanceFlag(work, enemy);
    HoverShooterUpdatePlayerNearHomeFlag(work, enemy);
    oldYaw = work->ang.y;
    HoverShooterUpdateFacing(work, enemy);
    if (DiffAngle(oldYaw, work->ang.y) > 0x80 && enemy->speed > 0.4f)
        enemy->speed *= 0.9f;
    if (work->flag & 0x1000)
        enemy->accel = 0.1f;
    else if (!(work->flag & 0x2000))
        enemy->accel = -0.1f;
    else if (enemy->speed < -0.4f)
        enemy->accel = 0.02f;
    else
        enemy->accel = 0.1f;
    HoverShooterUpdateMovement(tp, work, (KyokoEnemyWork *)enemy);
    HoverShooterTrackAttackHeight(work, (KyokoEnemyWork *)enemy);
    if (!sa2GameState.timeStopMask)
        ++work->wtimer;
    if (work->smode == 0 || work->smode == 5 ||
        (work->smode == 4 && playertwp[FindNearestPlayerIndex(&work->pos)]->mode == 38)) {
        if (!(work->flag & 0x2000)) {
            if (enemy->animationState.motion == 7 || enemy->animationState.motion == 6)
                enemy->animationState.request = 8;
        } else if (enemy->animationState.motion != 7 && enemy->animationState.motion != 6)
            enemy->animationState.request = 6;
    } else {
        if (playertwp[FindNearestPlayerIndex(&work->pos)]->mode != 38 &&
            (work->smode == 4 || work->smode == 9)) {
            work->mode = 1;
            work->wtimer = 0;
            if (enemy->animationState.motion == 7 || enemy->animationState.motion == 6)
                enemy->animationState.request = 8;
            goto finish;
        }
        if (work->smode == 2 || work->smode == 7) {
            if (!(work->flag & 0x2000)) {
                work->wtimer = 0;
                work->btimer = 0;
            } else if (work->wtimer > enemy->delay) {
                if (enemy->animationState.motion == 3 || enemy->animationState.motion == 0)
                    enemy->animationState.request = 4;
                else if (enemy->animationState.motion == 4 && enemy->animationState.frame >= 0.9f &&
                         enemy->animationState.frame < 1.05f) {
                    HoverShooterFireBullet(tp, work, (KyokoEnemyWork *)enemy);
                    ++work->btimer;
                    if (work->btimer >= enemy->parameter) {
                        work->wtimer = 0;
                        enemy->delay = 120;
                        work->btimer = 0;
                    }
                }
            }
        }
    }
finish:
    HoverShooterHandleDefeat(tp, work, enemy);
}

void HoverShooterUpdateHeightApproach(task *tp, taskwk *work, KyokoEnemyWork *enemy)
{
    if (EnemyFindPlayerNearHome(work, ((EnemyWork *)enemy)))
        work->flag |= 0x2000;
    HoverShooterUpdateFacing(work, enemy);
    if (HoverShooterMoveToTargetHeight(work, (KyokoEnemyWork *)enemy)) {
        switch (work->smode) {
        case 5:
        case 7:
            work->mode = 2;
            break;
        case 6:
        case 8:
        case 9:
            work->mode = 1;
            break;
        }
    }
    if (!sa2GameState.timeStopMask)
        ++work->wtimer;
    HoverShooterHandleDefeat(tp, work, enemy);
}

void HoverShooterDisplay(task *tp)
{
    struct {
        NJS_POINT3 offset;
        NJS_VECTOR scale;
    } leftShadow, nearShadow, farShadow;
    taskwk *work = tp->twp;
    KyokoEnemyWork *enemy = (KyokoEnemyWork *)tp->mwp;
    if (IsOutsideCameraDirectionRange(&work->pos, 40.0f) == 0) {
        ApplyIndexedLight(8);
        switch ((s8)work->smode) {
        case 0:
        case 5:
            kyoko_enemy_chunk_object_01.evalflags |= 8;
            kyoko_enemy_chunk_object_02.evalflags |= 8;
            kyoko_enemy_chunk_object_03.evalflags |= 8;
            break;
        case 1:
        case 2:
        case 6:
        case 7:
            kyoko_enemy_chunk_object_01.evalflags |= 8;
            kyoko_enemy_chunk_object_02.evalflags |= 8;
            kyoko_enemy_chunk_object_03.evalflags &= ~8;
            kyoko_enemy_chunk_object_03.evalflags &= ~1;
            kyoko_enemy_chunk_object_03.pos.y = enemy->attack_height - 16.0f;
            break;
        case 3:
        case 8:
            kyoko_enemy_chunk_object_01.evalflags |= 8;
            kyoko_enemy_chunk_object_02.evalflags &= ~8;
            kyoko_enemy_chunk_object_03.evalflags |= 8;
            kyoko_enemy_chunk_object_02.evalflags &= ~1;
            kyoko_enemy_chunk_object_02.pos.y = enemy->attack_height - 16.0f;
            break;
        case 4:
        case 9:
            kyoko_enemy_chunk_object_01.evalflags &= ~8;
            kyoko_enemy_chunk_object_02.evalflags |= 8;
            kyoko_enemy_chunk_object_03.evalflags |= 8;
            kyoko_enemy_chunk_object_01.evalflags &= ~1;
            kyoko_enemy_chunk_object_01.pos.y = enemy->attack_height - 16.0f;
            break;
        }
        njPushMatrixEx();
        njTranslateEx(&work->pos);
        njRotateY(0, work->ang.y + 0x4000);
        njSetTexture(&kyoko_enemy_texture_list);
        AnimateChunkMaterial(&kyoko_enemy_chunk_model, &kyoko_enemy_bytes,
                             (s32)enemy->textureFrame);
        kyoko_enemy_chunk_object_04.evalflags &= ~2;
        kyoko_enemy_chunk_object_04.ang.y = (s32)enemy->modelAngle;
        if (enemy->animationState.mode != 2)
            njCnkDrawCachedMotion(
                enemy->animationState.object,
                enemy->animationState.entries[enemy->animationState.motion].motion,
                enemy->animationState.frame);
        else
            njCnkDrawCachedMotionLink(enemy->animationState.object, &enemy->animationState.blended,
                                      enemy->animationState.frame);
        njPopMatrixEx();
        OnControl3D(0x2400);
        njPushMatrixEx();
        njTranslate(0, work->pos.x, 0.01f + work->pos.y, work->pos.z);
        njRotateY(0, work->ang.y);
        njPushMatrixEx();
        njTranslate(NULL, leftShadow.offset.x = -13.0f, leftShadow.offset.y = 0.0f,
                    leftShadow.offset.z = 0.0f);
        njScale(NULL, leftShadow.scale.x = 20.0f, leftShadow.scale.y = 1.0f,
                leftShadow.scale.z = 20.0f);
        njCnkDrawModifierObject(&shadow_volume_root);
        njPopMatrixEx();

        njPushMatrixEx();
        njTranslate(NULL, nearShadow.offset.x = 0.0f, nearShadow.offset.y = 0.0f,
                    nearShadow.offset.z = -13.0f);
        njScale(NULL, nearShadow.scale.x = 8.0f, nearShadow.scale.y = 1.0f,
                nearShadow.scale.z = 8.0f);
        njCnkDrawModifierObject(&shadow_volume_root);
        njPopMatrixEx();

        njPushMatrixEx();
        njTranslate(NULL, farShadow.offset.x = 0.0f, farShadow.offset.y = 0.0f,
                    farShadow.offset.z = 13.0f);
        njScale(NULL, farShadow.scale.x = 8.0f, farShadow.scale.y = 1.0f, farShadow.scale.z = 8.0f);
        njCnkDrawModifierObject(&shadow_volume_root);
        njPopMatrixEx();

        njPushMatrixEx();
        njPopMatrix(2);
        OffControl3D(0x2400);
        ApplyIndexedLight(defaultObjectLightIndex);
    }
}

void HoverShooterExecute(task *tp)
{
    taskwk *work = tp->twp;
    KyokoEnemyWork *enemy = (KyokoEnemyWork *)tp->mwp;
    NJS_POINT3 point;
    NJS_VECTOR velocity;
    if (work->mode && CheckRangeOut(tp))
        return;
    switch (work->mode) {
    case 0:
        HoverShooterInitialize(tp);
        return;
    case 1:
        HoverShooterUpdateHoveringAttacks(tp, work, enemy);
        break;
    case 2:
        HoverShooterUpdateMovingAttacks(tp, work, enemy);
        if (enemy->animationState.motion == 7) {
            point.x = -16.6f;
            point.y = 13.2f;
            point.z = 13.5f;
            HoverShooterTransformPoint(work, &point);
            velocity.x = -0.7f;
            velocity.y = velocity.z = 0.0f;
            HoverShooterRotateVector(work, &velocity);
            SpawnShrinkingSprite(tp, 0, &point, &velocity);
            point.x = -16.6f;
            point.y = 13.2f;
            point.z = -13.5f;
            HoverShooterTransformPoint(work, &point);
            SpawnShrinkingSprite(tp, 0, &point, &velocity);
        }
        break;
    case 3:
        HoverShooterUpdateHeightApproach(tp, work, enemy);
        break;
    case 4:
        HoverShooterSetDeadMode(work, enemy);
        /* The destruction states share their real cleanup. */
    case 5:
        HoverShooterDeadOut((task *)tp);
        return;
    }
    if (!sa2GameState.timeStopMask) {
        EnemySavePositionAndReward(work, ((EnemyWork *)enemy));
        EnemyUpdateAnimation(&enemy->animationState);
        ++enemy->textureFrame;
        enemy->modelAngle += 0x1000;
    }
    if (work->mode != 4)
        CCL_Entry(tp);
}




task *kyoko_enemy_task_pointer ATTRIBUTE_ALIGN(8);
