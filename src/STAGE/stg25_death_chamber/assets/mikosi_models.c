#include "assets/stg25D/mikosi_models.inc"

/* Mikosi texture bindings and their Ginja and Chunk model variants. */
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"


typedef struct CnkDiffuseStream4
{
    Uint32 header;
    Uint32 vertexRange;
    CnkDiffuseVertex vertices[4];
    Uint32 end;
} CnkDiffuseStream4;
size_assert(CnkDiffuseStream4, 76);

typedef struct CnkDiffuseStream5
{
    Uint32 header;
    Uint32 vertexRange;
    CnkDiffuseVertex vertices[5];
    Uint32 end;
} CnkDiffuseStream5;
size_assert(CnkDiffuseStream5, 92);

typedef struct CnkDiffuseStream11
{
    Uint32 header;
    Uint32 vertexRange;
    CnkDiffuseVertex vertices[11];
    Uint32 end;
} CnkDiffuseStream11;
size_assert(CnkDiffuseStream11, 188);

typedef struct CnkDiffuseStream16
{
    Uint32 header;
    Uint32 vertexRange;
    CnkDiffuseVertex vertices[16];
    Uint32 end;
} CnkDiffuseStream16;
size_assert(CnkDiffuseStream16, 268);

typedef struct CnkDiffuseStream22
{
    Uint32 header;
    Uint32 vertexRange;
    CnkDiffuseVertex vertices[22];
    Uint32 end;
} CnkDiffuseStream22;
size_assert(CnkDiffuseStream22, 364);

typedef struct CnkDiffuseStream23
{
    Uint32 header;
    Uint32 vertexRange;
    CnkDiffuseVertex vertices[23];
    Uint32 end;
} CnkDiffuseStream23;
size_assert(CnkDiffuseStream23, 380);

typedef struct CnkDiffuseStream24
{
    Uint32 header;
    Uint32 vertexRange;
    CnkDiffuseVertex vertices[24];
    Uint32 end;
} CnkDiffuseStream24;
size_assert(CnkDiffuseStream24, 396);

typedef struct CnkDiffuseStream25
{
    Uint32 header;
    Uint32 vertexRange;
    CnkDiffuseVertex vertices[25];
    Uint32 end;
} CnkDiffuseStream25;
size_assert(CnkDiffuseStream25, 412);

typedef struct CnkDiffuseStream30
{
    Uint32 header;
    Uint32 vertexRange;
    CnkDiffuseVertex vertices[30];
    Uint32 end;
} CnkDiffuseStream30;
size_assert(CnkDiffuseStream30, 492);

typedef struct CnkDiffuseStream32
{
    Uint32 header;
    Uint32 vertexRange;
    CnkDiffuseVertex vertices[32];
    Uint32 end;
} CnkDiffuseStream32;
size_assert(CnkDiffuseStream32, 524);

typedef struct CnkDiffuseStream33
{
    Uint32 header;
    Uint32 vertexRange;
    CnkDiffuseVertex vertices[33];
    Uint32 end;
} CnkDiffuseStream33;
size_assert(CnkDiffuseStream33, 540);

typedef struct CnkDiffuseStream37
{
    Uint32 header;
    Uint32 vertexRange;
    CnkDiffuseVertex vertices[37];
    Uint32 end;
} CnkDiffuseStream37;
size_assert(CnkDiffuseStream37, 604);

typedef struct CnkDiffuseStream38
{
    Uint32 header;
    Uint32 vertexRange;
    CnkDiffuseVertex vertices[38];
    Uint32 end;
} CnkDiffuseStream38;
size_assert(CnkDiffuseStream38, 620);

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv

