#include "assets/stg35D/shouko_weapon_vertices_copy.inc"

/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */
#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <stddef.h>
#include "OBJECT/chunk_geometry.h"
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
#define CNK_COMMAND_ALIGN 0
extern Sint16 cannons_core_eggman_kyoko_enemy_chunk_object_6_child_2_sibling_3_model_polygon_stream[58];

/* Original stg35D .data0x125BE0: polygons */
Sint16 cannons_core_eggman_kyoko_enemy_chunk_object_6_child_2_sibling_3_model_polygon_stream[58] = {
ASSET_shouko_weapon_vertices_copy_polygon_stream
};

typedef struct {
    Uint32 header;
    Uint16 vertexCount;
    Uint16 firstIndex;
    CnkNormalVertex vertices[6];
    Uint32 end;
} CnkNormalVertexList6;

size_assert(CnkNormalVertexList6, 156);

CnkNormalVertexList6 cannons_core_eggman_kyoko_enemy_chunk_object_6_child_2_sibling_3_model_vertex_stream = {
ASSET_shouko_weapon_vertices_copy_vertex_stream
};

NJS_CNK_MODEL cannons_core_eggman_kyoko_enemy_chunk_object_6_child_2_sibling_3_model = {
#include "assets/stg35D/cannons/core_eggman_data_semantic_remaining_00125be0_00125c54_model.inc"
    core_eggman_data_semantic_remaining_00125be0_00125c54_model_fields_0((Sint32*)&cannons_core_eggman_kyoko_enemy_chunk_object_6_child_2_sibling_3_model_vertex_stream, cannons_core_eggman_kyoko_enemy_chunk_object_6_child_2_sibling_3_model_polygon_stream)
};

NJS_CNK_OBJECT cannons_core_eggman_kyoko_enemy_chunk_object_6_child_2_sibling_3 = {
#include "assets/stg35D/cannons_core/eggman_data_semantic_remaining_00125be0_00125c54_object.inc"
    eggman_data_semantic_remaining_00125be0_00125c54_object_fields_0(&cannons_core_eggman_kyoko_enemy_chunk_object_6_child_2_sibling_3_model)
};

#include "assets/stg35D/shouko_weapon_vertices_copy_vertex_streams.inc"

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
#define CNK_COMMAND_ALIGN 0
extern Sint16 cannons_core_eggman_kyoko_enemy_chunk_object_6_child_2_sibling_2_model_polygon_stream[58];

/* Original stg35D .data0x125D40: polygons */
Sint16 cannons_core_eggman_kyoko_enemy_chunk_object_6_child_2_sibling_2_model_polygon_stream[58] = {
ASSET_shouko_weapon_vertices_copy_vertex_streams_polygon_stream
};

extern NJS_CNK_OBJECT cannons_core_eggman_kyoko_enemy_chunk_object_6_child_2_sibling_3;


size_assert(CnkNormalVertexList6, 156);

CnkNormalVertexList6 cannons_core_eggman_kyoko_enemy_chunk_object_6_child_2_sibling_2_model_vertex_stream = {
ASSET_shouko_weapon_vertices_copy_vertex_streams
};

NJS_CNK_MODEL cannons_core_eggman_kyoko_enemy_chunk_object_6_child_2_sibling_2_model = {
#include "assets/stg35D/cannons/core_eggman_data_semantic_remaining_00125d40_00125db4_model.inc"
    core_eggman_data_semantic_remaining_00125d40_00125db4_model_fields_0((Sint32*)&cannons_core_eggman_kyoko_enemy_chunk_object_6_child_2_sibling_2_model_vertex_stream, cannons_core_eggman_kyoko_enemy_chunk_object_6_child_2_sibling_2_model_polygon_stream)
};

