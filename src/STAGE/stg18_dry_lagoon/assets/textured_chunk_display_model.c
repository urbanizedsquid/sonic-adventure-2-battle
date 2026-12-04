#include "assets/stg18D/textured_chunk_display_model.inc"

#include "OBJECT/chunk_geometry.h"

typedef struct {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[9];
    Uint32 end;
} CnkNormalVertexList9;
size_assert(CnkNormalVertexList9, 228);

extern char dry_lagoon_sikake_01_128_label_5[14];

NJS_TEXNAME dry_lagoon_textured_chunk_display_model_texture_list_names[1] = {
#include "assets/stg18D/dry_lagoon_textured_chunk_display_model_texture_list_names.inc"
    { dry_lagoon_textured_chunk_display_model_texture_list_names_fields_0(dry_lagoon_sikake_01_128_label_5) },
};

NJS_TEXLIST dry_lagoon_textured_chunk_display_model_texture_list = {
#include "assets/stg18D/dry_lagoon_textured_chunk_display_model_texture_list.inc"
    dry_lagoon_textured_chunk_display_model_texture_list_fields_0(dry_lagoon_textured_chunk_display_model_texture_list_names)
};

#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)
#define CNK_COMMAND_ALIGN 0

Sint16 dry_lagoon_textured_chunk_display_model_chunk_model_polygon_list[96] = {
ASSET_dry_lagoon_textured_chunk_display_model_chunk_model_polygon_list
};

CnkNormalVertexList9 dry_lagoon_textured_chunk_display_model_chunk_model_vertex_list = {
ASSET_dry_lagoon_textured_chunk_display_model_chunk_model_vertex_list
};

NJS_CNK_MODEL dry_lagoon_textured_chunk_display_model_chunk_model = {
#include "assets/stg18D/dry_lagoon_textured_chunk_display_model_chunk_model.inc"
    dry_lagoon_textured_chunk_display_model_chunk_model_fields_0((Sint32*)&dry_lagoon_textured_chunk_display_model_chunk_model_vertex_list, dry_lagoon_textured_chunk_display_model_chunk_model_polygon_list)
};

#undef CNK_COLOR
#undef CNK_COMMAND_ALIGN
#undef CNK_INDEX_UV
#undef CNK_MATERIAL
#undef CNK_STRIPS
#undef CNK_STRIP_LENGTH
#undef CNK_TEXTURE

/* Dry Lagoon linked Ninja chunk models, vertex streams and polygon commands. */

#include "assets/stg18D/ggm0034.inc"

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
#include "OBJECT/chunk_weighted_vertex.h"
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
extern Sint16 dry_lagoon_linked_chunk_models_chunk_model_1_polygon_list[616];

/* Original stg18D .data0x11A948: polygons */
Sint16 dry_lagoon_linked_chunk_models_chunk_model_1_polygon_list[616] = {
ASSET_dry_lagoon_linked_chunk_models_chunk_model_1_polygon_list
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

#include "assets/stg18D/linked_chunk_models.inc"

#include "OBJECT/chunk_geometry.h"

#include "OBJECT/verified_stg21_ninja_graphs_gc_types_gc.h"
size_assert(CnkNormalVertexList50, 1212);

#include "OBJECT/verified_stg21_ninja_graphs_gc_types_gc.h"
size_assert(CnkNormalVertexList24, 588);

extern Sint16 dry_lagoon_linked_chunk_models_chunk_model_1_polygon_list[];

#define CNK_COLOR(a, r, g, b) (Sint16)(((g) << 8) | (b)), (Sint16)(((a) << 8) | (r))
#define CNK_MATERIAL(type, blend, halfwords) ((type) | (blend)), (halfwords)
#define CNK_TEXTURE(state, filter, sample, id) (NJD_CT_TID | (state)), ((filter) | (sample) | (id))
#define CNK_STRIPS(type, state, halfwords, count) ((type) | (state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count, reverse) ((reverse) ? -(count) : (count))
#define CNK_INDEX_UV(index, u, v) (index), (u), (v)
#define CNK_COMMAND_ALIGN 0

CnkNormalVertexList50 dry_lagoon_linked_chunk_models_chunk_model_1_vertex_list = {
ASSET_dry_lagoon_linked_chunk_models_chunk_model_1_vertex_list
};

NJS_CNK_MODEL dry_lagoon_linked_chunk_models_chunk_model_1 = {
#include "assets/stg18D/dry_lagoon_linked_chunk_models_chunk_model_1.inc"
    dry_lagoon_linked_chunk_models_chunk_model_1_fields_0((Sint32*)&dry_lagoon_linked_chunk_models_chunk_model_1_vertex_list, dry_lagoon_linked_chunk_models_chunk_model_1_polygon_list)
};

Sint16 dry_lagoon_linked_chunk_models_chunk_model_2_polygon_list[224] = {
ASSET_dry_lagoon_linked_chunk_models_chunk_model_2_polygon_list
};

CnkNormalVertexList24 dry_lagoon_linked_chunk_models_chunk_model_2_vertex_list = {
ASSET_dry_lagoon_linked_chunk_models_chunk_model_2_vertex_list
};

NJS_CNK_MODEL dry_lagoon_linked_chunk_models_chunk_model_2 = {
#include "assets/stg18D/dry_lagoon_linked_chunk_models_chunk_model_2.inc"
    dry_lagoon_linked_chunk_models_chunk_model_2_fields_0((Sint32*)&dry_lagoon_linked_chunk_models_chunk_model_2_vertex_list, dry_lagoon_linked_chunk_models_chunk_model_2_polygon_list)
};

#include <common/pressure_point_registry.h>
#include <samt/sonic/c_colli/ccl_info.h>

NJS_POINT3 *PressureSwitchPositions[16] = { NULL };

unsigned int dry_lagoon_linked_chunk_models_word_data_1 =
ASSET_dry_lagoon_linked_chunk_models_word_data_1
;
unsigned int dry_lagoon_linked_chunk_models_word_data_2 =
ASSET_dry_lagoon_linked_chunk_models_word_data_2
;
unsigned int dry_lagoon_linked_chunk_models_word_data_3 =
ASSET_dry_lagoon_linked_chunk_models_word_data_3
;

CCL_INFO dry_lagoon_linked_chunk_models_collision_shapes[2] = {
ASSET_dry_lagoon_linked_chunk_models_collision_shapes
};
