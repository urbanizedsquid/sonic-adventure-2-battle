#include "assets/stg47D/tubo_texture_and_chun.inc"

#include "include/STAGE/stg23_hidden_base/tubo_geometry_types.h"

char hidden_base_dz_hb_tubo128_label[14] __attribute__((aligned(4))) = "dz_hb_tubo128";

char hidden_base_dz_hb_tubo_kage32_label_1[18] __attribute__((aligned(4))) = "dz_hb_tubo_kage32";

NJS_TEXNAME hidden_base_tubo_texture_and_chunk_models_texture_list_1_names[2] = { { hidden_base_dz_hb_tubo128_label, 0x0u, 0x0u }, { hidden_base_dz_hb_tubo_kage32_label_1, 0x0u, 0x0u } };

NJS_TEXLIST hidden_base_tubo_texture_and_chunk_models_texture_list_1 = {
#include "assets/stg23D/hidden_base_tubo_texture_and_chunk_models_texture_list_1.inc"
    hidden_base_tubo_texture_and_chunk_models_texture_list_1_fields_0(hidden_base_tubo_texture_and_chunk_models_texture_list_1_names)
};

Sint16 hidden_base_tubo_texture_and_chunk_models_chunk_model_1_polygon_list[1172] = {
ASSET_short_pyramid_2p_tubo_chunk_models_model_01_polygon_commands
};

CnkDiffuseStream160 hidden_base_tubo_texture_and_chunk_models_vertex_list_1 = {
ASSET_short_pyramid_2p_tubo_chunk_models_vertex_commands_01
};

NJS_CNK_MODEL hidden_base_tubo_texture_and_chunk_models_chunk_model_1 = {
#include "assets/stg23D/hidden_base_tubo_texture_and_chunk_models_chunk_model_1.inc"
    hidden_base_tubo_texture_and_chunk_models_chunk_model_1_fields_0((Sint32*)&hidden_base_tubo_texture_and_chunk_models_vertex_list_1, hidden_base_tubo_texture_and_chunk_models_chunk_model_1_polygon_list)
};

NJS_TEXNAME hidden_base_tubo_texture_and_chunk_models_texture_list_2_names[1] = { { hidden_base_dz_hb_tubo128_label, 0x0u, 0x0u } };

NJS_TEXLIST hidden_base_tubo_texture_and_chunk_models_texture_list_2 = {
#include "assets/stg23D/hidden_base_tubo_texture_and_chunk_models_texture_list_2.inc"
    hidden_base_tubo_texture_and_chunk_models_texture_list_2_fields_0(hidden_base_tubo_texture_and_chunk_models_texture_list_2_names)
};

Sint16 hidden_base_tubo_texture_and_chunk_models_chunk_model_2_polygon_list[418] = {
ASSET_short_pyramid_2p_tubo_chunk_models_model_02_polygon_commands
};

CnkDiffuseStream60 hidden_base_tubo_texture_and_chunk_models_vertex_list_2 = {
ASSET_short_pyramid_2p_tubo_chunk_models_vertex_commands_02
};

NJS_CNK_MODEL hidden_base_tubo_texture_and_chunk_models_chunk_model_2 = {
#include "assets/stg23D/hidden_base_tubo_texture_and_chunk_models_chunk_model_2.inc"
    hidden_base_tubo_texture_and_chunk_models_chunk_model_2_fields_0((Sint32*)&hidden_base_tubo_texture_and_chunk_models_vertex_list_2, hidden_base_tubo_texture_and_chunk_models_chunk_model_2_polygon_list)
};

Sint16 hidden_base_tubo_texture_and_chunk_models_chunk_model_3_polygon_list[192] = {
ASSET_short_pyramid_2p_tubo_chunk_models_model_03_polygon_commands
};

CnkDiffuseStream29 hidden_base_tubo_texture_and_chunk_models_vertex_list_3 = {
ASSET_short_pyramid_2p_tubo_chunk_models_vertex_commands_03
};

NJS_CNK_MODEL hidden_base_tubo_texture_and_chunk_models_chunk_model_3 = {
#include "assets/stg23D/hidden_base_tubo_texture_and_chunk_models_chunk_model_3.inc"
    hidden_base_tubo_texture_and_chunk_models_chunk_model_3_fields_0((Sint32*)&hidden_base_tubo_texture_and_chunk_models_vertex_list_3, hidden_base_tubo_texture_and_chunk_models_chunk_model_3_polygon_list)
};

