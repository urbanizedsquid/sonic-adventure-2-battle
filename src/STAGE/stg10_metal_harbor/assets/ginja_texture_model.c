#include "assets/stg10D/ginja_texture_model.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/texture.h"

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255

extern char metal_harbor_miu64_mh008_label_2[12];
extern char metal_harbor_pr64_14_label_4[8];
extern NJS_TEXNAME metal_harbor_ginja_texture_model_texture_list_names[2];
extern NJS_TEXLIST metal_harbor_ginja_texture_model_texture_list;
extern NJS_POINT3 metal_harbor_ginja_texture_model_points[29];
extern Uint32 metal_harbor_ginja_texture_model_geometry_model_vertex_arrays_2_components[29];
extern NJS_TEX metal_harbor_ginja_texture_model_textures[64];
extern GJS_ARRAY metal_harbor_ginja_texture_model_geometry_model_vertex_arrays[4];
extern GJS_MATERIAL metal_harbor_ginja_texture_model_geometry_materials_1[10];
extern Uint8 metal_harbor_ginja_texture_model_geometry_meshes_1_1_display_list[256];
extern GJS_MESHSET metal_harbor_ginja_texture_model_geometry_meshes_1[1];
extern GJS_MATERIAL metal_harbor_ginja_texture_model_geometry_materials_2[10];
extern Uint8 metal_harbor_ginja_texture_model_geometry_meshes_2_1_display_list[32];
extern GJS_MESHSET metal_harbor_ginja_texture_model_geometry_meshes_2[1];
extern GJS_MODEL metal_harbor_ginja_texture_model_geometry_model;

char metal_harbor_miu64_mh008_label_2[12] __attribute__((aligned(4))) = "miu64_mh008";

char metal_harbor_pr64_14_label_4[8] __attribute__((aligned(4))) = "pr64_14";

NJS_TEXNAME metal_harbor_ginja_texture_model_texture_list_names[2] = {
#include "assets/stg10D/metal_harbor_ginja_texture_model_texture_list_names.inc"
    { metal_harbor_ginja_texture_model_texture_list_names_fields_0(metal_harbor_miu64_mh008_label_2) },
    { metal_harbor_ginja_texture_model_texture_list_names_fields_1(metal_harbor_pr64_14_label_4) },
};

NJS_TEXLIST metal_harbor_ginja_texture_model_texture_list = {
#include "assets/stg10D/metal_harbor_ginja_texture_model_texture_list.inc"
    metal_harbor_ginja_texture_model_texture_list_fields_0(metal_harbor_ginja_texture_model_texture_list_names)
};

NJS_POINT3 metal_harbor_ginja_texture_model_points[29] = {
ASSET_metal_harbor_ginja_texture_model_points
};

Uint32 metal_harbor_ginja_texture_model_geometry_model_vertex_arrays_2_components[29] = {
ASSET_metal_harbor_ginja_texture_model_geometry_model_vertex_arrays_2_components
};

NJS_TEX metal_harbor_ginja_texture_model_textures[64] = {
ASSET_metal_harbor_ginja_texture_model_textures
};

GJS_ARRAY metal_harbor_ginja_texture_model_geometry_model_vertex_arrays[4] = {
#include "assets/stg10D/metal/harbor_ginja_texture_model_geometry_model_vertex_arrays.inc"
    harbor_ginja_texture_model_geometry_model_vertex_arrays_fields_0(metal_harbor_ginja_texture_model_points, metal_harbor_ginja_texture_model_geometry_model_vertex_arrays_2_components, metal_harbor_ginja_texture_model_textures),
};

