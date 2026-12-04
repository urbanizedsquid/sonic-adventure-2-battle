#include "assets/stg44D/kyoko_model_variants.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[40];
    Uint32 end;
} CnkNormalStream40;
size_assert(CnkNormalStream40, 972);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[13];
    Uint32 end;
} CnkNormalStream13;
size_assert(CnkNormalStream13, 324);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[19];
    Uint32 end;
} CnkNormalStream19;
size_assert(CnkNormalStream19, 468);

Sint16 mad_space_kyoko_model_variants_polygons_01[304] = {
ASSET_mad_space_kyoko_model_variants_polygons_01
};

CnkNormalStream40 mad_space_kyoko_model_variants_vertices_01 = {
ASSET_mad_space_kyoko_model_variants_vertices_01
};

NJS_CNK_MODEL mad_space_kyoko_model_variants_model = {
#include "assets/stg44D/mad_space_kyoko_model_variants_model.inc"
    mad_space_kyoko_model_variants_model_fields_0((Sint32 *)&mad_space_kyoko_model_variants_vertices_01, mad_space_kyoko_model_variants_polygons_01)
};

NJS_CNK_OBJECT mad_space_kyoko_model_variants_object = {
#include "assets/stg44D/mad_space_kyoko_model_variants_object.inc"
    mad_space_kyoko_model_variants_object_fields_0(&mad_space_kyoko_model_variants_model, NULL, NULL)
};

Sint16 mad_space_kyoko_model_variants_polygons_02[146] = {
ASSET_mad_space_kyoko_model_variants_polygons_02
};

CnkNormalStream13 mad_space_kyoko_model_variants_vertices_02 = {
ASSET_mad_space_kyoko_model_variants_vertices_02
};

NJS_CNK_MODEL mad_space_kyoko_model_variants_model_02 = {
#include "assets/stg44D/mad_space_kyoko_model_variants_model_02.inc"
    mad_space_kyoko_model_variants_model_02_fields_0((Sint32 *)&mad_space_kyoko_model_variants_vertices_02, (Sint16 *)&mad_space_kyoko_model_variants_polygons_02)
};

NJS_CNK_OBJECT kyoko_enemy_chunk_object_01 = {
#include "assets/stg44D/kyoko_enemy_chunk_object_01.inc"
    kyoko_enemy_chunk_object_01_fields_0(&mad_space_kyoko_model_variants_model_02, NULL, &mad_space_kyoko_model_variants_object)
};

Sint16 mad_space_kyoko_model_variants_polygons_03[158] = {
ASSET_mad_space_kyoko_model_variants_polygons_03
};

CnkNormalStream19 mad_space_kyoko_model_variants_vertices_03 = {
ASSET_mad_space_kyoko_model_variants_vertices_03
};

NJS_CNK_MODEL mad_space_kyoko_model_variants_model_03 = {
#include "assets/stg44D/mad_space_kyoko_model_variants_model_03.inc"
    mad_space_kyoko_model_variants_model_03_fields_0((Sint32 *)&mad_space_kyoko_model_variants_vertices_03, (Sint16 *)&mad_space_kyoko_model_variants_polygons_03)
};

NJS_CNK_OBJECT kyoko_enemy_chunk_object_02 = {
#include "assets/stg44D/kyoko_enemy_chunk_object_02.inc"
    kyoko_enemy_chunk_object_02_fields_0(&mad_space_kyoko_model_variants_model_03, NULL, &kyoko_enemy_chunk_object_01)
};

Sint16 mad_space_kyoko_model_variants_polygons_04[164] = {
ASSET_mad_space_kyoko_model_variants_polygons_04
};

CnkNormalStream19 mad_space_kyoko_model_variants_vertices_04 = {
ASSET_mad_space_kyoko_model_variants_vertices_04
};

NJS_CNK_MODEL mad_space_kyoko_model_variants_model_04 = {
#include "assets/stg44D/mad_space_kyoko_model_variants_model_04.inc"
    mad_space_kyoko_model_variants_model_04_fields_0((Sint32 *)&mad_space_kyoko_model_variants_vertices_04, (Sint16 *)&mad_space_kyoko_model_variants_polygons_04)
};

NJS_CNK_OBJECT kyoko_enemy_chunk_object_03 = {
#include "assets/stg44D/kyoko_enemy_chunk_object_03.inc"
    kyoko_enemy_chunk_object_03_fields_0(&mad_space_kyoko_model_variants_model_04, NULL, &kyoko_enemy_chunk_object_02)
};

#include "assets/stg44D/kyoko_model_variants_vertex_streams.inc"

/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */
#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <stddef.h>
#include "OBJECT/chunk_geometry.h"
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
#define CNK_COMMAND_ALIGN 0
extern Sint16 madspace_kyoko_model_variants_halfwords[58];

/* Original stg44D .data0x1048D0: polygons */
Sint16 madspace_kyoko_model_variants_halfwords[58] = {
ASSET_kyoko_model_variants_vertex_streams_polygon_stream
};

typedef struct {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[6];
    Uint32 end;
} CnkNormalVertexList6;
size_assert(CnkNormalVertexList6, 156);