#include "assets/stg23D/ggc0186.inc"

#include "assets/stg23D/ggc0186_polygon_streams.inc"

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
#include "OBJECT/chunk_geometry.h"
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
extern Sint16 hidden_base_ggc0186_chunk_model_polygon_list[162];

/* Original stg23D .data0xE47E8: polygons */
Sint16 hidden_base_ggc0186_chunk_model_polygon_list[162] = {
ASSET_hidden_base_ggc0186_chunk_model_polygon_list
};

size_assert(CnkDiffuseVertex, 16);

typedef struct CnkDiffuseVertexList25 {
    Uint32 header;
    Uint16 vertexCount;
    Uint16 firstVertex;
    CnkDiffuseVertex vertices[25];
    Uint32 end;
} CnkDiffuseVertexList25;
size_assert(CnkDiffuseVertexList25, 412);

CnkDiffuseVertexList25 hidden_base_ggc0186_chunk_model_vertex_list = {
ASSET_hidden_base_ggc0186_chunk_model_vertex_list
};

NJS_CNK_MODEL hidden_base_ggc0186_chunk_model = {
#include "assets/stg23D/hidden_base_ggc0186_chunk_model.inc"
    hidden_base_ggc0186_chunk_model_fields_0((Sint32*)&hidden_base_ggc0186_chunk_model_vertex_list, hidden_base_ggc0186_chunk_model_polygon_list)
};

#include "assets/stg23D/ggs0136.inc"

#include "assets/stg23D/ggs0136_polygon_streams.inc"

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
#define CNK_COMMAND_ALIGN 0
extern Sint16 hidden_base_ggs0136_chunk_model_polygon_list[258];

/* Original stg23D .data0xE4AE0: polygons */
Sint16 hidden_base_ggs0136_chunk_model_polygon_list[258] = {
ASSET_hidden_base_ggs0136_chunk_model_polygon_list
};

size_assert(CnkDiffuseVertex, 16);

typedef struct CnkDiffuseVertexList40 {
    Uint32 header;
    Uint16 vertexCount;
    Uint16 firstVertex;
    CnkDiffuseVertex vertices[40];
    Uint32 end;
} CnkDiffuseVertexList40;
size_assert(CnkDiffuseVertexList40, 652);

CnkDiffuseVertexList40 hidden_base_ggs0136_chunk_model_vertex_list = {
ASSET_hidden_base_ggs0136_chunk_model_vertex_list
};

NJS_CNK_MODEL hidden_base_ggs0136_chunk_model = {
#include "assets/stg23D/hidden_base_ggs0136_chunk_model.inc"
    hidden_base_ggs0136_chunk_model_fields_0((Sint32*)&hidden_base_ggs0136_chunk_model_vertex_list, hidden_base_ggs0136_chunk_model_polygon_list)
};

#include "assets/stg23D/ggc0187.inc"

#include "assets/stg23D/ggc0187_part_02.inc"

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
#include "OBJECT/chunk_geometry.h"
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
#define CNK_COMMAND_ALIGN 0
extern Sint16 hidden_base_ggc0187_signed_halfwords[254];

/* Original stg23D .data0xE4F88: polygons */
Sint16 hidden_base_ggc0187_signed_halfwords[254] = {
ASSET_hidden_base_ggc0187_signed_halfwords
};

#include "OBJECT/chunk_geometry.h"
size_assert(CnkDiffuseVertex, 16);

typedef struct CnkDiffuseVertexList39 {
    Uint32 header;
    Uint16 vertexCount;
    Uint16 firstVertex;
    CnkDiffuseVertex vertices[39];
    Uint32 end;
} CnkDiffuseVertexList39;
size_assert(CnkDiffuseVertexList39, 636);

CnkDiffuseVertexList39 hidden_base_tubo_chunk_models_chunk_model_1_vertex_list = {
ASSET_hidden_base_tubo_chunk_models_chunk_model_1_vertex_list
};

#undef CNK_CACHE_POLYGONS
#undef CNK_COLOR
#undef CNK_COMMAND_ALIGN
#undef CNK_DRAW_CACHED_POLYGONS
#undef CNK_INDEX_UV
#undef CNK_MATERIAL
#undef CNK_STRIPS
#undef CNK_STRIP_LENGTH
#undef CNK_TEXTURE
#undef CNK_VERTEX_HEADER
#undef CNK_VERTEX_RANGE

