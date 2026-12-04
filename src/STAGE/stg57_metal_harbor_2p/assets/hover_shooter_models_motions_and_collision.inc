#include <MAIN/chunk_texture_animation.h>

#include "assets/stg57D/f013_chunk_models.inc"

#include "OBJECT/chunk_geometry.h"

size_assert(NJS_CNK_MODEL, 24);
size_assert(NJS_CNK_OBJECT, 56);

extern Sint16 kyokoRootPolygonCommands[];

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[40];
    Uint32 end;
} CnkNormalVertexList40;

size_assert(CnkNormalVertexList40, 972);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[13];
    Uint32 end;
} CnkNormalVertexList13;

size_assert(CnkNormalVertexList13, 324);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[19];
    Uint32 end;
} CnkNormalVertexList19;

size_assert(CnkNormalVertexList19, 468);

CnkNormalVertexList40 metal_harbor_2p_chunk_models_model_vertices = {
ASSET_lbl_57_data_199020
};

NJS_CNK_MODEL metal_harbor_2p_chunk_models_model = {
#include "assets/stg57D/metal_harbor_2p_f013_chunk_models_model.inc"
    metal_harbor_2p_f013_chunk_models_model_fields_0((Sint32 *)&metal_harbor_2p_chunk_models_model_vertices, kyokoRootPolygonCommands)
};

NJS_CNK_OBJECT metal_harbor_2p_chunk_models_object = {
#include "assets/stg57D/metal_harbor_2p_f013_chunk_models_object.inc"
    metal_harbor_2p_f013_chunk_models_object_fields_0(&metal_harbor_2p_chunk_models_model, NULL, NULL)
};

Sint16 metal_harbor_2p_chunk_models_model_02_polygon_stream[146] __attribute__((aligned(4))) = {
ASSET_lbl_57_data_19943C
};

CnkNormalVertexList13 metal_harbor_2p_chunk_models_model_02_vertex_stream = {
ASSET_lbl_57_data_199560
};

NJS_CNK_MODEL metal_harbor_2p_chunk_models_model_02 = {
#include "assets/stg57D/metal_harbor_2p_f013_chunk_models_model_02.inc"
    metal_harbor_2p_f013_chunk_models_model_02_fields_0((Sint32 *)&metal_harbor_2p_chunk_models_model_02_vertex_stream, (Sint16 *)&metal_harbor_2p_chunk_models_model_02_polygon_stream)
};

NJS_CNK_OBJECT kyoko_enemy_chunk_object_01 = {
#include "assets/stg57D/kyoko_enemy_chunk_object_01.inc"
    kyoko_enemy_chunk_object_01_fields_0(&metal_harbor_2p_chunk_models_model_02, NULL, &metal_harbor_2p_chunk_models_object)
};

Sint16 metal_harbor_2p_chunk_models_model_03_polygon_stream[158] __attribute__((aligned(4))) = {
ASSET_lbl_57_data_1996F4
};

CnkNormalVertexList19 metal_harbor_2p_chunk_models_model_03_vertex_stream = {
ASSET_lbl_57_data_199830
};

NJS_CNK_MODEL metal_harbor_2p_chunk_models_model_03 = {
#include "assets/stg57D/metal_harbor_2p_f013_chunk_models_model_03.inc"
    metal_harbor_2p_f013_chunk_models_model_03_fields_0((Sint32 *)&metal_harbor_2p_chunk_models_model_03_vertex_stream, (Sint16 *)&metal_harbor_2p_chunk_models_model_03_polygon_stream)
};

NJS_CNK_OBJECT kyoko_enemy_chunk_object_02 = {
#include "assets/stg57D/kyoko_enemy_chunk_object_02.inc"
    kyoko_enemy_chunk_object_02_fields_0(&metal_harbor_2p_chunk_models_model_03, NULL, &kyoko_enemy_chunk_object_01)
};

Sint16 metal_harbor_2p_chunk_models_model_04_polygon_stream[164] __attribute__((aligned(4))) = {
ASSET_lbl_57_data_199A54
};

CnkNormalVertexList19 metal_harbor_2p_chunk_models_model_04_vertex_stream = {
ASSET_lbl_57_data_199B9C
};

NJS_CNK_MODEL metal_harbor_2p_chunk_models_model_04 = {
#include "assets/stg57D/metal_harbor_2p_f013_chunk_models_model_04.inc"
    metal_harbor_2p_f013_chunk_models_model_04_fields_0((Sint32 *)&metal_harbor_2p_chunk_models_model_04_vertex_stream, (Sint16 *)&metal_harbor_2p_chunk_models_model_04_polygon_stream)
};

