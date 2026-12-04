#include "assets/stg23D/pressure_switch_texture_model.inc"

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
extern Sint16 hidden_base_pressure_switch_models_chunk_model_1_polygon_list[616];

/* Original stg23D .data0x138FE8: polygons */
Sint16 hidden_base_pressure_switch_models_chunk_model_1_polygon_list[616] = {
ASSET_hidden_base_pressure_switch_models_chunk_model_1_polygon_list
};

/* Keep the Stage23 bindings for the shared provider. */
#include "samt/sonic/c_colli/ccl_info.h"

#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)

extern Sint16 hidden_base_pressure_switch_models_chunk_model_1_polygon_list[];

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[50];
    Uint32 end;
} CnkNormalStream50;
size_assert(CnkNormalStream50, 1212);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;
size_assert(CnkNormalStream24, 588);

CnkNormalStream50 pressure_switch_chunk_model_01_vertex_commands = {
ASSET_shared_pressure_switch_models_vertex_commands_copy_1
};

/* model. */
NJS_CNK_MODEL hidden_base_pressure_switch_models_chunk_model_1 = {
#include "assets/stg23D/hidden_base_pressure_switch_models_chunk_model_1.inc"
    hidden_base_pressure_switch_models_chunk_model_1_fields_0((Sint32*)&pressure_switch_chunk_model_01_vertex_commands, hidden_base_pressure_switch_models_chunk_model_1_polygon_list)
};

/* chunk_polygons. */
Sint16 cannons_core_knuckles_pressure_switch_models_model_02_polygon_stream[224] = {
ASSET_lbl_38_data_D994C
};

/* chunk_vertices. */
CnkNormalStream24 pressure_switch_chunk_model_02_vertex_commands = {
ASSET_shared_pressure_switch_models_vertex_commands_copy_2
};

/* model. */
NJS_CNK_MODEL hidden_base_pressure_switch_models_chunk_model_2 = {
#include "assets/stg23D/hidden_base_pressure_switch_models_chunk_model_2.inc"
    hidden_base_pressure_switch_models_chunk_model_2_fields_0((Sint32*)&pressure_switch_chunk_model_02_vertex_commands, cannons_core_knuckles_pressure_switch_models_model_02_polygon_stream)
};

NJS_POINT3 *PressureSwitchPositions[16] = { NULL };
Uint32 hidden_base_pressure_switch_models_unsigned_words_1 =
ASSET_hidden_base_pressure_switch_models_unsigned_words_1
;
Uint32 hidden_base_pressure_switch_models_unsigned_words_2 =
ASSET_hidden_base_pressure_switch_models_unsigned_words_2
;
Uint32 hidden_base_pressure_switch_models_unsigned_words_3 =
ASSET_hidden_base_pressure_switch_models_unsigned_words_3
;

CCL_INFO hidden_base_pressure_switch_models_collision_shapes[2] = {
ASSET_hidden_base_pressure_switch_models_collision_shapes
};
