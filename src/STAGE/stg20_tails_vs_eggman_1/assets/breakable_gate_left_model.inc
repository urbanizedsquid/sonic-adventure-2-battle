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

char eggman_tails_miu128_wb002_label_3[13] __attribute__((aligned(32))) = "miu128_wb002";

char eggman_tails_miu64_wb002_label_2[12] __attribute__((aligned(4))) = "miu64_wb002";

NJS_TEXNAME eggman_tails_breakable_gate_left_texture_list_names[2] = {
#include "assets/stg20D/eggman_tails_breakable_gate_left_texture_list_names.inc"
    {eggman_tails_breakable_gate_left_texture_list_names_fields_0(
        eggman_tails_miu128_wb002_label_3)},
    {eggman_tails_breakable_gate_left_texture_list_names_fields_1(
        eggman_tails_miu64_wb002_label_2)},
};

NJS_TEXLIST eggman_tails_breakable_gate_left_texture_list = {
#include "assets/stg20D/eggman_tails_breakable_gate_left_texture_list.inc"
    eggman_tails_breakable_gate_left_texture_list_fields_0(
        eggman_tails_breakable_gate_left_texture_list_names)};

NJS_POINT3 eggman_tails_breakable_gate_left_points[12] = {
    ASSET_eggman_tails_breakable_gate_left_points};

Uint32 eggman_tails_service_panel_geometry_object_model_vertex_arrays_2_components[12] = {
    ASSET_eggman_tails_service_panel_geometry_object_model_vertex_arrays_2_components};

NJS_TEX eggman_tails_breakable_gate_left_textures[16] = {
    ASSET_eggman_tails_breakable_gate_left_textures};

GJS_ARRAY eggman_tails_service_panel_geometry_object_model_vertex_arrays[4] = {
#include "assets/stg20D/eggman/tails_service_panel_geometry_object_model_vertex_arrays.inc"
    tails_service_panel_geometry_object_model_vertex_arrays_fields_0(
        eggman_tails_breakable_gate_left_points,
        eggman_tails_service_panel_geometry_object_model_vertex_arrays_2_components,
        eggman_tails_breakable_gate_left_textures),
};

GJS_MATERIAL eggman_tails_breakable_gate_left_geometry_materials_1[10] = {
    ASSET_eggman_tails_breakable_gate_left_geometry_materials_1};

GJS_MATERIAL eggman_tails_breakable_gate_left_geometry_materials_2[1] = {
    ASSET_eggman_tails_breakable_gate_left_geometry_materials_2};
