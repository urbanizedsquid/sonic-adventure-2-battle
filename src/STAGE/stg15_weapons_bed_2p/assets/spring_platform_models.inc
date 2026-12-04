#include "assets/stg15D/spring_platform_models.inc"


#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

#include "OBJECT/chunk_geometry.h"
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24) == 24) ? 1 : -1];
extern char weapons_bed_2p_sikake_02_128_label_6[14];
extern char weapons_bed_2p_sikake_03_64_label_5[13];
extern char weapons_bed_2p_sikake_06_64_label_4[13];
extern char weapons_bed_2p_sikake_11_64_label_3[13];
extern char weapons_bed_2p_sikake_17_64_label_3[13];
extern char weapons_bed_2p_sikake_21_128_label_2[14];
extern NJS_TEXNAME weapons_bed_2p_spring_platform_models_texture_names[6];
#include <common/spring_player_platform.h>
extern NJS_POINT3 weapons_bed_2p_spring_platform_models_points_1[26];
extern NJS_VECTOR weapons_bed_2p_spring_platform_models_vectors_1[26];
extern NJS_TEX weapons_bed_2p_spring_platform_models_textures_1[76];
extern GJS_ARRAY weapons_bed_2p_spring_platform_models_geometry_object_1_model_vertex_arrays[4];
extern GJS_MATERIAL weapons_bed_2p_spring_platform_models_geometry_materials_1[10];
extern GJS_MATERIAL weapons_bed_2p_spring_platform_models_geometry_materials_2[2];
extern Uint8 weapons_bed_2p_spring_platform_models_geometry_meshes_1_1_display_list[256];
extern Uint8 weapons_bed_2p_spring_platform_models_geometry_meshes_1_2_display_list[96];
extern GJS_MESHSET weapons_bed_2p_spring_platform_models_geometry_meshes_1[2];
extern GJS_MODEL weapons_bed_2p_spring_platform_models_geometry_object_1_model;
extern GJS_OBJECT weapons_bed_2p_spring_platform_models_geometry_object_1;
extern NJS_POINT3 weapons_bed_2p_spring_platform_models_points_2[6];
extern NJS_VECTOR weapons_bed_2p_spring_platform_models_vectors_2[6];
extern NJS_TEX weapons_bed_2p_spring_platform_models_textures_2[12];
extern GJS_ARRAY weapons_bed_2p_spring_platform_models_geometry_object_2_model_vertex_arrays[4];
extern GJS_MATERIAL weapons_bed_2p_spring_platform_models_geometry_materials_3[10];
extern Uint8 weapons_bed_2p_spring_platform_models_geometry_meshes_2_1_display_list[64];
extern GJS_MESHSET weapons_bed_2p_spring_platform_models_geometry_meshes_2[1];
extern GJS_MODEL weapons_bed_2p_spring_platform_models_geometry_object_2_model;
extern GJS_OBJECT weapons_bed_2p_spring_platform_models_geometry_object_2;
extern NJS_POINT3 weapons_bed_2p_spring_platform_models_points_3[86];
extern NJS_VECTOR weapons_bed_2p_spring_platform_models_vectors_3[86];
extern NJS_TEX weapons_bed_2p_spring_platform_models_textures_3[252];
extern GJS_ARRAY weapons_bed_2p_spring_platform_models_geometry_model_3_vertex_arrays[4];
extern GJS_MATERIAL weapons_bed_2p_spring_platform_models_geometry_materials_4[10];
extern GJS_MATERIAL weapons_bed_2p_spring_platform_models_geometry_materials_5[1];
extern GJS_MATERIAL weapons_bed_2p_spring_platform_models_geometry_materials_6[1];
extern GJS_MATERIAL weapons_bed_2p_spring_platform_models_geometry_materials_7[1];
extern GJS_MATERIAL weapons_bed_2p_spring_platform_models_geometry_materials_8[1];
extern Uint8 weapons_bed_2p_spring_platform_models_geometry_meshes_3_1_display_list[320];
extern Uint8 weapons_bed_2p_spring_platform_models_geometry_meshes_3_2_display_list[352];
extern Uint8 weapons_bed_2p_spring_platform_models_geometry_meshes_3_3_display_list[32];
extern Uint8 weapons_bed_2p_spring_platform_models_geometry_meshes_3_4_display_list[64];
extern Uint8 weapons_bed_2p_spring_platform_models_geometry_meshes_3_5_display_list[320];
extern GJS_MESHSET weapons_bed_2p_spring_platform_models_geometry_meshes_3[5];
extern GJS_MODEL weapons_bed_2p_spring_platform_models_geometry_model_3;

