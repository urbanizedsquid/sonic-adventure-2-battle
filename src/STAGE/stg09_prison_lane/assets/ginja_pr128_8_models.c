#include "assets/stg09D/ginja_pr128_8_models.inc"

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
/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"
/* Binding fields0 and8 have unknown historical roles; these are real globally addressed resource records, not padding. */
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern char prison_lane_miu64_ig002_label_2[12];
extern char prison_lane_miu64_ig016_label_1[12];
extern char prison_lane_pr128_2_label_3[8];
extern char prison_lane_pr128_8_label_2[8];
extern char prison_lane_pr32_1_label_2[7];
extern char prison_lane_pr64_6_label_3[7];
extern NJS_TEXNAME prison_lane_ginja_pr128_8_models_texture_list_names[6];
extern NJS_TEXLIST prison_lane_ginja_pr128_8_models_texture_list;
extern NJS_POINT3 prison_lane_ginja_pr128_8_models_points_1[57];
extern Uint32 prison_lane_ginja_pr128_8_models_geometry_object_1_model_vertex_arrays_2_components[57];
extern NJS_TEX prison_lane_ginja_pr128_8_models_textures_1[58];
extern GJS_ARRAY prison_lane_ginja_pr128_8_models_geometry_object_1_model_vertex_arrays[4];
extern GJS_MATERIAL prison_lane_ginja_pr128_8_models_geometry_materials_1[10];
extern GJS_MATERIAL prison_lane_ginja_pr128_8_models_geometry_materials_2[1];
extern GJS_MATERIAL prison_lane_ginja_pr128_8_models_geometry_materials_3[1];
extern GJS_MATERIAL prison_lane_ginja_pr128_8_models_geometry_materials_4[1];
extern Uint8 prison_lane_ginja_pr128_8_models_geometry_meshes_1_1_display_list[64];
extern Uint8 prison_lane_ginja_pr128_8_models_geometry_meshes_1_2_display_list[64];
extern Uint8 prison_lane_ginja_pr128_8_models_geometry_meshes_1_3_display_list[160];
extern Uint8 prison_lane_ginja_pr128_8_models_geometry_meshes_1_4_display_list[32];
extern GJS_MESHSET prison_lane_ginja_pr128_8_models_geometry_meshes_1[4];
extern GJS_MODEL prison_lane_ginja_pr128_8_models_geometry_object_1_model;
extern GJS_OBJECT prison_lane_ginja_pr128_8_models_geometry_object_1;
extern NJS_POINT3 prison_lane_ginja_pr128_8_models_points_2[24];
extern Uint32 prison_lane_ginja_pr128_8_models_geometry_object_2_model_vertex_arrays_2_components[24];
extern NJS_TEX prison_lane_ginja_pr128_8_models_textures_2[34];
extern GJS_ARRAY prison_lane_ginja_pr128_8_models_geometry_object_2_model_vertex_arrays[4];
extern GJS_MATERIAL prison_lane_ginja_pr128_8_models_geometry_materials_5[10];
extern GJS_MATERIAL prison_lane_ginja_pr128_8_models_geometry_materials_6[1];
extern GJS_MATERIAL prison_lane_ginja_pr128_8_models_geometry_materials_7[1];
extern Uint8 prison_lane_ginja_pr128_8_models_geometry_meshes_2_1_display_list[64];
extern Uint8 prison_lane_ginja_pr128_8_models_geometry_meshes_2_2_display_list[96];
extern Uint8 prison_lane_ginja_pr128_8_models_geometry_meshes_2_3_display_list[64];
extern GJS_MESHSET prison_lane_ginja_pr128_8_models_geometry_meshes_2[3];
extern GJS_MODEL prison_lane_ginja_pr128_8_models_geometry_object_2_model;
extern GJS_OBJECT prison_lane_ginja_pr128_8_models_geometry_object_2;

