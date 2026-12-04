#include "assets/stg22D/render_objects.inc"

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
extern char crazy_gadget_miu128_cg001_label_2[13];
extern char crazy_gadget_miu64_cg014_label_2[12];
extern char crazy_gadget_miu64_cg018_label_2[12];
extern char crazy_gadget_miu64_cg021_label_3[12];
extern char crazy_gadget_miu64_cg025_label_2[12];
extern NJS_TEXNAME crazy_gadget_render_objects_texture_list_names[5];
extern NJS_TEXLIST crazy_gadget_render_objects_texture_list;
extern NJS_POINT3 crazy_gadget_render_objects_points_1[52];
extern Uint32 crazy_gadget_render_objects_geometry_object_1_model_vertex_arrays_2_components[52];
extern NJS_TEX crazy_gadget_render_objects_textures_1[64];
extern GJS_ARRAY crazy_gadget_render_objects_geometry_object_1_model_vertex_arrays[4];
extern GJS_MATERIAL crazy_gadget_render_objects_geometry_materials_1[10];
extern GJS_MATERIAL crazy_gadget_render_objects_geometry_materials_2[1];
extern GJS_MATERIAL crazy_gadget_render_objects_geometry_materials_3[1];
extern GJS_MATERIAL crazy_gadget_render_objects_geometry_materials_4[1];
extern Uint8 crazy_gadget_render_objects_geometry_meshes_1_1_display_list[64];
extern Uint8 crazy_gadget_render_objects_geometry_meshes_1_2_display_list[64];
extern Uint8 crazy_gadget_render_objects_geometry_meshes_1_3_display_list[96];
extern Uint8 crazy_gadget_render_objects_geometry_meshes_1_4_display_list[128];
extern GJS_MESHSET crazy_gadget_render_objects_geometry_meshes_1[4];
extern GJS_MODEL crazy_gadget_render_objects_geometry_object_1_model;
extern GJS_OBJECT crazy_gadget_render_objects_geometry_object_1;
extern NJS_POINT3 crazy_gadget_render_objects_points_2[52];
extern Uint32 crazy_gadget_render_objects_geometry_object_2_model_vertex_arrays_2_components[52];
extern NJS_TEX crazy_gadget_render_objects_textures_2[64];
extern GJS_ARRAY crazy_gadget_render_objects_geometry_object_2_model_vertex_arrays[4];
extern GJS_MATERIAL crazy_gadget_render_objects_geometry_materials_5[10];
extern GJS_MATERIAL crazy_gadget_render_objects_geometry_materials_6[1];
extern GJS_MATERIAL crazy_gadget_render_objects_geometry_materials_7[1];
extern GJS_MATERIAL crazy_gadget_render_objects_geometry_materials_8[1];
extern Uint8 crazy_gadget_render_objects_geometry_meshes_2_1_display_list[64];
extern Uint8 crazy_gadget_render_objects_geometry_meshes_2_2_display_list[64];
extern Uint8 crazy_gadget_render_objects_geometry_meshes_2_3_display_list[96];
extern Uint8 crazy_gadget_render_objects_geometry_meshes_2_4_display_list[128];
extern GJS_MESHSET crazy_gadget_render_objects_geometry_meshes_2[4];
extern GJS_MODEL crazy_gadget_render_objects_geometry_object_2_model;
extern GJS_OBJECT crazy_gadget_render_objects_geometry_object_2;
extern NJS_POINT3 crazy_gadget_render_objects_points_3[52];
extern Uint32 crazy_gadget_render_objects_geometry_object_3_model_vertex_arrays_2_components[52];
extern NJS_TEX crazy_gadget_render_objects_textures_3[64];
extern GJS_ARRAY crazy_gadget_render_objects_geometry_object_3_model_vertex_arrays[4];
extern GJS_MATERIAL crazy_gadget_render_objects_geometry_materials_9[10];
extern GJS_MATERIAL crazy_gadget_render_objects_geometry_materials_10[1];
extern GJS_MATERIAL crazy_gadget_render_objects_geometry_materials_11[1];
extern GJS_MATERIAL crazy_gadget_render_objects_geometry_materials_12[1];
extern Uint8 crazy_gadget_render_objects_geometry_meshes_3_1_display_list[64];
extern Uint8 crazy_gadget_render_objects_geometry_meshes_3_2_display_list[64];
extern Uint8 crazy_gadget_render_objects_geometry_meshes_3_3_display_list[96];
extern Uint8 crazy_gadget_render_objects_geometry_meshes_3_4_display_list[128];
extern GJS_MESHSET crazy_gadget_render_objects_geometry_meshes_3[4];
extern GJS_MODEL crazy_gadget_render_objects_geometry_object_3_model;
extern GJS_OBJECT crazy_gadget_render_objects_geometry_object_3;
extern NJS_POINT3 crazy_gadget_render_objects_points_4[52];
extern Uint32 crazy_gadget_render_objects_geometry_object_4_model_vertex_arrays_2_components[52];
extern NJS_TEX crazy_gadget_render_objects_textures_4[64];
extern GJS_ARRAY crazy_gadget_render_objects_geometry_object_4_model_vertex_arrays[4];
extern GJS_MATERIAL crazy_gadget_render_objects_geometry_materials_13[10];
extern GJS_MATERIAL crazy_gadget_render_objects_geometry_materials_14[1];
extern GJS_MATERIAL crazy_gadget_render_objects_geometry_materials_15[1];
extern GJS_MATERIAL crazy_gadget_render_objects_geometry_materials_16[1];
extern Uint8 crazy_gadget_render_objects_geometry_meshes_4_1_display_list[64];
extern Uint8 crazy_gadget_render_objects_geometry_meshes_4_2_display_list[64];
extern Uint8 crazy_gadget_render_objects_geometry_meshes_4_3_display_list[96];
extern Uint8 crazy_gadget_render_objects_geometry_meshes_4_4_display_list[128];
extern GJS_MESHSET crazy_gadget_render_objects_geometry_meshes_4[4];
extern GJS_MODEL crazy_gadget_render_objects_geometry_object_4_model;
extern GJS_OBJECT crazy_gadget_render_objects_geometry_object_4;
extern NJS_POINT3 crazy_gadget_render_objects_points_5[52];
extern Uint32 crazy_gadget_render_objects_geometry_object_5_model_vertex_arrays_2_components[52];
extern NJS_TEX crazy_gadget_render_objects_textures_5[64];
extern GJS_ARRAY crazy_gadget_render_objects_geometry_object_5_model_vertex_arrays[4];
extern GJS_MATERIAL crazy_gadget_render_objects_geometry_materials_17[10];
extern GJS_MATERIAL crazy_gadget_render_objects_geometry_materials_18[1];
extern GJS_MATERIAL crazy_gadget_render_objects_geometry_materials_19[1];
extern GJS_MATERIAL crazy_gadget_render_objects_geometry_materials_20[1];
extern Uint8 crazy_gadget_render_objects_geometry_meshes_5_1_display_list[64];
extern Uint8 crazy_gadget_render_objects_geometry_meshes_5_2_display_list[64];
extern Uint8 crazy_gadget_render_objects_geometry_meshes_5_3_display_list[96];
extern Uint8 crazy_gadget_render_objects_geometry_meshes_5_4_display_list[128];
extern GJS_MESHSET crazy_gadget_render_objects_geometry_meshes_5[4];
extern GJS_MODEL crazy_gadget_render_objects_geometry_object_5_model;
extern GJS_OBJECT crazy_gadget_render_objects_geometry_object_5;
extern NJS_POINT3 crazy_gadget_render_objects_points_6[52];
extern Uint32 crazy_gadget_render_objects_geometry_object_6_model_vertex_arrays_2_components[52];
extern NJS_TEX crazy_gadget_render_objects_textures_6[64];
extern GJS_ARRAY crazy_gadget_render_objects_geometry_object_6_model_vertex_arrays[4];
extern GJS_MATERIAL crazy_gadget_render_objects_geometry_materials_21[10];
extern GJS_MATERIAL crazy_gadget_render_objects_geometry_materials_22[1];
extern GJS_MATERIAL crazy_gadget_render_objects_geometry_materials_23[1];
extern GJS_MATERIAL crazy_gadget_render_objects_geometry_materials_24[1];
extern Uint8 crazy_gadget_render_objects_geometry_meshes_6_1_display_list[64];
extern Uint8 crazy_gadget_render_objects_geometry_meshes_6_2_display_list[64];
extern Uint8 crazy_gadget_render_objects_geometry_meshes_6_3_display_list[96];
extern Uint8 crazy_gadget_render_objects_geometry_meshes_6_4_display_list[128];
extern GJS_MESHSET crazy_gadget_render_objects_geometry_meshes_6[4];
extern GJS_MODEL crazy_gadget_render_objects_geometry_object_6_model;
extern GJS_OBJECT crazy_gadget_render_objects_geometry_object_6;
extern NJS_POINT3 crazy_gadget_render_objects_points_7[72];
extern Uint32 crazy_gadget_render_objects_geometry_object_7_model_vertex_arrays_2_components[72];
extern NJS_TEX crazy_gadget_render_objects_textures_7[72];
extern GJS_ARRAY crazy_gadget_render_objects_geometry_object_7_model_vertex_arrays[4];
extern GJS_MATERIAL crazy_gadget_render_objects_geometry_materials_25[10];
extern Uint8 crazy_gadget_render_objects_geometry_meshes_7_1_display_list[352];
extern GJS_MESHSET crazy_gadget_render_objects_geometry_meshes_7[1];
extern GJS_MODEL crazy_gadget_render_objects_geometry_object_7_model;
extern GJS_OBJECT crazy_gadget_render_objects_geometry_object_7;