NJS_CNK_OBJECT cannons_core_eggman_kyoko_enemy_chunk_object_6_child_2_sibling_2 = {
#include "assets/stg35D/cannons_core/eggman_data_semantic_remaining_00125d40_00125db4_object.inc"
    eggman_data_semantic_remaining_00125d40_00125db4_object_fields_0(&cannons_core_eggman_kyoko_enemy_chunk_object_6_child_2_sibling_2_model, &cannons_core_eggman_kyoko_enemy_chunk_object_6_child_2_sibling_3)
};

#include "assets/stg35D/shouko_weapon_vertices_vertex_stream.inc"
#include "assets/stg35D/ggs0146.inc"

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
#define CNK_COMMAND_ALIGN 0
extern Sint16 cannons_core_eggman_kyoko_enemy_chunk_object_6_child_2_sibling_model_polygon_stream[354];

/* Original stg35D .data0x125EA0: polygons */
Sint16 cannons_core_eggman_kyoko_enemy_chunk_object_6_child_2_sibling_model_polygon_stream[354] = {
ASSET_ggs0146_polygon_stream
};

extern NJS_CNK_OBJECT cannons_core_eggman_kyoko_enemy_chunk_object_6_child_2_sibling_2;

typedef struct {
    Uint32 header;
    Uint16 vertexCount;
    Uint16 firstIndex;
    CnkNormalVertex vertices[44];
    Uint32 end;
} CnkNormalVertexList44;

size_assert(CnkNormalVertexList44, 1068);

CnkNormalVertexList44 cannons_core_eggman_kyoko_enemy_chunk_object_6_child_2_sibling_model_vertex_stream = {
ASSET_shouko_weapon_vertices_vertex_stream
};

NJS_CNK_MODEL cannons_core_eggman_kyoko_enemy_chunk_object_6_child_2_sibling_model = {
#include "assets/stg35D/cannons/core_eggman_data_semantic_remaining_00125ea0_00126164_model.inc"
    core_eggman_data_semantic_remaining_00125ea0_00126164_model_fields_0((Sint32*)&cannons_core_eggman_kyoko_enemy_chunk_object_6_child_2_sibling_model_vertex_stream, cannons_core_eggman_kyoko_enemy_chunk_object_6_child_2_sibling_model_polygon_stream)
};

NJS_CNK_OBJECT cannons_core_eggman_kyoko_enemy_chunk_object_6_child_2_sibling = {
#include "assets/stg35D/cannons_core/eggman_data_semantic_remaining_00125ea0_00126164_object.inc"
    eggman_data_semantic_remaining_00125ea0_00126164_object_fields_0(&cannons_core_eggman_kyoko_enemy_chunk_object_6_child_2_sibling_model, &cannons_core_eggman_kyoko_enemy_chunk_object_6_child_2_sibling_2)
};

#include "assets/stg35D/shouko_weapon_vertices_vertex_stream_02.inc"
#include "assets/stg35D/ggs0147.inc"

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
#define CNK_COMMAND_ALIGN 0
extern Sint16 cannons_core_eggman_kyoko_enemy_chunk_object_6_child_2_model_polygon_stream[354];

/* Original stg35D .data0x1265E0: polygons */
Sint16 cannons_core_eggman_kyoko_enemy_chunk_object_6_child_2_model_polygon_stream[354] = {
ASSET_ggs0147_polygon_stream
};

extern NJS_CNK_OBJECT cannons_core_eggman_kyoko_enemy_chunk_object_6_child_2_sibling;


size_assert(CnkNormalVertexList44, 1068);

CnkNormalVertexList44 cannons_core_eggman_kyoko_enemy_chunk_object_6_child_2_model_vertex_stream = {
ASSET_shouko_weapon_vertices_vertex_stream_02
};

NJS_CNK_MODEL cannons_core_eggman_kyoko_enemy_chunk_object_6_child_2_model = {
#include "assets/stg35D/cannons/core_eggman_data_semantic_remaining_001265e0_001268a4_model.inc"
    core_eggman_data_semantic_remaining_001265e0_001268a4_model_fields_0((Sint32*)&cannons_core_eggman_kyoko_enemy_chunk_object_6_child_2_model_vertex_stream, cannons_core_eggman_kyoko_enemy_chunk_object_6_child_2_model_polygon_stream)
};

