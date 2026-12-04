#include "assets/stg09D/ginja_pr128_12_pr128_15_models.inc"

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
extern char prison_lane_miu128_pl001_label_2[13];
extern char prison_lane_miu64_ig014_label_2[12];
extern char prison_lane_pr128_12_label_3[9];
extern char prison_lane_pr128_15_label_3[9];
extern char prison_lane_pr128_2_label_4[8];
extern char prison_lane_pr64_7_label_2[7];
extern NJS_TEXNAME prison_lane_ginja_pr128_12_pr128_15_models_texture_list_names[6];
extern NJS_TEXLIST prison_lane_ginja_pr128_12_pr128_15_models_texture_list;
extern NJS_POINT3 prison_lane_ginja_pr128_12_pr128_15_models_points_1[224];
extern Uint32 prison_lane_ginja_pr128_12_pr128_15_models_geometry_object_1_model_vertex_arrays_2_components[224];
extern NJS_TEX prison_lane_ginja_pr128_12_pr128_15_models_textures_1[276];
extern GJS_ARRAY prison_lane_ginja_pr128_12_pr128_15_models_geometry_object_1_model_vertex_arrays[4];
extern GJS_MATERIAL prison_lane_ginja_pr128_12_pr128_15_models_geometry_materials_1[10];
extern GJS_MATERIAL prison_lane_ginja_pr128_12_pr128_15_models_geometry_materials_2[1];
extern GJS_MATERIAL prison_lane_ginja_pr128_12_pr128_15_models_geometry_materials_3[1];
extern GJS_MATERIAL prison_lane_ginja_pr128_12_pr128_15_models_geometry_materials_4[1];
extern GJS_MATERIAL prison_lane_ginja_pr128_12_pr128_15_models_geometry_materials_5[2];
extern Uint8 prison_lane_ginja_pr128_12_pr128_15_models_geometry_meshes_1_1_display_list[96];
extern Uint8 prison_lane_ginja_pr128_12_pr128_15_models_geometry_meshes_1_2_display_list[96];
extern Uint8 prison_lane_ginja_pr128_12_pr128_15_models_geometry_meshes_1_3_display_list[544];
extern Uint8 prison_lane_ginja_pr128_12_pr128_15_models_geometry_meshes_1_4_display_list[160];
extern Uint8 prison_lane_ginja_pr128_12_pr128_15_models_geometry_meshes_1_5_display_list[224];
extern GJS_MESHSET prison_lane_ginja_pr128_12_pr128_15_models_geometry_meshes_1[5];
extern GJS_MODEL prison_lane_ginja_pr128_12_pr128_15_models_geometry_object_1_model;
extern GJS_OBJECT prison_lane_ginja_pr128_12_pr128_15_models_geometry_object_1;
extern NJS_POINT3 prison_lane_ginja_pr128_12_pr128_15_models_points_2[22];
extern Uint32 prison_lane_ginja_pr128_12_pr128_15_models_geometry_object_2_model_vertex_arrays_2_components[22];
extern NJS_TEX prison_lane_ginja_pr128_12_pr128_15_models_textures_2[32];
extern GJS_ARRAY prison_lane_ginja_pr128_12_pr128_15_models_geometry_object_2_model_vertex_arrays[4];
extern GJS_MATERIAL prison_lane_ginja_pr128_12_pr128_15_models_geometry_materials_6[10];
extern GJS_MATERIAL prison_lane_ginja_pr128_12_pr128_15_models_geometry_materials_7[1];
extern Uint8 prison_lane_ginja_pr128_12_pr128_15_models_geometry_meshes_2_1_display_list[32];
extern Uint8 prison_lane_ginja_pr128_12_pr128_15_models_geometry_meshes_2_2_display_list[160];
extern GJS_MESHSET prison_lane_ginja_pr128_12_pr128_15_models_geometry_meshes_2[2];
extern GJS_MODEL prison_lane_ginja_pr128_12_pr128_15_models_geometry_object_2_model;
extern GJS_OBJECT prison_lane_ginja_pr128_12_pr128_15_models_geometry_object_2;

char prison_lane_miu128_pl001_label_2[13] __attribute__((aligned(4))) = "miu128_pl001";

