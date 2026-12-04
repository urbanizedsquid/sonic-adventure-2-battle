#include "assets/stg22D/ginja_geometry.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ginja vertex arrays, meshes, materials, objects, and GPU commands. */
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
#define GX_INDEX111(v0,v1,v2) v0,v1,v2
#define GX_INDEX112(v0,v1,v2) v0,v1,((v2)>>8)&255,(v2)&255
#define GX_INDEX11(v0,v1) v0,v1
#define GX_INDEX221(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,v2
#define GX_INDEX222(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,((v2)>>8)&255,(v2)&255
#define GX_INDEX22(v0,v1) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[10];
    Uint32 end;
} CnkDiffuseStream10;
size_assert(CnkDiffuseStream10,172);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[16];
    Uint32 end;
} CnkDiffuseStream16;
size_assert(CnkDiffuseStream16,268);
extern char crazy_gadget_miu128_cg005_label_3[13];
extern char crazy_gadget_miu128_cg010_label_2[13];
extern char crazy_gadget_miu128_cg016_label_3[13];
extern char crazy_gadget_miu128_cg017_label_2[13];
extern char crazy_gadget_miu128_cg021_label_2[13];
extern char crazy_gadget_miu128_cg022_label_3[13];
extern char crazy_gadget_miu256_cg004_label_3[13];
extern char crazy_gadget_miu64_cg008_label_2[12];
extern char crazy_gadget_miu64_cg013_label_2[12];
extern char crazy_gadget_miu64_cg014_label_3[12];
extern char crazy_gadget_miu64_cg015_label_2[12];
extern NJS_TEXNAME crazy_gadget_ginja_geometry_texture_list_1_names[11];
extern NJS_TEXLIST crazy_gadget_ginja_geometry_texture_list_1;
extern NJS_POINT3 crazy_gadget_ginja_geometry_points_1[75];
extern Uint32 crazy_gadget_ginja_geometry_vertex_arrays_1_2_components[75];
extern NJS_TEX crazy_gadget_ginja_geometry_textures_1[106];
extern GJS_ARRAY crazy_gadget_ginja_geometry_vertex_arrays_1[4];
extern GJS_MATERIAL crazy_gadget_ginja_geometry_meshes_1_1_materials[10];
extern GJS_MATERIAL crazy_gadget_ginja_geometry_meshes_1_2_materials[1];
extern GJS_MATERIAL crazy_gadget_ginja_geometry_materials_3[1];
extern Uint8 crazy_gadget_ginja_geometry_meshes_1_1_display_list[352];
extern Uint8 crazy_gadget_ginja_geometry_meshes_1_2_display_list[64];
extern Uint8 crazy_gadget_ginja_geometry_meshes_1_3_display_list[32];
extern GJS_MESHSET crazy_gadget_ginja_geometry_meshes_1[3];
extern GJS_MODEL crazy_gadget_ginja_geometry_ginja_models_1;
extern GJS_OBJECT crazy_gadget_ginja_geometry_ginja_objects;
extern NJS_POINT3 crazy_gadget_ginja_geometry_points_2[14];
extern Uint32 crazy_gadget_ginja_geometry_vertex_arrays_2_2_components[14];
extern NJS_TEX crazy_gadget_ginja_geometry_textures_2[22];
extern GJS_ARRAY crazy_gadget_ginja_geometry_vertex_arrays_2[4];
extern GJS_MATERIAL crazy_gadget_ginja_geometry_materials_4[10];
extern Uint8 crazy_gadget_ginja_geometry_meshes_2_1_display_list[96];
extern GJS_MESHSET crazy_gadget_ginja_geometry_meshes_2[1];
extern GJS_MODEL crazy_gadget_ginja_geometry_ginja_models_2;
extern GJS_OBJECT crazy_gadget_ginja_geometry_object_3_sibling;
extern NJS_POINT3 crazy_gadget_ginja_geometry_points_3[14];
extern Uint32 crazy_gadget_ginja_geometry_object_3_model_vertex_arrays_2_components[14];
extern NJS_TEX crazy_gadget_ginja_geometry_textures_3[22];
extern GJS_ARRAY crazy_gadget_ginja_geometry_object_3_model_vertex_arrays[4];
extern GJS_MATERIAL crazy_gadget_ginja_geometry_materials_5[10];
extern Uint8 crazy_gadget_ginja_geometry_meshes_3_1_display_list[96];
extern GJS_MESHSET crazy_gadget_ginja_geometry_meshes_3[1];
extern GJS_MODEL crazy_gadget_ginja_geometry_object_3_model;
extern GJS_OBJECT crazy_gadget_ginja_geometry_object_3;
extern NJS_POINT3 crazy_gadget_ginja_geometry_points_4[14];
extern Uint32 crazy_gadget_ginja_geometry_object_4_model_vertex_arrays_2_components[14];
extern NJS_TEX crazy_gadget_ginja_geometry_textures_4[22];
extern GJS_ARRAY crazy_gadget_ginja_geometry_object_4_model_vertex_arrays[4];
extern GJS_MATERIAL crazy_gadget_ginja_geometry_materials_6[10];
extern Uint8 crazy_gadget_ginja_geometry_meshes_4_1_display_list[96];
extern GJS_MESHSET crazy_gadget_ginja_geometry_meshes_4[1];
extern GJS_MODEL crazy_gadget_ginja_geometry_object_4_model;
extern GJS_OBJECT crazy_gadget_ginja_geometry_object_4;
extern NJS_POINT3 crazy_gadget_ginja_geometry_points_5[147];
extern Uint32 crazy_gadget_ginja_geometry_object_5_model_vertex_arrays_2_components[147];
extern NJS_TEX crazy_gadget_ginja_geometry_textures_5[222];
extern GJS_ARRAY crazy_gadget_ginja_geometry_object_5_model_vertex_arrays[4];
extern GJS_MATERIAL crazy_gadget_ginja_geometry_materials_7[10];
extern GJS_MATERIAL crazy_gadget_ginja_geometry_materials_8[1];
extern GJS_MATERIAL crazy_gadget_ginja_geometry_materials_9[1];
extern GJS_MATERIAL crazy_gadget_ginja_geometry_materials_10[1];
extern GJS_MATERIAL crazy_gadget_ginja_geometry_materials_11[1];
extern GJS_MATERIAL crazy_gadget_ginja_geometry_materials_12[1];
extern GJS_MATERIAL crazy_gadget_ginja_geometry_materials_13[1];
extern Uint8 crazy_gadget_ginja_geometry_meshes_5_1_display_list[32];
extern Uint8 crazy_gadget_ginja_geometry_meshes_5_2_display_list[128];
extern Uint8 crazy_gadget_ginja_geometry_meshes_5_3_display_list[96];
extern Uint8 crazy_gadget_ginja_geometry_meshes_5_4_display_list[96];
extern Uint8 crazy_gadget_ginja_geometry_meshes_5_5_display_list[128];
extern Uint8 crazy_gadget_ginja_geometry_meshes_5_6_display_list[384];
extern Uint8 crazy_gadget_ginja_geometry_meshes_5_7_display_list[128];
extern GJS_MESHSET crazy_gadget_ginja_geometry_meshes_5[7];
extern GJS_MODEL crazy_gadget_ginja_geometry_object_5_model;
extern GJS_OBJECT crazy_gadget_ginja_geometry_object_5;
extern NJS_MATERIAL crazy_gadget_ginja_geometry_ninja_materials_1[1];
extern Sint16 crazy_gadget_ginja_geometry_object_1_model_meshes_1_indices[34];
extern NJS_MESHSET_GC24 crazy_gadget_ginja_geometry_object_1_model_meshes[1];
extern NJS_POINT3 crazy_gadget_ginja_geometry_points_6[16];
extern NJS_VECTOR crazy_gadget_ginja_geometry_vectors_1[16];
extern NJS_MODEL crazy_gadget_ginja_geometry_ninja_models_1;
extern NJS_OBJECT crazy_gadget_ginja_geometry_objects_1;
extern NJS_MATERIAL crazy_gadget_ginja_geometry_ninja_materials_2[1];
extern Sint16 crazy_gadget_ginja_geometry_object_2_model_meshes_1_indices[50];
extern NJS_MESHSET_GC24 crazy_gadget_ginja_geometry_object_2_model_meshes[1];
extern NJS_POINT3 crazy_gadget_ginja_geometry_points_7[22];
extern NJS_VECTOR crazy_gadget_ginja_geometry_vectors_2[22];
extern NJS_MODEL crazy_gadget_ginja_geometry_ninja_models_2;
extern NJS_OBJECT crazy_gadget_ginja_geometry_objects_2;
extern char crazy_gadget_miu128_cg015_label_2[13];
extern char crazy_gadget_miu128_cg023_label_2[13];
extern char crazy_gadget_miu64_cg001_label_4[12];
extern char crazy_gadget_miu64_cg006_label_3[12];
extern char crazy_gadget_miu64_cg010_label_3[12];
extern char crazy_gadget_miu64_cg019_label_4[12];
extern char crazy_gadget_miu64_cg021_label_5[12];
extern char crazy_gadget_miu64_ee002_label_2[12];
extern Sint16 crazy_gadget_ginja_geometry_chunk_object_1_model_polygon_list[68];
extern CnkDiffuseStream16 crazy_gadget_ginja_geometry_vertex_list_1;
extern NJS_CNK_MODEL crazy_gadget_ginja_geometry_chunk_object_1_model;
extern NJS_CNK_OBJECT crazy_gadget_ginja_geometry_chunk_object_1;
extern Sint16 crazy_gadget_ginja_geometry_chunk_object_2_model_polygon_list[68];
extern CnkDiffuseStream16 crazy_gadget_ginja_geometry_vertex_list_2;
extern NJS_CNK_MODEL crazy_gadget_ginja_geometry_chunk_object_2_model;
extern NJS_CNK_OBJECT crazy_gadget_ginja_geometry_chunk_object_2;
extern Sint16 crazy_gadget_ginja_geometry_chunk_object_3_model_polygon_list[68];
extern CnkDiffuseStream16 crazy_gadget_ginja_geometry_vertex_list_3;
extern NJS_CNK_MODEL crazy_gadget_ginja_geometry_chunk_object_3_model;
extern NJS_CNK_OBJECT crazy_gadget_ginja_geometry_chunk_object_3;
extern Sint16 crazy_gadget_ginja_geometry_chunk_object_4_model_polygon_list[64];
extern CnkDiffuseStream10 crazy_gadget_ginja_geometry_vertex_list_4;
extern NJS_CNK_MODEL crazy_gadget_ginja_geometry_chunk_object_4_model;
extern NJS_CNK_OBJECT crazy_gadget_ginja_geometry_chunk_object_4;
extern NJS_TEXNAME crazy_gadget_ginja_geometry_texture_list_2_names[12];
extern NJS_TEXLIST crazy_gadget_ginja_geometry_texture_list_2;
extern NJS_POINT3 crazy_gadget_ginja_geometry_points_8[16];
extern Uint32 crazy_gadget_ginja_geometry_object_6_model_vertex_arrays_2_components[16];
extern NJS_TEX crazy_gadget_ginja_geometry_textures_6[18];
extern GJS_ARRAY crazy_gadget_ginja_geometry_object_6_model_vertex_arrays[4];
extern GJS_MATERIAL crazy_gadget_ginja_geometry_materials_14[10];
extern Uint8 crazy_gadget_ginja_geometry_meshes_6_1_display_list[64];
extern GJS_MESHSET crazy_gadget_ginja_geometry_meshes_6[1];
extern GJS_MODEL crazy_gadget_ginja_geometry_object_6_model;
extern GJS_OBJECT crazy_gadget_ginja_geometry_object_6;
extern NJS_POINT3 crazy_gadget_ginja_geometry_points_9[16];
extern Uint32 crazy_gadget_ginja_geometry_object_7_model_vertex_arrays_2_components[16];
extern NJS_TEX crazy_gadget_ginja_geometry_textures_7[18];
extern GJS_ARRAY crazy_gadget_ginja_geometry_object_7_model_vertex_arrays[4];
extern GJS_MATERIAL crazy_gadget_ginja_geometry_materials_15[10];
extern Uint8 crazy_gadget_ginja_geometry_meshes_7_1_display_list[64];
extern GJS_MESHSET crazy_gadget_ginja_geometry_meshes_7[1];
extern GJS_MODEL crazy_gadget_ginja_geometry_object_7_model;
extern GJS_OBJECT crazy_gadget_ginja_geometry_object_7;
extern NJS_POINT3 crazy_gadget_ginja_geometry_points_10[16];
extern Uint32 crazy_gadget_ginja_geometry_object_8_model_vertex_arrays_2_components[16];
extern NJS_TEX crazy_gadget_ginja_geometry_textures_8[18];
extern GJS_ARRAY crazy_gadget_ginja_geometry_object_8_model_vertex_arrays[4];
extern GJS_MATERIAL crazy_gadget_ginja_geometry_materials_16[10];
extern Uint8 crazy_gadget_ginja_geometry_meshes_8_1_display_list[64];
extern GJS_MESHSET crazy_gadget_ginja_geometry_meshes_8[1];
extern GJS_MODEL crazy_gadget_ginja_geometry_object_8_model;
extern GJS_OBJECT crazy_gadget_ginja_geometry_object_8;
extern NJS_POINT3 crazy_gadget_ginja_geometry_points_11[10];
extern Uint32 crazy_gadget_ginja_geometry_object_9_model_vertex_arrays_2_components[10];
extern NJS_TEX crazy_gadget_ginja_geometry_textures_9[16];
extern GJS_ARRAY crazy_gadget_ginja_geometry_object_9_model_vertex_arrays[4];
extern GJS_MATERIAL crazy_gadget_ginja_geometry_materials_17[10];
extern Uint8 crazy_gadget_ginja_geometry_meshes_9_1_display_list[64];
extern GJS_MESHSET crazy_gadget_ginja_geometry_meshes_9[1];
extern GJS_MODEL crazy_gadget_ginja_geometry_object_9_model;
extern GJS_OBJECT crazy_gadget_ginja_geometry_object_9;
extern NJS_POINT3 crazy_gadget_ginja_geometry_points_12[16];
extern Uint32 crazy_gadget_ginja_geometry_object_10_model_vertex_arrays_2_components[16];
extern NJS_TEX crazy_gadget_ginja_geometry_textures_10[22];
extern GJS_ARRAY crazy_gadget_ginja_geometry_object_10_model_vertex_arrays[4];
extern GJS_MATERIAL crazy_gadget_ginja_geometry_materials_18[10];
extern Uint8 crazy_gadget_ginja_geometry_meshes_10_1_display_list[96];
extern GJS_MESHSET crazy_gadget_ginja_geometry_meshes_10[1];
extern GJS_MODEL crazy_gadget_ginja_geometry_object_10_model;
extern GJS_OBJECT crazy_gadget_ginja_geometry_object_10;
extern NJS_POINT3 crazy_gadget_ginja_geometry_points_13[32];
extern Uint32 crazy_gadget_ginja_geometry_object_11_model_vertex_arrays_2_components[32];
extern NJS_TEX crazy_gadget_ginja_geometry_textures_11[32];
extern GJS_ARRAY crazy_gadget_ginja_geometry_object_11_model_vertex_arrays[4];
extern GJS_MATERIAL crazy_gadget_ginja_geometry_materials_19[10];
extern Uint8 crazy_gadget_ginja_geometry_meshes_11_1_display_list[160];
extern GJS_MESHSET crazy_gadget_ginja_geometry_meshes_11[1];
extern GJS_MODEL crazy_gadget_ginja_geometry_object_11_model;
extern GJS_OBJECT crazy_gadget_ginja_geometry_object_11;
extern NJS_POINT3 crazy_gadget_ginja_geometry_points_14[4];
extern Uint32 crazy_gadget_ginja_geometry_object_12_model_vertex_arrays_2_components[4];
extern NJS_TEX crazy_gadget_ginja_geometry_textures_12[4];
extern GJS_ARRAY crazy_gadget_ginja_geometry_object_12_model_vertex_arrays[4];
extern GJS_MATERIAL crazy_gadget_ginja_geometry_materials_20[10];
extern Uint8 crazy_gadget_ginja_geometry_meshes_12_1_display_list[32];
extern GJS_MESHSET crazy_gadget_ginja_geometry_meshes_12[1];
extern GJS_MODEL crazy_gadget_ginja_geometry_object_12_model;
extern GJS_OBJECT crazy_gadget_ginja_geometry_object_12;
extern NJS_POINT3 crazy_gadget_ginja_geometry_points_15[125];
extern Uint32 crazy_gadget_ginja_geometry_object_13_model_vertex_arrays_2_components[125];
extern NJS_TEX crazy_gadget_ginja_geometry_textures_13[190];
extern GJS_ARRAY crazy_gadget_ginja_geometry_object_13_model_vertex_arrays[4];
extern GJS_MATERIAL crazy_gadget_ginja_geometry_materials_21[10];
extern GJS_MATERIAL crazy_gadget_ginja_geometry_materials_22[1];
extern GJS_MATERIAL crazy_gadget_ginja_geometry_materials_23[1];
extern GJS_MATERIAL crazy_gadget_ginja_geometry_materials_24[1];
extern GJS_MATERIAL crazy_gadget_ginja_geometry_materials_25[1];
extern GJS_MATERIAL crazy_gadget_ginja_geometry_materials_26[1];
extern GJS_MATERIAL crazy_gadget_ginja_geometry_materials_27[2];
extern GJS_MATERIAL crazy_gadget_ginja_geometry_materials_28[2];
extern Uint8 crazy_gadget_ginja_geometry_meshes_13_1_display_list[352];
extern Uint8 crazy_gadget_ginja_geometry_meshes_13_2_display_list[64];
extern Uint8 crazy_gadget_ginja_geometry_meshes_13_3_display_list[96];
extern Uint8 crazy_gadget_ginja_geometry_meshes_13_4_display_list[64];
extern Uint8 crazy_gadget_ginja_geometry_meshes_13_5_display_list[64];
extern Uint8 crazy_gadget_ginja_geometry_meshes_13_6_display_list[96];
extern Uint8 crazy_gadget_ginja_geometry_meshes_13_7_display_list[128];
extern Uint8 crazy_gadget_ginja_geometry_meshes_13_8_display_list[64];
extern GJS_MESHSET crazy_gadget_ginja_geometry_meshes_13[8];
extern GJS_MODEL crazy_gadget_ginja_geometry_object_13_model;
extern GJS_OBJECT crazy_gadget_ginja_geometry_object_13;

