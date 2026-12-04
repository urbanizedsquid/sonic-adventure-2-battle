#include "assets/boss_bigbogyD/ginja_stage_mo.inc"
#include "assets/stg22D/ginja_stage_models.inc"
#include "assets/stg40D/ginja_stage_models.inc"
#include "assets/stg57D/ginja_stage_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"

#define GX_INDEX111(v0,v1,v2) v0,v1,v2

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv

extern char shared_ginja_stage_models_sikake_02_128_texture_name[14];
extern char shared_ginja_stage_models_sikake_03_64_texture_name[13];
extern char shared_ginja_stage_models_sikake_06_64_texture_name[13];
extern char shared_ginja_stage_models_sikake_11_64_texture_name[13];
extern char shared_ginja_stage_models_sikake_17_64_texture_name[13];
extern char shared_ginja_stage_models_sikake_21_128_texture_name[14];
extern NJS_TEXNAME shared_ginja_stage_models_texture_names[6];
#include <common/spring_player_platform.h>
extern NJS_POINT3 shared_ginja_stage_models_points_1[26];
extern NJS_VECTOR shared_ginja_stage_models_vectors_1[26];
extern NJS_TEX shared_ginja_stage_models_texcoords_1[76];
extern GJS_ARRAY shared_ginja_stage_models_vertex_arrays_1[4];
extern GJS_MATERIAL shared_ginja_stage_models_ginja_materials_1[10];
extern GJS_MATERIAL shared_ginja_stage_models_ginja_materials_2[2];
extern Uint8 SpringPlatformStageGinjaMeshSet1Entry0DisplayList[256];
extern Uint8 SpringPlatformStageGinjaMeshSet1Entry1DisplayList[96];
extern GJS_MESHSET shared_ginja_stage_models_mesh_sets_1[2];
extern GJS_MODEL shared_ginja_stage_models_ginja_models_1;
extern GJS_OBJECT shared_ginja_stage_models_ginja_objects_1;
extern NJS_POINT3 shared_ginja_stage_models_points_2[6];
extern NJS_VECTOR shared_ginja_stage_models_vectors_2[6];
extern NJS_TEX shared_ginja_stage_models_texcoords_2[12];
extern GJS_ARRAY shared_ginja_stage_models_vertex_arrays_2[4];
extern GJS_MATERIAL shared_ginja_stage_models_ginja_materials_3[10];
extern Uint8 SpringPlatformStageGinjaMeshSet2Entry0DisplayList[64];
extern GJS_MESHSET shared_ginja_stage_models_mesh_sets_2[1];
extern GJS_MODEL shared_ginja_stage_models_ginja_models_2;
extern GJS_OBJECT shared_ginja_stage_models_ginja_objects_2;
extern NJS_POINT3 shared_ginja_stage_models_points_3[86];
extern NJS_VECTOR shared_ginja_stage_models_vectors_3[86];
extern NJS_TEX shared_ginja_stage_models_texcoords_3[252];
extern GJS_ARRAY shared_ginja_stage_models_vertex_arrays_3[4];
extern GJS_MATERIAL shared_ginja_stage_models_ginja_materials_4[10];
extern GJS_MATERIAL shared_ginja_stage_models_ginja_materials_5[1];
extern GJS_MATERIAL shared_ginja_stage_models_ginja_materials_6[1];
extern GJS_MATERIAL shared_ginja_stage_models_ginja_materials_7[1];
extern GJS_MATERIAL shared_ginja_stage_models_ginja_materials_8[1];
extern Uint8 SpringPlatformStageGinjaMeshSet3Entry0DisplayList[320];
extern Uint8 SpringPlatformStageGinjaMeshSet3Entry1DisplayList[352];
extern Uint8 SpringPlatformStageGinjaMeshSet3Entry2DisplayList[32];
extern Uint8 SpringPlatformStageGinjaMeshSet3Entry3DisplayList[64];
extern Uint8 SpringPlatformStageGinjaMeshSet3Entry4DisplayList[320];
extern GJS_MESHSET shared_ginja_stage_models_mesh_sets_3[5];
extern GJS_MODEL shared_ginja_stage_models_ginja_models_3;

