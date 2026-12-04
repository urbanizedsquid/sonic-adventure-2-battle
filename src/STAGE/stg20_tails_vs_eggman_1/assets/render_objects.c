#include "assets/stg20D/render_objects.inc"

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
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[22];
    Uint32 end;
} CnkDiffuseStream22;
size_assert(CnkDiffuseStream22,364);
extern char eggman_tails_miu32_mh006_label_2[12];
extern char eggman_tails_miu32_wb002_label_3[12];
extern char eggman_tails_miu64_mh004_label_2[12];
extern char eggman_tails_miu64_mh008_label_2[12];
extern char eggman_tails_miu64_wb003_label_4[12];
extern char eggman_tails_pr128_29_label_4[9];
extern char eggman_tails_pr128_6_label_3[8];
extern char eggman_tails_pr64_19_label_5[8];
extern char eggman_tails_pr64_20_label_6[8];
extern char eggman_tails_pr64_3_label_7[7];
extern char eggman_tails_pr_3kage32_label_6[11];
extern NJS_TEXNAME eggman_tails_render_objects_texture_list_1_names[11];
extern NJS_TEXLIST eggman_tails_render_objects_texture_list_1;
extern NJS_POINT3 eggman_tails_render_objects_points_1[12];
extern Uint32 eggman_tails_render_objects_geometry_object_1_model_vertex_arrays_2_components[12];
extern NJS_TEX eggman_tails_render_objects_textures_1[12];
extern GJS_ARRAY eggman_tails_render_objects_geometry_object_1_model_vertex_arrays[4];
extern GJS_MATERIAL eggman_tails_render_objects_geometry_materials_1[10];
extern Uint8 eggman_tails_render_objects_geometry_meshes_1_1_display_list[64];
extern GJS_MESHSET eggman_tails_render_objects_geometry_meshes_1[1];
extern GJS_MATERIAL eggman_tails_render_objects_geometry_materials_2[10];
extern Uint8 eggman_tails_render_objects_geometry_meshes_2_1_display_list[32];
extern GJS_MESHSET eggman_tails_render_objects_geometry_meshes_2[1];
extern GJS_MODEL eggman_tails_render_objects_geometry_object_1_model;
#include <STAGE/stg20_tails_vs_eggman_1/objects_assets.h>
extern NJS_POINT3 eggman_tails_render_objects_points_2[148];
extern Uint32 eggman_tails_render_objects_geometry_object_2_model_vertex_arrays_2_components[148];
extern NJS_TEX eggman_tails_render_objects_textures_2[196];
extern GJS_ARRAY eggman_tails_render_objects_geometry_object_2_model_vertex_arrays[4];
extern GJS_MATERIAL eggman_tails_render_objects_geometry_materials_3[10];
extern GJS_MATERIAL eggman_tails_render_objects_geometry_materials_4[1];
extern GJS_MATERIAL eggman_tails_render_objects_geometry_materials_5[1];
extern GJS_MATERIAL eggman_tails_render_objects_geometry_materials_6[1];
extern GJS_MATERIAL eggman_tails_render_objects_geometry_materials_7[1];
extern GJS_MATERIAL eggman_tails_render_objects_geometry_materials_8[1];
extern Uint8 eggman_tails_render_objects_geometry_meshes_3_1_display_list[288];
extern Uint8 eggman_tails_render_objects_geometry_meshes_3_2_display_list[64];
extern Uint8 eggman_tails_render_objects_geometry_meshes_3_3_display_list[256];
extern Uint8 eggman_tails_render_objects_geometry_meshes_3_4_display_list[64];
extern Uint8 eggman_tails_render_objects_geometry_meshes_3_5_display_list[32];
extern Uint8 eggman_tails_render_objects_geometry_meshes_3_6_display_list[192];
extern GJS_MESHSET eggman_tails_render_objects_geometry_meshes_3[6];
extern GJS_MATERIAL eggman_tails_render_objects_geometry_materials_9[10];
extern Uint8 eggman_tails_render_objects_geometry_meshes_4_1_display_list[32];
extern GJS_MESHSET eggman_tails_render_objects_geometry_meshes_4[1];
extern GJS_MODEL eggman_tails_render_objects_geometry_object_2_model;

extern NJS_POINT3 eggman_tails_render_objects_points_3[8];
extern Uint32 eggman_tails_render_objects_geometry_object_3_model_vertex_arrays_2_components[8];
extern NJS_TEX eggman_tails_render_objects_textures_3[8];
extern GJS_ARRAY eggman_tails_render_objects_geometry_object_3_model_vertex_arrays[4];
extern GJS_MATERIAL eggman_tails_render_objects_geometry_materials_10[10];
extern Uint8 eggman_tails_render_objects_geometry_meshes_5_1_display_list[64];
extern GJS_MESHSET eggman_tails_render_objects_geometry_meshes_5[1];
extern GJS_MODEL eggman_tails_render_objects_geometry_object_3_model;

extern NJS_POINT3 eggman_tails_render_objects_points_4[8];
extern Uint32 eggman_tails_render_objects_geometry_object_4_model_vertex_arrays_2_components[8];
extern NJS_TEX eggman_tails_render_objects_textures_4[8];
extern GJS_ARRAY eggman_tails_render_objects_geometry_object_4_model_vertex_arrays[4];
extern GJS_MATERIAL eggman_tails_render_objects_geometry_materials_11[10];
extern Uint8 eggman_tails_render_objects_geometry_meshes_6_1_display_list[64];
extern GJS_MESHSET eggman_tails_render_objects_geometry_meshes_6[1];
extern GJS_MODEL eggman_tails_render_objects_geometry_object_4_model;

