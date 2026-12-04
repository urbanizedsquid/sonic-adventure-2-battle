#include "assets/stg07D/ginja_geometry_collisions.inc"

#include "src/STAGE/shared/assets/aquatic_mine/geometry/aquatic_mine_ginja_geometry.inc"

#include "samt/sonic/c_colli/ccl_info.h"

NJS_TEXLIST *aquatic_mine_ginja_geometry_texture_lists[7] = {
#include "assets/stg07D/aquatic_mine_ginja_geometry_texture_lists.inc"
    aquatic_mine_ginja_geometry_texture_lists_fields_0(&shared_ginja_geometry_texture_lists_4, &shared_ginja_geometry_texture_lists_5, &shared_ginja_geometry_texture_lists_6, &shared_ginja_geometry_texture_lists_7, &shared_ginja_geometry_texture_lists_8, &shared_ginja_geometry_texture_lists_9),
};

int aquatic_mine_ginja_geometry_signed_words_1 =
ASSET_aquatic_mine_ginja_geometry_signed_words_1
;
float aquatic_mine_scenery_mode_one_vertical_wave_amplitude =
ASSET_lbl_7_data_20514
;
float aquatic_mine_scenery_mode_one_horizontal_wave_amplitude =
ASSET_lbl_7_data_20518
;
int aquatic_mine_ginja_geometry_signed_words_2 =
ASSET_aquatic_mine_ginja_geometry_signed_words_2
;
float aquatic_mine_scenery_mode_two_vertical_wave_amplitude =
ASSET_lbl_7_data_20520
;
float aquatic_mine_scenery_mode_two_x_wave_amplitude =
ASSET_lbl_7_data_20524
;
float aquatic_mine_scenery_display_float_minus_zero =
ASSET_aquatic_mine_scenery_display_float_minus_zero
;

CCL_INFO aquatic_mine_truck_collision[2] __attribute__((aligned(4))) = {
ASSET_aquatic_mine_truck_collision
};

CCL_INFO aquatic_mine_lattice_collision[1] __attribute__((aligned(4))) = {
ASSET_aquatic_mine_lattice_collision
};

CCL_INFO aquatic_mine_fence_collision[2] __attribute__((aligned(4))) = {
    { 0, 3, 119, 0, 0, { 0.0f, 7.0f, 0.0f }, 43.5f, 7.0f, 0.5f, 0.0f, 0, 0, 0 },
    { 0, 2, 119, 0, 0, { 0.0f, 16.0f, 0.0f }, 3.0f, 43.5f, 1.0f, 0.0f, 0, 0, 16384 },
};

char aquatic_mine_miu128_loco002_label_1[15] __attribute__((aligned(8))) = "miu128_loco002";

char aquatic_mine_miu64_loco002_label_1[14] __attribute__((aligned(4))) = "miu64_loco002";

NJS_TEXNAME aquatic_mine_ginja_geometry_texture_list_names[2] = {
#include "assets/stg07D/aquatic_mine_ginja_geometry_texture_list_names.inc"
    { aquatic_mine_ginja_geometry_texture_list_names_fields_0(aquatic_mine_miu128_loco002_label_1) },
    { aquatic_mine_ginja_geometry_texture_list_names_fields_1(aquatic_mine_miu64_loco002_label_1) },
};

NJS_TEXLIST aquatic_mine_ginja_geometry_texture_list = {
#include "assets/stg07D/aquatic_mine_ginja_geometry_texture_list.inc"
    aquatic_mine_ginja_geometry_texture_list_fields_0(aquatic_mine_ginja_geometry_texture_list_names)
};

#include "assets/stg07D/ginja_geometry_materials.inc"