extern NJS_MATERIAL shared_ginja_stage_models_ninja_materials[1];
extern Sint16 shared_ginja_stage_models_indices[24];
extern NJS_MESHSET_GC24 shared_ginja_stage_models_mesh_sets_4[1];
extern NJS_POINT3 shared_ginja_stage_models_points_4[8];
extern NJS_VECTOR shared_ginja_stage_models_vectors_4[8];
extern NJS_MODEL shared_ginja_stage_models_ninja_models;

extern Float spring_player_platform_rider_y_offset_character_0;
extern Float spring_player_platform_rider_y_offset_character_1;
extern Float spring_player_platform_rider_y_offset_character_4;
extern Float spring_player_platform_rider_y_offset_character_5;
extern Float spring_player_platform_rider_y_offset_character_7;
extern Float spring_player_platform_rider_y_offset_character_6;
extern Float spring_player_platform_rider_y_offset_character_8;
extern Float spring_player_platform_rider_y_offset_character_12;
extern Float spring_player_platform_rider_y_offset_character_15;
extern Float spring_player_platform_rider_y_offset_character_16;
extern Float spring_player_platform_rider_y_offset_character_14;
extern Float spring_player_platform_rider_y_offset_character_13;
extern NJS_TEXLIST* springPlayerPlatformTextureGroups[2];

char shared_ginja_stage_models_sikake_02_128_texture_name[14] __attribute__((aligned(4))) = "sikake_02_128";

char shared_ginja_stage_models_sikake_03_64_texture_name[13] __attribute__((aligned(4))) = "sikake_03_64";

char shared_ginja_stage_models_sikake_06_64_texture_name[13] __attribute__((aligned(4))) = "sikake_06_64";

char shared_ginja_stage_models_sikake_11_64_texture_name[13] __attribute__((aligned(4))) = "sikake_11_64";

char shared_ginja_stage_models_sikake_17_64_texture_name[13] __attribute__((aligned(4))) = "sikake_17_64";

char shared_ginja_stage_models_sikake_21_128_texture_name[14] __attribute__((aligned(4))) = "sikake_21_128";

NJS_TEXNAME shared_ginja_stage_models_texture_names[6] = {
#include "assets/boss_bigbogyD/shared_ginja_stage_models_texture_names.inc"
    { shared_ginja_stage_models_texture_names_fields_0(shared_ginja_stage_models_sikake_02_128_texture_name) },
    { shared_ginja_stage_models_texture_names_fields_1(shared_ginja_stage_models_sikake_03_64_texture_name) },
    { shared_ginja_stage_models_texture_names_fields_2(shared_ginja_stage_models_sikake_06_64_texture_name) },
    { shared_ginja_stage_models_texture_names_fields_3(shared_ginja_stage_models_sikake_11_64_texture_name) },
    { shared_ginja_stage_models_texture_names_fields_4(shared_ginja_stage_models_sikake_17_64_texture_name) },
    { shared_ginja_stage_models_texture_names_fields_5(shared_ginja_stage_models_sikake_21_128_texture_name) },
};

NJS_TEXLIST spring_player_platform_texture_list = {
#include "assets/boss_bigbogyD/spring_player_platform_texture_list.inc"
    spring_player_platform_texture_list_fields_0(shared_ginja_stage_models_texture_names)
};

NJS_POINT3 shared_ginja_stage_models_points_1[26] = {
ASSET_shared_ginja_stage_models_points_1
};

NJS_VECTOR shared_ginja_stage_models_vectors_1[26] = {
ASSET_shared_ginja_stage_models_vectors_1
};

NJS_TEX shared_ginja_stage_models_texcoords_1[76] = {
ASSET_shared_ginja_stage_models_texcoords_1
};

GJS_ARRAY shared_ginja_stage_models_vertex_arrays_1[4] = {
#include "assets/boss_bigbogyD/shared_ginja_stage_models_vertex_arrays_1.inc"
    { shared_ginja_stage_models_vertex_arrays_1_fields_0(shared_ginja_stage_models_points_1) },
    { shared_ginja_stage_models_vertex_arrays_1_fields_1(shared_ginja_stage_models_vectors_1) },
    { shared_ginja_stage_models_vertex_arrays_1_fields_2(shared_ginja_stage_models_texcoords_1) },
    { shared_ginja_stage_models_vertex_arrays_1_fields_3(NULL) },
};