extern NJS_MATERIAL weapons_bed_2p_spring_platform_models_materials[1];
extern Sint16 weapons_bed_2p_spring_platform_models_model_meshes_1_indices[24];
extern NJS_MESHSET_GC24 weapons_bed_2p_spring_platform_models_model_meshes[1];
extern NJS_POINT3 weapons_bed_2p_spring_platform_models_points_4[8];
extern NJS_VECTOR weapons_bed_2p_spring_platform_models_vectors_4[8];
extern NJS_MODEL weapons_bed_2p_spring_platform_models_model;

/* String. */
char weapons_bed_2p_sikake_02_128_label_6[14] = {
ASSET_weapons_bed_2p_sikake_02_128_label_6
};

/* String. */
char weapons_bed_2p_sikake_03_64_label_5[13] = {
ASSET_weapons_bed_2p_sikake_03_64_label_5
};

/* String. */
char weapons_bed_2p_sikake_06_64_label_4[13] = {
ASSET_weapons_bed_2p_sikake_06_64_label_4
};

/* String. */
char weapons_bed_2p_sikake_11_64_label_3[13] = {
ASSET_weapons_bed_2p_sikake_11_64_label_3
};

/* String. */
char weapons_bed_2p_sikake_17_64_label_3[13] = {
ASSET_weapons_bed_2p_sikake_17_64_label_3
};

/* String. */
char weapons_bed_2p_sikake_21_128_label_2[14] = {
ASSET_weapons_bed_2p_sikake_21_128_label_2
};

/* Texture names. */
NJS_TEXNAME weapons_bed_2p_spring_platform_models_texture_names[6] = {
#include "assets/stg15D/weapons_bed_2p_spring_platform_models_texture_names.inc"
    { weapons_bed_2p_spring_platform_models_texture_names_fields_0(weapons_bed_2p_sikake_02_128_label_6) },
    { weapons_bed_2p_spring_platform_models_texture_names_fields_1(weapons_bed_2p_sikake_03_64_label_5) },
    { weapons_bed_2p_spring_platform_models_texture_names_fields_2(weapons_bed_2p_sikake_06_64_label_4) },
    { weapons_bed_2p_spring_platform_models_texture_names_fields_3(weapons_bed_2p_sikake_11_64_label_3) },
    { weapons_bed_2p_spring_platform_models_texture_names_fields_4(weapons_bed_2p_sikake_17_64_label_3) },
    { weapons_bed_2p_spring_platform_models_texture_names_fields_5(weapons_bed_2p_sikake_21_128_label_2) },
};

/* Texture list. */
NJS_TEXLIST spring_player_platform_texture_list = {
#include "assets/stg15D/spring_player_platform_texture_list.inc"
    spring_player_platform_texture_list_fields_0(weapons_bed_2p_spring_platform_models_texture_names)
};

/* Positions. */
NJS_POINT3 weapons_bed_2p_spring_platform_models_points_1[26] = {
ASSET_weapons_bed_2p_spring_platform_models_points_1
};

/* Normals. */
NJS_VECTOR weapons_bed_2p_spring_platform_models_vectors_1[26] = {
ASSET_weapons_bed_2p_spring_platform_models_vectors_1
};

/* Uv. */
NJS_TEX weapons_bed_2p_spring_platform_models_textures_1[76] = {
ASSET_weapons_bed_2p_spring_platform_models_textures_1
};

/* Attribute array. */
GJS_ARRAY weapons_bed_2p_spring_platform_models_geometry_object_1_model_vertex_arrays[4] = {
#include "assets/stg15D/weapons_bed_2p_spring/_platform_models_geometry_object_1_model_vertex_arrays.inc"
    _platform_models_geometry_object_1_model_vertex_arrays_fields_0(weapons_bed_2p_spring_platform_models_points_1, weapons_bed_2p_spring_platform_models_vectors_1, weapons_bed_2p_spring_platform_models_textures_1),
};