#include "samt/core.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/land.h"
/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
/* Every retained definition below has a model/mesh count or SDK pointer-graph role. */
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
#define CNK_VERTEX_INDEX(index) (index)
#define CNK_VERTEX_UV(index,u,v) (index),(u),(v)
extern NJS_POINT3 aquatic_mine_ginja_scenery_objects_points_1[206];
extern Uint32 aquatic_mine_ginja_scenery_objects_geometry_object_1_model_vertex_arrays_2_components[206];
extern NJS_TEX aquatic_mine_ginja_scenery_objects_textures_1[250];
extern GJS_ARRAY aquatic_mine_ginja_scenery_objects_geometry_object_1_model_vertex_arrays[4];
extern GJS_MATERIAL aquatic_mine_ginja_scenery_objects_geometry_materials_1[10];
extern GJS_MATERIAL aquatic_mine_ginja_scenery_objects_geometry_materials_2[1];
extern Uint8 aquatic_mine_ginja_scenery_objects_geometry_meshes_1_1_display_list[160];
extern Uint8 aquatic_mine_ginja_scenery_objects_geometry_meshes_1_2_display_list[736];
extern GJS_MESHSET aquatic_mine_ginja_scenery_objects_geometry_meshes_1[2];
extern GJS_MODEL aquatic_mine_ginja_scenery_objects_geometry_object_1_model;
extern GJS_OBJECT aquatic_mine_ginja_scenery_objects_geometry_object_1;

NJS_POINT3 aquatic_mine_ginja_scenery_objects_points_1[206] = {
ASSET_aquatic_mine_ginja_scenery_objects_points_1
};

Uint32 aquatic_mine_ginja_scenery_objects_geometry_object_1_model_vertex_arrays_2_components[206] = {
ASSET_aquatic_mine_ginja_scenery_objects_geometry_object_1_model_vertex_arrays_2_components
};

NJS_TEX aquatic_mine_ginja_scenery_objects_textures_1[250] = {
ASSET_aquatic_mine_ginja_scenery_objects_textures_1
};

GJS_ARRAY aquatic_mine_ginja_scenery_objects_geometry_object_1_model_vertex_arrays[4] = {
#include "assets/stg07D/aquatic_mine/ginja_scenery_objects_geometry_object_1_model_vertex_arrays.inc"
    ginja_scenery_objects_geometry_object_1_model_vertex_arrays_fields_0(aquatic_mine_ginja_scenery_objects_points_1, aquatic_mine_ginja_scenery_objects_geometry_object_1_model_vertex_arrays_2_components, aquatic_mine_ginja_scenery_objects_textures_1),
};

GJS_MATERIAL aquatic_mine_ginja_scenery_objects_geometry_materials_1[10] = {
ASSET_aquatic_mine_ginja_scenery_objects_geometry_materials_1
};

GJS_MATERIAL aquatic_mine_ginja_scenery_objects_geometry_materials_2[1] = {
ASSET_aquatic_mine_ginja_scenery_objects_geometry_materials_2
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 aquatic_mine_ginja_scenery_objects_geometry_meshes_1_1_display_list[160] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_ginja_scenery_objects_geometry_meshes_1_1_display_list
};

Uint8 aquatic_mine_ginja_scenery_objects_geometry_meshes_1_2_display_list[736] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_ginja_scenery_objects_geometry_meshes_1_2_display_list
};

GJS_MESHSET aquatic_mine_ginja_scenery_objects_geometry_meshes_1[2] = {
#include "assets/stg07D/aquatic_mine_ginja_scenery_objects_geometry_meshes_1.inc"
    { aquatic_mine_ginja_scenery_objects_geometry_meshes_1_fields_0(aquatic_mine_ginja_scenery_objects_geometry_materials_1, aquatic_mine_ginja_scenery_objects_geometry_meshes_1_1_display_list) },
    { aquatic_mine_ginja_scenery_objects_geometry_meshes_1_fields_1(aquatic_mine_ginja_scenery_objects_geometry_materials_2, aquatic_mine_ginja_scenery_objects_geometry_meshes_1_2_display_list) },
};

GJS_MODEL aquatic_mine_ginja_scenery_objects_geometry_object_1_model = {
#include "assets/stg07D/aquatic_mine_ginja_scenery_objects_geometry_object_1_model.inc"
    aquatic_mine_ginja_scenery_objects_geometry_object_1_model_fields_0(aquatic_mine_ginja_scenery_objects_geometry_object_1_model_vertex_arrays, NULL, aquatic_mine_ginja_scenery_objects_geometry_meshes_1, NULL)
};