#include "assets/stg47D/tubo_chunk_models_e54.inc"

#include "include/STAGE/stg23_hidden_base/tubo_geometry_types.h"

extern char hidden_base_dz_hb_tubo128_label[14];
extern Sint16 hidden_base_ggc0187_signed_halfwords[254];

NJS_CNK_MODEL hidden_base_tubo_chunk_models_chunk_models_1 = {
#include "assets/stg23D/hidden_base_tubo_chunk_models_chunk_models_1.inc"
    hidden_base_tubo_chunk_models_chunk_models_1_fields_0((Sint32*)&hidden_base_tubo_chunk_models_chunk_model_1_vertex_list, hidden_base_ggc0187_signed_halfwords)
};

NJS_TEXNAME hidden_base_tubo_chunk_models_texture_list_1_names[1] = {
#include "assets/stg23D/hidden_base_tubo_chunk_models_texture_list_1_names.inc"
    { hidden_base_tubo_chunk_models_texture_list_1_names_fields_0(hidden_base_dz_hb_tubo128_label) },
};

NJS_TEXLIST hidden_base_tubo_chunk_models_texture_list_1 = {
#include "assets/stg23D/hidden_base_tubo_chunk_models_texture_list_1.inc"
    hidden_base_tubo_chunk_models_texture_list_1_fields_0(hidden_base_tubo_chunk_models_texture_list_1_names)
};

Sint16 hidden_base_tubo_chunk_models_chunk_models_2_polygon_commands[1156] = {
ASSET_short_pyramid_2p_tubo_chunk_models_model_07_polygon_commands
};

CnkDiffuseStream156 hidden_base_tubo_chunk_models_vertex_commands_1 = {
ASSET_short_pyramid_2p_tubo_chunk_models_vertex_commands_07
};

NJS_CNK_MODEL hidden_base_tubo_chunk_models_chunk_models_2 = {
#include "assets/stg23D/hidden_base_tubo_chunk_models_chunk_models_2.inc"
    hidden_base_tubo_chunk_models_chunk_models_2_fields_0((Sint32*)&hidden_base_tubo_chunk_models_vertex_commands_1, hidden_base_tubo_chunk_models_chunk_models_2_polygon_commands)
};

NJS_TEXNAME hidden_base_tubo_chunk_models_texture_list_2_names[1] = {
#include "assets/stg23D/hidden_base_tubo_chunk_models_texture_list_2_names.inc"
    { hidden_base_tubo_chunk_models_texture_list_2_names_fields_0(hidden_base_dz_hb_tubo128_label) },
};

NJS_TEXLIST hidden_base_tubo_chunk_models_texture_list_2 = {
#include "assets/stg23D/hidden_base_tubo_chunk_models_texture_list_2.inc"
    hidden_base_tubo_chunk_models_texture_list_2_fields_0(hidden_base_tubo_chunk_models_texture_list_2_names)
};

Sint16 hidden_base_tubo_chunk_models_chunk_model_3_polygon_list[424] = {
ASSET_short_pyramid_2p_tubo_chunk_models_model_08_polygon_commands
};

CnkDiffuseStream60 hidden_base_tubo_chunk_models_chunk_model_3_vertices = {
ASSET_short_pyramid_2p_tubo_chunk_models_vertex_commands_08
};

NJS_CNK_MODEL hidden_base_tubo_chunk_models_chunk_model_3 = {
#include "assets/stg23D/hidden_base_tubo_chunk_models_chunk_model_3.inc"
    hidden_base_tubo_chunk_models_chunk_model_3_fields_0((Sint32*)&hidden_base_tubo_chunk_models_chunk_model_3_vertices, hidden_base_tubo_chunk_models_chunk_model_3_polygon_list)
};

#include "assets/stg23D/tubo_chunk_models_e6f.inc"
#include "assets/stg47D/tubo_chunk_models_e6f.inc"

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
#define CNK_COMMAND_ALIGN 0
extern Sint16 hidden_base_tubo_chunk_models_chunk_models_3_polygon_commands[192];

/* Original stg23D .data0xE6E60: polygons */
Sint16 hidden_base_tubo_chunk_models_chunk_models_3_polygon_commands[192] = {
ASSET_hidden_base_tubo_chunk_models_chunk_models_3_polygon_commands
};

#include "include/STAGE/stg23_hidden_base/tubo_geometry_types.h"

extern Sint16 hidden_base_tubo_chunk_models_chunk_models_3_polygon_commands[192];