GJS_MATERIAL metal_harbor_ginja_texture_model_geometry_materials_1[10] = {
ASSET_metal_harbor_ginja_texture_model_geometry_materials_1
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 metal_harbor_ginja_texture_model_geometry_meshes_1_1_display_list[256] __attribute__((aligned(32))) = {
ASSET_metal_harbor_ginja_texture_model_geometry_meshes_1_1_display_list
};

GJS_MESHSET metal_harbor_ginja_texture_model_geometry_meshes_1[1] = {
#include "assets/stg10D/metal_harbor_ginja_texture_model_geometry_meshes_1.inc"
    { metal_harbor_ginja_texture_model_geometry_meshes_1_fields_0(metal_harbor_ginja_texture_model_geometry_materials_1, metal_harbor_ginja_texture_model_geometry_meshes_1_1_display_list) },
};

GJS_MATERIAL metal_harbor_ginja_texture_model_geometry_materials_2[10] = {
ASSET_metal_harbor_ginja_texture_model_geometry_materials_2
};

Uint8 metal_harbor_ginja_texture_model_geometry_meshes_2_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_metal_harbor_ginja_texture_model_geometry_meshes_2_1_display_list
};

GJS_MESHSET metal_harbor_ginja_texture_model_geometry_meshes_2[1] = {
#include "assets/stg10D/metal_harbor_ginja_texture_model_geometry_meshes_2.inc"
    { metal_harbor_ginja_texture_model_geometry_meshes_2_fields_0(metal_harbor_ginja_texture_model_geometry_materials_2, metal_harbor_ginja_texture_model_geometry_meshes_2_1_display_list) },
};

GJS_MODEL metal_harbor_ginja_texture_model_geometry_model = {
#include "assets/stg10D/metal_harbor_ginja_texture_model_geometry_model.inc"
    metal_harbor_ginja_texture_model_geometry_model_fields_0(metal_harbor_ginja_texture_model_geometry_model_vertex_arrays, NULL, metal_harbor_ginja_texture_model_geometry_meshes_1, metal_harbor_ginja_texture_model_geometry_meshes_2)
};

NJS_TEXLIST* metal_harbor_ginja_texture_model_texture_lists[2] = { &metal_harbor_ginja_texture_model_texture_list, NULL };

Uint32 metal_harbor_ginja_texture_model_unsigned_words =
ASSET_metal_harbor_ginja_texture_model_unsigned_words
;

#include "assets/stg10D/basic_model_assembly.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/texture.h"

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255