extern CnkNormalVertexList6 madspace_kyoko_model_variants_data;
extern NJS_CNK_MODEL madspace_kyoko_model_variants_chunk_model;

CnkNormalVertexList6 madspace_kyoko_model_variants_data = {
ASSET_kyoko_model_variants_vertex_streams
};

NJS_CNK_MODEL madspace_kyoko_model_variants_chunk_model = {
#include "assets/stg44D/mad_space_data_semantic_remaining_001048d0_00104944_model.inc"
    mad_space_data_semantic_remaining_001048d0_00104944_model_fields_0((Sint32*)&madspace_kyoko_model_variants_data, madspace_kyoko_model_variants_halfwords)
};

NJS_CNK_OBJECT madspace_kyoko_model_variants_chunk_object = {
#include "assets/stg44D/mad_space_data_semantic_remaining_001048d0_00104944_object.inc"
    mad_space_data_semantic_remaining_001048d0_00104944_object_fields_0(&madspace_kyoko_model_variants_chunk_model, 0, 0)
};

#include "assets/stg44D/kyoko_model_variants_polygon_streams.inc"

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
extern Sint16 madspace_kyoko_model_variants_halfwords_2[58];

/* Original stg44D .data0x104A30: polygons */
Sint16 madspace_kyoko_model_variants_halfwords_2[58] = {
ASSET_kyoko_model_variants_polygon_streams
};

size_assert(CnkNormalVertexList6, 156);

extern NJS_CNK_OBJECT madspace_kyoko_model_variants_chunk_object;
extern CnkNormalVertexList6 madspace_kyoko_model_variants_data_2;
extern NJS_CNK_MODEL madspace_kyoko_model_variants_chunk_model_2;

CnkNormalVertexList6 madspace_kyoko_model_variants_data_2 = {
ASSET_kyoko_model_variants_polygon_streams_vertex_stream
};

NJS_CNK_MODEL madspace_kyoko_model_variants_chunk_model_2 = {
#include "assets/stg44D/mad_space_data_semantic_remaining_00104a30_00104aa4_model.inc"
    mad_space_data_semantic_remaining_00104a30_00104aa4_model_fields_0((Sint32*)&madspace_kyoko_model_variants_data_2, madspace_kyoko_model_variants_halfwords_2)
};

NJS_CNK_OBJECT mad_space_kyoko_enemy_chunk_object_04_sibling_object_child_object_child_object_sibling_object_sibling_object = {
#include "assets/stg44D/mad_space_data_semantic_remaining_00104a30_00104aa4_object.inc"
    mad_space_data_semantic_remaining_00104a30_00104aa4_object_fields_0(&madspace_kyoko_model_variants_chunk_model_2, 0, &madspace_kyoko_model_variants_chunk_object)
};

#include "assets/stg44D/kyoko_model_variants_part_02.inc"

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
extern Sint16 madspace_kyoko_model_variants_halfwords_3[354];

/* Original stg44D .data0x104B90: polygons */
Sint16 madspace_kyoko_model_variants_halfwords_3[354] = {
ASSET_kyoko_model_variants_part_02_polygon_stream
};

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[44];
    Uint32 end;
} CnkNormalStream44;
size_assert(CnkNormalStream44,1068);

extern NJS_CNK_OBJECT mad_space_kyoko_enemy_chunk_object_04_sibling_object_child_object_child_object_sibling_object_sibling_object;
extern CnkNormalStream44 mad_space_kyoko_enemy_chunk_object_04_sibling_object_child_object_child_object_sibling_object_model_vertex_stream;
extern NJS_CNK_MODEL mad_space_kyoko_enemy_chunk_object_04_sibling_object_child_object_child_object_sibling_object_model;
extern NJS_CNK_OBJECT mad_space_kyoko_enemy_chunk_object_04_sibling_object_child_object_child_object_sibling_object;

CnkNormalStream44 mad_space_kyoko_enemy_chunk_object_04_sibling_object_child_object_child_object_sibling_object_model_vertex_stream = {
ASSET_kyoko_model_variants_part_02_vertex_stream
};

NJS_CNK_MODEL mad_space_kyoko_enemy_chunk_object_04_sibling_object_child_object_child_object_sibling_object_model = {
#include "assets/stg44D/mad_space_data_semantic_remaining_00104b90_00104e54_model.inc"
    mad_space_data_semantic_remaining_00104b90_00104e54_model_fields_0((Sint32 *)&mad_space_kyoko_enemy_chunk_object_04_sibling_object_child_object_child_object_sibling_object_model_vertex_stream, madspace_kyoko_model_variants_halfwords_3)
};

NJS_CNK_OBJECT mad_space_kyoko_enemy_chunk_object_04_sibling_object_child_object_child_object_sibling_object = {
#include "assets/stg44D/mad_space_data_semantic_remaining_00104b90_00104e54_object.inc"
    mad_space_data_semantic_remaining_00104b90_00104e54_object_fields_0(&mad_space_kyoko_enemy_chunk_object_04_sibling_object_child_object_child_object_sibling_object_model, NULL, &mad_space_kyoko_enemy_chunk_object_04_sibling_object_child_object_child_object_sibling_object_sibling_object)
};

