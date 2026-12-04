#include "assets/stg51D/wall_geometry_and_collision.inc"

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

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX111(v0,v1,v2) v0,v1,v2





char short_deck_2p_wall_geometry_and_collision_miu128_wb004_name[13] __attribute__((aligned(4))) = "miu128_wb004";

char short_deck_2p_wall_geometry_and_collision_miu128_wb005_name[13] __attribute__((aligned(4))) = "miu128_wb005";

char short_deck_2p_wall_geometry_and_collision_miu64_wb006_name[12] __attribute__((aligned(4))) = "miu64_wb006";

char short_deck_2p_wall_geometry_and_collision_pr128_12_name[9] __attribute__((aligned(4))) = "pr128_12";

char short_deck_2p_wall_geometry_and_collision_pr64_23_name[8] __attribute__((aligned(4))) = "pr64_23";

char short_deck_2p_wall_geometry_and_collision_pr_kage32_name[10] __attribute__((aligned(4))) = "pr_kage32";

NJS_TEXNAME short_deck_2p_wall_geometry_and_collision_texture_names[6] = {
#include "assets/stg51D/short_deck_2p_wall_geometry_and_collision_texture_names.inc"
    { short_deck_2p_wall_geometry_and_collision_texture_names_fields_0(short_deck_2p_wall_geometry_and_collision_miu128_wb004_name) },
    { short_deck_2p_wall_geometry_and_collision_texture_names_fields_1(short_deck_2p_wall_geometry_and_collision_miu128_wb005_name) },
    { short_deck_2p_wall_geometry_and_collision_texture_names_fields_2(short_deck_2p_wall_geometry_and_collision_miu64_wb006_name) },
    { short_deck_2p_wall_geometry_and_collision_texture_names_fields_3(short_deck_2p_wall_geometry_and_collision_pr128_12_name) },
    { short_deck_2p_wall_geometry_and_collision_texture_names_fields_4(short_deck_2p_wall_geometry_and_collision_pr64_23_name) },
    { short_deck_2p_wall_geometry_and_collision_texture_names_fields_5(short_deck_2p_wall_geometry_and_collision_pr_kage32_name) },
};

NJS_TEXLIST short_deck_2p_wall_geometry_and_collision_texture_list = {
#include "assets/stg51D/short_deck_2p_wall_geometry_and_collision_texture_list.inc"
    short_deck_2p_wall_geometry_and_collision_texture_list_fields_0(short_deck_2p_wall_geometry_and_collision_texture_names)
};

NJS_POINT3 short_deck_2p_wall_geometry_and_collision_vertex_arrays_positions[133] = {
ASSET_short_deck_2p_wall_geometry_and_collision_vertex_arrays_positions
};

Uint32 short_deck_2p_wall_geometry_and_collision_vertex_arrays_colors_01[133] = {
ASSET_short_deck_2p_wall_geometry_and_collision_vertex_arrays_colors_01
};

NJS_TEX short_deck_2p_wall_geometry_and_collision_vertex_arrays_uvs_02[152] = {
ASSET_short_deck_2p_wall_geometry_and_collision_vertex_arrays_uvs_02
};

GJS_ARRAY short_deck_2p_wall_geometry_and_collision_vertex_arrays[4] = {
#include "assets/stg51D/short_deck_2p_wall_geometry_and_collision_vertex_arrays.inc"
    { short_deck_2p_wall_geometry_and_collision_vertex_arrays_fields_0(short_deck_2p_wall_geometry_and_collision_vertex_arrays_positions) },
    { short_deck_2p_wall_geometry_and_collision_vertex_arrays_fields_1(short_deck_2p_wall_geometry_and_collision_vertex_arrays_colors_01) },
    { short_deck_2p_wall_geometry_and_collision_vertex_arrays_fields_2(short_deck_2p_wall_geometry_and_collision_vertex_arrays_uvs_02) },
    { short_deck_2p_wall_geometry_and_collision_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_deck_2p_wall_geometry_and_collision_opaque_mesh_sets_mesh_materials[10] = {
ASSET_short_deck_2p_wall_geometry_and_collision_opaque_mesh_sets_mesh_materials
};

GJS_MATERIAL short_deck_2p_wall_geometry_and_collision_opaque_mesh_sets_mesh_materials_01[1] = {
ASSET_short_deck_2p_wall_geometry_and_collision_opaque_mesh_sets_mesh_materials_01
};

GJS_MATERIAL short_deck_2p_wall_geometry_and_collision_opaque_mesh_sets_mesh_materials_02[1] = {
ASSET_short_deck_2p_wall_geometry_and_collision_opaque_mesh_sets_mesh_materials_02
};

GJS_MATERIAL short_deck_2p_wall_geometry_and_collision_opaque_mesh_sets_mesh_materials_03[1] = {
ASSET_short_deck_2p_wall_geometry_and_collision_opaque_mesh_sets_mesh_materials_03
};

GJS_MATERIAL short_deck_2p_wall_geometry_and_collision_opaque_mesh_sets_mesh_materials_04[1] = {
ASSET_short_deck_2p_wall_geometry_and_collision_opaque_mesh_sets_mesh_materials_04
};

Uint8 short_deck_2p_wall_geometry_and_collision_opaque_mesh_sets_display_list[320] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_wall_geometry_and_collision_opaque_mesh_sets_display_list
};

Uint8 short_deck_2p_wall_geometry_and_collision_opaque_mesh_sets_display_list_01[96] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_wall_geometry_and_collision_opaque_mesh_sets_display_list_01
};