extern char metal_harbor_miu128_mh001_label_7[13];
extern char metal_harbor_miu64_mh001_label_4[12];
extern char metal_harbor_miu64_mh005_label_6[12];
extern char metal_harbor_pr128_14_label_3[9];
extern char metal_harbor_pr128_29_label_2[9];
extern char metal_harbor_pr128_8_label_4[8];
extern char metal_harbor_pr256_2_label_3[8];
extern char metal_harbor_pr64_19_label_4[8];
extern char metal_harbor_pr64_20_label_3[8];
extern NJS_TEXNAME metal_harbor_basic_model_assembly_texture_list_names[9];
extern NJS_TEXLIST metal_harbor_basic_model_assembly_texture_list;
extern NJS_POINT3 metal_harbor_basic_model_assembly_points_1[132];
extern Uint32 metal_harbor_basic_model_assembly_geometry_object_1_model_vertex_arrays_2_components[132];
extern NJS_TEX metal_harbor_basic_model_assembly_textures_1[167];
extern GJS_ARRAY metal_harbor_basic_model_assembly_geometry_object_1_model_vertex_arrays[4];
extern GJS_MATERIAL metal_harbor_basic_model_assembly_geometry_materials_1[10];
extern GJS_MATERIAL metal_harbor_basic_model_assembly_geometry_materials_2[1];
extern GJS_MATERIAL metal_harbor_basic_model_assembly_geometry_materials_3[1];
extern GJS_MATERIAL metal_harbor_basic_model_assembly_geometry_materials_4[1];
extern GJS_MATERIAL metal_harbor_basic_model_assembly_geometry_materials_5[1];
extern GJS_MATERIAL metal_harbor_basic_model_assembly_geometry_materials_6[1];
extern GJS_MATERIAL metal_harbor_basic_model_assembly_geometry_materials_7[1];
extern Uint8 metal_harbor_basic_model_assembly_geometry_meshes_1_1_display_list[160];
extern Uint8 metal_harbor_basic_model_assembly_geometry_meshes_1_2_display_list[96];
extern Uint8 metal_harbor_basic_model_assembly_geometry_meshes_1_3_display_list[160];
extern Uint8 metal_harbor_basic_model_assembly_geometry_meshes_1_4_display_list[96];
extern Uint8 metal_harbor_basic_model_assembly_geometry_meshes_1_5_display_list[160];
extern Uint8 metal_harbor_basic_model_assembly_geometry_meshes_1_6_display_list[96];
extern Uint8 metal_harbor_basic_model_assembly_geometry_meshes_1_7_display_list[32];
extern GJS_MESHSET metal_harbor_basic_model_assembly_geometry_meshes_1[7];
extern GJS_MODEL metal_harbor_basic_model_assembly_geometry_object_1_model;
extern GJS_OBJECT metal_harbor_basic_model_assembly_geometry_object_1;
extern NJS_POINT3 metal_harbor_basic_model_assembly_points_2[45];
extern Uint32 metal_harbor_basic_model_assembly_geometry_object_2_model_vertex_arrays_2_components[45];
extern NJS_TEX metal_harbor_basic_model_assembly_textures_2[60];
extern GJS_ARRAY metal_harbor_basic_model_assembly_geometry_object_2_model_vertex_arrays[4];
extern GJS_MATERIAL metal_harbor_basic_model_assembly_geometry_materials_8[10];
extern GJS_MATERIAL metal_harbor_basic_model_assembly_geometry_materials_9[1];
extern GJS_MATERIAL metal_harbor_basic_model_assembly_geometry_materials_10[1];
extern Uint8 metal_harbor_basic_model_assembly_geometry_meshes_2_1_display_list[96];
extern Uint8 metal_harbor_basic_model_assembly_geometry_meshes_2_2_display_list[128];
extern Uint8 metal_harbor_basic_model_assembly_geometry_meshes_2_3_display_list[96];
extern GJS_MESHSET metal_harbor_basic_model_assembly_geometry_meshes_2[3];
extern GJS_MODEL metal_harbor_basic_model_assembly_geometry_object_2_model;
extern GJS_OBJECT metal_harbor_basic_model_assembly_geometry_object_2;

char metal_harbor_miu128_mh001_label_7[13] __attribute__((aligned(4))) = "miu128_mh001";

char metal_harbor_miu64_mh001_label_4[12] __attribute__((aligned(4))) = "miu64_mh001";

char metal_harbor_miu64_mh005_label_6[12] __attribute__((aligned(4))) = "miu64_mh005";

char metal_harbor_pr128_14_label_3[9] __attribute__((aligned(4))) = "pr128_14";

char metal_harbor_pr128_29_label_2[9] __attribute__((aligned(4))) = "pr128_29";

char metal_harbor_pr128_8_label_4[8] __attribute__((aligned(4))) = "pr128_8";

char metal_harbor_pr256_2_label_3[8] __attribute__((aligned(4))) = "pr256_2";

char metal_harbor_pr64_19_label_4[8] __attribute__((aligned(4))) = "pr64_19";

char metal_harbor_pr64_20_label_3[8] __attribute__((aligned(4))) = "pr64_20";