#include "assets/stg44D/kyoko_model_variants_part_03.inc"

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
extern Sint16 mad_space_kyoko_enemy_chunk_object_04_sibling_object_child_object_child_object_model_polygon_stream[354];

/* Original stg44D .data0x1052D0: polygons */
Sint16 mad_space_kyoko_enemy_chunk_object_04_sibling_object_child_object_child_object_model_polygon_stream[354] = {
ASSET_kyoko_model_variants_part_03_polygon_stream
};

size_assert(CnkNormalStream44,1068);

extern NJS_CNK_OBJECT mad_space_kyoko_enemy_chunk_object_04_sibling_object_child_object_child_object_sibling_object;
extern CnkNormalStream44 mad_space_kyoko_enemy_chunk_object_04_sibling_object_child_object_child_object_model_vertex_stream;
extern NJS_CNK_MODEL mad_space_kyoko_enemy_chunk_object_04_sibling_object_child_object_child_object_model;
extern NJS_CNK_OBJECT mad_space_kyoko_enemy_chunk_object_04_sibling_object_child_object_child_object;

CnkNormalStream44 mad_space_kyoko_enemy_chunk_object_04_sibling_object_child_object_child_object_model_vertex_stream = {
ASSET_kyoko_model_variants_part_03_vertex_stream
};

NJS_CNK_MODEL mad_space_kyoko_enemy_chunk_object_04_sibling_object_child_object_child_object_model = {
#include "assets/stg44D/mad_space_data_semantic_remaining_001052d0_00105594_model.inc"
    mad_space_data_semantic_remaining_001052d0_00105594_model_fields_0((Sint32 *)&mad_space_kyoko_enemy_chunk_object_04_sibling_object_child_object_child_object_model_vertex_stream, mad_space_kyoko_enemy_chunk_object_04_sibling_object_child_object_child_object_model_polygon_stream)
};

NJS_CNK_OBJECT mad_space_kyoko_enemy_chunk_object_04_sibling_object_child_object_child_object = {
#include "assets/stg44D/mad_space_data_semantic_remaining_001052d0_00105594_object.inc"
    mad_space_data_semantic_remaining_001052d0_00105594_object_fields_0(&mad_space_kyoko_enemy_chunk_object_04_sibling_object_child_object_child_object_model, NULL, &mad_space_kyoko_enemy_chunk_object_04_sibling_object_child_object_child_object_sibling_object)
};

#include "assets/stg44D/kyoko_model_variants_part_04.inc"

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
extern Sint16 mad_space_kyoko_enemy_chunk_object_04_sibling_object_child_object_model_polygon_stream[66];

/* Original stg44D .data0x105A10: polygons */
Sint16 mad_space_kyoko_enemy_chunk_object_04_sibling_object_child_object_model_polygon_stream[66] = {
ASSET_kyoko_model_variants_part_04_polygon_stream
};

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[12];
    Uint32 end;
} CnkNormalStream12;
size_assert(CnkNormalStream12,300);

extern NJS_CNK_OBJECT mad_space_kyoko_enemy_chunk_object_04_sibling_object_child_object_child_object;
extern CnkNormalStream12 mad_space_kyoko_enemy_chunk_object_04_sibling_object_child_object_model_vertex_stream;
extern NJS_CNK_MODEL mad_space_kyoko_enemy_chunk_object_04_sibling_object_child_object_model;
extern NJS_CNK_OBJECT mad_space_kyoko_enemy_chunk_object_04_sibling_object_child_object;

CnkNormalStream12 mad_space_kyoko_enemy_chunk_object_04_sibling_object_child_object_model_vertex_stream = {
ASSET_kyoko_model_variants_part_04_vertex_stream
};

NJS_CNK_MODEL mad_space_kyoko_enemy_chunk_object_04_sibling_object_child_object_model = {
#include "assets/stg44D/mad_space_data_semantic_remaining_00105a10_00105a94_model.inc"
    mad_space_data_semantic_remaining_00105a10_00105a94_model_fields_0((Sint32 *)&mad_space_kyoko_enemy_chunk_object_04_sibling_object_child_object_model_vertex_stream, mad_space_kyoko_enemy_chunk_object_04_sibling_object_child_object_model_polygon_stream)
};

NJS_CNK_OBJECT mad_space_kyoko_enemy_chunk_object_04_sibling_object_child_object = {
#include "assets/stg44D/mad_space_data_semantic_remaining_00105a10_00105a94_object.inc"
    mad_space_data_semantic_remaining_00105a10_00105a94_object_fields_0(&mad_space_kyoko_enemy_chunk_object_04_sibling_object_child_object_model, &mad_space_kyoko_enemy_chunk_object_04_sibling_object_child_object_child_object, NULL)
};

#include "assets/stg44D/kyoko_model_variants_part_05.inc"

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
extern Sint16 mad_space_kyoko_enemy_chunk_object_04_sibling_object_model_polygon_stream[214];

/* Original stg44D .data0x105C10: polygons */
Sint16 mad_space_kyoko_enemy_chunk_object_04_sibling_object_model_polygon_stream[214] = {
ASSET_kyoko_model_variants_part_05_polygon_stream
};

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[21];
    Uint32 end;
} CnkNormalStream21;
size_assert(CnkNormalStream21,516);