GJS_MATERIAL shared_ginja_stage_models_ginja_materials_1[10] = {
ASSET_shared_ginja_stage_models_ginja_materials_1
};

GJS_MATERIAL shared_ginja_stage_models_ginja_materials_2[2] = {
ASSET_shared_ginja_stage_models_ginja_materials_2
};

Uint8 SpringPlatformStageGinjaMeshSet1Entry0DisplayList[256] __attribute__((aligned(32))) = {
ASSET_shared_ginja_stage_models_display_list_copy_1
};

Uint8 SpringPlatformStageGinjaMeshSet1Entry1DisplayList[96] __attribute__((aligned(32))) = {
ASSET_shared_ginja_stage_models_display_list_copy_2
};

GJS_MESHSET shared_ginja_stage_models_mesh_sets_1[2] = {
#include "assets/boss_bigbogyD/shared_ginja_stage_models_mesh_sets_1.inc"
    { shared_ginja_stage_models_mesh_sets_1_fields_0(shared_ginja_stage_models_ginja_materials_1, SpringPlatformStageGinjaMeshSet1Entry0DisplayList) },
    { shared_ginja_stage_models_mesh_sets_1_fields_1(shared_ginja_stage_models_ginja_materials_2, SpringPlatformStageGinjaMeshSet1Entry1DisplayList) },
};

GJS_MODEL shared_ginja_stage_models_ginja_models_1 = {
#include "assets/boss_bigbogyD/shared_ginja_stage_models_ginja_models_1.inc"
    shared_ginja_stage_models_ginja_models_1_fields_0(shared_ginja_stage_models_vertex_arrays_1, NULL, shared_ginja_stage_models_mesh_sets_1, NULL)
};

GJS_OBJECT shared_ginja_stage_models_ginja_objects_1 = {
#include "assets/boss_bigbogyD/shared_ginja_stage_models_ginja_objects_1.inc"
    shared_ginja_stage_models_ginja_objects_1_fields_0(&shared_ginja_stage_models_ginja_models_1, NULL, NULL)
};

NJS_POINT3 shared_ginja_stage_models_points_2[6] = {
ASSET_shared_ginja_stage_models_points_2
};

NJS_VECTOR shared_ginja_stage_models_vectors_2[6] = {
ASSET_shared_ginja_stage_models_vectors_2
};

NJS_TEX shared_ginja_stage_models_texcoords_2[12] = {
ASSET_shared_ginja_stage_models_texcoords_2
};

GJS_ARRAY shared_ginja_stage_models_vertex_arrays_2[4] = {
#include "assets/boss_bigbogyD/shared_ginja_stage_models_vertex_arrays_2.inc"
    { shared_ginja_stage_models_vertex_arrays_2_fields_0(shared_ginja_stage_models_points_2) },
    { shared_ginja_stage_models_vertex_arrays_2_fields_1(shared_ginja_stage_models_vectors_2) },
    { shared_ginja_stage_models_vertex_arrays_2_fields_2(shared_ginja_stage_models_texcoords_2) },
    { shared_ginja_stage_models_vertex_arrays_2_fields_3(NULL) },
};

GJS_MATERIAL shared_ginja_stage_models_ginja_materials_3[10] = {
ASSET_shared_ginja_stage_models_ginja_materials_3
};

Uint8 SpringPlatformStageGinjaMeshSet2Entry0DisplayList[64] __attribute__((aligned(32))) = {
ASSET_shared_ginja_stage_models_display_list_copy_3
};

GJS_MESHSET shared_ginja_stage_models_mesh_sets_2[1] = {
#include "assets/boss_bigbogyD/shared_ginja_stage_models_mesh_sets_2.inc"
    { shared_ginja_stage_models_mesh_sets_2_fields_0(shared_ginja_stage_models_ginja_materials_3, SpringPlatformStageGinjaMeshSet2Entry0DisplayList) },
};

GJS_MODEL shared_ginja_stage_models_ginja_models_2 = {
#include "assets/boss_bigbogyD/shared_ginja_stage_models_ginja_models_2.inc"
    shared_ginja_stage_models_ginja_models_2_fields_0(shared_ginja_stage_models_vertex_arrays_2, NULL, shared_ginja_stage_models_mesh_sets_2, NULL)
};