NJS_CNK_OBJECT kyoko_enemy_chunk_object_03 = {
#include "assets/stg57D/kyoko_enemy_chunk_object_03.inc"
    kyoko_enemy_chunk_object_03_fields_0(&metal_harbor_2p_chunk_models_model_04, NULL, &kyoko_enemy_chunk_object_02)
};

#include "assets/stg57D/tgg0114.inc"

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
extern Sint16 metal_harbor_2p_tgg0114_model_polygons[58];

/* Original stg57D .data0x199DC0: polygons */
Sint16 metal_harbor_2p_tgg0114_model_polygons[58] = {
ASSET_metal_harbor_2p_tgg0114_model_polygons
};

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[6];
    Uint32 end;
} CnkNormalStream6;
size_assert(CnkNormalStream6, 156);

CnkNormalStream6 metal_harbor_2p_shouko_linked_model_left_vertex_commands = {
ASSET_metal_harbor_2p_shouko_linked_model_left_vertex_commands
};

NJS_CNK_MODEL metal_harbor_2p_tgg0114_model = {
#include "assets/stg57D/metal_harbor_2p_tgg0114_model.inc"
    metal_harbor_2p_tgg0114_model_fields_0((Sint32 *)&metal_harbor_2p_shouko_linked_model_left_vertex_commands, metal_harbor_2p_tgg0114_model_polygons)
};

NJS_CNK_OBJECT metal_harbor_2p_tgg0114_object = {
#include "assets/stg57D/metal_harbor_2p_tgg0114_object.inc"
    metal_harbor_2p_tgg0114_object_fields_0(&metal_harbor_2p_tgg0114_model)
};

#include "assets/stg57D/tgg0115.inc"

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
extern Sint16 metal_harbor_2p_tgg0115_model_polygons[58];

/* Original stg57D .data0x199F20: polygons */
Sint16 metal_harbor_2p_tgg0115_model_polygons[58] = {
ASSET_metal_harbor_2p_tgg0115_model_polygons
};

size_assert(CnkNormalStream6, 156);

extern NJS_CNK_OBJECT metal_harbor_2p_tgg0114_object;

CnkNormalStream6 metal_harbor_2p_shouko_linked_model_right_vertex_commands = {
ASSET_metal_harbor_2p_shouko_linked_model_right_vertex_commands
};

NJS_CNK_MODEL metal_harbor_2p_tgg0115_model = {
#include "assets/stg57D/metal_harbor_2p_tgg0115_model.inc"
    metal_harbor_2p_tgg0115_model_fields_0((Sint32 *)&metal_harbor_2p_shouko_linked_model_right_vertex_commands, metal_harbor_2p_tgg0115_model_polygons)
};

NJS_CNK_OBJECT metal_harbor_2p_tgg0115_object = {
#include "assets/stg57D/metal_harbor_2p_tgg0115_object.inc"
    metal_harbor_2p_tgg0115_object_fields_0(&metal_harbor_2p_tgg0115_model, &metal_harbor_2p_tgg0114_object)
};

#include "assets/stg57D/ggs0415.inc"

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
extern Sint16 metal_harbor_2p_ggs0415_model_polygons[354];

/* Original stg57D .data0x19A080: polygons */
Sint16 metal_harbor_2p_ggs0415_model_polygons[354] = {
ASSET_metal_harbor_2p_ggs0415_model_polygons
};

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

/* Original stg18D .data0x143C70: polygons */

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[44];
    Uint32 end;
} CnkNormalStream44;
size_assert(CnkNormalStream44, 1068);

extern NJS_CNK_OBJECT metal_harbor_2p_tgg0115_object;
extern NJS_CNK_MODEL metal_harbor_2p_ggs0415_model;
extern NJS_CNK_OBJECT metal_harbor_2p_ggs0415_object;

CnkNormalStream44 metal_harbor_2p_ggs0415_continuation_vertex_commands = {
ASSET_metal_harbor_2p_ggs0415_continuation_vertex_commands
};

NJS_CNK_MODEL metal_harbor_2p_ggs0415_model = {
#include "assets/stg57D/metal_harbor_2p_ggs0415_model.inc"
    metal_harbor_2p_ggs0415_model_fields_0((Sint32 *)&metal_harbor_2p_ggs0415_continuation_vertex_commands, (Sint16 *)&metal_harbor_2p_ggs0415_model_polygons)
};

NJS_CNK_OBJECT metal_harbor_2p_ggs0415_object = {
#include "assets/stg57D/metal_harbor_2p_ggs0415_object.inc"
    metal_harbor_2p_ggs0415_object_fields_0(&metal_harbor_2p_ggs0415_model, NULL, &metal_harbor_2p_tgg0115_object)
};

#include "assets/stg57D/ggs0416.inc"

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
extern Sint16 metal_harbor_2p_ggs0416_model_polygons[354];

