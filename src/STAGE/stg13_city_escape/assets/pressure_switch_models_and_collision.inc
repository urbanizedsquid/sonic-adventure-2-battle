typedef struct {
    u32 header;
    u32 range;
    CnkNormalVertex vertices[9];
    u32 end;
} CnkNormalStream9;

size_assert(CnkNormalStream9, 228);
extern CnkNormalStream9 city_escape_ring_textures_vertex_commands;
extern Sint16 city_escape_ring_textures_signed_halfwords[96];

NJS_CNK_MODEL bouncingSwitchCachedDetailModel = {
#include "assets/stg13D/shared_ginja_model_and_particle_settings_chunk_models_copy.inc"
    shared_ginja_model_and_particle_settings_chunk_models_copy_fields_0(
        (Sint32 *)&city_escape_ring_textures_vertex_commands,
        city_escape_ring_textures_signed_halfwords)};

#include "OBJECT/chunk_geometry.h"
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
typedef char CheckNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckWeightedVertex[(sizeof(CnkWeightedVertex) == 28 &&
                                  offsetof(CnkWeightedVertex, weight256) == 24 &&
                                  offsetof(CnkWeightedVertex, vertex_index) == 26)
                                     ? 1
                                     : -1];
typedef char CheckModel[(sizeof(NJS_CNK_MODEL) == 24) ? 1 : -1];
typedef char CheckAngleKey[(sizeof(NJS_MKEY_A) == 16 && offsetof(NJS_MKEY_A, key) == 4) ? 1 : -1];
typedef char CheckMotionData[(sizeof(NJS_MDATA3) == 24 && offsetof(NJS_MDATA3, nb) == 12) ? 1 : -1];
typedef char CheckMotion[(sizeof(NJS_MOTION) == 12 && offsetof(NJS_MOTION, nbFrame) == 4 &&
                          offsetof(NJS_MOTION, type) == 8 && offsetof(NJS_MOTION, inp_fn) == 10)
                             ? 1
                             : -1];
typedef char
    CheckObject[(sizeof(NJS_CNK_OBJECT) == 56 && offsetof(NJS_CNK_OBJECT, child) == 44) ? 1 : -1];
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
extern Sint16 city_escape_pressure_switch_signed_halfwords_1[616];

Sint16 city_escape_pressure_switch_signed_halfwords_1[616] = {
    ASSET_city_escape_pressure_switch_signed_halfwords_1};

/* The pressure-switch geometry is shared with Stage59. */

#include "samt/core.h"
#include "samt/ninja/ninja.h"

typedef struct {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[50];
    Uint32 end;
} CnkNormalVertexList50;

size_assert(CnkNormalVertexList50, 1212);
size_assert(CnkNormalVertex, 24);
extern Sint16 city_escape_pressure_switch_signed_halfwords_1[];
extern CnkNormalVertexList50 city_escape_pressure_switch_cnk_normal_vertex_list50_records;

/* SDK graphs and editable typed vertex geometry. Polygon streams stay original. */

CnkNormalVertexList50 city_escape_pressure_switch_cnk_normal_vertex_list50_records = {
    ASSET_city_escape_pressure_switch_cnk_normal_vertex_list50_records};

NJS_CNK_MODEL BouncingSwitchPulsingChunkModel = {
#include "assets/stg13D/shared_pressure_switch_chunk_models_copy_1.inc"
    shared_pressure_switch_chunk_models_copy_1_fields_0(
        (Sint32 *)&city_escape_pressure_switch_cnk_normal_vertex_list50_records,
        city_escape_pressure_switch_signed_halfwords_1)};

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
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalVertexList24;

size_assert(CnkNormalVertexList24, 588);

Sint16 city_escape_pressure_switch_signed_halfwords_2[224] = {
    ASSET_city_escape_pressure_switch_signed_halfwords_2};

CnkNormalVertexList24 city_escape_pressure_switch_cnk_normal_vertex_list24_records = {
    ASSET_city_escape_pressure_switch_cnk_normal_vertex_list24_records};

NJS_CNK_MODEL BouncingSwitchBaseChunkModel = {
#include "assets/stg13D/shared_pressure_switch_chunk_models_copy_2.inc"
    shared_pressure_switch_chunk_models_copy_2_fields_0(
        (Sint32 *)&city_escape_pressure_switch_cnk_normal_vertex_list24_records,
        city_escape_pressure_switch_signed_halfwords_2)};

#include "assets/stg13D/pressureswitchcollision.inc"

#include "src/OBJECT/shared/assets/gate/switches/pressure_switch_colors_and_positions.inc"

#include <samt/sonic/c_colli/ccl_info.h>

CCL_INFO PressureSwitchCollision[2] = {ASSET_PressureSwitchCollision};