char crazy_gadget_miu128_cg001_label_2[13] __attribute__((aligned(4))) = "miu128_cg001";

char crazy_gadget_miu64_cg014_label_2[12] __attribute__((aligned(4))) = "miu64_cg014";

char crazy_gadget_miu64_cg018_label_2[12] __attribute__((aligned(4))) = "miu64_cg018";

char crazy_gadget_miu64_cg021_label_3[12] __attribute__((aligned(4))) = "miu64_cg021";

char crazy_gadget_miu64_cg025_label_2[12] __attribute__((aligned(4))) = "miu64_cg025";

NJS_TEXNAME crazy_gadget_render_objects_texture_list_names[5] = {
#include "assets/stg22D/crazy_gadget_render_objects_texture_list_names.inc"
    { crazy_gadget_render_objects_texture_list_names_fields_0(crazy_gadget_miu128_cg001_label_2) },
    { crazy_gadget_render_objects_texture_list_names_fields_1(crazy_gadget_miu64_cg014_label_2) },
    { crazy_gadget_render_objects_texture_list_names_fields_2(crazy_gadget_miu64_cg018_label_2) },
    { crazy_gadget_render_objects_texture_list_names_fields_3(crazy_gadget_miu64_cg021_label_3) },
    { crazy_gadget_render_objects_texture_list_names_fields_4(crazy_gadget_miu64_cg025_label_2) },
};