extern NJS_CNK_OBJECT kyoko_enemy_chunk_object_03;
extern NJS_CNK_OBJECT mad_space_kyoko_enemy_chunk_object_04_sibling_object_child_object;
extern CnkNormalStream21 mad_space_kyoko_enemy_chunk_object_04_sibling_object_model_vertex_stream;
extern NJS_CNK_MODEL mad_space_kyoko_enemy_chunk_object_04_sibling_object_model;
extern NJS_CNK_OBJECT mad_space_kyoko_enemy_chunk_object_04_sibling_object;

CnkNormalStream21 mad_space_kyoko_enemy_chunk_object_04_sibling_object_model_vertex_stream = {
ASSET_kyoko_model_variants_part_05_vertex_stream
};

NJS_CNK_MODEL mad_space_kyoko_enemy_chunk_object_04_sibling_object_model = {
#include "assets/stg44D/mad_space_data_semantic_remaining_00105c10_00105dbc_model.inc"
    mad_space_data_semantic_remaining_00105c10_00105dbc_model_fields_0((Sint32 *)&mad_space_kyoko_enemy_chunk_object_04_sibling_object_model_vertex_stream, mad_space_kyoko_enemy_chunk_object_04_sibling_object_model_polygon_stream)
};

NJS_CNK_OBJECT mad_space_kyoko_enemy_chunk_object_04_sibling_object = {
#include "assets/stg44D/mad_space_data_semantic_remaining_00105c10_00105dbc_object.inc"
    mad_space_data_semantic_remaining_00105c10_00105dbc_object_fields_0(&mad_space_kyoko_enemy_chunk_object_04_sibling_object_model, &mad_space_kyoko_enemy_chunk_object_04_sibling_object_child_object, &kyoko_enemy_chunk_object_03)
};

#include "assets/stg44D/mad_space_shouko_link.inc"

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
extern Sint16 mad_space_shouko_linked_weapon_models_model_polygons[80];

/* Original stg44D .data0x106010: polygons */
Sint16 mad_space_shouko_linked_weapon_models_model_polygons[80] = {
ASSET_mad_space_shouko_linked_weapon_models_model_polygons
};

#include "assets/stg44D/shouko_linked_weapon.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

typedef struct {
    Uint32 header;
    Uint16 vertexCount;
    Uint16 firstIndex;
    CnkNormalVertex vertices[14];
    Uint32 end;
} CnkNormalVertexList14;
size_assert(CnkNormalVertexList14, 348);

typedef struct {
    Uint16 index;
    NJS_TEX uv;
} ChunkTexVertex;
size_assert(ChunkTexVertex, 6);

typedef struct {
    struct {
        Uint16 command;
        Uint16 size;
        Uint32 diffuse;
        Uint32 ambient;
        Uint32 specular;
    } material0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture1;
    struct {
        Uint32 header;
        Uint16 count;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip0;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip1;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip2;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip3;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[14];
        } strip4;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip5;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip6;
    } strips0;
    struct {
        Uint16 command;
        Uint16 size;
        Uint32 diffuse;
    } material11;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture12;
    struct {
        Uint32 header;
        Uint16 count;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[14];
        } strip0;
    } strips1;
    struct {
        Uint16 command;
        Uint16 size;
        Uint32 diffuse;
        Uint32 specular;
    } material16;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture17;
    struct {
        Uint32 header;
        Uint16 count;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip0;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip1;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip2;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip3;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip4;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip5;
    } strips2;
    Uint16 end;
} ShoukoPolygonProgram;
size_assert(ShoukoPolygonProgram, 556);

typedef struct {
    Uint32 header;
    Uint16 vertexCount;
    Uint16 firstIndex;
    CnkNormalVertex vertices[42];
    Uint32 end;
} CnkNormalVertexList42;
size_assert(CnkNormalVertexList42, 1020);

extern NJS_CNK_OBJECT mad_space_kyoko_enemy_chunk_object_04_sibling_object;
extern Sint16 mad_space_shouko_linked_weapon_models_model_polygons[80];
extern NJS_CNK_OBJECT kyoko_enemy_chunk_object_04;
extern ShoukoPolygonProgram mad_space_shouko_linked_weapon_models_shouko_polygon_program;

CnkNormalVertexList14 mad_space_shouko_linked_weapon_models_model_vertices = {
ASSET_mad_space_shouko_linked_weapon_models_model_vertices
};

NJS_CNK_MODEL mad_space_shouko_linked_weapon_models_model = {
#include "assets/stg44D/mad_space_shouko_linked_weapon_models_model.inc"
    mad_space_shouko_linked_weapon_models_model_fields_0((Sint32*)&mad_space_shouko_linked_weapon_models_model_vertices, mad_space_shouko_linked_weapon_models_model_polygons)
};

NJS_CNK_OBJECT kyoko_enemy_chunk_object_04 = {
#include "assets/stg44D/kyoko_enemy_chunk_object_04.inc"
    kyoko_enemy_chunk_object_04_fields_0(&mad_space_shouko_linked_weapon_models_model, 0, &mad_space_kyoko_enemy_chunk_object_04_sibling_object)
};