char crazy_gadget_miu128_cg005_label_3[13] __attribute__((aligned(4))) = "miu128_cg005";

char crazy_gadget_miu128_cg010_label_2[13] __attribute__((aligned(4))) = "miu128_cg010";

char crazy_gadget_miu128_cg016_label_3[13] __attribute__((aligned(4))) = "miu128_cg016";

char crazy_gadget_miu128_cg017_label_2[13] __attribute__((aligned(4))) = "miu128_cg017";

char crazy_gadget_miu128_cg021_label_2[13] __attribute__((aligned(4))) = "miu128_cg021";

char crazy_gadget_miu128_cg022_label_3[13] __attribute__((aligned(4))) = "miu128_cg022";

char crazy_gadget_miu256_cg004_label_3[13] __attribute__((aligned(4))) = "miu256_cg004";

char crazy_gadget_miu64_cg008_label_2[12] __attribute__((aligned(4))) = "miu64_cg008";

char crazy_gadget_miu64_cg013_label_2[12] __attribute__((aligned(4))) = "miu64_cg013";

char crazy_gadget_miu64_cg014_label_3[12] __attribute__((aligned(4))) = "miu64_cg014";

char crazy_gadget_miu64_cg015_label_2[12] __attribute__((aligned(4))) = "miu64_cg015";

NJS_TEXNAME crazy_gadget_ginja_geometry_texture_list_1_names[11] = {
#include "assets/stg22D/crazy_gadget_ginja_geometry_texture_list_1_names.inc"
    { crazy_gadget_ginja_geometry_texture_list_1_names_fields_0(crazy_gadget_miu128_cg005_label_3) },
    { crazy_gadget_ginja_geometry_texture_list_1_names_fields_1(crazy_gadget_miu128_cg010_label_2) },
    { crazy_gadget_ginja_geometry_texture_list_1_names_fields_2(crazy_gadget_miu128_cg016_label_3) },
    { crazy_gadget_ginja_geometry_texture_list_1_names_fields_3(crazy_gadget_miu128_cg017_label_2) },
    { crazy_gadget_ginja_geometry_texture_list_1_names_fields_4(crazy_gadget_miu128_cg021_label_2) },
    { crazy_gadget_ginja_geometry_texture_list_1_names_fields_5(crazy_gadget_miu128_cg022_label_3) },
    { crazy_gadget_ginja_geometry_texture_list_1_names_fields_6(crazy_gadget_miu256_cg004_label_3) },
    { crazy_gadget_ginja_geometry_texture_list_1_names_fields_7(crazy_gadget_miu64_cg008_label_2) },
    { crazy_gadget_ginja_geometry_texture_list_1_names_fields_8(crazy_gadget_miu64_cg013_label_2) },
    { crazy_gadget_ginja_geometry_texture_list_1_names_fields_9(crazy_gadget_miu64_cg014_label_3) },
    { crazy_gadget_ginja_geometry_texture_list_1_names_fields_10(crazy_gadget_miu64_cg015_label_2) },
};

