#include <OBJECT/chunk_geometry.h>
#include <OBJECT/chunk_weighted_vertex.h>
#include <OBJECT/chunk_weighted_vertex.h>
#define shared_chunk_models_chunk_models_1_vertex_list dry_lagoon_kyoko_chunk_model_bank_01_vertex_list
#define kyoko_shared_chunk_model dry_lagoon_kyoko_enemy_shared_model_slot0
#define sand_ocean_kyoko_enemy_chunk_object_01_sibling dry_lagoon_kyoko_enemy_chunk_object_01_sibling
#define sand_ocean_kyoko_chunk_object_01_model_polygon_list drylagoon_kyoko_enemy_data
#define shared_chunk_models_chunk_models_2_vertex_list dry_lagoon_kyoko_chunk_model_bank_03_vertex_list
#define kyoko_chunk_object_01_model dry_lagoon_kyoko_enemy_variant1_chunk_model
#define sand_ocean_kyoko_chunk_object_02_model_polygon_list drylagoon_kyoko_enemy_data_2
#define shared_chunk_models_chunk_models_3_vertex_list dry_lagoon_kyoko_chunk_model_bank_05_vertex_list
#define kyoko_chunk_object_02_model dry_lagoon_kyoko_enemy_variant2_chunk_model
#define sand_ocean_kyoko_chunk_object_03_model_polygon_list drylagoon_kyoko_enemy_data_3
#define shared_chunk_models_chunk_models_4_vertex_list dry_lagoon_kyoko_chunk_model_bank_07_vertex_list
#define kyoko_chunk_object_03_model dry_lagoon_kyoko_enemy_variant3_chunk_model
#include "src/STAGE/shared/assets/enemy/kyoko/kyoko_chunk_model_parts.inc"

/* Dry Lagoon Kyoko chunk model and joint hierarchy. */

#include "assets/stg18D/tgg0033.inc"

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
extern Sint16 dry_lagoon_tgg0033_chunk_object_model_polygon_list[58];

/* Original stg18D .data0x1439B0: polygons */
Sint16 dry_lagoon_tgg0033_chunk_object_model_polygon_list[58] = {
ASSET_dry_lagoon_tgg0033_chunk_object_model_polygon_list
};

typedef struct {
    Uint32 header;
    Uint16 vertexCount;
    Uint16 firstIndex;
    CnkNormalVertex vertices[6];
    Uint32 end;
} ShoukoNormalVertexList6;
size_assert(ShoukoNormalVertexList6, 156);

ShoukoNormalVertexList6 dry_lagoon_tgg0033_chunk_object_model_vertex_list = {
ASSET_dry_lagoon_tgg0033_chunk_object_model_vertex_list
};

NJS_CNK_MODEL dry_lagoon_tgg0033_chunk_object_model = {
#include "assets/stg18D/dry_lagoon_tgg0033_chunk_object_model.inc"
    dry_lagoon_tgg0033_chunk_object_model_fields_0((Sint32 *)&dry_lagoon_tgg0033_chunk_object_model_vertex_list, (Sint16 *)&dry_lagoon_tgg0033_chunk_object_model_polygon_list)
};

NJS_CNK_OBJECT dry_lagoon_tgg0033_chunk_object = {
#include "assets/stg18D/dry_lagoon_tgg0033_chunk_object.inc"
    dry_lagoon_tgg0033_chunk_object_fields_0(&dry_lagoon_tgg0033_chunk_object_model)
};

#include "assets/stg18D/tgg0034.inc"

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
extern Sint16 dry_lagoon_tgg0034_chunk_object_model_polygon_list[58];

/* Original stg18D .data0x143B10: polygons */
Sint16 dry_lagoon_tgg0034_chunk_object_model_polygon_list[58] = {
ASSET_dry_lagoon_tgg0034_chunk_object_model_polygon_list
};

size_assert(ShoukoNormalVertexList6, 156);

extern NJS_CNK_OBJECT dry_lagoon_tgg0033_chunk_object;