/* Original stg57D .data0x19A7C0: polygons */
Sint16 metal_harbor_2p_ggs0416_model_polygons[354] = {
ASSET_metal_harbor_2p_ggs0416_model_polygons
};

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

/* Original stg18D .data0x1443B0: polygons */

size_assert(CnkNormalStream44, 1068);

extern NJS_CNK_OBJECT metal_harbor_2p_ggs0415_object;
extern NJS_CNK_MODEL metal_harbor_2p_ggs0416_model;
extern NJS_CNK_OBJECT metal_harbor_2p_ggs0416_object;

CnkNormalStream44 metal_harbor_2p_ggs0416_continuation_vertex_commands = {
ASSET_metal_harbor_2p_ggs0416_continuation_vertex_commands
};

NJS_CNK_MODEL metal_harbor_2p_ggs0416_model = {
#include "assets/stg57D/metal_harbor_2p_ggs0416_model.inc"
    metal_harbor_2p_ggs0416_model_fields_0((Sint32 *)&metal_harbor_2p_ggs0416_continuation_vertex_commands, (Sint16 *)&metal_harbor_2p_ggs0416_model_polygons)
};

NJS_CNK_OBJECT metal_harbor_2p_ggs0416_object = {
#include "assets/stg57D/metal_harbor_2p_ggs0416_object.inc"
    metal_harbor_2p_ggs0416_object_fields_0(&metal_harbor_2p_ggs0416_model, NULL, &metal_harbor_2p_ggs0415_object)
};

#include "assets/stg57D/dgg0438.inc"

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
extern Sint16 metal_harbor_2p_dgg0438_model_polygons[66];

/* Original stg57D .data0x19AF00: polygons */
Sint16 metal_harbor_2p_dgg0438_model_polygons[66] = {
ASSET_metal_harbor_2p_dgg0438_model_polygons
};

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[12];
    Uint32 end;
} CnkNormalStream12;
size_assert(CnkNormalStream12, 300);

extern NJS_CNK_OBJECT metal_harbor_2p_ggs0416_object;

CnkNormalStream12 metal_harbor_2p_dgg0438_vertex_commands = {
ASSET_metal_harbor_2p_dgg0438_vertex_commands
};

NJS_CNK_MODEL metal_harbor_2p_dgg0438_model = {
#include "assets/stg57D/metal_harbor_2p_dgg0438_model.inc"
    metal_harbor_2p_dgg0438_model_fields_0((Sint32 *)&metal_harbor_2p_dgg0438_vertex_commands, metal_harbor_2p_dgg0438_model_polygons)
};

NJS_CNK_OBJECT metal_harbor_2p_dgg0438_object = {
#include "assets/stg57D/metal_harbor_2p_dgg0438_object.inc"
    metal_harbor_2p_dgg0438_object_fields_0(&metal_harbor_2p_dgg0438_model, &metal_harbor_2p_ggs0416_object)
};

#include "assets/stg57D/ggc0401.inc"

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
extern Sint16 metal_harbor_2p_ggc0401_model_polygons[214];

/* Original stg57D .data0x19B100: polygons */
Sint16 metal_harbor_2p_ggc0401_model_polygons[214] = {
ASSET_metal_harbor_2p_ggc0401_model_polygons
};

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

/* Original stg18D .data0x144CF0: polygons */

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[21];
    Uint32 end;
} CnkNormalStream21;
size_assert(CnkNormalStream21, 516);

extern NJS_CNK_OBJECT kyoko_enemy_chunk_object_03;
extern NJS_CNK_OBJECT metal_harbor_2p_dgg0438_object;
extern NJS_CNK_MODEL metal_harbor_2p_ggc0401_model;
extern NJS_CNK_OBJECT metal_harbor_2p_ggc0401_object;

CnkNormalStream21 metal_harbor_2p_ggc0401_continuation_vertex_commands = {
ASSET_metal_harbor_2p_ggc0401_continuation_vertex_commands
};

NJS_CNK_MODEL metal_harbor_2p_ggc0401_model = {
#include "assets/stg57D/metal_harbor_2p_ggc0401_model.inc"
    metal_harbor_2p_ggc0401_model_fields_0((Sint32 *)&metal_harbor_2p_ggc0401_continuation_vertex_commands, (Sint16 *)&metal_harbor_2p_ggc0401_model_polygons)
};

NJS_CNK_OBJECT metal_harbor_2p_ggc0401_object = {
#include "assets/stg57D/metal_harbor_2p_ggc0401_object.inc"
    metal_harbor_2p_ggc0401_object_fields_0(&metal_harbor_2p_ggc0401_model, &metal_harbor_2p_dgg0438_object, &kyoko_enemy_chunk_object_03)
};

