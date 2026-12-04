#include "assets/stg42D/ginja_geometry.inc"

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
extern char sonic_vs_shadow_final_ginja_geometry_space128_5_name[11];
extern char sonic_vs_shadow_final_ginja_geometry_space128_9_name[11];
extern char sonic_vs_shadow_final_ginja_geometry_space32_2_name[10];
extern char sonic_vs_shadow_final_ginja_geometry_space32_5_name[10];
extern char sonic_vs_shadow_final_ginja_geometry_space32_6_name[10];
extern char sonic_vs_shadow_final_ginja_geometry_space512_2_name[11];
extern char sonic_vs_shadow_final_ginja_geometry_vs256_1_name[8];
extern NJS_TEXNAME sonic_vs_shadow_final_ginja_geometry_texture_names[7];
extern NJS_TEXLIST sonic_vs_shadow_final_ginja_geometry_texture_list;
extern NJS_POINT3 sonic_vs_shadow_final_ginja_geometry_positions[103];
extern Uint32 sonic_vs_shadow_final_ginja_geometry_01_vertex_arrays_colors_01[103];
extern NJS_TEX sonic_vs_shadow_final_ginja_geometry_uvs[156];
extern GJS_ARRAY sonic_vs_shadow_final_ginja_geometry_01_vertex_arrays[4];
extern GJS_MATERIAL sonic_vs_shadow_final_ginja_geometry_materials_01[10];
extern GJS_MATERIAL sonic_vs_shadow_final_ginja_geometry_materials_02[1];
extern GJS_MATERIAL sonic_vs_shadow_final_ginja_geometry_materials_03[1];
extern GJS_MATERIAL sonic_vs_shadow_final_ginja_geometry_materials_04[1];
extern GJS_MATERIAL sonic_vs_shadow_final_ginja_geometry_materials_05[1];
extern GJS_MATERIAL sonic_vs_shadow_final_ginja_geometry_materials_06[1];
extern GJS_MATERIAL sonic_vs_shadow_final_ginja_geometry_materials_07[1];
extern GJS_MATERIAL sonic_vs_shadow_final_ginja_geometry_materials_08[1];
extern Uint8 sonic_vs_shadow_final_ginja_geometry_01_opaque_mesh_sets_display_list[64];
extern Uint8 sonic_vs_shadow_final_ginja_geometry_01_opaque_mesh_sets_display_list_01[64];
extern Uint8 sonic_vs_shadow_final_ginja_geometry_01_opaque_mesh_sets_display_list_02[96];
extern Uint8 sonic_vs_shadow_final_ginja_geometry_01_opaque_mesh_sets_display_list_03[64];
extern Uint8 sonic_vs_shadow_final_ginja_geometry_01_opaque_mesh_sets_display_list_04[224];
extern Uint8 sonic_vs_shadow_final_ginja_geometry_01_opaque_mesh_sets_display_list_05[64];
extern Uint8 sonic_vs_shadow_final_ginja_geometry_01_opaque_mesh_sets_display_list_06[96];
extern Uint8 sonic_vs_shadow_final_ginja_geometry_01_opaque_mesh_sets_display_list_07[96];
extern GJS_MESHSET sonic_vs_shadow_final_ginja_geometry_01_opaque_mesh_sets[8];
extern GJS_MODEL sonic_vs_shadow_final_ginja_geometry_01_model;
extern GJS_OBJECT sonic_vs_shadow_final_ginja_geometry_object_01;
extern NJS_MATERIAL sonic_vs_shadow_final_ginja_geometry_02_materials[1];
extern Sint16 sonic_vs_shadow_final_ginja_geometry_02_model_mesh_sets_polygon_indices[60];
extern NJS_MESHSET_GC24 sonic_vs_shadow_final_ginja_geometry_02_model_mesh_sets[1];
extern NJS_POINT3 sonic_vs_shadow_final_ginja_geometry_02_positions[24];
extern NJS_VECTOR sonic_vs_shadow_final_ginja_geometry_02_normals[24];
extern NJS_MODEL sonic_vs_shadow_final_ginja_geometry_02_model;
extern NJS_OBJECT sonic_vs_shadow_final_ginja_geometry_object_02;

char sonic_vs_shadow_final_ginja_geometry_space128_5_name[11] __attribute__((aligned(4))) = "space128_5";

char sonic_vs_shadow_final_ginja_geometry_space128_9_name[11] __attribute__((aligned(4))) = "space128_9";

char sonic_vs_shadow_final_ginja_geometry_space32_2_name[10] __attribute__((aligned(4))) = "space32_2";

char sonic_vs_shadow_final_ginja_geometry_space32_5_name[10] __attribute__((aligned(4))) = "space32_5";