GJS_OBJECT aquatic_mine_ginja_scenery_objects_geometry_object_1 = {
#include "assets/stg07D/aquatic_mine_ginja_scenery_objects_geometry_object_1.inc"
    aquatic_mine_ginja_scenery_objects_geometry_object_1_fields_0(&aquatic_mine_ginja_scenery_objects_geometry_object_1_model, NULL, NULL)
};

extern char aquatic_mine_miu128_am001_label_1[13];
extern char aquatic_mine_miu128_am002_label_1[13];
extern char aquatic_mine_miu64_mo002_label_1[12];
extern NJS_TEXNAME aquatic_mine_ginja_scenery_objects_texture_list_names[3];
extern NJS_TEXLIST aquatic_mine_ginja_scenery_objects_texture_list;
extern NJS_POINT3 aquatic_mine_ginja_scenery_objects_points_2[32];
extern Uint32 aquatic_mine_ginja_scenery_objects_geometry_object_2_model_vertex_arrays_2_components[32];
extern NJS_TEX aquatic_mine_ginja_scenery_objects_textures_2[38];
extern GJS_ARRAY aquatic_mine_ginja_scenery_objects_geometry_object_2_model_vertex_arrays[4];
extern GJS_MATERIAL aquatic_mine_ginja_scenery_objects_geometry_materials_3[10];
extern GJS_MATERIAL aquatic_mine_ginja_scenery_objects_geometry_materials_4[1];
extern GJS_MATERIAL aquatic_mine_ginja_scenery_objects_geometry_materials_5[1];
extern Uint8 aquatic_mine_ginja_scenery_objects_geometry_meshes_2_1_display_list[64];
extern Uint8 aquatic_mine_ginja_scenery_objects_geometry_meshes_2_2_display_list[96];
extern Uint8 aquatic_mine_ginja_scenery_objects_geometry_meshes_2_3_display_list[96];
extern GJS_MESHSET aquatic_mine_ginja_scenery_objects_geometry_meshes_2[3];
extern GJS_MODEL aquatic_mine_ginja_scenery_objects_geometry_object_2_model;
extern GJS_OBJECT aquatic_mine_ginja_scenery_objects_geometry_object_2;

char aquatic_mine_miu128_am001_label_1[13] __attribute__((aligned(4))) = "miu128_am001";

char aquatic_mine_miu128_am002_label_1[13] __attribute__((aligned(4))) = "miu128_am002";

char aquatic_mine_miu64_mo002_label_1[12] __attribute__((aligned(4))) = "miu64_mo002";

NJS_TEXNAME aquatic_mine_ginja_scenery_objects_texture_list_names[3] = {
#include "assets/stg07D/aquatic_mine_ginja_scenery_objects_texture_list_names.inc"
    { aquatic_mine_ginja_scenery_objects_texture_list_names_fields_0(aquatic_mine_miu128_am001_label_1) },
    { aquatic_mine_ginja_scenery_objects_texture_list_names_fields_1(aquatic_mine_miu128_am002_label_1) },
    { aquatic_mine_ginja_scenery_objects_texture_list_names_fields_2(aquatic_mine_miu64_mo002_label_1) },
};

NJS_TEXLIST aquatic_mine_ginja_scenery_objects_texture_list = {
#include "assets/stg07D/aquatic_mine_ginja_scenery_objects_texture_list.inc"
    aquatic_mine_ginja_scenery_objects_texture_list_fields_0(aquatic_mine_ginja_scenery_objects_texture_list_names)
};

NJS_POINT3 aquatic_mine_ginja_scenery_objects_points_2[32] = {
ASSET_aquatic_mine_ginja_scenery_objects_points_2
};

Uint32 aquatic_mine_ginja_scenery_objects_geometry_object_2_model_vertex_arrays_2_components[32] = {
ASSET_aquatic_mine_ginja_scenery_objects_geometry_object_2_model_vertex_arrays_2_components
};

NJS_TEX aquatic_mine_ginja_scenery_objects_textures_2[38] = {
ASSET_aquatic_mine_ginja_scenery_objects_textures_2
};

