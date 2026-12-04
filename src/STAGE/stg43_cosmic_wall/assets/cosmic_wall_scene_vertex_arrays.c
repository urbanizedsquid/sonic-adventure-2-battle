#include "assets/stg43D/cosmic_wall_scene_vertex_arrays.inc"

#include "samt/core.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njtexture.h"

/* Cosmic Wall scrolling textures and their Ginja objects. */

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255

extern char cosmic_wall_miu32_cw005_name[12];
extern char cosmic_wall_miu64_cw005_texture_name[12];
extern char cosmicwall_cosmic_wall_scene_vertex_arrays_text[12];
extern NJS_TEXNAME cosmic_wall_scene_texture_names_01[3];
extern NJS_TEXLIST ScrollTexturesB;
extern NJS_POINT3 cosmic_wall_scene_13_vertex_arrays_positions[8];
extern Uint32 cosmic_wall_scene_13_vertex_arrays_colors_01[8];
extern NJS_TEX cosmic_wall_scene_uvs_08[8];
extern GJS_ARRAY cosmic_wall_scene_13_vertex_arrays[4];
extern GJS_MATERIAL cosmic_wall_scene_materials_16[10];
extern Uint8 cosmic_wall_scene_13_transparent_mesh_sets_display_list[64];
extern GJS_MESHSET cosmic_wall_scene_13_transparent_mesh_sets[1];
extern GJS_MODEL cosmic_wall_scene_09_model;
extern GJS_OBJECT cosmic_wall_scene_object_09;
extern NJS_POINT3 cosmic_wall_scene_14_vertex_arrays_positions[113];
extern Uint32 cosmic_wall_scene_14_vertex_arrays_colors_01[113];
extern NJS_TEX cosmic_wall_scene_uvs_09[154];
extern GJS_ARRAY cosmic_wall_scene_14_vertex_arrays[4];
extern GJS_MATERIAL cosmic_wall_scene_materials_17[10];
extern GJS_MATERIAL cosmic_wall_scene_materials_18[1];
extern Uint8 cosmic_wall_scene_14_opaque_mesh_sets_display_list[352];
extern Uint8 cosmic_wall_scene_14_opaque_mesh_sets_display_list_01[192];
extern GJS_MESHSET cosmic_wall_scene_14_opaque_mesh_sets[2];
extern GJS_MODEL cosmic_wall_scene_model_05;
extern GJS_OBJECT ScrollObjectB;
extern NJS_TEXNAME cosmic_wall_scene_texture_names_02[3];
extern NJS_TEXLIST ScrollTexturesA;
extern NJS_POINT3 cosmic_wall_scene_15_vertex_arrays_positions[8];
extern Uint32 cosmic_wall_scene_15_vertex_arrays_colors_01[8];
extern NJS_TEX cosmic_wall_scene_uvs_10[8];
extern GJS_ARRAY cosmic_wall_scene_15_vertex_arrays[4];
extern GJS_MATERIAL cosmic_wall_scene_materials_19[10];
extern Uint8 cosmic_wall_scene_15_transparent_mesh_sets_display_list[64];
extern GJS_MESHSET cosmic_wall_scene_15_transparent_mesh_sets[1];
extern GJS_MODEL cosmic_wall_scene_10_model;
extern GJS_OBJECT cosmic_wall_scene_object_10;
extern NJS_POINT3 cosmic_wall_scene_16_vertex_arrays_positions[113];
extern Uint32 cosmic_wall_scene_16_vertex_arrays_colors_01[113];
extern NJS_TEX cosmic_wall_scene_uvs_11[154];
extern GJS_ARRAY cosmic_wall_scene_16_vertex_arrays[4];
extern GJS_MATERIAL cosmic_wall_scene_materials_20[10];
extern GJS_MATERIAL cosmic_wall_scene_materials_21[1];
extern Uint8 cosmic_wall_scene_16_opaque_mesh_sets_display_list[352];
extern Uint8 cosmic_wall_scene_16_opaque_mesh_sets_display_list_01[192];
extern GJS_MESHSET cosmic_wall_scene_16_opaque_mesh_sets[2];
extern GJS_MODEL cosmic_wall_scene_model_06;
extern GJS_OBJECT ScrollObjectA;