#include "assets/stg57D/dgg0439.inc"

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
extern Sint16 metal_harbor_2p_shouko_weapon_models_model_polygons[80];

/* Original stg57D .data0x19B500: polygons */
Sint16 metal_harbor_2p_shouko_weapon_models_model_polygons[80] = {
ASSET_metal_harbor_2p_shouko_weapon_models_model_polygons
};

#include "assets/stg57D/f013_initializer_mode.inc"
#include "assets/stg57D/kyoko_models.inc"
#include "assets/stg57D/shouko_weapon_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/uvcng.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[14];
    Uint32 end;
} CnkNormalVertexList14;
size_assert(CnkNormalVertexList14, 348);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[42];
    Uint32 end;
} CnkNormalVertexList42;
size_assert(CnkNormalVertexList42, 1020);

extern Sint16 metal_harbor_2p_shouko_weapon_models_model_polygons[80];
extern NJS_CNK_OBJECT metal_harbor_2p_ggc0401_object;

/* SDK graphs and editable typed vertex geometry. Polygon streams stay original. */

CnkNormalVertexList14 metal_harbor_2p_shouko_weapon_models_vertex_commands_01 = {
ASSET_metal_harbor_2p_shouko_weapon_models_vertex_commands_01
};

NJS_CNK_MODEL metal_harbor_2p_shouko_weapon_models_model = {
#include "assets/stg57D/metal_harbor_2p_shouko_weapon_models_model.inc"
    metal_harbor_2p_shouko_weapon_models_model_fields_0((Sint32*)&metal_harbor_2p_shouko_weapon_models_vertex_commands_01, metal_harbor_2p_shouko_weapon_models_model_polygons)
};

NJS_CNK_OBJECT kyoko_enemy_chunk_object_04 = {
#include "assets/stg57D/kyoko_enemy_chunk_object_04.inc"
    kyoko_enemy_chunk_object_04_fields_0(&metal_harbor_2p_shouko_weapon_models_model, 0, &metal_harbor_2p_ggc0401_object)
};

Sint16 metal_harbor_2p_kyoko_enemy_chunk_model_polygon_commands[278] __attribute__((aligned(4))) = {
ASSET_lbl_57_data_19B74C
};

/* SDK graphs and editable typed vertex geometry. Polygon streams stay original. */

CnkNormalVertexList42 metal_harbor_2p_shouko_weapon_models_vertex_commands_02 = {
ASSET_metal_harbor_2p_shouko_weapon_models_vertex_commands_02
};

NJS_CNK_MODEL kyoko_enemy_chunk_model = {
#include "assets/stg57D/kyoko_enemy_chunk_model.inc"
    kyoko_enemy_chunk_model_fields_0((Sint32*)&metal_harbor_2p_shouko_weapon_models_vertex_commands_02, (Sint16 *)&metal_harbor_2p_kyoko_enemy_chunk_model_polygon_commands)
};

NJS_CNK_OBJECT kyoko_enemy_chunk_object_05 = {
#include "assets/stg57D/kyoko_enemy_chunk_object_05.inc"
    kyoko_enemy_chunk_object_05_fields_0(&kyoko_enemy_chunk_model, &kyoko_enemy_chunk_object_04, 0)
};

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
size_assert(ChunkMaterialAnimationGC, 36);

ShoukoUvProgram metal_harbor_2p_shouko_weapon_models_uv_program_strips = {
ASSET_metal_harbor_2p_shouko_weapon_models_uv_program_strips
};

ChunkMaterialAnimationGC kyoko_enemy_bytes = {
#include "assets/stg57D/kyoko_enemy_bytes.inc"
    kyoko_enemy_bytes_fields_0(NULL, (const ChunkAnimationKeys *)&metal_harbor_2p_shouko_weapon_models_uv_program_strips, NULL, NULL, NULL)
};

char TextureNameEnemy2[7] __attribute__((aligned(4))) = "enemy2";
char metal_harbor_2p_shouko_weapon_models_enemy_01_name[9] __attribute__((aligned(4))) = "enemy_01";
char TextureNameGun01[6] __attribute__((aligned(4))) = "gun01";
char metal_harbor_2p_shouko_weapon_models_gun_logo001_name[12] __attribute__((aligned(4))) = "gun_logo001";
char TextureNameGunNum04[10] __attribute__((aligned(4))) = "gun_num04";
char TextureNameEnemy7[7] __attribute__((aligned(4))) = "enemy7";