/* Materials. */
GJS_MATERIAL weapons_bed_2p_spring_platform_models_geometry_materials_1[10] = {
ASSET_weapons_bed_2p_spring_platform_models_geometry_materials_1
};

/* Materials. */
GJS_MATERIAL weapons_bed_2p_spring_platform_models_geometry_materials_2[2] = {
ASSET_weapons_bed_2p_spring_platform_models_geometry_materials_2
};

/* Gx displaylist. */
Uint8 weapons_bed_2p_spring_platform_models_geometry_meshes_1_1_display_list[256] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_spring_platform_models_geometry_meshes_1_1_display_list
};

/* Gx displaylist. */
Uint8 weapons_bed_2p_spring_platform_models_geometry_meshes_1_2_display_list[96] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_spring_platform_models_geometry_meshes_1_2_display_list
};

/* Meshsets. */
GJS_MESHSET weapons_bed_2p_spring_platform_models_geometry_meshes_1[2] = {
#include "assets/stg15D/weapons_bed_2p_spring_platform_models_geometry_meshes_1.inc"
    { weapons_bed_2p_spring_platform_models_geometry_meshes_1_fields_0(weapons_bed_2p_spring_platform_models_geometry_materials_1, weapons_bed_2p_spring_platform_models_geometry_meshes_1_1_display_list) },
    { weapons_bed_2p_spring_platform_models_geometry_meshes_1_fields_1(weapons_bed_2p_spring_platform_models_geometry_materials_2, weapons_bed_2p_spring_platform_models_geometry_meshes_1_2_display_list) },
};

/* Model. */
GJS_MODEL weapons_bed_2p_spring_platform_models_geometry_object_1_model = {
#include "assets/stg15D/weapons/bed_2p_spring_platform_models_geometry_object_1_model.inc"
    bed_2p_spring_platform_models_geometry_object_1_model_fields_0(weapons_bed_2p_spring_platform_models_geometry_object_1_model_vertex_arrays, weapons_bed_2p_spring_platform_models_geometry_meshes_1)
};

/* Object. */
GJS_OBJECT weapons_bed_2p_spring_platform_models_geometry_object_1 = {
#include "assets/stg15D/weapons_bed_2p_spring_platform_models_geometry_object_1.inc"
    weapons_bed_2p_spring_platform_models_geometry_object_1_fields_0(&weapons_bed_2p_spring_platform_models_geometry_object_1_model, NULL, NULL)
};

/* Positions. */
NJS_POINT3 weapons_bed_2p_spring_platform_models_points_2[6] = {
ASSET_weapons_bed_2p_spring_platform_models_points_2
};

/* Normals. */
NJS_VECTOR weapons_bed_2p_spring_platform_models_vectors_2[6] = {
ASSET_weapons_bed_2p_spring_platform_models_vectors_2
};

/* Uv. */
NJS_TEX weapons_bed_2p_spring_platform_models_textures_2[12] = {
ASSET_weapons_bed_2p_spring_platform_models_textures_2
};

/* Attribute array. */
GJS_ARRAY weapons_bed_2p_spring_platform_models_geometry_object_2_model_vertex_arrays[4] = {
#include "assets/stg15D/weapons_bed_2p_spring/_platform_models_geometry_object_2_model_vertex_arrays.inc"
    _platform_models_geometry_object_2_model_vertex_arrays_fields_0(weapons_bed_2p_spring_platform_models_points_2, weapons_bed_2p_spring_platform_models_vectors_2, weapons_bed_2p_spring_platform_models_textures_2),
};

/* Materials. */
GJS_MATERIAL weapons_bed_2p_spring_platform_models_geometry_materials_3[10] = {
ASSET_weapons_bed_2p_spring_platform_models_geometry_materials_3
};

/* Gx displaylist. */
Uint8 weapons_bed_2p_spring_platform_models_geometry_meshes_2_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_spring_platform_models_geometry_meshes_2_1_display_list
};

/* Meshsets. */
GJS_MESHSET weapons_bed_2p_spring_platform_models_geometry_meshes_2[1] = {
#include "assets/stg15D/weapons_bed_2p_spring_platform_models_geometry_meshes_2.inc"
    { weapons_bed_2p_spring_platform_models_geometry_meshes_2_fields_0(weapons_bed_2p_spring_platform_models_geometry_materials_3, weapons_bed_2p_spring_platform_models_geometry_meshes_2_1_display_list) },
};

