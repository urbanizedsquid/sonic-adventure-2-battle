#include "assets/stg06D/miu_scenery_collision.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255


char sky_rail_miu128_loco001_label_1[15] __attribute__((aligned(4))) = "miu128_loco001";

char sky_rail_miu128_ms001_label_1[13] __attribute__((aligned(4))) = "miu128_ms001";

char sky_rail_miu64_mo018_label_1[12] __attribute__((aligned(4))) = "miu64_mo018";

char sky_rail_miu64_ms001_label_1[12] __attribute__((aligned(4))) = "miu64_ms001";

char sky_rail_pum64_4_label_2[8] __attribute__((aligned(4))) = "pum64_4";

NJS_TEXNAME sky_rail_miu_scenery_collision_texture_list_names[5] = {
#include "assets/stg06D/sky_rail_miu_scenery_collision_texture_list_names.inc"
    { sky_rail_miu_scenery_collision_texture_list_names_fields_0(sky_rail_miu128_loco001_label_1) },
    { sky_rail_miu_scenery_collision_texture_list_names_fields_1(sky_rail_miu128_ms001_label_1) },
    { sky_rail_miu_scenery_collision_texture_list_names_fields_2(sky_rail_miu64_mo018_label_1) },
    { sky_rail_miu_scenery_collision_texture_list_names_fields_3(sky_rail_miu64_ms001_label_1) },
    { sky_rail_miu_scenery_collision_texture_list_names_fields_4(sky_rail_pum64_4_label_2) },
};

NJS_TEXLIST sky_rail_miu_scenery_collision_texture_list = {
#include "assets/stg06D/sky_rail_miu_scenery_collision_texture_list.inc"
    sky_rail_miu_scenery_collision_texture_list_fields_0(sky_rail_miu_scenery_collision_texture_list_names)
};

NJS_POINT3 sky_rail_miu_scenery_collision_points_1[89] = {
ASSET_sky_rail_miu_scenery_collision_points_1
};

Uint32 sky_rail_miu_scenery_collision_geometry_model_vertex_arrays_2_components[89] = {
ASSET_sky_rail_miu_scenery_collision_geometry_model_vertex_arrays_2_components
};

NJS_TEX sky_rail_miu_scenery_collision_textures[112] = {
ASSET_sky_rail_miu_scenery_collision_textures
};

