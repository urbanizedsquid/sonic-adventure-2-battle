#include "assets/stg10D/render_objects.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ginja vertex arrays, meshes, materials, objects, and GPU commands. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
#define GX_INDEX111(v0,v1,v2) v0,v1,v2
#define GX_INDEX112(v0,v1,v2) v0,v1,((v2)>>8)&255,(v2)&255
#define GX_INDEX11(v0,v1) v0,v1
#define GX_INDEX221(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,v2
#define GX_INDEX222(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,((v2)>>8)&255,(v2)&255
#define GX_INDEX22(v0,v1) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255
extern NJS_VECTOR metal_harbor_render_objects_vectors_1[52];
extern NJS_TEX metal_harbor_render_objects_textures_1[153];
extern GJS_ARRAY metal_harbor_render_objects_geometry_object_model_vertex_arrays[4];
extern GJS_MATERIAL metal_harbor_render_objects_geometry_materials_1[10];
extern GJS_MATERIAL metal_harbor_render_objects_geometry_materials_2[1];
extern Uint8 metal_harbor_render_objects_geometry_meshes_1_1_display_list[64];
extern Uint8 metal_harbor_render_objects_geometry_meshes_1_2_display_list[608];
extern GJS_MESHSET metal_harbor_render_objects_geometry_meshes_1[2];
extern GJS_MODEL metal_harbor_render_objects_geometry_object_model;
extern GJS_OBJECT metal_harbor_render_objects_geometry_object;
extern NJS_POINT3 metal_harbor_render_objects_points_2[71];
extern NJS_VECTOR metal_harbor_render_objects_vectors_2[71];
extern NJS_TEX metal_harbor_render_objects_textures_2[181];
extern GJS_ARRAY metal_harbor_render_objects_geometry_model_2_vertex_arrays[4];
extern GJS_MATERIAL metal_harbor_render_objects_geometry_materials_3[10];
extern GJS_MATERIAL metal_harbor_render_objects_geometry_materials_4[1];
extern GJS_MATERIAL metal_harbor_render_objects_geometry_materials_5[1];
extern GJS_MATERIAL metal_harbor_render_objects_geometry_materials_6[1];
extern GJS_MATERIAL metal_harbor_render_objects_geometry_materials_7[1];
extern GJS_MATERIAL metal_harbor_render_objects_geometry_materials_8[1];
extern Uint8 metal_harbor_render_objects_geometry_meshes_2_1_display_list[160];
extern Uint8 metal_harbor_render_objects_geometry_meshes_2_2_display_list[192];
extern Uint8 metal_harbor_render_objects_geometry_meshes_2_3_display_list[256];
extern Uint8 metal_harbor_render_objects_geometry_meshes_2_4_display_list[64];
extern Uint8 metal_harbor_render_objects_geometry_meshes_2_5_display_list[160];
extern Uint8 metal_harbor_render_objects_geometry_meshes_2_6_display_list[32];
extern GJS_MESHSET metal_harbor_render_objects_geometry_meshes_2[6];
extern GJS_MATERIAL metal_harbor_render_objects_geometry_materials_9[9];
extern Uint8 metal_harbor_render_objects_geometry_meshes_3_1_display_list[32];
extern GJS_MESHSET metal_harbor_render_objects_geometry_meshes_3[1];
extern GJS_MODEL metal_harbor_render_objects_geometry_model_2;
extern NJS_POINT3 metal_harbor_render_objects_points_1[52];

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[4];
    Uint32 end;
} CnkDiffuseStream4;
size_assert(CnkDiffuseStream4, 76);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[52];
    Uint32 end;
} CnkNormalStream52;
size_assert(CnkNormalStream52, 1260);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[71];
    Uint32 end;
} CnkNormalStream71;
size_assert(CnkNormalStream71, 1716);

char metal_harbor_sikake_01_128_label_8[14] __attribute__((aligned(4))) = "sikake_01_128";

char metal_harbor_sikake_02_128_label_7[14] __attribute__((aligned(4))) = "sikake_02_128";