char prison_lane_miu64_ig014_label_2[12] __attribute__((aligned(4))) = "miu64_ig014";

char prison_lane_pr128_12_label_3[9] __attribute__((aligned(4))) = "pr128_12";

char prison_lane_pr128_15_label_3[9] __attribute__((aligned(4))) = "pr128_15";

char prison_lane_pr128_2_label_4[8] __attribute__((aligned(4))) = "pr128_2";

char prison_lane_pr64_7_label_2[7] __attribute__((aligned(4))) = "pr64_7";

NJS_TEXNAME prison_lane_ginja_pr128_12_pr128_15_models_texture_list_names[6] = {
    { prison_lane_miu128_pl001_label_2, 0x0u, 0x0u },
    { prison_lane_miu64_ig014_label_2, 0x0u, 0x0u },
    { prison_lane_pr128_12_label_3, 0x0u, 0x0u },
    { prison_lane_pr128_15_label_3, 0x0u, 0x0u },
    { prison_lane_pr128_2_label_4, 0x0u, 0x0u },
    { prison_lane_pr64_7_label_2, 0x0u, 0x0u }
};

NJS_TEXLIST prison_lane_ginja_pr128_12_pr128_15_models_texture_list = {
#include "assets/stg09D/prison_lane_ginja_pr128_12_pr128_15_models_texture_list.inc"
    prison_lane_ginja_pr128_12_pr128_15_models_texture_list_fields_0(prison_lane_ginja_pr128_12_pr128_15_models_texture_list_names)
};

NJS_POINT3 prison_lane_ginja_pr128_12_pr128_15_models_points_1[224] = {
ASSET_prison_lane_ginja_pr128_12_pr128_15_models_points_1
};

Uint32 prison_lane_ginja_pr128_12_pr128_15_models_geometry_object_1_model_vertex_arrays_2_components[224] = {
ASSET_prison_lane_ginja_pr128_12_pr128_15_models_geometry_object_1_model_vertex_arrays_2_components
};

NJS_TEX prison_lane_ginja_pr128_12_pr128_15_models_textures_1[276] = {
ASSET_prison_lane_ginja_pr128_12_pr128_15_models_textures_1
};

GJS_ARRAY prison_lane_ginja_pr128_12_pr128_15_models_geometry_object_1_model_vertex_arrays[4] = {
#include "assets/stg09D/prison_lane_ginja_pr128_12/pr128_15_models_geometry_object_1_model_vertex_arrays.inc"
    pr128_15_models_geometry_object_1_model_vertex_arrays_fields_0(prison_lane_ginja_pr128_12_pr128_15_models_points_1, prison_lane_ginja_pr128_12_pr128_15_models_geometry_object_1_model_vertex_arrays_2_components, prison_lane_ginja_pr128_12_pr128_15_models_textures_1),
};

GJS_MATERIAL prison_lane_ginja_pr128_12_pr128_15_models_geometry_materials_1[10] = {
ASSET_prison_lane_ginja_pr128_12_pr128_15_models_geometry_materials_1
};

GJS_MATERIAL prison_lane_ginja_pr128_12_pr128_15_models_geometry_materials_2[1] = {
ASSET_prison_lane_ginja_pr128_12_pr128_15_models_geometry_materials_2
};

GJS_MATERIAL prison_lane_ginja_pr128_12_pr128_15_models_geometry_materials_3[1] = {
ASSET_prison_lane_ginja_pr128_12_pr128_15_models_geometry_materials_3
};

GJS_MATERIAL prison_lane_ginja_pr128_12_pr128_15_models_geometry_materials_4[1] = {
ASSET_prison_lane_ginja_pr128_12_pr128_15_models_geometry_materials_4
};