NJS_TEXLIST crazy_gadget_render_objects_texture_list = {
#include "assets/stg22D/crazy_gadget_render_objects_texture_list.inc"
    crazy_gadget_render_objects_texture_list_fields_0(crazy_gadget_render_objects_texture_list_names)
};

NJS_POINT3 crazy_gadget_render_objects_points_1[52] = {
ASSET_crazy_gadget_render_objects_points_1
};

Uint32 crazy_gadget_render_objects_geometry_object_1_model_vertex_arrays_2_components[52] = {
ASSET_crazy_gadget_render_objects_geometry_object_1_model_vertex_arrays_2_components
};

NJS_TEX crazy_gadget_render_objects_textures_1[64] = {
ASSET_crazy_gadget_render_objects_textures_1
};

GJS_ARRAY crazy_gadget_render_objects_geometry_object_1_model_vertex_arrays[4] = {
#include "assets/stg22D/crazy/gadget_render_objects_geometry_object_1_model_vertex_arrays.inc"
    gadget_render_objects_geometry_object_1_model_vertex_arrays_fields_0(crazy_gadget_render_objects_points_1, crazy_gadget_render_objects_geometry_object_1_model_vertex_arrays_2_components, crazy_gadget_render_objects_textures_1),
};

GJS_MATERIAL crazy_gadget_render_objects_geometry_materials_1[10] = {
ASSET_crazy_gadget_render_objects_geometry_materials_1
};

GJS_MATERIAL crazy_gadget_render_objects_geometry_materials_2[1] = {
ASSET_crazy_gadget_render_objects_geometry_materials_2
};

GJS_MATERIAL crazy_gadget_render_objects_geometry_materials_3[1] = {
ASSET_crazy_gadget_render_objects_geometry_materials_3
};

GJS_MATERIAL crazy_gadget_render_objects_geometry_materials_4[1] = {
ASSET_crazy_gadget_render_objects_geometry_materials_4
};

Uint8 crazy_gadget_render_objects_geometry_meshes_1_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_render_objects_geometry_meshes_1_1_display_list
};

Uint8 crazy_gadget_render_objects_geometry_meshes_1_2_display_list[64] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_render_objects_geometry_meshes_1_2_display_list
};

Uint8 crazy_gadget_render_objects_geometry_meshes_1_3_display_list[96] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_render_objects_geometry_meshes_1_3_display_list
};

Uint8 crazy_gadget_render_objects_geometry_meshes_1_4_display_list[128] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_render_objects_geometry_meshes_1_4_display_list
};

GJS_MESHSET crazy_gadget_render_objects_geometry_meshes_1[4] = {
#include "assets/stg22D/crazy_gadget_render_objects_geometry_meshes_1.inc"
    { crazy_gadget_render_objects_geometry_meshes_1_fields_0(crazy_gadget_render_objects_geometry_materials_1, crazy_gadget_render_objects_geometry_meshes_1_1_display_list) },
    { crazy_gadget_render_objects_geometry_meshes_1_fields_1(crazy_gadget_render_objects_geometry_materials_2, crazy_gadget_render_objects_geometry_meshes_1_2_display_list) },
    { crazy_gadget_render_objects_geometry_meshes_1_fields_2(crazy_gadget_render_objects_geometry_materials_3, crazy_gadget_render_objects_geometry_meshes_1_3_display_list) },
    { crazy_gadget_render_objects_geometry_meshes_1_fields_3(crazy_gadget_render_objects_geometry_materials_4, crazy_gadget_render_objects_geometry_meshes_1_4_display_list) },
};

