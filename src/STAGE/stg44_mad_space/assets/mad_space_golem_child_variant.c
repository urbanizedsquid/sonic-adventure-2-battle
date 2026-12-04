#include "assets/stg44D/mad_space_golem_child_variant.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"
/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"
#include "STAGE/stage_asset_types.h"

#include "src/OBJECT/shared/assets/enemy/golem_child/golem_child_render_resources.inc"

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[14];
} UVStrip14;
typedef char CheckSize_UVStrip14[(sizeof(UVStrip14) == 60) ? 1 : -1];
typedef struct {
    Sint16 stripnum;
    Sint16 stride;
    UVStrip14 strip0;
} UVProgramStrips14;
typedef char CheckSize_UVProgramStrips14[(sizeof(UVProgramStrips14) == 64) ? 1 : -1];
extern UVProgramStrips14 mad_space_scene_uvprogram_strips14_01;
extern UVCHANGEINFO golem_child_resource_descriptor;

UVProgramStrips14 mad_space_scene_uvprogram_strips14_01 = {
ASSET_mad_space_scene_uvprogram_strips14_01
};

UVCHANGEINFO golem_child_resource_descriptor = {
#include "assets/stg44D/golem_child_resource_descriptor.inc"
    golem_child_resource_descriptor_fields_0(NULL, (s16*)&mad_space_scene_uvprogram_strips14_01, NULL, NULL, NULL)
};

#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)
#define CNK_COMMAND_ALIGN 0

typedef struct {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[67];
    Uint32 end;
} CnkNormalVertexList67;
size_assert(CnkNormalVertexList67, 1620);

extern Sint16 mad_space_scene_polygons_103[702];

Sint16 mad_space_scene_polygons_103[702] = {
ASSET_mad_space_scene_polygons_103
};

CnkNormalVertexList67 mad_space_scene_vertices_106 = {
ASSET_mad_space_scene_vertices_106
};

NJS_CNK_MODEL mad_space_scene_339_model = {
#include "assets/stg44D/mad_space_scene_339_model.inc"
    mad_space_scene_339_model_fields_0((Sint32*)&mad_space_scene_vertices_106, mad_space_scene_polygons_103)
};

NJS_CNK_OBJECT mad_space_scene_object_339 = {
#include "assets/stg44D/mad_space_scene_object_339.inc"
    mad_space_scene_object_339_fields_0(&mad_space_scene_339_model, 0, 0)
};

typedef struct {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[11];
    Uint32 end;
} CnkNormalVertexList11;
size_assert(CnkNormalVertexList11, 276);

extern Sint16 mad_space_scene_polygons_104[120];
extern CnkNormalVertexList11 mad_space_scene_vertices_107;
extern NJS_CNK_MODEL mad_space_scene_340_model;

Sint16 mad_space_scene_polygons_104[120] = {
ASSET_mad_space_scene_polygons_104
};

CnkNormalVertexList11 mad_space_scene_vertices_107 = {
ASSET_mad_space_scene_vertices_107
};

NJS_CNK_MODEL mad_space_scene_340_model = {
#include "assets/stg44D/mad_space_scene_340_model.inc"
    mad_space_scene_340_model_fields_0((Sint32*)&mad_space_scene_vertices_107, mad_space_scene_polygons_104)
};

NJS_CNK_OBJECT mad_space_scene_object_340 = {
#include "assets/stg44D/mad_space_scene_object_340.inc"
    mad_space_scene_object_340_fields_0(&mad_space_scene_340_model, 0, &mad_space_scene_object_339)
};

#include "assets/stg44D/mad_space_golem_child_variant_polygon_streams.inc"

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
extern Sint16 mad_space_golem_child_chunk_object_01_child_model_polygons[114];

/* Original stg44D .data0xFB510: polygons */
Sint16 mad_space_golem_child_chunk_object_01_child_model_polygons[114] = {
ASSET_mad_space_golem_child_variant_polygon_streams
};

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[9];
    Uint32 end;
} CnkNormalStream9;
size_assert(CnkNormalStream9,228);

extern NJS_CNK_OBJECT mad_space_scene_object_340;
extern CnkNormalStream9 mad_space_golem_child_chunk_object_01_child_model_vertices;
extern NJS_CNK_MODEL mad_space_golem_child_chunk_object_01_child_model;
extern NJS_CNK_OBJECT mad_space_golem_child_chunk_object_01_child;

CnkNormalStream9 mad_space_golem_child_chunk_object_01_child_model_vertices = {
ASSET_mad_space_golem_child_variant_polygon_streams_vertex
};

