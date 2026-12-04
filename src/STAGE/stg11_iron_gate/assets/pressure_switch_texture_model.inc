#include "assets/stg11D/pressure_switch_texture_model.inc"

#include <OBJECT/chunk_geometry.h>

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
#define CNK_COMMAND_ALIGN 0
extern Sint16 metal_harbor_pressure_switch_models_chunk_model_1_polygon_list[616];

/* Original stg10D .data0x1A0DA0: polygons */
Sint16 metal_harbor_pressure_switch_models_chunk_model_1_polygon_list[616] = {
ASSET_pressure_switch_texture_model_polygon_stream
};
#undef CNK_COMMAND_ALIGN
#undef CNK_DRAW_CACHED_POLYGONS
#undef CNK_CACHE_POLYGONS
#undef CNK_INDEX_UV
#undef CNK_STRIP_LENGTH
#undef CNK_STRIPS
#undef CNK_TEXTURE
#undef CNK_MATERIAL
#undef CNK_COLOR
#undef CNK_VERTEX_RANGE
#undef CNK_VERTEX_HEADER

/* Keep the Stage11 bindings for the shared provider. */
#define cannons_core_knuckles_pressure_switch_models_model_01 iron_gate_launcher_attachment_geometry_chunk_model_1
#define cannons_core_knuckles_pressure_switch_models_model_02 iron_gate_launcher_attachment_geometry_chunk_model_2
#define security_hall_launcher_attachment_geometry_unsigned_words_1_8 security_hall_launcher_attachment_geometry_unsigned_words_1
#define security_hall_launcher_attachment_geometry_unsigned_words_2_8 security_hall_launcher_attachment_geometry_unsigned_words_2
#define security_hall_launcher_attachment_geometry_unsigned_words_3_8 security_hall_launcher_attachment_geometry_unsigned_words_3
#define cannons_core_knuckles_pressure_switch_models_collision_shapes iron_gate_pressure_switch_texture_model_data
#define CannonsCoreKnucklesDataSemanticRemaining000d8fa8000d9478SignedShortValues metal_harbor_pressure_switch_models_chunk_model_1_polygon_list

#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/c_colli/ccl_info.h"

#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)

extern Sint16 CannonsCoreKnucklesDataSemanticRemaining000d8fa8000d9478SignedShortValues[];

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
NJS_CNK_MODEL cannons_core_knuckles_pressure_switch_models_model_01 = {
#include "assets/stg11D/core_knuckles_pressure_switch_models_model_01.inc"
    core_knuckles_pressure_switch_models_model_01_fields_0((Sint32*)&pressure_switch_chunk_model_01_vertex_commands, CannonsCoreKnucklesDataSemanticRemaining000d8fa8000d9478SignedShortValues)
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
NJS_CNK_MODEL cannons_core_knuckles_pressure_switch_models_model_02 = {
#include "assets/stg11D/core_knuckles_pressure_switch_models_model_02.inc"
    core_knuckles_pressure_switch_models_model_02_fields_0((Sint32*)&pressure_switch_chunk_model_02_vertex_commands, cannons_core_knuckles_pressure_switch_models_model_02_polygon_stream)
};

NJS_POINT3 *PressureSwitchPositions[16] = { NULL };
Uint32 security_hall_launcher_attachment_geometry_unsigned_words_1_8 = 0xFFB0B0BFu;
Uint32 security_hall_launcher_attachment_geometry_unsigned_words_2_8 = 0xFFFFFFFFu;
Uint32 security_hall_launcher_attachment_geometry_unsigned_words_3_8 = 0xFFEEEEDDu;

CCL_INFO cannons_core_knuckles_pressure_switch_models_collision_shapes[2] = {
    { 0, 1, 112, 0, 0x00000000u, { 0.0f, 5.0f, 0.0f }, 10.1999998f, 6.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 1, 119, 0, 0x00000000u, { 0.0f, 4.5f, 0.0f }, 2.5999999f, 6.0f, 0.0f, 0.0f, 0, 0, 0 },
};
#undef CNK_VERTEX_UV
#undef CNK_COLOR_WORDS
#undef CannonsCoreKnucklesDataSemanticRemaining000d8fa8000d9478SignedShortValues
#undef cannons_core_knuckles_pressure_switch_models_collision_shapes
#undef security_hall_launcher_attachment_geometry_unsigned_words_3_8
#undef security_hall_launcher_attachment_geometry_unsigned_words_2_8
#undef security_hall_launcher_attachment_geometry_unsigned_words_1_8
#undef cannons_core_knuckles_pressure_switch_models_model_02
#undef cannons_core_knuckles_pressure_switch_models_model_01