GJS_MODEL crazy_gadget_render_objects_geometry_object_1_model = {
#include "assets/stg22D/crazy_gadget_render_objects_geometry_object_1_model.inc"
    crazy_gadget_render_objects_geometry_object_1_model_fields_0(crazy_gadget_render_objects_geometry_object_1_model_vertex_arrays, NULL, crazy_gadget_render_objects_geometry_meshes_1, NULL)
};

GJS_OBJECT crazy_gadget_render_objects_geometry_object_1 = {
#include "assets/stg22D/crazy_gadget_render_objects_geometry_object_1.inc"
    crazy_gadget_render_objects_geometry_object_1_fields_0(&crazy_gadget_render_objects_geometry_object_1_model, NULL, NULL)
};

NJS_POINT3 crazy_gadget_render_objects_points_2[52] = {
ASSET_crazy_gadget_render_objects_points_2
};

Uint32 crazy_gadget_render_objects_geometry_object_2_model_vertex_arrays_2_components[52] = {
ASSET_crazy_gadget_render_objects_geometry_object_2_model_vertex_arrays_2_components
};

NJS_TEX crazy_gadget_render_objects_textures_2[64] = {
ASSET_crazy_gadget_render_objects_textures_2
};

GJS_ARRAY crazy_gadget_render_objects_geometry_object_2_model_vertex_arrays[4] = {
#include "assets/stg22D/crazy/gadget_render_objects_geometry_object_2_model_vertex_arrays.inc"
    gadget_render_objects_geometry_object_2_model_vertex_arrays_fields_0(crazy_gadget_render_objects_points_2, crazy_gadget_render_objects_geometry_object_2_model_vertex_arrays_2_components, crazy_gadget_render_objects_textures_2),
};

GJS_MATERIAL crazy_gadget_render_objects_geometry_materials_5[10] = {
ASSET_crazy_gadget_render_objects_geometry_materials_5
};

GJS_MATERIAL crazy_gadget_render_objects_geometry_materials_6[1] = {
ASSET_crazy_gadget_render_objects_geometry_materials_6
};

GJS_MATERIAL crazy_gadget_render_objects_geometry_materials_7[1] = {
ASSET_crazy_gadget_render_objects_geometry_materials_7
};

GJS_MATERIAL crazy_gadget_render_objects_geometry_materials_8[1] = {
ASSET_crazy_gadget_render_objects_geometry_materials_8
};

Uint8 crazy_gadget_render_objects_geometry_meshes_2_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_render_objects_geometry_meshes_2_1_display_list
};

Uint8 crazy_gadget_render_objects_geometry_meshes_2_2_display_list[64] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_render_objects_geometry_meshes_2_2_display_list
};

Uint8 crazy_gadget_render_objects_geometry_meshes_2_3_display_list[96] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_render_objects_geometry_meshes_2_3_display_list
};

Uint8 crazy_gadget_render_objects_geometry_meshes_2_4_display_list[128] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_render_objects_geometry_meshes_2_4_display_list
};

GJS_MESHSET crazy_gadget_render_objects_geometry_meshes_2[4] = {
#include "assets/stg22D/crazy_gadget_render_objects_geometry_meshes_2.inc"
    { crazy_gadget_render_objects_geometry_meshes_2_fields_0(crazy_gadget_render_objects_geometry_materials_5, crazy_gadget_render_objects_geometry_meshes_2_1_display_list) },
    { crazy_gadget_render_objects_geometry_meshes_2_fields_1(crazy_gadget_render_objects_geometry_materials_6, crazy_gadget_render_objects_geometry_meshes_2_2_display_list) },
    { crazy_gadget_render_objects_geometry_meshes_2_fields_2(crazy_gadget_render_objects_geometry_materials_7, crazy_gadget_render_objects_geometry_meshes_2_3_display_list) },
    { crazy_gadget_render_objects_geometry_meshes_2_fields_3(crazy_gadget_render_objects_geometry_materials_8, crazy_gadget_render_objects_geometry_meshes_2_4_display_list) },
};

GJS_MODEL crazy_gadget_render_objects_geometry_object_2_model = {
#include "assets/stg22D/crazy_gadget_render_objects_geometry_object_2_model.inc"
    crazy_gadget_render_objects_geometry_object_2_model_fields_0(crazy_gadget_render_objects_geometry_object_2_model_vertex_arrays, NULL, crazy_gadget_render_objects_geometry_meshes_2, NULL)
};

