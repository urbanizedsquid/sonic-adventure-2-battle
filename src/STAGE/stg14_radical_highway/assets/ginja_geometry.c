#include "assets/stg14D/ginja_geometry.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"

/* Ginja vertex arrays, meshes, materials, objects, and GPU commands. */
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
#define GX_INDEX111(v0,v1,v2) v0,v1,v2
#define GX_INDEX112(v0,v1,v2) v0,v1,((v2)>>8)&255,(v2)&255
#define GX_INDEX11(v0,v1) v0,v1
#define GX_INDEX221(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,v2
#define GX_INDEX222(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,((v2)>>8)&255,(v2)&255
#define GX_INDEX22(v0,v1) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255
extern char radical_highway_miu128_rh001_label_1[13];
extern char radical_highway_miu128_rh002_label_4[13];
extern char radical_highway_miu128_rh003_label_3[13];
extern char radical_highway_miu32_rh010_label_2[12];
extern char radical_highway_miu64_rh001_label_2[12];
extern char radical_highway_miu64_rh002_label_2[12];
extern char radical_highway_miu64_rh003_label_1[12];
extern char radical_highway_miu64_rh004_label_1[12];
extern char radical_highway_miu64_rh005_label_1[12];
extern char radical_highway_miu64_rh007_label_1[12];
extern char radical_highway_miu64_rh008_label_1[12];
extern NJS_TEXNAME radical_highway_ginja_geometry_texture_list_1_names[11];
extern NJS_TEXLIST radical_highway_ginja_geometry_texture_list_1;
extern NJS_POINT3 radical_highway_ginja_geometry_points_1[336];
extern Uint32 radical_highway_ginja_geometry_model_1_vertex_arrays_2_components[336];
extern NJS_TEX radical_highway_ginja_geometry_textures_1[390];
extern GJS_ARRAY radical_highway_ginja_geometry_model_1_vertex_arrays[4];
extern GJS_MATERIAL radical_highway_ginja_geometry_materials_1[10];
extern GJS_MATERIAL radical_highway_ginja_geometry_materials_2[1];
extern GJS_MATERIAL radical_highway_ginja_geometry_materials_3[1];
extern GJS_MATERIAL radical_highway_ginja_geometry_materials_4[1];
extern GJS_MATERIAL radical_highway_ginja_geometry_materials_5[1];
extern GJS_MATERIAL radical_highway_ginja_geometry_materials_6[2];
extern GJS_MATERIAL radical_highway_ginja_geometry_materials_7[1];
extern GJS_MATERIAL radical_highway_ginja_geometry_materials_8[1];
extern GJS_MATERIAL radical_highway_ginja_geometry_materials_9[1];
extern GJS_MATERIAL radical_highway_ginja_geometry_materials_10[1];
extern Uint8 radical_highway_ginja_geometry_meshes_1_1_display_list[480];
extern Uint8 radical_highway_ginja_geometry_meshes_1_2_display_list[288];
extern Uint8 radical_highway_ginja_geometry_meshes_1_3_display_list[288];
extern Uint8 radical_highway_ginja_geometry_meshes_1_4_display_list[480];
extern Uint8 radical_highway_ginja_geometry_meshes_1_5_display_list[192];
extern Uint8 radical_highway_ginja_geometry_meshes_1_6_display_list[544];
extern Uint8 radical_highway_ginja_geometry_meshes_1_7_display_list[128];
extern Uint8 radical_highway_ginja_geometry_meshes_1_8_display_list[224];
extern Uint8 radical_highway_ginja_geometry_meshes_1_9_display_list[128];
extern Uint8 radical_highway_ginja_geometry_meshes_1_10_display_list[128];
extern GJS_MESHSET radical_highway_ginja_geometry_meshes_1[10];
extern GJS_MATERIAL radical_highway_ginja_geometry_materials_11[10];
extern Uint8 radical_highway_ginja_geometry_meshes_2_1_display_list[256];
extern GJS_MESHSET radical_highway_ginja_geometry_meshes_2[1];
extern GJS_MODEL radical_highway_ginja_geometry_model_1;
extern NJS_MATERIAL radical_highway_ginja_geometry_materials[1];
extern Sint16 radical_highway_ginja_geometry_object_model_meshes_1_indices[154];
extern NJS_MESHSET_GC24 radical_highway_ginja_geometry_object_model_meshes[1];
extern NJS_POINT3 radical_highway_ginja_geometry_points_2[80];
extern NJS_VECTOR radical_highway_ginja_geometry_vectors[80];
extern NJS_MODEL radical_highway_ginja_geometry_object_model;
extern NJS_OBJECT radical_highway_ginja_geometry_object;
extern char radical_highway_miu64_rh006_label_1[12];
extern char radical_highway_miu64_rh009_label_2[12];
extern char radical_highway_miu64_rh011_label_1[12];
extern NJS_TEXNAME radical_highway_ginja_geometry_texture_list_2_names[5];
extern NJS_TEXLIST radical_highway_ginja_geometry_texture_list_2;
extern NJS_POINT3 radical_highway_ginja_geometry_points_3[139];
extern Uint32 radical_highway_ginja_geometry_model_2_vertex_arrays_2_components[139];
extern NJS_TEX radical_highway_ginja_geometry_textures_2[248];
extern GJS_ARRAY radical_highway_ginja_geometry_model_2_vertex_arrays[4];
extern GJS_MATERIAL radical_highway_ginja_geometry_materials_12[10];
extern GJS_MATERIAL radical_highway_ginja_geometry_materials_13[1];
extern GJS_MATERIAL radical_highway_ginja_geometry_materials_14[1];
extern GJS_MATERIAL radical_highway_ginja_geometry_materials_15[1];
extern GJS_MATERIAL radical_highway_ginja_geometry_materials_16[1];
extern Uint8 radical_highway_ginja_geometry_meshes_3_1_display_list[32];
extern Uint8 radical_highway_ginja_geometry_meshes_3_2_display_list[416];
extern Uint8 radical_highway_ginja_geometry_meshes_3_3_display_list[448];
extern Uint8 radical_highway_ginja_geometry_meshes_3_4_display_list[32];
extern Uint8 radical_highway_ginja_geometry_meshes_3_5_display_list[32];
extern GJS_MESHSET radical_highway_ginja_geometry_meshes_3[5];
extern GJS_MODEL radical_highway_ginja_geometry_model_2;
extern char radical_highway_miu128_rh011_label_1[13];
extern NJS_TEXNAME radical_highway_ginja_geometry_texture_list_3_names[1];
extern NJS_TEXLIST radical_highway_ginja_geometry_texture_list_3;
extern NJS_POINT3 radical_highway_ginja_geometry_points_4[20];
extern Uint32 radical_highway_ginja_geometry_model_3_vertex_arrays_2_components[20];
extern NJS_TEX radical_highway_ginja_geometry_textures_3[20];
extern GJS_ARRAY radical_highway_ginja_geometry_model_3_vertex_arrays[4];
extern GJS_MATERIAL radical_highway_ginja_geometry_materials_17[10];
extern Uint8 radical_highway_ginja_geometry_meshes_4_1_display_list[96];
extern GJS_MESHSET radical_highway_ginja_geometry_meshes_4[1];
extern GJS_MODEL radical_highway_ginja_geometry_model_3;

