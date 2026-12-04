#include "assets/stg09D/miu_prison_models.inc"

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
extern char prison_lane_miu64_pl001_label_3[12];
extern char prison_lane_pr128_8_label_5[8];
extern char prison_lane_pr64_6_label_6[7];
extern NJS_TEXNAME prison_lane_miu_prison_models_texture_list_names[3];
extern NJS_TEXLIST prison_lane_miu_prison_models_texture_list;
extern NJS_POINT3 prison_lane_miu_prison_models_points[121];
extern Uint32 prison_lane_miu_prison_models_geometry_object_model_vertex_arrays_2_components[121];
extern NJS_TEX prison_lane_miu_prison_models_textures[136];
extern GJS_ARRAY prison_lane_miu_prison_models_geometry_object_model_vertex_arrays[4];
extern GJS_MATERIAL prison_lane_miu_prison_models_geometry_materials_1[10];
extern GJS_MATERIAL prison_lane_miu_prison_models_geometry_materials_2[1];
extern GJS_MATERIAL prison_lane_miu_prison_models_geometry_materials_3[1];
extern GJS_MATERIAL prison_lane_miu_prison_models_geometry_materials_4[1];
extern Uint8 prison_lane_miu_prison_models_geometry_meshes_1_display_list[96];
extern Uint8 prison_lane_miu_prison_models_geometry_meshes_2_display_list[224];
extern Uint8 prison_lane_miu_prison_models_geometry_meshes_3_display_list[64];
extern Uint8 prison_lane_miu_prison_models_geometry_meshes_4_display_list[288];
extern GJS_MESHSET prison_lane_miu_prison_models_geometry_meshes[4];
extern GJS_MODEL prison_lane_miu_prison_models_geometry_object_model;
extern GJS_OBJECT prison_lane_miu_prison_models_geometry_object;

char prison_lane_miu64_pl001_label_3[12] __attribute__((aligned(4))) = "miu64_pl001";

char prison_lane_pr128_8_label_5[8] __attribute__((aligned(4))) = "pr128_8";

char prison_lane_pr64_6_label_6[7] __attribute__((aligned(4))) = "pr64_6";

NJS_TEXNAME prison_lane_miu_prison_models_texture_list_names[3] = {
#include "assets/stg09D/prison_lane_miu_prison_models_texture_list_names.inc"
    { prison_lane_miu_prison_models_texture_list_names_fields_0(prison_lane_miu64_pl001_label_3) },
    { prison_lane_miu_prison_models_texture_list_names_fields_1(prison_lane_pr128_8_label_5) },
    { prison_lane_miu_prison_models_texture_list_names_fields_2(prison_lane_pr64_6_label_6) },
};

NJS_TEXLIST prison_lane_miu_prison_models_texture_list = {
#include "assets/stg09D/prison_lane_miu_prison_models_texture_list.inc"
    prison_lane_miu_prison_models_texture_list_fields_0(prison_lane_miu_prison_models_texture_list_names)
};

NJS_POINT3 prison_lane_miu_prison_models_points[121] = {
ASSET_prison_lane_miu_prison_models_points
};

Uint32 prison_lane_miu_prison_models_geometry_object_model_vertex_arrays_2_components[121] = {
ASSET_prison_lane_miu_prison_models_geometry_object_model_vertex_arrays_2_components
};

NJS_TEX prison_lane_miu_prison_models_textures[136] = {
ASSET_prison_lane_miu_prison_models_textures
};

GJS_ARRAY prison_lane_miu_prison_models_geometry_object_model_vertex_arrays[4] = {
#include "assets/stg09D/prison/lane_miu_prison_models_geometry_object_model_vertex_arrays.inc"
    lane_miu_prison_models_geometry_object_model_vertex_arrays_fields_0(prison_lane_miu_prison_models_points, prison_lane_miu_prison_models_geometry_object_model_vertex_arrays_2_components, prison_lane_miu_prison_models_textures),
};