char sonic_vs_shadow_final_ginja_geometry_space32_6_name[10] __attribute__((aligned(4))) = "space32_6";

char sonic_vs_shadow_final_ginja_geometry_space512_2_name[11] __attribute__((aligned(4))) = "space512_2";

char sonic_vs_shadow_final_ginja_geometry_vs256_1_name[8] __attribute__((aligned(4))) = "vs256_1";

NJS_TEXNAME sonic_vs_shadow_final_ginja_geometry_texture_names[7] = {
#include "assets/stg42D/sonic_vs_shadow_final_ginja_geometry_texture_names.inc"
    { sonic_vs_shadow_final_ginja_geometry_texture_names_fields_0(sonic_vs_shadow_final_ginja_geometry_space128_5_name) },
    { sonic_vs_shadow_final_ginja_geometry_texture_names_fields_1(sonic_vs_shadow_final_ginja_geometry_space128_9_name) },
    { sonic_vs_shadow_final_ginja_geometry_texture_names_fields_2(sonic_vs_shadow_final_ginja_geometry_space32_2_name) },
    { sonic_vs_shadow_final_ginja_geometry_texture_names_fields_3(sonic_vs_shadow_final_ginja_geometry_space32_5_name) },
    { sonic_vs_shadow_final_ginja_geometry_texture_names_fields_4(sonic_vs_shadow_final_ginja_geometry_space32_6_name) },
    { sonic_vs_shadow_final_ginja_geometry_texture_names_fields_5(sonic_vs_shadow_final_ginja_geometry_space512_2_name) },
    { sonic_vs_shadow_final_ginja_geometry_texture_names_fields_6(sonic_vs_shadow_final_ginja_geometry_vs256_1_name) },
};

NJS_TEXLIST sonic_vs_shadow_final_ginja_geometry_texture_list = {
#include "assets/stg42D/sonic_vs_shadow_final_ginja_geometry_texture_list.inc"
    sonic_vs_shadow_final_ginja_geometry_texture_list_fields_0(sonic_vs_shadow_final_ginja_geometry_texture_names)
};

NJS_POINT3 sonic_vs_shadow_final_ginja_geometry_positions[103] = {
ASSET_sonic_vs_shadow_final_ginja_geometry_positions
};

Uint32 sonic_vs_shadow_final_ginja_geometry_01_vertex_arrays_colors_01[103] = {
ASSET_sonic_vs_shadow_final_ginja_geometry_01_vertex_arrays_colors_01
};

NJS_TEX sonic_vs_shadow_final_ginja_geometry_uvs[156] = {
ASSET_sonic_vs_shadow_final_ginja_geometry_uvs
};