NJS_TEXNAME metal_harbor_basic_model_assembly_texture_list_names[9] = {
#include "assets/stg10D/metal_harbor_basic_model_assembly_texture_list_names.inc"
    { metal_harbor_basic_model_assembly_texture_list_names_fields_0(metal_harbor_miu128_mh001_label_7) },
    { metal_harbor_basic_model_assembly_texture_list_names_fields_1(metal_harbor_miu64_mh001_label_4) },
    { metal_harbor_basic_model_assembly_texture_list_names_fields_2(metal_harbor_miu64_mh005_label_6) },
    { metal_harbor_basic_model_assembly_texture_list_names_fields_3(metal_harbor_pr128_14_label_3) },
    { metal_harbor_basic_model_assembly_texture_list_names_fields_4(metal_harbor_pr128_29_label_2) },
    { metal_harbor_basic_model_assembly_texture_list_names_fields_5(metal_harbor_pr128_8_label_4) },
    { metal_harbor_basic_model_assembly_texture_list_names_fields_6(metal_harbor_pr256_2_label_3) },
    { metal_harbor_basic_model_assembly_texture_list_names_fields_7(metal_harbor_pr64_19_label_4) },
    { metal_harbor_basic_model_assembly_texture_list_names_fields_8(metal_harbor_pr64_20_label_3) },
};

NJS_TEXLIST metal_harbor_basic_model_assembly_texture_list = {
#include "assets/stg10D/metal_harbor_basic_model_assembly_texture_list.inc"
    metal_harbor_basic_model_assembly_texture_list_fields_0(metal_harbor_basic_model_assembly_texture_list_names)
};

NJS_POINT3 metal_harbor_basic_model_assembly_points_1[132] = {
ASSET_metal_harbor_basic_model_assembly_points_1
};

Uint32 metal_harbor_basic_model_assembly_geometry_object_1_model_vertex_arrays_2_components[132] = {
ASSET_metal_harbor_basic_model_assembly_geometry_object_1_model_vertex_arrays_2_components
};

NJS_TEX metal_harbor_basic_model_assembly_textures_1[167] = {
ASSET_metal_harbor_basic_model_assembly_textures_1
};

GJS_ARRAY metal_harbor_basic_model_assembly_geometry_object_1_model_vertex_arrays[4] = {
#include "assets/stg10D/metal_harbor/basic_model_assembly_geometry_object_1_model_vertex_arrays.inc"
    basic_model_assembly_geometry_object_1_model_vertex_arrays_fields_0(metal_harbor_basic_model_assembly_points_1, metal_harbor_basic_model_assembly_geometry_object_1_model_vertex_arrays_2_components, metal_harbor_basic_model_assembly_textures_1),
};

GJS_MATERIAL metal_harbor_basic_model_assembly_geometry_materials_1[10] = {
ASSET_metal_harbor_basic_model_assembly_geometry_materials_1
};

GJS_MATERIAL metal_harbor_basic_model_assembly_geometry_materials_2[1] = {
ASSET_metal_harbor_basic_model_assembly_geometry_materials_2
};

GJS_MATERIAL metal_harbor_basic_model_assembly_geometry_materials_3[1] = {
ASSET_metal_harbor_basic_model_assembly_geometry_materials_3
};

GJS_MATERIAL metal_harbor_basic_model_assembly_geometry_materials_4[1] = {
ASSET_metal_harbor_basic_model_assembly_geometry_materials_4
};

GJS_MATERIAL metal_harbor_basic_model_assembly_geometry_materials_5[1] = {
ASSET_metal_harbor_basic_model_assembly_geometry_materials_5
};

GJS_MATERIAL metal_harbor_basic_model_assembly_geometry_materials_6[1] = {
ASSET_metal_harbor_basic_model_assembly_geometry_materials_6
};