GJS_ARRAY aquatic_mine_ginja_scenery_objects_geometry_object_2_model_vertex_arrays[4] = {
#include "assets/stg07D/aquatic_mine/ginja_scenery_objects_geometry_object_2_model_vertex_arrays.inc"
    ginja_scenery_objects_geometry_object_2_model_vertex_arrays_fields_0(aquatic_mine_ginja_scenery_objects_points_2, aquatic_mine_ginja_scenery_objects_geometry_object_2_model_vertex_arrays_2_components, aquatic_mine_ginja_scenery_objects_textures_2),
};

GJS_MATERIAL aquatic_mine_ginja_scenery_objects_geometry_materials_3[10] = {
ASSET_aquatic_mine_ginja_scenery_objects_geometry_materials_3
};

GJS_MATERIAL aquatic_mine_ginja_scenery_objects_geometry_materials_4[1] = {
ASSET_aquatic_mine_ginja_scenery_objects_geometry_materials_4
};

GJS_MATERIAL aquatic_mine_ginja_scenery_objects_geometry_materials_5[1] = {
ASSET_aquatic_mine_ginja_scenery_objects_geometry_materials_5
};

Uint8 aquatic_mine_ginja_scenery_objects_geometry_meshes_2_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_ginja_scenery_objects_geometry_meshes_2_1_display_list
};

Uint8 aquatic_mine_ginja_scenery_objects_geometry_meshes_2_2_display_list[96] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_ginja_scenery_objects_geometry_meshes_2_2_display_list
};

Uint8 aquatic_mine_ginja_scenery_objects_geometry_meshes_2_3_display_list[96] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_ginja_scenery_objects_geometry_meshes_2_3_display_list
};

GJS_MESHSET aquatic_mine_ginja_scenery_objects_geometry_meshes_2[3] = {
#include "assets/stg07D/aquatic_mine_ginja_scenery_objects_geometry_meshes_2.inc"
    { aquatic_mine_ginja_scenery_objects_geometry_meshes_2_fields_0(aquatic_mine_ginja_scenery_objects_geometry_materials_3, aquatic_mine_ginja_scenery_objects_geometry_meshes_2_1_display_list) },
    { aquatic_mine_ginja_scenery_objects_geometry_meshes_2_fields_1(aquatic_mine_ginja_scenery_objects_geometry_materials_4, aquatic_mine_ginja_scenery_objects_geometry_meshes_2_2_display_list) },
    { aquatic_mine_ginja_scenery_objects_geometry_meshes_2_fields_2(aquatic_mine_ginja_scenery_objects_geometry_materials_5, aquatic_mine_ginja_scenery_objects_geometry_meshes_2_3_display_list) },
};

GJS_MODEL aquatic_mine_ginja_scenery_objects_geometry_object_2_model = {
#include "assets/stg07D/aquatic_mine_ginja_scenery_objects_geometry_object_2_model.inc"
    aquatic_mine_ginja_scenery_objects_geometry_object_2_model_fields_0(aquatic_mine_ginja_scenery_objects_geometry_object_2_model_vertex_arrays, NULL, aquatic_mine_ginja_scenery_objects_geometry_meshes_2, NULL)
};

GJS_OBJECT aquatic_mine_ginja_scenery_objects_geometry_object_2 = {
#include "assets/stg07D/aquatic_mine_ginja_scenery_objects_geometry_object_2.inc"
    aquatic_mine_ginja_scenery_objects_geometry_object_2_fields_0(&aquatic_mine_ginja_scenery_objects_geometry_object_2_model, NULL, NULL)
};
#include "samt/sonic/c_colli/ccl_info.h"

extern NJS_TEXLIST aquatic_mine_ginja_geometry_texture_list;
extern NJS_TEXLIST aquatic_mine_ginja_scenery_objects_texture_list;

NJS_TEXLIST *aquatic_mine_ginja_scenery_objects_texture_lists[3] = {
#include "assets/stg07D/aquatic_mine_ginja_scenery_objects_texture_lists.inc"
    aquatic_mine_ginja_scenery_objects_texture_lists_fields_0(&aquatic_mine_ginja_geometry_texture_list, &aquatic_mine_ginja_scenery_objects_texture_list),
};

CCL_INFO aquatic_mine_ginja_scenery_objects_collision_shapes[1] = {
ASSET_aquatic_mine_ginja_scenery_objects_collision_shapes
};