GJS_MATERIAL prison_lane_ginja_pr128_12_pr128_15_models_geometry_materials_5[2] = {
ASSET_prison_lane_ginja_pr128_12_pr128_15_models_geometry_materials_5
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 prison_lane_ginja_pr128_12_pr128_15_models_geometry_meshes_1_1_display_list[96] __attribute__((aligned(32))) = {
ASSET_prison_lane_ginja_pr128_12_pr128_15_models_geometry_meshes_1_1_display_list
};

Uint8 prison_lane_ginja_pr128_12_pr128_15_models_geometry_meshes_1_2_display_list[96] __attribute__((aligned(32))) = {
ASSET_prison_lane_ginja_pr128_12_pr128_15_models_geometry_meshes_1_2_display_list
};

Uint8 prison_lane_ginja_pr128_12_pr128_15_models_geometry_meshes_1_3_display_list[544] __attribute__((aligned(32))) = {
ASSET_prison_lane_ginja_pr128_12_pr128_15_models_geometry_meshes_1_3_display_list
};

Uint8 prison_lane_ginja_pr128_12_pr128_15_models_geometry_meshes_1_4_display_list[160] __attribute__((aligned(32))) = {
ASSET_prison_lane_ginja_pr128_12_pr128_15_models_geometry_meshes_1_4_display_list
};

#define GX_INDEX112(v0,v1,v2) v0,v1,((v2)>>8)&255,(v2)&255
Uint8 prison_lane_ginja_pr128_12_pr128_15_models_geometry_meshes_1_5_display_list[224] __attribute__((aligned(32))) = {
ASSET_prison_lane_ginja_pr128_12_pr128_15_models_geometry_meshes_1_5_display_list
};

GJS_MESHSET prison_lane_ginja_pr128_12_pr128_15_models_geometry_meshes_1[5] = {
#include "assets/stg09D/prison/lane_ginja_pr128_12_pr128_15_models_geometry_meshes_1.inc"
    { lane_ginja_pr128_12_pr128_15_models_geometry_meshes_1_fields_0(prison_lane_ginja_pr128_12_pr128_15_models_geometry_materials_1, prison_lane_ginja_pr128_12_pr128_15_models_geometry_meshes_1_1_display_list) },
    { lane_ginja_pr128_12_pr128_15_models_geometry_meshes_1_fields_1(prison_lane_ginja_pr128_12_pr128_15_models_geometry_materials_2, prison_lane_ginja_pr128_12_pr128_15_models_geometry_meshes_1_2_display_list) },
    { lane_ginja_pr128_12_pr128_15_models_geometry_meshes_1_fields_2(prison_lane_ginja_pr128_12_pr128_15_models_geometry_materials_3, prison_lane_ginja_pr128_12_pr128_15_models_geometry_meshes_1_3_display_list) },
    { lane_ginja_pr128_12_pr128_15_models_geometry_meshes_1_fields_3(prison_lane_ginja_pr128_12_pr128_15_models_geometry_materials_4, prison_lane_ginja_pr128_12_pr128_15_models_geometry_meshes_1_4_display_list) },
    { lane_ginja_pr128_12_pr128_15_models_geometry_meshes_1_fields_4(prison_lane_ginja_pr128_12_pr128_15_models_geometry_materials_5, prison_lane_ginja_pr128_12_pr128_15_models_geometry_meshes_1_5_display_list) },
};

GJS_MODEL prison_lane_ginja_pr128_12_pr128_15_models_geometry_object_1_model = {
#include "assets/stg09D/prison/lane_ginja_pr128_12_pr128_15_models_geometry_object_1_model.inc"
    lane_ginja_pr128_12_pr128_15_models_geometry_object_1_model_fields_0(prison_lane_ginja_pr128_12_pr128_15_models_geometry_object_1_model_vertex_arrays, prison_lane_ginja_pr128_12_pr128_15_models_geometry_meshes_1)
};

GJS_OBJECT prison_lane_ginja_pr128_12_pr128_15_models_geometry_object_1 = {
#include "assets/stg09D/prison/lane_ginja_pr128_12_pr128_15_models_geometry_object_1.inc"
    lane_ginja_pr128_12_pr128_15_models_geometry_object_1_fields_0(&prison_lane_ginja_pr128_12_pr128_15_models_geometry_object_1_model)
};

NJS_POINT3 prison_lane_ginja_pr128_12_pr128_15_models_points_2[22] = {
ASSET_prison_lane_ginja_pr128_12_pr128_15_models_points_2
};

Uint32 prison_lane_ginja_pr128_12_pr128_15_models_geometry_object_2_model_vertex_arrays_2_components[22] = {
ASSET_prison_lane_ginja_pr128_12_pr128_15_models_geometry_object_2_model_vertex_arrays_2_components
};

NJS_TEX prison_lane_ginja_pr128_12_pr128_15_models_textures_2[32] = {
ASSET_prison_lane_ginja_pr128_12_pr128_15_models_textures_2
};

GJS_ARRAY prison_lane_ginja_pr128_12_pr128_15_models_geometry_object_2_model_vertex_arrays[4] = {
#include "assets/stg09D/prison_lane_ginja_pr128_12/pr128_15_models_geometry_object_2_model_vertex_arrays.inc"
    pr128_15_models_geometry_object_2_model_vertex_arrays_fields_0(prison_lane_ginja_pr128_12_pr128_15_models_points_2, prison_lane_ginja_pr128_12_pr128_15_models_geometry_object_2_model_vertex_arrays_2_components, prison_lane_ginja_pr128_12_pr128_15_models_textures_2),
};

GJS_MATERIAL prison_lane_ginja_pr128_12_pr128_15_models_geometry_materials_6[10] = {
ASSET_prison_lane_ginja_pr128_12_pr128_15_models_geometry_materials_6
};

GJS_MATERIAL prison_lane_ginja_pr128_12_pr128_15_models_geometry_materials_7[1] = {
ASSET_prison_lane_ginja_pr128_12_pr128_15_models_geometry_materials_7
};

Uint8 prison_lane_ginja_pr128_12_pr128_15_models_geometry_meshes_2_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_prison_lane_ginja_pr128_12_pr128_15_models_geometry_meshes_2_1_display_list
};

