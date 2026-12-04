#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"
#include "samt/core.h"
#include "samt/ninja/njtexture.h"







char mission_2p_rotating_platform_texture_bindings_sikake_01_128_name[14] __attribute__((aligned(4))) = "sikake_01_128";

char mission_2p_rotating_platform_texture_bindings_sikake_04_64_name[13] __attribute__((aligned(4))) = "sikake_04_64";

NJS_TEXNAME mission_2p_rotating_platform_texture_bindings_texture_names[2] = {
#include "assets/stg39D/mission_2p_rotating_platform_texture_bindings_texture_names.inc"
    { mission_2p_rotating_platform_texture_bindings_texture_names_fields_0(mission_2p_rotating_platform_texture_bindings_sikake_01_128_name) },
    { mission_2p_rotating_platform_texture_bindings_texture_names_fields_1(mission_2p_rotating_platform_texture_bindings_sikake_04_64_name) },
};

NJS_TEXLIST rotating_platform_texture_list_01 = {
#include "assets/stg39D/F021_data_22668.inc"
    F021_data_22668_fields_0(mission_2p_rotating_platform_texture_bindings_texture_names)
};

#include "assets/stg39D/vertex_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[119];
    Uint32 end;
} CnkNormalStream119;
size_assert(CnkNormalStream119,2868);
extern Sint16 mission_street_2p_rotating_platform_chunk_model_01_polygon_commands[897];
extern CnkNormalStream119 mission_2p_vertex_models_vertices;

Sint16 mission_street_2p_rotating_platform_chunk_model_01_polygon_commands[897] = {
ASSET_lbl_39_data_515B0
};

CnkNormalStream119 mission_2p_vertex_models_vertices = {
ASSET_mission_2p_vertex_models_vertices
};

#include "assets/stg39D/rotating_platform_geo.inc"

#ifndef __cdecl
#define __cdecl
#endif
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/set.h"
#include "common/rotating_platform.h"



typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[6];
    Uint32 end;
} CnkNormalStream6;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[27];
    Uint32 end;
} CnkNormalStream27;

extern Sint16 mission_street_2p_rotating_platform_chunk_model_01_polygon_commands[897];
extern CnkNormalStream119 mission_2p_vertex_models_vertices;
extern NJS_TEXLIST mission_2p_model_texture_list;

NJS_CNK_MODEL rotating_platform_chunk_model_01 = {
#include "assets/stg39D/F021_data_238A8.inc"
    F021_data_238A8_fields_0((Sint32*)&mission_2p_vertex_models_vertices, mission_street_2p_rotating_platform_chunk_model_01_polygon_commands)
};

char mission_2p_rotating_platform_geometry_sikake_01_128_name[14] __attribute__((aligned(4))) = "sikake_01_128";

char mission_2p_rotating_platform_geometry_sikake_04_64_name[13] __attribute__((aligned(4))) = "sikake_04_64";

NJS_TEXNAME mission_2p_rotating_platform_geometry_texture_names[2] = {
#include "assets/stg39D/mission_2p_rotating_platform_geometry_texture_names.inc"
    { mission_2p_rotating_platform_geometry_texture_names_fields_0(mission_2p_rotating_platform_geometry_sikake_01_128_name) },
    { mission_2p_rotating_platform_geometry_texture_names_fields_1(mission_2p_rotating_platform_geometry_sikake_04_64_name) },
};

NJS_TEXLIST rotating_platform_texture_list_02 = {
#include "assets/stg39D/F021_data_238F8.inc"
    F021_data_238F8_fields_0(mission_2p_rotating_platform_geometry_texture_names)
};

Sint16 mission_street_2p_rotating_platform_chunk_model_02_polygon_commands[28] = {
ASSET_lbl_39_data_52840
};

CnkNormalStream6 mission_2p_rotating_platform_geometry_vertices_01 = {
ASSET_mission_2p_rotating_platform_geometry_vertices_01
};

NJS_CNK_MODEL rotating_platform_chunk_model_02 = {
#include "assets/stg39D/F021_data_239D4.inc"
    F021_data_239D4_fields_0((Sint32*)&mission_2p_rotating_platform_geometry_vertices_01, mission_street_2p_rotating_platform_chunk_model_02_polygon_commands)
};

Sint16 mission_street_2p_rotating_platform_chunk_model_03_polygon_commands[352] = {
ASSET_lbl_39_data_5292C
};

CnkNormalStream27 mission_2p_rotating_platform_geometry_vertices_02 = {
ASSET_mission_2p_rotating_platform_geometry_vertices_02
};

NJS_CNK_MODEL rotating_platform_chunk_model_03 = {
#include "assets/stg39D/F021_data_23F40.inc"
    F021_data_23F40_fields_0((Sint32*)&mission_2p_rotating_platform_geometry_vertices_02, mission_street_2p_rotating_platform_chunk_model_03_polygon_commands)
};

NJS_TEXLIST *mission_2p_rotating_platform_geometry_texture_list_table[4] = {
#include "assets/stg39D/mission_2p_rotating_platform_geometry_texture_list_table.inc"
    mission_2p_rotating_platform_geometry_texture_list_table_fields_0(&rotating_platform_texture_list_01, &rotating_platform_texture_list_02, &mission_2p_model_texture_list),
};

RotatingPlatformModelEntry rotating_platform_render_bindings[3] = {
#include "assets/stg39D/F021_data_23F68.inc"
    { F021_data_23F68_fields_0(&rotating_platform_texture_list_01, NULL) },
    { F021_data_23F68_fields_1(&rotating_platform_texture_list_02, NULL) },
    { F021_data_23F68_fields_2(&rotating_platform_texture_list_02, NULL) },
};

CCL_INFO rotating_platform_collision_shapes[4] = {
ASSET_rotating_platform_collision_shapes
};

f32 rotatingPlatformCenterShadowScale =
ASSET_rotatingPlatformCenterShadowScale
;

f32 rotatingPlatformEndShadowScale =
ASSET_rotatingPlatformEndShadowScale
;

f32 rotatingPlatformParticleScalar =
ASSET_rotatingPlatformParticleScalar
;

NJS_VECTOR rotating_platform_vectors_01 = {
ASSET_rotating_platform_vectors_01
};

NJS_VECTOR rotating_platform_vectors_02 = {
ASSET_rotating_platform_vectors_02
};