NJS_CNK_MODEL mad_space_golem_child_chunk_object_01_child_model = {
#include "assets/stg44D/mad_space_data_semantic_remaining_000fb510_000fb5f4_model.inc"
    mad_space_data_semantic_remaining_000fb510_000fb5f4_model_fields_0((Sint32*)&mad_space_golem_child_chunk_object_01_child_model_vertices, mad_space_golem_child_chunk_object_01_child_model_polygons)
};

NJS_CNK_OBJECT mad_space_golem_child_chunk_object_01_child = {
#include "assets/stg44D/mad_space_data_semantic_remaining_000fb510_000fb5f4_object.inc"
    mad_space_data_semantic_remaining_000fb510_000fb5f4_object_fields_0(&mad_space_golem_child_chunk_object_01_child_model, NULL, &mad_space_scene_object_340)
};

#include "assets/stg44D/golem_child_variant_m.inc"

#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <stddef.h>
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"
#include "samt/core.h"
#include "samt/ninja/njchunk.h"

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
#define CNK_COMMAND_ALIGN 0

/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */






typedef char CheckNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];

typedef char CheckWeightedVertex[(sizeof(CnkWeightedVertex)==28 && offsetof(CnkWeightedVertex,weight256)==24 && offsetof(CnkWeightedVertex,vertex_index)==26)?1:-1];

typedef char CheckModel[(sizeof(NJS_CNK_MODEL)==24)?1:-1];

typedef char CheckAngleKey[(sizeof(NJS_MKEY_A)==16 && offsetof(NJS_MKEY_A,key)==4)?1:-1];

typedef char CheckMotionData[(sizeof(NJS_MDATA3)==24 && offsetof(NJS_MDATA3,nb)==12)?1:-1];

typedef char CheckMotion[(sizeof(NJS_MOTION)==12 && offsetof(NJS_MOTION,nbFrame)==4 && offsetof(NJS_MOTION,type)==8 && offsetof(NJS_MOTION,inp_fn)==10)?1:-1];

typedef char CheckObject[(sizeof(NJS_CNK_OBJECT)==56 && offsetof(NJS_CNK_OBJECT,child)==44)?1:-1];

/* A zero halfword completes the serialized command's required word boundary. */

extern Sint16 mad_space_golem_child_variant_model_polygons_01[304];

/* Original stg44D .data0xFB728: polygons */
Sint16 mad_space_golem_child_variant_model_polygons_01[304] = {
ASSET_mad_space_golem_child_variant_model_polygons_01
};

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[39];
    Uint32 end;
} CnkNormalStream39;

size_assert(CnkNormalStream39, 948);

extern NJS_CNK_OBJECT golem_child_chunk_object_01;

extern NJS_CNK_OBJECT mad_space_golem_child_chunk_object_01_child;

extern CnkNormalStream39 mad_space_golem_child_variant_model_vertices_01;

extern NJS_CNK_MODEL mad_space_golem_child_variant_model_model_01;

CnkNormalStream39 mad_space_golem_child_variant_model_vertices_01 = {
ASSET_mad_space_golem_child_variant_model_vertices_01
};

NJS_CNK_MODEL mad_space_golem_child_variant_model_model_01 = {
#include "assets/stg44D/mad_space_golem_child_variant_model_model_01.inc"
    mad_space_golem_child_variant_model_model_01_fields_0((Sint32*)&mad_space_golem_child_variant_model_vertices_01, mad_space_golem_child_variant_model_polygons_01)
};

NJS_CNK_OBJECT golem_child_chunk_object_01 = {
#include "assets/stg44D/golem_child_chunk_object_01.inc"
    golem_child_chunk_object_01_fields_0(&mad_space_golem_child_variant_model_model_01, &mad_space_golem_child_chunk_object_01_child, NULL)
};


size_assert(CnkNormalVertexList11, 276);

extern Sint16 mad_space_golem_child_variant_model_polygons_02[120];

extern CnkNormalVertexList11 mad_space_golem_child_variant_model_vertices_02;

extern NJS_CNK_MODEL mad_space_golem_child_variant_model_model;

Sint16 mad_space_golem_child_variant_model_polygons_02[120] = {
ASSET_mad_space_golem_child_variant_model_polygons_02
};

CnkNormalVertexList11 mad_space_golem_child_variant_model_vertices_02 = {
ASSET_mad_space_golem_child_variant_model_vertices_02
};

NJS_CNK_MODEL mad_space_golem_child_variant_model_model = {
#include "assets/stg44D/mad_space_golem_child_variant_model_model.inc"
    mad_space_golem_child_variant_model_model_fields_0((Sint32*)&mad_space_golem_child_variant_model_vertices_02, mad_space_golem_child_variant_model_polygons_02)
};