/* Model. */
GJS_MODEL weapons_bed_2p_spring_platform_models_geometry_object_2_model = {
#include "assets/stg15D/weapons/bed_2p_spring_platform_models_geometry_object_2_model.inc"
    bed_2p_spring_platform_models_geometry_object_2_model_fields_0(weapons_bed_2p_spring_platform_models_geometry_object_2_model_vertex_arrays, weapons_bed_2p_spring_platform_models_geometry_meshes_2)
};

/* Object. */
GJS_OBJECT weapons_bed_2p_spring_platform_models_geometry_object_2 = {
#include "assets/stg15D/weapons_bed_2p_spring_platform_models_geometry_object_2.inc"
    weapons_bed_2p_spring_platform_models_geometry_object_2_fields_0(&weapons_bed_2p_spring_platform_models_geometry_object_2_model, &weapons_bed_2p_spring_platform_models_geometry_object_1, NULL)
};

/* Positions. */
NJS_POINT3 weapons_bed_2p_spring_platform_models_points_3[86] = {
ASSET_weapons_bed_2p_spring_platform_models_points_3
};

/* Normals. */
NJS_VECTOR weapons_bed_2p_spring_platform_models_vectors_3[86] = {
ASSET_weapons_bed_2p_spring_platform_models_vectors_3
};

/* Uv. */
NJS_TEX weapons_bed_2p_spring_platform_models_textures_3[252] = {
ASSET_weapons_bed_2p_spring_platform_models_textures_3
};

/* Attribute array. */
GJS_ARRAY weapons_bed_2p_spring_platform_models_geometry_model_3_vertex_arrays[4] = {
#include "assets/stg15D/weapons_bed_2p_spring_platform_models_geometry/model_3_vertex_arrays.inc"
    model_3_vertex_arrays_fields_0(weapons_bed_2p_spring_platform_models_points_3, weapons_bed_2p_spring_platform_models_vectors_3, weapons_bed_2p_spring_platform_models_textures_3),
};

/* Materials. */
GJS_MATERIAL weapons_bed_2p_spring_platform_models_geometry_materials_4[10] = {
ASSET_weapons_bed_2p_spring_platform_models_geometry_materials_4
};

/* Materials. */
GJS_MATERIAL weapons_bed_2p_spring_platform_models_geometry_materials_5[1] = {
ASSET_weapons_bed_2p_spring_platform_models_geometry_materials_5
};

/* Materials. */
GJS_MATERIAL weapons_bed_2p_spring_platform_models_geometry_materials_6[1] = {
ASSET_weapons_bed_2p_spring_platform_models_geometry_materials_6
};

/* Materials. */
GJS_MATERIAL weapons_bed_2p_spring_platform_models_geometry_materials_7[1] = {
ASSET_weapons_bed_2p_spring_platform_models_geometry_materials_7
};

/* Materials. */
GJS_MATERIAL weapons_bed_2p_spring_platform_models_geometry_materials_8[1] = {
ASSET_weapons_bed_2p_spring_platform_models_geometry_materials_8
};

/* Gx displaylist. */
Uint8 weapons_bed_2p_spring_platform_models_geometry_meshes_3_1_display_list[320] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_spring_platform_models_geometry_meshes_3_1_display_list
};

/* Gx displaylist. */
Uint8 weapons_bed_2p_spring_platform_models_geometry_meshes_3_2_display_list[352] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_spring_platform_models_geometry_meshes_3_2_display_list
};

/* Gx displaylist. */
Uint8 weapons_bed_2p_spring_platform_models_geometry_meshes_3_3_display_list[32] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_spring_platform_models_geometry_meshes_3_3_display_list
};

/* Gx displaylist. */
Uint8 weapons_bed_2p_spring_platform_models_geometry_meshes_3_4_display_list[64] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_spring_platform_models_geometry_meshes_3_4_display_list
};

/* Gx displaylist. */
Uint8 weapons_bed_2p_spring_platform_models_geometry_meshes_3_5_display_list[320] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_spring_platform_models_geometry_meshes_3_5_display_list
};