char TextureNameDzDcMikosi128[16];
extern char TextureNameDzDcMikosiCore64[20];
extern char TextureNameDzDcMikosiGuard64[21];
extern char TextureNameDzDcMikosiTop64[19];
extern NJS_TEXNAME death_chamber_mikosi_models_texture_list_1_names[4];
extern NJS_TEXLIST death_chamber_mikosi_models_texture_list_1;
extern NJS_POINT3 death_chamber_mikosi_models_points_1[132];
extern Uint32 death_chamber_mikosi_models_geometry_model_1_vertex_arrays_2_components[132];
extern NJS_TEX death_chamber_mikosi_models_textures_1[192];
extern GJS_ARRAY death_chamber_mikosi_models_geometry_model_1_vertex_arrays[4];
extern GJS_MATERIAL death_chamber_mikosi_models_geometry_materials_1[10];
extern GJS_MATERIAL death_chamber_mikosi_models_geometry_materials_2[1];
extern GJS_MATERIAL death_chamber_mikosi_models_geometry_materials_3[1];
extern Uint8 death_chamber_mikosi_models_geometry_meshes_1_1_display_list[640];
extern Uint8 death_chamber_mikosi_models_geometry_meshes_1_2_display_list[96];
extern Uint8 death_chamber_mikosi_models_geometry_meshes_1_3_display_list[32];
extern GJS_MESHSET death_chamber_mikosi_models_geometry_meshes_1[3];
extern GJS_MATERIAL death_chamber_mikosi_models_geometry_materials_4[10];
extern Uint8 death_chamber_mikosi_models_geometry_meshes_2_1_display_list[96];
extern GJS_MESHSET death_chamber_mikosi_models_geometry_meshes_2[1];
extern GJS_MODEL death_chamber_mikosi_models_geometry_model_1;
extern NJS_TEXNAME death_chamber_mikosi_models_texture_list_2_names[4];
extern NJS_TEXLIST death_chamber_mikosi_models_texture_list_2;
extern NJS_POINT3 death_chamber_mikosi_models_points_2[133];
extern Uint32 death_chamber_mikosi_models_geometry_model_2_vertex_arrays_2_components[133];
extern NJS_TEX death_chamber_mikosi_models_textures_2[178];
extern GJS_ARRAY death_chamber_mikosi_models_geometry_model_2_vertex_arrays[4];
extern GJS_MATERIAL death_chamber_mikosi_models_geometry_materials_5[10];
extern GJS_MATERIAL death_chamber_mikosi_models_geometry_materials_6[1];
extern GJS_MATERIAL death_chamber_mikosi_models_geometry_materials_7[1];
extern Uint8 death_chamber_mikosi_models_geometry_meshes_3_1_display_list[640];
extern Uint8 death_chamber_mikosi_models_geometry_meshes_3_2_display_list[96];
extern Uint8 death_chamber_mikosi_models_geometry_meshes_3_3_display_list[32];
extern GJS_MESHSET death_chamber_mikosi_models_geometry_meshes_3[3];
extern GJS_MATERIAL death_chamber_mikosi_models_geometry_materials_8[10];
extern Uint8 death_chamber_mikosi_models_geometry_meshes_4_1_display_list[96];
extern GJS_MESHSET death_chamber_mikosi_models_geometry_meshes_4[1];
extern GJS_MODEL death_chamber_mikosi_models_geometry_model_2;
extern NJS_TEXNAME death_chamber_mikosi_models_texture_list_3_names[4];
extern NJS_TEXLIST death_chamber_mikosi_models_texture_list_3;
extern NJS_POINT3 death_chamber_mikosi_models_points_3[132];
extern Uint32 death_chamber_mikosi_models_geometry_model_3_vertex_arrays_2_components[132];
extern NJS_TEX death_chamber_mikosi_models_textures_3[192];
extern GJS_ARRAY death_chamber_mikosi_models_geometry_model_3_vertex_arrays[4];
extern GJS_MATERIAL death_chamber_mikosi_models_geometry_materials_9[10];
extern GJS_MATERIAL death_chamber_mikosi_models_geometry_materials_10[1];
extern GJS_MATERIAL death_chamber_mikosi_models_geometry_materials_11[1];
extern Uint8 death_chamber_mikosi_models_geometry_meshes_5_1_display_list[640];
extern Uint8 death_chamber_mikosi_models_geometry_meshes_5_2_display_list[96];
extern Uint8 death_chamber_mikosi_models_geometry_meshes_5_3_display_list[32];
extern GJS_MESHSET death_chamber_mikosi_models_geometry_meshes_5[3];
extern GJS_MATERIAL death_chamber_mikosi_models_geometry_materials_12[10];
extern Uint8 death_chamber_mikosi_models_geometry_meshes_6_1_display_list[96];
extern GJS_MESHSET death_chamber_mikosi_models_geometry_meshes_6[1];
extern GJS_MODEL death_chamber_mikosi_models_geometry_model_3;
extern NJS_TEXNAME death_chamber_mikosi_models_texture_list_4_names[4];
extern NJS_TEXLIST death_chamber_mikosi_models_texture_list_4;
extern Sint16 death_chamber_mikosi_models_chunk_model_1_polygon_list[134];
extern CnkDiffuseStream24 death_chamber_mikosi_models_vertex_list_1;
extern NJS_CNK_MODEL death_chamber_mikosi_models_chunk_model_1;
extern Sint16 death_chamber_mikosi_models_chunk_model_2_polygon_list[182];
extern CnkDiffuseStream38 death_chamber_mikosi_models_vertex_list_2;
extern NJS_CNK_MODEL death_chamber_mikosi_models_chunk_model_2;
extern Sint16 death_chamber_mikosi_models_chunk_model_3_polygon_list[48];
extern CnkDiffuseStream11 death_chamber_mikosi_models_vertex_list_3;
extern NJS_CNK_MODEL death_chamber_mikosi_models_chunk_model_3;
extern Sint16 death_chamber_mikosi_models_chunk_model_4_polygon_list[40];
extern CnkDiffuseStream5 death_chamber_mikosi_models_vertex_list_4;
extern NJS_CNK_MODEL death_chamber_mikosi_models_chunk_model_4;
extern Sint16 death_chamber_mikosi_models_chunk_model_5_polygon_list[40];
extern CnkDiffuseStream5 death_chamber_mikosi_models_vertex_list_5;
extern NJS_CNK_MODEL death_chamber_mikosi_models_chunk_model_5;
extern Sint16 death_chamber_mikosi_models_chunk_model_6_polygon_list[108];
extern CnkDiffuseStream23 death_chamber_mikosi_models_vertex_list_6;
extern NJS_CNK_MODEL death_chamber_mikosi_models_chunk_model_6;
extern Sint16 death_chamber_mikosi_models_chunk_model_7_polygon_list[56];
extern CnkDiffuseStream11 death_chamber_mikosi_models_vertex_list_7;
extern NJS_CNK_MODEL death_chamber_mikosi_models_chunk_model_7;
extern Sint16 death_chamber_mikosi_models_chunk_model_8_polygon_list[26];
extern CnkDiffuseStream4 death_chamber_mikosi_models_vertex_list_8;
extern NJS_CNK_MODEL death_chamber_mikosi_models_chunk_model_8;
extern Sint16 death_chamber_mikosi_models_chunk_model_9_polygon_list[84];
extern CnkDiffuseStream16 death_chamber_mikosi_models_vertex_list_9;
extern NJS_CNK_MODEL death_chamber_mikosi_models_chunk_model_9;
extern Sint16 death_chamber_mikosi_models_chunk_model_10_polygon_list[26];
extern CnkDiffuseStream4 death_chamber_mikosi_models_vertex_list_10;
extern NJS_CNK_MODEL death_chamber_mikosi_models_chunk_model_10;
extern Sint16 death_chamber_mikosi_models_chunk_model_11_polygon_list[168];
extern CnkDiffuseStream32 death_chamber_mikosi_models_vertex_list_11;
extern NJS_CNK_MODEL death_chamber_mikosi_models_chunk_model_11;
extern Sint16 death_chamber_mikosi_models_chunk_model_12_polygon_list[96];
extern CnkDiffuseStream24 death_chamber_mikosi_models_vertex_list_12;
extern NJS_CNK_MODEL death_chamber_mikosi_models_chunk_model_12;
extern NJS_TEXNAME death_chamber_mikosi_models_texture_list_5_names[4];
extern NJS_TEXLIST death_chamber_mikosi_models_texture_list_5;
extern Sint16 death_chamber_mikosi_models_chunk_model_13_polygon_list[134];
extern CnkDiffuseStream24 death_chamber_mikosi_models_vertex_list_13;
extern NJS_CNK_MODEL death_chamber_mikosi_models_chunk_model_13;
extern Sint16 death_chamber_mikosi_models_chunk_model_14_polygon_list[182];
extern CnkDiffuseStream37 death_chamber_mikosi_models_vertex_list_14;
extern NJS_CNK_MODEL death_chamber_mikosi_models_chunk_model_14;
extern Sint16 death_chamber_mikosi_models_chunk_model_15_polygon_list[48];
extern CnkDiffuseStream11 death_chamber_mikosi_models_vertex_list_15;
extern NJS_CNK_MODEL death_chamber_mikosi_models_chunk_model_15;
extern Sint16 death_chamber_mikosi_models_chunk_model_16_polygon_list[40];
extern CnkDiffuseStream5 death_chamber_mikosi_models_vertex_list_16;
extern NJS_CNK_MODEL death_chamber_mikosi_models_chunk_model_16;
extern Sint16 death_chamber_mikosi_models_chunk_model_17_polygon_list[40];
extern CnkDiffuseStream5 death_chamber_mikosi_models_vertex_list_17;
extern NJS_CNK_MODEL death_chamber_mikosi_models_chunk_model_17;
extern Sint16 death_chamber_mikosi_models_chunk_model_18_polygon_list[108];
extern CnkDiffuseStream22 death_chamber_mikosi_models_vertex_list_18;
extern NJS_CNK_MODEL death_chamber_mikosi_models_chunk_model_18;
extern Sint16 death_chamber_mikosi_models_chunk_model_19_polygon_list[56];
extern CnkDiffuseStream11 death_chamber_mikosi_models_vertex_list_19;
extern NJS_CNK_MODEL death_chamber_mikosi_models_chunk_model_19;
extern Sint16 death_chamber_mikosi_models_chunk_model_20_polygon_list[26];
extern CnkDiffuseStream4 death_chamber_mikosi_models_vertex_list_20;
extern NJS_CNK_MODEL death_chamber_mikosi_models_chunk_model_20;
extern Sint16 death_chamber_mikosi_models_chunk_model_21_polygon_list[84];
extern CnkDiffuseStream16 death_chamber_mikosi_models_vertex_list_21;
extern NJS_CNK_MODEL death_chamber_mikosi_models_chunk_model_21;
extern Sint16 death_chamber_mikosi_models_chunk_model_22_polygon_list[26];
extern CnkDiffuseStream4 death_chamber_mikosi_models_vertex_list_22;
extern NJS_CNK_MODEL death_chamber_mikosi_models_chunk_model_22;
extern Sint16 death_chamber_mikosi_models_chunk_model_23_polygon_list[162];
extern CnkDiffuseStream33 death_chamber_mikosi_models_vertex_list_23;
extern NJS_CNK_MODEL death_chamber_mikosi_models_chunk_model_23;
extern Sint16 death_chamber_mikosi_models_chunk_model_24_polygon_list[96];
extern CnkDiffuseStream24 death_chamber_mikosi_models_vertex_list_24;
extern NJS_CNK_MODEL death_chamber_mikosi_models_chunk_model_24;
extern NJS_TEXNAME death_chamber_mikosi_models_texture_list_6_names[4];
extern NJS_TEXLIST death_chamber_mikosi_models_texture_list_6;
extern Sint16 death_chamber_mikosi_models_chunk_model_25_polygon_list[134];
extern CnkDiffuseStream25 death_chamber_mikosi_models_vertex_list_25;
extern NJS_CNK_MODEL death_chamber_mikosi_models_chunk_model_25;
extern Sint16 death_chamber_mikosi_models_chunk_model_26_polygon_list[182];
extern CnkDiffuseStream38 death_chamber_mikosi_models_vertex_list_26;
extern NJS_CNK_MODEL death_chamber_mikosi_models_chunk_model_26;
extern Sint16 death_chamber_mikosi_models_chunk_model_27_polygon_list[48];
extern CnkDiffuseStream11 death_chamber_mikosi_models_vertex_list_27;
extern NJS_CNK_MODEL death_chamber_mikosi_models_chunk_model_27;
extern Sint16 death_chamber_mikosi_models_chunk_model_28_polygon_list[40];
extern CnkDiffuseStream5 death_chamber_mikosi_models_vertex_list_28;
extern NJS_CNK_MODEL death_chamber_mikosi_models_chunk_model_28;
extern Sint16 death_chamber_mikosi_models_chunk_model_29_polygon_list[40];
extern CnkDiffuseStream5 death_chamber_mikosi_models_vertex_list_29;
extern NJS_CNK_MODEL death_chamber_mikosi_models_chunk_model_29;
extern Sint16 death_chamber_mikosi_models_chunk_model_30_polygon_list[108];
extern CnkDiffuseStream23 death_chamber_mikosi_models_vertex_list_30;
extern NJS_CNK_MODEL death_chamber_mikosi_models_chunk_model_30;
extern Sint16 death_chamber_mikosi_models_chunk_model_31_polygon_list[56];
extern CnkDiffuseStream11 death_chamber_mikosi_models_vertex_list_31;
extern NJS_CNK_MODEL death_chamber_mikosi_models_chunk_model_31;
extern Sint16 death_chamber_mikosi_models_chunk_model_32_polygon_list[26];
extern CnkDiffuseStream4 death_chamber_mikosi_models_vertex_list_32;
extern NJS_CNK_MODEL death_chamber_mikosi_models_chunk_model_32;
extern Sint16 death_chamber_mikosi_models_chunk_model_33_polygon_list[90];
extern CnkDiffuseStream16 death_chamber_mikosi_models_vertex_list_33;
extern NJS_CNK_MODEL death_chamber_mikosi_models_chunk_model_33;
extern Sint16 death_chamber_mikosi_models_chunk_model_34_polygon_list[26];
extern CnkDiffuseStream4 death_chamber_mikosi_models_vertex_list_34;
extern NJS_CNK_MODEL death_chamber_mikosi_models_chunk_model_34;
extern Sint16 death_chamber_mikosi_models_chunk_model_35_polygon_list[140];
extern CnkDiffuseStream30 death_chamber_mikosi_models_vertex_list_35;
extern NJS_CNK_MODEL death_chamber_mikosi_models_chunk_model_35;
extern Sint16 death_chamber_mikosi_models_chunk_model_36_polygon_list[96];
extern CnkDiffuseStream24 death_chamber_mikosi_models_vertex_list_36;
extern NJS_CNK_MODEL death_chamber_mikosi_models_chunk_model_36;