GJS_OBJECT crazy_gadget_render_objects_geometry_object_2 = {
#include "assets/stg22D/crazy_gadget_render_objects_geometry_object_2.inc"
    crazy_gadget_render_objects_geometry_object_2_fields_0(&crazy_gadget_render_objects_geometry_object_2_model, NULL, &crazy_gadget_render_objects_geometry_object_1)
};

NJS_POINT3 crazy_gadget_render_objects_points_3[52] = {
ASSET_crazy_gadget_render_objects_points_3
};

Uint32 crazy_gadget_render_objects_geometry_object_3_model_vertex_arrays_2_components[52] = {
ASSET_crazy_gadget_render_objects_geometry_object_3_model_vertex_arrays_2_components
};

NJS_TEX crazy_gadget_render_objects_textures_3[64] = {
ASSET_crazy_gadget_render_objects_textures_3
};

GJS_ARRAY crazy_gadget_render_objects_geometry_object_3_model_vertex_arrays[4] = {
#include "assets/stg22D/crazy/gadget_render_objects_geometry_object_3_model_vertex_arrays.inc"
    gadget_render_objects_geometry_object_3_model_vertex_arrays_fields_0(crazy_gadget_render_objects_points_3, crazy_gadget_render_objects_geometry_object_3_model_vertex_arrays_2_components, crazy_gadget_render_objects_textures_3),
};

GJS_MATERIAL crazy_gadget_render_objects_geometry_materials_9[10] = {
ASSET_crazy_gadget_render_objects_geometry_materials_9
};

GJS_MATERIAL crazy_gadget_render_objects_geometry_materials_10[1] = {
ASSET_crazy_gadget_render_objects_geometry_materials_10
};

GJS_MATERIAL crazy_gadget_render_objects_geometry_materials_11[1] = {
ASSET_crazy_gadget_render_objects_geometry_materials_11
};

GJS_MATERIAL crazy_gadget_render_objects_geometry_materials_12[1] = {
ASSET_crazy_gadget_render_objects_geometry_materials_12
};

Uint8 crazy_gadget_render_objects_geometry_meshes_3_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_render_objects_geometry_meshes_3_1_display_list
};

Uint8 crazy_gadget_render_objects_geometry_meshes_3_2_display_list[64] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_render_objects_geometry_meshes_3_2_display_list
};

Uint8 crazy_gadget_render_objects_geometry_meshes_3_3_display_list[96] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_render_objects_geometry_meshes_3_3_display_list
};

Uint8 crazy_gadget_render_objects_geometry_meshes_3_4_display_list[128] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_render_objects_geometry_meshes_3_4_display_list
};

GJS_MESHSET crazy_gadget_render_objects_geometry_meshes_3[4] = {
#include "assets/stg22D/crazy_gadget_render_objects_geometry_meshes_3.inc"
    { crazy_gadget_render_objects_geometry_meshes_3_fields_0(crazy_gadget_render_objects_geometry_materials_9, crazy_gadget_render_objects_geometry_meshes_3_1_display_list) },
    { crazy_gadget_render_objects_geometry_meshes_3_fields_1(crazy_gadget_render_objects_geometry_materials_10, crazy_gadget_render_objects_geometry_meshes_3_2_display_list) },
    { crazy_gadget_render_objects_geometry_meshes_3_fields_2(crazy_gadget_render_objects_geometry_materials_11, crazy_gadget_render_objects_geometry_meshes_3_3_display_list) },
    { crazy_gadget_render_objects_geometry_meshes_3_fields_3(crazy_gadget_render_objects_geometry_materials_12, crazy_gadget_render_objects_geometry_meshes_3_4_display_list) },
};

GJS_MODEL crazy_gadget_render_objects_geometry_object_3_model = {
#include "assets/stg22D/crazy_gadget_render_objects_geometry_object_3_model.inc"
    crazy_gadget_render_objects_geometry_object_3_model_fields_0(crazy_gadget_render_objects_geometry_object_3_model_vertex_arrays, NULL, crazy_gadget_render_objects_geometry_meshes_3, NULL)
};

GJS_OBJECT crazy_gadget_render_objects_geometry_object_3 = {
#include "assets/stg22D/crazy_gadget_render_objects_geometry_object_3.inc"
    crazy_gadget_render_objects_geometry_object_3_fields_0(&crazy_gadget_render_objects_geometry_object_3_model, NULL, &crazy_gadget_render_objects_geometry_object_2)
};

NJS_POINT3 crazy_gadget_render_objects_points_4[52] = {
ASSET_crazy_gadget_render_objects_points_4
};

Uint32 crazy_gadget_render_objects_geometry_object_4_model_vertex_arrays_2_components[52] = {
ASSET_crazy_gadget_render_objects_geometry_object_4_model_vertex_arrays_2_components
};

NJS_TEX crazy_gadget_render_objects_textures_4[64] = {
ASSET_crazy_gadget_render_objects_textures_4
};