GJS_OBJECT shared_ginja_stage_models_ginja_objects_2 = {
#include "assets/boss_bigbogyD/shared_ginja_stage_models_ginja_objects_2.inc"
    shared_ginja_stage_models_ginja_objects_2_fields_0(&shared_ginja_stage_models_ginja_models_2, &shared_ginja_stage_models_ginja_objects_1, NULL)
};

NJS_POINT3 shared_ginja_stage_models_points_3[86] = {
ASSET_shared_ginja_stage_models_points_3
};

NJS_VECTOR shared_ginja_stage_models_vectors_3[86] = {
ASSET_shared_ginja_stage_models_vectors_3
};

NJS_TEX shared_ginja_stage_models_texcoords_3[252] = {
ASSET_shared_ginja_stage_models_texcoords_3
};

GJS_ARRAY shared_ginja_stage_models_vertex_arrays_3[4] = {
#include "assets/boss_bigbogyD/shared_ginja_stage_models_vertex_arrays_3.inc"
    { shared_ginja_stage_models_vertex_arrays_3_fields_0(shared_ginja_stage_models_points_3) },
    { shared_ginja_stage_models_vertex_arrays_3_fields_1(shared_ginja_stage_models_vectors_3) },
    { shared_ginja_stage_models_vertex_arrays_3_fields_2(shared_ginja_stage_models_texcoords_3) },
    { shared_ginja_stage_models_vertex_arrays_3_fields_3(NULL) },
};

GJS_MATERIAL shared_ginja_stage_models_ginja_materials_4[10] = {
ASSET_shared_ginja_stage_models_ginja_materials_4
};

GJS_MATERIAL shared_ginja_stage_models_ginja_materials_5[1] = {
ASSET_shared_ginja_stage_models_ginja_materials_5
};

GJS_MATERIAL shared_ginja_stage_models_ginja_materials_6[1] = {
ASSET_shared_ginja_stage_models_ginja_materials_6
};

GJS_MATERIAL shared_ginja_stage_models_ginja_materials_7[1] = {
ASSET_shared_ginja_stage_models_ginja_materials_7
};

GJS_MATERIAL shared_ginja_stage_models_ginja_materials_8[1] = {
ASSET_shared_ginja_stage_models_ginja_materials_8
};

Uint8 SpringPlatformStageGinjaMeshSet3Entry0DisplayList[320] __attribute__((aligned(32))) = {
ASSET_shared_ginja_stage_models_display_list_copy_4
};

Uint8 SpringPlatformStageGinjaMeshSet3Entry1DisplayList[352] __attribute__((aligned(32))) = {
ASSET_shared_ginja_stage_models_display_list_copy_5
};

Uint8 SpringPlatformStageGinjaMeshSet3Entry2DisplayList[32] __attribute__((aligned(32))) = {
ASSET_shared_ginja_stage_models_display_list_copy_6
};

Uint8 SpringPlatformStageGinjaMeshSet3Entry3DisplayList[64] __attribute__((aligned(32))) = {
ASSET_shared_ginja_stage_models_display_list_copy_7
};

Uint8 SpringPlatformStageGinjaMeshSet3Entry4DisplayList[320] __attribute__((aligned(32))) = {
ASSET_shared_ginja_stage_models_display_list_copy_8
};

GJS_MESHSET shared_ginja_stage_models_mesh_sets_3[5] = {
#include "assets/boss_bigbogyD/shared_ginja_stage_models_mesh_sets_3.inc"
    { shared_ginja_stage_models_mesh_sets_3_fields_0(shared_ginja_stage_models_ginja_materials_4, SpringPlatformStageGinjaMeshSet3Entry0DisplayList) },
    { shared_ginja_stage_models_mesh_sets_3_fields_1(shared_ginja_stage_models_ginja_materials_5, SpringPlatformStageGinjaMeshSet3Entry1DisplayList) },
    { shared_ginja_stage_models_mesh_sets_3_fields_2(shared_ginja_stage_models_ginja_materials_6, SpringPlatformStageGinjaMeshSet3Entry2DisplayList) },
    { shared_ginja_stage_models_mesh_sets_3_fields_3(shared_ginja_stage_models_ginja_materials_7, SpringPlatformStageGinjaMeshSet3Entry3DisplayList) },
    { shared_ginja_stage_models_mesh_sets_3_fields_4(shared_ginja_stage_models_ginja_materials_8, SpringPlatformStageGinjaMeshSet3Entry4DisplayList) },
};