NJS_CNK_OBJECT mad_space_golem_child_variant_model_object = {
#include "assets/stg44D/mad_space_golem_child_variant_model_object.inc"
    mad_space_golem_child_variant_model_object_fields_0(&mad_space_golem_child_variant_model_model, 0, 0)
};

#include "assets/stg44D/mad_space_golem_child_variant_vertex_streams.inc"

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
extern Sint16 mad_space_golem_child_fragment_model_sibling_model_polygons[114];

/* Original stg44D .data0xFBFE0: polygons */
Sint16 mad_space_golem_child_fragment_model_sibling_model_polygons[114] = {
ASSET_mad_space_golem_child_variant_vertex_streams_polygon
};

size_assert(CnkNormalStream9,228);

extern NJS_CNK_OBJECT mad_space_golem_child_variant_model_object;
extern CnkNormalStream9 mad_space_golem_child_fragment_model_sibling_model_vertices;
extern NJS_CNK_MODEL mad_space_golem_child_fragment_model_sibling_model;
extern NJS_CNK_OBJECT mad_space_golem_child_fragment_model_sibling_chunk_object;

CnkNormalStream9 mad_space_golem_child_fragment_model_sibling_model_vertices = {
ASSET_mad_space_golem_child_variant_vertex_streams
};

NJS_CNK_MODEL mad_space_golem_child_fragment_model_sibling_model = {
#include "assets/stg44D/mad_space_data_semantic_remaining_000fbfe0_000fc0c4_model.inc"
    mad_space_data_semantic_remaining_000fbfe0_000fc0c4_model_fields_0((Sint32*)&mad_space_golem_child_fragment_model_sibling_model_vertices, mad_space_golem_child_fragment_model_sibling_model_polygons)
};

NJS_CNK_OBJECT mad_space_golem_child_fragment_model_sibling_chunk_object = {
#include "assets/stg44D/mad_space_data_semantic_remaining_000fbfe0_000fc0c4_object.inc"
    mad_space_data_semantic_remaining_000fbfe0_000fc0c4_object_fields_0(&mad_space_golem_child_fragment_model_sibling_model, NULL, &mad_space_golem_child_variant_model_object)
};

#include "assets/stg44D/golem_child_fragment.inc"

#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <stddef.h>
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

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
#define CNK_COMMAND_ALIGN 0

/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */






typedef char CheckNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];

typedef char CheckWeightedVertex[(sizeof(CnkWeightedVertex)==28 && offsetof(CnkWeightedVertex,weight256)==24 && offsetof(CnkWeightedVertex,vertex_index)==26)?1:-1];

typedef char CheckModel[(sizeof(NJS_CNK_MODEL)==24)?1:-1];

typedef char CheckAngleKey[(sizeof(NJS_MKEY_A)==16 && offsetof(NJS_MKEY_A,key)==4)?1:-1];

typedef char CheckMotionData[(sizeof(NJS_MDATA3)==24 && offsetof(NJS_MDATA3,nb)==12)?1:-1];

typedef char CheckMotion[(sizeof(NJS_MOTION)==12 && offsetof(NJS_MOTION,nbFrame)==4 && offsetof(NJS_MOTION,type)==8 && offsetof(NJS_MOTION,inp_fn)==10)?1:-1];

typedef char CheckObject[(sizeof(NJS_CNK_OBJECT)==56 && offsetof(NJS_CNK_OBJECT,child)==44)?1:-1];

/* A zero halfword completes the serialized command's required word boundary. */

extern Sint16 mad_space_golem_child_fragment_model_polygons_01[420];

/* Original stg44D .data0xFC1F8: polygons */
Sint16 mad_space_golem_child_fragment_model_polygons_01[420] = {
ASSET_mad_space_golem_child_fragment_model_polygons_01
};

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[52];
    Uint32 end;
} CnkNormalStream52;

size_assert(CnkNormalStream52, 1260);

extern NJS_CNK_OBJECT mad_space_golem_child_fragment_model_sibling_chunk_object;

extern CnkNormalStream52 mad_space_golem_child_fragment_model_vertices_01;

extern NJS_CNK_MODEL mad_space_golem_child_fragment_model_model;

extern NJS_CNK_OBJECT mad_space_golem_child_fragment_model_object;

CnkNormalStream52 mad_space_golem_child_fragment_model_vertices_01 = {
ASSET_mad_space_golem_child_fragment_model_vertices_01
};