GJS_ARRAY crazy_gadget_render_objects_geometry_object_4_model_vertex_arrays[4] = {
#include "assets/stg22D/crazy/gadget_render_objects_geometry_object_4_model_vertex_arrays.inc"
    gadget_render_objects_geometry_object_4_model_vertex_arrays_fields_0(crazy_gadget_render_objects_points_4, crazy_gadget_render_objects_geometry_object_4_model_vertex_arrays_2_components, crazy_gadget_render_objects_textures_4),
};

GJS_MATERIAL crazy_gadget_render_objects_geometry_materials_13[10] = {
ASSET_crazy_gadget_render_objects_geometry_materials_13
};

GJS_MATERIAL crazy_gadget_render_objects_geometry_materials_14[1] = {
ASSET_crazy_gadget_render_objects_geometry_materials_14
};

GJS_MATERIAL crazy_gadget_render_objects_geometry_materials_15[1] = {
ASSET_crazy_gadget_render_objects_geometry_materials_15
};

GJS_MATERIAL crazy_gadget_render_objects_geometry_materials_16[1] = {
ASSET_crazy_gadget_render_objects_geometry_materials_16
};

Uint8 crazy_gadget_render_objects_geometry_meshes_4_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_render_objects_geometry_meshes_4_1_display_list
};

Uint8 crazy_gadget_render_objects_geometry_meshes_4_2_display_list[64] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_render_objects_geometry_meshes_4_2_display_list
};

Uint8 crazy_gadget_render_objects_geometry_meshes_4_3_display_list[96] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_render_objects_geometry_meshes_4_3_display_list
};

Uint8 crazy_gadget_render_objects_geometry_meshes_4_4_display_list[128] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_render_objects_geometry_meshes_4_4_display_list
};

GJS_MESHSET crazy_gadget_render_objects_geometry_meshes_4[4] = {
#include "assets/stg22D/crazy_gadget_render_objects_geometry_meshes_4.inc"
    { crazy_gadget_render_objects_geometry_meshes_4_fields_0(crazy_gadget_render_objects_geometry_materials_13, crazy_gadget_render_objects_geometry_meshes_4_1_display_list) },
    { crazy_gadget_render_objects_geometry_meshes_4_fields_1(crazy_gadget_render_objects_geometry_materials_14, crazy_gadget_render_objects_geometry_meshes_4_2_display_list) },
    { crazy_gadget_render_objects_geometry_meshes_4_fields_2(crazy_gadget_render_objects_geometry_materials_15, crazy_gadget_render_objects_geometry_meshes_4_3_display_list) },
    { crazy_gadget_render_objects_geometry_meshes_4_fields_3(crazy_gadget_render_objects_geometry_materials_16, crazy_gadget_render_objects_geometry_meshes_4_4_display_list) },
};

GJS_MODEL crazy_gadget_render_objects_geometry_object_4_model = {
#include "assets/stg22D/crazy_gadget_render_objects_geometry_object_4_model.inc"
    crazy_gadget_render_objects_geometry_object_4_model_fields_0(crazy_gadget_render_objects_geometry_object_4_model_vertex_arrays, NULL, crazy_gadget_render_objects_geometry_meshes_4, NULL)
};

GJS_OBJECT crazy_gadget_render_objects_geometry_object_4 = {
#include "assets/stg22D/crazy_gadget_render_objects_geometry_object_4.inc"
    crazy_gadget_render_objects_geometry_object_4_fields_0(&crazy_gadget_render_objects_geometry_object_4_model, NULL, &crazy_gadget_render_objects_geometry_object_3)
};

NJS_POINT3 crazy_gadget_render_objects_points_5[52] = {
ASSET_crazy_gadget_render_objects_points_5
};

Uint32 crazy_gadget_render_objects_geometry_object_5_model_vertex_arrays_2_components[52] = {
ASSET_crazy_gadget_render_objects_geometry_object_5_model_vertex_arrays_2_components
};

NJS_TEX crazy_gadget_render_objects_textures_5[64] = {
ASSET_crazy_gadget_render_objects_textures_5
};

GJS_ARRAY crazy_gadget_render_objects_geometry_object_5_model_vertex_arrays[4] = {
#include "assets/stg22D/crazy/gadget_render_objects_geometry_object_5_model_vertex_arrays.inc"
    gadget_render_objects_geometry_object_5_model_vertex_arrays_fields_0(crazy_gadget_render_objects_points_5, crazy_gadget_render_objects_geometry_object_5_model_vertex_arrays_2_components, crazy_gadget_render_objects_textures_5),
};

GJS_MATERIAL crazy_gadget_render_objects_geometry_materials_17[10] = {
ASSET_crazy_gadget_render_objects_geometry_materials_17
};

GJS_MATERIAL crazy_gadget_render_objects_geometry_materials_18[1] = {
ASSET_crazy_gadget_render_objects_geometry_materials_18
};