NJS_CNK_OBJECT cannons_core_eggman_kyoko_enemy_chunk_object_6_child_2 = {
#include "assets/stg35D/cannons_core/eggman_data_semantic_remaining_001265e0_001268a4_object.inc"
    eggman_data_semantic_remaining_001265e0_001268a4_object_fields_0(&cannons_core_eggman_kyoko_enemy_chunk_object_6_child_2_model, &cannons_core_eggman_kyoko_enemy_chunk_object_6_child_2_sibling)
};

#include "assets/stg35D/shouko_weapon_vertices_copy_polygon_streams.inc"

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
#define CNK_COMMAND_ALIGN 0
extern Sint16 cannons_core_eggman_kyoko_enemy_chunk_object_6_child_model_polygon_stream[66];

/* Original stg35D .data0x126D20: polygons */
Sint16 cannons_core_eggman_kyoko_enemy_chunk_object_6_child_model_polygon_stream[66] = {
ASSET_shouko_weapon_vertices_copy_polygon_streams
};

extern NJS_CNK_OBJECT cannons_core_eggman_kyoko_enemy_chunk_object_6_child_2;

typedef struct {
    Uint32 header;
    Uint16 vertexCount;
    Uint16 firstIndex;
    CnkNormalVertex vertices[12];
    Uint32 end;
} CnkNormalVertexList12;

size_assert(CnkNormalVertexList12, 300);

CnkNormalVertexList12 cannons_core_eggman_kyoko_enemy_chunk_object_6_child_model_vertex_stream = {
ASSET_shouko_weapon_vertices_copy_polygon_streams_vertex_stream
};

NJS_CNK_MODEL cannons_core_eggman_kyoko_enemy_chunk_object_6_child_model = {
#include "assets/stg35D/cannons/core_eggman_data_semantic_remaining_00126d20_00126da4_model.inc"
    core_eggman_data_semantic_remaining_00126d20_00126da4_model_fields_0((Sint32*)&cannons_core_eggman_kyoko_enemy_chunk_object_6_child_model_vertex_stream, cannons_core_eggman_kyoko_enemy_chunk_object_6_child_model_polygon_stream)
};

NJS_CNK_OBJECT cannons_core_eggman_kyoko_enemy_chunk_object_6_child = {
#include "assets/stg35D/cannons_core/eggman_data_semantic_remaining_00126d20_00126da4_object.inc"
    eggman_data_semantic_remaining_00126d20_00126da4_object_fields_0(&cannons_core_eggman_kyoko_enemy_chunk_object_6_child_model, &cannons_core_eggman_kyoko_enemy_chunk_object_6_child_2)
};

#include "assets/stg35D/shouko_weapon_vertices_vertex_stream_03.inc"
#include "assets/stg35D/ggc0203.inc"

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
#define CNK_COMMAND_ALIGN 0
extern Sint16 cannons_core_eggman_kyoko_enemy_chunk_object_6_model_polygons[214];

/* Original stg35D .data0x126F20: polygons */
Sint16 cannons_core_eggman_kyoko_enemy_chunk_object_6_model_polygons[214] = {
ASSET_ggc0203_polygon_stream
};

extern NJS_CNK_OBJECT cannons_core_eggman_kyoko_enemy_chunk_object_6_child;
extern NJS_CNK_OBJECT kyoko_enemy_chunk_object_03;

typedef struct {
    Uint32 header;
    Uint16 vertexCount;
    Uint16 firstIndex;
    CnkNormalVertex vertices[21];
    Uint32 end;
} CnkNormalVertexList21;

size_assert(CnkNormalVertexList21, 516);

CnkNormalVertexList21 cannons_core_eggman_kyoko_enemy_chunk_object_6_model_vertices = {
ASSET_shouko_weapon_vertices_vertex_stream_03
};

