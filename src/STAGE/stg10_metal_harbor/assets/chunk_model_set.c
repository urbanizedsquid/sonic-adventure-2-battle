#include "assets/stg10D/chunk_model_set.inc"


#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

#include <OBJECT/chunk_geometry.h>
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[46];
    Uint32 end;
} CnkNormalStream46;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[146];
    Uint32 end;
} CnkNormalStream146;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckSize_CnkNormalStream46[(sizeof(CnkNormalStream46)==1116)?1:-1];
typedef char CheckSize_CnkNormalStream146[(sizeof(CnkNormalStream146)==3516)?1:-1];
extern char metal_harbor_miu128_mh001_label_5[13];
extern char metal_harbor_miu256_mh001_label_2[13];
extern char metal_harbor_miu256_mh002_label_2[13];
extern char metal_harbor_miu32_mh001_label_2[12];
extern char metal_harbor_miu64_ig019_label_1[12];
extern char metal_harbor_miu64_mh001_label_2[12];
extern char metal_harbor_miu64_mh002_label_2[12];
extern char metal_harbor_miu64_mh003_label_2[12];
extern char metal_harbor_miu64_mh004_label_1[12];
extern char metal_harbor_miu64_mh007_label_2[12];
extern NJS_TEXNAME metal_harbor_chunk_model_set_texture_list_1_names[10];
#include <STAGE/stg10_metal_harbor/scene_private.h>
extern Sint16 metal_harbor_chunk_model_set_chunk_object_1_model_polygons[316];
extern CnkNormalStream46 metal_harbor_chunk_model_set_chunk_object_1_model_vertices;
extern NJS_CNK_MODEL metal_harbor_chunk_model_set_chunk_object_1_model;
extern NJS_CNK_OBJECT metal_harbor_chunk_model_set_chunk_object_1;
extern Sint16 metal_harbor_chunk_model_set_chunk_object_2_model_polygons[316];
extern CnkNormalStream46 metal_harbor_chunk_model_set_chunk_object_2_model_vertices;
extern NJS_CNK_MODEL metal_harbor_chunk_model_set_chunk_object_2_model;
extern NJS_CNK_OBJECT metal_harbor_chunk_model_set_chunk_object_2;
extern Sint16 metal_harbor_chunk_model_set_chunk_object_3_model_polygons[988];
extern CnkNormalStream146 metal_harbor_chunk_model_set_chunk_object_3_model_vertices;
extern NJS_CNK_MODEL metal_harbor_chunk_model_set_chunk_object_3_model;

extern char metal_harbor_miu128_mh002_label_1[13];
extern NJS_TEXNAME metal_harbor_chunk_model_set_texture_list_2_names[11];

extern Sint16 metal_harbor_chunk_model_set_chunk_object_4_model_polygons[310];
extern CnkNormalStream46 metal_harbor_chunk_model_set_chunk_object_4_model_vertices;
extern NJS_CNK_MODEL metal_harbor_chunk_model_set_chunk_object_4_model;
extern NJS_CNK_OBJECT metal_harbor_chunk_model_set_chunk_object_4;
extern Sint16 metal_harbor_chunk_model_set_chunk_object_5_model_polygons[316];
extern CnkNormalStream46 metal_harbor_chunk_model_set_chunk_object_5_model_vertices;
extern NJS_CNK_MODEL metal_harbor_chunk_model_set_chunk_object_5_model;
extern NJS_CNK_OBJECT metal_harbor_chunk_model_set_chunk_object_5;
extern Sint16 metal_harbor_chunk_model_set_chunk_object_6_model_polygons[1658];
extern CnkNormalStream146 metal_harbor_chunk_model_set_chunk_object_6_model_vertices;
extern NJS_CNK_MODEL metal_harbor_chunk_model_set_chunk_object_6_model;

char metal_harbor_miu128_mh001_label_5[13] __attribute__((aligned(32))) = "miu128_mh001";

char metal_harbor_miu256_mh001_label_2[13] __attribute__((aligned(4))) = "miu256_mh001";

char metal_harbor_miu256_mh002_label_2[13] __attribute__((aligned(4))) = "miu256_mh002";

char metal_harbor_miu32_mh001_label_2[12] __attribute__((aligned(4))) = "miu32_mh001";

char metal_harbor_miu64_ig019_label_1[12] __attribute__((aligned(4))) = "miu64_ig019";

char metal_harbor_miu64_mh001_label_2[12] __attribute__((aligned(4))) = "miu64_mh001";

char metal_harbor_miu64_mh002_label_2[12] __attribute__((aligned(4))) = "miu64_mh002";

char metal_harbor_miu64_mh003_label_2[12] __attribute__((aligned(4))) = "miu64_mh003";

char metal_harbor_miu64_mh004_label_1[12] __attribute__((aligned(4))) = "miu64_mh004";

char metal_harbor_miu64_mh007_label_2[12] __attribute__((aligned(4))) = "miu64_mh007";

NJS_TEXNAME metal_harbor_chunk_model_set_texture_list_1_names[10] = {
#include "assets/stg10D/metal_harbor_chunk_model_set_texture_list_1_names.inc"
    { metal_harbor_chunk_model_set_texture_list_1_names_fields_0(metal_harbor_miu128_mh001_label_5) },
    { metal_harbor_chunk_model_set_texture_list_1_names_fields_1(metal_harbor_miu256_mh001_label_2) },
    { metal_harbor_chunk_model_set_texture_list_1_names_fields_2(metal_harbor_miu256_mh002_label_2) },
    { metal_harbor_chunk_model_set_texture_list_1_names_fields_3(metal_harbor_miu32_mh001_label_2) },
    { metal_harbor_chunk_model_set_texture_list_1_names_fields_4(metal_harbor_miu64_ig019_label_1) },
    { metal_harbor_chunk_model_set_texture_list_1_names_fields_5(metal_harbor_miu64_mh001_label_2) },
    { metal_harbor_chunk_model_set_texture_list_1_names_fields_6(metal_harbor_miu64_mh002_label_2) },
    { metal_harbor_chunk_model_set_texture_list_1_names_fields_7(metal_harbor_miu64_mh003_label_2) },
    { metal_harbor_chunk_model_set_texture_list_1_names_fields_8(metal_harbor_miu64_mh004_label_1) },
    { metal_harbor_chunk_model_set_texture_list_1_names_fields_9(metal_harbor_miu64_mh007_label_2) },
};