char TextureNameDzDcMikosi128[16] __attribute__((aligned(4))) = "dz_dc_mikosi128";

char TextureNameDzDcMikosiCore64[20] __attribute__((aligned(4))) = "dz_dc_mikosi_core64";

char TextureNameDzDcMikosiGuard64[21] __attribute__((aligned(4))) = "dz_dc_mikosi_guard64";

char TextureNameDzDcMikosiTop64[19] __attribute__((aligned(4))) = "dz_dc_mikosi_top64";

NJS_TEXNAME death_chamber_mikosi_models_texture_list_1_names[4] = {
#include "assets/stg25D/death_chamber_mikosi_models_texture_list_1_names.inc"
    { death_chamber_mikosi_models_texture_list_1_names_fields_0(TextureNameDzDcMikosi128) },
    { death_chamber_mikosi_models_texture_list_1_names_fields_1(TextureNameDzDcMikosiCore64) },
    { death_chamber_mikosi_models_texture_list_1_names_fields_2(TextureNameDzDcMikosiGuard64) },
    { death_chamber_mikosi_models_texture_list_1_names_fields_3(TextureNameDzDcMikosiTop64) },
};

NJS_TEXLIST death_chamber_mikosi_models_texture_list_1 = {
#include "assets/stg25D/death_chamber_mikosi_models_texture_list_1.inc"
    death_chamber_mikosi_models_texture_list_1_fields_0(death_chamber_mikosi_models_texture_list_1_names)
};

NJS_POINT3 death_chamber_mikosi_models_points_1[132] = {
ASSET_death_chamber_mikosi_models_points_1
};

Uint32 death_chamber_mikosi_models_geometry_model_1_vertex_arrays_2_components[132] = {
ASSET_death_chamber_mikosi_models_geometry_model_1_vertex_arrays_2_components
};

NJS_TEX death_chamber_mikosi_models_textures_1[192] = {
ASSET_death_chamber_mikosi_models_textures_1
};

