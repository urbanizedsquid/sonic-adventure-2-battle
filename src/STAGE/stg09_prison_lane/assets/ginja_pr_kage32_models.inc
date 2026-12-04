#include "assets/stg09D/ginja_pr_kage32_models.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"
/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"
/* Binding fields0 and8 have unknown historical roles; these are real globally addressed resource records, not padding. */
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern char prison_lane_miu64_ig006_label_5[12];
extern char prison_lane_pr128_7_label_5[8];
extern char prison_lane_pr64_1_label_3[7];
extern char prison_lane_pr_kage32_label_1[10];
extern NJS_TEXNAME prison_lane_ginja_pr_kage32_models_texture_list_names[4];
extern NJS_TEXLIST prison_lane_ginja_pr_kage32_models_texture_list;
extern NJS_POINT3 prison_lane_ginja_pr_kage32_models_points_1[21];
extern Uint32 prison_lane_ginja_pr_kage32_models_geometry_object_1_model_vertex_arrays_2_components[21];
extern NJS_TEX prison_lane_ginja_pr_kage32_models_textures_1[22];
extern GJS_ARRAY prison_lane_ginja_pr_kage32_models_geometry_object_1_model_vertex_arrays[4];
extern GJS_MATERIAL prison_lane_ginja_pr_kage32_models_geometry_materials_1[10];
extern Uint8 prison_lane_ginja_pr_kage32_models_geometry_meshes_1_1_display_list[96];
extern GJS_MESHSET prison_lane_ginja_pr_kage32_models_geometry_meshes_1[1];
extern GJS_MODEL prison_lane_ginja_pr_kage32_models_geometry_object_1_model;
extern GJS_OBJECT prison_lane_ginja_pr_kage32_models_geometry_object_1;
extern NJS_POINT3 prison_lane_ginja_pr_kage32_models_points_2[94];
extern Uint32 prison_lane_ginja_pr_kage32_models_geometry_object_2_model_vertex_arrays_2_components[94];
extern NJS_TEX prison_lane_ginja_pr_kage32_models_textures_2[104];
extern GJS_ARRAY prison_lane_ginja_pr_kage32_models_geometry_object_2_model_vertex_arrays[4];
extern GJS_MATERIAL prison_lane_ginja_pr_kage32_models_geometry_materials_2[10];
extern GJS_MATERIAL prison_lane_ginja_pr_kage32_models_geometry_materials_3[1];
extern Uint8 prison_lane_ginja_pr_kage32_models_geometry_meshes_2_1_display_list[256];
extern Uint8 prison_lane_ginja_pr_kage32_models_geometry_meshes_2_2_display_list[160];
extern GJS_MESHSET prison_lane_ginja_pr_kage32_models_geometry_meshes_2[2];
extern GJS_MATERIAL prison_lane_ginja_pr_kage32_models_geometry_materials_4[10];
extern Uint8 prison_lane_ginja_pr_kage32_models_geometry_meshes_3_1_display_list[64];
extern GJS_MESHSET prison_lane_ginja_pr_kage32_models_geometry_meshes_3[1];
extern GJS_MODEL prison_lane_ginja_pr_kage32_models_geometry_object_2_model;
extern GJS_OBJECT prison_lane_ginja_pr_kage32_models_geometry_object_2;

char prison_lane_miu64_ig006_label_5[12] __attribute__((aligned(4))) = "miu64_ig006";

char prison_lane_pr128_7_label_5[8] __attribute__((aligned(4))) = "pr128_7";

char prison_lane_pr64_1_label_3[7] __attribute__((aligned(4))) = "pr64_1";

char prison_lane_pr_kage32_label_1[10] __attribute__((aligned(4))) = "pr_kage32";

NJS_TEXNAME prison_lane_ginja_pr_kage32_models_texture_list_names[4] = {
#include "assets/stg09D/prison_lane_ginja_pr_kage32_models_texture_list_names.inc"
    { prison_lane_ginja_pr_kage32_models_texture_list_names_fields_0(prison_lane_miu64_ig006_label_5) },
    { prison_lane_ginja_pr_kage32_models_texture_list_names_fields_1(prison_lane_pr128_7_label_5) },
    { prison_lane_ginja_pr_kage32_models_texture_list_names_fields_2(prison_lane_pr64_1_label_3) },
    { prison_lane_ginja_pr_kage32_models_texture_list_names_fields_3(prison_lane_pr_kage32_label_1) },
};