NJS_CNK_MODEL mad_space_golem_child_fragment_model_model = {
#include "assets/stg44D/mad_space_golem_child_fragment_model_model.inc"
    mad_space_golem_child_fragment_model_model_fields_0((Sint32*)&mad_space_golem_child_fragment_model_vertices_01, mad_space_golem_child_fragment_model_polygons_01)
};

NJS_CNK_OBJECT mad_space_golem_child_fragment_model_object = {
#include "assets/stg44D/mad_space_golem_child_fragment_model_object.inc"
    mad_space_golem_child_fragment_model_object_fields_0(&mad_space_golem_child_fragment_model_model, NULL, &mad_space_golem_child_fragment_model_sibling_chunk_object)
};


size_assert(CnkNormalStream39, 948);

Sint16 mad_space_golem_child_fragment_model_polygons_02[304] = {
ASSET_mad_space_golem_child_fragment_model_polygons_02
};

CnkNormalStream39 mad_space_golem_child_fragment_model_vertices_02 = {
ASSET_mad_space_golem_child_fragment_model_vertices_02
};

NJS_CNK_MODEL mad_space_golem_child_fragment_model_model_02 = {
#include "assets/stg44D/mad_space_golem_child_fragment_model_model_02.inc"
    mad_space_golem_child_fragment_model_model_02_fields_0((Sint32*)&mad_space_golem_child_fragment_model_vertices_02, mad_space_golem_child_fragment_model_polygons_02)
};

NJS_CNK_OBJECT golem_child_chunk_object_02 = {
#include "assets/stg44D/golem_child_chunk_object_02.inc"
    golem_child_chunk_object_02_fields_0(&mad_space_golem_child_fragment_model_model_02, &mad_space_golem_child_fragment_model_object, NULL)
};

#include "assets/stg44D/golem_child_variant_m_vertex_streams.inc"

#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <stddef.h>
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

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
#define CNK_COMMAND_ALIGN 0

/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */






typedef char CheckNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];

typedef char CheckWeightedVertex[(sizeof(CnkWeightedVertex)==28 && offsetof(CnkWeightedVertex,weight256)==24 && offsetof(CnkWeightedVertex,vertex_index)==26)?1:-1];

typedef char CheckModel[(sizeof(NJS_CNK_MODEL)==24)?1:-1];

typedef char CheckAngleKey[(sizeof(NJS_MKEY_A)==16 && offsetof(NJS_MKEY_A,key)==4)?1:-1];

typedef char CheckMotionData[(sizeof(NJS_MDATA3)==24 && offsetof(NJS_MDATA3,nb)==12)?1:-1];

typedef char CheckMotion[(sizeof(NJS_MOTION)==12 && offsetof(NJS_MOTION,nbFrame)==4 && offsetof(NJS_MOTION,type)==8 && offsetof(NJS_MOTION,inp_fn)==10)?1:-1];

typedef char CheckObject[(sizeof(NJS_CNK_OBJECT)==56 && offsetof(NJS_CNK_OBJECT,child)==44)?1:-1];

/* A zero halfword completes the serialized command's required word boundary. */

extern Sint16 mad_space_golem_child_variant_mesh_and_uv_model_polygons[120];

/* Original stg44D .data0xFD0E0: polygons */
Sint16 mad_space_golem_child_variant_mesh_and_uv_model_polygons[120] = {
ASSET_mad_space_golem_child_variant_mesh_and_uv_model_polygons
};

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[11];
    Uint32 end;
} CnkNormalStream11;

size_assert(CnkNormalStream11, 276);

CnkNormalStream11 mad_space_golem_child_variant_mesh_and_uv_vertices = {
ASSET_mad_space_golem_child_variant_mesh_and_uv_vertices
};

NJS_CNK_MODEL mad_space_golem_child_variant_mesh_and_uv_model = {
#include "assets/stg44D/mad_space_golem_child_variant_mesh_and_uv_model.inc"
    mad_space_golem_child_variant_mesh_and_uv_model_fields_0((Sint32*)&mad_space_golem_child_variant_mesh_and_uv_vertices, mad_space_golem_child_variant_mesh_and_uv_model_polygons)
};

NJS_CNK_OBJECT mad_space_golem_child_variant_mesh_and_uv_object = {
#include "assets/stg44D/mad_space_golem_child_variant_mesh_and_uv_object.inc"
    mad_space_golem_child_variant_mesh_and_uv_object_fields_0(&mad_space_golem_child_variant_mesh_and_uv_model, NULL, NULL)
};

Sint16 mad_space_golem_child_linked_meshes_polygons_01[297] = {
ASSET_mad_space_golem_child_linked_meshes_polygons_01
};