extern NJS_POINT3 eggman_tails_render_objects_points_5[4];
extern Uint32 eggman_tails_render_objects_geometry_object_5_model_vertex_arrays_2_components[4];
extern NJS_TEX eggman_tails_render_objects_textures_5[4];
extern GJS_ARRAY eggman_tails_render_objects_geometry_object_5_model_vertex_arrays[4];
extern GJS_MATERIAL eggman_tails_render_objects_geometry_materials_12[10];
extern Uint8 eggman_tails_render_objects_geometry_meshes_7_1_display_list[32];
extern GJS_MESHSET eggman_tails_render_objects_geometry_meshes_7[1];
extern GJS_MODEL eggman_tails_render_objects_geometry_object_5_model;

extern char eggman_tails_miu64_wb007_label_3[12];
extern NJS_TEXNAME eggman_tails_render_objects_texture_list_2_names[10];
extern NJS_TEXLIST eggman_tails_render_objects_texture_list_2;
extern NJS_POINT3 eggman_tails_render_objects_points_6[154];
extern Uint32 eggman_tails_render_objects_geometry_object_6_model_vertex_arrays_2_components[154];
extern NJS_TEX eggman_tails_render_objects_textures_6[192];
extern GJS_ARRAY eggman_tails_render_objects_geometry_object_6_model_vertex_arrays[4];
extern GJS_MATERIAL eggman_tails_render_objects_geometry_materials_13[10];
extern GJS_MATERIAL eggman_tails_render_objects_geometry_materials_14[1];
extern GJS_MATERIAL eggman_tails_render_objects_geometry_materials_15[1];
extern GJS_MATERIAL eggman_tails_render_objects_geometry_materials_16[1];
extern GJS_MATERIAL eggman_tails_render_objects_geometry_materials_17[1];
extern GJS_MATERIAL eggman_tails_render_objects_geometry_materials_18[1];
extern GJS_MATERIAL eggman_tails_render_objects_geometry_materials_19[1];
extern GJS_MATERIAL eggman_tails_render_objects_geometry_materials_20[1];
extern Uint8 eggman_tails_render_objects_geometry_meshes_8_1_display_list[288];
extern Uint8 eggman_tails_render_objects_geometry_meshes_8_2_display_list[64];
extern Uint8 eggman_tails_render_objects_geometry_meshes_8_3_display_list[128];
extern Uint8 eggman_tails_render_objects_geometry_meshes_8_4_display_list[64];
extern Uint8 eggman_tails_render_objects_geometry_meshes_8_5_display_list[64];
extern Uint8 eggman_tails_render_objects_geometry_meshes_8_6_display_list[64];
extern Uint8 eggman_tails_render_objects_geometry_meshes_8_7_display_list[192];
extern Uint8 eggman_tails_render_objects_geometry_meshes_8_8_display_list[64];
extern GJS_MESHSET eggman_tails_render_objects_geometry_meshes_8[8];
extern GJS_MATERIAL eggman_tails_render_objects_geometry_materials_21[10];
extern GJS_MATERIAL eggman_tails_render_objects_geometry_materials_22[1];
extern Uint8 eggman_tails_render_objects_geometry_meshes_9_1_display_list[32];
extern Uint8 eggman_tails_render_objects_geometry_meshes_9_2_display_list[32];
extern GJS_MESHSET eggman_tails_render_objects_geometry_meshes_9[2];
extern GJS_MODEL eggman_tails_render_objects_geometry_object_6_model;

extern NJS_MATERIAL eggman_tails_render_objects_materials[1];
extern Sint16 eggman_tails_render_objects_object_model_meshes_1_indices[16];
extern NJS_MESHSET_GC24 eggman_tails_render_objects_object_model_meshes[1];
extern NJS_POINT3 eggman_tails_render_objects_points_7[8];
extern NJS_VECTOR eggman_tails_render_objects_vectors[8];
extern NJS_MODEL eggman_tails_render_objects_object_model;

extern char eggman_tails_miu32_wb003_label_2[12];
extern char eggman_tails_miu32_wb004_label_2[12];
extern NJS_TEXNAME eggman_tails_render_objects_texture_list_3_names[2];
extern NJS_TEXLIST eggman_tails_render_objects_texture_list_3;
extern Sint16 eggman_tails_render_objects_chunk_model_polygon_list[147];
extern CnkDiffuseStream22 eggman_tails_render_objects_vertex_list;
extern NJS_CNK_MODEL eggman_tails_render_objects_chunk_model;

char eggman_tails_miu32_mh006_label_2[12] __attribute__((aligned(4))) = "miu32_mh006";

char eggman_tails_miu32_wb002_label_3[12] __attribute__((aligned(4))) = "miu32_wb002";

char eggman_tails_miu64_mh004_label_2[12] __attribute__((aligned(4))) = "miu64_mh004";

char eggman_tails_miu64_mh008_label_2[12] __attribute__((aligned(4))) = "miu64_mh008";

char eggman_tails_miu64_wb003_label_4[12] __attribute__((aligned(4))) = "miu64_wb003";

char eggman_tails_pr128_29_label_4[9] __attribute__((aligned(4))) = "pr128_29";

char eggman_tails_pr128_6_label_3[8] __attribute__((aligned(4))) = "pr128_6";

char eggman_tails_pr64_19_label_5[8] __attribute__((aligned(4))) = "pr64_19";

char eggman_tails_pr64_20_label_6[8] __attribute__((aligned(4))) = "pr64_20";

char eggman_tails_pr64_3_label_7[7] __attribute__((aligned(4))) = "pr64_3";

