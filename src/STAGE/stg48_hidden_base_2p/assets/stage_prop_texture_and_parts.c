#include "assets/stg48D/stage_prop_texture_and_parts.inc"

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







char hidden_base_2p_stage_prop_texture_and_parts_kd_hb_hasira3_name[14] __attribute__((aligned(32))) = "kd_hb_hasira3";

NJS_TEXNAME hidden_base_2p_stage_prop_texture_and_parts_texture_names[1] = {
#include "assets/stg48D/hidden_base_2p_stage_prop_texture_and_parts_texture_names.inc"
    { hidden_base_2p_stage_prop_texture_and_parts_texture_names_fields_0(hidden_base_2p_stage_prop_texture_and_parts_kd_hb_hasira3_name) },
};

NJS_TEXLIST hidden_base_2p_stage_prop_texture_and_parts_texture_list = {
#include "assets/stg48D/hidden_base_2p_stage_prop_texture_and_parts_texture_list.inc"
    hidden_base_2p_stage_prop_texture_and_parts_texture_list_fields_0(hidden_base_2p_stage_prop_texture_and_parts_texture_names)
};

NJS_POINT3 hidden_base_2p_environment_mapped_prop_vertex_arrays_positions[24] = {
ASSET_hidden_base_2p_environment_mapped_prop_vertex_arrays_positions
};

NJS_VECTOR hidden_base_2p_environment_mapped_prop_vertex_arrays_normals_01[24] = {
ASSET_hidden_base_2p_environment_mapped_prop_vertex_arrays_normals_01
};

NJS_TEX hidden_base_2p_environment_mapped_prop_vertex_arrays_uvs_02[24] = {
ASSET_hidden_base_2p_environment_mapped_prop_vertex_arrays_uvs_02
};

GJS_ARRAY hidden_base_2p_environment_mapped_prop_vertex_arrays[4] = {
#include "assets/stg48D/hidden/base_2p_runtime_consumer_records_57a20_57c84_vertex_arrays.inc"
    base_2p_runtime_consumer_records_57a20_57c84_vertex_arrays_fields_0(hidden_base_2p_environment_mapped_prop_vertex_arrays_positions, hidden_base_2p_environment_mapped_prop_vertex_arrays_normals_01, hidden_base_2p_environment_mapped_prop_vertex_arrays_uvs_02),
};

GJS_MATERIAL hidden_base_2p_stage_prop_texture_and_parts_materials_01[10] = {
ASSET_hidden_base_2p_stage_prop_texture_and_parts_materials_01
};

GJS_MATERIAL hidden_base_2p_stage_prop_texture_and_parts_materials_02[1] = {
ASSET_hidden_base_2p_stage_prop_texture_and_parts_materials_02
};