GJS_ARRAY sonic_vs_shadow_final_ginja_geometry_01_vertex_arrays[4] = {
#include "assets/stg42D/sonic_vs_shadow_final_ginja_geometry_01_vertex_arrays.inc"
    { sonic_vs_shadow_final_ginja_geometry_01_vertex_arrays_fields_0(sonic_vs_shadow_final_ginja_geometry_positions) },
    { sonic_vs_shadow_final_ginja_geometry_01_vertex_arrays_fields_1(sonic_vs_shadow_final_ginja_geometry_01_vertex_arrays_colors_01) },
    { sonic_vs_shadow_final_ginja_geometry_01_vertex_arrays_fields_2(sonic_vs_shadow_final_ginja_geometry_uvs) },
    { sonic_vs_shadow_final_ginja_geometry_01_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL sonic_vs_shadow_final_ginja_geometry_materials_01[10] = {
ASSET_sonic_vs_shadow_final_ginja_geometry_materials_01
};

GJS_MATERIAL sonic_vs_shadow_final_ginja_geometry_materials_02[1] = {
ASSET_sonic_vs_shadow_final_ginja_geometry_materials_02
};

GJS_MATERIAL sonic_vs_shadow_final_ginja_geometry_materials_03[1] = {
ASSET_sonic_vs_shadow_final_ginja_geometry_materials_03
};

GJS_MATERIAL sonic_vs_shadow_final_ginja_geometry_materials_04[1] = {
ASSET_sonic_vs_shadow_final_ginja_geometry_materials_04
};

GJS_MATERIAL sonic_vs_shadow_final_ginja_geometry_materials_05[1] = {
ASSET_sonic_vs_shadow_final_ginja_geometry_materials_05
};

GJS_MATERIAL sonic_vs_shadow_final_ginja_geometry_materials_06[1] = {
ASSET_sonic_vs_shadow_final_ginja_geometry_materials_06
};

GJS_MATERIAL sonic_vs_shadow_final_ginja_geometry_materials_07[1] = {
ASSET_sonic_vs_shadow_final_ginja_geometry_materials_07
};

GJS_MATERIAL sonic_vs_shadow_final_ginja_geometry_materials_08[1] = {
ASSET_sonic_vs_shadow_final_ginja_geometry_materials_08
};

Uint8 sonic_vs_shadow_final_ginja_geometry_01_opaque_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_sonic_vs_shadow_final_ginja_geometry_01_opaque_mesh_sets_display_list
};

Uint8 sonic_vs_shadow_final_ginja_geometry_01_opaque_mesh_sets_display_list_01[64] __attribute__((aligned(32))) = {
ASSET_sonic_vs_shadow_final_ginja_geometry_01_opaque_mesh_sets_display_list_01
};

Uint8 sonic_vs_shadow_final_ginja_geometry_01_opaque_mesh_sets_display_list_02[96] __attribute__((aligned(32))) = {
ASSET_sonic_vs_shadow_final_ginja_geometry_01_opaque_mesh_sets_display_list_02
};

Uint8 sonic_vs_shadow_final_ginja_geometry_01_opaque_mesh_sets_display_list_03[64] __attribute__((aligned(32))) = {
ASSET_sonic_vs_shadow_final_ginja_geometry_01_opaque_mesh_sets_display_list_03
};

Uint8 sonic_vs_shadow_final_ginja_geometry_01_opaque_mesh_sets_display_list_04[224] __attribute__((aligned(32))) = {
ASSET_sonic_vs_shadow_final_ginja_geometry_01_opaque_mesh_sets_display_list_04
};

Uint8 sonic_vs_shadow_final_ginja_geometry_01_opaque_mesh_sets_display_list_05[64] __attribute__((aligned(32))) = {
ASSET_sonic_vs_shadow_final_ginja_geometry_01_opaque_mesh_sets_display_list_05
};

Uint8 sonic_vs_shadow_final_ginja_geometry_01_opaque_mesh_sets_display_list_06[96] __attribute__((aligned(32))) = {
ASSET_sonic_vs_shadow_final_ginja_geometry_01_opaque_mesh_sets_display_list_06
};

Uint8 sonic_vs_shadow_final_ginja_geometry_01_opaque_mesh_sets_display_list_07[96] __attribute__((aligned(32))) = {
ASSET_sonic_vs_shadow_final_ginja_geometry_01_opaque_mesh_sets_display_list_07
};

GJS_MESHSET sonic_vs_shadow_final_ginja_geometry_01_opaque_mesh_sets[8] = {
#include "assets/stg42D/sonic_vs_shadow_final_ginja_geometry_01_opaque_mesh_sets.inc"
    { sonic_vs_shadow_final_ginja_geometry_01_opaque_mesh_sets_fields_0(sonic_vs_shadow_final_ginja_geometry_materials_01, sonic_vs_shadow_final_ginja_geometry_01_opaque_mesh_sets_display_list) },
    { sonic_vs_shadow_final_ginja_geometry_01_opaque_mesh_sets_fields_1(sonic_vs_shadow_final_ginja_geometry_materials_02, sonic_vs_shadow_final_ginja_geometry_01_opaque_mesh_sets_display_list_01) },
    { sonic_vs_shadow_final_ginja_geometry_01_opaque_mesh_sets_fields_2(sonic_vs_shadow_final_ginja_geometry_materials_03, sonic_vs_shadow_final_ginja_geometry_01_opaque_mesh_sets_display_list_02) },
    { sonic_vs_shadow_final_ginja_geometry_01_opaque_mesh_sets_fields_3(sonic_vs_shadow_final_ginja_geometry_materials_04, sonic_vs_shadow_final_ginja_geometry_01_opaque_mesh_sets_display_list_03) },
    { sonic_vs_shadow_final_ginja_geometry_01_opaque_mesh_sets_fields_4(sonic_vs_shadow_final_ginja_geometry_materials_05, sonic_vs_shadow_final_ginja_geometry_01_opaque_mesh_sets_display_list_04) },
    { sonic_vs_shadow_final_ginja_geometry_01_opaque_mesh_sets_fields_5(sonic_vs_shadow_final_ginja_geometry_materials_06, sonic_vs_shadow_final_ginja_geometry_01_opaque_mesh_sets_display_list_05) },
    { sonic_vs_shadow_final_ginja_geometry_01_opaque_mesh_sets_fields_6(sonic_vs_shadow_final_ginja_geometry_materials_07, sonic_vs_shadow_final_ginja_geometry_01_opaque_mesh_sets_display_list_06) },
    { sonic_vs_shadow_final_ginja_geometry_01_opaque_mesh_sets_fields_7(sonic_vs_shadow_final_ginja_geometry_materials_08, sonic_vs_shadow_final_ginja_geometry_01_opaque_mesh_sets_display_list_07) },
};

GJS_MODEL sonic_vs_shadow_final_ginja_geometry_01_model = {
#include "assets/stg42D/sonic_vs_shadow_final_ginja_geometry_01_model.inc"
    sonic_vs_shadow_final_ginja_geometry_01_model_fields_0(sonic_vs_shadow_final_ginja_geometry_01_vertex_arrays, NULL, sonic_vs_shadow_final_ginja_geometry_01_opaque_mesh_sets, NULL)
};

GJS_OBJECT sonic_vs_shadow_final_ginja_geometry_object_01 = {
#include "assets/stg42D/sonic_vs_shadow_final_ginja_geometry_object_01.inc"
    sonic_vs_shadow_final_ginja_geometry_object_01_fields_0(&sonic_vs_shadow_final_ginja_geometry_01_model, NULL, NULL)
};

NJS_MATERIAL sonic_vs_shadow_final_ginja_geometry_02_materials[1] = {
ASSET_sonic_vs_shadow_final_ginja_geometry_02_materials
};

Sint16 sonic_vs_shadow_final_ginja_geometry_02_model_mesh_sets_polygon_indices[60] = {
ASSET_sonic_vs_shadow_final_ginja_geometry_02_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 sonic_vs_shadow_final_ginja_geometry_02_model_mesh_sets[1] = {
#include "assets/stg42D/sonic_vs_shadow_final_ginja_geometry_02_model_mesh_sets.inc"
    { sonic_vs_shadow_final_ginja_geometry_02_model_mesh_sets_fields_0(sonic_vs_shadow_final_ginja_geometry_02_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 sonic_vs_shadow_final_ginja_geometry_02_positions[24] = {
ASSET_sonic_vs_shadow_final_ginja_geometry_02_positions
};

NJS_VECTOR sonic_vs_shadow_final_ginja_geometry_02_normals[24] = {
ASSET_sonic_vs_shadow_final_ginja_geometry_02_normals
};

NJS_MODEL sonic_vs_shadow_final_ginja_geometry_02_model = {
#include "assets/stg42D/sonic_vs_shadow_final_ginja_geometry_02_model.inc"
    sonic_vs_shadow_final_ginja_geometry_02_model_fields_0(sonic_vs_shadow_final_ginja_geometry_02_positions, sonic_vs_shadow_final_ginja_geometry_02_normals, (NJS_MESHSET*)&sonic_vs_shadow_final_ginja_geometry_02_model_mesh_sets, sonic_vs_shadow_final_ginja_geometry_02_materials)
};

NJS_OBJECT sonic_vs_shadow_final_ginja_geometry_object_02 = {
#include "assets/stg42D/sonic_vs_shadow_final_ginja_geometry_object_02.inc"
    sonic_vs_shadow_final_ginja_geometry_object_02_fields_0(&sonic_vs_shadow_final_ginja_geometry_02_model, NULL, NULL)
};

#include <samt/core.h>
#include <samt/ninja/njtexture.h>

extern NJS_TEXLIST sonic_vs_shadow_final_ginja_geometry_texture_list;

NJS_TEXLIST *sonic_vs_shadow_final_ride_platform_textures_texture_list_table[2] = { &sonic_vs_shadow_final_ginja_geometry_texture_list, NULL };
char sonic_vs_shadow_final_ride_platform_textures_objectss2dodai_name[15] __attribute__((aligned(4))) = "ObjectSS2Dodai";
char sonic_vs_shadow_final_ride_platform_textures_miu256_fr001_name[13] __attribute__((aligned(4))) = "miu256_fr001";

NJS_TEXNAME sonic_vs_shadow_final_ride_platform_textures_01_texture_names[1] = { { sonic_vs_shadow_final_ride_platform_textures_miu256_fr001_name, 0, 0 } };
NJS_TEXLIST sonic_vs_shadow_final_ride_platform_textures_texture_list_01 = { sonic_vs_shadow_final_ride_platform_textures_01_texture_names, 1 };
NJS_TEXNAME sonic_vs_shadow_final_ride_platform_textures_02_texture_names[1] = { { sonic_vs_shadow_final_ride_platform_textures_miu256_fr001_name, 0, 0 } };
NJS_TEXLIST sonic_vs_shadow_final_ride_platform_textures_texture_list_02 = { sonic_vs_shadow_final_ride_platform_textures_02_texture_names, 1 };
char sonic_vs_shadow_final_ride_platform_textures_miu128_fr002_name[13] __attribute__((aligned(4))) = "miu128_fr002";