char eggman_tails_pr_3kage32_label_6[11] __attribute__((aligned(4))) = "pr_3kage32";

NJS_TEXNAME eggman_tails_render_objects_texture_list_1_names[11] = {
#include "assets/stg20D/eggman_tails_render_objects_texture_list_1_names.inc"
    { eggman_tails_render_objects_texture_list_1_names_fields_0(eggman_tails_miu32_mh006_label_2) },
    { eggman_tails_render_objects_texture_list_1_names_fields_1(eggman_tails_miu32_wb002_label_3) },
    { eggman_tails_render_objects_texture_list_1_names_fields_2(eggman_tails_miu64_mh004_label_2) },
    { eggman_tails_render_objects_texture_list_1_names_fields_3(eggman_tails_miu64_mh008_label_2) },
    { eggman_tails_render_objects_texture_list_1_names_fields_4(eggman_tails_miu64_wb003_label_4) },
    { eggman_tails_render_objects_texture_list_1_names_fields_5(eggman_tails_pr128_29_label_4) },
    { eggman_tails_render_objects_texture_list_1_names_fields_6(eggman_tails_pr128_6_label_3) },
    { eggman_tails_render_objects_texture_list_1_names_fields_7(eggman_tails_pr64_19_label_5) },
    { eggman_tails_render_objects_texture_list_1_names_fields_8(eggman_tails_pr64_20_label_6) },
    { eggman_tails_render_objects_texture_list_1_names_fields_9(eggman_tails_pr64_3_label_7) },
    { eggman_tails_render_objects_texture_list_1_names_fields_10(eggman_tails_pr_3kage32_label_6) },
};

NJS_TEXLIST eggman_tails_render_objects_texture_list_1 = {
#include "assets/stg20D/eggman_tails_render_objects_texture_list_1.inc"
    eggman_tails_render_objects_texture_list_1_fields_0(eggman_tails_render_objects_texture_list_1_names)
};

NJS_POINT3 eggman_tails_render_objects_points_1[12] = {
ASSET_eggman_tails_render_objects_points_1
};

Uint32 eggman_tails_render_objects_geometry_object_1_model_vertex_arrays_2_components[12] = {
ASSET_eggman_tails_render_objects_geometry_object_1_model_vertex_arrays_2_components
};

NJS_TEX eggman_tails_render_objects_textures_1[12] = {
ASSET_eggman_tails_render_objects_textures_1
};

GJS_ARRAY eggman_tails_render_objects_geometry_object_1_model_vertex_arrays[4] = {
#include "assets/stg20D/eggman/tails_render_objects_geometry_object_1_model_vertex_arrays.inc"
    tails_render_objects_geometry_object_1_model_vertex_arrays_fields_0(eggman_tails_render_objects_points_1, eggman_tails_render_objects_geometry_object_1_model_vertex_arrays_2_components, eggman_tails_render_objects_textures_1),
};

GJS_MATERIAL eggman_tails_render_objects_geometry_materials_1[10] = {
ASSET_eggman_tails_render_objects_geometry_materials_1
};

Uint8 eggman_tails_render_objects_geometry_meshes_1_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_eggman_tails_render_objects_geometry_meshes_1_1_display_list
};

GJS_MESHSET eggman_tails_render_objects_geometry_meshes_1[1] = {
#include "assets/stg20D/eggman_tails_render_objects_geometry_meshes_1.inc"
    { eggman_tails_render_objects_geometry_meshes_1_fields_0(eggman_tails_render_objects_geometry_materials_1, eggman_tails_render_objects_geometry_meshes_1_1_display_list) },
};

GJS_MATERIAL eggman_tails_render_objects_geometry_materials_2[10] = {
ASSET_eggman_tails_render_objects_geometry_materials_2
};

Uint8 eggman_tails_render_objects_geometry_meshes_2_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_eggman_tails_render_objects_geometry_meshes_2_1_display_list
};

GJS_MESHSET eggman_tails_render_objects_geometry_meshes_2[1] = {
#include "assets/stg20D/eggman_tails_render_objects_geometry_meshes_2.inc"
    { eggman_tails_render_objects_geometry_meshes_2_fields_0(eggman_tails_render_objects_geometry_materials_2, eggman_tails_render_objects_geometry_meshes_2_1_display_list) },
};

GJS_MODEL eggman_tails_render_objects_geometry_object_1_model = {
#include "assets/stg20D/eggman_tails_render_objects_geometry_object_1_model.inc"
    eggman_tails_render_objects_geometry_object_1_model_fields_0(eggman_tails_render_objects_geometry_object_1_model_vertex_arrays, NULL, eggman_tails_render_objects_geometry_meshes_1, eggman_tails_render_objects_geometry_meshes_2)
};

GJS_OBJECT eggman_tails_render_objects_geometry_object_1 = {
#include "assets/stg20D/eggman_tails_render_objects_geometry_object_1.inc"
    eggman_tails_render_objects_geometry_object_1_fields_0(&eggman_tails_render_objects_geometry_object_1_model, NULL, NULL)
};

NJS_POINT3 eggman_tails_render_objects_points_2[148] = {
ASSET_eggman_tails_render_objects_points_2
};

Uint32 eggman_tails_render_objects_geometry_object_2_model_vertex_arrays_2_components[148] = {
ASSET_eggman_tails_render_objects_geometry_object_2_model_vertex_arrays_2_components
};

NJS_TEX eggman_tails_render_objects_textures_2[196] = {
ASSET_eggman_tails_render_objects_textures_2
};