GJS_ARRAY death_chamber_mikosi_models_geometry_model_1_vertex_arrays[4] = {
#include "assets/stg25D/death_chamber_mikosi_models_geometry_model_1_vertex_arrays.inc"
    { death_chamber_mikosi_models_geometry_model_1_vertex_arrays_fields_0(death_chamber_mikosi_models_points_1) },
    { death_chamber_mikosi_models_geometry_model_1_vertex_arrays_fields_1(death_chamber_mikosi_models_geometry_model_1_vertex_arrays_2_components) },
    { death_chamber_mikosi_models_geometry_model_1_vertex_arrays_fields_2(death_chamber_mikosi_models_textures_1) },
    { death_chamber_mikosi_models_geometry_model_1_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL death_chamber_mikosi_models_geometry_materials_1[10] = {
ASSET_death_chamber_mikosi_models_geometry_materials_1
};

GJS_MATERIAL death_chamber_mikosi_models_geometry_materials_2[1] = {
ASSET_death_chamber_mikosi_models_geometry_materials_2
};

GJS_MATERIAL death_chamber_mikosi_models_geometry_materials_3[1] = {
ASSET_death_chamber_mikosi_models_geometry_materials_3
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 death_chamber_mikosi_models_geometry_meshes_1_1_display_list[640] __attribute__((aligned(32))) = {
ASSET_death_chamber_mikosi_models_geometry_meshes_1_1_display_list
};

Uint8 death_chamber_mikosi_models_geometry_meshes_1_2_display_list[96] __attribute__((aligned(32))) = {
ASSET_death_chamber_mikosi_models_geometry_meshes_1_2_display_list
};

Uint8 death_chamber_mikosi_models_geometry_meshes_1_3_display_list[32] __attribute__((aligned(32))) = {
ASSET_death_chamber_mikosi_models_geometry_meshes_1_3_display_list
};

GJS_MESHSET death_chamber_mikosi_models_geometry_meshes_1[3] = {
#include "assets/stg25D/death_chamber_mikosi_models_geometry_meshes_1.inc"
    { death_chamber_mikosi_models_geometry_meshes_1_fields_0(death_chamber_mikosi_models_geometry_materials_1, death_chamber_mikosi_models_geometry_meshes_1_1_display_list) },
    { death_chamber_mikosi_models_geometry_meshes_1_fields_1(death_chamber_mikosi_models_geometry_materials_2, death_chamber_mikosi_models_geometry_meshes_1_2_display_list) },
    { death_chamber_mikosi_models_geometry_meshes_1_fields_2(death_chamber_mikosi_models_geometry_materials_3, death_chamber_mikosi_models_geometry_meshes_1_3_display_list) },
};

GJS_MATERIAL death_chamber_mikosi_models_geometry_materials_4[10] = {
ASSET_death_chamber_mikosi_models_geometry_materials_4
};

Uint8 death_chamber_mikosi_models_geometry_meshes_2_1_display_list[96] __attribute__((aligned(32))) = {
ASSET_death_chamber_mikosi_models_geometry_meshes_2_1_display_list
};

GJS_MESHSET death_chamber_mikosi_models_geometry_meshes_2[1] = {
#include "assets/stg25D/death_chamber_mikosi_models_geometry_meshes_2.inc"
    { death_chamber_mikosi_models_geometry_meshes_2_fields_0(death_chamber_mikosi_models_geometry_materials_4, death_chamber_mikosi_models_geometry_meshes_2_1_display_list) },
};

GJS_MODEL death_chamber_mikosi_models_geometry_model_1 = {
#include "assets/stg25D/death_chamber_mikosi_models_geometry_model_1.inc"
    death_chamber_mikosi_models_geometry_model_1_fields_0(death_chamber_mikosi_models_geometry_model_1_vertex_arrays, NULL, death_chamber_mikosi_models_geometry_meshes_1, death_chamber_mikosi_models_geometry_meshes_2)
};

NJS_TEXNAME death_chamber_mikosi_models_texture_list_2_names[4] = {
#include "assets/stg25D/death_chamber_mikosi_models_texture_list_2_names.inc"
    { death_chamber_mikosi_models_texture_list_2_names_fields_0(TextureNameDzDcMikosi128) },
    { death_chamber_mikosi_models_texture_list_2_names_fields_1(TextureNameDzDcMikosiCore64) },
    { death_chamber_mikosi_models_texture_list_2_names_fields_2(TextureNameDzDcMikosiGuard64) },
    { death_chamber_mikosi_models_texture_list_2_names_fields_3(TextureNameDzDcMikosiTop64) },
};

NJS_TEXLIST death_chamber_mikosi_models_texture_list_2 = {
#include "assets/stg25D/death_chamber_mikosi_models_texture_list_2.inc"
    death_chamber_mikosi_models_texture_list_2_fields_0(death_chamber_mikosi_models_texture_list_2_names)
};

NJS_POINT3 death_chamber_mikosi_models_points_2[133] = {
ASSET_death_chamber_mikosi_models_points_2
};

Uint32 death_chamber_mikosi_models_geometry_model_2_vertex_arrays_2_components[133] = {
ASSET_death_chamber_mikosi_models_geometry_model_2_vertex_arrays_2_components
};

NJS_TEX death_chamber_mikosi_models_textures_2[178] = {
ASSET_death_chamber_mikosi_models_textures_2
};

GJS_ARRAY death_chamber_mikosi_models_geometry_model_2_vertex_arrays[4] = {
#include "assets/stg25D/death_chamber_mikosi_models_geometry_model_2_vertex_arrays.inc"
    { death_chamber_mikosi_models_geometry_model_2_vertex_arrays_fields_0(death_chamber_mikosi_models_points_2) },
    { death_chamber_mikosi_models_geometry_model_2_vertex_arrays_fields_1(death_chamber_mikosi_models_geometry_model_2_vertex_arrays_2_components) },
    { death_chamber_mikosi_models_geometry_model_2_vertex_arrays_fields_2(death_chamber_mikosi_models_textures_2) },
    { death_chamber_mikosi_models_geometry_model_2_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL death_chamber_mikosi_models_geometry_materials_5[10] = {
ASSET_death_chamber_mikosi_models_geometry_materials_5
};

GJS_MATERIAL death_chamber_mikosi_models_geometry_materials_6[1] = {
ASSET_death_chamber_mikosi_models_geometry_materials_6
};

GJS_MATERIAL death_chamber_mikosi_models_geometry_materials_7[1] = {
ASSET_death_chamber_mikosi_models_geometry_materials_7
};

Uint8 death_chamber_mikosi_models_geometry_meshes_3_1_display_list[640] __attribute__((aligned(32))) = {
ASSET_death_chamber_mikosi_models_geometry_meshes_3_1_display_list
};

Uint8 death_chamber_mikosi_models_geometry_meshes_3_2_display_list[96] __attribute__((aligned(32))) = {
ASSET_death_chamber_mikosi_models_geometry_meshes_3_2_display_list
};

Uint8 death_chamber_mikosi_models_geometry_meshes_3_3_display_list[32] __attribute__((aligned(32))) = {
ASSET_death_chamber_mikosi_models_geometry_meshes_3_3_display_list
};

GJS_MESHSET death_chamber_mikosi_models_geometry_meshes_3[3] = {
#include "assets/stg25D/death_chamber_mikosi_models_geometry_meshes_3.inc"
    { death_chamber_mikosi_models_geometry_meshes_3_fields_0(death_chamber_mikosi_models_geometry_materials_5, death_chamber_mikosi_models_geometry_meshes_3_1_display_list) },
    { death_chamber_mikosi_models_geometry_meshes_3_fields_1(death_chamber_mikosi_models_geometry_materials_6, death_chamber_mikosi_models_geometry_meshes_3_2_display_list) },
    { death_chamber_mikosi_models_geometry_meshes_3_fields_2(death_chamber_mikosi_models_geometry_materials_7, death_chamber_mikosi_models_geometry_meshes_3_3_display_list) },
};

GJS_MATERIAL death_chamber_mikosi_models_geometry_materials_8[10] = {
ASSET_death_chamber_mikosi_models_geometry_materials_8
};

Uint8 death_chamber_mikosi_models_geometry_meshes_4_1_display_list[96] __attribute__((aligned(32))) = {
ASSET_death_chamber_mikosi_models_geometry_meshes_4_1_display_list
};

GJS_MESHSET death_chamber_mikosi_models_geometry_meshes_4[1] = {
#include "assets/stg25D/death_chamber_mikosi_models_geometry_meshes_4.inc"
    { death_chamber_mikosi_models_geometry_meshes_4_fields_0(death_chamber_mikosi_models_geometry_materials_8, death_chamber_mikosi_models_geometry_meshes_4_1_display_list) },
};

GJS_MODEL death_chamber_mikosi_models_geometry_model_2 = {
#include "assets/stg25D/death_chamber_mikosi_models_geometry_model_2.inc"
    death_chamber_mikosi_models_geometry_model_2_fields_0(death_chamber_mikosi_models_geometry_model_2_vertex_arrays, NULL, death_chamber_mikosi_models_geometry_meshes_3, death_chamber_mikosi_models_geometry_meshes_4)
};

NJS_TEXNAME death_chamber_mikosi_models_texture_list_3_names[4] = {
#include "assets/stg25D/death_chamber_mikosi_models_texture_list_3_names.inc"
    { death_chamber_mikosi_models_texture_list_3_names_fields_0(TextureNameDzDcMikosi128) },
    { death_chamber_mikosi_models_texture_list_3_names_fields_1(TextureNameDzDcMikosiCore64) },
    { death_chamber_mikosi_models_texture_list_3_names_fields_2(TextureNameDzDcMikosiGuard64) },
    { death_chamber_mikosi_models_texture_list_3_names_fields_3(TextureNameDzDcMikosiTop64) },
};

NJS_TEXLIST death_chamber_mikosi_models_texture_list_3 = {
#include "assets/stg25D/death_chamber_mikosi_models_texture_list_3.inc"
    death_chamber_mikosi_models_texture_list_3_fields_0(death_chamber_mikosi_models_texture_list_3_names)
};

NJS_POINT3 death_chamber_mikosi_models_points_3[132] = {
ASSET_death_chamber_mikosi_models_points_3
};

Uint32 death_chamber_mikosi_models_geometry_model_3_vertex_arrays_2_components[132] = {
ASSET_death_chamber_mikosi_models_geometry_model_3_vertex_arrays_2_components
};

NJS_TEX death_chamber_mikosi_models_textures_3[192] = {
ASSET_death_chamber_mikosi_models_textures_3
};

GJS_ARRAY death_chamber_mikosi_models_geometry_model_3_vertex_arrays[4] = {
#include "assets/stg25D/death_chamber_mikosi_models_geometry_model_3_vertex_arrays.inc"
    { death_chamber_mikosi_models_geometry_model_3_vertex_arrays_fields_0(death_chamber_mikosi_models_points_3) },
    { death_chamber_mikosi_models_geometry_model_3_vertex_arrays_fields_1(death_chamber_mikosi_models_geometry_model_3_vertex_arrays_2_components) },
    { death_chamber_mikosi_models_geometry_model_3_vertex_arrays_fields_2(death_chamber_mikosi_models_textures_3) },
    { death_chamber_mikosi_models_geometry_model_3_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL death_chamber_mikosi_models_geometry_materials_9[10] = {
ASSET_death_chamber_mikosi_models_geometry_materials_9
};

GJS_MATERIAL death_chamber_mikosi_models_geometry_materials_10[1] = {
ASSET_death_chamber_mikosi_models_geometry_materials_10
};

GJS_MATERIAL death_chamber_mikosi_models_geometry_materials_11[1] = {
ASSET_death_chamber_mikosi_models_geometry_materials_11
};

Uint8 death_chamber_mikosi_models_geometry_meshes_5_1_display_list[640] __attribute__((aligned(32))) = {
ASSET_death_chamber_mikosi_models_geometry_meshes_5_1_display_list
};

Uint8 death_chamber_mikosi_models_geometry_meshes_5_2_display_list[96] __attribute__((aligned(32))) = {
ASSET_death_chamber_mikosi_models_geometry_meshes_5_2_display_list
};

Uint8 death_chamber_mikosi_models_geometry_meshes_5_3_display_list[32] __attribute__((aligned(32))) = {
ASSET_death_chamber_mikosi_models_geometry_meshes_5_3_display_list
};

GJS_MESHSET death_chamber_mikosi_models_geometry_meshes_5[3] = {
#include "assets/stg25D/death_chamber_mikosi_models_geometry_meshes_5.inc"
    { death_chamber_mikosi_models_geometry_meshes_5_fields_0(death_chamber_mikosi_models_geometry_materials_9, death_chamber_mikosi_models_geometry_meshes_5_1_display_list) },
    { death_chamber_mikosi_models_geometry_meshes_5_fields_1(death_chamber_mikosi_models_geometry_materials_10, death_chamber_mikosi_models_geometry_meshes_5_2_display_list) },
    { death_chamber_mikosi_models_geometry_meshes_5_fields_2(death_chamber_mikosi_models_geometry_materials_11, death_chamber_mikosi_models_geometry_meshes_5_3_display_list) },
};

GJS_MATERIAL death_chamber_mikosi_models_geometry_materials_12[10] = {
ASSET_death_chamber_mikosi_models_geometry_materials_12
};

Uint8 death_chamber_mikosi_models_geometry_meshes_6_1_display_list[96] __attribute__((aligned(32))) = {
ASSET_death_chamber_mikosi_models_geometry_meshes_6_1_display_list
};

GJS_MESHSET death_chamber_mikosi_models_geometry_meshes_6[1] = {
#include "assets/stg25D/death_chamber_mikosi_models_geometry_meshes_6.inc"
    { death_chamber_mikosi_models_geometry_meshes_6_fields_0(death_chamber_mikosi_models_geometry_materials_12, death_chamber_mikosi_models_geometry_meshes_6_1_display_list) },
};

GJS_MODEL death_chamber_mikosi_models_geometry_model_3 = {
#include "assets/stg25D/death_chamber_mikosi_models_geometry_model_3.inc"
    death_chamber_mikosi_models_geometry_model_3_fields_0(death_chamber_mikosi_models_geometry_model_3_vertex_arrays, NULL, death_chamber_mikosi_models_geometry_meshes_5, death_chamber_mikosi_models_geometry_meshes_6)
};

NJS_TEXNAME death_chamber_mikosi_models_texture_list_4_names[4] = {
#include "assets/stg25D/death_chamber_mikosi_models_texture_list_4_names.inc"
    { death_chamber_mikosi_models_texture_list_4_names_fields_0(TextureNameDzDcMikosi128) },
    { death_chamber_mikosi_models_texture_list_4_names_fields_1(TextureNameDzDcMikosiCore64) },
    { death_chamber_mikosi_models_texture_list_4_names_fields_2(TextureNameDzDcMikosiGuard64) },
    { death_chamber_mikosi_models_texture_list_4_names_fields_3(TextureNameDzDcMikosiTop64) },
};

NJS_TEXLIST death_chamber_mikosi_models_texture_list_4 = {
#include "assets/stg25D/death_chamber_mikosi_models_texture_list_4.inc"
    death_chamber_mikosi_models_texture_list_4_fields_0(death_chamber_mikosi_models_texture_list_4_names)
};

Sint16 death_chamber_mikosi_models_chunk_model_1_polygon_list[134] = {
ASSET_death_chamber_mikosi_models_chunk_model_1_polygon_list
};

CnkDiffuseStream24 death_chamber_mikosi_models_vertex_list_1 = {
ASSET_death_chamber_mikosi_models_vertex_list_1
};

NJS_CNK_MODEL death_chamber_mikosi_models_chunk_model_1 = {
#include "assets/stg25D/death_chamber_mikosi_models_chunk_model_1.inc"
    death_chamber_mikosi_models_chunk_model_1_fields_0((Sint32*)&death_chamber_mikosi_models_vertex_list_1, death_chamber_mikosi_models_chunk_model_1_polygon_list)
};

Sint16 death_chamber_mikosi_models_chunk_model_2_polygon_list[182] = {
ASSET_death_chamber_mikosi_models_chunk_model_2_polygon_list
};

CnkDiffuseStream38 death_chamber_mikosi_models_vertex_list_2 = {
ASSET_death_chamber_mikosi_models_vertex_list_2
};

NJS_CNK_MODEL death_chamber_mikosi_models_chunk_model_2 = {
#include "assets/stg25D/death_chamber_mikosi_models_chunk_model_2.inc"
    death_chamber_mikosi_models_chunk_model_2_fields_0((Sint32*)&death_chamber_mikosi_models_vertex_list_2, death_chamber_mikosi_models_chunk_model_2_polygon_list)
};

Sint16 death_chamber_mikosi_models_chunk_model_3_polygon_list[48] = {
ASSET_death_chamber_mikosi_models_chunk_model_3_polygon_list
};

CnkDiffuseStream11 death_chamber_mikosi_models_vertex_list_3 = {
ASSET_death_chamber_mikosi_models_vertex_list_3
};

NJS_CNK_MODEL death_chamber_mikosi_models_chunk_model_3 = {
#include "assets/stg25D/death_chamber_mikosi_models_chunk_model_3.inc"
    death_chamber_mikosi_models_chunk_model_3_fields_0((Sint32*)&death_chamber_mikosi_models_vertex_list_3, death_chamber_mikosi_models_chunk_model_3_polygon_list)
};

Sint16 death_chamber_mikosi_models_chunk_model_4_polygon_list[40] = {
ASSET_death_chamber_mikosi_models_chunk_model_4_polygon_list
};

CnkDiffuseStream5 death_chamber_mikosi_models_vertex_list_4 = {
ASSET_death_chamber_mikosi_models_vertex_list_4
};

NJS_CNK_MODEL death_chamber_mikosi_models_chunk_model_4 = {
#include "assets/stg25D/death_chamber_mikosi_models_chunk_model_4.inc"
    death_chamber_mikosi_models_chunk_model_4_fields_0((Sint32*)&death_chamber_mikosi_models_vertex_list_4, death_chamber_mikosi_models_chunk_model_4_polygon_list)
};

Sint16 death_chamber_mikosi_models_chunk_model_5_polygon_list[40] = {
ASSET_death_chamber_mikosi_models_chunk_model_5_polygon_list
};

CnkDiffuseStream5 death_chamber_mikosi_models_vertex_list_5 = {
ASSET_death_chamber_mikosi_models_vertex_list_5
};

NJS_CNK_MODEL death_chamber_mikosi_models_chunk_model_5 = {
#include "assets/stg25D/death_chamber_mikosi_models_chunk_model_5.inc"
    death_chamber_mikosi_models_chunk_model_5_fields_0((Sint32*)&death_chamber_mikosi_models_vertex_list_5, death_chamber_mikosi_models_chunk_model_5_polygon_list)
};

Sint16 death_chamber_mikosi_models_chunk_model_6_polygon_list[108] = {
ASSET_death_chamber_mikosi_models_chunk_model_6_polygon_list
};

CnkDiffuseStream23 death_chamber_mikosi_models_vertex_list_6 = {
ASSET_death_chamber_mikosi_models_vertex_list_6
};

NJS_CNK_MODEL death_chamber_mikosi_models_chunk_model_6 = {
#include "assets/stg25D/death_chamber_mikosi_models_chunk_model_6.inc"
    death_chamber_mikosi_models_chunk_model_6_fields_0((Sint32*)&death_chamber_mikosi_models_vertex_list_6, death_chamber_mikosi_models_chunk_model_6_polygon_list)
};

Sint16 death_chamber_mikosi_models_chunk_model_7_polygon_list[56] = {
ASSET_death_chamber_mikosi_models_chunk_model_7_polygon_list
};

CnkDiffuseStream11 death_chamber_mikosi_models_vertex_list_7 = {
ASSET_death_chamber_mikosi_models_vertex_list_7
};

NJS_CNK_MODEL death_chamber_mikosi_models_chunk_model_7 = {
#include "assets/stg25D/death_chamber_mikosi_models_chunk_model_7.inc"
    death_chamber_mikosi_models_chunk_model_7_fields_0((Sint32*)&death_chamber_mikosi_models_vertex_list_7, death_chamber_mikosi_models_chunk_model_7_polygon_list)
};

Sint16 death_chamber_mikosi_models_chunk_model_8_polygon_list[26] = {
ASSET_death_chamber_mikosi_models_chunk_model_8_polygon_list
};

CnkDiffuseStream4 death_chamber_mikosi_models_vertex_list_8 = {
ASSET_death_chamber_mikosi_models_vertex_list_8
};

NJS_CNK_MODEL death_chamber_mikosi_models_chunk_model_8 = {
#include "assets/stg25D/death_chamber_mikosi_models_chunk_model_8.inc"
    death_chamber_mikosi_models_chunk_model_8_fields_0((Sint32*)&death_chamber_mikosi_models_vertex_list_8, death_chamber_mikosi_models_chunk_model_8_polygon_list)
};

Sint16 death_chamber_mikosi_models_chunk_model_9_polygon_list[84] = {
ASSET_death_chamber_mikosi_models_chunk_model_9_polygon_list
};

CnkDiffuseStream16 death_chamber_mikosi_models_vertex_list_9 = {
ASSET_death_chamber_mikosi_models_vertex_list_9
};

NJS_CNK_MODEL death_chamber_mikosi_models_chunk_model_9 = {
#include "assets/stg25D/death_chamber_mikosi_models_chunk_model_9.inc"
    death_chamber_mikosi_models_chunk_model_9_fields_0((Sint32*)&death_chamber_mikosi_models_vertex_list_9, death_chamber_mikosi_models_chunk_model_9_polygon_list)
};

Sint16 death_chamber_mikosi_models_chunk_model_10_polygon_list[26] = {
ASSET_death_chamber_mikosi_models_chunk_model_10_polygon_list
};

CnkDiffuseStream4 death_chamber_mikosi_models_vertex_list_10 = {
ASSET_death_chamber_mikosi_models_vertex_list_10
};

NJS_CNK_MODEL death_chamber_mikosi_models_chunk_model_10 = {
#include "assets/stg25D/death_chamber_mikosi_models_chunk_model_10.inc"
    death_chamber_mikosi_models_chunk_model_10_fields_0((Sint32*)&death_chamber_mikosi_models_vertex_list_10, death_chamber_mikosi_models_chunk_model_10_polygon_list)
};

Sint16 death_chamber_mikosi_models_chunk_model_11_polygon_list[168] = {
ASSET_death_chamber_mikosi_models_chunk_model_11_polygon_list
};

CnkDiffuseStream32 death_chamber_mikosi_models_vertex_list_11 = {
ASSET_death_chamber_mikosi_models_vertex_list_11
};

NJS_CNK_MODEL death_chamber_mikosi_models_chunk_model_11 = {
#include "assets/stg25D/death_chamber_mikosi_models_chunk_model_11.inc"
    death_chamber_mikosi_models_chunk_model_11_fields_0((Sint32*)&death_chamber_mikosi_models_vertex_list_11, death_chamber_mikosi_models_chunk_model_11_polygon_list)
};

Sint16 death_chamber_mikosi_models_chunk_model_12_polygon_list[96] = {
ASSET_death_chamber_mikosi_models_chunk_model_12_polygon_list
};

CnkDiffuseStream24 death_chamber_mikosi_models_vertex_list_12 = {
ASSET_death_chamber_mikosi_models_vertex_list_12
};

NJS_CNK_MODEL death_chamber_mikosi_models_chunk_model_12 = {
#include "assets/stg25D/death_chamber_mikosi_models_chunk_model_12.inc"
    death_chamber_mikosi_models_chunk_model_12_fields_0((Sint32*)&death_chamber_mikosi_models_vertex_list_12, death_chamber_mikosi_models_chunk_model_12_polygon_list)
};

NJS_TEXNAME death_chamber_mikosi_models_texture_list_5_names[4] = {
#include "assets/stg25D/death_chamber_mikosi_models_texture_list_5_names.inc"
    { death_chamber_mikosi_models_texture_list_5_names_fields_0(TextureNameDzDcMikosi128) },
    { death_chamber_mikosi_models_texture_list_5_names_fields_1(TextureNameDzDcMikosiCore64) },
    { death_chamber_mikosi_models_texture_list_5_names_fields_2(TextureNameDzDcMikosiGuard64) },
    { death_chamber_mikosi_models_texture_list_5_names_fields_3(TextureNameDzDcMikosiTop64) },
};

NJS_TEXLIST death_chamber_mikosi_models_texture_list_5 = {
#include "assets/stg25D/death_chamber_mikosi_models_texture_list_5.inc"
    death_chamber_mikosi_models_texture_list_5_fields_0(death_chamber_mikosi_models_texture_list_5_names)
};

Sint16 death_chamber_mikosi_models_chunk_model_13_polygon_list[134] = {
ASSET_death_chamber_mikosi_models_chunk_model_13_polygon_list
};

CnkDiffuseStream24 death_chamber_mikosi_models_vertex_list_13 = {
ASSET_death_chamber_mikosi_models_vertex_list_13
};

NJS_CNK_MODEL death_chamber_mikosi_models_chunk_model_13 = {
#include "assets/stg25D/death_chamber_mikosi_models_chunk_model_13.inc"
    death_chamber_mikosi_models_chunk_model_13_fields_0((Sint32*)&death_chamber_mikosi_models_vertex_list_13, death_chamber_mikosi_models_chunk_model_13_polygon_list)
};

Sint16 death_chamber_mikosi_models_chunk_model_14_polygon_list[182] = {
ASSET_death_chamber_mikosi_models_chunk_model_14_polygon_list
};

CnkDiffuseStream37 death_chamber_mikosi_models_vertex_list_14 = {
ASSET_death_chamber_mikosi_models_vertex_list_14
};

NJS_CNK_MODEL death_chamber_mikosi_models_chunk_model_14 = {
#include "assets/stg25D/death_chamber_mikosi_models_chunk_model_14.inc"
    death_chamber_mikosi_models_chunk_model_14_fields_0((Sint32*)&death_chamber_mikosi_models_vertex_list_14, death_chamber_mikosi_models_chunk_model_14_polygon_list)
};

Sint16 death_chamber_mikosi_models_chunk_model_15_polygon_list[48] = {
ASSET_death_chamber_mikosi_models_chunk_model_15_polygon_list
};

CnkDiffuseStream11 death_chamber_mikosi_models_vertex_list_15 = {
ASSET_death_chamber_mikosi_models_vertex_list_15
};

NJS_CNK_MODEL death_chamber_mikosi_models_chunk_model_15 = {
#include "assets/stg25D/death_chamber_mikosi_models_chunk_model_15.inc"
    death_chamber_mikosi_models_chunk_model_15_fields_0((Sint32*)&death_chamber_mikosi_models_vertex_list_15, death_chamber_mikosi_models_chunk_model_15_polygon_list)
};

Sint16 death_chamber_mikosi_models_chunk_model_16_polygon_list[40] = {
ASSET_death_chamber_mikosi_models_chunk_model_16_polygon_list
};

CnkDiffuseStream5 death_chamber_mikosi_models_vertex_list_16 = {
ASSET_death_chamber_mikosi_models_vertex_list_16
};

NJS_CNK_MODEL death_chamber_mikosi_models_chunk_model_16 = {
#include "assets/stg25D/death_chamber_mikosi_models_chunk_model_16.inc"
    death_chamber_mikosi_models_chunk_model_16_fields_0((Sint32*)&death_chamber_mikosi_models_vertex_list_16, death_chamber_mikosi_models_chunk_model_16_polygon_list)
};

Sint16 death_chamber_mikosi_models_chunk_model_17_polygon_list[40] = {
ASSET_death_chamber_mikosi_models_chunk_model_17_polygon_list
};

CnkDiffuseStream5 death_chamber_mikosi_models_vertex_list_17 = {
ASSET_death_chamber_mikosi_models_vertex_list_17
};

NJS_CNK_MODEL death_chamber_mikosi_models_chunk_model_17 = {
#include "assets/stg25D/death_chamber_mikosi_models_chunk_model_17.inc"
    death_chamber_mikosi_models_chunk_model_17_fields_0((Sint32*)&death_chamber_mikosi_models_vertex_list_17, death_chamber_mikosi_models_chunk_model_17_polygon_list)
};

Sint16 death_chamber_mikosi_models_chunk_model_18_polygon_list[108] = {
ASSET_death_chamber_mikosi_models_chunk_model_18_polygon_list
};

CnkDiffuseStream22 death_chamber_mikosi_models_vertex_list_18 = {
ASSET_death_chamber_mikosi_models_vertex_list_18
};

NJS_CNK_MODEL death_chamber_mikosi_models_chunk_model_18 = {
#include "assets/stg25D/death_chamber_mikosi_models_chunk_model_18.inc"
    death_chamber_mikosi_models_chunk_model_18_fields_0((Sint32*)&death_chamber_mikosi_models_vertex_list_18, death_chamber_mikosi_models_chunk_model_18_polygon_list)
};

Sint16 death_chamber_mikosi_models_chunk_model_19_polygon_list[56] = {
ASSET_death_chamber_mikosi_models_chunk_model_19_polygon_list
};

CnkDiffuseStream11 death_chamber_mikosi_models_vertex_list_19 = {
ASSET_death_chamber_mikosi_models_vertex_list_19
};

NJS_CNK_MODEL death_chamber_mikosi_models_chunk_model_19 = {
#include "assets/stg25D/death_chamber_mikosi_models_chunk_model_19.inc"
    death_chamber_mikosi_models_chunk_model_19_fields_0((Sint32*)&death_chamber_mikosi_models_vertex_list_19, death_chamber_mikosi_models_chunk_model_19_polygon_list)
};

Sint16 death_chamber_mikosi_models_chunk_model_20_polygon_list[26] = {
ASSET_death_chamber_mikosi_models_chunk_model_20_polygon_list
};

CnkDiffuseStream4 death_chamber_mikosi_models_vertex_list_20 = {
ASSET_death_chamber_mikosi_models_vertex_list_20
};

NJS_CNK_MODEL death_chamber_mikosi_models_chunk_model_20 = {
#include "assets/stg25D/death_chamber_mikosi_models_chunk_model_20.inc"
    death_chamber_mikosi_models_chunk_model_20_fields_0((Sint32*)&death_chamber_mikosi_models_vertex_list_20, death_chamber_mikosi_models_chunk_model_20_polygon_list)
};

Sint16 death_chamber_mikosi_models_chunk_model_21_polygon_list[84] = {
ASSET_death_chamber_mikosi_models_chunk_model_21_polygon_list
};

CnkDiffuseStream16 death_chamber_mikosi_models_vertex_list_21 = {
ASSET_death_chamber_mikosi_models_vertex_list_21
};

NJS_CNK_MODEL death_chamber_mikosi_models_chunk_model_21 = {
#include "assets/stg25D/death_chamber_mikosi_models_chunk_model_21.inc"
    death_chamber_mikosi_models_chunk_model_21_fields_0((Sint32*)&death_chamber_mikosi_models_vertex_list_21, death_chamber_mikosi_models_chunk_model_21_polygon_list)
};

Sint16 death_chamber_mikosi_models_chunk_model_22_polygon_list[26] = {
ASSET_death_chamber_mikosi_models_chunk_model_22_polygon_list
};

CnkDiffuseStream4 death_chamber_mikosi_models_vertex_list_22 = {
ASSET_death_chamber_mikosi_models_vertex_list_22
};

NJS_CNK_MODEL death_chamber_mikosi_models_chunk_model_22 = {
#include "assets/stg25D/death_chamber_mikosi_models_chunk_model_22.inc"
    death_chamber_mikosi_models_chunk_model_22_fields_0((Sint32*)&death_chamber_mikosi_models_vertex_list_22, death_chamber_mikosi_models_chunk_model_22_polygon_list)
};

Sint16 death_chamber_mikosi_models_chunk_model_23_polygon_list[162] = {
ASSET_death_chamber_mikosi_models_chunk_model_23_polygon_list
};

CnkDiffuseStream33 death_chamber_mikosi_models_vertex_list_23 = {
ASSET_death_chamber_mikosi_models_vertex_list_23
};

NJS_CNK_MODEL death_chamber_mikosi_models_chunk_model_23 = {
#include "assets/stg25D/death_chamber_mikosi_models_chunk_model_23.inc"
    death_chamber_mikosi_models_chunk_model_23_fields_0((Sint32*)&death_chamber_mikosi_models_vertex_list_23, death_chamber_mikosi_models_chunk_model_23_polygon_list)
};

Sint16 death_chamber_mikosi_models_chunk_model_24_polygon_list[96] = {
ASSET_death_chamber_mikosi_models_chunk_model_24_polygon_list
};

CnkDiffuseStream24 death_chamber_mikosi_models_vertex_list_24 = {
ASSET_death_chamber_mikosi_models_vertex_list_24
};

NJS_CNK_MODEL death_chamber_mikosi_models_chunk_model_24 = {
#include "assets/stg25D/death_chamber_mikosi_models_chunk_model_24.inc"
    death_chamber_mikosi_models_chunk_model_24_fields_0((Sint32*)&death_chamber_mikosi_models_vertex_list_24, death_chamber_mikosi_models_chunk_model_24_polygon_list)
};

NJS_TEXNAME death_chamber_mikosi_models_texture_list_6_names[4] = {
#include "assets/stg25D/death_chamber_mikosi_models_texture_list_6_names.inc"
    { death_chamber_mikosi_models_texture_list_6_names_fields_0(TextureNameDzDcMikosi128) },
    { death_chamber_mikosi_models_texture_list_6_names_fields_1(TextureNameDzDcMikosiCore64) },
    { death_chamber_mikosi_models_texture_list_6_names_fields_2(TextureNameDzDcMikosiGuard64) },
    { death_chamber_mikosi_models_texture_list_6_names_fields_3(TextureNameDzDcMikosiTop64) },
};

NJS_TEXLIST death_chamber_mikosi_models_texture_list_6 = {
#include "assets/stg25D/death_chamber_mikosi_models_texture_list_6.inc"
    death_chamber_mikosi_models_texture_list_6_fields_0(death_chamber_mikosi_models_texture_list_6_names)
};

Sint16 death_chamber_mikosi_models_chunk_model_25_polygon_list[134] = {
ASSET_death_chamber_mikosi_models_chunk_model_25_polygon_list
};

CnkDiffuseStream25 death_chamber_mikosi_models_vertex_list_25 = {
ASSET_death_chamber_mikosi_models_vertex_list_25
};

NJS_CNK_MODEL death_chamber_mikosi_models_chunk_model_25 = {
#include "assets/stg25D/death_chamber_mikosi_models_chunk_model_25.inc"
    death_chamber_mikosi_models_chunk_model_25_fields_0((Sint32*)&death_chamber_mikosi_models_vertex_list_25, death_chamber_mikosi_models_chunk_model_25_polygon_list)
};

Sint16 death_chamber_mikosi_models_chunk_model_26_polygon_list[182] = {
ASSET_death_chamber_mikosi_models_chunk_model_26_polygon_list
};

CnkDiffuseStream38 death_chamber_mikosi_models_vertex_list_26 = {
ASSET_death_chamber_mikosi_models_vertex_list_26
};

NJS_CNK_MODEL death_chamber_mikosi_models_chunk_model_26 = {
#include "assets/stg25D/death_chamber_mikosi_models_chunk_model_26.inc"
    death_chamber_mikosi_models_chunk_model_26_fields_0((Sint32*)&death_chamber_mikosi_models_vertex_list_26, death_chamber_mikosi_models_chunk_model_26_polygon_list)
};

Sint16 death_chamber_mikosi_models_chunk_model_27_polygon_list[48] = {
ASSET_death_chamber_mikosi_models_chunk_model_27_polygon_list
};

CnkDiffuseStream11 death_chamber_mikosi_models_vertex_list_27 = {
ASSET_death_chamber_mikosi_models_vertex_list_27
};

NJS_CNK_MODEL death_chamber_mikosi_models_chunk_model_27 = {
#include "assets/stg25D/death_chamber_mikosi_models_chunk_model_27.inc"
    death_chamber_mikosi_models_chunk_model_27_fields_0((Sint32*)&death_chamber_mikosi_models_vertex_list_27, death_chamber_mikosi_models_chunk_model_27_polygon_list)
};

Sint16 death_chamber_mikosi_models_chunk_model_28_polygon_list[40] = {
ASSET_death_chamber_mikosi_models_chunk_model_28_polygon_list
};

CnkDiffuseStream5 death_chamber_mikosi_models_vertex_list_28 = {
ASSET_death_chamber_mikosi_models_vertex_list_28
};

NJS_CNK_MODEL death_chamber_mikosi_models_chunk_model_28 = {
#include "assets/stg25D/death_chamber_mikosi_models_chunk_model_28.inc"
    death_chamber_mikosi_models_chunk_model_28_fields_0((Sint32*)&death_chamber_mikosi_models_vertex_list_28, death_chamber_mikosi_models_chunk_model_28_polygon_list)
};

Sint16 death_chamber_mikosi_models_chunk_model_29_polygon_list[40] = {
ASSET_death_chamber_mikosi_models_chunk_model_29_polygon_list
};

CnkDiffuseStream5 death_chamber_mikosi_models_vertex_list_29 = {
ASSET_death_chamber_mikosi_models_vertex_list_29
};

NJS_CNK_MODEL death_chamber_mikosi_models_chunk_model_29 = {
#include "assets/stg25D/death_chamber_mikosi_models_chunk_model_29.inc"
    death_chamber_mikosi_models_chunk_model_29_fields_0((Sint32*)&death_chamber_mikosi_models_vertex_list_29, death_chamber_mikosi_models_chunk_model_29_polygon_list)
};

Sint16 death_chamber_mikosi_models_chunk_model_30_polygon_list[108] = {
ASSET_death_chamber_mikosi_models_chunk_model_30_polygon_list
};

CnkDiffuseStream23 death_chamber_mikosi_models_vertex_list_30 = {
ASSET_death_chamber_mikosi_models_vertex_list_30
};

NJS_CNK_MODEL death_chamber_mikosi_models_chunk_model_30 = {
#include "assets/stg25D/death_chamber_mikosi_models_chunk_model_30.inc"
    death_chamber_mikosi_models_chunk_model_30_fields_0((Sint32*)&death_chamber_mikosi_models_vertex_list_30, death_chamber_mikosi_models_chunk_model_30_polygon_list)
};

Sint16 death_chamber_mikosi_models_chunk_model_31_polygon_list[56] = {
ASSET_death_chamber_mikosi_models_chunk_model_31_polygon_list
};

CnkDiffuseStream11 death_chamber_mikosi_models_vertex_list_31 = {
ASSET_death_chamber_mikosi_models_vertex_list_31
};

NJS_CNK_MODEL death_chamber_mikosi_models_chunk_model_31 = {
#include "assets/stg25D/death_chamber_mikosi_models_chunk_model_31.inc"
    death_chamber_mikosi_models_chunk_model_31_fields_0((Sint32*)&death_chamber_mikosi_models_vertex_list_31, death_chamber_mikosi_models_chunk_model_31_polygon_list)
};

Sint16 death_chamber_mikosi_models_chunk_model_32_polygon_list[26] = {
ASSET_death_chamber_mikosi_models_chunk_model_32_polygon_list
};

CnkDiffuseStream4 death_chamber_mikosi_models_vertex_list_32 = {
ASSET_death_chamber_mikosi_models_vertex_list_32
};

NJS_CNK_MODEL death_chamber_mikosi_models_chunk_model_32 = {
#include "assets/stg25D/death_chamber_mikosi_models_chunk_model_32.inc"
    death_chamber_mikosi_models_chunk_model_32_fields_0((Sint32*)&death_chamber_mikosi_models_vertex_list_32, death_chamber_mikosi_models_chunk_model_32_polygon_list)
};

Sint16 death_chamber_mikosi_models_chunk_model_33_polygon_list[90] = {
ASSET_death_chamber_mikosi_models_chunk_model_33_polygon_list
};

CnkDiffuseStream16 death_chamber_mikosi_models_vertex_list_33 = {
ASSET_death_chamber_mikosi_models_vertex_list_33
};

NJS_CNK_MODEL death_chamber_mikosi_models_chunk_model_33 = {
#include "assets/stg25D/death_chamber_mikosi_models_chunk_model_33.inc"
    death_chamber_mikosi_models_chunk_model_33_fields_0((Sint32*)&death_chamber_mikosi_models_vertex_list_33, death_chamber_mikosi_models_chunk_model_33_polygon_list)
};

Sint16 death_chamber_mikosi_models_chunk_model_34_polygon_list[26] = {
ASSET_death_chamber_mikosi_models_chunk_model_34_polygon_list
};

CnkDiffuseStream4 death_chamber_mikosi_models_vertex_list_34 = {
ASSET_death_chamber_mikosi_models_vertex_list_34
};

NJS_CNK_MODEL death_chamber_mikosi_models_chunk_model_34 = {
#include "assets/stg25D/death_chamber_mikosi_models_chunk_model_34.inc"
    death_chamber_mikosi_models_chunk_model_34_fields_0((Sint32*)&death_chamber_mikosi_models_vertex_list_34, death_chamber_mikosi_models_chunk_model_34_polygon_list)
};

Sint16 death_chamber_mikosi_models_chunk_model_35_polygon_list[140] = {
ASSET_death_chamber_mikosi_models_chunk_model_35_polygon_list
};

CnkDiffuseStream30 death_chamber_mikosi_models_vertex_list_35 = {
ASSET_death_chamber_mikosi_models_vertex_list_35
};

NJS_CNK_MODEL death_chamber_mikosi_models_chunk_model_35 = {
#include "assets/stg25D/death_chamber_mikosi_models_chunk_model_35.inc"
    death_chamber_mikosi_models_chunk_model_35_fields_0((Sint32*)&death_chamber_mikosi_models_vertex_list_35, death_chamber_mikosi_models_chunk_model_35_polygon_list)
};

Sint16 death_chamber_mikosi_models_chunk_model_36_polygon_list[96] = {
ASSET_death_chamber_mikosi_models_chunk_model_36_polygon_list
};

CnkDiffuseStream24 death_chamber_mikosi_models_vertex_list_36 = {
ASSET_death_chamber_mikosi_models_vertex_list_36
};

NJS_CNK_MODEL death_chamber_mikosi_models_chunk_model_36 = {
#include "assets/stg25D/death_chamber_mikosi_models_chunk_model_36.inc"
    death_chamber_mikosi_models_chunk_model_36_fields_0((Sint32*)&death_chamber_mikosi_models_vertex_list_36, death_chamber_mikosi_models_chunk_model_36_polygon_list)
};

#include "OBJECT/chunk_geometry.h"
#include "OBJECT/debris_piece_canonical_types.h"
#include "samt/ninja/gjmodel.h"


extern GJS_MODEL death_chamber_mikosi_models_geometry_model_1;
extern GJS_MODEL death_chamber_mikosi_models_geometry_model_2;
extern GJS_MODEL death_chamber_mikosi_models_geometry_model_3;
extern NJS_TEXLIST death_chamber_mikosi_models_texture_list_1;
extern NJS_TEXLIST death_chamber_mikosi_models_texture_list_2;
extern NJS_TEXLIST death_chamber_mikosi_models_texture_list_3;
extern NJS_TEXLIST death_chamber_mikosi_models_texture_list_4;
extern NJS_TEXLIST death_chamber_mikosi_models_texture_list_5;
extern NJS_TEXLIST death_chamber_mikosi_models_texture_list_6;
extern NJS_CNK_MODEL death_chamber_mikosi_models_chunk_model_9;
extern NJS_CNK_MODEL death_chamber_mikosi_models_chunk_model_8;
extern NJS_CNK_MODEL death_chamber_mikosi_models_chunk_model_10;
extern NJS_CNK_MODEL death_chamber_mikosi_models_chunk_model_11;
extern NJS_CNK_MODEL death_chamber_mikosi_models_chunk_model_6;
extern NJS_CNK_MODEL death_chamber_mikosi_models_chunk_model_1;
extern NJS_CNK_MODEL death_chamber_mikosi_models_chunk_model_7;
extern NJS_CNK_MODEL death_chamber_mikosi_models_chunk_model_12;
extern NJS_CNK_MODEL death_chamber_mikosi_models_chunk_model_5;
extern NJS_CNK_MODEL death_chamber_mikosi_models_chunk_model_4;
extern NJS_CNK_MODEL death_chamber_mikosi_models_chunk_model_3;
extern NJS_CNK_MODEL death_chamber_mikosi_models_chunk_model_2;
extern NJS_CNK_MODEL death_chamber_mikosi_models_chunk_model_21;
extern NJS_CNK_MODEL death_chamber_mikosi_models_chunk_model_20;
extern NJS_CNK_MODEL death_chamber_mikosi_models_chunk_model_22;
extern NJS_CNK_MODEL death_chamber_mikosi_models_chunk_model_23;
extern NJS_CNK_MODEL death_chamber_mikosi_models_chunk_model_18;
extern NJS_CNK_MODEL death_chamber_mikosi_models_chunk_model_13;
extern NJS_CNK_MODEL death_chamber_mikosi_models_chunk_model_19;
extern NJS_CNK_MODEL death_chamber_mikosi_models_chunk_model_24;
extern NJS_CNK_MODEL death_chamber_mikosi_models_chunk_model_17;
extern NJS_CNK_MODEL death_chamber_mikosi_models_chunk_model_16;
extern NJS_CNK_MODEL death_chamber_mikosi_models_chunk_model_15;
extern NJS_CNK_MODEL death_chamber_mikosi_models_chunk_model_14;
extern NJS_CNK_MODEL death_chamber_mikosi_models_chunk_model_33;
extern NJS_CNK_MODEL death_chamber_mikosi_models_chunk_model_32;
extern NJS_CNK_MODEL death_chamber_mikosi_models_chunk_model_34;
extern NJS_CNK_MODEL death_chamber_mikosi_models_chunk_model_35;
extern NJS_CNK_MODEL death_chamber_mikosi_models_chunk_model_30;
extern NJS_CNK_MODEL death_chamber_mikosi_models_chunk_model_25;
extern NJS_CNK_MODEL death_chamber_mikosi_models_chunk_model_31;
extern NJS_CNK_MODEL death_chamber_mikosi_models_chunk_model_36;
extern NJS_CNK_MODEL death_chamber_mikosi_models_chunk_model_29;
extern NJS_CNK_MODEL death_chamber_mikosi_models_chunk_model_28;
extern NJS_CNK_MODEL death_chamber_mikosi_models_chunk_model_27;
extern NJS_CNK_MODEL death_chamber_mikosi_models_chunk_model_26;

GJS_MODEL *death_chamber_mikosi_models_ginja_model_table[3] = { &death_chamber_mikosi_models_geometry_model_1, &death_chamber_mikosi_models_geometry_model_2, &death_chamber_mikosi_models_geometry_model_3 };

NJS_TEXLIST *death_chamber_mikosi_models_texture_lists_1[4] = {
#include "assets/stg25D/death_chamber_mikosi_models_texture_lists_1.inc"
    death_chamber_mikosi_models_texture_lists_1_fields_0(&death_chamber_mikosi_models_texture_list_1, &death_chamber_mikosi_models_texture_list_2, &death_chamber_mikosi_models_texture_list_3),
};

NJS_TEXLIST *death_chamber_mikosi_models_texture_lists_2[4] = {
#include "assets/stg25D/death_chamber_mikosi_models_texture_lists_2.inc"
    death_chamber_mikosi_models_texture_lists_2_fields_0(&death_chamber_mikosi_models_texture_list_4, &death_chamber_mikosi_models_texture_list_5, &death_chamber_mikosi_models_texture_list_6),
};

DebrisPiece death_chamber_mikosi_models_debris_pieces_1[12] = {
#include "assets/stg25D/death_chamber_mikosi_models_debris_pieces_1.inc"
death_chamber_mikosi_models_debris_pieces_1_fields_0(&death_chamber_mikosi_models_texture_list_4, &death_chamber_mikosi_models_chunk_model_9, &death_chamber_mikosi_models_texture_list_4, &death_chamber_mikosi_models_chunk_model_8, &death_chamber_mikosi_models_texture_list_4, &death_chamber_mikosi_models_chunk_model_10, &death_chamber_mikosi_models_texture_list_4, &death_chamber_mikosi_models_chunk_model_11, &death_chamber_mikosi_models_texture_list_4, &death_chamber_mikosi_models_chunk_model_6, &death_chamber_mikosi_models_texture_list_4, &death_chamber_mikosi_models_chunk_model_1, &death_chamber_mikosi_models_texture_list_4, &death_chamber_mikosi_models_chunk_model_7, &death_chamber_mikosi_models_texture_list_4, &death_chamber_mikosi_models_chunk_model_12, &death_chamber_mikosi_models_texture_list_4, &death_chamber_mikosi_models_chunk_model_5, &death_chamber_mikosi_models_texture_list_4, &death_chamber_mikosi_models_chunk_model_4, &death_chamber_mikosi_models_texture_list_4, &death_chamber_mikosi_models_chunk_model_3, &death_chamber_mikosi_models_texture_list_4, &death_chamber_mikosi_models_chunk_model_2)
};

DebrisPiece death_chamber_mikosi_models_debris_pieces_2[12] = {
#include "assets/stg25D/death_chamber_mikosi_models_debris_pieces_2.inc"
death_chamber_mikosi_models_debris_pieces_2_fields_0(&death_chamber_mikosi_models_texture_list_5, &death_chamber_mikosi_models_chunk_model_21, &death_chamber_mikosi_models_texture_list_5, &death_chamber_mikosi_models_chunk_model_20, &death_chamber_mikosi_models_texture_list_5, &death_chamber_mikosi_models_chunk_model_22, &death_chamber_mikosi_models_texture_list_5, &death_chamber_mikosi_models_chunk_model_23, &death_chamber_mikosi_models_texture_list_5, &death_chamber_mikosi_models_chunk_model_18, &death_chamber_mikosi_models_texture_list_5, &death_chamber_mikosi_models_chunk_model_13, &death_chamber_mikosi_models_texture_list_5, &death_chamber_mikosi_models_chunk_model_19, &death_chamber_mikosi_models_texture_list_5, &death_chamber_mikosi_models_chunk_model_24, &death_chamber_mikosi_models_texture_list_5, &death_chamber_mikosi_models_chunk_model_17, &death_chamber_mikosi_models_texture_list_5, &death_chamber_mikosi_models_chunk_model_16, &death_chamber_mikosi_models_texture_list_5, &death_chamber_mikosi_models_chunk_model_15, &death_chamber_mikosi_models_texture_list_5, &death_chamber_mikosi_models_chunk_model_14)
};

DebrisPiece death_chamber_mikosi_models_debris_pieces_3[12] = {
#include "assets/stg25D/death_chamber_mikosi_models_debris_pieces_3.inc"
death_chamber_mikosi_models_debris_pieces_3_fields_0(&death_chamber_mikosi_models_texture_list_6, &death_chamber_mikosi_models_chunk_model_33, &death_chamber_mikosi_models_texture_list_6, &death_chamber_mikosi_models_chunk_model_32, &death_chamber_mikosi_models_texture_list_6, &death_chamber_mikosi_models_chunk_model_34, &death_chamber_mikosi_models_texture_list_6, &death_chamber_mikosi_models_chunk_model_35, &death_chamber_mikosi_models_texture_list_6, &death_chamber_mikosi_models_chunk_model_30, &death_chamber_mikosi_models_texture_list_6, &death_chamber_mikosi_models_chunk_model_25, &death_chamber_mikosi_models_texture_list_6, &death_chamber_mikosi_models_chunk_model_31, &death_chamber_mikosi_models_texture_list_6, &death_chamber_mikosi_models_chunk_model_36, &death_chamber_mikosi_models_texture_list_6, &death_chamber_mikosi_models_chunk_model_29, &death_chamber_mikosi_models_texture_list_6, &death_chamber_mikosi_models_chunk_model_28, &death_chamber_mikosi_models_texture_list_6, &death_chamber_mikosi_models_chunk_model_27, &death_chamber_mikosi_models_texture_list_6, &death_chamber_mikosi_models_chunk_model_26)
};

DebrisPiece *death_chamber_mikosi_models_pointer_table[3] = { death_chamber_mikosi_models_debris_pieces_1, death_chamber_mikosi_models_debris_pieces_2, death_chamber_mikosi_models_debris_pieces_3 };

#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/task.h"

CCL_INFO death_chamber_mikosi_models_collision_shapes[1] = {
ASSET_death_chamber_mikosi_models_collision_shapes
};

extern void MikoshiCheckBreak(task *tp);
extern void MikoshiBrokenIdle(task *tp);

s32 death_chamber_mikosi_models_signed_words =
ASSET_death_chamber_mikosi_models_signed_words
;
task_exec death_chamber_mikosi_models_task_callbacks[2] = { MikoshiCheckBreak, MikoshiBrokenIdle };
f32 death_chamber_break_fragment_launch_speed =
ASSET_lbl_25_data_A02D8
;
f32 death_chamber_break_fragment_dispersion =
ASSET_lbl_25_data_A02DC
;
f32 death_chamber_break_mikoshi_float_quarter =
ASSET_death_chamber_break_mikoshi_float_quarter
;