char cosmic_wall_miu32_cw005_name[12] __attribute__((aligned(4))) = "miu32_cw005";

char cosmic_wall_miu64_cw005_texture_name[12] __attribute__((aligned(4))) = "miu64_cw005";

char cosmicwall_cosmic_wall_scene_vertex_arrays_text[12] __attribute__((aligned(4))) = "miu64_fr004";

NJS_TEXNAME cosmic_wall_scene_texture_names_01[3] = {
#include "assets/stg43D/cosmic_wall_scene_texture_names_01.inc"
    { cosmic_wall_scene_texture_names_01_fields_0(cosmic_wall_miu32_cw005_name) },
    { cosmic_wall_scene_texture_names_01_fields_1(cosmic_wall_miu64_cw005_texture_name) },
    { cosmic_wall_scene_texture_names_01_fields_2(cosmicwall_cosmic_wall_scene_vertex_arrays_text) },
};

NJS_TEXLIST ScrollTexturesB = {
#include "assets/stg43D/ScrollTexturesB.inc"
    ScrollTexturesB_fields_0(cosmic_wall_scene_texture_names_01)
};

NJS_POINT3 cosmic_wall_scene_13_vertex_arrays_positions[8] = {
ASSET_cosmic_wall_scene_13_vertex_arrays_positions
};

Uint32 cosmic_wall_scene_13_vertex_arrays_colors_01[8] = {
ASSET_cosmic_wall_scene_13_vertex_arrays_colors_01
};

NJS_TEX cosmic_wall_scene_uvs_08[8] = {
ASSET_cosmic_wall_scene_uvs_08
};