GJS_ARRAY eggman_tails_render_objects_geometry_object_2_model_vertex_arrays[4] = {
#include "assets/stg20D/eggman/tails_render_objects_geometry_object_2_model_vertex_arrays.inc"
    tails_render_objects_geometry_object_2_model_vertex_arrays_fields_0(eggman_tails_render_objects_points_2, eggman_tails_render_objects_geometry_object_2_model_vertex_arrays_2_components, eggman_tails_render_objects_textures_2),
};

GJS_MATERIAL eggman_tails_render_objects_geometry_materials_3[10] = {
ASSET_eggman_tails_render_objects_geometry_materials_3
};

GJS_MATERIAL eggman_tails_render_objects_geometry_materials_4[1] = {
ASSET_eggman_tails_render_objects_geometry_materials_4
};

GJS_MATERIAL eggman_tails_render_objects_geometry_materials_5[1] = {
ASSET_eggman_tails_render_objects_geometry_materials_5
};

GJS_MATERIAL eggman_tails_render_objects_geometry_materials_6[1] = {
ASSET_eggman_tails_render_objects_geometry_materials_6
};

GJS_MATERIAL eggman_tails_render_objects_geometry_materials_7[1] = {
ASSET_eggman_tails_render_objects_geometry_materials_7
};

GJS_MATERIAL eggman_tails_render_objects_geometry_materials_8[1] = {
ASSET_eggman_tails_render_objects_geometry_materials_8
};

Uint8 eggman_tails_render_objects_geometry_meshes_3_1_display_list[288] __attribute__((aligned(32))) = {
ASSET_eggman_tails_render_objects_geometry_meshes_3_1_display_list
};

Uint8 eggman_tails_render_objects_geometry_meshes_3_2_display_list[64] __attribute__((aligned(32))) = {
ASSET_eggman_tails_render_objects_geometry_meshes_3_2_display_list
};

Uint8 eggman_tails_render_objects_geometry_meshes_3_3_display_list[256] __attribute__((aligned(32))) = {
ASSET_eggman_tails_render_objects_geometry_meshes_3_3_display_list
};

Uint8 eggman_tails_render_objects_geometry_meshes_3_4_display_list[64] __attribute__((aligned(32))) = {
ASSET_eggman_tails_render_objects_geometry_meshes_3_4_display_list
};

Uint8 eggman_tails_render_objects_geometry_meshes_3_5_display_list[32] __attribute__((aligned(32))) = {
ASSET_eggman_tails_render_objects_geometry_meshes_3_5_display_list
};

Uint8 eggman_tails_render_objects_geometry_meshes_3_6_display_list[192] __attribute__((aligned(32))) = {
ASSET_eggman_tails_render_objects_geometry_meshes_3_6_display_list
};

GJS_MESHSET eggman_tails_render_objects_geometry_meshes_3[6] = {
#include "assets/stg20D/eggman_tails_render_objects_geometry_meshes_3.inc"
    { eggman_tails_render_objects_geometry_meshes_3_fields_0(eggman_tails_render_objects_geometry_materials_3, eggman_tails_render_objects_geometry_meshes_3_1_display_list) },
    { eggman_tails_render_objects_geometry_meshes_3_fields_1(eggman_tails_render_objects_geometry_materials_4, eggman_tails_render_objects_geometry_meshes_3_2_display_list) },
    { eggman_tails_render_objects_geometry_meshes_3_fields_2(eggman_tails_render_objects_geometry_materials_5, eggman_tails_render_objects_geometry_meshes_3_3_display_list) },
    { eggman_tails_render_objects_geometry_meshes_3_fields_3(eggman_tails_render_objects_geometry_materials_6, eggman_tails_render_objects_geometry_meshes_3_4_display_list) },
    { eggman_tails_render_objects_geometry_meshes_3_fields_4(eggman_tails_render_objects_geometry_materials_7, eggman_tails_render_objects_geometry_meshes_3_5_display_list) },
    { eggman_tails_render_objects_geometry_meshes_3_fields_5(eggman_tails_render_objects_geometry_materials_8, eggman_tails_render_objects_geometry_meshes_3_6_display_list) },
};

GJS_MATERIAL eggman_tails_render_objects_geometry_materials_9[10] = {
ASSET_eggman_tails_render_objects_geometry_materials_9
};

Uint8 eggman_tails_render_objects_geometry_meshes_4_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_eggman_tails_render_objects_geometry_meshes_4_1_display_list
};

GJS_MESHSET eggman_tails_render_objects_geometry_meshes_4[1] = {
#include "assets/stg20D/eggman_tails_render_objects_geometry_meshes_4.inc"
    { eggman_tails_render_objects_geometry_meshes_4_fields_0(eggman_tails_render_objects_geometry_materials_9, eggman_tails_render_objects_geometry_meshes_4_1_display_list) },
};

GJS_MODEL eggman_tails_render_objects_geometry_object_2_model = {
#include "assets/stg20D/eggman_tails_render_objects_geometry_object_2_model.inc"
    eggman_tails_render_objects_geometry_object_2_model_fields_0(eggman_tails_render_objects_geometry_object_2_model_vertex_arrays, NULL, eggman_tails_render_objects_geometry_meshes_3, eggman_tails_render_objects_geometry_meshes_4)
};

GJS_OBJECT eggman_tails_render_objects_geometry_object_2 = {
#include "assets/stg20D/eggman_tails_render_objects_geometry_object_2.inc"
    eggman_tails_render_objects_geometry_object_2_fields_0(&eggman_tails_render_objects_geometry_object_2_model, NULL, &eggman_tails_render_objects_geometry_object_1)
};

NJS_POINT3 eggman_tails_render_objects_points_3[8] = {
ASSET_eggman_tails_render_objects_points_3
};