GJS_MATERIAL prison_lane_miu_prison_models_geometry_materials_1[10] = {
ASSET_prison_lane_miu_prison_models_geometry_materials_1
};

GJS_MATERIAL prison_lane_miu_prison_models_geometry_materials_2[1] = {
ASSET_prison_lane_miu_prison_models_geometry_materials_2
};

GJS_MATERIAL prison_lane_miu_prison_models_geometry_materials_3[1] = {
ASSET_prison_lane_miu_prison_models_geometry_materials_3
};

GJS_MATERIAL prison_lane_miu_prison_models_geometry_materials_4[1] = {
ASSET_prison_lane_miu_prison_models_geometry_materials_4
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 prison_lane_miu_prison_models_geometry_meshes_1_display_list[96] __attribute__((aligned(32))) = {
ASSET_prison_lane_miu_prison_models_geometry_meshes_1_display_list
};

Uint8 prison_lane_miu_prison_models_geometry_meshes_2_display_list[224] __attribute__((aligned(32))) = {
ASSET_prison_lane_miu_prison_models_geometry_meshes_2_display_list
};

Uint8 prison_lane_miu_prison_models_geometry_meshes_3_display_list[64] __attribute__((aligned(32))) = {
ASSET_prison_lane_miu_prison_models_geometry_meshes_3_display_list
};

Uint8 prison_lane_miu_prison_models_geometry_meshes_4_display_list[288] __attribute__((aligned(32))) = {
ASSET_prison_lane_miu_prison_models_geometry_meshes_4_display_list
};

GJS_MESHSET prison_lane_miu_prison_models_geometry_meshes[4] = {
#include "assets/stg09D/prison_lane_miu_prison_models_geometry_meshes.inc"
    { prison_lane_miu_prison_models_geometry_meshes_fields_0(prison_lane_miu_prison_models_geometry_materials_1, prison_lane_miu_prison_models_geometry_meshes_1_display_list) },
    { prison_lane_miu_prison_models_geometry_meshes_fields_1(prison_lane_miu_prison_models_geometry_materials_2, prison_lane_miu_prison_models_geometry_meshes_2_display_list) },
    { prison_lane_miu_prison_models_geometry_meshes_fields_2(prison_lane_miu_prison_models_geometry_materials_3, prison_lane_miu_prison_models_geometry_meshes_3_display_list) },
    { prison_lane_miu_prison_models_geometry_meshes_fields_3(prison_lane_miu_prison_models_geometry_materials_4, prison_lane_miu_prison_models_geometry_meshes_4_display_list) },
};

GJS_MODEL prison_lane_miu_prison_models_geometry_object_model = {
#include "assets/stg09D/prison_lane_miu_prison_models_geometry_object_model.inc"
    prison_lane_miu_prison_models_geometry_object_model_fields_0(prison_lane_miu_prison_models_geometry_object_model_vertex_arrays, NULL, prison_lane_miu_prison_models_geometry_meshes, NULL)
};

GJS_OBJECT prison_lane_miu_prison_models_geometry_object = {
#include "assets/stg09D/prison_lane_miu_prison_models_geometry_object.inc"
    prison_lane_miu_prison_models_geometry_object_fields_0(&prison_lane_miu_prison_models_geometry_object_model, NULL, NULL)
};

extern NJS_TEXLIST shared_dust_texture_list;

NJS_TEXLIST *prison_lane_miu_prison_models_texture_lists[] = {
#include "assets/stg09D/prison_lane_miu_prison_models_texture_lists.inc"
    prison_lane_miu_prison_models_texture_lists_fields_0(&prison_lane_miu_prison_models_texture_list, &shared_dust_texture_list),
};

CCL_INFO prison_lane_miu_prison_models_collision_shapes[1] = {
    {ASSET_prison_lane_miu_prison_models_collision_shapes},
};