ShoukoNormalVertexList6 dry_lagoon_tgg0034_chunk_object_model_vertex_list = {
ASSET_dry_lagoon_tgg0034_chunk_object_model_vertex_list
};

NJS_CNK_MODEL dry_lagoon_tgg0034_chunk_object_model = {
#include "assets/stg18D/dry_lagoon_tgg0034_chunk_object_model.inc"
    dry_lagoon_tgg0034_chunk_object_model_fields_0((Sint32 *)&dry_lagoon_tgg0034_chunk_object_model_vertex_list, (Sint16 *)&dry_lagoon_tgg0034_chunk_object_model_polygon_list)
};

NJS_CNK_OBJECT dry_lagoon_tgg0034_chunk_object = {
#include "assets/stg18D/dry_lagoon_tgg0034_chunk_object.inc"
    dry_lagoon_tgg0034_chunk_object_fields_0(&dry_lagoon_tgg0034_chunk_object_model, &dry_lagoon_tgg0033_chunk_object)
};

#include "assets/stg18D/ggs0108.inc"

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
extern Sint16 dry_lagoon_ggs0108_chunk_object_model_polygon_list[354];

/* Original stg18D .data0x143C70: polygons */
Sint16 dry_lagoon_ggs0108_chunk_object_model_polygon_list[354] = {
ASSET_lbl_18_data_143C70
};

extern NJS_CNK_OBJECT dry_lagoon_tgg0034_chunk_object;

struct KyokoNormalVertexStream {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[44];
    Uint32 end;
} dry_lagoon_ggs0108_chunk_object_model_vertices = {
ASSET_dry_lagoon_ggs0108_chunk_object_model_vertices
};

NJS_CNK_MODEL dry_lagoon_ggs0108_chunk_object_model = {
#include "assets/stg18D/dry_lagoon_ggs0108_chunk_object_model.inc"
    dry_lagoon_ggs0108_chunk_object_model_fields_0((Sint32 *)&dry_lagoon_ggs0108_chunk_object_model_vertices, (Sint16 *)&dry_lagoon_ggs0108_chunk_object_model_polygon_list)
};

NJS_CNK_OBJECT dry_lagoon_ggs0108_chunk_object = {
#include "assets/stg18D/dry_lagoon_ggs0108_chunk_object.inc"
    dry_lagoon_ggs0108_chunk_object_fields_0(&dry_lagoon_ggs0108_chunk_object_model, NULL, &dry_lagoon_tgg0034_chunk_object)
};

#include "assets/stg18D/ggs0109.inc"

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
extern Sint16 dry_lagoon_ggs0109_chunk_object_model_polygon_list[354];

/* Original stg18D .data0x1443B0: polygons */
Sint16 dry_lagoon_ggs0109_chunk_object_model_polygon_list[354] = {
ASSET_lbl_18_data_1443B0
};

extern NJS_CNK_OBJECT dry_lagoon_ggs0108_chunk_object;

struct KyokoNormalVertexStream dry_lagoon_ggs0109_chunk_object_model_vertices = {
ASSET_dry_lagoon_ggs0109_chunk_object_model_vertices
};

NJS_CNK_MODEL dry_lagoon_ggs0109_chunk_object_model = {
#include "assets/stg18D/dry_lagoon_ggs0109_chunk_object_model.inc"
    dry_lagoon_ggs0109_chunk_object_model_fields_0((Sint32 *)&dry_lagoon_ggs0109_chunk_object_model_vertices, (Sint16 *)&dry_lagoon_ggs0109_chunk_object_model_polygon_list)
};

NJS_CNK_OBJECT dry_lagoon_ggs0109_chunk_object = {
#include "assets/stg18D/dry_lagoon_ggs0109_chunk_object.inc"
    dry_lagoon_ggs0109_chunk_object_fields_0(&dry_lagoon_ggs0109_chunk_object_model, NULL, &dry_lagoon_ggs0108_chunk_object)
};

#include "assets/stg18D/dgg0096.inc"

#include "src/OBJECT/shared/assets/dgg0096.inc"