Uint32 eggman_tails_render_objects_geometry_object_3_model_vertex_arrays_2_components[8] = {
ASSET_eggman_tails_render_objects_geometry_object_3_model_vertex_arrays_2_components
};

NJS_TEX eggman_tails_render_objects_textures_3[8] = {
ASSET_eggman_tails_render_objects_textures_3
};

GJS_ARRAY eggman_tails_render_objects_geometry_object_3_model_vertex_arrays[4] = {
#include "assets/stg20D/eggman/tails_render_objects_geometry_object_3_model_vertex_arrays.inc"
    tails_render_objects_geometry_object_3_model_vertex_arrays_fields_0(eggman_tails_render_objects_points_3, eggman_tails_render_objects_geometry_object_3_model_vertex_arrays_2_components, eggman_tails_render_objects_textures_3),
};

GJS_MATERIAL eggman_tails_render_objects_geometry_materials_10[10] = {
ASSET_eggman_tails_render_objects_geometry_materials_10
};

Uint8 eggman_tails_render_objects_geometry_meshes_5_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_eggman_tails_render_objects_geometry_meshes_5_1_display_list
};

GJS_MESHSET eggman_tails_render_objects_geometry_meshes_5[1] = {
#include "assets/stg20D/eggman_tails_render_objects_geometry_meshes_5.inc"
    { eggman_tails_render_objects_geometry_meshes_5_fields_0(eggman_tails_render_objects_geometry_materials_10, eggman_tails_render_objects_geometry_meshes_5_1_display_list) },
};

GJS_MODEL eggman_tails_render_objects_geometry_object_3_model = {
#include "assets/stg20D/eggman_tails_render_objects_geometry_object_3_model.inc"
    eggman_tails_render_objects_geometry_object_3_model_fields_0(eggman_tails_render_objects_geometry_object_3_model_vertex_arrays, NULL, NULL, eggman_tails_render_objects_geometry_meshes_5)
};

GJS_OBJECT eggman_tails_render_objects_geometry_object_3 = {
#include "assets/stg20D/eggman_tails_render_objects_geometry_object_3.inc"
    eggman_tails_render_objects_geometry_object_3_fields_0(&eggman_tails_render_objects_geometry_object_3_model, NULL, &eggman_tails_render_objects_geometry_object_2)
};

NJS_POINT3 eggman_tails_render_objects_points_4[8] = {
ASSET_eggman_tails_render_objects_points_4
};

Uint32 eggman_tails_render_objects_geometry_object_4_model_vertex_arrays_2_components[8] = {
ASSET_eggman_tails_render_objects_geometry_object_4_model_vertex_arrays_2_components
};

NJS_TEX eggman_tails_render_objects_textures_4[8] = {
ASSET_eggman_tails_render_objects_textures_4
};

GJS_ARRAY eggman_tails_render_objects_geometry_object_4_model_vertex_arrays[4] = {
#include "assets/stg20D/eggman/tails_render_objects_geometry_object_4_model_vertex_arrays.inc"
    tails_render_objects_geometry_object_4_model_vertex_arrays_fields_0(eggman_tails_render_objects_points_4, eggman_tails_render_objects_geometry_object_4_model_vertex_arrays_2_components, eggman_tails_render_objects_textures_4),
};

GJS_MATERIAL eggman_tails_render_objects_geometry_materials_11[10] = {
ASSET_eggman_tails_render_objects_geometry_materials_11
};

Uint8 eggman_tails_render_objects_geometry_meshes_6_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_eggman_tails_render_objects_geometry_meshes_6_1_display_list
};

GJS_MESHSET eggman_tails_render_objects_geometry_meshes_6[1] = {
#include "assets/stg20D/eggman_tails_render_objects_geometry_meshes_6.inc"
    { eggman_tails_render_objects_geometry_meshes_6_fields_0(eggman_tails_render_objects_geometry_materials_11, eggman_tails_render_objects_geometry_meshes_6_1_display_list) },
};

GJS_MODEL eggman_tails_render_objects_geometry_object_4_model = {
#include "assets/stg20D/eggman_tails_render_objects_geometry_object_4_model.inc"
    eggman_tails_render_objects_geometry_object_4_model_fields_0(eggman_tails_render_objects_geometry_object_4_model_vertex_arrays, NULL, NULL, eggman_tails_render_objects_geometry_meshes_6)
};

GJS_OBJECT eggman_tails_render_objects_geometry_object_4 = {
#include "assets/stg20D/eggman_tails_render_objects_geometry_object_4.inc"
    eggman_tails_render_objects_geometry_object_4_fields_0(&eggman_tails_render_objects_geometry_object_4_model, NULL, &eggman_tails_render_objects_geometry_object_3)
};

NJS_POINT3 eggman_tails_render_objects_points_5[4] = {
ASSET_eggman_tails_render_objects_points_5
};

Uint32 eggman_tails_render_objects_geometry_object_5_model_vertex_arrays_2_components[4] = {
ASSET_eggman_tails_render_objects_geometry_object_5_model_vertex_arrays_2_components
};

NJS_TEX eggman_tails_render_objects_textures_5[4] = {
ASSET_eggman_tails_render_objects_textures_5
};

GJS_ARRAY eggman_tails_render_objects_geometry_object_5_model_vertex_arrays[4] = {
#include "assets/stg20D/eggman/tails_render_objects_geometry_object_5_model_vertex_arrays.inc"
    tails_render_objects_geometry_object_5_model_vertex_arrays_fields_0(eggman_tails_render_objects_points_5, eggman_tails_render_objects_geometry_object_5_model_vertex_arrays_2_components, eggman_tails_render_objects_textures_5),
};