/* Meshsets. */
GJS_MESHSET weapons_bed_2p_spring_platform_models_geometry_meshes_3[5] = {
#include "assets/stg15D/weapons_bed_2p_spring_platform_models_geometry_meshes_3.inc"
    { weapons_bed_2p_spring_platform_models_geometry_meshes_3_fields_0(weapons_bed_2p_spring_platform_models_geometry_materials_4, weapons_bed_2p_spring_platform_models_geometry_meshes_3_1_display_list) },
    { weapons_bed_2p_spring_platform_models_geometry_meshes_3_fields_1(weapons_bed_2p_spring_platform_models_geometry_materials_5, weapons_bed_2p_spring_platform_models_geometry_meshes_3_2_display_list) },
    { weapons_bed_2p_spring_platform_models_geometry_meshes_3_fields_2(weapons_bed_2p_spring_platform_models_geometry_materials_6, weapons_bed_2p_spring_platform_models_geometry_meshes_3_3_display_list) },
    { weapons_bed_2p_spring_platform_models_geometry_meshes_3_fields_3(weapons_bed_2p_spring_platform_models_geometry_materials_7, weapons_bed_2p_spring_platform_models_geometry_meshes_3_4_display_list) },
    { weapons_bed_2p_spring_platform_models_geometry_meshes_3_fields_4(weapons_bed_2p_spring_platform_models_geometry_materials_8, weapons_bed_2p_spring_platform_models_geometry_meshes_3_5_display_list) },
};

/* Model. */
GJS_MODEL weapons_bed_2p_spring_platform_models_geometry_model_3 = {
#include "assets/stg15D/weapons_bed_2p_spring_platform_models_geometry_model_3.inc"
    weapons_bed_2p_spring_platform_models_geometry_model_3_fields_0(weapons_bed_2p_spring_platform_models_geometry_model_3_vertex_arrays, NULL, weapons_bed_2p_spring_platform_models_geometry_meshes_3, NULL)
};

/* Object. */
GJS_OBJECT spring_player_platform_object_01 = {
#include "assets/stg15D/spring_player_platform_object_01.inc"
    spring_player_platform_object_01_fields_0(&weapons_bed_2p_spring_platform_models_geometry_model_3, &weapons_bed_2p_spring_platform_models_geometry_object_2, NULL)
};

/* Basic material. */
NJS_MATERIAL weapons_bed_2p_spring_platform_models_materials[1] = {
ASSET_weapons_bed_2p_spring_platform_models_materials
};

/* Basic indices. */
Sint16 weapons_bed_2p_spring_platform_models_model_meshes_1_indices[24] = {
ASSET_weapons_bed_2p_spring_platform_models_model_meshes_1_indices
};

/* Basic meshset. */
NJS_MESHSET_GC24 weapons_bed_2p_spring_platform_models_model_meshes[1] = {
#include "assets/stg15D/weapons_bed_2p_spring_platform_models_model_meshes.inc"
    { weapons_bed_2p_spring_platform_models_model_meshes_fields_0(weapons_bed_2p_spring_platform_models_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

/* Positions. */
NJS_POINT3 weapons_bed_2p_spring_platform_models_points_4[8] = {
ASSET_weapons_bed_2p_spring_platform_models_points_4
};

/* Normals. */
NJS_VECTOR weapons_bed_2p_spring_platform_models_vectors_4[8] = {
ASSET_weapons_bed_2p_spring_platform_models_vectors_4
};

/* Model. */
NJS_MODEL weapons_bed_2p_spring_platform_models_model = {
#include "assets/stg15D/weapons_bed_2p_spring_platform_models_model.inc"
    weapons_bed_2p_spring_platform_models_model_fields_0(weapons_bed_2p_spring_platform_models_points_4, weapons_bed_2p_spring_platform_models_vectors_4, (NJS_MESHSET*)&weapons_bed_2p_spring_platform_models_model_meshes, weapons_bed_2p_spring_platform_models_materials)
};

/* Object. */
NJS_OBJECT spring_player_platform_object_02 = {
#include "assets/stg15D/spring_player_platform_object_02.inc"
    spring_player_platform_object_02_fields_0(&weapons_bed_2p_spring_platform_models_model, NULL, NULL)
};

#define AquaticMine2pSpringPlatformRuntimeRecordsTextureListPointers weapons_bed_2p_spring_platform_runtime_records_texture_list_table
#include "src/OBJECT/shared/assets/platform/launchers/spring_platform_runtime_records.inc"