typedef struct {
    Uint32 header;
    Uint16 vertexCount;
    Uint16 firstIndex;
    CnkNormalVertex vertices[12];
    Uint32 end;
} ShoukoNormalVertexList12;
size_assert(ShoukoNormalVertexList12, 300);

extern NJS_CNK_OBJECT dry_lagoon_ggs0109_chunk_object;

ShoukoNormalVertexList12 dry_lagoon_dgg0096_chunk_object_model_vertex_list = {
ASSET_dry_lagoon_dgg0096_chunk_object_model_vertex_list
};

NJS_CNK_MODEL dry_lagoon_dgg0096_chunk_object_model = {
#include "assets/stg18D/dry_lagoon_dgg0096_chunk_object_model.inc"
    dry_lagoon_dgg0096_chunk_object_model_fields_0((Sint32 *)&dry_lagoon_dgg0096_chunk_object_model_vertex_list, (Sint16 *)&metal_harbor_dgg0096_chunk_object_model_polygon_commands)
};

NJS_CNK_OBJECT dry_lagoon_dgg0096_chunk_object = {
#include "assets/stg18D/dry_lagoon_dgg0096_chunk_object.inc"
    dry_lagoon_dgg0096_chunk_object_fields_0(&dry_lagoon_dgg0096_chunk_object_model, &dry_lagoon_ggs0109_chunk_object)
};

#include "assets/stg18D/ggc0153.inc"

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
extern Sint16 final_rush_ggc0153_model_polygon_commands[214];

/* Original stg18D .data0x144CF0: polygons */
Sint16 final_rush_ggc0153_model_polygon_commands[214] = {
ASSET_final_rush_ggc0153_model_polygon_commands
};

extern NJS_CNK_OBJECT dry_lagoon_dgg0096_chunk_object;
extern NJS_CNK_OBJECT kyoko_enemy_chunk_object_03;

struct KyokoModelVertexStream {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[21];
    Uint32 end;
} dry_lagoon_ggc0153_chunk_object_model_vertices = {
ASSET_dry_lagoon_ggc0153_chunk_object_model_vertices
};

NJS_CNK_MODEL dry_lagoon_ggc0153_chunk_object_model = {
#include "assets/stg18D/dry_lagoon_ggc0153_chunk_object_model.inc"
    dry_lagoon_ggc0153_chunk_object_model_fields_0((Sint32 *)&dry_lagoon_ggc0153_chunk_object_model_vertices, (Sint16 *)&final_rush_ggc0153_model_polygon_commands)
};

NJS_CNK_OBJECT dry_lagoon_ggc0153_chunk_object = {
#include "assets/stg18D/dry_lagoon_ggc0153_chunk_object.inc"
    dry_lagoon_ggc0153_chunk_object_fields_0(&dry_lagoon_ggc0153_chunk_object_model, &dry_lagoon_dgg0096_chunk_object, &kyoko_enemy_chunk_object_03)
};

#include "assets/stg18D/dgg0097.inc"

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
extern Sint16 dry_lagoon_linked_models_chunk_model_polygon_list[80];

/* Original stg18D .data0x1450F0: polygons */
Sint16 dry_lagoon_linked_models_chunk_model_polygon_list[80] = {
ASSET_dry_lagoon_linked_models_chunk_model_polygon_list
};

#include "assets/stg26D/f013_linked_models.inc"
#include "assets/stg26D/f013_texture_bindings.inc"

#undef CNK_COLOR
#undef CNK_MATERIAL
#undef CNK_TEXTURE
#undef CNK_STRIPS
#undef CNK_STRIP_LENGTH
#undef CNK_INDEX_UV
#undef CNK_COMMAND_ALIGN
#include "src/STAGE/shared/assets/enemy/kyoko/kyoko_linked_chunk_models.inc"

#include "samt/ninja/njmotion.h"
#include "samt/sonic/uvcng.h"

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

ShoukoUvProgram dry_lagoon_stage_resources_uv_program_35 = {
ASSET_egg_quarters_shouko_weapon_assets_shouko_uv_program_records
};