GJS_ARRAY sky_rail_miu_scenery_collision_geometry_model_vertex_arrays[4] = {
#include "assets/stg06D/sky_rail_miu_scenery_collision_geometry_model_vertex_arrays.inc"
    { sky_rail_miu_scenery_collision_geometry_model_vertex_arrays_fields_0(sky_rail_miu_scenery_collision_points_1) },
    { sky_rail_miu_scenery_collision_geometry_model_vertex_arrays_fields_1(sky_rail_miu_scenery_collision_geometry_model_vertex_arrays_2_components) },
    { sky_rail_miu_scenery_collision_geometry_model_vertex_arrays_fields_2(sky_rail_miu_scenery_collision_textures) },
    { sky_rail_miu_scenery_collision_geometry_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL sky_rail_miu_scenery_collision_geometry_materials_1[10] = {
ASSET_sky_rail_miu_scenery_collision_geometry_materials_1
};

GJS_MATERIAL sky_rail_miu_scenery_collision_geometry_materials_2[1] = {
ASSET_sky_rail_miu_scenery_collision_geometry_materials_2
};

GJS_MATERIAL sky_rail_miu_scenery_collision_geometry_materials_3[1] = {
ASSET_sky_rail_miu_scenery_collision_geometry_materials_3
};

GJS_MATERIAL sky_rail_miu_scenery_collision_geometry_materials_4[1] = {
ASSET_sky_rail_miu_scenery_collision_geometry_materials_4
};

GJS_MATERIAL sky_rail_miu_scenery_collision_geometry_materials_5[1] = {
ASSET_sky_rail_miu_scenery_collision_geometry_materials_5
};

GJS_MATERIAL sky_rail_miu_scenery_collision_geometry_materials_6[1] = {
ASSET_sky_rail_miu_scenery_collision_geometry_materials_6
};

GJS_MATERIAL sky_rail_miu_scenery_collision_geometry_materials_7[1] = {
ASSET_sky_rail_miu_scenery_collision_geometry_materials_7
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 sky_rail_miu_scenery_collision_geometry_meshes_1_display_list[96] __attribute__((aligned(32))) = {
ASSET_sky_rail_miu_scenery_collision_geometry_meshes_1_display_list
};

Uint8 sky_rail_miu_scenery_collision_geometry_meshes_2_display_list[160] __attribute__((aligned(32))) = {
ASSET_sky_rail_miu_scenery_collision_geometry_meshes_2_display_list
};

Uint8 sky_rail_miu_scenery_collision_geometry_meshes_3_display_list[64] __attribute__((aligned(32))) = {
ASSET_sky_rail_miu_scenery_collision_geometry_meshes_3_display_list
};

Uint8 sky_rail_miu_scenery_collision_geometry_meshes_4_display_list[64] __attribute__((aligned(32))) = {
ASSET_sky_rail_miu_scenery_collision_geometry_meshes_4_display_list
};

Uint8 sky_rail_miu_scenery_collision_geometry_meshes_5_display_list[96] __attribute__((aligned(32))) = {
ASSET_sky_rail_miu_scenery_collision_geometry_meshes_5_display_list
};

Uint8 sky_rail_miu_scenery_collision_geometry_meshes_6_display_list[32] __attribute__((aligned(32))) = {
ASSET_sky_rail_miu_scenery_collision_geometry_meshes_6_display_list
};

Uint8 sky_rail_miu_scenery_collision_geometry_meshes_7_display_list[64] __attribute__((aligned(32))) = {
ASSET_sky_rail_miu_scenery_collision_geometry_meshes_7_display_list
};

Uint8 sky_rail_miu_scenery_collision_geometry_meshes_8_display_list[64] __attribute__((aligned(32))) = {
ASSET_sky_rail_miu_scenery_collision_geometry_meshes_8_display_list
};

GJS_MESHSET sky_rail_miu_scenery_collision_geometry_meshes[8] = {
#include "assets/stg06D/sky_rail_miu_scenery_collision_geometry_meshes.inc"
    { sky_rail_miu_scenery_collision_geometry_meshes_fields_0(sky_rail_miu_scenery_collision_geometry_materials_1, sky_rail_miu_scenery_collision_geometry_meshes_1_display_list) },
    { sky_rail_miu_scenery_collision_geometry_meshes_fields_1(sky_rail_miu_scenery_collision_geometry_materials_2, sky_rail_miu_scenery_collision_geometry_meshes_2_display_list) },
    { sky_rail_miu_scenery_collision_geometry_meshes_fields_2(sky_rail_miu_scenery_collision_geometry_materials_3, sky_rail_miu_scenery_collision_geometry_meshes_3_display_list) },
    { sky_rail_miu_scenery_collision_geometry_meshes_fields_3(sky_rail_miu_scenery_collision_geometry_materials_4, sky_rail_miu_scenery_collision_geometry_meshes_4_display_list) },
    { sky_rail_miu_scenery_collision_geometry_meshes_fields_4(sky_rail_miu_scenery_collision_geometry_materials_5, sky_rail_miu_scenery_collision_geometry_meshes_5_display_list) },
    { sky_rail_miu_scenery_collision_geometry_meshes_fields_5(sky_rail_miu_scenery_collision_geometry_materials_6, sky_rail_miu_scenery_collision_geometry_meshes_6_display_list) },
    { sky_rail_miu_scenery_collision_geometry_meshes_fields_6(sky_rail_miu_scenery_collision_geometry_materials_7, sky_rail_miu_scenery_collision_geometry_meshes_7_display_list) },
    { sky_rail_miu_scenery_collision_geometry_meshes_fields_7(NULL, sky_rail_miu_scenery_collision_geometry_meshes_8_display_list) },
};

GJS_MODEL sky_rail_miu_scenery_collision_geometry_model = {
#include "assets/stg06D/sky_rail_miu_scenery_collision_geometry_model.inc"
    sky_rail_miu_scenery_collision_geometry_model_fields_0(sky_rail_miu_scenery_collision_geometry_model_vertex_arrays, NULL, sky_rail_miu_scenery_collision_geometry_meshes, NULL)
};

NJS_MATERIAL sky_rail_miu_scenery_collision_materials[1] = {
ASSET_sky_rail_miu_scenery_collision_materials
};

Sint16 sky_rail_miu_scenery_collision_object_model_meshes_1_indices[74] = {
ASSET_sky_rail_miu_scenery_collision_object_model_meshes_1_indices
};

NJS_MESHSET_GC24 sky_rail_miu_scenery_collision_object_model_meshes[1] = {
#include "assets/stg06D/sky_rail_miu_scenery_collision_object_model_meshes.inc"
    { sky_rail_miu_scenery_collision_object_model_meshes_fields_0(sky_rail_miu_scenery_collision_object_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 sky_rail_miu_scenery_collision_points_2[30] = {
ASSET_sky_rail_miu_scenery_collision_points_2
};

NJS_VECTOR sky_rail_miu_scenery_collision_vectors[30] = {
ASSET_sky_rail_miu_scenery_collision_vectors
};

NJS_MODEL sky_rail_miu_scenery_collision_object_model = {
#include "assets/stg06D/sky_rail_miu_scenery_collision_object_model.inc"
    sky_rail_miu_scenery_collision_object_model_fields_0(sky_rail_miu_scenery_collision_points_2, sky_rail_miu_scenery_collision_vectors, (NJS_MESHSET*)&sky_rail_miu_scenery_collision_object_model_meshes, sky_rail_miu_scenery_collision_materials)
};

NJS_OBJECT sky_rail_miu_scenery_collision_object = {
#include "assets/stg06D/sky_rail_miu_scenery_collision_object.inc"
    sky_rail_miu_scenery_collision_object_fields_0(&sky_rail_miu_scenery_collision_object_model, NULL, NULL)
};

char sky_rail_miu64_ms002_label_1[12] __attribute__((aligned(4))) = "miu64_ms002";

char sky_rail_miu64_ms004_label_1[12] __attribute__((aligned(4))) = "miu64_ms004";

char sky_rail_miu64_ms005_label_1[12] __attribute__((aligned(4))) = "miu64_ms005";

/* Keep the Stage06 bindings for the shared provider. */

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

extern char sky_rail_miu64_ms001_label_1[];
extern char sky_rail_miu64_ms004_label_1[];
extern char sky_rail_miu64_ms005_label_1[];
extern char sky_rail_miu64_ms002_label_1[];
extern NJS_TEXNAME sky_rail_texture_list_4_f398_texture_lists_texture_names[4];
extern NJS_TEXLIST sky_rail_texture_list_4_f398_texture_lists;

NJS_TEXNAME sky_rail_texture_list_4_f398_texture_lists_texture_names[4] = {
#include "assets/stg47D/shared_iron_gate_scenery_textures_texture_names_copy.inc"
    { shared_iron_gate_scenery_textures_texture_names_copy_fields_0(sky_rail_miu64_ms001_label_1) },
    { shared_iron_gate_scenery_textures_texture_names_copy_fields_1(sky_rail_miu64_ms002_label_1) },
    { shared_iron_gate_scenery_textures_texture_names_copy_fields_2(sky_rail_miu64_ms004_label_1) },
    { shared_iron_gate_scenery_textures_texture_names_copy_fields_3(sky_rail_miu64_ms005_label_1) },
};

NJS_TEXLIST sky_rail_texture_list_4_f398_texture_lists = {
#include "assets/stg47D/short_pyramid_2p_backdrop_texture_list_texture_list.inc"
    short_pyramid_2p_backdrop_texture_list_texture_list_fields_0(sky_rail_texture_list_4_f398_texture_lists_texture_names)
};

#include "assets/stg06D/miu_scenery_vertices.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"


NJS_POINT3 sky_rail_miu_scenery_vertices_points[173] = {
ASSET_sky_rail_miu_scenery_vertices_points
};

Uint32 sky_rail_miu_scenery_draw_data_geometry_model_vertex_arrays_2_components[173] = {
ASSET_sky_rail_miu_scenery_draw_data_geometry_model_vertex_arrays_2_components
};

#include "assets/stg06D/miu_scenery_draw_data.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX111(v0,v1,v2) v0,v1,v2

extern NJS_POINT3 sky_rail_miu_scenery_vertices_points[173];
extern Uint32 sky_rail_miu_scenery_draw_data_geometry_model_vertex_arrays_2_components[173];

NJS_TEX sky_rail_miu_scenery_draw_data_textures[194] = {
ASSET_sky_rail_miu_scenery_draw_data_textures
};

GJS_ARRAY sky_rail_miu_scenery_draw_data_geometry_model_vertex_arrays[4] = {
#include "assets/stg06D/sky_rail_miu_scenery_draw_data_geometry_model_vertex_arrays.inc"
    { sky_rail_miu_scenery_draw_data_geometry_model_vertex_arrays_fields_0(sky_rail_miu_scenery_vertices_points) },
    { sky_rail_miu_scenery_draw_data_geometry_model_vertex_arrays_fields_1(sky_rail_miu_scenery_draw_data_geometry_model_vertex_arrays_2_components) },
    { sky_rail_miu_scenery_draw_data_geometry_model_vertex_arrays_fields_2(sky_rail_miu_scenery_draw_data_textures) },
    { sky_rail_miu_scenery_draw_data_geometry_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL sky_rail_miu_scenery_draw_data_geometry_materials_1[10] = {
ASSET_sky_rail_miu_scenery_draw_data_geometry_materials_1
};

GJS_MATERIAL sky_rail_miu_scenery_draw_data_geometry_materials_2[1] = {
ASSET_sky_rail_miu_scenery_draw_data_geometry_materials_2
};

GJS_MATERIAL sky_rail_miu_scenery_draw_data_geometry_materials_3[1] = {
ASSET_sky_rail_miu_scenery_draw_data_geometry_materials_3
};

GJS_MATERIAL sky_rail_miu_scenery_draw_data_geometry_materials_4[1] = {
ASSET_sky_rail_miu_scenery_draw_data_geometry_materials_4
};

GJS_MATERIAL sky_rail_miu_scenery_draw_data_geometry_materials_5[1] = {
ASSET_sky_rail_miu_scenery_draw_data_geometry_materials_5
};

Uint8 sky_rail_miu_scenery_draw_data_geometry_meshes_1_display_list[352] __attribute__((aligned(32))) = {
ASSET_sky_rail_miu_scenery_draw_data_geometry_meshes_1_display_list
};

Uint8 sky_rail_miu_scenery_draw_data_geometry_meshes_2_display_list[128] __attribute__((aligned(32))) = {
ASSET_sky_rail_miu_scenery_draw_data_geometry_meshes_2_display_list
};

Uint8 sky_rail_miu_scenery_draw_data_geometry_meshes_3_display_list[64] __attribute__((aligned(32))) = {
ASSET_sky_rail_miu_scenery_draw_data_geometry_meshes_3_display_list
};

Uint8 sky_rail_miu_scenery_draw_data_geometry_meshes_4_display_list[96] __attribute__((aligned(32))) = {
ASSET_sky_rail_miu_scenery_draw_data_geometry_meshes_4_display_list
};

Uint8 sky_rail_miu_scenery_draw_data_geometry_meshes_5_display_list[224] __attribute__((aligned(32))) = {
ASSET_sky_rail_miu_scenery_draw_data_geometry_meshes_5_display_list
};

GJS_MESHSET sky_rail_miu_scenery_draw_data_geometry_meshes[5] = {
#include "assets/stg06D/sky_rail_miu_scenery_draw_data_geometry_meshes.inc"
    { sky_rail_miu_scenery_draw_data_geometry_meshes_fields_0(sky_rail_miu_scenery_draw_data_geometry_materials_1, sky_rail_miu_scenery_draw_data_geometry_meshes_1_display_list) },
    { sky_rail_miu_scenery_draw_data_geometry_meshes_fields_1(sky_rail_miu_scenery_draw_data_geometry_materials_2, sky_rail_miu_scenery_draw_data_geometry_meshes_2_display_list) },
    { sky_rail_miu_scenery_draw_data_geometry_meshes_fields_2(sky_rail_miu_scenery_draw_data_geometry_materials_3, sky_rail_miu_scenery_draw_data_geometry_meshes_3_display_list) },
    { sky_rail_miu_scenery_draw_data_geometry_meshes_fields_3(sky_rail_miu_scenery_draw_data_geometry_materials_4, sky_rail_miu_scenery_draw_data_geometry_meshes_4_display_list) },
    { sky_rail_miu_scenery_draw_data_geometry_meshes_fields_4(sky_rail_miu_scenery_draw_data_geometry_materials_5, sky_rail_miu_scenery_draw_data_geometry_meshes_5_display_list) },
};

GJS_MODEL sky_rail_miu_scenery_draw_data_geometry_model = {
#include "assets/stg06D/sky_rail_miu_scenery_draw_data_geometry_model.inc"
    sky_rail_miu_scenery_draw_data_geometry_model_fields_0(sky_rail_miu_scenery_draw_data_geometry_model_vertex_arrays, NULL, sky_rail_miu_scenery_draw_data_geometry_meshes, NULL)
};

NJS_MATERIAL sky_rail_miu_scenery_draw_data_materials[1] = {
ASSET_sky_rail_miu_scenery_draw_data_materials
};

Sint16 sky_rail_miu_scenery_draw_data_model_meshes_1_indices[40] = {
ASSET_sky_rail_miu_scenery_draw_data_model_meshes_1_indices
};

NJS_MESHSET_GC24 sky_rail_miu_scenery_draw_data_model_meshes[1] = {
#include "assets/stg06D/sky_rail_miu_scenery_draw_data_model_meshes.inc"
    { sky_rail_miu_scenery_draw_data_model_meshes_fields_0(sky_rail_miu_scenery_draw_data_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 sky_rail_miu_scenery_draw_data_points[28] = {
ASSET_sky_rail_miu_scenery_draw_data_points
};

NJS_VECTOR sky_rail_miu_scenery_draw_data_vectors[28] = {
ASSET_sky_rail_miu_scenery_draw_data_vectors
};

NJS_MODEL sky_rail_miu_scenery_draw_data_model = {
#include "assets/stg06D/sky_rail_miu_scenery_draw_data_model.inc"
    sky_rail_miu_scenery_draw_data_model_fields_0(sky_rail_miu_scenery_draw_data_points, sky_rail_miu_scenery_draw_data_vectors, (NJS_MESHSET*)&sky_rail_miu_scenery_draw_data_model_meshes, sky_rail_miu_scenery_draw_data_materials)
};