GJS_MATERIAL crazy_gadget_render_objects_geometry_materials_19[1] = {
ASSET_crazy_gadget_render_objects_geometry_materials_19
};

GJS_MATERIAL crazy_gadget_render_objects_geometry_materials_20[1] = {
ASSET_crazy_gadget_render_objects_geometry_materials_20
};

Uint8 crazy_gadget_render_objects_geometry_meshes_5_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_render_objects_geometry_meshes_5_1_display_list
};

Uint8 crazy_gadget_render_objects_geometry_meshes_5_2_display_list[64] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_render_objects_geometry_meshes_5_2_display_list
};

Uint8 crazy_gadget_render_objects_geometry_meshes_5_3_display_list[96] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_render_objects_geometry_meshes_5_3_display_list
};

Uint8 crazy_gadget_render_objects_geometry_meshes_5_4_display_list[128] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_render_objects_geometry_meshes_5_4_display_list
};

GJS_MESHSET crazy_gadget_render_objects_geometry_meshes_5[4] = {
#include "assets/stg22D/crazy_gadget_render_objects_geometry_meshes_5.inc"
    { crazy_gadget_render_objects_geometry_meshes_5_fields_0(crazy_gadget_render_objects_geometry_materials_17, crazy_gadget_render_objects_geometry_meshes_5_1_display_list) },
    { crazy_gadget_render_objects_geometry_meshes_5_fields_1(crazy_gadget_render_objects_geometry_materials_18, crazy_gadget_render_objects_geometry_meshes_5_2_display_list) },
    { crazy_gadget_render_objects_geometry_meshes_5_fields_2(crazy_gadget_render_objects_geometry_materials_19, crazy_gadget_render_objects_geometry_meshes_5_3_display_list) },
    { crazy_gadget_render_objects_geometry_meshes_5_fields_3(crazy_gadget_render_objects_geometry_materials_20, crazy_gadget_render_objects_geometry_meshes_5_4_display_list) },
};

GJS_MODEL crazy_gadget_render_objects_geometry_object_5_model = {
#include "assets/stg22D/crazy_gadget_render_objects_geometry_object_5_model.inc"
    crazy_gadget_render_objects_geometry_object_5_model_fields_0(crazy_gadget_render_objects_geometry_object_5_model_vertex_arrays, NULL, crazy_gadget_render_objects_geometry_meshes_5, NULL)
};

GJS_OBJECT crazy_gadget_render_objects_geometry_object_5 = {
#include "assets/stg22D/crazy_gadget_render_objects_geometry_object_5.inc"
    crazy_gadget_render_objects_geometry_object_5_fields_0(&crazy_gadget_render_objects_geometry_object_5_model, NULL, &crazy_gadget_render_objects_geometry_object_4)
};

NJS_POINT3 crazy_gadget_render_objects_points_6[52] = {
ASSET_crazy_gadget_render_objects_points_6
};

Uint32 crazy_gadget_render_objects_geometry_object_6_model_vertex_arrays_2_components[52] = {
ASSET_crazy_gadget_render_objects_geometry_object_6_model_vertex_arrays_2_components
};

NJS_TEX crazy_gadget_render_objects_textures_6[64] = {
ASSET_crazy_gadget_render_objects_textures_6
};

GJS_ARRAY crazy_gadget_render_objects_geometry_object_6_model_vertex_arrays[4] = {
#include "assets/stg22D/crazy/gadget_render_objects_geometry_object_6_model_vertex_arrays.inc"
    gadget_render_objects_geometry_object_6_model_vertex_arrays_fields_0(crazy_gadget_render_objects_points_6, crazy_gadget_render_objects_geometry_object_6_model_vertex_arrays_2_components, crazy_gadget_render_objects_textures_6),
};

GJS_MATERIAL crazy_gadget_render_objects_geometry_materials_21[10] = {
ASSET_crazy_gadget_render_objects_geometry_materials_21
};

GJS_MATERIAL crazy_gadget_render_objects_geometry_materials_22[1] = {
ASSET_crazy_gadget_render_objects_geometry_materials_22
};

GJS_MATERIAL crazy_gadget_render_objects_geometry_materials_23[1] = {
ASSET_crazy_gadget_render_objects_geometry_materials_23
};

GJS_MATERIAL crazy_gadget_render_objects_geometry_materials_24[1] = {
ASSET_crazy_gadget_render_objects_geometry_materials_24
};

Uint8 crazy_gadget_render_objects_geometry_meshes_6_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_render_objects_geometry_meshes_6_1_display_list
};

Uint8 crazy_gadget_render_objects_geometry_meshes_6_2_display_list[64] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_render_objects_geometry_meshes_6_2_display_list
};

Uint8 crazy_gadget_render_objects_geometry_meshes_6_3_display_list[96] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_render_objects_geometry_meshes_6_3_display_list
};