NJS_TEXLIST prison_lane_ginja_pr_kage32_models_texture_list = {
#include "assets/stg09D/prison_lane_ginja_pr_kage32_models_texture_list.inc"
    prison_lane_ginja_pr_kage32_models_texture_list_fields_0(prison_lane_ginja_pr_kage32_models_texture_list_names)
};

NJS_POINT3 prison_lane_ginja_pr_kage32_models_points_1[21] = {
ASSET_prison_lane_ginja_pr_kage32_models_points_1
};

Uint32 prison_lane_ginja_pr_kage32_models_geometry_object_1_model_vertex_arrays_2_components[21] = {
ASSET_prison_lane_ginja_pr_kage32_models_geometry_object_1_model_vertex_arrays_2_components
};

NJS_TEX prison_lane_ginja_pr_kage32_models_textures_1[22] = {
ASSET_prison_lane_ginja_pr_kage32_models_textures_1
};

GJS_ARRAY prison_lane_ginja_pr_kage32_models_geometry_object_1_model_vertex_arrays[4] = {
#include "assets/stg09D/prison_lane_ginja/pr_kage32_models_geometry_object_1_model_vertex_arrays.inc"
    pr_kage32_models_geometry_object_1_model_vertex_arrays_fields_0(prison_lane_ginja_pr_kage32_models_points_1, prison_lane_ginja_pr_kage32_models_geometry_object_1_model_vertex_arrays_2_components, prison_lane_ginja_pr_kage32_models_textures_1),
};

GJS_MATERIAL prison_lane_ginja_pr_kage32_models_geometry_materials_1[10] = {
ASSET_prison_lane_ginja_pr_kage32_models_geometry_materials_1
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 prison_lane_ginja_pr_kage32_models_geometry_meshes_1_1_display_list[96] __attribute__((aligned(32))) = {
ASSET_prison_lane_ginja_pr_kage32_models_geometry_meshes_1_1_display_list
};

GJS_MESHSET prison_lane_ginja_pr_kage32_models_geometry_meshes_1[1] = {
#include "assets/stg09D/prison_lane_ginja_pr_kage32_models_geometry_meshes_1.inc"
    { prison_lane_ginja_pr_kage32_models_geometry_meshes_1_fields_0(prison_lane_ginja_pr_kage32_models_geometry_materials_1, prison_lane_ginja_pr_kage32_models_geometry_meshes_1_1_display_list) },
};

GJS_MODEL prison_lane_ginja_pr_kage32_models_geometry_object_1_model = {
#include "assets/stg09D/prison_lane_ginja_pr_kage32_models_geometry_object_1_model.inc"
    prison_lane_ginja_pr_kage32_models_geometry_object_1_model_fields_0(prison_lane_ginja_pr_kage32_models_geometry_object_1_model_vertex_arrays, NULL, prison_lane_ginja_pr_kage32_models_geometry_meshes_1, NULL)
};

GJS_OBJECT prison_lane_ginja_pr_kage32_models_geometry_object_1 = {
#include "assets/stg09D/prison_lane_ginja_pr_kage32_models_geometry_object_1.inc"
    prison_lane_ginja_pr_kage32_models_geometry_object_1_fields_0(&prison_lane_ginja_pr_kage32_models_geometry_object_1_model, NULL, NULL)
};

NJS_POINT3 prison_lane_ginja_pr_kage32_models_points_2[94] = {
ASSET_prison_lane_ginja_pr_kage32_models_points_2
};

Uint32 prison_lane_ginja_pr_kage32_models_geometry_object_2_model_vertex_arrays_2_components[94] = {
ASSET_prison_lane_ginja_pr_kage32_models_geometry_object_2_model_vertex_arrays_2_components
};

NJS_TEX prison_lane_ginja_pr_kage32_models_textures_2[104] = {
ASSET_prison_lane_ginja_pr_kage32_models_textures_2
};

GJS_ARRAY prison_lane_ginja_pr_kage32_models_geometry_object_2_model_vertex_arrays[4] = {
#include "assets/stg09D/prison_lane_ginja/pr_kage32_models_geometry_object_2_model_vertex_arrays.inc"
    pr_kage32_models_geometry_object_2_model_vertex_arrays_fields_0(prison_lane_ginja_pr_kage32_models_points_2, prison_lane_ginja_pr_kage32_models_geometry_object_2_model_vertex_arrays_2_components, prison_lane_ginja_pr_kage32_models_textures_2),
};

GJS_MATERIAL prison_lane_ginja_pr_kage32_models_geometry_materials_2[10] = {
ASSET_prison_lane_ginja_pr_kage32_models_geometry_materials_2
};

GJS_MATERIAL prison_lane_ginja_pr_kage32_models_geometry_materials_3[1] = {
ASSET_prison_lane_ginja_pr_kage32_models_geometry_materials_3
};

Uint8 prison_lane_ginja_pr_kage32_models_geometry_meshes_2_1_display_list[256] __attribute__((aligned(32))) = {
ASSET_prison_lane_ginja_pr_kage32_models_geometry_meshes_2_1_display_list
};

Uint8 prison_lane_ginja_pr_kage32_models_geometry_meshes_2_2_display_list[160] __attribute__((aligned(32))) = {
ASSET_prison_lane_ginja_pr_kage32_models_geometry_meshes_2_2_display_list
};

GJS_MESHSET prison_lane_ginja_pr_kage32_models_geometry_meshes_2[2] = {
#include "assets/stg09D/prison_lane_ginja_pr_kage32_models_geometry_meshes_2.inc"
    { prison_lane_ginja_pr_kage32_models_geometry_meshes_2_fields_0(prison_lane_ginja_pr_kage32_models_geometry_materials_2, prison_lane_ginja_pr_kage32_models_geometry_meshes_2_1_display_list) },
    { prison_lane_ginja_pr_kage32_models_geometry_meshes_2_fields_1(prison_lane_ginja_pr_kage32_models_geometry_materials_3, prison_lane_ginja_pr_kage32_models_geometry_meshes_2_2_display_list) },
};

GJS_MATERIAL prison_lane_ginja_pr_kage32_models_geometry_materials_4[10] = {
ASSET_prison_lane_ginja_pr_kage32_models_geometry_materials_4
};

Uint8 prison_lane_ginja_pr_kage32_models_geometry_meshes_3_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_prison_lane_ginja_pr_kage32_models_geometry_meshes_3_1_display_list
};