GJS_MODEL shared_ginja_stage_models_ginja_models_3 = {
#include "assets/boss_bigbogyD/shared_ginja_stage_models_ginja_models_3.inc"
    shared_ginja_stage_models_ginja_models_3_fields_0(shared_ginja_stage_models_vertex_arrays_3, NULL, shared_ginja_stage_models_mesh_sets_3, NULL)
};

GJS_OBJECT spring_player_platform_object_01 = {
#include "assets/boss_bigbogyD/spring_player_platform_object_01.inc"
    spring_player_platform_object_01_fields_0(&shared_ginja_stage_models_ginja_models_3, &shared_ginja_stage_models_ginja_objects_2, NULL)
};

NJS_MATERIAL shared_ginja_stage_models_ninja_materials[1] = {
ASSET_shared_ginja_stage_models_ninja_materials
};

Sint16 shared_ginja_stage_models_indices[24] = {
ASSET_shared_ginja_stage_models_indices
};

NJS_MESHSET_GC24 shared_ginja_stage_models_mesh_sets_4[1] = {
#include "assets/boss_bigbogyD/shared_ginja_stage_models_mesh_sets_4.inc"
    { shared_ginja_stage_models_mesh_sets_4_fields_0(shared_ginja_stage_models_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 shared_ginja_stage_models_points_4[8] = {
ASSET_shared_ginja_stage_models_points_4
};

NJS_VECTOR shared_ginja_stage_models_vectors_4[8] = {
ASSET_shared_ginja_stage_models_vectors_4
};

NJS_MODEL shared_ginja_stage_models_ninja_models = {
#include "assets/boss_bigbogyD/shared_ginja_stage_models_ninja_models.inc"
    shared_ginja_stage_models_ninja_models_fields_0(shared_ginja_stage_models_points_4, shared_ginja_stage_models_vectors_4, (NJS_MESHSET*)&shared_ginja_stage_models_mesh_sets_4, shared_ginja_stage_models_ninja_materials)
};

NJS_OBJECT spring_player_platform_object_02 = {
#include "assets/boss_bigbogyD/spring_player_platform_object_02.inc"
    spring_player_platform_object_02_fields_0(&shared_ginja_stage_models_ninja_models, NULL, NULL)
};

Float spring_player_platform_rider_y_offset_character_0 =
ASSET_spring_player_platform_rider_y_offset_character_0
;

Float spring_player_platform_rider_y_offset_character_1 =
ASSET_spring_player_platform_rider_y_offset_character_1
;

Float spring_player_platform_rider_y_offset_character_4 =
ASSET_spring_player_platform_rider_y_offset_character_4
;

Float spring_player_platform_rider_y_offset_character_5 =
ASSET_spring_player_platform_rider_y_offset_character_5
;

Float spring_player_platform_rider_y_offset_character_7 =
ASSET_spring_player_platform_rider_y_offset_character_7
;

Float spring_player_platform_rider_y_offset_character_6 =
ASSET_spring_player_platform_rider_y_offset_character_6
;

Float spring_player_platform_rider_y_offset_character_8 =
ASSET_spring_player_platform_rider_y_offset_character_8
;

Float spring_player_platform_rider_y_offset_character_12 =
ASSET_spring_player_platform_rider_y_offset_character_12
;

Float spring_player_platform_rider_y_offset_character_15 =
ASSET_spring_player_platform_rider_y_offset_character_15
;

Float spring_player_platform_rider_y_offset_character_16 =
ASSET_spring_player_platform_rider_y_offset_character_16
;

Float spring_player_platform_rider_y_offset_character_14 =
ASSET_spring_player_platform_rider_y_offset_character_14
;

Float spring_player_platform_rider_y_offset_character_13 =
ASSET_spring_player_platform_rider_y_offset_character_13
;

NJS_TEXLIST* springPlayerPlatformTextureGroups[2] = { &spring_player_platform_texture_list, NULL };