NJS_TEXLIST metal_harbor_chunk_model_set_texture_list_1 = {
#include "assets/stg10D/metal_harbor_chunk_model_set_texture_list_1.inc"
    metal_harbor_chunk_model_set_texture_list_1_fields_0(metal_harbor_chunk_model_set_texture_list_1_names)
};

Sint16 metal_harbor_chunk_model_set_chunk_object_1_model_polygons[316] = {
ASSET_metal_harbor_chunk_model_set_chunk_object_1_model_polygons
};

CnkNormalStream46 metal_harbor_chunk_model_set_chunk_object_1_model_vertices = {
ASSET_metal_harbor_chunk_model_set_chunk_object_1_model_vertices
};

NJS_CNK_MODEL metal_harbor_chunk_model_set_chunk_object_1_model = {
#include "assets/stg10D/metal_harbor_chunk_model_set_chunk_object_1_model.inc"
    metal_harbor_chunk_model_set_chunk_object_1_model_fields_0((Sint32*)&metal_harbor_chunk_model_set_chunk_object_1_model_vertices, metal_harbor_chunk_model_set_chunk_object_1_model_polygons)
};

NJS_CNK_OBJECT metal_harbor_chunk_model_set_chunk_object_1 = {
#include "assets/stg10D/metal_harbor_chunk_model_set_chunk_object_1.inc"
    metal_harbor_chunk_model_set_chunk_object_1_fields_0(&metal_harbor_chunk_model_set_chunk_object_1_model, NULL, NULL)
};

Sint16 metal_harbor_chunk_model_set_chunk_object_2_model_polygons[316] = {
ASSET_metal_harbor_chunk_model_set_chunk_object_2_model_polygons
};

CnkNormalStream46 metal_harbor_chunk_model_set_chunk_object_2_model_vertices = {
ASSET_metal_harbor_chunk_model_set_chunk_object_2_model_vertices
};

NJS_CNK_MODEL metal_harbor_chunk_model_set_chunk_object_2_model = {
#include "assets/stg10D/metal_harbor_chunk_model_set_chunk_object_2_model.inc"
    metal_harbor_chunk_model_set_chunk_object_2_model_fields_0((Sint32*)&metal_harbor_chunk_model_set_chunk_object_2_model_vertices, metal_harbor_chunk_model_set_chunk_object_2_model_polygons)
};

NJS_CNK_OBJECT metal_harbor_chunk_model_set_chunk_object_2 = {
#include "assets/stg10D/metal_harbor_chunk_model_set_chunk_object_2.inc"
    metal_harbor_chunk_model_set_chunk_object_2_fields_0(&metal_harbor_chunk_model_set_chunk_object_2_model, NULL, &metal_harbor_chunk_model_set_chunk_object_1)
};

Sint16 metal_harbor_chunk_model_set_chunk_object_3_model_polygons[988] = {
ASSET_metal_harbor_chunk_model_set_chunk_object_3_model_polygons
};

CnkNormalStream146 metal_harbor_chunk_model_set_chunk_object_3_model_vertices = {
ASSET_metal_harbor_chunk_model_set_chunk_object_3_model_vertices
};

NJS_CNK_MODEL metal_harbor_chunk_model_set_chunk_object_3_model = {
#include "assets/stg10D/metal_harbor_chunk_model_set_chunk_object_3_model.inc"
    metal_harbor_chunk_model_set_chunk_object_3_model_fields_0((Sint32*)&metal_harbor_chunk_model_set_chunk_object_3_model_vertices, metal_harbor_chunk_model_set_chunk_object_3_model_polygons)
};

NJS_CNK_OBJECT metal_harbor_chunk_model_set_chunk_object_3 = {
#include "assets/stg10D/metal_harbor_chunk_model_set_chunk_object_3.inc"
    metal_harbor_chunk_model_set_chunk_object_3_fields_0(&metal_harbor_chunk_model_set_chunk_object_3_model, &metal_harbor_chunk_model_set_chunk_object_2, NULL)
};

char metal_harbor_miu128_mh002_label_1[13] __attribute__((aligned(4))) = "miu128_mh002";

NJS_TEXNAME metal_harbor_chunk_model_set_texture_list_2_names[11] = {
#include "assets/stg10D/metal_harbor_chunk_model_set_texture_list_2_names.inc"
    { metal_harbor_chunk_model_set_texture_list_2_names_fields_0(metal_harbor_miu32_mh001_label_2) },
    { metal_harbor_chunk_model_set_texture_list_2_names_fields_1(metal_harbor_miu256_mh001_label_2) },
    { metal_harbor_chunk_model_set_texture_list_2_names_fields_2(metal_harbor_miu64_mh001_label_2) },
    { metal_harbor_chunk_model_set_texture_list_2_names_fields_3(metal_harbor_miu64_mh002_label_2) },
    { metal_harbor_chunk_model_set_texture_list_2_names_fields_4(metal_harbor_miu256_mh002_label_2) },
    { metal_harbor_chunk_model_set_texture_list_2_names_fields_5(metal_harbor_miu64_mh003_label_2) },
    { metal_harbor_chunk_model_set_texture_list_2_names_fields_6(metal_harbor_miu64_mh004_label_1) },
    { metal_harbor_chunk_model_set_texture_list_2_names_fields_7(metal_harbor_miu128_mh001_label_5) },
    { metal_harbor_chunk_model_set_texture_list_2_names_fields_8(metal_harbor_miu64_ig019_label_1) },
    { metal_harbor_chunk_model_set_texture_list_2_names_fields_9(metal_harbor_miu128_mh002_label_1) },
    { metal_harbor_chunk_model_set_texture_list_2_names_fields_10(metal_harbor_miu64_mh007_label_2) },
};