ShoukoPolygonProgram mad_space_shouko_linked_weapon_models_shouko_polygon_program = {
ASSET_mad_space_shouko_linked_weapon_models_shouko_polygon_program
};

CnkNormalVertexList42 mad_space_shouko_linked_weapon_models_cnk_normal_vertex_list42 = {
ASSET_mad_space_shouko_linked_weapon_models_cnk_normal_vertex_list42
};

NJS_CNK_MODEL kyoko_enemy_chunk_model = {
#include "assets/stg44D/kyoko_enemy_chunk_model.inc"
    kyoko_enemy_chunk_model_fields_0((Sint32*)&mad_space_shouko_linked_weapon_models_cnk_normal_vertex_list42, (Sint16 *)&mad_space_shouko_linked_weapon_models_shouko_polygon_program)
};

NJS_CNK_OBJECT kyoko_enemy_chunk_object_05 = {
#include "assets/stg44D/kyoko_enemy_chunk_object_05.inc"
    kyoko_enemy_chunk_object_05_fields_0(&kyoko_enemy_chunk_model, &kyoko_enemy_chunk_object_04, 0)
};

#ifndef __cdecl
#define __cdecl
#endif

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[14];
} UVStrip14;

typedef struct {
    Sint16 stripnum;
    Sint16 stride;
    UVStrip14 strip0;
} UVProgram_b8d52dc8aa20;

extern UVProgram_b8d52dc8aa20 mad_space_shouko_linked_weapon_models_uvprogram_b8d52dc8aa20;

UVProgram_b8d52dc8aa20 mad_space_shouko_linked_weapon_models_uvprogram_b8d52dc8aa20 = {
ASSET_mad_space_shouko_linked_weapon_models_uvprogram
};

UVCHANGEINFO kyoko_enemy_bytes = {
#include "assets/stg44D/kyoko_enemy_bytes.inc"
    kyoko_enemy_bytes_fields_0(NULL, (s16*)&mad_space_shouko_linked_weapon_models_uvprogram_b8d52dc8aa20, NULL, NULL, NULL)
};

char mad_space_shouko_linked_weapon_models_enemy2_name[7] __attribute__((aligned(4))) = "enemy2";

#include "assets/stg44D/enemy_texture_and_mot.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

extern char mad_space_shouko_linked_weapon_models_enemy2_name[];

char mad_space_enemy_texture_enemy_01_name[9] __attribute__((aligned(4))) = "enemy_01";

char mad_space_enemy_texture_gun01_name[6] __attribute__((aligned(4))) = "gun01";

char mad_space_enemy_texture_gun_logo001_name[12] __attribute__((aligned(4))) = "gun_logo001";

char mad_space_enemy_texture_gun_num04_name[10] __attribute__((aligned(4))) = "gun_num04";

char TextureNameEnemy7[7] __attribute__((aligned(4))) = "enemy7";

NJS_TEXNAME mad_space_enemy_texture_texture_names[6] = {
#include "assets/stg44D/mad_space_enemy_texture_texture_names.inc"
    { mad_space_enemy_texture_texture_names_fields_0(mad_space_shouko_linked_weapon_models_enemy2_name) },
    { mad_space_enemy_texture_texture_names_fields_1(mad_space_enemy_texture_enemy_01_name) },
    { mad_space_enemy_texture_texture_names_fields_2(mad_space_enemy_texture_gun01_name) },
    { mad_space_enemy_texture_texture_names_fields_3(mad_space_enemy_texture_gun_logo001_name) },
    { mad_space_enemy_texture_texture_names_fields_4(mad_space_enemy_texture_gun_num04_name) },
    { mad_space_enemy_texture_texture_names_fields_5(TextureNameEnemy7) },
};

NJS_TEXLIST kyoko_enemy_texture_list = {
#include "assets/stg44D/kyoko_enemy_texture_list.inc"
    kyoko_enemy_texture_list_fields_0(mad_space_enemy_texture_texture_names)
};

NJS_MKEY_F mad_space_enemy_texture_vector_keys_01[2] = {
ASSET_mad_space_enemy_texture_vector_keys_01
};

NJS_MKEY_F mad_space_enemy_texture_vector_keys_02[2] = {
ASSET_mad_space_enemy_texture_vector_keys_02
};

NJS_MDATA2 mad_space_enemy_texture_01_motion_tracks[12] = {
#include "assets/stg44D/mad_space_enemy_texture_01_motion_tracks.inc"
    { mad_space_enemy_texture_01_motion_tracks_fields_0(mad_space_enemy_texture_vector_keys_01, 0) },
    { mad_space_enemy_texture_01_motion_tracks_fields_1(0, 0) },
    { mad_space_enemy_texture_01_motion_tracks_fields_2(0, 0) },
    { mad_space_enemy_texture_01_motion_tracks_fields_3(mad_space_enemy_texture_vector_keys_02, 0) },
    { mad_space_enemy_texture_01_motion_tracks_fields_4(0, 0) },
    { mad_space_enemy_texture_01_motion_tracks_fields_5(0, 0) },
    { mad_space_enemy_texture_01_motion_tracks_fields_6(0, 0) },
    { mad_space_enemy_texture_01_motion_tracks_fields_7(0, 0) },
    { mad_space_enemy_texture_01_motion_tracks_fields_8(0, 0) },
    { mad_space_enemy_texture_01_motion_tracks_fields_9(0, 0) },
    { mad_space_enemy_texture_01_motion_tracks_fields_10(0, 0) },
    { mad_space_enemy_texture_01_motion_tracks_fields_11(0, 0) },
};