NJS_TEXNAME metal_harbor_2p_shouko_weapon_models_texture_names[6] = {
#include "assets/stg57D/metal_harbor_2p_shouko_weapon_models_texture_names.inc"
    { metal_harbor_2p_shouko_weapon_models_texture_names_fields_0(TextureNameEnemy2) },
    { metal_harbor_2p_shouko_weapon_models_texture_names_fields_1(metal_harbor_2p_shouko_weapon_models_enemy_01_name) },
    { metal_harbor_2p_shouko_weapon_models_texture_names_fields_2(TextureNameGun01) },
    { metal_harbor_2p_shouko_weapon_models_texture_names_fields_3(metal_harbor_2p_shouko_weapon_models_gun_logo001_name) },
    { metal_harbor_2p_shouko_weapon_models_texture_names_fields_4(TextureNameGunNum04) },
    { metal_harbor_2p_shouko_weapon_models_texture_names_fields_5(TextureNameEnemy7) },
};

NJS_TEXLIST kyoko_enemy_texture_list = {
#include "assets/stg57D/kyoko_enemy_texture_list.inc"
    kyoko_enemy_texture_list_fields_0(metal_harbor_2p_shouko_weapon_models_texture_names)
};

NJS_MKEY_F metal_harbor_2p_shouko_weapon_models_float_keys_01[2] = {
ASSET_metal_harbor_2p_shouko_weapon_models_float_keys_01
};

NJS_MKEY_F metal_harbor_2p_shouko_weapon_models_float_keys_02[2] = {
ASSET_metal_harbor_2p_shouko_weapon_models_float_keys_02
};

NJS_MDATA2 metal_harbor_2p_shouko_weapon_models_motion_tracks[12] = {
#include "assets/stg57D/metal_harbor_2p_shouko_weapon_models_motion_tracks.inc"
    { metal_harbor_2p_shouko_weapon_models_motion_tracks_fields_0(metal_harbor_2p_shouko_weapon_models_float_keys_01, NULL) },
    { metal_harbor_2p_shouko_weapon_models_motion_tracks_fields_1(NULL, NULL) },
    { metal_harbor_2p_shouko_weapon_models_motion_tracks_fields_2(NULL, NULL) },
    { metal_harbor_2p_shouko_weapon_models_motion_tracks_fields_3(metal_harbor_2p_shouko_weapon_models_float_keys_02, NULL) },
    { metal_harbor_2p_shouko_weapon_models_motion_tracks_fields_4(NULL, NULL) },
    { metal_harbor_2p_shouko_weapon_models_motion_tracks_fields_5(NULL, NULL) },
    { metal_harbor_2p_shouko_weapon_models_motion_tracks_fields_6(NULL, NULL) },
    { metal_harbor_2p_shouko_weapon_models_motion_tracks_fields_7(NULL, NULL) },
    { metal_harbor_2p_shouko_weapon_models_motion_tracks_fields_8(NULL, NULL) },
    { metal_harbor_2p_shouko_weapon_models_motion_tracks_fields_9(NULL, NULL) },
    { metal_harbor_2p_shouko_weapon_models_motion_tracks_fields_10(NULL, NULL) },
    { metal_harbor_2p_shouko_weapon_models_motion_tracks_fields_11(NULL, NULL) },
};

NJS_MOTION metal_harbor_2p_shouko_weapon_models_motion = {
#include "assets/stg57D/metal_harbor_2p_shouko_weapon_models_motion.inc"
    metal_harbor_2p_shouko_weapon_models_motion_fields_0(metal_harbor_2p_shouko_weapon_models_motion_tracks)
};

#include "assets/stg57D/short_motion_bank_thr.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include <stddef.h>

extern NJS_MKEY_F metal_harbor_2p_short_motion_bank_three_float_keys_01[4];
extern NJS_MKEY_F metal_harbor_2p_short_motion_bank_three_float_keys_02[4];
extern NJS_MKEY_A metal_harbor_2p_short_motion_bank_three_angle_keys_01[4];
extern NJS_MKEY_A metal_harbor_2p_short_motion_bank_three_angle_keys_02[4];
extern NJS_MKEY_A metal_harbor_2p_short_motion_bank_three_angle_keys_03[4];
extern NJS_MKEY_A metal_harbor_2p_short_motion_bank_three_angle_keys_04[4];
extern NJS_MDATA2 metal_harbor_2p_short_motion_bank_three_01_motion_tracks[12];
extern NJS_MOTION metal_harbor_2p_short_motion_bank_three_motion_01;
extern NJS_MKEY_F metal_harbor_2p_short_motion_bank_three_float_keys_03[3];
extern NJS_MKEY_F metal_harbor_2p_short_motion_bank_three_float_keys_04[3];
extern NJS_MKEY_A metal_harbor_2p_short_motion_bank_three_angle_keys_05[3];
extern NJS_MKEY_A metal_harbor_2p_short_motion_bank_three_angle_keys_06[3];
extern NJS_MKEY_A metal_harbor_2p_short_motion_bank_three_angle_keys_07[3];
extern NJS_MKEY_A metal_harbor_2p_short_motion_bank_three_angle_keys_08[3];
extern NJS_MDATA2 metal_harbor_2p_short_motion_bank_three_02_motion_tracks[12];
extern NJS_MOTION metal_harbor_2p_short_motion_bank_three_motion_02;
extern NJS_MKEY_F metal_harbor_2p_short_motion_bank_three_float_keys_05[2];
extern NJS_MKEY_A metal_harbor_2p_short_motion_bank_three_angle_keys_09[2];
extern NJS_MKEY_F metal_harbor_2p_short_motion_bank_three_float_keys_06[2];
extern NJS_MKEY_A metal_harbor_2p_short_motion_bank_three_angle_keys_10[2];
extern NJS_MKEY_A metal_harbor_2p_short_motion_bank_three_angle_keys_11[2];
extern NJS_MKEY_A metal_harbor_2p_short_motion_bank_three_angle_keys_12[2];
extern NJS_MKEY_A metal_harbor_2p_short_motion_bank_three_angle_keys_13[2];
extern NJS_MDATA2 metal_harbor_2p_short_motion_bank_three_03_motion_tracks[12];
extern NJS_MOTION metal_harbor_2p_short_motion_bank_three_motion_03;