char radical_highway_miu128_rh001_label_1[13] __attribute__((aligned(4))) = "miu128_rh001";

char radical_highway_miu128_rh002_label_4[13] __attribute__((aligned(4))) = "miu128_rh002";

char radical_highway_miu128_rh003_label_3[13] __attribute__((aligned(4))) = "miu128_rh003";

char radical_highway_miu32_rh010_label_2[12] __attribute__((aligned(4))) = "miu32_rh010";

char radical_highway_miu64_rh001_label_2[12] __attribute__((aligned(4))) = "miu64_rh001";

char radical_highway_miu64_rh002_label_2[12] __attribute__((aligned(4))) = "miu64_rh002";

char radical_highway_miu64_rh003_label_1[12] __attribute__((aligned(4))) = "miu64_rh003";

char radical_highway_miu64_rh004_label_1[12] __attribute__((aligned(4))) = "miu64_rh004";

char radical_highway_miu64_rh005_label_1[12] __attribute__((aligned(4))) = "miu64_rh005";

char radical_highway_miu64_rh007_label_1[12] __attribute__((aligned(4))) = "miu64_rh007";

char radical_highway_miu64_rh008_label_1[12] __attribute__((aligned(4))) = "miu64_rh008";

NJS_TEXNAME radical_highway_ginja_geometry_texture_list_1_names[11] = {
#include "assets/stg14D/radical_highway_ginja_geometry_texture_list_1_names.inc"
    { radical_highway_ginja_geometry_texture_list_1_names_fields_0(radical_highway_miu128_rh001_label_1) },
    { radical_highway_ginja_geometry_texture_list_1_names_fields_1(radical_highway_miu128_rh002_label_4) },
    { radical_highway_ginja_geometry_texture_list_1_names_fields_2(radical_highway_miu128_rh003_label_3) },
    { radical_highway_ginja_geometry_texture_list_1_names_fields_3(radical_highway_miu32_rh010_label_2) },
    { radical_highway_ginja_geometry_texture_list_1_names_fields_4(radical_highway_miu64_rh001_label_2) },
    { radical_highway_ginja_geometry_texture_list_1_names_fields_5(radical_highway_miu64_rh002_label_2) },
    { radical_highway_ginja_geometry_texture_list_1_names_fields_6(radical_highway_miu64_rh003_label_1) },
    { radical_highway_ginja_geometry_texture_list_1_names_fields_7(radical_highway_miu64_rh004_label_1) },
    { radical_highway_ginja_geometry_texture_list_1_names_fields_8(radical_highway_miu64_rh005_label_1) },
    { radical_highway_ginja_geometry_texture_list_1_names_fields_9(radical_highway_miu64_rh007_label_1) },
    { radical_highway_ginja_geometry_texture_list_1_names_fields_10(radical_highway_miu64_rh008_label_1) },
};