NJS_MOTION mad_space_enemy_texture_motion_01 = {
#include "assets/stg44D/mad_space_enemy_texture_motion_01.inc"
    mad_space_enemy_texture_motion_01_fields_0(mad_space_enemy_texture_01_motion_tracks)
};

NJS_MKEY_F mad_space_enemy_texture_vector_keys_03[4] = {
ASSET_mad_space_enemy_texture_vector_keys_03
};

NJS_MKEY_F mad_space_enemy_texture_vector_keys_04[4] = {
ASSET_mad_space_enemy_texture_vector_keys_04
};

NJS_MKEY_A mad_space_enemy_texture_angle_keys_01[4] = {
ASSET_mad_space_enemy_texture_angle_keys_01
};

NJS_MKEY_A mad_space_enemy_texture_angle_keys_02[4] = {
ASSET_mad_space_enemy_texture_angle_keys_02
};

NJS_MKEY_A mad_space_enemy_texture_angle_keys_03[4] = {
ASSET_mad_space_enemy_texture_angle_keys_03
};

NJS_MKEY_A mad_space_enemy_texture_angle_keys_04[4] = {
ASSET_mad_space_enemy_texture_angle_keys_04
};

NJS_MDATA2 mad_space_enemy_texture_02_motion_tracks[12] = {
#include "assets/stg44D/mad_space_enemy_texture_02_motion_tracks.inc"
    { mad_space_enemy_texture_02_motion_tracks_fields_0(mad_space_enemy_texture_vector_keys_03, 0) },
    { mad_space_enemy_texture_02_motion_tracks_fields_1(0, 0) },
    { mad_space_enemy_texture_02_motion_tracks_fields_2(0, 0) },
    { mad_space_enemy_texture_02_motion_tracks_fields_3(mad_space_enemy_texture_vector_keys_04, 0) },
    { mad_space_enemy_texture_02_motion_tracks_fields_4(0, mad_space_enemy_texture_angle_keys_01) },
    { mad_space_enemy_texture_02_motion_tracks_fields_5(0, mad_space_enemy_texture_angle_keys_02) },
    { mad_space_enemy_texture_02_motion_tracks_fields_6(0, mad_space_enemy_texture_angle_keys_03) },
    { mad_space_enemy_texture_02_motion_tracks_fields_7(0, mad_space_enemy_texture_angle_keys_04) },
    { mad_space_enemy_texture_02_motion_tracks_fields_8(0, 0) },
    { mad_space_enemy_texture_02_motion_tracks_fields_9(0, 0) },
    { mad_space_enemy_texture_02_motion_tracks_fields_10(0, 0) },
    { mad_space_enemy_texture_02_motion_tracks_fields_11(0, 0) },
};

NJS_MOTION mad_space_enemy_texture_motion_02 = {
#include "assets/stg44D/mad_space_enemy_texture_motion_02.inc"
    mad_space_enemy_texture_motion_02_fields_0(mad_space_enemy_texture_02_motion_tracks)
};

NJS_MKEY_F mad_space_enemy_texture_vector_keys_05[3] = {
ASSET_mad_space_enemy_texture_vector_keys_05
};

NJS_MKEY_F mad_space_enemy_texture_vector_keys_06[3] = {
ASSET_mad_space_enemy_texture_vector_keys_06
};

NJS_MKEY_A mad_space_enemy_texture_angle_keys_05[3] = {
ASSET_mad_space_enemy_texture_angle_keys_05
};

NJS_MKEY_A mad_space_enemy_texture_angle_keys_06[3] = {
ASSET_mad_space_enemy_texture_angle_keys_06
};

NJS_MKEY_A mad_space_enemy_texture_angle_keys_07[3] = {
ASSET_mad_space_enemy_texture_angle_keys_07
};

NJS_MKEY_A mad_space_enemy_texture_angle_keys_08[3] = {
ASSET_mad_space_enemy_texture_angle_keys_08
};

NJS_MDATA2 mad_space_enemy_texture_03_motion_tracks[12] = {
#include "assets/stg44D/mad_space_enemy_texture_03_motion_tracks.inc"
    { mad_space_enemy_texture_03_motion_tracks_fields_0(mad_space_enemy_texture_vector_keys_05, 0) },
    { mad_space_enemy_texture_03_motion_tracks_fields_1(0, 0) },
    { mad_space_enemy_texture_03_motion_tracks_fields_2(0, 0) },
    { mad_space_enemy_texture_03_motion_tracks_fields_3(mad_space_enemy_texture_vector_keys_06, 0) },
    { mad_space_enemy_texture_03_motion_tracks_fields_4(0, mad_space_enemy_texture_angle_keys_05) },
    { mad_space_enemy_texture_03_motion_tracks_fields_5(0, mad_space_enemy_texture_angle_keys_06) },
    { mad_space_enemy_texture_03_motion_tracks_fields_6(0, mad_space_enemy_texture_angle_keys_07) },
    { mad_space_enemy_texture_03_motion_tracks_fields_7(0, mad_space_enemy_texture_angle_keys_08) },
    { mad_space_enemy_texture_03_motion_tracks_fields_8(0, 0) },
    { mad_space_enemy_texture_03_motion_tracks_fields_9(0, 0) },
    { mad_space_enemy_texture_03_motion_tracks_fields_10(0, 0) },
    { mad_space_enemy_texture_03_motion_tracks_fields_11(0, 0) },
};