UVCHANGEINFO kyoko_enemy_bytes = {
#include "assets/stg18D/kyoko_enemy_bytes.inc"
    kyoko_enemy_bytes_fields_0(NULL, (Sint16 *)&dry_lagoon_stage_resources_uv_program_35, NULL, NULL, NULL)
};

char dry_lagoon_enemy2_label_2[7] __attribute__((aligned(4))) = "enemy2";
char dry_lagoon_enemy_01_label_2[9] __attribute__((aligned(4))) = "enemy_01";
char dry_lagoon_gun01_label_3[6] __attribute__((aligned(4))) = "gun01";
char dry_lagoon_gun_logo001_label_2[12] __attribute__((aligned(4))) = "gun_logo001";
char TextureNameGunNum04[10] __attribute__((aligned(4))) = "gun_num04";
char TextureNameEnemy7[7] __attribute__((aligned(4))) = "enemy7";

NJS_TEXNAME dry_lagoon_f013_linked_models_texture_names[6] = {
#include "assets/stg18D/dry_lagoon_f013_linked_models_texture_names.inc"
    { dry_lagoon_f013_linked_models_texture_names_fields_0(dry_lagoon_enemy2_label_2) },
    { dry_lagoon_f013_linked_models_texture_names_fields_1(dry_lagoon_enemy_01_label_2) },
    { dry_lagoon_f013_linked_models_texture_names_fields_2(dry_lagoon_gun01_label_3) },
    { dry_lagoon_f013_linked_models_texture_names_fields_3(dry_lagoon_gun_logo001_label_2) },
    { dry_lagoon_f013_linked_models_texture_names_fields_4(TextureNameGunNum04) },
    { dry_lagoon_f013_linked_models_texture_names_fields_5(TextureNameEnemy7) },
};

NJS_TEXLIST kyoko_enemy_texture_list = {
#include "assets/stg18D/kyoko_enemy_texture_list.inc"
    kyoko_enemy_texture_list_fields_0(dry_lagoon_f013_linked_models_texture_names)
};

NJS_MKEY_F dry_lagoon_f013_linked_models_motion_node_0_position_keys[2] = {
ASSET_egg_quarters_shouko_weapon_models_float_keys_1
};

NJS_MKEY_F dry_lagoon_f013_linked_models_motion_node_3_position_keys[2] = {
ASSET_egg_quarters_shouko_weapon_models_float_keys_2
};

NJS_MDATA2 dry_lagoon_f013_linked_models_motion_tracks[12] = {
#include "assets/stg18D/dry_lagoon_f013_linked_models_motion_tracks.inc"
    { dry_lagoon_f013_linked_models_motion_tracks_fields_0(dry_lagoon_f013_linked_models_motion_node_0_position_keys, NULL) },
    { dry_lagoon_f013_linked_models_motion_tracks_fields_1(NULL, NULL) },
    { dry_lagoon_f013_linked_models_motion_tracks_fields_2(NULL, NULL) },
    { dry_lagoon_f013_linked_models_motion_tracks_fields_3(dry_lagoon_f013_linked_models_motion_node_3_position_keys, NULL) },
    { dry_lagoon_f013_linked_models_motion_tracks_fields_4(NULL, NULL) },
    { dry_lagoon_f013_linked_models_motion_tracks_fields_5(NULL, NULL) },
    { dry_lagoon_f013_linked_models_motion_tracks_fields_6(NULL, NULL) },
    { dry_lagoon_f013_linked_models_motion_tracks_fields_7(NULL, NULL) },
    { dry_lagoon_f013_linked_models_motion_tracks_fields_8(NULL, NULL) },
    { dry_lagoon_f013_linked_models_motion_tracks_fields_9(NULL, NULL) },
    { dry_lagoon_f013_linked_models_motion_tracks_fields_10(NULL, NULL) },
    { dry_lagoon_f013_linked_models_motion_tracks_fields_11(NULL, NULL) },
};

NJS_MOTION dry_lagoon_f013_linked_models_motion = {
#include "assets/stg18D/dry_lagoon_f013_linked_models_motion.inc"
    dry_lagoon_f013_linked_models_motion_fields_0(dry_lagoon_f013_linked_models_motion_tracks)
};