GJS_MATERIAL metal_harbor_basic_model_assembly_geometry_materials_7[1] = {
ASSET_metal_harbor_basic_model_assembly_geometry_materials_7
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 metal_harbor_basic_model_assembly_geometry_meshes_1_1_display_list[160] __attribute__((aligned(32))) = {
ASSET_metal_harbor_basic_model_assembly_geometry_meshes_1_1_display_list
};

Uint8 metal_harbor_basic_model_assembly_geometry_meshes_1_2_display_list[96] __attribute__((aligned(32))) = {
ASSET_metal_harbor_basic_model_assembly_geometry_meshes_1_2_display_list
};

Uint8 metal_harbor_basic_model_assembly_geometry_meshes_1_3_display_list[160] __attribute__((aligned(32))) = {
ASSET_metal_harbor_basic_model_assembly_geometry_meshes_1_3_display_list
};

Uint8 metal_harbor_basic_model_assembly_geometry_meshes_1_4_display_list[96] __attribute__((aligned(32))) = {
ASSET_metal_harbor_basic_model_assembly_geometry_meshes_1_4_display_list
};

Uint8 metal_harbor_basic_model_assembly_geometry_meshes_1_5_display_list[160] __attribute__((aligned(32))) = {
ASSET_metal_harbor_basic_model_assembly_geometry_meshes_1_5_display_list
};

Uint8 metal_harbor_basic_model_assembly_geometry_meshes_1_6_display_list[96] __attribute__((aligned(32))) = {
ASSET_metal_harbor_basic_model_assembly_geometry_meshes_1_6_display_list
};

Uint8 metal_harbor_basic_model_assembly_geometry_meshes_1_7_display_list[32] __attribute__((aligned(32))) = {
ASSET_metal_harbor_basic_model_assembly_geometry_meshes_1_7_display_list
};

GJS_MESHSET metal_harbor_basic_model_assembly_geometry_meshes_1[7] = {
#include "assets/stg10D/metal_harbor_basic_model_assembly_geometry_meshes_1.inc"
    { metal_harbor_basic_model_assembly_geometry_meshes_1_fields_0(metal_harbor_basic_model_assembly_geometry_materials_1, metal_harbor_basic_model_assembly_geometry_meshes_1_1_display_list) },
    { metal_harbor_basic_model_assembly_geometry_meshes_1_fields_1(metal_harbor_basic_model_assembly_geometry_materials_2, metal_harbor_basic_model_assembly_geometry_meshes_1_2_display_list) },
    { metal_harbor_basic_model_assembly_geometry_meshes_1_fields_2(metal_harbor_basic_model_assembly_geometry_materials_3, metal_harbor_basic_model_assembly_geometry_meshes_1_3_display_list) },
    { metal_harbor_basic_model_assembly_geometry_meshes_1_fields_3(metal_harbor_basic_model_assembly_geometry_materials_4, metal_harbor_basic_model_assembly_geometry_meshes_1_4_display_list) },
    { metal_harbor_basic_model_assembly_geometry_meshes_1_fields_4(metal_harbor_basic_model_assembly_geometry_materials_5, metal_harbor_basic_model_assembly_geometry_meshes_1_5_display_list) },
    { metal_harbor_basic_model_assembly_geometry_meshes_1_fields_5(metal_harbor_basic_model_assembly_geometry_materials_6, metal_harbor_basic_model_assembly_geometry_meshes_1_6_display_list) },
    { metal_harbor_basic_model_assembly_geometry_meshes_1_fields_6(metal_harbor_basic_model_assembly_geometry_materials_7, metal_harbor_basic_model_assembly_geometry_meshes_1_7_display_list) },
};

GJS_MODEL metal_harbor_basic_model_assembly_geometry_object_1_model = {
#include "assets/stg10D/metal_harbor_basic_model_assembly_geometry_object_1_model.inc"
    metal_harbor_basic_model_assembly_geometry_object_1_model_fields_0(metal_harbor_basic_model_assembly_geometry_object_1_model_vertex_arrays, NULL, metal_harbor_basic_model_assembly_geometry_meshes_1, NULL)
};

GJS_OBJECT metal_harbor_basic_model_assembly_geometry_object_1 = {
#include "assets/stg10D/metal_harbor_basic_model_assembly_geometry_object_1.inc"
    metal_harbor_basic_model_assembly_geometry_object_1_fields_0(&metal_harbor_basic_model_assembly_geometry_object_1_model, NULL, NULL)
};

NJS_POINT3 metal_harbor_basic_model_assembly_points_2[45] = {
ASSET_metal_harbor_basic_model_assembly_points_2
};

Uint32 metal_harbor_basic_model_assembly_geometry_object_2_model_vertex_arrays_2_components[45] = {
ASSET_metal_harbor_basic_model_assembly_geometry_object_2_model_vertex_arrays_2_components
};

NJS_TEX metal_harbor_basic_model_assembly_textures_2[60] = {
ASSET_metal_harbor_basic_model_assembly_textures_2
};

GJS_ARRAY metal_harbor_basic_model_assembly_geometry_object_2_model_vertex_arrays[4] = {
#include "assets/stg10D/metal_harbor/basic_model_assembly_geometry_object_2_model_vertex_arrays.inc"
    basic_model_assembly_geometry_object_2_model_vertex_arrays_fields_0(metal_harbor_basic_model_assembly_points_2, metal_harbor_basic_model_assembly_geometry_object_2_model_vertex_arrays_2_components, metal_harbor_basic_model_assembly_textures_2),
};

GJS_MATERIAL metal_harbor_basic_model_assembly_geometry_materials_8[10] = {
ASSET_metal_harbor_basic_model_assembly_geometry_materials_8
};

GJS_MATERIAL metal_harbor_basic_model_assembly_geometry_materials_9[1] = {
ASSET_metal_harbor_basic_model_assembly_geometry_materials_9
};

GJS_MATERIAL metal_harbor_basic_model_assembly_geometry_materials_10[1] = {
ASSET_metal_harbor_basic_model_assembly_geometry_materials_10
};

Uint8 metal_harbor_basic_model_assembly_geometry_meshes_2_1_display_list[96] __attribute__((aligned(32))) = {
ASSET_metal_harbor_basic_model_assembly_geometry_meshes_2_1_display_list
};

Uint8 metal_harbor_basic_model_assembly_geometry_meshes_2_2_display_list[128] __attribute__((aligned(32))) = {
ASSET_metal_harbor_basic_model_assembly_geometry_meshes_2_2_display_list
};

Uint8 metal_harbor_basic_model_assembly_geometry_meshes_2_3_display_list[96] __attribute__((aligned(32))) = {
ASSET_metal_harbor_basic_model_assembly_geometry_meshes_2_3_display_list
};

GJS_MESHSET metal_harbor_basic_model_assembly_geometry_meshes_2[3] = {
#include "assets/stg10D/metal_harbor_basic_model_assembly_geometry_meshes_2.inc"
    { metal_harbor_basic_model_assembly_geometry_meshes_2_fields_0(metal_harbor_basic_model_assembly_geometry_materials_8, metal_harbor_basic_model_assembly_geometry_meshes_2_1_display_list) },
    { metal_harbor_basic_model_assembly_geometry_meshes_2_fields_1(metal_harbor_basic_model_assembly_geometry_materials_9, metal_harbor_basic_model_assembly_geometry_meshes_2_2_display_list) },
    { metal_harbor_basic_model_assembly_geometry_meshes_2_fields_2(metal_harbor_basic_model_assembly_geometry_materials_10, metal_harbor_basic_model_assembly_geometry_meshes_2_3_display_list) },
};

GJS_MODEL metal_harbor_basic_model_assembly_geometry_object_2_model = {
#include "assets/stg10D/metal_harbor_basic_model_assembly_geometry_object_2_model.inc"
    metal_harbor_basic_model_assembly_geometry_object_2_model_fields_0(metal_harbor_basic_model_assembly_geometry_object_2_model_vertex_arrays, NULL, metal_harbor_basic_model_assembly_geometry_meshes_2, NULL)
};

GJS_OBJECT metal_harbor_basic_model_assembly_geometry_object_2 = {
#include "assets/stg10D/metal_harbor_basic_model_assembly_geometry_object_2.inc"
    metal_harbor_basic_model_assembly_geometry_object_2_fields_0(&metal_harbor_basic_model_assembly_geometry_object_2_model, &metal_harbor_basic_model_assembly_geometry_object_1, NULL)
};

NJS_TEXLIST* metal_harbor_basic_model_assembly_texture_lists[2] = { &metal_harbor_basic_model_assembly_texture_list, NULL };