GJS_MATERIAL eggman_tails_render_objects_geometry_materials_12[10] = {
ASSET_eggman_tails_render_objects_geometry_materials_12
};

Uint8 eggman_tails_render_objects_geometry_meshes_7_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_eggman_tails_render_objects_geometry_meshes_7_1_display_list
};

GJS_MESHSET eggman_tails_render_objects_geometry_meshes_7[1] = {
#include "assets/stg20D/eggman_tails_render_objects_geometry_meshes_7.inc"
    { eggman_tails_render_objects_geometry_meshes_7_fields_0(eggman_tails_render_objects_geometry_materials_12, eggman_tails_render_objects_geometry_meshes_7_1_display_list) },
};

GJS_MODEL eggman_tails_render_objects_geometry_object_5_model = {
#include "assets/stg20D/eggman_tails_render_objects_geometry_object_5_model.inc"
    eggman_tails_render_objects_geometry_object_5_model_fields_0(eggman_tails_render_objects_geometry_object_5_model_vertex_arrays, NULL, NULL, eggman_tails_render_objects_geometry_meshes_7)
};

GJS_OBJECT eggman_tails_render_objects_geometry_object_5 = {
#include "assets/stg20D/eggman_tails_render_objects_geometry_object_5.inc"
    eggman_tails_render_objects_geometry_object_5_fields_0(&eggman_tails_render_objects_geometry_object_5_model, &eggman_tails_render_objects_geometry_object_4, NULL)
};

char eggman_tails_miu64_wb007_label_3[12] __attribute__((aligned(4))) = "miu64_wb007";

NJS_TEXNAME eggman_tails_render_objects_texture_list_2_names[10] = {
#include "assets/stg20D/eggman_tails_render_objects_texture_list_2_names.inc"
    { eggman_tails_render_objects_texture_list_2_names_fields_0(eggman_tails_miu32_wb002_label_3) },
    { eggman_tails_render_objects_texture_list_2_names_fields_1(eggman_tails_miu64_mh004_label_2) },
    { eggman_tails_render_objects_texture_list_2_names_fields_2(eggman_tails_miu64_mh008_label_2) },
    { eggman_tails_render_objects_texture_list_2_names_fields_3(eggman_tails_miu64_wb003_label_4) },
    { eggman_tails_render_objects_texture_list_2_names_fields_4(eggman_tails_miu64_wb007_label_3) },
    { eggman_tails_render_objects_texture_list_2_names_fields_5(eggman_tails_pr128_29_label_4) },
    { eggman_tails_render_objects_texture_list_2_names_fields_6(eggman_tails_pr128_6_label_3) },
    { eggman_tails_render_objects_texture_list_2_names_fields_7(eggman_tails_pr64_19_label_5) },
    { eggman_tails_render_objects_texture_list_2_names_fields_8(eggman_tails_pr64_20_label_6) },
    { eggman_tails_render_objects_texture_list_2_names_fields_9(eggman_tails_pr64_3_label_7) },
};

NJS_TEXLIST eggman_tails_render_objects_texture_list_2 = {
#include "assets/stg20D/eggman_tails_render_objects_texture_list_2.inc"
    eggman_tails_render_objects_texture_list_2_fields_0(eggman_tails_render_objects_texture_list_2_names)
};

NJS_POINT3 eggman_tails_render_objects_points_6[154] = {
ASSET_eggman_tails_render_objects_points_6
};

Uint32 eggman_tails_render_objects_geometry_object_6_model_vertex_arrays_2_components[154] = {
ASSET_eggman_tails_render_objects_geometry_object_6_model_vertex_arrays_2_components
};

NJS_TEX eggman_tails_render_objects_textures_6[192] = {
ASSET_eggman_tails_render_objects_textures_6
};

GJS_ARRAY eggman_tails_render_objects_geometry_object_6_model_vertex_arrays[4] = {
#include "assets/stg20D/eggman/tails_render_objects_geometry_object_6_model_vertex_arrays.inc"
    tails_render_objects_geometry_object_6_model_vertex_arrays_fields_0(eggman_tails_render_objects_points_6, eggman_tails_render_objects_geometry_object_6_model_vertex_arrays_2_components, eggman_tails_render_objects_textures_6),
};

GJS_MATERIAL eggman_tails_render_objects_geometry_materials_13[10] = {
ASSET_eggman_tails_render_objects_geometry_materials_13
};

GJS_MATERIAL eggman_tails_render_objects_geometry_materials_14[1] = {
ASSET_eggman_tails_render_objects_geometry_materials_14
};

GJS_MATERIAL eggman_tails_render_objects_geometry_materials_15[1] = {
ASSET_eggman_tails_render_objects_geometry_materials_15
};

GJS_MATERIAL eggman_tails_render_objects_geometry_materials_16[1] = {
ASSET_eggman_tails_render_objects_geometry_materials_16
};

GJS_MATERIAL eggman_tails_render_objects_geometry_materials_17[1] = {
ASSET_eggman_tails_render_objects_geometry_materials_17
};

GJS_MATERIAL eggman_tails_render_objects_geometry_materials_18[1] = {
ASSET_eggman_tails_render_objects_geometry_materials_18
};

GJS_MATERIAL eggman_tails_render_objects_geometry_materials_19[1] = {
ASSET_eggman_tails_render_objects_geometry_materials_19
};

GJS_MATERIAL eggman_tails_render_objects_geometry_materials_20[1] = {
ASSET_eggman_tails_render_objects_geometry_materials_20
};