NJS_TEXLIST crazy_gadget_ginja_geometry_texture_list_1 = {
#include "assets/stg22D/crazy_gadget_ginja_geometry_texture_list_1.inc"
    crazy_gadget_ginja_geometry_texture_list_1_fields_0(crazy_gadget_ginja_geometry_texture_list_1_names)
};

NJS_POINT3 crazy_gadget_ginja_geometry_points_1[75] = {
ASSET_crazy_gadget_ginja_geometry_points_1
};

Uint32 crazy_gadget_ginja_geometry_vertex_arrays_1_2_components[75] = {
ASSET_crazy_gadget_ginja_geometry_vertex_arrays_1_2_components
};

NJS_TEX crazy_gadget_ginja_geometry_textures_1[106] = {
ASSET_crazy_gadget_ginja_geometry_textures_1
};

GJS_ARRAY crazy_gadget_ginja_geometry_vertex_arrays_1[4] = {
#include "assets/stg22D/crazy_gadget_ginja_geometry_vertex_arrays_1.inc"
    { crazy_gadget_ginja_geometry_vertex_arrays_1_fields_0(crazy_gadget_ginja_geometry_points_1) },
    { crazy_gadget_ginja_geometry_vertex_arrays_1_fields_1(crazy_gadget_ginja_geometry_vertex_arrays_1_2_components) },
    { crazy_gadget_ginja_geometry_vertex_arrays_1_fields_2(crazy_gadget_ginja_geometry_textures_1) },
    { crazy_gadget_ginja_geometry_vertex_arrays_1_fields_3(NULL) },
};

GJS_MATERIAL crazy_gadget_ginja_geometry_meshes_1_1_materials[10] = {
ASSET_crazy_gadget_ginja_geometry_meshes_1_1_materials
};

GJS_MATERIAL crazy_gadget_ginja_geometry_meshes_1_2_materials[1] = {
ASSET_crazy_gadget_ginja_geometry_meshes_1_2_materials
};

GJS_MATERIAL crazy_gadget_ginja_geometry_materials_3[1] = {
ASSET_crazy_gadget_ginja_geometry_materials_3
};

Uint8 crazy_gadget_ginja_geometry_meshes_1_1_display_list[352] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_ginja_geometry_meshes_1_1_display_list
};

Uint8 crazy_gadget_ginja_geometry_meshes_1_2_display_list[64] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_ginja_geometry_meshes_1_2_display_list
};

Uint8 crazy_gadget_ginja_geometry_meshes_1_3_display_list[32] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_ginja_geometry_meshes_1_3_display_list
};

GJS_MESHSET crazy_gadget_ginja_geometry_meshes_1[3] = {
#include "assets/stg22D/crazy_gadget_ginja_geometry_meshes_1.inc"
    { crazy_gadget_ginja_geometry_meshes_1_fields_0(crazy_gadget_ginja_geometry_meshes_1_1_materials, crazy_gadget_ginja_geometry_meshes_1_1_display_list) },
    { crazy_gadget_ginja_geometry_meshes_1_fields_1(crazy_gadget_ginja_geometry_meshes_1_2_materials, crazy_gadget_ginja_geometry_meshes_1_2_display_list) },
    { crazy_gadget_ginja_geometry_meshes_1_fields_2(crazy_gadget_ginja_geometry_materials_3, crazy_gadget_ginja_geometry_meshes_1_3_display_list) },
};

GJS_MODEL crazy_gadget_ginja_geometry_ginja_models_1 = {
#include "assets/stg22D/crazy_gadget_ginja_geometry_ginja_models_1.inc"
    crazy_gadget_ginja_geometry_ginja_models_1_fields_0(crazy_gadget_ginja_geometry_vertex_arrays_1, NULL, crazy_gadget_ginja_geometry_meshes_1, NULL)
};

GJS_OBJECT crazy_gadget_ginja_geometry_ginja_objects = {
#include "assets/stg22D/crazy_gadget_ginja_geometry_ginja_objects.inc"
    crazy_gadget_ginja_geometry_ginja_objects_fields_0(&crazy_gadget_ginja_geometry_ginja_models_1, NULL, NULL)
};

NJS_POINT3 crazy_gadget_ginja_geometry_points_2[14] = {
ASSET_crazy_gadget_ginja_geometry_points_2
};

Uint32 crazy_gadget_ginja_geometry_vertex_arrays_2_2_components[14] = {
ASSET_crazy_gadget_ginja_geometry_vertex_arrays_2_2_components
};

NJS_TEX crazy_gadget_ginja_geometry_textures_2[22] = {
ASSET_crazy_gadget_ginja_geometry_textures_2
};

GJS_ARRAY crazy_gadget_ginja_geometry_vertex_arrays_2[4] = {
#include "assets/stg22D/crazy_gadget_ginja_geometry_vertex_arrays_2.inc"
    { crazy_gadget_ginja_geometry_vertex_arrays_2_fields_0(crazy_gadget_ginja_geometry_points_2) },
    { crazy_gadget_ginja_geometry_vertex_arrays_2_fields_1(crazy_gadget_ginja_geometry_vertex_arrays_2_2_components) },
    { crazy_gadget_ginja_geometry_vertex_arrays_2_fields_2(crazy_gadget_ginja_geometry_textures_2) },
    { crazy_gadget_ginja_geometry_vertex_arrays_2_fields_3(NULL) },
};

GJS_MATERIAL crazy_gadget_ginja_geometry_materials_4[10] = {
ASSET_crazy_gadget_ginja_geometry_materials_4
};

Uint8 crazy_gadget_ginja_geometry_meshes_2_1_display_list[96] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_ginja_geometry_meshes_2_1_display_list
};

GJS_MESHSET crazy_gadget_ginja_geometry_meshes_2[1] = {
#include "assets/stg22D/crazy_gadget_ginja_geometry_meshes_2.inc"
    { crazy_gadget_ginja_geometry_meshes_2_fields_0(crazy_gadget_ginja_geometry_materials_4, crazy_gadget_ginja_geometry_meshes_2_1_display_list) },
};

GJS_MODEL crazy_gadget_ginja_geometry_ginja_models_2 = {
#include "assets/stg22D/crazy_gadget_ginja_geometry_ginja_models_2.inc"
    crazy_gadget_ginja_geometry_ginja_models_2_fields_0(crazy_gadget_ginja_geometry_vertex_arrays_2, NULL, crazy_gadget_ginja_geometry_meshes_2, NULL)
};

GJS_OBJECT crazy_gadget_ginja_geometry_object_3_sibling = {
#include "assets/stg22D/crazy_gadget_ginja_geometry_object_3_sibling.inc"
    crazy_gadget_ginja_geometry_object_3_sibling_fields_0(&crazy_gadget_ginja_geometry_ginja_models_2, NULL, &crazy_gadget_ginja_geometry_ginja_objects)
};

NJS_POINT3 crazy_gadget_ginja_geometry_points_3[14] = {
ASSET_crazy_gadget_ginja_geometry_points_3
};

Uint32 crazy_gadget_ginja_geometry_object_3_model_vertex_arrays_2_components[14] = {
ASSET_crazy_gadget_ginja_geometry_object_3_model_vertex_arrays_2_components
};

NJS_TEX crazy_gadget_ginja_geometry_textures_3[22] = {
ASSET_crazy_gadget_ginja_geometry_textures_3
};