NJS_TEXLIST radical_highway_ginja_geometry_texture_list_1 = {
#include "assets/stg14D/radical_highway_ginja_geometry_texture_list_1.inc"
    radical_highway_ginja_geometry_texture_list_1_fields_0(radical_highway_ginja_geometry_texture_list_1_names)
};

NJS_POINT3 radical_highway_ginja_geometry_points_1[336] = {
ASSET_radical_highway_ginja_geometry_points_1
};

Uint32 radical_highway_ginja_geometry_model_1_vertex_arrays_2_components[336] = {
ASSET_radical_highway_ginja_geometry_model_1_vertex_arrays_2_components
};

NJS_TEX radical_highway_ginja_geometry_textures_1[390] = {
ASSET_radical_highway_ginja_geometry_textures_1
};

GJS_ARRAY radical_highway_ginja_geometry_model_1_vertex_arrays[4] = {
#include "assets/stg14D/radical_highway_ginja_geometry_model_1_vertex_arrays.inc"
    { radical_highway_ginja_geometry_model_1_vertex_arrays_fields_0(radical_highway_ginja_geometry_points_1) },
    { radical_highway_ginja_geometry_model_1_vertex_arrays_fields_1(radical_highway_ginja_geometry_model_1_vertex_arrays_2_components) },
    { radical_highway_ginja_geometry_model_1_vertex_arrays_fields_2(radical_highway_ginja_geometry_textures_1) },
    { radical_highway_ginja_geometry_model_1_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL radical_highway_ginja_geometry_materials_1[10] = {
ASSET_radical_highway_ginja_geometry_materials_1
};

GJS_MATERIAL radical_highway_ginja_geometry_materials_2[1] = {
ASSET_radical_highway_ginja_geometry_materials_2
};

GJS_MATERIAL radical_highway_ginja_geometry_materials_3[1] = {
ASSET_radical_highway_ginja_geometry_materials_3
};

GJS_MATERIAL radical_highway_ginja_geometry_materials_4[1] = {
ASSET_radical_highway_ginja_geometry_materials_4
};

GJS_MATERIAL radical_highway_ginja_geometry_materials_5[1] = {
ASSET_radical_highway_ginja_geometry_materials_5
};

GJS_MATERIAL radical_highway_ginja_geometry_materials_6[2] = {
ASSET_radical_highway_ginja_geometry_materials_6
};

GJS_MATERIAL radical_highway_ginja_geometry_materials_7[1] = {
ASSET_radical_highway_ginja_geometry_materials_7
};

GJS_MATERIAL radical_highway_ginja_geometry_materials_8[1] = {
ASSET_radical_highway_ginja_geometry_materials_8
};

GJS_MATERIAL radical_highway_ginja_geometry_materials_9[1] = {
ASSET_radical_highway_ginja_geometry_materials_9
};

GJS_MATERIAL radical_highway_ginja_geometry_materials_10[1] = {
ASSET_radical_highway_ginja_geometry_materials_10
};

Uint8 radical_highway_ginja_geometry_meshes_1_1_display_list[480] __attribute__((aligned(32))) = {
ASSET_radical_highway_ginja_geometry_meshes_1_1_display_list
};

Uint8 radical_highway_ginja_geometry_meshes_1_2_display_list[288] __attribute__((aligned(32))) = {
ASSET_radical_highway_ginja_geometry_meshes_1_2_display_list
};

Uint8 radical_highway_ginja_geometry_meshes_1_3_display_list[288] __attribute__((aligned(32))) = {
ASSET_radical_highway_ginja_geometry_meshes_1_3_display_list
};

Uint8 radical_highway_ginja_geometry_meshes_1_4_display_list[480] __attribute__((aligned(32))) = {
ASSET_radical_highway_ginja_geometry_meshes_1_4_display_list
};

Uint8 radical_highway_ginja_geometry_meshes_1_5_display_list[192] __attribute__((aligned(32))) = {
ASSET_radical_highway_ginja_geometry_meshes_1_5_display_list
};

Uint8 radical_highway_ginja_geometry_meshes_1_6_display_list[544] __attribute__((aligned(32))) = {
ASSET_radical_highway_ginja_geometry_meshes_1_6_display_list
};

Uint8 radical_highway_ginja_geometry_meshes_1_7_display_list[128] __attribute__((aligned(32))) = {
ASSET_radical_highway_ginja_geometry_meshes_1_7_display_list
};

Uint8 radical_highway_ginja_geometry_meshes_1_8_display_list[224] __attribute__((aligned(32))) = {
ASSET_radical_highway_ginja_geometry_meshes_1_8_display_list
};

Uint8 radical_highway_ginja_geometry_meshes_1_9_display_list[128] __attribute__((aligned(32))) = {
ASSET_radical_highway_ginja_geometry_meshes_1_9_display_list
};

Uint8 radical_highway_ginja_geometry_meshes_1_10_display_list[128] __attribute__((aligned(32))) = {
ASSET_radical_highway_ginja_geometry_meshes_1_10_display_list
};

GJS_MESHSET radical_highway_ginja_geometry_meshes_1[10] = {
#include "assets/stg14D/radical_highway_ginja_geometry_meshes_1.inc"
    { radical_highway_ginja_geometry_meshes_1_fields_0(radical_highway_ginja_geometry_materials_1, radical_highway_ginja_geometry_meshes_1_1_display_list) },
    { radical_highway_ginja_geometry_meshes_1_fields_1(radical_highway_ginja_geometry_materials_2, radical_highway_ginja_geometry_meshes_1_2_display_list) },
    { radical_highway_ginja_geometry_meshes_1_fields_2(radical_highway_ginja_geometry_materials_3, radical_highway_ginja_geometry_meshes_1_3_display_list) },
    { radical_highway_ginja_geometry_meshes_1_fields_3(radical_highway_ginja_geometry_materials_4, radical_highway_ginja_geometry_meshes_1_4_display_list) },
    { radical_highway_ginja_geometry_meshes_1_fields_4(radical_highway_ginja_geometry_materials_5, radical_highway_ginja_geometry_meshes_1_5_display_list) },
    { radical_highway_ginja_geometry_meshes_1_fields_5(radical_highway_ginja_geometry_materials_6, radical_highway_ginja_geometry_meshes_1_6_display_list) },
    { radical_highway_ginja_geometry_meshes_1_fields_6(radical_highway_ginja_geometry_materials_7, radical_highway_ginja_geometry_meshes_1_7_display_list) },
    { radical_highway_ginja_geometry_meshes_1_fields_7(radical_highway_ginja_geometry_materials_8, radical_highway_ginja_geometry_meshes_1_8_display_list) },
    { radical_highway_ginja_geometry_meshes_1_fields_8(radical_highway_ginja_geometry_materials_9, radical_highway_ginja_geometry_meshes_1_9_display_list) },
    { radical_highway_ginja_geometry_meshes_1_fields_9(radical_highway_ginja_geometry_materials_10, radical_highway_ginja_geometry_meshes_1_10_display_list) },
};

GJS_MATERIAL radical_highway_ginja_geometry_materials_11[10] = {
ASSET_radical_highway_ginja_geometry_materials_11
};

Uint8 radical_highway_ginja_geometry_meshes_2_1_display_list[256] __attribute__((aligned(32))) = {
ASSET_radical_highway_ginja_geometry_meshes_2_1_display_list
};

GJS_MESHSET radical_highway_ginja_geometry_meshes_2[1] = {
#include "assets/stg14D/radical_highway_ginja_geometry_meshes_2.inc"
    { radical_highway_ginja_geometry_meshes_2_fields_0(radical_highway_ginja_geometry_materials_11, radical_highway_ginja_geometry_meshes_2_1_display_list) },
};

GJS_MODEL radical_highway_ginja_geometry_model_1 = {
#include "assets/stg14D/radical_highway_ginja_geometry_model_1.inc"
    radical_highway_ginja_geometry_model_1_fields_0(radical_highway_ginja_geometry_model_1_vertex_arrays, NULL, radical_highway_ginja_geometry_meshes_1, radical_highway_ginja_geometry_meshes_2)
};

NJS_MATERIAL radical_highway_ginja_geometry_materials[1] = {
ASSET_radical_highway_ginja_geometry_materials
};

Sint16 radical_highway_ginja_geometry_object_model_meshes_1_indices[154] = {
ASSET_radical_highway_ginja_geometry_object_model_meshes_1_indices
};

NJS_MESHSET_GC24 radical_highway_ginja_geometry_object_model_meshes[1] = {
#include "assets/stg14D/radical_highway_ginja_geometry_object_model_meshes.inc"
    { radical_highway_ginja_geometry_object_model_meshes_fields_0(radical_highway_ginja_geometry_object_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 radical_highway_ginja_geometry_points_2[80] = {
ASSET_radical_highway_ginja_geometry_points_2
};

NJS_VECTOR radical_highway_ginja_geometry_vectors[80] = {
ASSET_radical_highway_ginja_geometry_vectors
};

NJS_MODEL radical_highway_ginja_geometry_object_model = {
#include "assets/stg14D/radical_highway_ginja_geometry_object_model.inc"
    radical_highway_ginja_geometry_object_model_fields_0(radical_highway_ginja_geometry_points_2, radical_highway_ginja_geometry_vectors, (NJS_MESHSET*)&radical_highway_ginja_geometry_object_model_meshes, radical_highway_ginja_geometry_materials)
};

NJS_OBJECT radical_highway_ginja_geometry_object = {
#include "assets/stg14D/radical_highway_ginja_geometry_object.inc"
    radical_highway_ginja_geometry_object_fields_0(&radical_highway_ginja_geometry_object_model, NULL, NULL)
};

char radical_highway_miu64_rh006_label_1[12] __attribute__((aligned(4))) = "miu64_rh006";

char radical_highway_miu64_rh009_label_2[12] __attribute__((aligned(4))) = "miu64_rh009";

char radical_highway_miu64_rh011_label_1[12] __attribute__((aligned(4))) = "miu64_rh011";

NJS_TEXNAME radical_highway_ginja_geometry_texture_list_2_names[5] = {
#include "assets/stg14D/radical_highway_ginja_geometry_texture_list_2_names.inc"
    { radical_highway_ginja_geometry_texture_list_2_names_fields_0(radical_highway_miu128_rh002_label_4) },
    { radical_highway_ginja_geometry_texture_list_2_names_fields_1(radical_highway_miu64_rh006_label_1) },
    { radical_highway_ginja_geometry_texture_list_2_names_fields_2(radical_highway_miu64_rh007_label_1) },
    { radical_highway_ginja_geometry_texture_list_2_names_fields_3(radical_highway_miu64_rh009_label_2) },
    { radical_highway_ginja_geometry_texture_list_2_names_fields_4(radical_highway_miu64_rh011_label_1) },
};

NJS_TEXLIST radical_highway_ginja_geometry_texture_list_2 = {
#include "assets/stg14D/radical_highway_ginja_geometry_texture_list_2.inc"
    radical_highway_ginja_geometry_texture_list_2_fields_0(radical_highway_ginja_geometry_texture_list_2_names)
};

NJS_POINT3 radical_highway_ginja_geometry_points_3[139] = {
ASSET_radical_highway_ginja_geometry_points_3
};

Uint32 radical_highway_ginja_geometry_model_2_vertex_arrays_2_components[139] = {
ASSET_radical_highway_ginja_geometry_model_2_vertex_arrays_2_components
};

NJS_TEX radical_highway_ginja_geometry_textures_2[248] = {
ASSET_radical_highway_ginja_geometry_textures_2
};

GJS_ARRAY radical_highway_ginja_geometry_model_2_vertex_arrays[4] = {
#include "assets/stg14D/radical_highway_ginja_geometry_model_2_vertex_arrays.inc"
    { radical_highway_ginja_geometry_model_2_vertex_arrays_fields_0(radical_highway_ginja_geometry_points_3) },
    { radical_highway_ginja_geometry_model_2_vertex_arrays_fields_1(radical_highway_ginja_geometry_model_2_vertex_arrays_2_components) },
    { radical_highway_ginja_geometry_model_2_vertex_arrays_fields_2(radical_highway_ginja_geometry_textures_2) },
    { radical_highway_ginja_geometry_model_2_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL radical_highway_ginja_geometry_materials_12[10] = {
ASSET_radical_highway_ginja_geometry_materials_12
};

GJS_MATERIAL radical_highway_ginja_geometry_materials_13[1] = {
ASSET_radical_highway_ginja_geometry_materials_13
};

GJS_MATERIAL radical_highway_ginja_geometry_materials_14[1] = {
ASSET_radical_highway_ginja_geometry_materials_14
};

GJS_MATERIAL radical_highway_ginja_geometry_materials_15[1] = {
ASSET_radical_highway_ginja_geometry_materials_15
};

GJS_MATERIAL radical_highway_ginja_geometry_materials_16[1] = {
ASSET_radical_highway_ginja_geometry_materials_16
};

Uint8 radical_highway_ginja_geometry_meshes_3_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_radical_highway_ginja_geometry_meshes_3_1_display_list
};

Uint8 radical_highway_ginja_geometry_meshes_3_2_display_list[416] __attribute__((aligned(32))) = {
ASSET_radical_highway_ginja_geometry_meshes_3_2_display_list
};

Uint8 radical_highway_ginja_geometry_meshes_3_3_display_list[448] __attribute__((aligned(32))) = {
ASSET_radical_highway_ginja_geometry_meshes_3_3_display_list
};

Uint8 radical_highway_ginja_geometry_meshes_3_4_display_list[32] __attribute__((aligned(32))) = {
ASSET_radical_highway_ginja_geometry_meshes_3_4_display_list
};

Uint8 radical_highway_ginja_geometry_meshes_3_5_display_list[32] __attribute__((aligned(32))) = {
ASSET_radical_highway_ginja_geometry_meshes_3_5_display_list
};

GJS_MESHSET radical_highway_ginja_geometry_meshes_3[5] = {
#include "assets/stg14D/radical_highway_ginja_geometry_meshes_3.inc"
    { radical_highway_ginja_geometry_meshes_3_fields_0(radical_highway_ginja_geometry_materials_12, radical_highway_ginja_geometry_meshes_3_1_display_list) },
    { radical_highway_ginja_geometry_meshes_3_fields_1(radical_highway_ginja_geometry_materials_13, radical_highway_ginja_geometry_meshes_3_2_display_list) },
    { radical_highway_ginja_geometry_meshes_3_fields_2(radical_highway_ginja_geometry_materials_14, radical_highway_ginja_geometry_meshes_3_3_display_list) },
    { radical_highway_ginja_geometry_meshes_3_fields_3(radical_highway_ginja_geometry_materials_15, radical_highway_ginja_geometry_meshes_3_4_display_list) },
    { radical_highway_ginja_geometry_meshes_3_fields_4(radical_highway_ginja_geometry_materials_16, radical_highway_ginja_geometry_meshes_3_5_display_list) },
};

GJS_MODEL radical_highway_ginja_geometry_model_2 = {
#include "assets/stg14D/radical_highway_ginja_geometry_model_2.inc"
    radical_highway_ginja_geometry_model_2_fields_0(radical_highway_ginja_geometry_model_2_vertex_arrays, NULL, radical_highway_ginja_geometry_meshes_3, NULL)
};

char radical_highway_miu128_rh011_label_1[13] __attribute__((aligned(4))) = "miu128_rh011";

NJS_TEXNAME radical_highway_ginja_geometry_texture_list_3_names[1] = {
#include "assets/stg14D/radical_highway_ginja_geometry_texture_list_3_names.inc"
    { radical_highway_ginja_geometry_texture_list_3_names_fields_0(radical_highway_miu128_rh011_label_1) },
};

NJS_TEXLIST radical_highway_ginja_geometry_texture_list_3 = {
#include "assets/stg14D/radical_highway_ginja_geometry_texture_list_3.inc"
    radical_highway_ginja_geometry_texture_list_3_fields_0(radical_highway_ginja_geometry_texture_list_3_names)
};

NJS_POINT3 radical_highway_ginja_geometry_points_4[20] = {
ASSET_radical_highway_ginja_geometry_points_4
};

Uint32 radical_highway_ginja_geometry_model_3_vertex_arrays_2_components[20] = {
ASSET_radical_highway_ginja_geometry_model_3_vertex_arrays_2_components
};

NJS_TEX radical_highway_ginja_geometry_textures_3[20] = {
ASSET_radical_highway_ginja_geometry_textures_3
};

GJS_ARRAY radical_highway_ginja_geometry_model_3_vertex_arrays[4] = {
#include "assets/stg14D/radical_highway_ginja_geometry_model_3_vertex_arrays.inc"
    { radical_highway_ginja_geometry_model_3_vertex_arrays_fields_0(radical_highway_ginja_geometry_points_4) },
    { radical_highway_ginja_geometry_model_3_vertex_arrays_fields_1(radical_highway_ginja_geometry_model_3_vertex_arrays_2_components) },
    { radical_highway_ginja_geometry_model_3_vertex_arrays_fields_2(radical_highway_ginja_geometry_textures_3) },
    { radical_highway_ginja_geometry_model_3_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL radical_highway_ginja_geometry_materials_17[10] = {
ASSET_radical_highway_ginja_geometry_materials_17
};

Uint8 radical_highway_ginja_geometry_meshes_4_1_display_list[96] __attribute__((aligned(32))) = {
ASSET_radical_highway_ginja_geometry_meshes_4_1_display_list
};

GJS_MESHSET radical_highway_ginja_geometry_meshes_4[1] = {
#include "assets/stg14D/radical_highway_ginja_geometry_meshes_4.inc"
    { radical_highway_ginja_geometry_meshes_4_fields_0(radical_highway_ginja_geometry_materials_17, radical_highway_ginja_geometry_meshes_4_1_display_list) },
};

GJS_MODEL radical_highway_ginja_geometry_model_3 = {
#include "assets/stg14D/radical_highway_ginja_geometry_model_3.inc"
    radical_highway_ginja_geometry_model_3_fields_0(radical_highway_ginja_geometry_model_3_vertex_arrays, NULL, radical_highway_ginja_geometry_meshes_4, NULL)
};

size_assert(CCL_INFO, 0x30);

NJS_TEXLIST *radical_highway_ginja_geometry_texture_lists[4] = {
#include "assets/stg14D/radical_highway_ginja_geometry_texture_lists.inc"
    radical_highway_ginja_geometry_texture_lists_fields_0(&radical_highway_ginja_geometry_texture_list_1, &radical_highway_ginja_geometry_texture_list_2, &radical_highway_ginja_geometry_texture_list_3),
};

CCL_INFO radical_highway_ginja_geometry_collision_shapes_1[6] = {
ASSET_radical_highway_ginja_geometry_collision_shapes_1
};

CCL_INFO radical_highway_ginja_geometry_collision_shapes_2[3] = {
ASSET_radical_highway_ginja_geometry_collision_shapes_2
};