char metal_harbor_sikake_03_64_label_5[13] __attribute__((aligned(4))) = "sikake_03_64";

char metal_harbor_sikake_04_64_label_7[13] __attribute__((aligned(4))) = "sikake_04_64";

char metal_harbor_sikake_12_64_label_3[13] __attribute__((aligned(4))) = "sikake_12_64";

char metal_harbor_sikake_13_64_label_2[13] __attribute__((aligned(4))) = "sikake_13_64";

char metal_harbor_sikake_16_64_label_2[13] __attribute__((aligned(4))) = "sikake_16_64";

NJS_TEXNAME metal_harbor_render_objects_texture_names_1[7] = {
#include "assets/stg10D/metal_harbor_render_objects_texture_names_1.inc"
    { metal_harbor_render_objects_texture_names_1_fields_0(metal_harbor_sikake_01_128_label_8) },
    { metal_harbor_render_objects_texture_names_1_fields_1(metal_harbor_sikake_02_128_label_7) },
    { metal_harbor_render_objects_texture_names_1_fields_2(metal_harbor_sikake_03_64_label_5) },
    { metal_harbor_render_objects_texture_names_1_fields_3(metal_harbor_sikake_04_64_label_7) },
    { metal_harbor_render_objects_texture_names_1_fields_4(metal_harbor_sikake_12_64_label_3) },
    { metal_harbor_render_objects_texture_names_1_fields_5(metal_harbor_sikake_13_64_label_2) },
    { metal_harbor_render_objects_texture_names_1_fields_6(metal_harbor_sikake_16_64_label_2) },
};

NJS_TEXLIST rotating_pickup_texture_list_01 = {
#include "assets/stg10D/rotating_pickup_texture_list_01.inc"
    rotating_pickup_texture_list_01_fields_0(metal_harbor_render_objects_texture_names_1)
};

Sint16 metal_harbor_render_objects_chunk_object_model_polygon_list[520] = {
ASSET_metal_harbor_render_objects_chunk_object_model_polygon_list
};

CnkNormalStream52 metal_harbor_render_objects_vertex_list_1 = {
ASSET_metal_harbor_render_objects_vertex_list_1
};

NJS_CNK_MODEL metal_harbor_render_objects_chunk_object_model = {
#include "assets/stg10D/metal_harbor_render_objects_chunk_object_model.inc"
    metal_harbor_render_objects_chunk_object_model_fields_0((Sint32*)&metal_harbor_render_objects_vertex_list_1, metal_harbor_render_objects_chunk_object_model_polygon_list)
};

NJS_CNK_OBJECT metal_harbor_render_objects_chunk_object = {
#include "assets/stg10D/metal_harbor_render_objects_chunk_object.inc"
    metal_harbor_render_objects_chunk_object_fields_0(&metal_harbor_render_objects_chunk_object_model, NULL, NULL)
};

Sint16 metal_harbor_render_objects_chunk_model_2_polygon_list[648] = {
ASSET_metal_harbor_render_objects_chunk_model_2_polygon_list
};

CnkNormalStream71 metal_harbor_render_objects_vertex_list_2 = {
ASSET_metal_harbor_render_objects_vertex_list_2
};

NJS_CNK_MODEL metal_harbor_render_objects_chunk_model_2 = {
#include "assets/stg10D/metal_harbor_render_objects_chunk_model_2.inc"
    metal_harbor_render_objects_chunk_model_2_fields_0((Sint32*)&metal_harbor_render_objects_vertex_list_2, metal_harbor_render_objects_chunk_model_2_polygon_list)
};

NJS_CNK_OBJECT rotating_pickup_chunk_object_01 = {
#include "assets/stg10D/rotating_pickup_chunk_object_01.inc"
    rotating_pickup_chunk_object_01_fields_0(&metal_harbor_render_objects_chunk_model_2, &metal_harbor_render_objects_chunk_object, NULL)
};