char prison_lane_miu64_ig002_label_2[12] __attribute__((aligned(4))) = "miu64_ig002";

char prison_lane_miu64_ig016_label_1[12] __attribute__((aligned(4))) = "miu64_ig016";

char prison_lane_pr128_2_label_3[8] __attribute__((aligned(4))) = "pr128_2";

char prison_lane_pr128_8_label_2[8] __attribute__((aligned(4))) = "pr128_8";

char prison_lane_pr32_1_label_2[7] __attribute__((aligned(4))) = "pr32_1";

char prison_lane_pr64_6_label_3[7] __attribute__((aligned(4))) = "pr64_6";

NJS_TEXNAME prison_lane_ginja_pr128_8_models_texture_list_names[6] = {
#include "assets/stg09D/prison_lane_ginja_pr128_8_models_texture_list_names.inc"
    { prison_lane_ginja_pr128_8_models_texture_list_names_fields_0(prison_lane_miu64_ig002_label_2) },
    { prison_lane_ginja_pr128_8_models_texture_list_names_fields_1(prison_lane_miu64_ig016_label_1) },
    { prison_lane_ginja_pr128_8_models_texture_list_names_fields_2(prison_lane_pr128_2_label_3) },
    { prison_lane_ginja_pr128_8_models_texture_list_names_fields_3(prison_lane_pr128_8_label_2) },
    { prison_lane_ginja_pr128_8_models_texture_list_names_fields_4(prison_lane_pr32_1_label_2) },
    { prison_lane_ginja_pr128_8_models_texture_list_names_fields_5(prison_lane_pr64_6_label_3) },
};

NJS_TEXLIST prison_lane_ginja_pr128_8_models_texture_list = {
#include "assets/stg09D/prison_lane_ginja_pr128_8_models_texture_list.inc"
    prison_lane_ginja_pr128_8_models_texture_list_fields_0(prison_lane_ginja_pr128_8_models_texture_list_names)
};

NJS_POINT3 prison_lane_ginja_pr128_8_models_points_1[57] = {
ASSET_prison_lane_ginja_pr128_8_models_points_1
};

Uint32 prison_lane_ginja_pr128_8_models_geometry_object_1_model_vertex_arrays_2_components[57] = {
ASSET_prison_lane_ginja_pr128_8_models_geometry_object_1_model_vertex_arrays_2_components
};

NJS_TEX prison_lane_ginja_pr128_8_models_textures_1[58] = {
ASSET_prison_lane_ginja_pr128_8_models_textures_1
};

GJS_ARRAY prison_lane_ginja_pr128_8_models_geometry_object_1_model_vertex_arrays[4] = {
#include "assets/stg09D/prison_lane/ginja_pr128_8_models_geometry_object_1_model_vertex_arrays.inc"
    ginja_pr128_8_models_geometry_object_1_model_vertex_arrays_fields_0(prison_lane_ginja_pr128_8_models_points_1, prison_lane_ginja_pr128_8_models_geometry_object_1_model_vertex_arrays_2_components, prison_lane_ginja_pr128_8_models_textures_1),
};

GJS_MATERIAL prison_lane_ginja_pr128_8_models_geometry_materials_1[10] = {
ASSET_prison_lane_ginja_pr128_8_models_geometry_materials_1
};

GJS_MATERIAL prison_lane_ginja_pr128_8_models_geometry_materials_2[1] = {
ASSET_prison_lane_ginja_pr128_8_models_geometry_materials_2
};

GJS_MATERIAL prison_lane_ginja_pr128_8_models_geometry_materials_3[1] = {
ASSET_prison_lane_ginja_pr128_8_models_geometry_materials_3
};

GJS_MATERIAL prison_lane_ginja_pr128_8_models_geometry_materials_4[1] = {
ASSET_prison_lane_ginja_pr128_8_models_geometry_materials_4
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 prison_lane_ginja_pr128_8_models_geometry_meshes_1_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_prison_lane_ginja_pr128_8_models_geometry_meshes_1_1_display_list
};

