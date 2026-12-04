#include "assets/stg09D/ginja_sikake_01_15_models.inc"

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
extern char prison_lane_sikake_01_128_label_2[14];
extern char prison_lane_sikake_02_128_label_2[14];
extern char prison_lane_sikake_08_64_label_2[13];
extern char prison_lane_sikake_15_64_label_2[13];
extern NJS_TEXNAME prison_lane_ginja_sikake_01_15_models_texture_list_names[4];
extern NJS_TEXLIST prison_lane_ginja_sikake_01_15_models_texture_list;
extern NJS_POINT3 prison_lane_ginja_sikake_01_15_models_points_1[43];
extern NJS_VECTOR prison_lane_ginja_sikake_01_15_models_vectors_1[43];
extern NJS_TEX triple_spring_head_texcoords[114];
extern GJS_ARRAY prison_lane_ginja_sikake_01_15_models_vertex_arrays_1[4];
extern GJS_MATERIAL prison_lane_ginja_sikake_01_15_models_geometry_materials_1[10];
extern GJS_MATERIAL prison_lane_ginja_sikake_01_15_models_geometry_materials_2[1];
extern GJS_MATERIAL prison_lane_ginja_sikake_01_15_models_geometry_materials_3[1];
extern Uint8 prison_lane_ginja_sikake_01_15_models_geometry_meshes_1_1_display_list[192];
extern Uint8 prison_lane_ginja_sikake_01_15_models_geometry_meshes_1_2_display_list[96];
extern Uint8 prison_lane_ginja_sikake_01_15_models_geometry_meshes_1_3_display_list[64];
extern Uint8 prison_lane_ginja_sikake_01_15_models_geometry_meshes_1_4_display_list[128];
extern GJS_MESHSET prison_lane_ginja_sikake_01_15_models_geometry_meshes_1[4];
extern GJS_MODEL prison_lane_ginja_sikake_01_15_models_geometry_model_1;
extern NJS_POINT3 prison_lane_ginja_sikake_01_15_models_points_2[38];
extern NJS_VECTOR prison_lane_ginja_sikake_01_15_models_vectors_2[38];
extern NJS_TEX prison_lane_ginja_sikake_01_15_models_textures_2[80];
extern GJS_ARRAY prison_lane_ginja_sikake_01_15_models_vertex_arrays_2[4];
extern GJS_MATERIAL prison_lane_ginja_sikake_01_15_models_geometry_materials_4[10];
extern GJS_MATERIAL prison_lane_ginja_sikake_01_15_models_geometry_materials_5[1];
extern GJS_MATERIAL prison_lane_ginja_sikake_01_15_models_geometry_materials_6[1];
extern Uint8 prison_lane_ginja_sikake_01_15_models_geometry_meshes_2_1_display_list[288];
extern Uint8 prison_lane_ginja_sikake_01_15_models_geometry_meshes_2_2_display_list[96];
extern Uint8 prison_lane_ginja_sikake_01_15_models_geometry_meshes_2_3_display_list[32];
extern GJS_MESHSET prison_lane_ginja_sikake_01_15_models_geometry_meshes_2[3];
extern GJS_MODEL prison_lane_ginja_sikake_01_15_models_geometry_model_2;

char prison_lane_sikake_01_128_label_2[14] __attribute__((aligned(4))) = "sikake_01_128";

char prison_lane_sikake_02_128_label_2[14] __attribute__((aligned(4))) = "sikake_02_128";

char prison_lane_sikake_08_64_label_2[13] __attribute__((aligned(4))) = "sikake_08_64";

char prison_lane_sikake_15_64_label_2[13] __attribute__((aligned(4))) = "sikake_15_64";

NJS_TEXNAME prison_lane_ginja_sikake_01_15_models_texture_list_names[4] = {
#include "assets/stg09D/prison_lane_ginja_sikake_01_15_models_texture_list_names.inc"
    { prison_lane_ginja_sikake_01_15_models_texture_list_names_fields_0(prison_lane_sikake_01_128_label_2) },
    { prison_lane_ginja_sikake_01_15_models_texture_list_names_fields_1(prison_lane_sikake_02_128_label_2) },
    { prison_lane_ginja_sikake_01_15_models_texture_list_names_fields_2(prison_lane_sikake_08_64_label_2) },
    { prison_lane_ginja_sikake_01_15_models_texture_list_names_fields_3(prison_lane_sikake_15_64_label_2) },
};

NJS_TEXLIST prison_lane_ginja_sikake_01_15_models_texture_list = {
#include "assets/stg09D/prison_lane_ginja_sikake_01_15_models_texture_list.inc"
    prison_lane_ginja_sikake_01_15_models_texture_list_fields_0(prison_lane_ginja_sikake_01_15_models_texture_list_names)
};