Uint8 short_deck_2p_wall_geometry_and_collision_opaque_mesh_sets_display_list_02[32] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_wall_geometry_and_collision_opaque_mesh_sets_display_list_02
};

Uint8 short_deck_2p_wall_geometry_and_collision_opaque_mesh_sets_display_list_03[128] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_wall_geometry_and_collision_opaque_mesh_sets_display_list_03
};

Uint8 short_deck_2p_wall_geometry_and_collision_opaque_mesh_sets_display_list_04[160] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_wall_geometry_and_collision_opaque_mesh_sets_display_list_04
};

GJS_MESHSET short_deck_2p_wall_geometry_and_collision_opaque_mesh_sets[5] = {
#include "assets/stg51D/short_deck_2p_wall_geometry_and_collision_opaque_mesh_sets.inc"
    { short_deck_2p_wall_geometry_and_collision_opaque_mesh_sets_fields_0(short_deck_2p_wall_geometry_and_collision_opaque_mesh_sets_mesh_materials, short_deck_2p_wall_geometry_and_collision_opaque_mesh_sets_display_list) },
    { short_deck_2p_wall_geometry_and_collision_opaque_mesh_sets_fields_1(short_deck_2p_wall_geometry_and_collision_opaque_mesh_sets_mesh_materials_01, short_deck_2p_wall_geometry_and_collision_opaque_mesh_sets_display_list_01) },
    { short_deck_2p_wall_geometry_and_collision_opaque_mesh_sets_fields_2(short_deck_2p_wall_geometry_and_collision_opaque_mesh_sets_mesh_materials_02, short_deck_2p_wall_geometry_and_collision_opaque_mesh_sets_display_list_02) },
    { short_deck_2p_wall_geometry_and_collision_opaque_mesh_sets_fields_3(short_deck_2p_wall_geometry_and_collision_opaque_mesh_sets_mesh_materials_03, short_deck_2p_wall_geometry_and_collision_opaque_mesh_sets_display_list_03) },
    { short_deck_2p_wall_geometry_and_collision_opaque_mesh_sets_fields_4(short_deck_2p_wall_geometry_and_collision_opaque_mesh_sets_mesh_materials_04, short_deck_2p_wall_geometry_and_collision_opaque_mesh_sets_display_list_04) },
};

GJS_MATERIAL short_deck_2p_wall_geometry_and_collision_transparent_mesh_sets_mesh_materials[10] = {
ASSET_short_deck_2p_wall_geometry_and_collision_transparent_mesh_sets_mesh_materials
};

Uint8 short_deck_2p_wall_geometry_and_collision_transparent_mesh_sets_display_list[32] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_wall_geometry_and_collision_transparent_mesh_sets_display_list
};

GJS_MESHSET short_deck_2p_wall_geometry_and_collision_transparent_mesh_sets[1] = {
#include "assets/stg51D/short/deck_2p_wall_geometry_and_collision_transparent_mesh_sets.inc"
    { deck_2p_wall_geometry_and_collision_transparent_mesh_sets_fields_0(short_deck_2p_wall_geometry_and_collision_transparent_mesh_sets_mesh_materials, short_deck_2p_wall_geometry_and_collision_transparent_mesh_sets_display_list) },
};

GJS_MODEL short_deck_2p_wall_geometry_and_collision_model = {
#include "assets/stg51D/short_deck_2p_wall_geometry_and_collision_model.inc"
    short_deck_2p_wall_geometry_and_collision_model_fields_0(short_deck_2p_wall_geometry_and_collision_vertex_arrays, NULL, short_deck_2p_wall_geometry_and_collision_opaque_mesh_sets, short_deck_2p_wall_geometry_and_collision_transparent_mesh_sets)
};

GJS_OBJECT short_deck_2p_wall_geometry_and_collision_object = {
#include "assets/stg51D/short_deck_2p_wall_geometry_and_collision_object.inc"
    short_deck_2p_wall_geometry_and_collision_object_fields_0(&short_deck_2p_wall_geometry_and_collision_model, NULL, NULL)
};

NJS_TEXLIST *short_deck_2p_wall_geometry_and_collision_texture_list_table[2] = { &short_deck_2p_wall_geometry_and_collision_texture_list, NULL };

#include "samt/sonic/c_colli/ccl_info.h"

CCL_INFO short_deck_2p_wall_geometry_and_collision_collision_shapes[1] = {
ASSET_short_deck_2p_wall_geometry_and_collision_collision_shapes
};