Uint8 crazy_gadget_render_objects_geometry_meshes_6_4_display_list[128] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_render_objects_geometry_meshes_6_4_display_list
};

GJS_MESHSET crazy_gadget_render_objects_geometry_meshes_6[4] = {
#include "assets/stg22D/crazy_gadget_render_objects_geometry_meshes_6.inc"
    { crazy_gadget_render_objects_geometry_meshes_6_fields_0(crazy_gadget_render_objects_geometry_materials_21, crazy_gadget_render_objects_geometry_meshes_6_1_display_list) },
    { crazy_gadget_render_objects_geometry_meshes_6_fields_1(crazy_gadget_render_objects_geometry_materials_22, crazy_gadget_render_objects_geometry_meshes_6_2_display_list) },
    { crazy_gadget_render_objects_geometry_meshes_6_fields_2(crazy_gadget_render_objects_geometry_materials_23, crazy_gadget_render_objects_geometry_meshes_6_3_display_list) },
    { crazy_gadget_render_objects_geometry_meshes_6_fields_3(crazy_gadget_render_objects_geometry_materials_24, crazy_gadget_render_objects_geometry_meshes_6_4_display_list) },
};

GJS_MODEL crazy_gadget_render_objects_geometry_object_6_model = {
#include "assets/stg22D/crazy_gadget_render_objects_geometry_object_6_model.inc"
    crazy_gadget_render_objects_geometry_object_6_model_fields_0(crazy_gadget_render_objects_geometry_object_6_model_vertex_arrays, NULL, crazy_gadget_render_objects_geometry_meshes_6, NULL)
};

GJS_OBJECT crazy_gadget_render_objects_geometry_object_6 = {
#include "assets/stg22D/crazy_gadget_render_objects_geometry_object_6.inc"
    crazy_gadget_render_objects_geometry_object_6_fields_0(&crazy_gadget_render_objects_geometry_object_6_model, NULL, &crazy_gadget_render_objects_geometry_object_5)
};

NJS_POINT3 crazy_gadget_render_objects_points_7[72] = {
ASSET_crazy_gadget_render_objects_points_7
};

Uint32 crazy_gadget_render_objects_geometry_object_7_model_vertex_arrays_2_components[72] = {
ASSET_crazy_gadget_render_objects_geometry_object_7_model_vertex_arrays_2_components
};

NJS_TEX crazy_gadget_render_objects_textures_7[72] = {
ASSET_crazy_gadget_render_objects_textures_7
};

GJS_ARRAY crazy_gadget_render_objects_geometry_object_7_model_vertex_arrays[4] = {
#include "assets/stg22D/crazy/gadget_render_objects_geometry_object_7_model_vertex_arrays.inc"
    gadget_render_objects_geometry_object_7_model_vertex_arrays_fields_0(crazy_gadget_render_objects_points_7, crazy_gadget_render_objects_geometry_object_7_model_vertex_arrays_2_components, crazy_gadget_render_objects_textures_7),
};

GJS_MATERIAL crazy_gadget_render_objects_geometry_materials_25[10] = {
ASSET_crazy_gadget_render_objects_geometry_materials_25
};

Uint8 crazy_gadget_render_objects_geometry_meshes_7_1_display_list[352] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_render_objects_geometry_meshes_7_1_display_list
};

GJS_MESHSET crazy_gadget_render_objects_geometry_meshes_7[1] = {
#include "assets/stg22D/crazy_gadget_render_objects_geometry_meshes_7.inc"
    { crazy_gadget_render_objects_geometry_meshes_7_fields_0(crazy_gadget_render_objects_geometry_materials_25, crazy_gadget_render_objects_geometry_meshes_7_1_display_list) },
};

GJS_MODEL crazy_gadget_render_objects_geometry_object_7_model = {
#include "assets/stg22D/crazy_gadget_render_objects_geometry_object_7_model.inc"
    crazy_gadget_render_objects_geometry_object_7_model_fields_0(crazy_gadget_render_objects_geometry_object_7_model_vertex_arrays, NULL, crazy_gadget_render_objects_geometry_meshes_7, NULL)
};

GJS_OBJECT crazy_gadget_render_objects_geometry_object_7 = {
#include "assets/stg22D/crazy_gadget_render_objects_geometry_object_7.inc"
    crazy_gadget_render_objects_geometry_object_7_fields_0(&crazy_gadget_render_objects_geometry_object_7_model, &crazy_gadget_render_objects_geometry_object_6, NULL)
};

NJS_TEXLIST *crazy_gadget_render_objects_texture_lists_1[2] = {
#include "assets/stg22D/crazy_gadget_render_objects_texture_lists_1.inc"
    crazy_gadget_render_objects_texture_lists_1_fields_0(&crazy_gadget_render_objects_texture_list),
};
s32 crazy_gadget_render_objects_signed_words =
ASSET_crazy_gadget_render_objects_signed_words
;
