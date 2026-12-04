#include "assets/stg12D/ginja_scene_assets_materials.inc"
#include "assets/stg39D/rh_prop_texture_models.inc"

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
#include "samt/ninja/ninja.h"







char mission_2p_rh_prop_texture_models_miu128_rh011_name[13] __attribute__((aligned(32))) = "miu128_rh011";

NJS_TEXNAME mission_2p_rh_prop_texture_models_texture_names[1] = {
#include "assets/stg39D/mission_2p_rh_prop_texture_models_texture_names.inc"
    { mission_2p_rh_prop_texture_models_texture_names_fields_0(mission_2p_rh_prop_texture_models_miu128_rh011_name) },
};

NJS_TEXLIST mission_2p_rh_prop_texture_models_texture_list = {
#include "assets/stg39D/mission_2p_rh_prop_texture_models_texture_list.inc"
    mission_2p_rh_prop_texture_models_texture_list_fields_0(mission_2p_rh_prop_texture_models_texture_names)
};

NJS_POINT3 mission_2p_rh_prop_texture_models_positions[20] = {
ASSET_mission_2p_rh_prop_texture_models_positions
};

Uint32 mission_2p_miu_chunk_and_route_models_01_vertex_arrays_colors_01[20] = {
ASSET_mission_2p_miu_chunk_and_route_models_01_vertex_arrays_colors_01
};

NJS_TEX mission_2p_rh_prop_texture_models_uvs[20] = {
ASSET_mission_2p_rh_prop_texture_models_uvs
};

GJS_ARRAY mission_2p_miu_chunk_and_route_models_01_vertex_arrays[4] = {
#include "assets/stg39D/mission_2p_miu_chunk_and_route_models_01_vertex_arrays.inc"
    { mission_2p_miu_chunk_and_route_models_01_vertex_arrays_fields_0(mission_2p_rh_prop_texture_models_positions) },
    { mission_2p_miu_chunk_and_route_models_01_vertex_arrays_fields_1(mission_2p_miu_chunk_and_route_models_01_vertex_arrays_colors_01) },
    { mission_2p_miu_chunk_and_route_models_01_vertex_arrays_fields_2(mission_2p_rh_prop_texture_models_uvs) },
    { mission_2p_miu_chunk_and_route_models_01_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL mission_2p_rh_prop_texture_models_materials[10] = {
ASSET_weapons_bed_ginja_scene_assets_geometry_meshes_41_1_materials
};
