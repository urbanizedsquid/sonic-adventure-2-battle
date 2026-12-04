#include "assets/stg13D/city_escape_ring_textures_signed_halfwords.inc"
#include "assets/stg41D/ring_and_switch_resources.inc"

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

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"


extern char RingGroupTaskName[5];
extern char wild_canyon_2p_ring_and_switch_sikake_01_128_name[14];
extern NJS_TEXNAME wild_canyon_2p_ring_and_switch_texture_names[1];
extern NJS_TEXLIST wild_canyon_2p_ring_and_switch_texture_list;
extern Sint16 wild_canyon_2p_ring_and_switch_model_polygons[96];

char wild_canyon_2p_ring_and_switch_sikake_01_128_name[14] __attribute__((aligned(4))) = "sikake_01_128";

NJS_TEXNAME wild_canyon_2p_ring_and_switch_texture_names[1] = {
#include "assets/stg41D/wild_canyon_2p_ring_and_switch_texture_names.inc"
    { wild_canyon_2p_ring_and_switch_texture_names_fields_0(wild_canyon_2p_ring_and_switch_sikake_01_128_name) },
};

NJS_TEXLIST wild_canyon_2p_ring_and_switch_texture_list = {
#include "assets/stg41D/wild_canyon_2p_ring_and_switch_texture_list.inc"
    wild_canyon_2p_ring_and_switch_texture_list_fields_0(wild_canyon_2p_ring_and_switch_texture_names)
};

Sint16 wild_canyon_2p_ring_and_switch_model_polygons[96] = {
ASSET_city_escape_ring_textures_signed_halfwords
};

#include "OBJECT/chunk_geometry.h"


typedef struct {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[9];
    Uint32 end;
} CnkNormalVertexList9;

extern Sint16 wild_canyon_2p_ring_and_switch_model_polygons[96];

CnkNormalVertexList9 wild_canyon_2p_ring_and_switch_model_vertices = {
ASSET_wild_canyon_2p_ring_and_switch_model_vertices
};

NJS_CNK_MODEL wild_canyon_2p_ring_and_switch_model = {
#include "assets/stg41D/wild_canyon_2p_ring_and_switch_model.inc"
    wild_canyon_2p_ring_and_switch_model_fields_0((Sint32*)&wild_canyon_2p_ring_and_switch_model_vertices, wild_canyon_2p_ring_and_switch_model_polygons)
};

#include "assets/stg41D/pressure_switch_positions.inc"

#include "src/OBJECT/shared/assets/gate/switches/pressure_switch_polygon_commands.inc"

#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/c_colli/ccl_info.h>


#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))

#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)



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

extern Sint16 metal_harbor_pressure_switch_models_chunk_model_1_polygon_list[616];

CnkNormalStream50 wild_canyon_2p_launcher_attachment_geometry_chunk_model_1_vertex_stream = {
ASSET_pressure_switch_positions_vertex_stream
};

NJS_CNK_MODEL wild_canyon_2p_launcher_attachment_geometry_chunk_model_1 = {
#include "assets/stg41D/wild_canyon_2p/wild_canyon_2p_data_semantic_remaining_001a0da0_001a1270_01.inc"
    wild_canyon_2p_data_semantic_remaining_001a0da0_001a1270_01_fields_0((Sint32*)&wild_canyon_2p_launcher_attachment_geometry_chunk_model_1_vertex_stream, metal_harbor_pressure_switch_models_chunk_model_1_polygon_list)
};

Sint16 wild_canyon_2p_launcher_attachment_geometry_chunk_model_2_polygons[224] = {
ASSET_pressure_switch_positions_polygon_stream
};

CnkNormalStream24 wild_canyon_2p_launcher_attachment_geometry_chunk_model_2_vertex_stream = {
ASSET_pressure_switch_positions_vertex_stream_02
};

NJS_CNK_MODEL wild_canyon_2p_launcher_attachment_geometry_chunk_model_2 = {
#include "assets/stg41D/wild_canyon_2p/wild_canyon_2p_data_semantic_remaining_001a0da0_001a1270_02.inc"
    wild_canyon_2p_data_semantic_remaining_001a0da0_001a1270_02_fields_0((Sint32*)&wild_canyon_2p_launcher_attachment_geometry_chunk_model_2_vertex_stream, wild_canyon_2p_launcher_attachment_geometry_chunk_model_2_polygons)
};

NJS_POINT3 *PressureSwitchPositions[16] = { NULL };

Uint32 security_hall_launcher_attachment_geometry_unsigned_words_1_10 = 0xFFB0B0BFu;

Uint32 security_hall_launcher_attachment_geometry_unsigned_words_2_10 = 0xFFFFFFFFu;

Uint32 security_hall_launcher_attachment_geometry_unsigned_words_3_10 = 0xFFEEEEDDu;

CCL_INFO wild_canyon_2p_bouncing_switch_collision_shapes[2] = {
ASSET_pressure_switch_positions_collision_shapes
};