CnkDiffuseStream29 hidden_base_tubo_chunk_models_vertex_commands_2 = {
ASSET_short_pyramid_2p_tubo_chunk_models_vertex_commands_09
};

NJS_CNK_MODEL hidden_base_tubo_chunk_models_chunk_models_3 = {
#include "assets/stg23D/hidden_base_tubo_chunk_models_chunk_models_3.inc"
    hidden_base_tubo_chunk_models_chunk_models_3_fields_0((Sint32*)&hidden_base_tubo_chunk_models_vertex_commands_2, hidden_base_tubo_chunk_models_chunk_models_3_polygon_commands)
};

Sint16 hidden_base_tubo_chunk_models_chunk_models_4_polygon_commands[64] = {
ASSET_short_pyramid_2p_tubo_chunk_models_model_10_polygon_commands
};

CnkDiffuseStream8 hidden_base_tubo_chunk_models_vertex_commands_3 = {
ASSET_short_pyramid_2p_tubo_chunk_models_vertex_commands_10
};

NJS_CNK_MODEL hidden_base_tubo_chunk_models_chunk_models_4 = {
#include "assets/stg23D/hidden_base_tubo_chunk_models_chunk_models_4.inc"
    hidden_base_tubo_chunk_models_chunk_models_4_fields_0((Sint32*)&hidden_base_tubo_chunk_models_vertex_commands_3, hidden_base_tubo_chunk_models_chunk_models_4_polygon_commands)
};

#include "assets/stg23D/tubo_chunk_models_e75.inc"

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
#define CNK_COMMAND_ALIGN 0
extern Sint16 hidden_base_tubo_chunk_models_chunk_models_5_polygon_commands[280];

/* Original stg23D .data0xE72F8: polygons */
Sint16 hidden_base_tubo_chunk_models_chunk_models_5_polygon_commands[280] = {
ASSET_hidden_base_tubo_chunk_models_chunk_models_5_polygon_commands
};

#include "include/STAGE/stg23_hidden_base/tubo_geometry_types.h"

extern NJS_CNK_MODEL hidden_base_tubo_texture_and_chunk_models_chunk_model_1;
extern NJS_CNK_MODEL hidden_base_tubo_chunk_models_chunk_models_2;
extern Sint16 hidden_base_tubo_chunk_models_chunk_models_5_polygon_commands[280];

CnkDiffuseStream40 hidden_base_tubo_chunk_models_vertex_commands_4 = {
ASSET_hidden_base_tubo_chunk_models_vertex_commands_4
};

NJS_CNK_MODEL hidden_base_tubo_chunk_models_chunk_models_5 = {
#include "assets/stg23D/hidden_base_tubo_chunk_models_chunk_models_5.inc"
    hidden_base_tubo_chunk_models_chunk_models_5_fields_0((Sint32*)&hidden_base_tubo_chunk_models_vertex_commands_4, hidden_base_tubo_chunk_models_chunk_models_5_polygon_commands)
};

Sint16 hidden_base_tubo_chunk_models_chunk_models_6_polygon_commands[254] = {
ASSET_hidden_base_tubo_chunk_models_chunk_models_6_polygon_commands
};

CnkDiffuseStream39 hidden_base_tubo_chunk_models_vertex_commands_5 = {
ASSET_hidden_base_tubo_chunk_models_vertex_commands_5
};

NJS_CNK_MODEL hidden_base_tubo_chunk_models_chunk_models_6 = {
#include "assets/stg23D/hidden_base_tubo_chunk_models_chunk_models_6.inc"
    hidden_base_tubo_chunk_models_chunk_models_6_fields_0((Sint32*)&hidden_base_tubo_chunk_models_vertex_commands_5, hidden_base_tubo_chunk_models_chunk_models_6_polygon_commands)
};

void* hiddenbase_tubo_texture_and_chunk_models_chunk_model_pointers[2] = { &hidden_base_tubo_texture_and_chunk_models_chunk_model_1, &hidden_base_tubo_chunk_models_chunk_models_2 };

extern NJS_TEXLIST hidden_base_tubo_texture_and_chunk_models_texture_list_1;
extern NJS_TEXLIST hidden_base_tubo_chunk_models_texture_list_1;

NJS_TEXLIST *hidden_base_tubo_chunk_models_texture_lists[2] = { &hidden_base_tubo_texture_and_chunk_models_texture_list_1, &hidden_base_tubo_chunk_models_texture_list_1 };