NJS_TEXLIST metal_harbor_chunk_model_set_texture_list_2 = {
#include "assets/stg10D/metal_harbor_chunk_model_set_texture_list_2.inc"
    metal_harbor_chunk_model_set_texture_list_2_fields_0(metal_harbor_chunk_model_set_texture_list_2_names)
};

Sint16 metal_harbor_chunk_model_set_chunk_object_4_model_polygons[310] = {
ASSET_metal_harbor_chunk_model_set_chunk_object_4_model_polygons
};

CnkNormalStream46 metal_harbor_chunk_model_set_chunk_object_4_model_vertices = {
ASSET_metal_harbor_chunk_model_set_chunk_object_4_model_vertices
};

NJS_CNK_MODEL metal_harbor_chunk_model_set_chunk_object_4_model = {
#include "assets/stg10D/metal_harbor_chunk_model_set_chunk_object_4_model.inc"
    metal_harbor_chunk_model_set_chunk_object_4_model_fields_0((Sint32*)&metal_harbor_chunk_model_set_chunk_object_4_model_vertices, metal_harbor_chunk_model_set_chunk_object_4_model_polygons)
};

NJS_CNK_OBJECT metal_harbor_chunk_model_set_chunk_object_4 = {
#include "assets/stg10D/metal_harbor_chunk_model_set_chunk_object_4.inc"
    metal_harbor_chunk_model_set_chunk_object_4_fields_0(&metal_harbor_chunk_model_set_chunk_object_4_model, NULL, NULL)
};

Sint16 metal_harbor_chunk_model_set_chunk_object_5_model_polygons[316] = {
ASSET_metal_harbor_chunk_model_set_chunk_object_5_model_polygons
};

CnkNormalStream46 metal_harbor_chunk_model_set_chunk_object_5_model_vertices = {
ASSET_metal_harbor_chunk_model_set_chunk_object_5_model_vertices
};

NJS_CNK_MODEL metal_harbor_chunk_model_set_chunk_object_5_model = {
#include "assets/stg10D/metal_harbor_chunk_model_set_chunk_object_5_model.inc"
    metal_harbor_chunk_model_set_chunk_object_5_model_fields_0((Sint32*)&metal_harbor_chunk_model_set_chunk_object_5_model_vertices, metal_harbor_chunk_model_set_chunk_object_5_model_polygons)
};

NJS_CNK_OBJECT metal_harbor_chunk_model_set_chunk_object_5 = {
#include "assets/stg10D/metal_harbor_chunk_model_set_chunk_object_5.inc"
    metal_harbor_chunk_model_set_chunk_object_5_fields_0(&metal_harbor_chunk_model_set_chunk_object_5_model, NULL, &metal_harbor_chunk_model_set_chunk_object_4)
};

Sint16 metal_harbor_chunk_model_set_chunk_object_6_model_polygons[1658] = {
ASSET_metal_harbor_chunk_model_set_chunk_object_6_model_polygons
};

CnkNormalStream146 metal_harbor_chunk_model_set_chunk_object_6_model_vertices = {
ASSET_metal_harbor_chunk_model_set_chunk_object_6_model_vertices
};

NJS_CNK_MODEL metal_harbor_chunk_model_set_chunk_object_6_model = {
#include "assets/stg10D/metal_harbor_chunk_model_set_chunk_object_6_model.inc"
    metal_harbor_chunk_model_set_chunk_object_6_model_fields_0((Sint32*)&metal_harbor_chunk_model_set_chunk_object_6_model_vertices, metal_harbor_chunk_model_set_chunk_object_6_model_polygons)
};

NJS_CNK_OBJECT metal_harbor_chunk_model_set_chunk_object_6 = {
#include "assets/stg10D/metal_harbor_chunk_model_set_chunk_object_6.inc"
    metal_harbor_chunk_model_set_chunk_object_6_fields_0(&metal_harbor_chunk_model_set_chunk_object_6_model, &metal_harbor_chunk_model_set_chunk_object_5, NULL)
};

#include "assets/stg10D/miu_material_animation.inc"

#include "include/MAIN/chunk_texture_animation.h"

/* The halfword stream has one frame across 21 UV strips. */
Sint16 metal_harbor_miu_material_animation_signed_halfwords[432] = {
ASSET_metal_harbor_miu_material_animation_signed_halfwords
};

ChunkMaterialAnimationGC metal_harbor_miu_material_animation_chunk_material_animation = {
    0x2u, 65524u, 1u, NULL,
    (const ChunkAnimationKeys *)metal_harbor_miu_material_animation_signed_halfwords, NULL, NULL, NULL, 0, 0,
};

char metal_harbor_miu64_mh006_label_1[12] __attribute__((aligned(4))) = "miu64_mh006";

char metal_harbor_pr128_8_label_2[8] __attribute__((aligned(4))) = "pr128_8";