NJS_TEXNAME metal_harbor_render_objects_texture_names_2[1] = {
#include "assets/stg10D/metal_harbor_render_objects_texture_names_2.inc"
    { metal_harbor_render_objects_texture_names_2_fields_0(metal_harbor_sikake_13_64_label_2) },
};

NJS_TEXLIST rotating_pickup_texture_list_02 = {
#include "assets/stg10D/rotating_pickup_texture_list_02.inc"
    rotating_pickup_texture_list_02_fields_0(metal_harbor_render_objects_texture_names_2)
};

Sint16 metal_harbor_render_objects_chunk_model_3_polygon_list[26] = {
ASSET_metal_harbor_render_objects_chunk_model_3_polygon_list
};

CnkDiffuseStream4 rotating_pickup_unsigned_word = {
ASSET_rotating_pickup_unsigned_word
};

NJS_CNK_MODEL metal_harbor_render_objects_chunk_model_3 = {
#include "assets/stg10D/metal_harbor_render_objects_chunk_model_3.inc"
    metal_harbor_render_objects_chunk_model_3_fields_0((Sint32*)&rotating_pickup_unsigned_word, metal_harbor_render_objects_chunk_model_3_polygon_list)
};

NJS_CNK_OBJECT rotating_pickup_chunk_object_02 = {
#include "assets/stg10D/rotating_pickup_chunk_object_02.inc"
    rotating_pickup_chunk_object_02_fields_0(&metal_harbor_render_objects_chunk_model_3, NULL, NULL)
};

NJS_POINT3 metal_harbor_render_objects_points_1[52] = {
ASSET_metal_harbor_render_objects_points_1
};

NJS_VECTOR metal_harbor_render_objects_vectors_1[52] = {
ASSET_metal_harbor_render_objects_vectors_1
};

NJS_TEX metal_harbor_render_objects_textures_1[153] = {
ASSET_metal_harbor_render_objects_textures_1
};

GJS_ARRAY metal_harbor_render_objects_geometry_object_model_vertex_arrays[4] = {
#include "assets/stg10D/metal/harbor_render_objects_geometry_object_model_vertex_arrays.inc"
    harbor_render_objects_geometry_object_model_vertex_arrays_fields_0(metal_harbor_render_objects_points_1, metal_harbor_render_objects_vectors_1, metal_harbor_render_objects_textures_1),
};

GJS_MATERIAL metal_harbor_render_objects_geometry_materials_1[10] = {
ASSET_metal_harbor_render_objects_geometry_materials_1
};

GJS_MATERIAL metal_harbor_render_objects_geometry_materials_2[1] = {
ASSET_metal_harbor_render_objects_geometry_materials_2
};

Uint8 metal_harbor_render_objects_geometry_meshes_1_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_metal_harbor_render_objects_geometry_meshes_1_1_display_list
};

Uint8 metal_harbor_render_objects_geometry_meshes_1_2_display_list[608] __attribute__((aligned(32))) = {
ASSET_metal_harbor_render_objects_geometry_meshes_1_2_display_list
};

GJS_MESHSET metal_harbor_render_objects_geometry_meshes_1[2] = {
#include "assets/stg10D/metal_harbor_render_objects_geometry_meshes_1.inc"
    { metal_harbor_render_objects_geometry_meshes_1_fields_0(metal_harbor_render_objects_geometry_materials_1, metal_harbor_render_objects_geometry_meshes_1_1_display_list) },
    { metal_harbor_render_objects_geometry_meshes_1_fields_1(metal_harbor_render_objects_geometry_materials_2, metal_harbor_render_objects_geometry_meshes_1_2_display_list) },
};

GJS_MODEL metal_harbor_render_objects_geometry_object_model = {
#include "assets/stg10D/metal_harbor_render_objects_geometry_object_model.inc"
    metal_harbor_render_objects_geometry_object_model_fields_0(metal_harbor_render_objects_geometry_object_model_vertex_arrays, NULL, metal_harbor_render_objects_geometry_meshes_1, NULL)
};

