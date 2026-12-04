#include "src/OBJECT/shared/assets/effects/particles/phase_particle_settings.inc"

#include <OBJECT/ring_textures.h>

extern NJS_TEXLIST RingGroupTextures;

NJS_TEXLIST *pyramid_cave_2p_phase_particle_settings_texture_list_table[] = {
#include "assets/stg54D/pyramid_cave_2p_phase_particle_settings_texture_list_table.inc"
    pyramid_cave_2p_phase_particle_settings_texture_list_table_fields_0(&RingChunkTextureList, &RingGinjaTextureList, &RingGroupTextures),
};

#include "assets/stg54D/ring_geometry.inc"


#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_records.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

#include "OBJECT/chunk_geometry.h"
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[9];
    Uint32 end;
} CnkNormalStream9;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckSize_CnkNormalStream9[(sizeof(CnkNormalStream9)==228)?1:-1];
extern char RingGroupTaskName[5];
extern char pyramid_cave_2p_ring_geometry_sikake_01_128_name[14];
extern NJS_TEXNAME pyramid_cave_2p_ring_geometry_texture_names[1];
#include <common/bouncing_switch.h>
extern Sint16 grind_race_phase_particle_halfwords[96];
extern CnkNormalStream9 pyramid_cave_2p_ring_geometry_vertex_commands;

char RingGroupTaskName[5] __attribute__((aligned(4))) = "Ring";

char pyramid_cave_2p_ring_geometry_sikake_01_128_name[14] __attribute__((aligned(4))) = "sikake_01_128";

NJS_TEXNAME pyramid_cave_2p_ring_geometry_texture_names[1] = {
#include "assets/stg54D/pyramid_cave_2p_ring_geometry_texture_names.inc"
    { pyramid_cave_2p_ring_geometry_texture_names_fields_0(pyramid_cave_2p_ring_geometry_sikake_01_128_name) },
};

NJS_TEXLIST bouncingSwitchDrawTextureList = {
#include "assets/stg54D/shared_ginja_model_and_particle_settings_texture_lists_copy.inc"
    shared_ginja_model_and_particle_settings_texture_lists_copy_fields_0(pyramid_cave_2p_ring_geometry_texture_names)
};

Sint16 grind_race_phase_particle_halfwords[96] = {
ASSET_lbl_54_data_1669BC
};

CnkNormalStream9 pyramid_cave_2p_ring_geometry_vertex_commands = {
ASSET_pyramid_cave_2p_ring_geometry_vertex_commands
};

NJS_CNK_MODEL bouncingSwitchCachedDetailModel = {
#include "assets/stg54D/shared_ginja_model_and_particle_settings_chunk_models_copy.inc"
    shared_ginja_model_and_particle_settings_chunk_models_copy_fields_0((Sint32 *)&pyramid_cave_2p_ring_geometry_vertex_commands, grind_race_phase_particle_halfwords)
};

#include "assets/stg54D/phase_particle_settings.inc"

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
extern Sint16 grind_race_bouncing_switch_pulsing_chunk_model_polygon_commands[616];

/* Original stg54D .data0x166B78: polygons */
Sint16 grind_race_bouncing_switch_pulsing_chunk_model_polygon_commands[616] = {
ASSET_lbl_54_data_166B78
};

#include "assets/stg54D/chunk_vertex_streams.inc"

/* Ninja Chunk vertex streams, models and position bindings. */

#include "OBJECT/chunk_geometry.h"
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_records.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"
#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"
#include "samt/sonic/task.h"
#include "samt/sonic/c_colli.h"
#include "samt/ninja/njmatrix.h"
#include "samt/ninja/njtexture.h"
#include "stddef.h"
#include "include/chao/shared/al_particle_gc_local.h"
#include "OBJECT/debris_piece_canonical_types.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[50];
    Uint32 end;
} CnkNormalStream50;
extern Sint16 grind_race_bouncing_switch_pulsing_chunk_model_polygon_commands[616];
extern CnkNormalStream50 pyramid_cave_2p_chunk_vertex_streams_and_bindings_vertices_01;

extern Sint16 grind_race_bouncing_switch_base_chunk_model_polygon_commands[224];
extern CnkNormalStream24 pyramid_cave_2p_chunk_vertex_streams_and_bindings_vertices_02;

#include <common/pressure_point_registry.h>
extern Uint32 shared_bouncing_switch_unsigned_words_1;
extern Uint32 shared_bouncing_switch_unsigned_words_2;

CnkNormalStream50 pyramid_cave_2p_chunk_vertex_streams_and_bindings_vertices_01 = {
ASSET_pyramid_cave_2p_chunk_vertex_streams_and_bindings_vertices_01
};

NJS_CNK_MODEL BouncingSwitchPulsingChunkModel = {
#include "assets/stg54D/shared_pressure_switch_chunk_models_copy_1.inc"
    shared_pressure_switch_chunk_models_copy_1_fields_0((Sint32*)&pyramid_cave_2p_chunk_vertex_streams_and_bindings_vertices_01, grind_race_bouncing_switch_pulsing_chunk_model_polygon_commands)
};

Sint16 grind_race_bouncing_switch_base_chunk_model_polygon_commands[224] = {
ASSET_lbl_54_data_16751C
};

CnkNormalStream24 pyramid_cave_2p_chunk_vertex_streams_and_bindings_vertices_02 = {
ASSET_pyramid_cave_2p_chunk_vertex_streams_and_bindings_vertices_02
};

NJS_CNK_MODEL BouncingSwitchBaseChunkModel = {
#include "assets/stg54D/shared_pressure_switch_chunk_models_copy_2.inc"
    shared_pressure_switch_chunk_models_copy_2_fields_0((Sint32*)&pyramid_cave_2p_chunk_vertex_streams_and_bindings_vertices_02, grind_race_bouncing_switch_base_chunk_model_polygon_commands)
};

NJS_POINT3* PressureSwitchPositions[16] = { NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL };

Uint32 shared_bouncing_switch_unsigned_words_1 =
ASSET_shared_bouncing_switch_unsigned_words_1
;

Uint32 shared_bouncing_switch_unsigned_words_2 =
ASSET_shared_bouncing_switch_unsigned_words_2
;

Uint32 shared_bouncing_switch_unsigned_words_3 =
ASSET_shared_bouncing_switch_unsigned_words_3
;