NJS_POINT3 prison_lane_ginja_sikake_01_15_models_points_1[43] = {
ASSET_prison_lane_ginja_sikake_01_15_models_points_1
};

NJS_VECTOR prison_lane_ginja_sikake_01_15_models_vectors_1[43] = {
ASSET_prison_lane_ginja_sikake_01_15_models_vectors_1
};

NJS_TEX triple_spring_head_texcoords[114] = {
ASSET_prison_lane_ginja_sikake_01_15_models_textures_1
};

GJS_ARRAY prison_lane_ginja_sikake_01_15_models_vertex_arrays_1[4] = {
#include "assets/stg09D/prison_lane_ginja_sikake_01_15_models_vertex_arrays_1.inc"
    { prison_lane_ginja_sikake_01_15_models_vertex_arrays_1_fields_0(prison_lane_ginja_sikake_01_15_models_points_1) },
    { prison_lane_ginja_sikake_01_15_models_vertex_arrays_1_fields_1(prison_lane_ginja_sikake_01_15_models_vectors_1) },
    { prison_lane_ginja_sikake_01_15_models_vertex_arrays_1_fields_2(triple_spring_head_texcoords) },
    { prison_lane_ginja_sikake_01_15_models_vertex_arrays_1_fields_3(NULL) },
};

GJS_MATERIAL prison_lane_ginja_sikake_01_15_models_geometry_materials_1[10] = {
ASSET_prison_lane_ginja_sikake_01_15_models_geometry_materials_1
};

GJS_MATERIAL prison_lane_ginja_sikake_01_15_models_geometry_materials_2[1] = {
ASSET_prison_lane_ginja_sikake_01_15_models_geometry_materials_2
};