Uint8 prison_lane_ginja_pr128_8_models_geometry_meshes_1_2_display_list[64] __attribute__((aligned(32))) = {
ASSET_prison_lane_ginja_pr128_8_models_geometry_meshes_1_2_display_list
};

Uint8 prison_lane_ginja_pr128_8_models_geometry_meshes_1_3_display_list[160] __attribute__((aligned(32))) = {
ASSET_prison_lane_ginja_pr128_8_models_geometry_meshes_1_3_display_list
};

Uint8 prison_lane_ginja_pr128_8_models_geometry_meshes_1_4_display_list[32] __attribute__((aligned(32))) = {
ASSET_prison_lane_ginja_pr128_8_models_geometry_meshes_1_4_display_list
};

GJS_MESHSET prison_lane_ginja_pr128_8_models_geometry_meshes_1[4] = {
#include "assets/stg09D/prison_lane_ginja_pr128_8_models_geometry_meshes_1.inc"
    { prison_lane_ginja_pr128_8_models_geometry_meshes_1_fields_0(prison_lane_ginja_pr128_8_models_geometry_materials_1, prison_lane_ginja_pr128_8_models_geometry_meshes_1_1_display_list) },
    { prison_lane_ginja_pr128_8_models_geometry_meshes_1_fields_1(prison_lane_ginja_pr128_8_models_geometry_materials_2, prison_lane_ginja_pr128_8_models_geometry_meshes_1_2_display_list) },
    { prison_lane_ginja_pr128_8_models_geometry_meshes_1_fields_2(prison_lane_ginja_pr128_8_models_geometry_materials_3, prison_lane_ginja_pr128_8_models_geometry_meshes_1_3_display_list) },
    { prison_lane_ginja_pr128_8_models_geometry_meshes_1_fields_3(prison_lane_ginja_pr128_8_models_geometry_materials_4, prison_lane_ginja_pr128_8_models_geometry_meshes_1_4_display_list) },
};

GJS_MODEL prison_lane_ginja_pr128_8_models_geometry_object_1_model = {
#include "assets/stg09D/prison_lane_ginja_pr128_8_models_geometry_object_1_model.inc"
    prison_lane_ginja_pr128_8_models_geometry_object_1_model_fields_0(prison_lane_ginja_pr128_8_models_geometry_object_1_model_vertex_arrays, NULL, prison_lane_ginja_pr128_8_models_geometry_meshes_1, NULL)
};

GJS_OBJECT prison_lane_ginja_pr128_8_models_geometry_object_1 = {
#include "assets/stg09D/prison_lane_ginja_pr128_8_models_geometry_object_1.inc"
    prison_lane_ginja_pr128_8_models_geometry_object_1_fields_0(&prison_lane_ginja_pr128_8_models_geometry_object_1_model, NULL, NULL)
};

NJS_POINT3 prison_lane_ginja_pr128_8_models_points_2[24] = {
ASSET_prison_lane_ginja_pr128_8_models_points_2
};

Uint32 prison_lane_ginja_pr128_8_models_geometry_object_2_model_vertex_arrays_2_components[24] = {
ASSET_prison_lane_ginja_pr128_8_models_geometry_object_2_model_vertex_arrays_2_components
};

NJS_TEX prison_lane_ginja_pr128_8_models_textures_2[34] = {
ASSET_prison_lane_ginja_pr128_8_models_textures_2
};

GJS_ARRAY prison_lane_ginja_pr128_8_models_geometry_object_2_model_vertex_arrays[4] = {
#include "assets/stg09D/prison_lane/ginja_pr128_8_models_geometry_object_2_model_vertex_arrays.inc"
    ginja_pr128_8_models_geometry_object_2_model_vertex_arrays_fields_0(prison_lane_ginja_pr128_8_models_points_2, prison_lane_ginja_pr128_8_models_geometry_object_2_model_vertex_arrays_2_components, prison_lane_ginja_pr128_8_models_textures_2),
};

