#include "assets/stg39D/iron_container_texture_geometry.inc"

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







char mission_2p_iron_container_texture_geometry_sikake_20_128_name[14] __attribute__((aligned(16))) = "sikake_20_128";

char mission_2p_iron_container_texture_geometry_sikake_21_128_name[14] __attribute__((aligned(4))) = "sikake_21_128";

NJS_TEXNAME mission_2p_iron_container_texture_geometry_texture_names[2] = {
#include "assets/stg39D/mission_2p_iron_container_texture_geometry_texture_names.inc"
    { mission_2p_iron_container_texture_geometry_texture_names_fields_0(mission_2p_iron_container_texture_geometry_sikake_20_128_name) },
    { mission_2p_iron_container_texture_geometry_texture_names_fields_1(mission_2p_iron_container_texture_geometry_sikake_21_128_name) },
};

NJS_TEXLIST IronContainerDisplayTextures = {
#include "assets/stg39D/IronContainerDisplayTextures.inc"
    IronContainerDisplayTextures_fields_0(mission_2p_iron_container_texture_geometry_texture_names)
};

NJS_POINT3 mission_2p_iron_container_texture_geometry_positions[8] = {
ASSET_mission_2p_iron_container_texture_geometry_positions
};

NJS_VECTOR mission_2p_iron_container_texture_geometry_vectors[8] = {
ASSET_mission_2p_iron_container_texture_geometry_vectors
};

NJS_TEX mission_2p_iron_container_texture_geometry_uvs[20] = {
ASSET_mission_2p_iron_container_texture_geometry_uvs
};

GJS_ARRAY mission_2p_iron_container_texture_geometry_vertex_arrays[4] = {
#include "assets/stg39D/mission_2p_iron_container_texture_geometry_vertex_arrays.inc"
    { mission_2p_iron_container_texture_geometry_vertex_arrays_fields_0(mission_2p_iron_container_texture_geometry_positions) },
    { mission_2p_iron_container_texture_geometry_vertex_arrays_fields_1(mission_2p_iron_container_texture_geometry_vectors) },
    { mission_2p_iron_container_texture_geometry_vertex_arrays_fields_2(mission_2p_iron_container_texture_geometry_uvs) },
    { mission_2p_iron_container_texture_geometry_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL mission_2p_iron_container_texture_geometry_materials_01[10] = {
ASSET_mission_2p_iron_container_texture_geometry_materials_01
};

GJS_MATERIAL mission_2p_iron_container_texture_geometry_materials_02[1] = {
ASSET_mission_2p_iron_container_texture_geometry_materials_02
};