NJS_MKEY_F metal_harbor_2p_short_motion_bank_three_float_keys_01[4] = {
ASSET_metal_harbor_2p_short_motion_bank_three_float_keys_01
};

NJS_MKEY_F metal_harbor_2p_short_motion_bank_three_float_keys_02[4] = {
ASSET_metal_harbor_2p_short_motion_bank_three_float_keys_02
};

NJS_MKEY_A metal_harbor_2p_short_motion_bank_three_angle_keys_01[4] = {
ASSET_metal_harbor_2p_short_motion_bank_three_angle_keys_01
};

NJS_MKEY_A metal_harbor_2p_short_motion_bank_three_angle_keys_02[4] = {
ASSET_metal_harbor_2p_short_motion_bank_three_angle_keys_02
};

NJS_MKEY_A metal_harbor_2p_short_motion_bank_three_angle_keys_03[4] = {
ASSET_metal_harbor_2p_short_motion_bank_three_angle_keys_03
};

NJS_MKEY_A metal_harbor_2p_short_motion_bank_three_angle_keys_04[4] = {
ASSET_metal_harbor_2p_short_motion_bank_three_angle_keys_04
};

NJS_MDATA2 metal_harbor_2p_short_motion_bank_three_01_motion_tracks[12] = {
#include "assets/stg57D/metal_harbor_2p_short_motion_bank_three_01_motion_tracks.inc"
    metal_harbor_2p_short_motion_bank_three_01_motion_tracks_fields_0(metal_harbor_2p_short_motion_bank_three_float_keys_01, metal_harbor_2p_short_motion_bank_three_float_keys_02, metal_harbor_2p_short_motion_bank_three_angle_keys_01, metal_harbor_2p_short_motion_bank_three_angle_keys_02, metal_harbor_2p_short_motion_bank_three_angle_keys_03, metal_harbor_2p_short_motion_bank_three_angle_keys_04)
};

NJS_MOTION metal_harbor_2p_short_motion_bank_three_motion_01 = {
#include "assets/stg57D/metal_harbor_2p_short_motion_bank_three_motion_01.inc"
    metal_harbor_2p_short_motion_bank_three_motion_01_fields_0(metal_harbor_2p_short_motion_bank_three_01_motion_tracks)
};

NJS_MKEY_F metal_harbor_2p_short_motion_bank_three_float_keys_03[3] = {
ASSET_metal_harbor_2p_short_motion_bank_three_float_keys_03
};

NJS_MKEY_F metal_harbor_2p_short_motion_bank_three_float_keys_04[3] = {
ASSET_metal_harbor_2p_short_motion_bank_three_float_keys_04
};

NJS_MKEY_A metal_harbor_2p_short_motion_bank_three_angle_keys_05[3] = {
ASSET_metal_harbor_2p_short_motion_bank_three_angle_keys_05
};

NJS_MKEY_A metal_harbor_2p_short_motion_bank_three_angle_keys_06[3] = {
ASSET_metal_harbor_2p_short_motion_bank_three_angle_keys_06
};

NJS_MKEY_A metal_harbor_2p_short_motion_bank_three_angle_keys_07[3] = {
ASSET_metal_harbor_2p_short_motion_bank_three_angle_keys_07
};

NJS_MKEY_A metal_harbor_2p_short_motion_bank_three_angle_keys_08[3] = {
ASSET_metal_harbor_2p_short_motion_bank_three_angle_keys_08
};