Uint8 eggman_tails_render_objects_geometry_meshes_8_1_display_list[288] __attribute__((aligned(32))) = {
ASSET_eggman_tails_render_objects_geometry_meshes_8_1_display_list
};

Uint8 eggman_tails_render_objects_geometry_meshes_8_2_display_list[64] __attribute__((aligned(32))) = {
ASSET_eggman_tails_render_objects_geometry_meshes_8_2_display_list
};

Uint8 eggman_tails_render_objects_geometry_meshes_8_3_display_list[128] __attribute__((aligned(32))) = {
ASSET_eggman_tails_render_objects_geometry_meshes_8_3_display_list
};

Uint8 eggman_tails_render_objects_geometry_meshes_8_4_display_list[64] __attribute__((aligned(32))) = {
ASSET_eggman_tails_render_objects_geometry_meshes_8_4_display_list
};

Uint8 eggman_tails_render_objects_geometry_meshes_8_5_display_list[64] __attribute__((aligned(32))) = {
ASSET_eggman_tails_render_objects_geometry_meshes_8_5_display_list
};

Uint8 eggman_tails_render_objects_geometry_meshes_8_6_display_list[64] __attribute__((aligned(32))) = {
ASSET_eggman_tails_render_objects_geometry_meshes_8_6_display_list
};

Uint8 eggman_tails_render_objects_geometry_meshes_8_7_display_list[192] __attribute__((aligned(32))) = {
ASSET_eggman_tails_render_objects_geometry_meshes_8_7_display_list
};

Uint8 eggman_tails_render_objects_geometry_meshes_8_8_display_list[64] __attribute__((aligned(32))) = {
ASSET_eggman_tails_render_objects_geometry_meshes_8_8_display_list
};

GJS_MESHSET eggman_tails_render_objects_geometry_meshes_8[8] = {
#include "assets/stg20D/eggman_tails_render_objects_geometry_meshes_8.inc"
    { eggman_tails_render_objects_geometry_meshes_8_fields_0(eggman_tails_render_objects_geometry_materials_13, eggman_tails_render_objects_geometry_meshes_8_1_display_list) },
    { eggman_tails_render_objects_geometry_meshes_8_fields_1(eggman_tails_render_objects_geometry_materials_14, eggman_tails_render_objects_geometry_meshes_8_2_display_list) },
    { eggman_tails_render_objects_geometry_meshes_8_fields_2(eggman_tails_render_objects_geometry_materials_15, eggman_tails_render_objects_geometry_meshes_8_3_display_list) },
    { eggman_tails_render_objects_geometry_meshes_8_fields_3(eggman_tails_render_objects_geometry_materials_16, eggman_tails_render_objects_geometry_meshes_8_4_display_list) },
    { eggman_tails_render_objects_geometry_meshes_8_fields_4(eggman_tails_render_objects_geometry_materials_17, eggman_tails_render_objects_geometry_meshes_8_5_display_list) },
    { eggman_tails_render_objects_geometry_meshes_8_fields_5(eggman_tails_render_objects_geometry_materials_18, eggman_tails_render_objects_geometry_meshes_8_6_display_list) },
    { eggman_tails_render_objects_geometry_meshes_8_fields_6(eggman_tails_render_objects_geometry_materials_19, eggman_tails_render_objects_geometry_meshes_8_7_display_list) },
    { eggman_tails_render_objects_geometry_meshes_8_fields_7(eggman_tails_render_objects_geometry_materials_20, eggman_tails_render_objects_geometry_meshes_8_8_display_list) },
};

GJS_MATERIAL eggman_tails_render_objects_geometry_materials_21[10] = {
ASSET_eggman_tails_render_objects_geometry_materials_21
};

GJS_MATERIAL eggman_tails_render_objects_geometry_materials_22[1] = {
ASSET_eggman_tails_render_objects_geometry_materials_22
};

Uint8 eggman_tails_render_objects_geometry_meshes_9_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_eggman_tails_render_objects_geometry_meshes_9_1_display_list
};

Uint8 eggman_tails_render_objects_geometry_meshes_9_2_display_list[32] __attribute__((aligned(32))) = {
ASSET_eggman_tails_render_objects_geometry_meshes_9_2_display_list
};

GJS_MESHSET eggman_tails_render_objects_geometry_meshes_9[2] = {
#include "assets/stg20D/eggman_tails_render_objects_geometry_meshes_9.inc"
    { eggman_tails_render_objects_geometry_meshes_9_fields_0(eggman_tails_render_objects_geometry_materials_21, eggman_tails_render_objects_geometry_meshes_9_1_display_list) },
    { eggman_tails_render_objects_geometry_meshes_9_fields_1(eggman_tails_render_objects_geometry_materials_22, eggman_tails_render_objects_geometry_meshes_9_2_display_list) },
};

GJS_MODEL eggman_tails_render_objects_geometry_object_6_model = {
#include "assets/stg20D/eggman_tails_render_objects_geometry_object_6_model.inc"
    eggman_tails_render_objects_geometry_object_6_model_fields_0(eggman_tails_render_objects_geometry_object_6_model_vertex_arrays, NULL, eggman_tails_render_objects_geometry_meshes_8, eggman_tails_render_objects_geometry_meshes_9)
};

GJS_OBJECT eggman_tails_render_objects_geometry_object_6 = {
#include "assets/stg20D/eggman_tails_render_objects_geometry_object_6.inc"
    eggman_tails_render_objects_geometry_object_6_fields_0(&eggman_tails_render_objects_geometry_object_6_model, NULL, NULL)
};