#include "assets/stg10D/model_resources.inc"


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
extern char metal_harbor_pr32_1_label_2[7];
extern char metal_harbor_pr32_3_label_2[7];
extern char metal_harbor_pr64_14_label_2[8];
extern NJS_TEXNAME metal_harbor_model_resources_texture_list_1_names[8];
extern NJS_TEXLIST metal_harbor_model_resources_texture_list_1;
extern NJS_POINT3 metal_harbor_model_resources_points_1[124];
extern Uint32 metal_harbor_model_resources_geometry_model_1_vertex_arrays_2_components[124];
extern NJS_TEX metal_harbor_model_resources_textures_1[136];
extern GJS_ARRAY metal_harbor_model_resources_geometry_model_1_vertex_arrays[4];
extern GJS_MATERIAL metal_harbor_model_resources_geometry_materials_1[10];
extern GJS_MATERIAL metal_harbor_model_resources_geometry_materials_2[2];
extern GJS_MATERIAL metal_harbor_model_resources_geometry_materials_3[1];
extern GJS_MATERIAL metal_harbor_model_resources_geometry_materials_4[1];
extern GJS_MATERIAL metal_harbor_model_resources_geometry_materials_5[1];
extern GJS_MATERIAL metal_harbor_model_resources_geometry_materials_6[1];
extern GJS_MATERIAL metal_harbor_model_resources_geometry_materials_7[1];
extern GJS_MATERIAL metal_harbor_model_resources_geometry_materials_8[1];
extern Uint8 metal_harbor_model_resources_geometry_meshes_1_1_display_list[32];
extern Uint8 metal_harbor_model_resources_geometry_meshes_1_2_display_list[64];
extern Uint8 metal_harbor_model_resources_geometry_meshes_1_3_display_list[64];
extern Uint8 metal_harbor_model_resources_geometry_meshes_1_4_display_list[96];
extern Uint8 metal_harbor_model_resources_geometry_meshes_1_5_display_list[96];
extern Uint8 metal_harbor_model_resources_geometry_meshes_1_6_display_list[160];
extern Uint8 metal_harbor_model_resources_geometry_meshes_1_7_display_list[160];
extern Uint8 metal_harbor_model_resources_geometry_meshes_1_8_display_list[64];
extern GJS_MESHSET metal_harbor_model_resources_geometry_meshes_1[8];
extern GJS_MODEL metal_harbor_model_resources_geometry_model_1;
extern NJS_TEXNAME metal_harbor_model_resources_texture_list_2_names[3];
extern NJS_TEXLIST metal_harbor_model_resources_texture_list_2;
extern NJS_POINT3 metal_harbor_model_resources_points_2[104];
extern Uint32 metal_harbor_model_resources_geometry_model_2_vertex_arrays_2_components[104];
extern NJS_TEX metal_harbor_model_resources_textures_2[116];
extern GJS_ARRAY metal_harbor_model_resources_geometry_model_2_vertex_arrays[4];
extern GJS_MATERIAL metal_harbor_model_resources_geometry_materials_9[10];
extern GJS_MATERIAL metal_harbor_model_resources_geometry_materials_10[2];
extern GJS_MATERIAL metal_harbor_model_resources_geometry_materials_11[1];
extern Uint8 metal_harbor_model_resources_geometry_meshes_2_1_display_list[160];
extern Uint8 metal_harbor_model_resources_geometry_meshes_2_2_display_list[224];
extern Uint8 metal_harbor_model_resources_geometry_meshes_2_3_display_list[128];
extern GJS_MESHSET metal_harbor_model_resources_geometry_meshes_2[3];
extern GJS_MODEL metal_harbor_model_resources_geometry_model_2;
extern char metal_harbor_pr128_22_label_2[9];
extern char metal_harbor_pr128_5_label_2[8];
extern char metal_harbor_pr64_15_label_4[8];
extern char metal_harbor_pr64_20_label_2[8];
extern NJS_TEXNAME metal_harbor_model_resources_texture_list_3_names[4];
extern NJS_TEXLIST metal_harbor_model_resources_texture_list_3;
extern NJS_POINT3 metal_harbor_model_resources_points_3[94];
extern Uint32 metal_harbor_model_resources_geometry_model_3_vertex_arrays_2_components[94];
extern NJS_TEX metal_harbor_model_resources_textures_3[102];
extern GJS_ARRAY metal_harbor_model_resources_geometry_model_3_vertex_arrays[4];
extern GJS_MATERIAL metal_harbor_model_resources_geometry_materials_12[10];
extern GJS_MATERIAL metal_harbor_model_resources_geometry_materials_13[2];
extern GJS_MATERIAL metal_harbor_model_resources_geometry_materials_14[1];
extern GJS_MATERIAL metal_harbor_model_resources_geometry_materials_15[1];
extern Uint8 metal_harbor_model_resources_geometry_meshes_3_1_display_list[64];
extern Uint8 metal_harbor_model_resources_geometry_meshes_3_2_display_list[160];
extern Uint8 metal_harbor_model_resources_geometry_meshes_3_3_display_list[64];
extern Uint8 metal_harbor_model_resources_geometry_meshes_3_4_display_list[256];
extern GJS_MESHSET metal_harbor_model_resources_geometry_meshes_3[4];
extern GJS_MODEL metal_harbor_model_resources_geometry_model_3;
extern char metal_harbor_pr64_12_label_2[8];
extern char metal_harbor_pr64_19_label_3[8];
extern NJS_TEXNAME metal_harbor_model_resources_texture_list_4_names[2];
extern NJS_TEXLIST metal_harbor_model_resources_texture_list_4;
extern NJS_POINT3 metal_harbor_model_resources_points_4[58];
extern Uint32 metal_harbor_model_resources_geometry_model_4_vertex_arrays_2_components[58];
extern NJS_TEX metal_harbor_model_resources_textures_4[62];
extern GJS_ARRAY metal_harbor_model_resources_geometry_model_4_vertex_arrays[4];
extern GJS_MATERIAL metal_harbor_model_resources_geometry_materials_16[10];
extern GJS_MATERIAL metal_harbor_model_resources_geometry_materials_17[1];
extern Uint8 metal_harbor_model_resources_geometry_meshes_4_1_display_list[96];
extern Uint8 metal_harbor_model_resources_geometry_meshes_4_2_display_list[192];
extern GJS_MESHSET metal_harbor_model_resources_geometry_meshes_4[2];
extern GJS_MODEL metal_harbor_model_resources_geometry_model_4;
extern char metal_harbor_miu128_mh001_label_5[13];
extern char metal_harbor_miu64_mh002_label_2[12];
extern char metal_harbor_miu64_mh003_label_2[12];
extern char metal_harbor_miu64_mh006_label_1[12];
extern char metal_harbor_pr128_8_label_2[8];

