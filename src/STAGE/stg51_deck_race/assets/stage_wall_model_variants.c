#include "assets/stg51D/stage_wall_model_variants.inc"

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







char TextureNameMiu32Wb002[12] __attribute__((aligned(16))) = "miu32_wb002";

char short_deck_2p_stage_wall_model_variants_pr128_28_name[9] __attribute__((aligned(4))) = "pr128_28";

char short_deck_2p_stage_wall_model_variants_pr32_1_name[7] __attribute__((aligned(4))) = "pr32_1";

char short_deck_2p_stage_wall_model_variants_pr64_11_name[8] __attribute__((aligned(4))) = "pr64_11";

char TextureNamePr6421[8] __attribute__((aligned(4))) = "pr64_21";

char short_deck_2p_stage_wall_model_variants_pr_3kage32_name[11] __attribute__((aligned(4))) = "pr_3kage32";

NJS_TEXNAME short_deck_2p_stage_wall_model_variants_texture_names[6] = {
#include "assets/stg51D/short_deck_2p_stage_wall_model_variants_texture_names.inc"
    { short_deck_2p_stage_wall_model_variants_texture_names_fields_0(TextureNameMiu32Wb002) },
    { short_deck_2p_stage_wall_model_variants_texture_names_fields_1(short_deck_2p_stage_wall_model_variants_pr128_28_name) },
    { short_deck_2p_stage_wall_model_variants_texture_names_fields_2(short_deck_2p_stage_wall_model_variants_pr32_1_name) },
    { short_deck_2p_stage_wall_model_variants_texture_names_fields_3(short_deck_2p_stage_wall_model_variants_pr64_11_name) },
    { short_deck_2p_stage_wall_model_variants_texture_names_fields_4(TextureNamePr6421) },
    { short_deck_2p_stage_wall_model_variants_texture_names_fields_5(short_deck_2p_stage_wall_model_variants_pr_3kage32_name) },
};

NJS_TEXLIST short_deck_2p_stage_wall_model_variants_texture_list = {
#include "assets/stg51D/short_deck_2p_stage_wall_model_variants_texture_list.inc"
    short_deck_2p_stage_wall_model_variants_texture_list_fields_0(short_deck_2p_stage_wall_model_variants_texture_names)
};

NJS_POINT3 short_deck_2p_miu_wall_geometry_and_pulse_01_vertex_arrays_positions[4] = {
ASSET_short_deck_2p_miu_wall_geometry_and_pulse_01_vertex_arrays_positions
};

Uint32 short_deck_2p_miu_wall_geometry_and_pulse_01_vertex_arrays_colors_01[4] = {
ASSET_short_deck_2p_miu_wall_geometry_and_pulse_01_vertex_arrays_colors_01
};

NJS_TEX short_deck_2p_miu_wall_geometry_and_pulse_01_vertex_arrays_uvs_02[4] = {
ASSET_short_deck_2p_miu_wall_geometry_and_pulse_01_vertex_arrays_uvs_02
};

GJS_ARRAY short_deck_2p_miu_wall_geometry_and_pulse_01_vertex_arrays[4] = {
#include "assets/stg51D/short_deck_2p_miu_wall_geometry_and_pulse_01_vertex_arrays.inc"
    { short_deck_2p_miu_wall_geometry_and_pulse_01_vertex_arrays_fields_0(short_deck_2p_miu_wall_geometry_and_pulse_01_vertex_arrays_positions) },
    { short_deck_2p_miu_wall_geometry_and_pulse_01_vertex_arrays_fields_1(short_deck_2p_miu_wall_geometry_and_pulse_01_vertex_arrays_colors_01) },
    { short_deck_2p_miu_wall_geometry_and_pulse_01_vertex_arrays_fields_2(short_deck_2p_miu_wall_geometry_and_pulse_01_vertex_arrays_uvs_02) },
    { short_deck_2p_miu_wall_geometry_and_pulse_01_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_deck_2p_miu_wall_geometry_and_pulse_01_transparent_mesh_sets_mesh_materials[10] = {
ASSET_short_deck_2p_miu_wall_geometry_and_pulse_01_transparent_mesh_sets_mesh_materials
};