GJS_MATERIAL prison_lane_ginja_sikake_01_15_models_geometry_materials_3[1] = {
ASSET_prison_lane_ginja_sikake_01_15_models_geometry_materials_3
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 prison_lane_ginja_sikake_01_15_models_geometry_meshes_1_1_display_list[192] __attribute__((aligned(32))) = {
ASSET_prison_lane_ginja_sikake_01_15_models_geometry_meshes_1_1_display_list
};

Uint8 prison_lane_ginja_sikake_01_15_models_geometry_meshes_1_2_display_list[96] __attribute__((aligned(32))) = {
ASSET_prison_lane_ginja_sikake_01_15_models_geometry_meshes_1_2_display_list
};

Uint8 prison_lane_ginja_sikake_01_15_models_geometry_meshes_1_3_display_list[64] __attribute__((aligned(32))) = {
ASSET_prison_lane_ginja_sikake_01_15_models_geometry_meshes_1_3_display_list
};

Uint8 prison_lane_ginja_sikake_01_15_models_geometry_meshes_1_4_display_list[128] __attribute__((aligned(32))) = {
ASSET_prison_lane_ginja_sikake_01_15_models_geometry_meshes_1_4_display_list
};

GJS_MESHSET prison_lane_ginja_sikake_01_15_models_geometry_meshes_1[4] = {
#include "assets/stg09D/prison_lane_ginja_sikake_01_15_models_geometry_meshes_1.inc"
    { prison_lane_ginja_sikake_01_15_models_geometry_meshes_1_fields_0(prison_lane_ginja_sikake_01_15_models_geometry_materials_1, prison_lane_ginja_sikake_01_15_models_geometry_meshes_1_1_display_list) },
    { prison_lane_ginja_sikake_01_15_models_geometry_meshes_1_fields_1(prison_lane_ginja_sikake_01_15_models_geometry_materials_2, prison_lane_ginja_sikake_01_15_models_geometry_meshes_1_2_display_list) },
    { prison_lane_ginja_sikake_01_15_models_geometry_meshes_1_fields_2(NULL, prison_lane_ginja_sikake_01_15_models_geometry_meshes_1_3_display_list) },
    { prison_lane_ginja_sikake_01_15_models_geometry_meshes_1_fields_3(prison_lane_ginja_sikake_01_15_models_geometry_materials_3, prison_lane_ginja_sikake_01_15_models_geometry_meshes_1_4_display_list) },
};

GJS_MODEL prison_lane_ginja_sikake_01_15_models_geometry_model_1 = {
#include "assets/stg09D/prison_lane_ginja_sikake_01_15_models_geometry_model_1.inc"
    prison_lane_ginja_sikake_01_15_models_geometry_model_1_fields_0(prison_lane_ginja_sikake_01_15_models_vertex_arrays_1, NULL, prison_lane_ginja_sikake_01_15_models_geometry_meshes_1, NULL)
};

NJS_POINT3 prison_lane_ginja_sikake_01_15_models_points_2[38] = {
ASSET_prison_lane_ginja_sikake_01_15_models_points_2
};

NJS_VECTOR prison_lane_ginja_sikake_01_15_models_vectors_2[38] = {
ASSET_prison_lane_ginja_sikake_01_15_models_vectors_2
};

NJS_TEX prison_lane_ginja_sikake_01_15_models_textures_2[80] = {
ASSET_prison_lane_ginja_sikake_01_15_models_textures_2
};

GJS_ARRAY prison_lane_ginja_sikake_01_15_models_vertex_arrays_2[4] = {
#include "assets/stg09D/prison_lane_ginja_sikake_01_15_models_vertex_arrays_2.inc"
    { prison_lane_ginja_sikake_01_15_models_vertex_arrays_2_fields_0(prison_lane_ginja_sikake_01_15_models_points_2) },
    { prison_lane_ginja_sikake_01_15_models_vertex_arrays_2_fields_1(prison_lane_ginja_sikake_01_15_models_vectors_2) },
    { prison_lane_ginja_sikake_01_15_models_vertex_arrays_2_fields_2(prison_lane_ginja_sikake_01_15_models_textures_2) },
    { prison_lane_ginja_sikake_01_15_models_vertex_arrays_2_fields_3(NULL) },
};

GJS_MATERIAL prison_lane_ginja_sikake_01_15_models_geometry_materials_4[10] = {
ASSET_prison_lane_ginja_sikake_01_15_models_geometry_materials_4
};

GJS_MATERIAL prison_lane_ginja_sikake_01_15_models_geometry_materials_5[1] = {
ASSET_prison_lane_ginja_sikake_01_15_models_geometry_materials_5
};

GJS_MATERIAL prison_lane_ginja_sikake_01_15_models_geometry_materials_6[1] = {
ASSET_prison_lane_ginja_sikake_01_15_models_geometry_materials_6
};

Uint8 prison_lane_ginja_sikake_01_15_models_geometry_meshes_2_1_display_list[288] __attribute__((aligned(32))) = {
ASSET_prison_lane_ginja_sikake_01_15_models_geometry_meshes_2_1_display_list
};

Uint8 prison_lane_ginja_sikake_01_15_models_geometry_meshes_2_2_display_list[96] __attribute__((aligned(32))) = {
ASSET_prison_lane_ginja_sikake_01_15_models_geometry_meshes_2_2_display_list
};

Uint8 prison_lane_ginja_sikake_01_15_models_geometry_meshes_2_3_display_list[32] __attribute__((aligned(32))) = {
ASSET_prison_lane_ginja_sikake_01_15_models_geometry_meshes_2_3_display_list
};

GJS_MESHSET prison_lane_ginja_sikake_01_15_models_geometry_meshes_2[3] = {
#include "assets/stg09D/prison_lane_ginja_sikake_01_15_models_geometry_meshes_2.inc"
    { prison_lane_ginja_sikake_01_15_models_geometry_meshes_2_fields_0(prison_lane_ginja_sikake_01_15_models_geometry_materials_4, prison_lane_ginja_sikake_01_15_models_geometry_meshes_2_1_display_list) },
    { prison_lane_ginja_sikake_01_15_models_geometry_meshes_2_fields_1(prison_lane_ginja_sikake_01_15_models_geometry_materials_5, prison_lane_ginja_sikake_01_15_models_geometry_meshes_2_2_display_list) },
    { prison_lane_ginja_sikake_01_15_models_geometry_meshes_2_fields_2(prison_lane_ginja_sikake_01_15_models_geometry_materials_6, prison_lane_ginja_sikake_01_15_models_geometry_meshes_2_3_display_list) },
};

GJS_MODEL prison_lane_ginja_sikake_01_15_models_geometry_model_2 = {
#include "assets/stg09D/prison_lane_ginja_sikake_01_15_models_geometry_model_2.inc"
    prison_lane_ginja_sikake_01_15_models_geometry_model_2_fields_0(prison_lane_ginja_sikake_01_15_models_vertex_arrays_2, NULL, prison_lane_ginja_sikake_01_15_models_geometry_meshes_2, NULL)
};

NJS_TEXLIST *prison_lane_ginja_sikake_01_15_models_texture_lists[] = {
#include "assets/stg09D/prison_lane_ginja_sikake_01_15_models_texture_lists.inc"
    prison_lane_ginja_sikake_01_15_models_texture_lists_fields_0(&prison_lane_ginja_sikake_01_15_models_texture_list),
};

CCL_INFO prison_lane_ginja_sikake_01_15_models_collision_shapes = {
ASSET_prison_lane_ginja_sikake_01_15_models_collision_shapes
};
f32 prison_lane_update_triple_spring_float_quarter =
ASSET_prison_lane_update_triple_spring_float_quarter
;
f32 prison_lane_update_triple_spring_float_one =
ASSET_prison_lane_update_triple_spring_float_one
;
f32 prison_lane_spring_damping =
ASSET_lbl_9_data_4D914
;