NJS_MATERIAL eggman_tails_render_objects_materials[1] = {
ASSET_eggman_tails_render_objects_materials
};

Sint16 eggman_tails_render_objects_object_model_meshes_1_indices[16] = {
ASSET_eggman_tails_render_objects_object_model_meshes_1_indices
};

NJS_MESHSET_GC24 eggman_tails_render_objects_object_model_meshes[1] = {
#include "assets/stg20D/eggman_tails_render_objects_object_model_meshes.inc"
    { eggman_tails_render_objects_object_model_meshes_fields_0(eggman_tails_render_objects_object_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 eggman_tails_render_objects_points_7[8] = {
ASSET_eggman_tails_render_objects_points_7
};

NJS_VECTOR eggman_tails_render_objects_vectors[8] = {
ASSET_eggman_tails_render_objects_vectors
};

NJS_MODEL eggman_tails_render_objects_object_model = {
#include "assets/stg20D/eggman_tails_render_objects_object_model.inc"
    eggman_tails_render_objects_object_model_fields_0(eggman_tails_render_objects_points_7, eggman_tails_render_objects_vectors, (NJS_MESHSET*)&eggman_tails_render_objects_object_model_meshes, eggman_tails_render_objects_materials)
};

NJS_OBJECT eggman_tails_render_objects_object = {
#include "assets/stg20D/eggman_tails_render_objects_object.inc"
    eggman_tails_render_objects_object_fields_0(&eggman_tails_render_objects_object_model, NULL, NULL)
};

char eggman_tails_miu32_wb003_label_2[12] __attribute__((aligned(4))) = "miu32_wb003";

char eggman_tails_miu32_wb004_label_2[12] __attribute__((aligned(4))) = "miu32_wb004";

NJS_TEXNAME eggman_tails_render_objects_texture_list_3_names[2] = {
#include "assets/stg20D/eggman_tails_render_objects_texture_list_3_names.inc"
    { eggman_tails_render_objects_texture_list_3_names_fields_0(eggman_tails_miu32_wb003_label_2) },
    { eggman_tails_render_objects_texture_list_3_names_fields_1(eggman_tails_miu32_wb004_label_2) },
};

NJS_TEXLIST eggman_tails_render_objects_texture_list_3 = {
#include "assets/stg20D/eggman_tails_render_objects_texture_list_3.inc"
    eggman_tails_render_objects_texture_list_3_fields_0(eggman_tails_render_objects_texture_list_3_names)
};

Sint16 eggman_tails_render_objects_chunk_model_polygon_list[147] = {
ASSET_eggman_tails_render_objects_chunk_model_polygon_list
};

CnkDiffuseStream22 eggman_tails_render_objects_vertex_list = {
ASSET_eggman_tails_render_objects_vertex_list
};

NJS_CNK_MODEL eggman_tails_render_objects_chunk_model = {
#include "assets/stg20D/eggman_tails_render_objects_chunk_model.inc"
    eggman_tails_render_objects_chunk_model_fields_0((Sint32*)&eggman_tails_render_objects_vertex_list, eggman_tails_render_objects_chunk_model_polygon_list)
};

#ifndef __cdecl
#define __cdecl
#endif
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njbasic.h"
#include "samt/ninja/njdraw.h"
#include "samt/sonic/set.h"
#include "samt/sonic/file_ctl.h"



typedef struct {
    NJS_TEXLIST *textures;
    void *model;
    NJS_POINT3 position;
    NJS_ANGLE3 angle;
} StageDebrisPiece;

extern NJS_TEXLIST eggman_tails_render_objects_texture_list_1;
extern NJS_TEXLIST eggman_tails_render_objects_texture_list_2;
extern NJS_TEXLIST eggman_tails_render_objects_texture_list_3;
extern NJS_CNK_MODEL eggman_tails_render_objects_chunk_model;
extern NJS_TEXLIST eggman_tails_spring_texture_resources_texture_list;
#include <MAIN/particle_textures_api.h>

NJS_TEXLIST* eggman_tails_render_objects_texture_lists[6] = { &eggman_tails_render_objects_texture_list_1, &eggman_tails_render_objects_texture_list_2, &eggman_tails_render_objects_texture_list_3, &eggman_tails_spring_texture_resources_texture_list, &al_fast_animated_particle_textures, NULL };

StageDebrisPiece eggman_tails_render_objects_debris_pieces[4] = {
#include "assets/stg20D/eggman_tails_render_objects_debris_pieces.inc"
eggman_tails_render_objects_debris_pieces_fields_0(&eggman_tails_render_objects_texture_list_3, &eggman_tails_render_objects_chunk_model, &eggman_tails_render_objects_texture_list_3, &eggman_tails_render_objects_chunk_model, &eggman_tails_render_objects_texture_list_3, &eggman_tails_render_objects_chunk_model, &eggman_tails_render_objects_texture_list_3, &eggman_tails_render_objects_chunk_model)
};

Float ewvstw_render_float_value =
ASSET_lbl_20_data_349E4
;

CCL_INFO eggman_tails_render_objects_collision_shapes[1] = {
ASSET_eggman_tails_render_objects_collision_shapes
};

Float eggman_tails_object_truck_exec_float_two_2 =
ASSET_eggman_tails_object_truck_exec_float_two_2
;

Float tails_vs_eggman_1_truck_platform_initial_bounce =
ASSET_lbl_20_data_34A1C
;

Float ewvstw_render_float_value_2 =
ASSET_lbl_20_data_34A20
;

Float ewvstw_render_float_value_3 =
ASSET_lbl_20_data_34A24
;

f32 ewvstw_render_float_value_4 =
ASSET_lbl_20_data_34A28
;