GJS_MATERIAL prison_lane_ginja_pr128_8_models_geometry_materials_5[10] = {
ASSET_prison_lane_ginja_pr128_8_models_geometry_materials_5
};

GJS_MATERIAL prison_lane_ginja_pr128_8_models_geometry_materials_6[1] = {
ASSET_prison_lane_ginja_pr128_8_models_geometry_materials_6
};

GJS_MATERIAL prison_lane_ginja_pr128_8_models_geometry_materials_7[1] = {
ASSET_prison_lane_ginja_pr128_8_models_geometry_materials_7
};

Uint8 prison_lane_ginja_pr128_8_models_geometry_meshes_2_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_prison_lane_ginja_pr128_8_models_geometry_meshes_2_1_display_list
};

Uint8 prison_lane_ginja_pr128_8_models_geometry_meshes_2_2_display_list[96] __attribute__((aligned(32))) = {
ASSET_prison_lane_ginja_pr128_8_models_geometry_meshes_2_2_display_list
};

Uint8 prison_lane_ginja_pr128_8_models_geometry_meshes_2_3_display_list[64] __attribute__((aligned(32))) = {
ASSET_prison_lane_ginja_pr128_8_models_geometry_meshes_2_3_display_list
};

GJS_MESHSET prison_lane_ginja_pr128_8_models_geometry_meshes_2[3] = {
#include "assets/stg09D/prison_lane_ginja_pr128_8_models_geometry_meshes_2.inc"
    { prison_lane_ginja_pr128_8_models_geometry_meshes_2_fields_0(prison_lane_ginja_pr128_8_models_geometry_materials_5, prison_lane_ginja_pr128_8_models_geometry_meshes_2_1_display_list) },
    { prison_lane_ginja_pr128_8_models_geometry_meshes_2_fields_1(prison_lane_ginja_pr128_8_models_geometry_materials_6, prison_lane_ginja_pr128_8_models_geometry_meshes_2_2_display_list) },
    { prison_lane_ginja_pr128_8_models_geometry_meshes_2_fields_2(prison_lane_ginja_pr128_8_models_geometry_materials_7, prison_lane_ginja_pr128_8_models_geometry_meshes_2_3_display_list) },
};

GJS_MODEL prison_lane_ginja_pr128_8_models_geometry_object_2_model = {
#include "assets/stg09D/prison_lane_ginja_pr128_8_models_geometry_object_2_model.inc"
    prison_lane_ginja_pr128_8_models_geometry_object_2_model_fields_0(prison_lane_ginja_pr128_8_models_geometry_object_2_model_vertex_arrays, NULL, prison_lane_ginja_pr128_8_models_geometry_meshes_2, NULL)
};

GJS_OBJECT prison_lane_ginja_pr128_8_models_geometry_object_2 = {
#include "assets/stg09D/prison_lane_ginja_pr128_8_models_geometry_object_2.inc"
    prison_lane_ginja_pr128_8_models_geometry_object_2_fields_0(&prison_lane_ginja_pr128_8_models_geometry_object_2_model, &prison_lane_ginja_pr128_8_models_geometry_object_1, NULL)
};

extern NJS_TEXLIST shared_dust_texture_list;

NJS_TEXLIST *prison_lane_ginja_pr128_8_models_texture_lists[] = {
#include "assets/stg09D/prison_lane_ginja_pr128_8_models_texture_lists.inc"
    prison_lane_ginja_pr128_8_models_texture_lists_fields_0(&prison_lane_ginja_pr128_8_models_texture_list, &shared_dust_texture_list),
};

CCL_INFO prison_lane_ginja_pr128_8_models_collision_shapes = {
ASSET_prison_lane_ginja_pr128_8_models_collision_shapes
};