char metal_harbor_pr32_1_label_2[7] __attribute__((aligned(4))) = "pr32_1";

char metal_harbor_pr32_3_label_2[7] __attribute__((aligned(4))) = "pr32_3";

char metal_harbor_pr64_14_label_2[8] __attribute__((aligned(4))) = "pr64_14";

NJS_TEXNAME metal_harbor_model_resources_texture_list_1_names[8] = {
#include "assets/stg10D/metal_harbor_model_resources_texture_list_1_names.inc"
    { metal_harbor_model_resources_texture_list_1_names_fields_0(metal_harbor_miu128_mh001_label_5) },
    { metal_harbor_model_resources_texture_list_1_names_fields_1(metal_harbor_miu64_mh002_label_2) },
    { metal_harbor_model_resources_texture_list_1_names_fields_2(metal_harbor_miu64_mh003_label_2) },
    { metal_harbor_model_resources_texture_list_1_names_fields_3(metal_harbor_miu64_mh006_label_1) },
    { metal_harbor_model_resources_texture_list_1_names_fields_4(metal_harbor_pr128_8_label_2) },
    { metal_harbor_model_resources_texture_list_1_names_fields_5(metal_harbor_pr32_1_label_2) },
    { metal_harbor_model_resources_texture_list_1_names_fields_6(metal_harbor_pr32_3_label_2) },
    { metal_harbor_model_resources_texture_list_1_names_fields_7(metal_harbor_pr64_14_label_2) },
};

NJS_TEXLIST metal_harbor_model_resources_texture_list_1 = {
#include "assets/stg10D/metal_harbor_model_resources_texture_list_1.inc"
    metal_harbor_model_resources_texture_list_1_fields_0(metal_harbor_model_resources_texture_list_1_names)
};

NJS_POINT3 metal_harbor_model_resources_points_1[124] = {
ASSET_metal_harbor_model_resources_points_1
};

Uint32 metal_harbor_model_resources_geometry_model_1_vertex_arrays_2_components[124] = {
ASSET_metal_harbor_model_resources_geometry_model_1_vertex_arrays_2_components
};

NJS_TEX metal_harbor_model_resources_textures_1[136] = {
ASSET_metal_harbor_model_resources_textures_1
};

