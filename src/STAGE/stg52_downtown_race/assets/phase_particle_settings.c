#include "assets/stg52D/phase_particle_settings.inc"

#include <common/phase_particle.h>


extern NJS_TEXLIST DustTextureList;

AL_PARTICLE_GC_DESCRIPTOR PhaseParticleFadingStyle = {
    1, &DustTextureList, 0, 8,
    0.11f, 0.93f, 0.0065f, 0.05f,
    PhaseParticleUpdateFading, 75000.0f, NULL, 0, NULL, NULL
};

AL_PARTICLE_GC_DESCRIPTOR PhaseParticleStyle = {
    1, &DustTextureList, 0, 8,
    0.2f, 0.92f, 0.0065f, 0.05f,
    PhaseParticleUpdate, 22500.0f, NULL, 0, NULL, NULL
};

AL_PARTICLE_GC_DESCRIPTOR PhaseParticleExplicitStyle = {
    0x101, &DustTextureList, 0, 8,
    0.2f, 0.92f, 0.0065f, 0.05f,
    PhaseParticleUpdateSimple, 14400.0f, NULL, 0, NULL, NULL
};

#include "samt/ninja/njtexture.h"

AL_PARTICLE_GC_DESCRIPTOR PhaseParticleDirectionalStyle = {
    0x101, &DustTextureList, 0, 8,
    0.2f, 0.92f, 0.0065f, 0.05f,
    PhaseParticleUpdateDirectional, 14400.0f, NULL, 0, NULL, NULL
};
#include <OBJECT/ring_textures.h>

extern NJS_TEXLIST RingGroupTextures;

NJS_TEXLIST *short_city_2p_phase_particle_settings_texture_list_table[4] = {
#include "assets/stg52D/short_city_2p_phase_particle_settings_texture_list_table.inc"
    short_city_2p_phase_particle_settings_texture_list_table_fields_0(&RingChunkTextureList, &RingGinjaTextureList, &RingGroupTextures),
};
char RingGroupTaskName[] __attribute__((aligned(4))) = "Ring";
char short_city_2p_phase_particle_settings_sikake_01_128_name[] __attribute__((aligned(4))) = "sikake_01_128";
NJS_TEXNAME short_city_2p_phase_particle_settings_texture_names[1] = {
#include "assets/stg52D/short_city_2p_phase_particle_settings_texture_names.inc"
    { short_city_2p_phase_particle_settings_texture_names_fields_0(short_city_2p_phase_particle_settings_sikake_01_128_name) },
};
NJS_TEXLIST short_city_2p_phase_particle_settings_texture_list = {
#include "assets/stg52D/short_city_2p_phase_particle_settings_texture_list.inc"
    short_city_2p_phase_particle_settings_texture_list_fields_0(short_city_2p_phase_particle_settings_texture_names)
};
#include "OBJECT/chunk_geometry.h"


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
    CnkNormalVertex vertices[9];
    Uint32 end;
} CnkNormalVertexList9;



Sint16 short_city_2p_phase_particle_settings_polygons[96] = {
ASSET_short_city_2p_phase_particle_settings_polygons
};

CnkNormalVertexList9 short_city_2p_phase_particle_settings_vertices = {
ASSET_short_city_2p_phase_particle_settings_vertices
};

NJS_CNK_MODEL short_city_2p_phase_particle_settings_model = {
#include "assets/stg52D/short_city_2p_phase_particle_settings_model.inc"
    short_city_2p_phase_particle_settings_model_fields_0((Sint32*)&short_city_2p_phase_particle_settings_vertices, short_city_2p_phase_particle_settings_polygons)
};

#include "assets/stg52D/short_city_2p_pressure_switch_models_signed_short_values.inc"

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
extern Sint16 downtown_race_pressure_switch_models_chunk_models_1_polygon_commands[616];

/* Original stg52D .data0x1C1078: polygons */
Sint16 downtown_race_pressure_switch_models_chunk_models_1_polygon_commands[616] = {
ASSET_lbl_52_data_1C1078
};


#define death_chamber_pressure_switch_models_vertex_commands_1 downtown_race_pressure_switch_models_vertex_commands_1
#define death_chamber_pressure_switch_models_chunk_models_1 downtown_race_pressure_switch_models_chunk_models_1
#define death_chamber_pressure_switch_models_signed_halfwords downtown_race_pressure_switch_models_chunk_models_2_polygon_stream
#define death_chamber_pressure_switch_models_vertex_commands_2 downtown_race_pressure_switch_models_vertex_commands_2
#define death_chamber_pressure_switch_models_chunk_models_2 downtown_race_pressure_switch_models_chunk_models_2
#define death_chamber_pressure_switch_models_unsigned_words_1 downtown_race_pressure_switch_models_unsigned_words_1
#define death_chamber_pressure_switch_models_unsigned_words_2 downtown_race_pressure_switch_models_unsigned_words_2
#define death_chamber_pressure_switch_models_unsigned_words_3 downtown_race_pressure_switch_models_unsigned_words_3
#define death_chamber_pressure_switch_models_chunk_models_1_polygon_commands downtown_race_pressure_switch_models_chunk_models_1_polygon_commands
#define death_chamber_pressure_switch_models_collision_shapes downtown_race_pressure_switch_models_collision_shapes
#include "assets/stg43D/pressure_switch_geome.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/c_colli/ccl_info.h"

extern Sint16 death_chamber_pressure_switch_models_chunk_models_1_polygon_commands[];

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

CnkNormalStream50 death_chamber_pressure_switch_models_vertex_commands_1 = {
ASSET_shared_sikake_01_models_cnk_normal_stream50_records
};

NJS_CNK_MODEL death_chamber_pressure_switch_models_chunk_models_1 = {
#include "assets/stg52D/chamber_pressure_switch_models_chunk_models_1.inc"
    chamber_pressure_switch_models_chunk_models_1_fields_0((Sint32*)&death_chamber_pressure_switch_models_vertex_commands_1, death_chamber_pressure_switch_models_chunk_models_1_polygon_commands)
};

Sint16 death_chamber_pressure_switch_models_signed_halfwords[224] = {
ASSET_shared_sikake_01_models_signed_halfwords_3
};

CnkNormalStream24 death_chamber_pressure_switch_models_vertex_commands_2 = {
ASSET_shared_sikake_01_models_cnk_normal_stream24_records
};

NJS_CNK_MODEL death_chamber_pressure_switch_models_chunk_models_2 = {
#include "assets/stg52D/chamber_pressure_switch_models_chunk_models_2.inc"
    chamber_pressure_switch_models_chunk_models_2_fields_0((Sint32*)&death_chamber_pressure_switch_models_vertex_commands_2, death_chamber_pressure_switch_models_signed_halfwords)
};

#include "common/pressure_point_registry.h"

NJS_POINT3 *PressureSwitchPositions[16] = { NULL };
Uint32 death_chamber_pressure_switch_models_unsigned_words_1 = 0xFFB0B0BFu;
Uint32 death_chamber_pressure_switch_models_unsigned_words_2 = 0xFFFFFFFFu;
Uint32 death_chamber_pressure_switch_models_unsigned_words_3 = 0xFFEEEEDDu;

#include "samt/sonic/c_colli/ccl_info.h"

CCL_INFO death_chamber_pressure_switch_models_collision_shapes[2] = {
    { 0, 1, 112, 0, 0x00000000u, { 0.0f, 5.0f, 0.0f }, 10.1999998f, 6.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 1, 119, 0, 0x00000000u, { 0.0f, 4.5f, 0.0f }, 2.5999999f, 6.0f, 0.0f, 0.0f, 0, 0, 0 },
};