GJS_ARRAY cosmic_wall_scene_13_vertex_arrays[4] = {
#include "assets/stg43D/cosmic_wall_scene_13_vertex_arrays.inc"
    { cosmic_wall_scene_13_vertex_arrays_fields_0(cosmic_wall_scene_13_vertex_arrays_positions) },
    { cosmic_wall_scene_13_vertex_arrays_fields_1(cosmic_wall_scene_13_vertex_arrays_colors_01) },
    { cosmic_wall_scene_13_vertex_arrays_fields_2(cosmic_wall_scene_uvs_08) },
    { cosmic_wall_scene_13_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL cosmic_wall_scene_materials_16[10] = {
ASSET_cosmic_wall_scene_materials_16
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 cosmic_wall_scene_13_transparent_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_scene_13_transparent_mesh_sets_display_list
};

GJS_MESHSET cosmic_wall_scene_13_transparent_mesh_sets[1] = {
#include "assets/stg43D/cosmic_wall_scene_13_transparent_mesh_sets.inc"
    { cosmic_wall_scene_13_transparent_mesh_sets_fields_0(cosmic_wall_scene_materials_16, cosmic_wall_scene_13_transparent_mesh_sets_display_list) },
};

GJS_MODEL cosmic_wall_scene_09_model = {
#include "assets/stg43D/cosmic_wall_scene_09_model.inc"
    cosmic_wall_scene_09_model_fields_0(cosmic_wall_scene_13_vertex_arrays, NULL, NULL, cosmic_wall_scene_13_transparent_mesh_sets)
};

GJS_OBJECT cosmic_wall_scene_object_09 = {
#include "assets/stg43D/cosmic_wall_scene_object_09.inc"
    cosmic_wall_scene_object_09_fields_0(&cosmic_wall_scene_09_model, NULL, NULL)
};

NJS_POINT3 cosmic_wall_scene_14_vertex_arrays_positions[113] = {
ASSET_cosmic_wall_scene_14_vertex_arrays_positions
};

Uint32 cosmic_wall_scene_14_vertex_arrays_colors_01[113] = {
ASSET_cosmic_wall_scene_14_vertex_arrays_colors_01
};

NJS_TEX cosmic_wall_scene_uvs_09[154] = {
ASSET_cosmic_wall_scene_uvs_09
};

GJS_ARRAY cosmic_wall_scene_14_vertex_arrays[4] = {
#include "assets/stg43D/cosmic_wall_scene_14_vertex_arrays.inc"
    { cosmic_wall_scene_14_vertex_arrays_fields_0(cosmic_wall_scene_14_vertex_arrays_positions) },
    { cosmic_wall_scene_14_vertex_arrays_fields_1(cosmic_wall_scene_14_vertex_arrays_colors_01) },
    { cosmic_wall_scene_14_vertex_arrays_fields_2(cosmic_wall_scene_uvs_09) },
    { cosmic_wall_scene_14_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL cosmic_wall_scene_materials_17[10] = {
ASSET_cosmic_wall_scene_materials_17
};

GJS_MATERIAL cosmic_wall_scene_materials_18[1] = {
ASSET_cosmic_wall_scene_materials_18
};

Uint8 cosmic_wall_scene_14_opaque_mesh_sets_display_list[352] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_scene_14_opaque_mesh_sets_display_list
};

Uint8 cosmic_wall_scene_14_opaque_mesh_sets_display_list_01[192] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_scene_14_opaque_mesh_sets_display_list_01
};

GJS_MESHSET cosmic_wall_scene_14_opaque_mesh_sets[2] = {
#include "assets/stg43D/cosmic_wall_scene_14_opaque_mesh_sets.inc"
    { cosmic_wall_scene_14_opaque_mesh_sets_fields_0(cosmic_wall_scene_materials_17, cosmic_wall_scene_14_opaque_mesh_sets_display_list) },
    { cosmic_wall_scene_14_opaque_mesh_sets_fields_1(cosmic_wall_scene_materials_18, cosmic_wall_scene_14_opaque_mesh_sets_display_list_01) },
};

GJS_MODEL cosmic_wall_scene_model_05 = {
#include "assets/stg43D/cosmic_wall_scene_model_05.inc"
    cosmic_wall_scene_model_05_fields_0(cosmic_wall_scene_14_vertex_arrays, NULL, cosmic_wall_scene_14_opaque_mesh_sets, NULL)
};

GJS_OBJECT ScrollObjectB = {
#include "assets/stg43D/ScrollObjectB.inc"
    ScrollObjectB_fields_0(&cosmic_wall_scene_model_05, &cosmic_wall_scene_object_09, NULL)
};

NJS_TEXNAME cosmic_wall_scene_texture_names_02[3] = {
#include "assets/stg43D/cosmic_wall_scene_texture_names_02.inc"
    { cosmic_wall_scene_texture_names_02_fields_0(cosmic_wall_miu32_cw005_name) },
    { cosmic_wall_scene_texture_names_02_fields_1(cosmic_wall_miu64_cw005_texture_name) },
    { cosmic_wall_scene_texture_names_02_fields_2(cosmicwall_cosmic_wall_scene_vertex_arrays_text) },
};

NJS_TEXLIST ScrollTexturesA = {
#include "assets/stg43D/ScrollTexturesA.inc"
    ScrollTexturesA_fields_0(cosmic_wall_scene_texture_names_02)
};

NJS_POINT3 cosmic_wall_scene_15_vertex_arrays_positions[8] = {
ASSET_cosmic_wall_scene_15_vertex_arrays_positions
};

Uint32 cosmic_wall_scene_15_vertex_arrays_colors_01[8] = {
ASSET_cosmic_wall_scene_15_vertex_arrays_colors_01
};

NJS_TEX cosmic_wall_scene_uvs_10[8] = {
ASSET_cosmic_wall_scene_uvs_10
};

GJS_ARRAY cosmic_wall_scene_15_vertex_arrays[4] = {
#include "assets/stg43D/cosmic_wall_scene_15_vertex_arrays.inc"
    { cosmic_wall_scene_15_vertex_arrays_fields_0(cosmic_wall_scene_15_vertex_arrays_positions) },
    { cosmic_wall_scene_15_vertex_arrays_fields_1(cosmic_wall_scene_15_vertex_arrays_colors_01) },
    { cosmic_wall_scene_15_vertex_arrays_fields_2(cosmic_wall_scene_uvs_10) },
    { cosmic_wall_scene_15_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL cosmic_wall_scene_materials_19[10] = {
ASSET_cosmic_wall_scene_materials_19
};

Uint8 cosmic_wall_scene_15_transparent_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_scene_15_transparent_mesh_sets_display_list
};

GJS_MESHSET cosmic_wall_scene_15_transparent_mesh_sets[1] = {
#include "assets/stg43D/cosmic_wall_scene_15_transparent_mesh_sets.inc"
    { cosmic_wall_scene_15_transparent_mesh_sets_fields_0(cosmic_wall_scene_materials_19, cosmic_wall_scene_15_transparent_mesh_sets_display_list) },
};

GJS_MODEL cosmic_wall_scene_10_model = {
#include "assets/stg43D/cosmic_wall_scene_10_model.inc"
    cosmic_wall_scene_10_model_fields_0(cosmic_wall_scene_15_vertex_arrays, NULL, NULL, cosmic_wall_scene_15_transparent_mesh_sets)
};

GJS_OBJECT cosmic_wall_scene_object_10 = {
#include "assets/stg43D/cosmic_wall_scene_object_10.inc"
    cosmic_wall_scene_object_10_fields_0(&cosmic_wall_scene_10_model, NULL, NULL)
};

NJS_POINT3 cosmic_wall_scene_16_vertex_arrays_positions[113] = {
ASSET_cosmic_wall_scene_16_vertex_arrays_positions
};

Uint32 cosmic_wall_scene_16_vertex_arrays_colors_01[113] = {
ASSET_cosmic_wall_scene_16_vertex_arrays_colors_01
};

NJS_TEX cosmic_wall_scene_uvs_11[154] = {
ASSET_cosmic_wall_scene_uvs_11
};

GJS_ARRAY cosmic_wall_scene_16_vertex_arrays[4] = {
#include "assets/stg43D/cosmic_wall_scene_16_vertex_arrays.inc"
    { cosmic_wall_scene_16_vertex_arrays_fields_0(cosmic_wall_scene_16_vertex_arrays_positions) },
    { cosmic_wall_scene_16_vertex_arrays_fields_1(cosmic_wall_scene_16_vertex_arrays_colors_01) },
    { cosmic_wall_scene_16_vertex_arrays_fields_2(cosmic_wall_scene_uvs_11) },
    { cosmic_wall_scene_16_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL cosmic_wall_scene_materials_20[10] = {
ASSET_cosmic_wall_scene_materials_20
};

GJS_MATERIAL cosmic_wall_scene_materials_21[1] = {
ASSET_cosmic_wall_scene_materials_21
};

Uint8 cosmic_wall_scene_16_opaque_mesh_sets_display_list[352] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_scene_16_opaque_mesh_sets_display_list
};

Uint8 cosmic_wall_scene_16_opaque_mesh_sets_display_list_01[192] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_scene_16_opaque_mesh_sets_display_list_01
};

GJS_MESHSET cosmic_wall_scene_16_opaque_mesh_sets[2] = {
#include "assets/stg43D/cosmic_wall_scene_16_opaque_mesh_sets.inc"
    { cosmic_wall_scene_16_opaque_mesh_sets_fields_0(cosmic_wall_scene_materials_20, cosmic_wall_scene_16_opaque_mesh_sets_display_list) },
    { cosmic_wall_scene_16_opaque_mesh_sets_fields_1(cosmic_wall_scene_materials_21, cosmic_wall_scene_16_opaque_mesh_sets_display_list_01) },
};

GJS_MODEL cosmic_wall_scene_model_06 = {
#include "assets/stg43D/cosmic_wall_scene_model_06.inc"
    cosmic_wall_scene_model_06_fields_0(cosmic_wall_scene_16_vertex_arrays, NULL, cosmic_wall_scene_16_opaque_mesh_sets, NULL)
};

GJS_OBJECT ScrollObjectA = {
#include "assets/stg43D/ScrollObjectA.inc"
    ScrollObjectA_fields_0(&cosmic_wall_scene_model_06, &cosmic_wall_scene_object_10, NULL)
};

NJS_TEXLIST *cosmic_wall_scene_texture_list_table_03[3] = {
#include "assets/stg43D/cosmic_wall_scene_texture_list_table_03.inc"
    cosmic_wall_scene_texture_list_table_03_fields_0(&ScrollTexturesA, &ScrollTexturesB),
};
s32 ScrollRateV =
ASSET_ScrollRateV
;