GJS_ARRAY crazy_gadget_ginja_geometry_object_3_model_vertex_arrays[4] = {
#include "assets/stg22D/crazy_gadget_ginja_geometry_object_3_model_vertex_arrays.inc"
    { crazy_gadget_ginja_geometry_object_3_model_vertex_arrays_fields_0(crazy_gadget_ginja_geometry_points_3) },
    { crazy_gadget_ginja_geometry_object_3_model_vertex_arrays_fields_1(crazy_gadget_ginja_geometry_object_3_model_vertex_arrays_2_components) },
    { crazy_gadget_ginja_geometry_object_3_model_vertex_arrays_fields_2(crazy_gadget_ginja_geometry_textures_3) },
    { crazy_gadget_ginja_geometry_object_3_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL crazy_gadget_ginja_geometry_materials_5[10] = {
ASSET_crazy_gadget_ginja_geometry_materials_5
};

Uint8 crazy_gadget_ginja_geometry_meshes_3_1_display_list[96] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_ginja_geometry_meshes_3_1_display_list
};

GJS_MESHSET crazy_gadget_ginja_geometry_meshes_3[1] = {
#include "assets/stg22D/crazy_gadget_ginja_geometry_meshes_3.inc"
    { crazy_gadget_ginja_geometry_meshes_3_fields_0(crazy_gadget_ginja_geometry_materials_5, crazy_gadget_ginja_geometry_meshes_3_1_display_list) },
};

GJS_MODEL crazy_gadget_ginja_geometry_object_3_model = {
#include "assets/stg22D/crazy_gadget_ginja_geometry_object_3_model.inc"
    crazy_gadget_ginja_geometry_object_3_model_fields_0(crazy_gadget_ginja_geometry_object_3_model_vertex_arrays, NULL, crazy_gadget_ginja_geometry_meshes_3, NULL)
};

GJS_OBJECT crazy_gadget_ginja_geometry_object_3 = {
#include "assets/stg22D/crazy_gadget_ginja_geometry_object_3.inc"
    crazy_gadget_ginja_geometry_object_3_fields_0(&crazy_gadget_ginja_geometry_object_3_model, NULL, &crazy_gadget_ginja_geometry_object_3_sibling)
};

NJS_POINT3 crazy_gadget_ginja_geometry_points_4[14] = {
ASSET_crazy_gadget_ginja_geometry_points_4
};

Uint32 crazy_gadget_ginja_geometry_object_4_model_vertex_arrays_2_components[14] = {
ASSET_crazy_gadget_ginja_geometry_object_4_model_vertex_arrays_2_components
};

NJS_TEX crazy_gadget_ginja_geometry_textures_4[22] = {
ASSET_crazy_gadget_ginja_geometry_textures_4
};

GJS_ARRAY crazy_gadget_ginja_geometry_object_4_model_vertex_arrays[4] = {
#include "assets/stg22D/crazy_gadget_ginja_geometry_object_4_model_vertex_arrays.inc"
    { crazy_gadget_ginja_geometry_object_4_model_vertex_arrays_fields_0(crazy_gadget_ginja_geometry_points_4) },
    { crazy_gadget_ginja_geometry_object_4_model_vertex_arrays_fields_1(crazy_gadget_ginja_geometry_object_4_model_vertex_arrays_2_components) },
    { crazy_gadget_ginja_geometry_object_4_model_vertex_arrays_fields_2(crazy_gadget_ginja_geometry_textures_4) },
    { crazy_gadget_ginja_geometry_object_4_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL crazy_gadget_ginja_geometry_materials_6[10] = {
ASSET_crazy_gadget_ginja_geometry_materials_6
};

Uint8 crazy_gadget_ginja_geometry_meshes_4_1_display_list[96] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_ginja_geometry_meshes_4_1_display_list
};

GJS_MESHSET crazy_gadget_ginja_geometry_meshes_4[1] = {
#include "assets/stg22D/crazy_gadget_ginja_geometry_meshes_4.inc"
    { crazy_gadget_ginja_geometry_meshes_4_fields_0(crazy_gadget_ginja_geometry_materials_6, crazy_gadget_ginja_geometry_meshes_4_1_display_list) },
};

GJS_MODEL crazy_gadget_ginja_geometry_object_4_model = {
#include "assets/stg22D/crazy_gadget_ginja_geometry_object_4_model.inc"
    crazy_gadget_ginja_geometry_object_4_model_fields_0(crazy_gadget_ginja_geometry_object_4_model_vertex_arrays, NULL, crazy_gadget_ginja_geometry_meshes_4, NULL)
};

GJS_OBJECT crazy_gadget_ginja_geometry_object_4 = {
#include "assets/stg22D/crazy_gadget_ginja_geometry_object_4.inc"
    crazy_gadget_ginja_geometry_object_4_fields_0(&crazy_gadget_ginja_geometry_object_4_model, NULL, &crazy_gadget_ginja_geometry_object_3)
};

NJS_POINT3 crazy_gadget_ginja_geometry_points_5[147] = {
ASSET_crazy_gadget_ginja_geometry_points_5
};

Uint32 crazy_gadget_ginja_geometry_object_5_model_vertex_arrays_2_components[147] = {
ASSET_crazy_gadget_ginja_geometry_object_5_model_vertex_arrays_2_components
};

NJS_TEX crazy_gadget_ginja_geometry_textures_5[222] = {
ASSET_crazy_gadget_ginja_geometry_textures_5
};

GJS_ARRAY crazy_gadget_ginja_geometry_object_5_model_vertex_arrays[4] = {
#include "assets/stg22D/crazy_gadget_ginja_geometry_object_5_model_vertex_arrays.inc"
    { crazy_gadget_ginja_geometry_object_5_model_vertex_arrays_fields_0(crazy_gadget_ginja_geometry_points_5) },
    { crazy_gadget_ginja_geometry_object_5_model_vertex_arrays_fields_1(crazy_gadget_ginja_geometry_object_5_model_vertex_arrays_2_components) },
    { crazy_gadget_ginja_geometry_object_5_model_vertex_arrays_fields_2(crazy_gadget_ginja_geometry_textures_5) },
    { crazy_gadget_ginja_geometry_object_5_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL crazy_gadget_ginja_geometry_materials_7[10] = {
ASSET_crazy_gadget_ginja_geometry_materials_7
};

GJS_MATERIAL crazy_gadget_ginja_geometry_materials_8[1] = {
ASSET_crazy_gadget_ginja_geometry_materials_8
};

GJS_MATERIAL crazy_gadget_ginja_geometry_materials_9[1] = {
ASSET_crazy_gadget_ginja_geometry_materials_9
};

GJS_MATERIAL crazy_gadget_ginja_geometry_materials_10[1] = {
ASSET_crazy_gadget_ginja_geometry_materials_10
};

GJS_MATERIAL crazy_gadget_ginja_geometry_materials_11[1] = {
ASSET_crazy_gadget_ginja_geometry_materials_11
};

GJS_MATERIAL crazy_gadget_ginja_geometry_materials_12[1] = {
ASSET_crazy_gadget_ginja_geometry_materials_12
};

GJS_MATERIAL crazy_gadget_ginja_geometry_materials_13[1] = {
ASSET_crazy_gadget_ginja_geometry_materials_13
};

Uint8 crazy_gadget_ginja_geometry_meshes_5_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_ginja_geometry_meshes_5_1_display_list
};

Uint8 crazy_gadget_ginja_geometry_meshes_5_2_display_list[128] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_ginja_geometry_meshes_5_2_display_list
};

Uint8 crazy_gadget_ginja_geometry_meshes_5_3_display_list[96] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_ginja_geometry_meshes_5_3_display_list
};

Uint8 crazy_gadget_ginja_geometry_meshes_5_4_display_list[96] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_ginja_geometry_meshes_5_4_display_list
};

Uint8 crazy_gadget_ginja_geometry_meshes_5_5_display_list[128] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_ginja_geometry_meshes_5_5_display_list
};

Uint8 crazy_gadget_ginja_geometry_meshes_5_6_display_list[384] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_ginja_geometry_meshes_5_6_display_list
};

Uint8 crazy_gadget_ginja_geometry_meshes_5_7_display_list[128] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_ginja_geometry_meshes_5_7_display_list
};

GJS_MESHSET crazy_gadget_ginja_geometry_meshes_5[7] = {
#include "assets/stg22D/crazy_gadget_ginja_geometry_meshes_5.inc"
    { crazy_gadget_ginja_geometry_meshes_5_fields_0(crazy_gadget_ginja_geometry_materials_7, crazy_gadget_ginja_geometry_meshes_5_1_display_list) },
    { crazy_gadget_ginja_geometry_meshes_5_fields_1(crazy_gadget_ginja_geometry_materials_8, crazy_gadget_ginja_geometry_meshes_5_2_display_list) },
    { crazy_gadget_ginja_geometry_meshes_5_fields_2(crazy_gadget_ginja_geometry_materials_9, crazy_gadget_ginja_geometry_meshes_5_3_display_list) },
    { crazy_gadget_ginja_geometry_meshes_5_fields_3(crazy_gadget_ginja_geometry_materials_10, crazy_gadget_ginja_geometry_meshes_5_4_display_list) },
    { crazy_gadget_ginja_geometry_meshes_5_fields_4(crazy_gadget_ginja_geometry_materials_11, crazy_gadget_ginja_geometry_meshes_5_5_display_list) },
    { crazy_gadget_ginja_geometry_meshes_5_fields_5(crazy_gadget_ginja_geometry_materials_12, crazy_gadget_ginja_geometry_meshes_5_6_display_list) },
    { crazy_gadget_ginja_geometry_meshes_5_fields_6(crazy_gadget_ginja_geometry_materials_13, crazy_gadget_ginja_geometry_meshes_5_7_display_list) },
};

GJS_MODEL crazy_gadget_ginja_geometry_object_5_model = {
#include "assets/stg22D/crazy_gadget_ginja_geometry_object_5_model.inc"
    crazy_gadget_ginja_geometry_object_5_model_fields_0(crazy_gadget_ginja_geometry_object_5_model_vertex_arrays, NULL, crazy_gadget_ginja_geometry_meshes_5, NULL)
};

GJS_OBJECT crazy_gadget_ginja_geometry_object_5 = {
#include "assets/stg22D/crazy_gadget_ginja_geometry_object_5.inc"
    crazy_gadget_ginja_geometry_object_5_fields_0(&crazy_gadget_ginja_geometry_object_5_model, &crazy_gadget_ginja_geometry_object_4, NULL)
};

NJS_MATERIAL crazy_gadget_ginja_geometry_ninja_materials_1[1] = {
ASSET_crazy_gadget_ginja_geometry_ninja_materials_1
};

Sint16 crazy_gadget_ginja_geometry_object_1_model_meshes_1_indices[34] = {
ASSET_crazy_gadget_ginja_geometry_object_1_model_meshes_1_indices
};