NJS_CNK_MODEL cannons_core_eggman_kyoko_enemy_chunk_object_6_model = {
#include "assets/stg35D/cannons/core_eggman_data_semantic_remaining_00126f20_001270cc_model.inc"
    core_eggman_data_semantic_remaining_00126f20_001270cc_model_fields_0((Sint32*)&cannons_core_eggman_kyoko_enemy_chunk_object_6_model_vertices, cannons_core_eggman_kyoko_enemy_chunk_object_6_model_polygons)
};

NJS_CNK_OBJECT cannons_core_eggman_kyoko_enemy_chunk_object_6 = {
#include "assets/stg35D/cannons_core/eggman_data_semantic_remaining_00126f20_001270cc_object.inc"
    eggman_data_semantic_remaining_00126f20_001270cc_object_fields_0(&cannons_core_eggman_kyoko_enemy_chunk_object_6_model, &cannons_core_eggman_kyoko_enemy_chunk_object_6_child, &kyoko_enemy_chunk_object_03)
};

#include "assets/stg35D/shouko_weapon_vertices_signed_halfwords.inc"

/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */
#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <stddef.h>
#include "OBJECT/chunk_geometry.h"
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
#define CNK_COMMAND_ALIGN 0
extern Sint16 cannons_core_eggman_scene_model_polygon_stream[80];

/* Original stg35D .data0x127320: polygons */
Sint16 cannons_core_eggman_scene_model_polygon_stream[80] = {
ASSET_shouko_weapon_vertices_signed_halfwords
};

/* Keep the model and texture bindings used by Stage 35's existing reader. */
#define hidden_base_kyoko_enemy_chunk_object_6 cannons_core_eggman_kyoko_enemy_chunk_object_6
#define hidden_base_kyoko_enemy_signed_halfwords cannons_core_eggman_scene_model_polygon_stream

#define shared_shouko_weapon_models_vertices_copy cannons_core_eggman_shouko_weapon_models_vertices_copy
#define final_rush_kyoko_enemy_chunk_object_04_model cannons_core_eggman_scene_model
#define final_rush_kyoko_enemy_chunk_model_polygon_stream cannons_core_eggman_kyoko_enemy_chunk_model_polygon_stream
#define shared_kyoko_enemy_cnk_normal_vertex_list42_records cannons_core_eggman_kyoko_enemy_cnk_normal_vertex_list42_records
#define final_rush_ggs0108_data cannonscoreeggman_kyoko_enemy_data
#define shared_kyoko_enemy_enemy2_text stg35_enemy2_name
#define shared_kyoko_enemy_enemy_01_text stg35_enemy_01_name
#define shared_kyoko_enemy_gun01_text stg35_gun01_name
#define shared_kyoko_enemy_gun_logo001_text stg35_gun_logo001_name
#define shared_kyoko_enemy_gun_num04_text stg35_gun_num04_name
#define shared_kyoko_enemy_enemy7_text stg35_enemy7_name
#define shared_shouko_weapon_models_texture_names_copy stg35_shouko_weapon_models_pointer_table
#define shouko_weapon_motion_track_00_float_keys cannons_core_eggman_scene_motion_node_0_position_keys
#define shouko_weapon_motion_track_03_float_keys cannons_core_eggman_scene_motion_node_3_position_keys
#define shared_shouko_weapon_models_motion_tracks_copy cannons_core_eggman_shouko_weapon_models_motion_tracks_copy
#define shared_shouko_weapon_models_motions_copy cannons_core_eggman_scene_motion

/* Keep the Stage23 bindings for the shared provider. */
#define FinalRushDataSemanticRemaining0015a7380015a7d8SignedShortValues hidden_base_kyoko_enemy_signed_halfwords
#define final_rush_ggc0153_object hidden_base_kyoko_enemy_chunk_object_6
#include "src/STAGE/shared/assets/enemy/golem_child/shouko_weapon_models.inc"