NJS_MDATA2 metal_harbor_2p_short_motion_bank_three_02_motion_tracks[12] = {
#include "assets/stg57D/metal_harbor_2p_short_motion_bank_three_02_motion_tracks.inc"
    metal_harbor_2p_short_motion_bank_three_02_motion_tracks_fields_0(metal_harbor_2p_short_motion_bank_three_float_keys_03, metal_harbor_2p_short_motion_bank_three_float_keys_04, metal_harbor_2p_short_motion_bank_three_angle_keys_05, metal_harbor_2p_short_motion_bank_three_angle_keys_06, metal_harbor_2p_short_motion_bank_three_angle_keys_07, metal_harbor_2p_short_motion_bank_three_angle_keys_08)
};

NJS_MOTION metal_harbor_2p_short_motion_bank_three_motion_02 = {
#include "assets/stg57D/metal_harbor_2p_short_motion_bank_three_motion_02.inc"
    metal_harbor_2p_short_motion_bank_three_motion_02_fields_0(metal_harbor_2p_short_motion_bank_three_02_motion_tracks)
};

NJS_MKEY_F metal_harbor_2p_short_motion_bank_three_float_keys_05[2] = {
ASSET_metal_harbor_2p_short_motion_bank_three_float_keys_05
};

NJS_MKEY_A metal_harbor_2p_short_motion_bank_three_angle_keys_09[2] = {
ASSET_metal_harbor_2p_short_motion_bank_three_angle_keys_09
};

NJS_MKEY_F metal_harbor_2p_short_motion_bank_three_float_keys_06[2] = {
ASSET_metal_harbor_2p_short_motion_bank_three_float_keys_06
};

NJS_MKEY_A metal_harbor_2p_short_motion_bank_three_angle_keys_10[2] = {
ASSET_metal_harbor_2p_short_motion_bank_three_angle_keys_10
};

NJS_MKEY_A metal_harbor_2p_short_motion_bank_three_angle_keys_11[2] = {
ASSET_metal_harbor_2p_short_motion_bank_three_angle_keys_11
};

NJS_MKEY_A metal_harbor_2p_short_motion_bank_three_angle_keys_12[2] = {
ASSET_metal_harbor_2p_short_motion_bank_three_angle_keys_12
};

NJS_MKEY_A metal_harbor_2p_short_motion_bank_three_angle_keys_13[2] = {
ASSET_metal_harbor_2p_short_motion_bank_three_angle_keys_13
};

NJS_MDATA2 metal_harbor_2p_short_motion_bank_three_03_motion_tracks[12] = {
#include "assets/stg57D/metal_harbor_2p_short_motion_bank_three_03_motion_tracks.inc"
    metal_harbor_2p_short_motion_bank_three_03_motion_tracks_fields_0(metal_harbor_2p_short_motion_bank_three_float_keys_05, metal_harbor_2p_short_motion_bank_three_angle_keys_09, metal_harbor_2p_short_motion_bank_three_float_keys_06, metal_harbor_2p_short_motion_bank_three_angle_keys_10, metal_harbor_2p_short_motion_bank_three_angle_keys_11, metal_harbor_2p_short_motion_bank_three_angle_keys_12, metal_harbor_2p_short_motion_bank_three_angle_keys_13)
};

NJS_MOTION metal_harbor_2p_short_motion_bank_three_motion_03 = {
#include "assets/stg57D/metal_harbor_2p_short_motion_bank_three_motion_03.inc"
    metal_harbor_2p_short_motion_bank_three_motion_03_fields_0(metal_harbor_2p_short_motion_bank_three_03_motion_tracks)
};

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include <stddef.h>

typedef char NJS_MOTIONSize[(sizeof(NJS_MOTION) == 12) ? 1 : -1];

typedef char NJS_MDATA2Size[(sizeof(NJS_MDATA2) == 16) ? 1 : -1];

#include "samt/sonic/c_colli/ccl_info.h"

CCL_INFO kyoko_enemy_collision_shapes[4] = {
ASSET_kyoko_enemy_collision_shapes
};

#include "OBJECT/enemy_motion_entry_gc.h"

extern NJS_CNK_MODEL metal_harbor_2p_chunk_models_model;
extern NJS_CNK_MODEL metal_harbor_2p_tgg0114_model;
extern NJS_CNK_MODEL metal_harbor_2p_tgg0115_model;
extern NJS_CNK_MODEL metal_harbor_2p_ggs0415_model;
extern NJS_CNK_MODEL metal_harbor_2p_ggs0416_model;
extern NJS_CNK_MODEL metal_harbor_2p_dgg0438_model;
extern NJS_CNK_MODEL metal_harbor_2p_ggc0401_model;
extern NJS_CNK_MODEL metal_harbor_2p_shouko_weapon_models_model;
extern NJS_CNK_MODEL kyoko_enemy_chunk_model;
extern NJS_CNK_MODEL metal_harbor_2p_chunk_models_model_04;
extern NJS_CNK_MODEL metal_harbor_2p_chunk_models_model_03;
extern NJS_CNK_MODEL metal_harbor_2p_chunk_models_model_02;
extern NJS_MOTION metal_harbor_2p_shouko_weapon_models_motion;