GJS_MESHSET prison_lane_ginja_pr_kage32_models_geometry_meshes_3[1] = {
#include "assets/stg09D/prison_lane_ginja_pr_kage32_models_geometry_meshes_3.inc"
    { prison_lane_ginja_pr_kage32_models_geometry_meshes_3_fields_0(prison_lane_ginja_pr_kage32_models_geometry_materials_4, prison_lane_ginja_pr_kage32_models_geometry_meshes_3_1_display_list) },
};

GJS_MODEL prison_lane_ginja_pr_kage32_models_geometry_object_2_model = {
#include "assets/stg09D/prison_lane_ginja_pr_kage32_models_geometry_object_2_model.inc"
    prison_lane_ginja_pr_kage32_models_geometry_object_2_model_fields_0(prison_lane_ginja_pr_kage32_models_geometry_object_2_model_vertex_arrays, NULL, prison_lane_ginja_pr_kage32_models_geometry_meshes_2, prison_lane_ginja_pr_kage32_models_geometry_meshes_3)
};

GJS_OBJECT prison_lane_ginja_pr_kage32_models_geometry_object_2 = {
#include "assets/stg09D/prison_lane_ginja_pr_kage32_models_geometry_object_2.inc"
    prison_lane_ginja_pr_kage32_models_geometry_object_2_fields_0(&prison_lane_ginja_pr_kage32_models_geometry_object_2_model, &prison_lane_ginja_pr_kage32_models_geometry_object_1, NULL)
};

NJS_TEXLIST *prison_lane_ginja_pr_kage32_models_texture_lists[] = {
#include "assets/stg09D/prison_lane_ginja_pr_kage32_models_texture_lists.inc"
    prison_lane_ginja_pr_kage32_models_texture_lists_fields_0(&prison_lane_ginja_pr_kage32_models_texture_list),
};

f32 shared_ginja_pr_kage32_models_float_values_1 =
ASSET_shared_ginja_pr_kage32_models_float_values_1
;
f32 shared_ginja_pr_kage32_models_float_values_2 =
ASSET_shared_ginja_pr_kage32_models_float_values_2
;
f32 shared_ginja_pr_kage32_models_float_values_3 =
ASSET_shared_ginja_pr_kage32_models_float_values_3
;
f32 shared_ginja_pr_kage32_models_float_values_4 =
ASSET_shared_ginja_pr_kage32_models_float_values_4
;

CCL_INFO shared_ginja_pr_kage32_models_collision_shapes[1] = {
    {ASSET_shared_ginja_pr_kage32_models_collision_shapes},
};