GJS_ARRAY metal_harbor_model_resources_geometry_model_1_vertex_arrays[4] = {
#include "assets/stg10D/metal_harbor_model_resources_geometry_model_1_vertex_arrays.inc"
    { metal_harbor_model_resources_geometry_model_1_vertex_arrays_fields_0(metal_harbor_model_resources_points_1) },
    { metal_harbor_model_resources_geometry_model_1_vertex_arrays_fields_1(metal_harbor_model_resources_geometry_model_1_vertex_arrays_2_components) },
    { metal_harbor_model_resources_geometry_model_1_vertex_arrays_fields_2(metal_harbor_model_resources_textures_1) },
    { metal_harbor_model_resources_geometry_model_1_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL metal_harbor_model_resources_geometry_materials_1[10] = {
ASSET_metal_harbor_model_resources_geometry_materials_1
};

GJS_MATERIAL metal_harbor_model_resources_geometry_materials_2[2] = {
ASSET_metal_harbor_model_resources_geometry_materials_2
};

GJS_MATERIAL metal_harbor_model_resources_geometry_materials_3[1] = {
ASSET_metal_harbor_model_resources_geometry_materials_3
};

GJS_MATERIAL metal_harbor_model_resources_geometry_materials_4[1] = {
ASSET_metal_harbor_model_resources_geometry_materials_4
};

GJS_MATERIAL metal_harbor_model_resources_geometry_materials_5[1] = {
ASSET_metal_harbor_model_resources_geometry_materials_5
};

GJS_MATERIAL metal_harbor_model_resources_geometry_materials_6[1] = {
ASSET_metal_harbor_model_resources_geometry_materials_6
};

GJS_MATERIAL metal_harbor_model_resources_geometry_materials_7[1] = {
ASSET_metal_harbor_model_resources_geometry_materials_7
};

GJS_MATERIAL metal_harbor_model_resources_geometry_materials_8[1] = {
ASSET_metal_harbor_model_resources_geometry_materials_8
};

Uint8 metal_harbor_model_resources_geometry_meshes_1_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_metal_harbor_model_resources_geometry_meshes_1_1_display_list
};

Uint8 metal_harbor_model_resources_geometry_meshes_1_2_display_list[64] __attribute__((aligned(32))) = {
ASSET_metal_harbor_model_resources_geometry_meshes_1_2_display_list
};

Uint8 metal_harbor_model_resources_geometry_meshes_1_3_display_list[64] __attribute__((aligned(32))) = {
ASSET_metal_harbor_model_resources_geometry_meshes_1_3_display_list
};

Uint8 metal_harbor_model_resources_geometry_meshes_1_4_display_list[96] __attribute__((aligned(32))) = {
ASSET_metal_harbor_model_resources_geometry_meshes_1_4_display_list
};

Uint8 metal_harbor_model_resources_geometry_meshes_1_5_display_list[96] __attribute__((aligned(32))) = {
ASSET_metal_harbor_model_resources_geometry_meshes_1_5_display_list
};

Uint8 metal_harbor_model_resources_geometry_meshes_1_6_display_list[160] __attribute__((aligned(32))) = {
ASSET_metal_harbor_model_resources_geometry_meshes_1_6_display_list
};

Uint8 metal_harbor_model_resources_geometry_meshes_1_7_display_list[160] __attribute__((aligned(32))) = {
ASSET_metal_harbor_model_resources_geometry_meshes_1_7_display_list
};

Uint8 metal_harbor_model_resources_geometry_meshes_1_8_display_list[64] __attribute__((aligned(32))) = {
ASSET_metal_harbor_model_resources_geometry_meshes_1_8_display_list
};

GJS_MESHSET metal_harbor_model_resources_geometry_meshes_1[8] = {
#include "assets/stg10D/metal_harbor_model_resources_geometry_meshes_1.inc"
    { metal_harbor_model_resources_geometry_meshes_1_fields_0(metal_harbor_model_resources_geometry_materials_1, metal_harbor_model_resources_geometry_meshes_1_1_display_list) },
    { metal_harbor_model_resources_geometry_meshes_1_fields_1(metal_harbor_model_resources_geometry_materials_2, metal_harbor_model_resources_geometry_meshes_1_2_display_list) },
    { metal_harbor_model_resources_geometry_meshes_1_fields_2(metal_harbor_model_resources_geometry_materials_3, metal_harbor_model_resources_geometry_meshes_1_3_display_list) },
    { metal_harbor_model_resources_geometry_meshes_1_fields_3(metal_harbor_model_resources_geometry_materials_4, metal_harbor_model_resources_geometry_meshes_1_4_display_list) },
    { metal_harbor_model_resources_geometry_meshes_1_fields_4(metal_harbor_model_resources_geometry_materials_5, metal_harbor_model_resources_geometry_meshes_1_5_display_list) },
    { metal_harbor_model_resources_geometry_meshes_1_fields_5(metal_harbor_model_resources_geometry_materials_6, metal_harbor_model_resources_geometry_meshes_1_6_display_list) },
    { metal_harbor_model_resources_geometry_meshes_1_fields_6(metal_harbor_model_resources_geometry_materials_7, metal_harbor_model_resources_geometry_meshes_1_7_display_list) },
    { metal_harbor_model_resources_geometry_meshes_1_fields_7(metal_harbor_model_resources_geometry_materials_8, metal_harbor_model_resources_geometry_meshes_1_8_display_list) },
};

GJS_MODEL metal_harbor_model_resources_geometry_model_1 = {
#include "assets/stg10D/metal_harbor_model_resources_geometry_model_1.inc"
    metal_harbor_model_resources_geometry_model_1_fields_0(metal_harbor_model_resources_geometry_model_1_vertex_arrays, NULL, metal_harbor_model_resources_geometry_meshes_1, NULL)
};

NJS_TEXNAME metal_harbor_model_resources_texture_list_2_names[3] = {
#include "assets/stg10D/metal_harbor_model_resources_texture_list_2_names.inc"
    { metal_harbor_model_resources_texture_list_2_names_fields_0(metal_harbor_miu128_mh001_label_5) },
    { metal_harbor_model_resources_texture_list_2_names_fields_1(metal_harbor_miu64_mh003_label_2) },
    { metal_harbor_model_resources_texture_list_2_names_fields_2(metal_harbor_miu64_mh006_label_1) },
};

NJS_TEXLIST metal_harbor_model_resources_texture_list_2 = {
#include "assets/stg10D/metal_harbor_model_resources_texture_list_2.inc"
    metal_harbor_model_resources_texture_list_2_fields_0(metal_harbor_model_resources_texture_list_2_names)
};

NJS_POINT3 metal_harbor_model_resources_points_2[104] = {
ASSET_metal_harbor_model_resources_points_2
};

Uint32 metal_harbor_model_resources_geometry_model_2_vertex_arrays_2_components[104] = {
ASSET_metal_harbor_model_resources_geometry_model_2_vertex_arrays_2_components
};

NJS_TEX metal_harbor_model_resources_textures_2[116] = {
ASSET_metal_harbor_model_resources_textures_2
};

GJS_ARRAY metal_harbor_model_resources_geometry_model_2_vertex_arrays[4] = {
#include "assets/stg10D/metal_harbor_model_resources_geometry_model_2_vertex_arrays.inc"
    { metal_harbor_model_resources_geometry_model_2_vertex_arrays_fields_0(metal_harbor_model_resources_points_2) },
    { metal_harbor_model_resources_geometry_model_2_vertex_arrays_fields_1(metal_harbor_model_resources_geometry_model_2_vertex_arrays_2_components) },
    { metal_harbor_model_resources_geometry_model_2_vertex_arrays_fields_2(metal_harbor_model_resources_textures_2) },
    { metal_harbor_model_resources_geometry_model_2_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL metal_harbor_model_resources_geometry_materials_9[10] = {
ASSET_metal_harbor_model_resources_geometry_materials_9
};

GJS_MATERIAL metal_harbor_model_resources_geometry_materials_10[2] = {
ASSET_metal_harbor_model_resources_geometry_materials_10
};

GJS_MATERIAL metal_harbor_model_resources_geometry_materials_11[1] = {
ASSET_metal_harbor_model_resources_geometry_materials_11
};

Uint8 metal_harbor_model_resources_geometry_meshes_2_1_display_list[160] __attribute__((aligned(32))) = {
ASSET_metal_harbor_model_resources_geometry_meshes_2_1_display_list
};

Uint8 metal_harbor_model_resources_geometry_meshes_2_2_display_list[224] __attribute__((aligned(32))) = {
ASSET_metal_harbor_model_resources_geometry_meshes_2_2_display_list
};

Uint8 metal_harbor_model_resources_geometry_meshes_2_3_display_list[128] __attribute__((aligned(32))) = {
ASSET_metal_harbor_model_resources_geometry_meshes_2_3_display_list
};

GJS_MESHSET metal_harbor_model_resources_geometry_meshes_2[3] = {
#include "assets/stg10D/metal_harbor_model_resources_geometry_meshes_2.inc"
    { metal_harbor_model_resources_geometry_meshes_2_fields_0(metal_harbor_model_resources_geometry_materials_9, metal_harbor_model_resources_geometry_meshes_2_1_display_list) },
    { metal_harbor_model_resources_geometry_meshes_2_fields_1(metal_harbor_model_resources_geometry_materials_10, metal_harbor_model_resources_geometry_meshes_2_2_display_list) },
    { metal_harbor_model_resources_geometry_meshes_2_fields_2(metal_harbor_model_resources_geometry_materials_11, metal_harbor_model_resources_geometry_meshes_2_3_display_list) },
};

GJS_MODEL metal_harbor_model_resources_geometry_model_2 = {
#include "assets/stg10D/metal_harbor_model_resources_geometry_model_2.inc"
    metal_harbor_model_resources_geometry_model_2_fields_0(metal_harbor_model_resources_geometry_model_2_vertex_arrays, NULL, metal_harbor_model_resources_geometry_meshes_2, NULL)
};

char metal_harbor_pr128_22_label_2[9] __attribute__((aligned(4))) = "pr128_22";

char metal_harbor_pr128_5_label_2[8] __attribute__((aligned(4))) = "pr128_5";

char metal_harbor_pr64_15_label_4[8] __attribute__((aligned(4))) = "pr64_15";

char metal_harbor_pr64_20_label_2[8] __attribute__((aligned(4))) = "pr64_20";

NJS_TEXNAME metal_harbor_model_resources_texture_list_3_names[4] = {
#include "assets/stg10D/metal_harbor_model_resources_texture_list_3_names.inc"
    { metal_harbor_model_resources_texture_list_3_names_fields_0(metal_harbor_pr128_22_label_2) },
    { metal_harbor_model_resources_texture_list_3_names_fields_1(metal_harbor_pr128_5_label_2) },
    { metal_harbor_model_resources_texture_list_3_names_fields_2(metal_harbor_pr64_15_label_4) },
    { metal_harbor_model_resources_texture_list_3_names_fields_3(metal_harbor_pr64_20_label_2) },
};

NJS_TEXLIST metal_harbor_model_resources_texture_list_3 = {
#include "assets/stg10D/metal_harbor_model_resources_texture_list_3.inc"
    metal_harbor_model_resources_texture_list_3_fields_0(metal_harbor_model_resources_texture_list_3_names)
};

NJS_POINT3 metal_harbor_model_resources_points_3[94] = {
ASSET_metal_harbor_model_resources_points_3
};

Uint32 metal_harbor_model_resources_geometry_model_3_vertex_arrays_2_components[94] = {
ASSET_metal_harbor_model_resources_geometry_model_3_vertex_arrays_2_components
};

NJS_TEX metal_harbor_model_resources_textures_3[102] = {
ASSET_metal_harbor_model_resources_textures_3
};

GJS_ARRAY metal_harbor_model_resources_geometry_model_3_vertex_arrays[4] = {
#include "assets/stg10D/metal_harbor_model_resources_geometry_model_3_vertex_arrays.inc"
    { metal_harbor_model_resources_geometry_model_3_vertex_arrays_fields_0(metal_harbor_model_resources_points_3) },
    { metal_harbor_model_resources_geometry_model_3_vertex_arrays_fields_1(metal_harbor_model_resources_geometry_model_3_vertex_arrays_2_components) },
    { metal_harbor_model_resources_geometry_model_3_vertex_arrays_fields_2(metal_harbor_model_resources_textures_3) },
    { metal_harbor_model_resources_geometry_model_3_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL metal_harbor_model_resources_geometry_materials_12[10] = {
ASSET_metal_harbor_model_resources_geometry_materials_12
};

GJS_MATERIAL metal_harbor_model_resources_geometry_materials_13[2] = {
ASSET_metal_harbor_model_resources_geometry_materials_13
};

GJS_MATERIAL metal_harbor_model_resources_geometry_materials_14[1] = {
ASSET_metal_harbor_model_resources_geometry_materials_14
};

GJS_MATERIAL metal_harbor_model_resources_geometry_materials_15[1] = {
ASSET_metal_harbor_model_resources_geometry_materials_15
};

Uint8 metal_harbor_model_resources_geometry_meshes_3_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_metal_harbor_model_resources_geometry_meshes_3_1_display_list
};

Uint8 metal_harbor_model_resources_geometry_meshes_3_2_display_list[160] __attribute__((aligned(32))) = {
ASSET_metal_harbor_model_resources_geometry_meshes_3_2_display_list
};

Uint8 metal_harbor_model_resources_geometry_meshes_3_3_display_list[64] __attribute__((aligned(32))) = {
ASSET_metal_harbor_model_resources_geometry_meshes_3_3_display_list
};

Uint8 metal_harbor_model_resources_geometry_meshes_3_4_display_list[256] __attribute__((aligned(32))) = {
ASSET_metal_harbor_model_resources_geometry_meshes_3_4_display_list
};

GJS_MESHSET metal_harbor_model_resources_geometry_meshes_3[4] = {
#include "assets/stg10D/metal_harbor_model_resources_geometry_meshes_3.inc"
    { metal_harbor_model_resources_geometry_meshes_3_fields_0(metal_harbor_model_resources_geometry_materials_12, metal_harbor_model_resources_geometry_meshes_3_1_display_list) },
    { metal_harbor_model_resources_geometry_meshes_3_fields_1(metal_harbor_model_resources_geometry_materials_13, metal_harbor_model_resources_geometry_meshes_3_2_display_list) },
    { metal_harbor_model_resources_geometry_meshes_3_fields_2(metal_harbor_model_resources_geometry_materials_14, metal_harbor_model_resources_geometry_meshes_3_3_display_list) },
    { metal_harbor_model_resources_geometry_meshes_3_fields_3(metal_harbor_model_resources_geometry_materials_15, metal_harbor_model_resources_geometry_meshes_3_4_display_list) },
};

GJS_MODEL metal_harbor_model_resources_geometry_model_3 = {
#include "assets/stg10D/metal_harbor_model_resources_geometry_model_3.inc"
    metal_harbor_model_resources_geometry_model_3_fields_0(metal_harbor_model_resources_geometry_model_3_vertex_arrays, NULL, metal_harbor_model_resources_geometry_meshes_3, NULL)
};

char metal_harbor_pr64_12_label_2[8] __attribute__((aligned(4))) = "pr64_12";

char metal_harbor_pr64_19_label_3[8] __attribute__((aligned(4))) = "pr64_19";

NJS_TEXNAME metal_harbor_model_resources_texture_list_4_names[2] = {
#include "assets/stg10D/metal_harbor_model_resources_texture_list_4_names.inc"
    { metal_harbor_model_resources_texture_list_4_names_fields_0(metal_harbor_pr64_12_label_2) },
    { metal_harbor_model_resources_texture_list_4_names_fields_1(metal_harbor_pr64_19_label_3) },
};

NJS_TEXLIST metal_harbor_model_resources_texture_list_4 = {
#include "assets/stg10D/metal_harbor_model_resources_texture_list_4.inc"
    metal_harbor_model_resources_texture_list_4_fields_0(metal_harbor_model_resources_texture_list_4_names)
};

NJS_POINT3 metal_harbor_model_resources_points_4[58] = {
ASSET_metal_harbor_model_resources_points_4
};

Uint32 metal_harbor_model_resources_geometry_model_4_vertex_arrays_2_components[58] = {
ASSET_metal_harbor_model_resources_geometry_model_4_vertex_arrays_2_components
};

NJS_TEX metal_harbor_model_resources_textures_4[62] = {
ASSET_metal_harbor_model_resources_textures_4
};

GJS_ARRAY metal_harbor_model_resources_geometry_model_4_vertex_arrays[4] = {
#include "assets/stg10D/metal_harbor_model_resources_geometry_model_4_vertex_arrays.inc"
    { metal_harbor_model_resources_geometry_model_4_vertex_arrays_fields_0(metal_harbor_model_resources_points_4) },
    { metal_harbor_model_resources_geometry_model_4_vertex_arrays_fields_1(metal_harbor_model_resources_geometry_model_4_vertex_arrays_2_components) },
    { metal_harbor_model_resources_geometry_model_4_vertex_arrays_fields_2(metal_harbor_model_resources_textures_4) },
    { metal_harbor_model_resources_geometry_model_4_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL metal_harbor_model_resources_geometry_materials_16[10] = {
ASSET_metal_harbor_model_resources_geometry_materials_16
};

GJS_MATERIAL metal_harbor_model_resources_geometry_materials_17[1] = {
ASSET_metal_harbor_model_resources_geometry_materials_17
};

Uint8 metal_harbor_model_resources_geometry_meshes_4_1_display_list[96] __attribute__((aligned(32))) = {
ASSET_metal_harbor_model_resources_geometry_meshes_4_1_display_list
};

Uint8 metal_harbor_model_resources_geometry_meshes_4_2_display_list[192] __attribute__((aligned(32))) = {
ASSET_metal_harbor_model_resources_geometry_meshes_4_2_display_list
};

GJS_MESHSET metal_harbor_model_resources_geometry_meshes_4[2] = {
#include "assets/stg10D/metal_harbor_model_resources_geometry_meshes_4.inc"
    { metal_harbor_model_resources_geometry_meshes_4_fields_0(metal_harbor_model_resources_geometry_materials_16, metal_harbor_model_resources_geometry_meshes_4_1_display_list) },
    { metal_harbor_model_resources_geometry_meshes_4_fields_1(metal_harbor_model_resources_geometry_materials_17, metal_harbor_model_resources_geometry_meshes_4_2_display_list) },
};

GJS_MODEL metal_harbor_model_resources_geometry_model_4 = {
#include "assets/stg10D/metal_harbor_model_resources_geometry_model_4.inc"
    metal_harbor_model_resources_geometry_model_4_fields_0(metal_harbor_model_resources_geometry_model_4_vertex_arrays, NULL, metal_harbor_model_resources_geometry_meshes_4, NULL)
};

#include "include/STAGE/stg10_metal_harbor/scene_private.h"

extern NJS_TEXLIST RocketThrustTextureList;

NJS_TEXLIST *metal_harbor_model_resources_texture_list_table_1[8] = {
#include "assets/stg10D/metal_harbor_model_resources_texture_list_table_1.inc"
    metal_harbor_model_resources_texture_list_table_1_fields_0(&metal_harbor_chunk_model_set_texture_list_1, &metal_harbor_chunk_model_set_texture_list_2, &RocketThrustTextureList, &metal_harbor_model_resources_texture_list_1, &metal_harbor_model_resources_texture_list_2, &metal_harbor_model_resources_texture_list_3, &metal_harbor_model_resources_texture_list_4),
};

u32 metal_harbor_model_resources_unsigned_words_1 =
ASSET_metal_harbor_model_resources_unsigned_words_1
;
u32 metal_harbor_model_resources_unsigned_words_2 =
ASSET_metal_harbor_model_resources_unsigned_words_2
;
u32 metal_harbor_model_resources_unsigned_words_3 =
ASSET_metal_harbor_model_resources_unsigned_words_3
;
f32 metal_harbor_missile_scene_speed_limit =
ASSET_lbl_10_data_9C110
;

SceneCameraVector metal_harbor_model_resources_values = {
    {
ASSET_metal_harbor_model_resources_values
    }
};

f32 metal_harbor_missile_release_horizontal_speed =
ASSET_lbl_10_data_9C120
;
f32 metal_harbor_missile_particle_horizontal_speed_scale =
ASSET_lbl_10_data_9C124
;
f32 metal_harbor_missile_particle_vertical_speed_variation =
ASSET_lbl_10_data_9C128
;
f32 metal_harbor_missile_particle_vertical_speed_offset =
ASSET_lbl_10_data_9C12C
;
f32 metal_harbor_missile_particle_base_size =
ASSET_lbl_10_data_9C130
;
f32 metal_harbor_missile_particle_size_variation =
ASSET_lbl_10_data_9C134
;