NJS_MESHSET_GC24 crazy_gadget_ginja_geometry_object_1_model_meshes[1] = {
#include "assets/stg22D/crazy_gadget_ginja_geometry_object_1_model_meshes.inc"
    { crazy_gadget_ginja_geometry_object_1_model_meshes_fields_0(crazy_gadget_ginja_geometry_object_1_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 crazy_gadget_ginja_geometry_points_6[16] = {
ASSET_crazy_gadget_ginja_geometry_points_6
};

NJS_VECTOR crazy_gadget_ginja_geometry_vectors_1[16] = {
ASSET_crazy_gadget_ginja_geometry_vectors_1
};

NJS_MODEL crazy_gadget_ginja_geometry_ninja_models_1 = {
#include "assets/stg22D/crazy_gadget_ginja_geometry_ninja_models_1.inc"
    crazy_gadget_ginja_geometry_ninja_models_1_fields_0(crazy_gadget_ginja_geometry_points_6, crazy_gadget_ginja_geometry_vectors_1, (NJS_MESHSET*)&crazy_gadget_ginja_geometry_object_1_model_meshes, crazy_gadget_ginja_geometry_ninja_materials_1)
};

NJS_OBJECT crazy_gadget_ginja_geometry_objects_1 = {
#include "assets/stg22D/crazy_gadget_ginja_geometry_objects_1.inc"
    crazy_gadget_ginja_geometry_objects_1_fields_0(&crazy_gadget_ginja_geometry_ninja_models_1, NULL, NULL)
};

NJS_MATERIAL crazy_gadget_ginja_geometry_ninja_materials_2[1] = {
ASSET_crazy_gadget_ginja_geometry_ninja_materials_2
};

Sint16 crazy_gadget_ginja_geometry_object_2_model_meshes_1_indices[50] = {
ASSET_crazy_gadget_ginja_geometry_object_2_model_meshes_1_indices
};

NJS_MESHSET_GC24 crazy_gadget_ginja_geometry_object_2_model_meshes[1] = {
#include "assets/stg22D/crazy_gadget_ginja_geometry_object_2_model_meshes.inc"
    { crazy_gadget_ginja_geometry_object_2_model_meshes_fields_0(crazy_gadget_ginja_geometry_object_2_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 crazy_gadget_ginja_geometry_points_7[22] = {
ASSET_crazy_gadget_ginja_geometry_points_7
};

NJS_VECTOR crazy_gadget_ginja_geometry_vectors_2[22] = {
ASSET_crazy_gadget_ginja_geometry_vectors_2
};

NJS_MODEL crazy_gadget_ginja_geometry_ninja_models_2 = {
#include "assets/stg22D/crazy_gadget_ginja_geometry_ninja_models_2.inc"
    crazy_gadget_ginja_geometry_ninja_models_2_fields_0(crazy_gadget_ginja_geometry_points_7, crazy_gadget_ginja_geometry_vectors_2, (NJS_MESHSET*)&crazy_gadget_ginja_geometry_object_2_model_meshes, crazy_gadget_ginja_geometry_ninja_materials_2)
};

NJS_OBJECT crazy_gadget_ginja_geometry_objects_2 = {
#include "assets/stg22D/crazy_gadget_ginja_geometry_objects_2.inc"
    crazy_gadget_ginja_geometry_objects_2_fields_0(&crazy_gadget_ginja_geometry_ninja_models_2, NULL, NULL)
};

char crazy_gadget_miu128_cg015_label_2[13] __attribute__((aligned(4))) = "miu128_cg015";

char crazy_gadget_miu128_cg023_label_2[13] __attribute__((aligned(4))) = "miu128_cg023";

char crazy_gadget_miu64_cg001_label_4[12] __attribute__((aligned(4))) = "miu64_cg001";

char crazy_gadget_miu64_cg006_label_3[12] __attribute__((aligned(4))) = "miu64_cg006";

char crazy_gadget_miu64_cg010_label_3[12] __attribute__((aligned(4))) = "miu64_cg010";

char crazy_gadget_miu64_cg019_label_4[12] __attribute__((aligned(4))) = "miu64_cg019";

char crazy_gadget_miu64_cg021_label_5[12] __attribute__((aligned(4))) = "miu64_cg021";

char crazy_gadget_miu64_ee002_label_2[12] __attribute__((aligned(4))) = "miu64_ee002";

Sint16 crazy_gadget_ginja_geometry_chunk_object_1_model_polygon_list[68] = {
ASSET_crazy_gadget_ginja_geometry_chunk_object_1_model_polygon_list
};

CnkDiffuseStream16 crazy_gadget_ginja_geometry_vertex_list_1 = {
ASSET_crazy_gadget_ginja_geometry_vertex_list_1
};

NJS_CNK_MODEL crazy_gadget_ginja_geometry_chunk_object_1_model = {
#include "assets/stg22D/crazy_gadget_ginja_geometry_chunk_object_1_model.inc"
    crazy_gadget_ginja_geometry_chunk_object_1_model_fields_0((Sint32*)&crazy_gadget_ginja_geometry_vertex_list_1, crazy_gadget_ginja_geometry_chunk_object_1_model_polygon_list)
};

NJS_CNK_OBJECT crazy_gadget_ginja_geometry_chunk_object_1 = {
#include "assets/stg22D/crazy_gadget_ginja_geometry_chunk_object_1.inc"
    crazy_gadget_ginja_geometry_chunk_object_1_fields_0(&crazy_gadget_ginja_geometry_chunk_object_1_model, NULL, NULL)
};

Sint16 crazy_gadget_ginja_geometry_chunk_object_2_model_polygon_list[68] = {
ASSET_crazy_gadget_ginja_geometry_chunk_object_2_model_polygon_list
};

CnkDiffuseStream16 crazy_gadget_ginja_geometry_vertex_list_2 = {
ASSET_crazy_gadget_ginja_geometry_vertex_list_2
};

NJS_CNK_MODEL crazy_gadget_ginja_geometry_chunk_object_2_model = {
#include "assets/stg22D/crazy_gadget_ginja_geometry_chunk_object_2_model.inc"
    crazy_gadget_ginja_geometry_chunk_object_2_model_fields_0((Sint32*)&crazy_gadget_ginja_geometry_vertex_list_2, crazy_gadget_ginja_geometry_chunk_object_2_model_polygon_list)
};

NJS_CNK_OBJECT crazy_gadget_ginja_geometry_chunk_object_2 = {
#include "assets/stg22D/crazy_gadget_ginja_geometry_chunk_object_2.inc"
    crazy_gadget_ginja_geometry_chunk_object_2_fields_0(&crazy_gadget_ginja_geometry_chunk_object_2_model, NULL, &crazy_gadget_ginja_geometry_chunk_object_1)
};

Sint16 crazy_gadget_ginja_geometry_chunk_object_3_model_polygon_list[68] = {
ASSET_crazy_gadget_ginja_geometry_chunk_object_3_model_polygon_list
};

CnkDiffuseStream16 crazy_gadget_ginja_geometry_vertex_list_3 = {
ASSET_crazy_gadget_ginja_geometry_vertex_list_3
};

NJS_CNK_MODEL crazy_gadget_ginja_geometry_chunk_object_3_model = {
#include "assets/stg22D/crazy_gadget_ginja_geometry_chunk_object_3_model.inc"
    crazy_gadget_ginja_geometry_chunk_object_3_model_fields_0((Sint32*)&crazy_gadget_ginja_geometry_vertex_list_3, crazy_gadget_ginja_geometry_chunk_object_3_model_polygon_list)
};

NJS_CNK_OBJECT crazy_gadget_ginja_geometry_chunk_object_3 = {
#include "assets/stg22D/crazy_gadget_ginja_geometry_chunk_object_3.inc"
    crazy_gadget_ginja_geometry_chunk_object_3_fields_0(&crazy_gadget_ginja_geometry_chunk_object_3_model, NULL, &crazy_gadget_ginja_geometry_chunk_object_2)
};

Sint16 crazy_gadget_ginja_geometry_chunk_object_4_model_polygon_list[64] = {
ASSET_crazy_gadget_ginja_geometry_chunk_object_4_model_polygon_list
};

CnkDiffuseStream10 crazy_gadget_ginja_geometry_vertex_list_4 = {
ASSET_crazy_gadget_ginja_geometry_vertex_list_4
};

NJS_CNK_MODEL crazy_gadget_ginja_geometry_chunk_object_4_model = {
#include "assets/stg22D/crazy_gadget_ginja_geometry_chunk_object_4_model.inc"
    crazy_gadget_ginja_geometry_chunk_object_4_model_fields_0((Sint32*)&crazy_gadget_ginja_geometry_vertex_list_4, crazy_gadget_ginja_geometry_chunk_object_4_model_polygon_list)
};

NJS_CNK_OBJECT crazy_gadget_ginja_geometry_chunk_object_4 = {
#include "assets/stg22D/crazy_gadget_ginja_geometry_chunk_object_4.inc"
    crazy_gadget_ginja_geometry_chunk_object_4_fields_0(&crazy_gadget_ginja_geometry_chunk_object_4_model, NULL, &crazy_gadget_ginja_geometry_chunk_object_3)
};

NJS_TEXNAME crazy_gadget_ginja_geometry_texture_list_2_names[12] = {
#include "assets/stg22D/crazy_gadget_ginja_geometry_texture_list_2_names.inc"
    { crazy_gadget_ginja_geometry_texture_list_2_names_fields_0(crazy_gadget_miu128_cg015_label_2) },
    { crazy_gadget_ginja_geometry_texture_list_2_names_fields_1(crazy_gadget_miu128_cg021_label_2) },
    { crazy_gadget_ginja_geometry_texture_list_2_names_fields_2(crazy_gadget_miu128_cg023_label_2) },
    { crazy_gadget_ginja_geometry_texture_list_2_names_fields_3(crazy_gadget_miu64_cg001_label_4) },
    { crazy_gadget_ginja_geometry_texture_list_2_names_fields_4(crazy_gadget_miu64_cg006_label_3) },
    { crazy_gadget_ginja_geometry_texture_list_2_names_fields_5(crazy_gadget_miu64_cg010_label_3) },
    { crazy_gadget_ginja_geometry_texture_list_2_names_fields_6(crazy_gadget_miu64_cg013_label_2) },
    { crazy_gadget_ginja_geometry_texture_list_2_names_fields_7(crazy_gadget_miu64_cg014_label_3) },
    { crazy_gadget_ginja_geometry_texture_list_2_names_fields_8(crazy_gadget_miu64_cg015_label_2) },
    { crazy_gadget_ginja_geometry_texture_list_2_names_fields_9(crazy_gadget_miu64_cg019_label_4) },
    { crazy_gadget_ginja_geometry_texture_list_2_names_fields_10(crazy_gadget_miu64_cg021_label_5) },
    { crazy_gadget_ginja_geometry_texture_list_2_names_fields_11(crazy_gadget_miu64_ee002_label_2) },
};

NJS_TEXLIST crazy_gadget_ginja_geometry_texture_list_2 = {
#include "assets/stg22D/crazy_gadget_ginja_geometry_texture_list_2.inc"
    crazy_gadget_ginja_geometry_texture_list_2_fields_0(crazy_gadget_ginja_geometry_texture_list_2_names)
};

NJS_POINT3 crazy_gadget_ginja_geometry_points_8[16] = {
ASSET_crazy_gadget_ginja_geometry_points_8
};

Uint32 crazy_gadget_ginja_geometry_object_6_model_vertex_arrays_2_components[16] = {
ASSET_crazy_gadget_ginja_geometry_object_6_model_vertex_arrays_2_components
};

NJS_TEX crazy_gadget_ginja_geometry_textures_6[18] = {
ASSET_crazy_gadget_ginja_geometry_textures_6
};

GJS_ARRAY crazy_gadget_ginja_geometry_object_6_model_vertex_arrays[4] = {
#include "assets/stg22D/crazy_gadget_ginja_geometry_object_6_model_vertex_arrays.inc"
    { crazy_gadget_ginja_geometry_object_6_model_vertex_arrays_fields_0(crazy_gadget_ginja_geometry_points_8) },
    { crazy_gadget_ginja_geometry_object_6_model_vertex_arrays_fields_1(crazy_gadget_ginja_geometry_object_6_model_vertex_arrays_2_components) },
    { crazy_gadget_ginja_geometry_object_6_model_vertex_arrays_fields_2(crazy_gadget_ginja_geometry_textures_6) },
    { crazy_gadget_ginja_geometry_object_6_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL crazy_gadget_ginja_geometry_materials_14[10] = {
ASSET_crazy_gadget_ginja_geometry_materials_14
};

Uint8 crazy_gadget_ginja_geometry_meshes_6_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_ginja_geometry_meshes_6_1_display_list
};

GJS_MESHSET crazy_gadget_ginja_geometry_meshes_6[1] = {
#include "assets/stg22D/crazy_gadget_ginja_geometry_meshes_6.inc"
    { crazy_gadget_ginja_geometry_meshes_6_fields_0(crazy_gadget_ginja_geometry_materials_14, crazy_gadget_ginja_geometry_meshes_6_1_display_list) },
};

GJS_MODEL crazy_gadget_ginja_geometry_object_6_model = {
#include "assets/stg22D/crazy_gadget_ginja_geometry_object_6_model.inc"
    crazy_gadget_ginja_geometry_object_6_model_fields_0(crazy_gadget_ginja_geometry_object_6_model_vertex_arrays, NULL, NULL, crazy_gadget_ginja_geometry_meshes_6)
};

GJS_OBJECT crazy_gadget_ginja_geometry_object_6 = {
#include "assets/stg22D/crazy_gadget_ginja_geometry_object_6.inc"
    crazy_gadget_ginja_geometry_object_6_fields_0(&crazy_gadget_ginja_geometry_object_6_model, NULL, NULL)
};

NJS_POINT3 crazy_gadget_ginja_geometry_points_9[16] = {
ASSET_crazy_gadget_ginja_geometry_points_9
};

Uint32 crazy_gadget_ginja_geometry_object_7_model_vertex_arrays_2_components[16] = {
ASSET_crazy_gadget_ginja_geometry_object_7_model_vertex_arrays_2_components
};

NJS_TEX crazy_gadget_ginja_geometry_textures_7[18] = {
ASSET_crazy_gadget_ginja_geometry_textures_7
};

GJS_ARRAY crazy_gadget_ginja_geometry_object_7_model_vertex_arrays[4] = {
#include "assets/stg22D/crazy_gadget_ginja_geometry_object_7_model_vertex_arrays.inc"
    { crazy_gadget_ginja_geometry_object_7_model_vertex_arrays_fields_0(crazy_gadget_ginja_geometry_points_9) },
    { crazy_gadget_ginja_geometry_object_7_model_vertex_arrays_fields_1(crazy_gadget_ginja_geometry_object_7_model_vertex_arrays_2_components) },
    { crazy_gadget_ginja_geometry_object_7_model_vertex_arrays_fields_2(crazy_gadget_ginja_geometry_textures_7) },
    { crazy_gadget_ginja_geometry_object_7_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL crazy_gadget_ginja_geometry_materials_15[10] = {
ASSET_crazy_gadget_ginja_geometry_materials_15
};

Uint8 crazy_gadget_ginja_geometry_meshes_7_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_ginja_geometry_meshes_7_1_display_list
};

GJS_MESHSET crazy_gadget_ginja_geometry_meshes_7[1] = {
#include "assets/stg22D/crazy_gadget_ginja_geometry_meshes_7.inc"
    { crazy_gadget_ginja_geometry_meshes_7_fields_0(crazy_gadget_ginja_geometry_materials_15, crazy_gadget_ginja_geometry_meshes_7_1_display_list) },
};

GJS_MODEL crazy_gadget_ginja_geometry_object_7_model = {
#include "assets/stg22D/crazy_gadget_ginja_geometry_object_7_model.inc"
    crazy_gadget_ginja_geometry_object_7_model_fields_0(crazy_gadget_ginja_geometry_object_7_model_vertex_arrays, NULL, NULL, crazy_gadget_ginja_geometry_meshes_7)
};

GJS_OBJECT crazy_gadget_ginja_geometry_object_7 = {
#include "assets/stg22D/crazy_gadget_ginja_geometry_object_7.inc"
    crazy_gadget_ginja_geometry_object_7_fields_0(&crazy_gadget_ginja_geometry_object_7_model, NULL, &crazy_gadget_ginja_geometry_object_6)
};

NJS_POINT3 crazy_gadget_ginja_geometry_points_10[16] = {
ASSET_crazy_gadget_ginja_geometry_points_10
};

Uint32 crazy_gadget_ginja_geometry_object_8_model_vertex_arrays_2_components[16] = {
ASSET_crazy_gadget_ginja_geometry_object_8_model_vertex_arrays_2_components
};

NJS_TEX crazy_gadget_ginja_geometry_textures_8[18] = {
ASSET_crazy_gadget_ginja_geometry_textures_8
};

GJS_ARRAY crazy_gadget_ginja_geometry_object_8_model_vertex_arrays[4] = {
#include "assets/stg22D/crazy_gadget_ginja_geometry_object_8_model_vertex_arrays.inc"
    { crazy_gadget_ginja_geometry_object_8_model_vertex_arrays_fields_0(crazy_gadget_ginja_geometry_points_10) },
    { crazy_gadget_ginja_geometry_object_8_model_vertex_arrays_fields_1(crazy_gadget_ginja_geometry_object_8_model_vertex_arrays_2_components) },
    { crazy_gadget_ginja_geometry_object_8_model_vertex_arrays_fields_2(crazy_gadget_ginja_geometry_textures_8) },
    { crazy_gadget_ginja_geometry_object_8_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL crazy_gadget_ginja_geometry_materials_16[10] = {
ASSET_crazy_gadget_ginja_geometry_materials_16
};

Uint8 crazy_gadget_ginja_geometry_meshes_8_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_ginja_geometry_meshes_8_1_display_list
};

GJS_MESHSET crazy_gadget_ginja_geometry_meshes_8[1] = {
#include "assets/stg22D/crazy_gadget_ginja_geometry_meshes_8.inc"
    { crazy_gadget_ginja_geometry_meshes_8_fields_0(crazy_gadget_ginja_geometry_materials_16, crazy_gadget_ginja_geometry_meshes_8_1_display_list) },
};

GJS_MODEL crazy_gadget_ginja_geometry_object_8_model = {
#include "assets/stg22D/crazy_gadget_ginja_geometry_object_8_model.inc"
    crazy_gadget_ginja_geometry_object_8_model_fields_0(crazy_gadget_ginja_geometry_object_8_model_vertex_arrays, NULL, NULL, crazy_gadget_ginja_geometry_meshes_8)
};

GJS_OBJECT crazy_gadget_ginja_geometry_object_8 = {
#include "assets/stg22D/crazy_gadget_ginja_geometry_object_8.inc"
    crazy_gadget_ginja_geometry_object_8_fields_0(&crazy_gadget_ginja_geometry_object_8_model, NULL, &crazy_gadget_ginja_geometry_object_7)
};

NJS_POINT3 crazy_gadget_ginja_geometry_points_11[10] = {
ASSET_crazy_gadget_ginja_geometry_points_11
};

Uint32 crazy_gadget_ginja_geometry_object_9_model_vertex_arrays_2_components[10] = {
ASSET_crazy_gadget_ginja_geometry_object_9_model_vertex_arrays_2_components
};

NJS_TEX crazy_gadget_ginja_geometry_textures_9[16] = {
ASSET_crazy_gadget_ginja_geometry_textures_9
};

GJS_ARRAY crazy_gadget_ginja_geometry_object_9_model_vertex_arrays[4] = {
#include "assets/stg22D/crazy_gadget_ginja_geometry_object_9_model_vertex_arrays.inc"
    { crazy_gadget_ginja_geometry_object_9_model_vertex_arrays_fields_0(crazy_gadget_ginja_geometry_points_11) },
    { crazy_gadget_ginja_geometry_object_9_model_vertex_arrays_fields_1(crazy_gadget_ginja_geometry_object_9_model_vertex_arrays_2_components) },
    { crazy_gadget_ginja_geometry_object_9_model_vertex_arrays_fields_2(crazy_gadget_ginja_geometry_textures_9) },
    { crazy_gadget_ginja_geometry_object_9_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL crazy_gadget_ginja_geometry_materials_17[10] = {
ASSET_crazy_gadget_ginja_geometry_materials_17
};

Uint8 crazy_gadget_ginja_geometry_meshes_9_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_ginja_geometry_meshes_9_1_display_list
};

GJS_MESHSET crazy_gadget_ginja_geometry_meshes_9[1] = {
#include "assets/stg22D/crazy_gadget_ginja_geometry_meshes_9.inc"
    { crazy_gadget_ginja_geometry_meshes_9_fields_0(crazy_gadget_ginja_geometry_materials_17, crazy_gadget_ginja_geometry_meshes_9_1_display_list) },
};

GJS_MODEL crazy_gadget_ginja_geometry_object_9_model = {
#include "assets/stg22D/crazy_gadget_ginja_geometry_object_9_model.inc"
    crazy_gadget_ginja_geometry_object_9_model_fields_0(crazy_gadget_ginja_geometry_object_9_model_vertex_arrays, NULL, NULL, crazy_gadget_ginja_geometry_meshes_9)
};

GJS_OBJECT crazy_gadget_ginja_geometry_object_9 = {
#include "assets/stg22D/crazy_gadget_ginja_geometry_object_9.inc"
    crazy_gadget_ginja_geometry_object_9_fields_0(&crazy_gadget_ginja_geometry_object_9_model, NULL, &crazy_gadget_ginja_geometry_object_8)
};

NJS_POINT3 crazy_gadget_ginja_geometry_points_12[16] = {
ASSET_crazy_gadget_ginja_geometry_points_12
};

Uint32 crazy_gadget_ginja_geometry_object_10_model_vertex_arrays_2_components[16] = {
ASSET_crazy_gadget_ginja_geometry_object_10_model_vertex_arrays_2_components
};

NJS_TEX crazy_gadget_ginja_geometry_textures_10[22] = {
ASSET_crazy_gadget_ginja_geometry_textures_10
};

GJS_ARRAY crazy_gadget_ginja_geometry_object_10_model_vertex_arrays[4] = {
#include "assets/stg22D/crazy_gadget_ginja_geometry_object_10_model_vertex_arrays.inc"
    { crazy_gadget_ginja_geometry_object_10_model_vertex_arrays_fields_0(crazy_gadget_ginja_geometry_points_12) },
    { crazy_gadget_ginja_geometry_object_10_model_vertex_arrays_fields_1(crazy_gadget_ginja_geometry_object_10_model_vertex_arrays_2_components) },
    { crazy_gadget_ginja_geometry_object_10_model_vertex_arrays_fields_2(crazy_gadget_ginja_geometry_textures_10) },
    { crazy_gadget_ginja_geometry_object_10_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL crazy_gadget_ginja_geometry_materials_18[10] = {
ASSET_crazy_gadget_ginja_geometry_materials_18
};

Uint8 crazy_gadget_ginja_geometry_meshes_10_1_display_list[96] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_ginja_geometry_meshes_10_1_display_list
};

GJS_MESHSET crazy_gadget_ginja_geometry_meshes_10[1] = {
#include "assets/stg22D/crazy_gadget_ginja_geometry_meshes_10.inc"
    { crazy_gadget_ginja_geometry_meshes_10_fields_0(crazy_gadget_ginja_geometry_materials_18, crazy_gadget_ginja_geometry_meshes_10_1_display_list) },
};

GJS_MODEL crazy_gadget_ginja_geometry_object_10_model = {
#include "assets/stg22D/crazy_gadget_ginja_geometry_object_10_model.inc"
    crazy_gadget_ginja_geometry_object_10_model_fields_0(crazy_gadget_ginja_geometry_object_10_model_vertex_arrays, NULL, crazy_gadget_ginja_geometry_meshes_10, NULL)
};

GJS_OBJECT crazy_gadget_ginja_geometry_object_10 = {
#include "assets/stg22D/crazy_gadget_ginja_geometry_object_10.inc"
    crazy_gadget_ginja_geometry_object_10_fields_0(&crazy_gadget_ginja_geometry_object_10_model, NULL, &crazy_gadget_ginja_geometry_object_9)
};

NJS_POINT3 crazy_gadget_ginja_geometry_points_13[32] = {
ASSET_crazy_gadget_ginja_geometry_points_13
};

Uint32 crazy_gadget_ginja_geometry_object_11_model_vertex_arrays_2_components[32] = {
ASSET_crazy_gadget_ginja_geometry_object_11_model_vertex_arrays_2_components
};

NJS_TEX crazy_gadget_ginja_geometry_textures_11[32] = {
ASSET_crazy_gadget_ginja_geometry_textures_11
};

GJS_ARRAY crazy_gadget_ginja_geometry_object_11_model_vertex_arrays[4] = {
#include "assets/stg22D/crazy_gadget_ginja_geometry_object_11_model_vertex_arrays.inc"
    { crazy_gadget_ginja_geometry_object_11_model_vertex_arrays_fields_0(crazy_gadget_ginja_geometry_points_13) },
    { crazy_gadget_ginja_geometry_object_11_model_vertex_arrays_fields_1(crazy_gadget_ginja_geometry_object_11_model_vertex_arrays_2_components) },
    { crazy_gadget_ginja_geometry_object_11_model_vertex_arrays_fields_2(crazy_gadget_ginja_geometry_textures_11) },
    { crazy_gadget_ginja_geometry_object_11_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL crazy_gadget_ginja_geometry_materials_19[10] = {
ASSET_crazy_gadget_ginja_geometry_materials_19
};

Uint8 crazy_gadget_ginja_geometry_meshes_11_1_display_list[160] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_ginja_geometry_meshes_11_1_display_list
};

GJS_MESHSET crazy_gadget_ginja_geometry_meshes_11[1] = {
#include "assets/stg22D/crazy_gadget_ginja_geometry_meshes_11.inc"
    { crazy_gadget_ginja_geometry_meshes_11_fields_0(crazy_gadget_ginja_geometry_materials_19, crazy_gadget_ginja_geometry_meshes_11_1_display_list) },
};

GJS_MODEL crazy_gadget_ginja_geometry_object_11_model = {
#include "assets/stg22D/crazy_gadget_ginja_geometry_object_11_model.inc"
    crazy_gadget_ginja_geometry_object_11_model_fields_0(crazy_gadget_ginja_geometry_object_11_model_vertex_arrays, NULL, crazy_gadget_ginja_geometry_meshes_11, NULL)
};

GJS_OBJECT crazy_gadget_ginja_geometry_object_11 = {
#include "assets/stg22D/crazy_gadget_ginja_geometry_object_11.inc"
    crazy_gadget_ginja_geometry_object_11_fields_0(&crazy_gadget_ginja_geometry_object_11_model, NULL, &crazy_gadget_ginja_geometry_object_10)
};

NJS_POINT3 crazy_gadget_ginja_geometry_points_14[4] = {
ASSET_crazy_gadget_ginja_geometry_points_14
};

Uint32 crazy_gadget_ginja_geometry_object_12_model_vertex_arrays_2_components[4] = {
ASSET_crazy_gadget_ginja_geometry_object_12_model_vertex_arrays_2_components
};

NJS_TEX crazy_gadget_ginja_geometry_textures_12[4] = {
ASSET_crazy_gadget_ginja_geometry_textures_12
};

GJS_ARRAY crazy_gadget_ginja_geometry_object_12_model_vertex_arrays[4] = {
#include "assets/stg22D/crazy_gadget_ginja_geometry_object_12_model_vertex_arrays.inc"
    { crazy_gadget_ginja_geometry_object_12_model_vertex_arrays_fields_0(crazy_gadget_ginja_geometry_points_14) },
    { crazy_gadget_ginja_geometry_object_12_model_vertex_arrays_fields_1(crazy_gadget_ginja_geometry_object_12_model_vertex_arrays_2_components) },
    { crazy_gadget_ginja_geometry_object_12_model_vertex_arrays_fields_2(crazy_gadget_ginja_geometry_textures_12) },
    { crazy_gadget_ginja_geometry_object_12_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL crazy_gadget_ginja_geometry_materials_20[10] = {
ASSET_crazy_gadget_ginja_geometry_materials_20
};

Uint8 crazy_gadget_ginja_geometry_meshes_12_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_ginja_geometry_meshes_12_1_display_list
};

GJS_MESHSET crazy_gadget_ginja_geometry_meshes_12[1] = {
#include "assets/stg22D/crazy_gadget_ginja_geometry_meshes_12.inc"
    { crazy_gadget_ginja_geometry_meshes_12_fields_0(crazy_gadget_ginja_geometry_materials_20, crazy_gadget_ginja_geometry_meshes_12_1_display_list) },
};

GJS_MODEL crazy_gadget_ginja_geometry_object_12_model = {
#include "assets/stg22D/crazy_gadget_ginja_geometry_object_12_model.inc"
    crazy_gadget_ginja_geometry_object_12_model_fields_0(crazy_gadget_ginja_geometry_object_12_model_vertex_arrays, NULL, crazy_gadget_ginja_geometry_meshes_12, NULL)
};

GJS_OBJECT crazy_gadget_ginja_geometry_object_12 = {
#include "assets/stg22D/crazy_gadget_ginja_geometry_object_12.inc"
    crazy_gadget_ginja_geometry_object_12_fields_0(&crazy_gadget_ginja_geometry_object_12_model, NULL, &crazy_gadget_ginja_geometry_object_11)
};

NJS_POINT3 crazy_gadget_ginja_geometry_points_15[125] = {
ASSET_crazy_gadget_ginja_geometry_points_15
};

Uint32 crazy_gadget_ginja_geometry_object_13_model_vertex_arrays_2_components[125] = {
ASSET_crazy_gadget_ginja_geometry_object_13_model_vertex_arrays_2_components
};

NJS_TEX crazy_gadget_ginja_geometry_textures_13[190] = {
ASSET_crazy_gadget_ginja_geometry_textures_13
};

GJS_ARRAY crazy_gadget_ginja_geometry_object_13_model_vertex_arrays[4] = {
#include "assets/stg22D/crazy_gadget_ginja_geometry_object_13_model_vertex_arrays.inc"
    { crazy_gadget_ginja_geometry_object_13_model_vertex_arrays_fields_0(crazy_gadget_ginja_geometry_points_15) },
    { crazy_gadget_ginja_geometry_object_13_model_vertex_arrays_fields_1(crazy_gadget_ginja_geometry_object_13_model_vertex_arrays_2_components) },
    { crazy_gadget_ginja_geometry_object_13_model_vertex_arrays_fields_2(crazy_gadget_ginja_geometry_textures_13) },
    { crazy_gadget_ginja_geometry_object_13_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL crazy_gadget_ginja_geometry_materials_21[10] = {
ASSET_crazy_gadget_ginja_geometry_materials_21
};

GJS_MATERIAL crazy_gadget_ginja_geometry_materials_22[1] = {
ASSET_crazy_gadget_ginja_geometry_materials_22
};

GJS_MATERIAL crazy_gadget_ginja_geometry_materials_23[1] = {
ASSET_crazy_gadget_ginja_geometry_materials_23
};

GJS_MATERIAL crazy_gadget_ginja_geometry_materials_24[1] = {
ASSET_crazy_gadget_ginja_geometry_materials_24
};

GJS_MATERIAL crazy_gadget_ginja_geometry_materials_25[1] = {
ASSET_crazy_gadget_ginja_geometry_materials_25
};

GJS_MATERIAL crazy_gadget_ginja_geometry_materials_26[1] = {
ASSET_crazy_gadget_ginja_geometry_materials_26
};

GJS_MATERIAL crazy_gadget_ginja_geometry_materials_27[2] = {
ASSET_crazy_gadget_ginja_geometry_materials_27
};

GJS_MATERIAL crazy_gadget_ginja_geometry_materials_28[2] = {
ASSET_crazy_gadget_ginja_geometry_materials_28
};

Uint8 crazy_gadget_ginja_geometry_meshes_13_1_display_list[352] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_ginja_geometry_meshes_13_1_display_list
};

Uint8 crazy_gadget_ginja_geometry_meshes_13_2_display_list[64] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_ginja_geometry_meshes_13_2_display_list
};

Uint8 crazy_gadget_ginja_geometry_meshes_13_3_display_list[96] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_ginja_geometry_meshes_13_3_display_list
};

Uint8 crazy_gadget_ginja_geometry_meshes_13_4_display_list[64] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_ginja_geometry_meshes_13_4_display_list
};

Uint8 crazy_gadget_ginja_geometry_meshes_13_5_display_list[64] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_ginja_geometry_meshes_13_5_display_list
};

Uint8 crazy_gadget_ginja_geometry_meshes_13_6_display_list[96] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_ginja_geometry_meshes_13_6_display_list
};

Uint8 crazy_gadget_ginja_geometry_meshes_13_7_display_list[128] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_ginja_geometry_meshes_13_7_display_list
};

Uint8 crazy_gadget_ginja_geometry_meshes_13_8_display_list[64] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_ginja_geometry_meshes_13_8_display_list
};

GJS_MESHSET crazy_gadget_ginja_geometry_meshes_13[8] = {
#include "assets/stg22D/crazy_gadget_ginja_geometry_meshes_13.inc"
    { crazy_gadget_ginja_geometry_meshes_13_fields_0(crazy_gadget_ginja_geometry_materials_21, crazy_gadget_ginja_geometry_meshes_13_1_display_list) },
    { crazy_gadget_ginja_geometry_meshes_13_fields_1(crazy_gadget_ginja_geometry_materials_22, crazy_gadget_ginja_geometry_meshes_13_2_display_list) },
    { crazy_gadget_ginja_geometry_meshes_13_fields_2(crazy_gadget_ginja_geometry_materials_23, crazy_gadget_ginja_geometry_meshes_13_3_display_list) },
    { crazy_gadget_ginja_geometry_meshes_13_fields_3(crazy_gadget_ginja_geometry_materials_24, crazy_gadget_ginja_geometry_meshes_13_4_display_list) },
    { crazy_gadget_ginja_geometry_meshes_13_fields_4(crazy_gadget_ginja_geometry_materials_25, crazy_gadget_ginja_geometry_meshes_13_5_display_list) },
    { crazy_gadget_ginja_geometry_meshes_13_fields_5(crazy_gadget_ginja_geometry_materials_26, crazy_gadget_ginja_geometry_meshes_13_6_display_list) },
    { crazy_gadget_ginja_geometry_meshes_13_fields_6(crazy_gadget_ginja_geometry_materials_27, crazy_gadget_ginja_geometry_meshes_13_7_display_list) },
    { crazy_gadget_ginja_geometry_meshes_13_fields_7(crazy_gadget_ginja_geometry_materials_28, crazy_gadget_ginja_geometry_meshes_13_8_display_list) },
};

GJS_MODEL crazy_gadget_ginja_geometry_object_13_model = {
#include "assets/stg22D/crazy_gadget_ginja_geometry_object_13_model.inc"
    crazy_gadget_ginja_geometry_object_13_model_fields_0(crazy_gadget_ginja_geometry_object_13_model_vertex_arrays, NULL, crazy_gadget_ginja_geometry_meshes_13, NULL)
};

GJS_OBJECT crazy_gadget_ginja_geometry_object_13 = {
#include "assets/stg22D/crazy_gadget_ginja_geometry_object_13.inc"
    crazy_gadget_ginja_geometry_object_13_fields_0(&crazy_gadget_ginja_geometry_object_13_model, &crazy_gadget_ginja_geometry_object_12, NULL)
};

/* Point bank for the adjacent stage track path header. */
NJS_POINT3 crazy_gadget_ginja_geometry_points_16[53] = {
ASSET_crazy_gadget_ginja_geometry_points_16
};

#include "assets/stg22D/ginja_geometry_vertex_streams.inc"

#include <include/STAGE/stg22_crazy_gadget/mobile_routes.h>

extern NJS_POINT3 crazy_gadget_ginja_geometry_points_16[53];

PATH_TAG crazy_gadget_stage_track_paths_route_1 = {
#include "assets/stg22D/crazy_gadget_stage_track_paths_route_1.inc"
    crazy_gadget_stage_track_paths_route_1_fields_0(crazy_gadget_ginja_geometry_points_16, NULL)
};

NJS_POINT3 crazy_gadget_stage_track_paths_points_1[61] = {
ASSET_crazy_gadget_stage_track_paths_points_1
};

PATH_TAG crazy_gadget_stage_track_paths_route_2 = {
#include "assets/stg22D/crazy_gadget_stage_track_paths_route_2.inc"
    crazy_gadget_stage_track_paths_route_2_fields_0(crazy_gadget_stage_track_paths_points_1, NULL)
};

NJS_POINT3 crazy_gadget_stage_track_paths_points_2[4] = {
ASSET_crazy_gadget_stage_track_paths_points_2
};

PATH_TAG crazy_gadget_stage_track_paths_route_3 = {
#include "assets/stg22D/crazy_gadget_stage_track_paths_route_3.inc"
    crazy_gadget_stage_track_paths_route_3_fields_0(crazy_gadget_stage_track_paths_points_2, NULL)
};

NJS_POINT3 crazy_gadget_stage_track_paths_points_3[61] = {
ASSET_crazy_gadget_stage_track_paths_points_3
};

PATH_TAG crazy_gadget_stage_track_paths_route_4 = {
#include "assets/stg22D/crazy_gadget_stage_track_paths_route_4.inc"
    crazy_gadget_stage_track_paths_route_4_fields_0(crazy_gadget_stage_track_paths_points_3, NULL)
};

#include "assets/stg22D/ginja_geometry_collisions.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include <stddef.h>
#include <include/STAGE/stg22_crazy_gadget/mobile_routes.h>

#include "OBJECT/chunk_geometry.h"
typedef char CnkDiffuseVertexLayout[(
    sizeof(CnkDiffuseVertex) == 16 &&
    offsetof(CnkDiffuseVertex, position) == 0 &&
    offsetof(CnkDiffuseVertex, diffuse) == 12
) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[3];
    Uint32 end;
} CnkDiffuseStream3;
typedef char CnkDiffuseStream3Layout[(
    sizeof(CnkDiffuseStream3) == 60 &&
    offsetof(CnkDiffuseStream3, header) == 0 &&
    offsetof(CnkDiffuseStream3, range) == 4 &&
    offsetof(CnkDiffuseStream3, vertices) == 8 &&
    offsetof(CnkDiffuseStream3, end) == 56
) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[4];
    Uint32 end;
} CnkDiffuseStream4;
typedef char CnkDiffuseStream4Layout[(
    sizeof(CnkDiffuseStream4) == 76 &&
    offsetof(CnkDiffuseStream4, header) == 0 &&
    offsetof(CnkDiffuseStream4, range) == 4 &&
    offsetof(CnkDiffuseStream4, vertices) == 8 &&
    offsetof(CnkDiffuseStream4, end) == 72
) ? 1 : -1];
extern char crazy_gadget_miu64_ee002_label_2[12];
extern NJS_TEXNAME crazy_gadget_stage_texture_names_5[1];
extern NJS_TEXLIST crazy_gadget_ginja_geometry_texture_list_1;
extern NJS_TEXLIST crazy_gadget_ginja_geometry_texture_list_2;
#include <MAIN/particle_textures_api.h>
extern NJS_TEXLIST crazy_gadget_stage_texture_lists_5;
extern Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_18[24];
extern CnkDiffuseStream3 crazy_gadget_stage_vertex_commands_18;
extern NJS_CNK_MODEL crazy_gadget_stage_chunk_models_18;
extern NJS_TEXNAME crazy_gadget_stage_texture_names_6[1];
extern NJS_TEXLIST crazy_gadget_stage_texture_lists_6;
extern Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_19[26];
extern CnkDiffuseStream4 crazy_gadget_stage_vertex_commands_19;
extern NJS_CNK_MODEL crazy_gadget_stage_chunk_models_19;

NJS_TEXNAME crazy_gadget_stage_texture_names_5[1] = {
#include "assets/stg22D/crazy_gadget_stage_texture_names_5.inc"
    { crazy_gadget_stage_texture_names_5_fields_0(crazy_gadget_miu64_ee002_label_2) },
};

NJS_TEXLIST crazy_gadget_stage_texture_lists_5 = {
#include "assets/stg22D/crazy_gadget_stage_texture_lists_5.inc"
    crazy_gadget_stage_texture_lists_5_fields_0(crazy_gadget_stage_texture_names_5)
};

Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_18[24] = {
ASSET_crazy_gadget_stage_resource_signed_halfwords_bank_18
};

CnkDiffuseStream3 crazy_gadget_stage_vertex_commands_18 = {
ASSET_crazy_gadget_stage_vertex_commands_18
};

NJS_CNK_MODEL crazy_gadget_stage_chunk_models_18 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_models_18.inc"
    crazy_gadget_stage_chunk_models_18_fields_0((Sint32*)&crazy_gadget_stage_vertex_commands_18, crazy_gadget_stage_resource_signed_halfwords_bank_18)
};

NJS_TEXNAME crazy_gadget_stage_texture_names_6[1] = {
#include "assets/stg22D/crazy_gadget_stage_texture_names_6.inc"
    { crazy_gadget_stage_texture_names_6_fields_0(crazy_gadget_miu64_ee002_label_2) },
};

NJS_TEXLIST crazy_gadget_stage_texture_lists_6 = {
#include "assets/stg22D/crazy_gadget_stage_texture_lists_6.inc"
    crazy_gadget_stage_texture_lists_6_fields_0(crazy_gadget_stage_texture_names_6)
};

Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_19[26] = {
ASSET_crazy_gadget_stage_resource_signed_halfwords_bank_19
};

CnkDiffuseStream4 crazy_gadget_stage_vertex_commands_19 = {
ASSET_crazy_gadget_stage_vertex_commands_19
};

NJS_CNK_MODEL crazy_gadget_stage_chunk_models_19 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_models_19.inc"
    crazy_gadget_stage_chunk_models_19_fields_0((Sint32*)&crazy_gadget_stage_vertex_commands_19, crazy_gadget_stage_resource_signed_halfwords_bank_19)
};

typedef char NJS_CNK_MODELSize[(sizeof(NJS_CNK_MODEL) == 24) ? 1 : -1];

typedef char NJS_TEXNAMESize[(sizeof(NJS_TEXNAME) == 12) ? 1 : -1];

typedef char NJS_TEXLISTSize[(sizeof(NJS_TEXLIST) == 8) ? 1 : -1];

NJS_TEXLIST *crazy_gadget_stage_texture_list_table_2[6] = {
#include "assets/stg22D/crazy_gadget_stage_texture_list_table_2.inc"
    crazy_gadget_stage_texture_list_table_2_fields_0(&crazy_gadget_ginja_geometry_texture_list_1, &crazy_gadget_ginja_geometry_texture_list_2, &crazy_gadget_stage_texture_lists_5, &crazy_gadget_stage_texture_lists_6, &al_fast_animated_particle_textures),
};

Stage22Route crazy_gadget_stg22_d_19_stage22_route_records[3] = {
#include "assets/stg22D/crazy_gadget_stg22_d_19_stage22_route_records.inc"
    { crazy_gadget_stg22_d_19_stage22_route_records_fields_0(&crazy_gadget_stage_track_paths_route_1, &crazy_gadget_stage_track_paths_route_1) },
    { crazy_gadget_stg22_d_19_stage22_route_records_fields_1(&crazy_gadget_stage_track_paths_route_2, &crazy_gadget_stage_track_paths_route_4) },
    { crazy_gadget_stg22_d_19_stage22_route_records_fields_2(&crazy_gadget_stage_track_paths_route_3, &crazy_gadget_stage_track_paths_route_3) },
};

CCL_INFO crazy_gadget_stage_collision_shapes_1[1] = {
ASSET_crazy_gadget_stage_collision_shapes_1
};

CCL_INFO crazy_gadget_stage_collision_shapes_2[3] = {
ASSET_crazy_gadget_stage_collision_shapes_2
};

CCL_INFO crazy_gadget_stage_collision_shapes_3 = {
ASSET_crazy_gadget_stage_collision_shapes_3
};

f32 crazygadget_ginja_float_value =
ASSET_lbl_22_data_B0C6C
;
s32 crazy_gadget_stg22_d_19_signed_words_2 =
ASSET_crazy_gadget_stg22_d_19_signed_words_2
;
f32 crazygadget_ginja_float_value_2 =
ASSET_lbl_22_data_B0C74
;
s32 crazy_gadget_stg22_d_19_signed_words_3 =
ASSET_crazy_gadget_stg22_d_19_signed_words_3
;
s32 crazy_gadget_stg22_d_19_signed_words_4 =
ASSET_crazy_gadget_stg22_d_19_signed_words_4
;
s32 crazy_gadget_stg22_d_19_signed_words_5 =
ASSET_crazy_gadget_stg22_d_19_signed_words_5
;