GJS_OBJECT metal_harbor_render_objects_geometry_object = {
#include "assets/stg10D/metal_harbor_render_objects_geometry_object.inc"
    metal_harbor_render_objects_geometry_object_fields_0(&metal_harbor_render_objects_geometry_object_model, NULL, NULL)
};

NJS_POINT3 metal_harbor_render_objects_points_2[71] = {
ASSET_metal_harbor_render_objects_points_2
};

NJS_VECTOR metal_harbor_render_objects_vectors_2[71] = {
ASSET_metal_harbor_render_objects_vectors_2
};

NJS_TEX metal_harbor_render_objects_textures_2[181] = {
ASSET_metal_harbor_render_objects_textures_2
};

GJS_ARRAY metal_harbor_render_objects_geometry_model_2_vertex_arrays[4] = {
#include "assets/stg10D/metal_harbor_render_objects_geometry_model_2_vertex_arrays.inc"
    { metal_harbor_render_objects_geometry_model_2_vertex_arrays_fields_0(metal_harbor_render_objects_points_2) },
    { metal_harbor_render_objects_geometry_model_2_vertex_arrays_fields_1(metal_harbor_render_objects_vectors_2) },
    { metal_harbor_render_objects_geometry_model_2_vertex_arrays_fields_2(metal_harbor_render_objects_textures_2) },
    { metal_harbor_render_objects_geometry_model_2_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL metal_harbor_render_objects_geometry_materials_3[10] = {
ASSET_metal_harbor_render_objects_geometry_materials_3
};

GJS_MATERIAL metal_harbor_render_objects_geometry_materials_4[1] = {
ASSET_metal_harbor_render_objects_geometry_materials_4
};

GJS_MATERIAL metal_harbor_render_objects_geometry_materials_5[1] = {
ASSET_metal_harbor_render_objects_geometry_materials_5
};

GJS_MATERIAL metal_harbor_render_objects_geometry_materials_6[1] = {
ASSET_metal_harbor_render_objects_geometry_materials_6
};

GJS_MATERIAL metal_harbor_render_objects_geometry_materials_7[1] = {
ASSET_metal_harbor_render_objects_geometry_materials_7
};

GJS_MATERIAL metal_harbor_render_objects_geometry_materials_8[1] = {
ASSET_metal_harbor_render_objects_geometry_materials_8
};

Uint8 metal_harbor_render_objects_geometry_meshes_2_1_display_list[160] __attribute__((aligned(32))) = {
ASSET_metal_harbor_render_objects_geometry_meshes_2_1_display_list
};

Uint8 metal_harbor_render_objects_geometry_meshes_2_2_display_list[192] __attribute__((aligned(32))) = {
ASSET_metal_harbor_render_objects_geometry_meshes_2_2_display_list
};

Uint8 metal_harbor_render_objects_geometry_meshes_2_3_display_list[256] __attribute__((aligned(32))) = {
ASSET_metal_harbor_render_objects_geometry_meshes_2_3_display_list
};

Uint8 metal_harbor_render_objects_geometry_meshes_2_4_display_list[64] __attribute__((aligned(32))) = {
ASSET_metal_harbor_render_objects_geometry_meshes_2_4_display_list
};

Uint8 metal_harbor_render_objects_geometry_meshes_2_5_display_list[160] __attribute__((aligned(32))) = {
ASSET_metal_harbor_render_objects_geometry_meshes_2_5_display_list
};

Uint8 metal_harbor_render_objects_geometry_meshes_2_6_display_list[32] __attribute__((aligned(32))) = {
ASSET_metal_harbor_render_objects_geometry_meshes_2_6_display_list
};

GJS_MESHSET metal_harbor_render_objects_geometry_meshes_2[6] = {
#include "assets/stg10D/metal_harbor_render_objects_geometry_meshes_2.inc"
    { metal_harbor_render_objects_geometry_meshes_2_fields_0(metal_harbor_render_objects_geometry_materials_3, metal_harbor_render_objects_geometry_meshes_2_1_display_list) },
    { metal_harbor_render_objects_geometry_meshes_2_fields_1(metal_harbor_render_objects_geometry_materials_4, metal_harbor_render_objects_geometry_meshes_2_2_display_list) },
    { metal_harbor_render_objects_geometry_meshes_2_fields_2(metal_harbor_render_objects_geometry_materials_5, metal_harbor_render_objects_geometry_meshes_2_3_display_list) },
    { metal_harbor_render_objects_geometry_meshes_2_fields_3(metal_harbor_render_objects_geometry_materials_6, metal_harbor_render_objects_geometry_meshes_2_4_display_list) },
    { metal_harbor_render_objects_geometry_meshes_2_fields_4(metal_harbor_render_objects_geometry_materials_7, metal_harbor_render_objects_geometry_meshes_2_5_display_list) },
    { metal_harbor_render_objects_geometry_meshes_2_fields_5(metal_harbor_render_objects_geometry_materials_8, metal_harbor_render_objects_geometry_meshes_2_6_display_list) },
};

GJS_MATERIAL metal_harbor_render_objects_geometry_materials_9[9] = {
ASSET_metal_harbor_render_objects_geometry_materials_9
};

Uint8 metal_harbor_render_objects_geometry_meshes_3_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_metal_harbor_render_objects_geometry_meshes_3_1_display_list
};

GJS_MESHSET metal_harbor_render_objects_geometry_meshes_3[1] = {
#include "assets/stg10D/metal_harbor_render_objects_geometry_meshes_3.inc"
    { metal_harbor_render_objects_geometry_meshes_3_fields_0(metal_harbor_render_objects_geometry_materials_9, metal_harbor_render_objects_geometry_meshes_3_1_display_list) },
};

GJS_MODEL metal_harbor_render_objects_geometry_model_2 = {
#include "assets/stg10D/metal_harbor_render_objects_geometry_model_2.inc"
    metal_harbor_render_objects_geometry_model_2_fields_0(metal_harbor_render_objects_geometry_model_2_vertex_arrays, NULL, metal_harbor_render_objects_geometry_meshes_2, metal_harbor_render_objects_geometry_meshes_3)
};

#include "samt/core.h"
#include "samt/sonic/c_colli/ccl_info.h"

#include "common/model_render_info.h"

extern NJS_TEXLIST rotating_pickup_texture_list_01;
extern NJS_TEXLIST rotating_pickup_texture_list_02;

GJS_OBJECT rotating_pickup_object = {
#include "assets/stg10D/rotating/pickup_object.inc"
    pickup_object_fields_0(&metal_harbor_render_objects_geometry_model_2, &metal_harbor_render_objects_geometry_object)
};

NJS_TEXLIST *metal_harbor_render_objects_texture_lists[3] = {
#include "assets/stg10D/metal_harbor_render_objects_texture_lists.inc"
    metal_harbor_render_objects_texture_lists_fields_0(&rotating_pickup_texture_list_01, &rotating_pickup_texture_list_02),
};

ModelRenderInfo rotating_pickup_full_opacity_render_models[3] = {
#include "assets/stg10D/rotating_pickup_word_values_01.inc"
    { rotating_pickup_word_values_01_fields_0(&rotating_pickup_texture_list_01, NULL) },
    { rotating_pickup_word_values_01_fields_1(&rotating_pickup_texture_list_01, NULL) },
    { rotating_pickup_word_values_01_fields_2(&rotating_pickup_texture_list_02, NULL) },
};

ModelRenderInfo rotating_pickup_minimum_opacity_render_models[3] = {
#include "assets/stg10D/rotating_pickup_word_values_02.inc"
    { rotating_pickup_word_values_02_fields_0(&rotating_pickup_texture_list_01, NULL) },
    { rotating_pickup_word_values_02_fields_1(&rotating_pickup_texture_list_01, NULL) },
    { rotating_pickup_word_values_02_fields_2(&rotating_pickup_texture_list_02, NULL) },
};

CCL_INFO rotating_pickup_collision_shapes[1] = {
ASSET_rotating_pickup_collision_shapes
};