NJS_CNK_MODEL *kyoko_enemy_chunk_model_pointers_01[10] = {
#include "assets/stg57D/kyoko_enemy_chunk_model_pointers_01.inc"
    kyoko_enemy_chunk_model_pointers_01_fields_0(&metal_harbor_2p_chunk_models_model, &metal_harbor_2p_tgg0114_model, &metal_harbor_2p_tgg0115_model, &metal_harbor_2p_ggs0415_model, &metal_harbor_2p_ggs0416_model, &metal_harbor_2p_dgg0438_model, &metal_harbor_2p_ggc0401_model, &metal_harbor_2p_shouko_weapon_models_model, &kyoko_enemy_chunk_model),
};

NJS_CNK_MODEL *kyoko_enemy_chunk_model_pointers_02[11] = {
#include "assets/stg57D/kyoko_enemy_chunk_model_pointers_02.inc"
    kyoko_enemy_chunk_model_pointers_02_fields_0(&metal_harbor_2p_chunk_models_model, &metal_harbor_2p_chunk_models_model_04, &metal_harbor_2p_tgg0114_model, &metal_harbor_2p_tgg0115_model, &metal_harbor_2p_ggs0415_model, &metal_harbor_2p_ggs0416_model, &metal_harbor_2p_dgg0438_model, &metal_harbor_2p_ggc0401_model, &metal_harbor_2p_shouko_weapon_models_model, &kyoko_enemy_chunk_model),
};

NJS_CNK_MODEL *kyoko_enemy_chunk_model_pointers_03[11] = {
#include "assets/stg57D/kyoko_enemy_chunk_model_pointers_03.inc"
    kyoko_enemy_chunk_model_pointers_03_fields_0(&metal_harbor_2p_chunk_models_model, &metal_harbor_2p_chunk_models_model_03, &metal_harbor_2p_tgg0114_model, &metal_harbor_2p_tgg0115_model, &metal_harbor_2p_ggs0415_model, &metal_harbor_2p_ggs0416_model, &metal_harbor_2p_dgg0438_model, &metal_harbor_2p_ggc0401_model, &metal_harbor_2p_shouko_weapon_models_model, &kyoko_enemy_chunk_model),
};

NJS_CNK_MODEL *kyoko_enemy_chunk_model_pointers_04[11] = {
#include "assets/stg57D/kyoko_enemy_chunk_model_pointers_04.inc"
    kyoko_enemy_chunk_model_pointers_04_fields_0(&metal_harbor_2p_chunk_models_model, &metal_harbor_2p_chunk_models_model_02, &metal_harbor_2p_tgg0114_model, &metal_harbor_2p_tgg0115_model, &metal_harbor_2p_ggs0415_model, &metal_harbor_2p_ggs0416_model, &metal_harbor_2p_dgg0438_model, &metal_harbor_2p_ggc0401_model, &metal_harbor_2p_shouko_weapon_models_model, &kyoko_enemy_chunk_model),
};

GC_GolemMotionEntry kyoko_enemy_resource_descriptor[9] = {
#include "assets/stg57D/kyoko_enemy_resource_descriptor.inc"
    { kyoko_enemy_resource_descriptor_fields_0(&metal_harbor_2p_shouko_weapon_models_motion) },
    { kyoko_enemy_resource_descriptor_fields_1(&metal_harbor_2p_short_motion_bank_three_motion_01) },
    { kyoko_enemy_resource_descriptor_fields_2(&metal_harbor_2p_short_motion_bank_three_motion_01) },
    { kyoko_enemy_resource_descriptor_fields_3(&metal_harbor_2p_shouko_weapon_models_motion) },
    { kyoko_enemy_resource_descriptor_fields_4(&metal_harbor_2p_shouko_weapon_models_motion) },
    { kyoko_enemy_resource_descriptor_fields_5(&metal_harbor_2p_shouko_weapon_models_motion) },
    { kyoko_enemy_resource_descriptor_fields_6(&metal_harbor_2p_short_motion_bank_three_motion_02) },
    { kyoko_enemy_resource_descriptor_fields_7(&metal_harbor_2p_short_motion_bank_three_motion_03) },
    { kyoko_enemy_resource_descriptor_fields_8(&metal_harbor_2p_short_motion_bank_three_motion_02) },
};