NJS_MOTION mad_space_enemy_texture_motion_03 = {
#include "assets/stg44D/mad_space_enemy_texture_motion_03.inc"
    mad_space_enemy_texture_motion_03_fields_0(mad_space_enemy_texture_03_motion_tracks)
};

NJS_MKEY_F mad_space_enemy_texture_vector_keys_07[2] = {
ASSET_mad_space_enemy_texture_vector_keys_07
};

NJS_MKEY_A mad_space_enemy_texture_angle_keys_09[2] = {
ASSET_mad_space_enemy_texture_angle_keys_09
};

NJS_MKEY_F mad_space_enemy_texture_vector_keys_08[2] = {
ASSET_mad_space_enemy_texture_vector_keys_08
};

NJS_MKEY_A mad_space_enemy_texture_angle_keys_10[2] = {
ASSET_mad_space_enemy_texture_angle_keys_10
};

NJS_MKEY_A mad_space_enemy_texture_angle_keys_11[2] = {
ASSET_mad_space_enemy_texture_angle_keys_11
};

NJS_MKEY_A mad_space_enemy_texture_angle_keys_12[2] = {
ASSET_mad_space_enemy_texture_angle_keys_12
};

NJS_MKEY_A mad_space_enemy_texture_angle_keys_13[2] = {
ASSET_mad_space_enemy_texture_angle_keys_13
};

NJS_MDATA2 mad_space_enemy_texture_04_motion_tracks[12] = {
#include "assets/stg44D/mad_space_enemy_texture_04_motion_tracks.inc"
    { mad_space_enemy_texture_04_motion_tracks_fields_0(mad_space_enemy_texture_vector_keys_07, 0) },
    { mad_space_enemy_texture_04_motion_tracks_fields_1(0, mad_space_enemy_texture_angle_keys_09) },
    { mad_space_enemy_texture_04_motion_tracks_fields_2(0, 0) },
    { mad_space_enemy_texture_04_motion_tracks_fields_3(mad_space_enemy_texture_vector_keys_08, 0) },
    { mad_space_enemy_texture_04_motion_tracks_fields_4(0, mad_space_enemy_texture_angle_keys_10) },
    { mad_space_enemy_texture_04_motion_tracks_fields_5(0, mad_space_enemy_texture_angle_keys_11) },
    { mad_space_enemy_texture_04_motion_tracks_fields_6(0, mad_space_enemy_texture_angle_keys_12) },
    { mad_space_enemy_texture_04_motion_tracks_fields_7(0, mad_space_enemy_texture_angle_keys_13) },
    { mad_space_enemy_texture_04_motion_tracks_fields_8(0, 0) },
    { mad_space_enemy_texture_04_motion_tracks_fields_9(0, 0) },
    { mad_space_enemy_texture_04_motion_tracks_fields_10(0, 0) },
    { mad_space_enemy_texture_04_motion_tracks_fields_11(0, 0) },
};

NJS_MOTION mad_space_enemy_texture_motion_04 = {
#include "assets/stg44D/mad_space_enemy_texture_motion_04.inc"
    mad_space_enemy_texture_motion_04_fields_0(mad_space_enemy_texture_04_motion_tracks)
};

#include "sa2b_types.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include <stddef.h>
#include "samt/core.h"
#include "samt/ninja/njchunk.h"
#include "samt/sonic/task.h"
#include "samt/sonic/c_colli.h"
#include "samt/ninja/njmatrix.h"
#include "samt/ninja/njmath.h"
#include "samt/ninja/njtexture.h"

typedef struct EnemyMotionEntry {
    NJS_MOTION *motion;
    s16 type;
    s16 nextMotion;
    f32 blendStep;
    f32 frameStep;
} EnemyMotionEntry;
size_assert(EnemyMotionEntry, 16);

extern NJS_CNK_MODEL mad_space_kyoko_model_variants_model;
extern NJS_CNK_MODEL mad_space_kyoko_model_variants_model_02;
extern NJS_CNK_MODEL mad_space_kyoko_model_variants_model_03;
extern NJS_CNK_MODEL mad_space_kyoko_model_variants_model_04;
extern NJS_CNK_MODEL madspace_kyoko_model_variants_chunk_model;
extern NJS_CNK_MODEL madspace_kyoko_model_variants_chunk_model_2;
extern NJS_CNK_MODEL mad_space_kyoko_enemy_chunk_object_04_sibling_object_child_object_child_object_sibling_object_model;
extern NJS_CNK_MODEL mad_space_kyoko_enemy_chunk_object_04_sibling_object_child_object_child_object_model;
extern NJS_CNK_MODEL mad_space_kyoko_enemy_chunk_object_04_sibling_object_child_object_model;
extern NJS_CNK_MODEL mad_space_kyoko_enemy_chunk_object_04_sibling_object_model;
extern NJS_CNK_MODEL mad_space_shouko_linked_weapon_models_model;
extern NJS_CNK_MODEL kyoko_enemy_chunk_model;