Uint8 prison_lane_ginja_pr128_12_pr128_15_models_geometry_meshes_2_2_display_list[160] __attribute__((aligned(32))) = {
ASSET_prison_lane_ginja_pr128_12_pr128_15_models_geometry_meshes_2_2_display_list
};

GJS_MESHSET prison_lane_ginja_pr128_12_pr128_15_models_geometry_meshes_2[2] = {
#include "assets/stg09D/prison/lane_ginja_pr128_12_pr128_15_models_geometry_meshes_2.inc"
    { lane_ginja_pr128_12_pr128_15_models_geometry_meshes_2_fields_0(prison_lane_ginja_pr128_12_pr128_15_models_geometry_materials_6, prison_lane_ginja_pr128_12_pr128_15_models_geometry_meshes_2_1_display_list) },
    { lane_ginja_pr128_12_pr128_15_models_geometry_meshes_2_fields_1(prison_lane_ginja_pr128_12_pr128_15_models_geometry_materials_7, prison_lane_ginja_pr128_12_pr128_15_models_geometry_meshes_2_2_display_list) },
};

GJS_MODEL prison_lane_ginja_pr128_12_pr128_15_models_geometry_object_2_model = {
#include "assets/stg09D/prison/lane_ginja_pr128_12_pr128_15_models_geometry_object_2_model.inc"
    lane_ginja_pr128_12_pr128_15_models_geometry_object_2_model_fields_0(prison_lane_ginja_pr128_12_pr128_15_models_geometry_object_2_model_vertex_arrays, prison_lane_ginja_pr128_12_pr128_15_models_geometry_meshes_2)
};

GJS_OBJECT prison_lane_ginja_pr128_12_pr128_15_models_geometry_object_2 = {
#include "assets/stg09D/prison/lane_ginja_pr128_12_pr128_15_models_geometry_object_2.inc"
    lane_ginja_pr128_12_pr128_15_models_geometry_object_2_fields_0(&prison_lane_ginja_pr128_12_pr128_15_models_geometry_object_2_model, &prison_lane_ginja_pr128_12_pr128_15_models_geometry_object_1)
};

NJS_TEXLIST *prison_lane_ginja_pr128_12_pr128_15_models_texture_lists[] = {
#include "assets/stg09D/prison_lane_ginja_pr128_12_pr128_15_models_texture_lists.inc"
    prison_lane_ginja_pr128_12_pr128_15_models_texture_lists_fields_0(&prison_lane_ginja_pr128_12_pr128_15_models_texture_list),
};

CCL_INFO prison_lane_ginja_pr128_12_pr128_15_models_collision_shapes = {
ASSET_prison_lane_ginja_pr128_12_pr128_15_models_collision_shapes
};