CCL_INFO kyoko_enemy_collision_shapes[4] = {
ASSET_kyoko_enemy_collision_shapes
};

NJS_CNK_MODEL *kyoko_enemy_chunk_model_pointers_01[10] = {
#include "assets/stg44D/kyoko_enemy_chunk_model_pointers_01.inc"
    kyoko_enemy_chunk_model_pointers_01_fields_0(&mad_space_kyoko_model_variants_model, &madspace_kyoko_model_variants_chunk_model, &madspace_kyoko_model_variants_chunk_model_2, &mad_space_kyoko_enemy_chunk_object_04_sibling_object_child_object_child_object_sibling_object_model, &mad_space_kyoko_enemy_chunk_object_04_sibling_object_child_object_child_object_model, &mad_space_kyoko_enemy_chunk_object_04_sibling_object_child_object_model, &mad_space_kyoko_enemy_chunk_object_04_sibling_object_model, &mad_space_shouko_linked_weapon_models_model, &kyoko_enemy_chunk_model),
};

NJS_CNK_MODEL *kyoko_enemy_chunk_model_pointers_02[11] = {
#include "assets/stg44D/kyoko_enemy_chunk_model_pointers_02.inc"
    kyoko_enemy_chunk_model_pointers_02_fields_0(&mad_space_kyoko_model_variants_model, &mad_space_kyoko_model_variants_model_04, &madspace_kyoko_model_variants_chunk_model, &madspace_kyoko_model_variants_chunk_model_2, &mad_space_kyoko_enemy_chunk_object_04_sibling_object_child_object_child_object_sibling_object_model, &mad_space_kyoko_enemy_chunk_object_04_sibling_object_child_object_child_object_model, &mad_space_kyoko_enemy_chunk_object_04_sibling_object_child_object_model, &mad_space_kyoko_enemy_chunk_object_04_sibling_object_model, &mad_space_shouko_linked_weapon_models_model, &kyoko_enemy_chunk_model),
};

NJS_CNK_MODEL *kyoko_enemy_chunk_model_pointers_03[11] = {
#include "assets/stg44D/kyoko_enemy_chunk_model_pointers_03.inc"
    kyoko_enemy_chunk_model_pointers_03_fields_0(&mad_space_kyoko_model_variants_model, &mad_space_kyoko_model_variants_model_03, &madspace_kyoko_model_variants_chunk_model, &madspace_kyoko_model_variants_chunk_model_2, &mad_space_kyoko_enemy_chunk_object_04_sibling_object_child_object_child_object_sibling_object_model, &mad_space_kyoko_enemy_chunk_object_04_sibling_object_child_object_child_object_model, &mad_space_kyoko_enemy_chunk_object_04_sibling_object_child_object_model, &mad_space_kyoko_enemy_chunk_object_04_sibling_object_model, &mad_space_shouko_linked_weapon_models_model, &kyoko_enemy_chunk_model),
};

NJS_CNK_MODEL *kyoko_enemy_chunk_model_pointers_04[11] = {
#include "assets/stg44D/kyoko_enemy_chunk_model_pointers_04.inc"
    kyoko_enemy_chunk_model_pointers_04_fields_0(&mad_space_kyoko_model_variants_model, &mad_space_kyoko_model_variants_model_02, &madspace_kyoko_model_variants_chunk_model, &madspace_kyoko_model_variants_chunk_model_2, &mad_space_kyoko_enemy_chunk_object_04_sibling_object_child_object_child_object_sibling_object_model, &mad_space_kyoko_enemy_chunk_object_04_sibling_object_child_object_child_object_model, &mad_space_kyoko_enemy_chunk_object_04_sibling_object_child_object_model, &mad_space_kyoko_enemy_chunk_object_04_sibling_object_model, &mad_space_shouko_linked_weapon_models_model, &kyoko_enemy_chunk_model),
};

EnemyMotionEntry kyoko_enemy_resource_descriptor[9] = {
#include "assets/stg44D/kyoko_enemy_resource_descriptor.inc"
    { kyoko_enemy_resource_descriptor_fields_0(&mad_space_enemy_texture_motion_01) },
    { kyoko_enemy_resource_descriptor_fields_1(&mad_space_enemy_texture_motion_02) },
    { kyoko_enemy_resource_descriptor_fields_2(&mad_space_enemy_texture_motion_02) },
    { kyoko_enemy_resource_descriptor_fields_3(&mad_space_enemy_texture_motion_01) },
    { kyoko_enemy_resource_descriptor_fields_4(&mad_space_enemy_texture_motion_01) },
    { kyoko_enemy_resource_descriptor_fields_5(&mad_space_enemy_texture_motion_01) },
    { kyoko_enemy_resource_descriptor_fields_6(&mad_space_enemy_texture_motion_03) },
    { kyoko_enemy_resource_descriptor_fields_7(&mad_space_enemy_texture_motion_04) },
    { kyoko_enemy_resource_descriptor_fields_8(&mad_space_enemy_texture_motion_03) },
};
