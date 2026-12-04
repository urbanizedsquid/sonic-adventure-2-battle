#include "assets/stg08D/ginja_geometry.inc"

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
extern char security_hall_enemy2_label_1[7];
extern char security_hall_enemy_01_label_1[9];
extern char security_hall_gun01_label_1[6];
extern char security_hall_gun_logo001_label_1[12];
extern char security_hall_miu128_pl001_label_2[13];
extern char security_hall_miu128_sh010_label_1[13];
extern char security_hall_miu256_sh001_label_1[13];
extern char security_hall_pr128_14_label_2[9];
extern NJS_TEXNAME security_hall_ginja_geometry_texture_list_1_names[8];
extern NJS_TEXLIST security_hall_ginja_geometry_texture_list_1;
extern NJS_POINT3 security_hall_ginja_geometry_points_1[267];
extern Uint32 security_hall_ginja_geometry_vertex_arrays_1_2_components[267];
extern NJS_TEX security_hall_ginja_geometry_textures_1[441];
extern GJS_ARRAY security_hall_ginja_geometry_vertex_arrays_1[4];
extern GJS_MATERIAL security_hall_ginja_geometry_meshes_1_1_materials[10];
extern GJS_MATERIAL security_hall_ginja_geometry_meshes_1_2_materials[2];
extern GJS_MATERIAL security_hall_ginja_geometry_materials_3[1];
extern GJS_MATERIAL security_hall_ginja_geometry_materials_4[1];
extern GJS_MATERIAL security_hall_ginja_geometry_materials_5[1];
extern GJS_MATERIAL security_hall_ginja_geometry_materials_6[1];
extern GJS_MATERIAL security_hall_ginja_geometry_materials_7[1];
extern Uint8 security_hall_ginja_geometry_meshes_1_1_display_list[576];
extern Uint8 security_hall_ginja_geometry_meshes_1_2_display_list[1760];
extern Uint8 security_hall_ginja_geometry_meshes_1_3_display_list[416];
extern Uint8 security_hall_ginja_geometry_meshes_1_4_display_list[256];
extern Uint8 security_hall_ginja_geometry_meshes_1_5_display_list[64];
extern Uint8 security_hall_ginja_geometry_meshes_1_6_display_list[160];
extern Uint8 security_hall_ginja_geometry_meshes_1_7_display_list[160];
extern Uint8 security_hall_ginja_geometry_meshes_1_8_display_list[96];
extern GJS_MESHSET security_hall_ginja_geometry_meshes_1[8];
extern GJS_MATERIAL security_hall_ginja_geometry_materials_8[10];
extern Uint8 security_hall_ginja_geometry_meshes_2_1_display_list[64];
extern GJS_MESHSET security_hall_ginja_geometry_meshes_2[1];
extern GJS_MODEL security_hall_ginja_geometry_ginja_models_1;
extern GJS_OBJECT security_hall_ginja_geometry_ginja_objects_1;
extern NJS_MATERIAL security_hall_ginja_geometry_ninja_materials_1[1];
extern Sint16 security_hall_ginja_geometry_object_1_model_meshes_1_indices[72];
extern NJS_MESHSET_GC24 security_hall_ginja_geometry_object_1_model_meshes[1];
extern NJS_POINT3 security_hall_ginja_geometry_points_2[31];
extern NJS_VECTOR security_hall_ginja_geometry_vectors_1[31];
extern NJS_MODEL security_hall_ginja_geometry_ninja_models_1;
extern NJS_OBJECT security_hall_ginja_geometry_objects_1;
extern char security_hall_pr64_3_label_3[7];
extern NJS_TEXNAME security_hall_ginja_geometry_texture_list_2_names[4];
extern NJS_TEXLIST security_hall_ginja_geometry_texture_list_2;
extern NJS_POINT3 security_hall_ginja_geometry_points_3[44];
extern Uint32 security_hall_ginja_geometry_vertex_arrays_2_2_components[44];
extern NJS_TEX security_hall_ginja_geometry_textures_2[56];
extern GJS_ARRAY security_hall_ginja_geometry_vertex_arrays_2[4];
extern GJS_MATERIAL security_hall_ginja_geometry_materials_9[10];
extern GJS_MATERIAL security_hall_ginja_geometry_materials_10[1];
extern GJS_MATERIAL security_hall_ginja_geometry_materials_11[1];
extern GJS_MATERIAL security_hall_ginja_geometry_materials_12[1];
extern Uint8 security_hall_ginja_geometry_meshes_3_1_display_list[32];
extern Uint8 security_hall_ginja_geometry_meshes_3_2_display_list[128];
extern Uint8 security_hall_ginja_geometry_meshes_3_3_display_list[64];
extern Uint8 security_hall_ginja_geometry_meshes_3_4_display_list[64];
extern Uint8 security_hall_ginja_geometry_meshes_3_5_display_list[64];
extern GJS_MESHSET security_hall_ginja_geometry_meshes_3[5];
extern GJS_MODEL security_hall_ginja_geometry_ginja_models_2;
extern GJS_OBJECT security_hall_ginja_geometry_ginja_objects_2;
extern NJS_MATERIAL security_hall_ginja_geometry_ninja_materials_2[1];
extern Sint16 security_hall_ginja_geometry_object_2_model_meshes_1_indices[20];
extern NJS_MESHSET_GC24 security_hall_ginja_geometry_object_2_model_meshes[1];
extern NJS_POINT3 security_hall_ginja_geometry_points_4[8];
extern NJS_VECTOR security_hall_ginja_geometry_vectors_2[8];
extern NJS_MODEL security_hall_ginja_geometry_ninja_models_2;
extern NJS_OBJECT security_hall_ginja_geometry_objects_2;
extern NJS_TEXNAME security_hall_ginja_geometry_texture_list_3_names[4];
extern NJS_TEXLIST security_hall_ginja_geometry_texture_list_3;
extern NJS_POINT3 security_hall_ginja_geometry_points_5[45];
extern Uint32 security_hall_ginja_geometry_object_3_model_vertex_arrays_2_components[45];
extern NJS_TEX security_hall_ginja_geometry_textures_3[58];
extern GJS_ARRAY security_hall_ginja_geometry_object_3_model_vertex_arrays[4];
extern GJS_MATERIAL security_hall_ginja_geometry_materials_13[10];
extern GJS_MATERIAL security_hall_ginja_geometry_materials_14[1];
extern GJS_MATERIAL security_hall_ginja_geometry_materials_15[1];
extern GJS_MATERIAL security_hall_ginja_geometry_materials_16[1];
extern Uint8 security_hall_ginja_geometry_meshes_4_1_display_list[32];
extern Uint8 security_hall_ginja_geometry_meshes_4_2_display_list[160];
extern Uint8 security_hall_ginja_geometry_meshes_4_3_display_list[64];
extern Uint8 security_hall_ginja_geometry_meshes_4_4_display_list[64];
extern Uint8 security_hall_ginja_geometry_meshes_4_5_display_list[64];
extern GJS_MESHSET security_hall_ginja_geometry_meshes_4[5];
extern GJS_MODEL security_hall_ginja_geometry_object_3_model;
extern GJS_OBJECT security_hall_ginja_geometry_object_3;
extern NJS_TEXNAME security_hall_ginja_geometry_texture_list_4_names[4];
extern NJS_TEXLIST security_hall_ginja_geometry_texture_list_4;
extern NJS_POINT3 security_hall_ginja_geometry_points_6[44];
extern Uint32 security_hall_ginja_geometry_object_4_model_vertex_arrays_2_components[44];
extern NJS_TEX security_hall_ginja_geometry_textures_4[56];
extern GJS_ARRAY security_hall_ginja_geometry_object_4_model_vertex_arrays[4];
extern GJS_MATERIAL security_hall_ginja_geometry_materials_17[10];
extern GJS_MATERIAL security_hall_ginja_geometry_materials_18[1];
extern GJS_MATERIAL security_hall_ginja_geometry_materials_19[1];
extern GJS_MATERIAL security_hall_ginja_geometry_materials_20[1];
extern Uint8 security_hall_ginja_geometry_meshes_5_1_display_list[32];
extern Uint8 security_hall_ginja_geometry_meshes_5_2_display_list[128];
extern Uint8 security_hall_ginja_geometry_meshes_5_3_display_list[64];
extern Uint8 security_hall_ginja_geometry_meshes_5_4_display_list[64];
extern Uint8 security_hall_ginja_geometry_meshes_5_5_display_list[64];
extern GJS_MESHSET security_hall_ginja_geometry_meshes_5[5];
extern GJS_MODEL security_hall_ginja_geometry_object_4_model;
extern GJS_OBJECT security_hall_ginja_geometry_object_4;
extern NJS_TEXNAME security_hall_ginja_geometry_texture_list_5_names[4];
extern NJS_TEXLIST security_hall_ginja_geometry_texture_list_5;
extern NJS_POINT3 security_hall_ginja_geometry_points_7[44];
extern Uint32 security_hall_ginja_geometry_object_5_model_vertex_arrays_2_components[44];
extern NJS_TEX security_hall_ginja_geometry_textures_5[56];
extern GJS_ARRAY security_hall_ginja_geometry_object_5_model_vertex_arrays[4];
extern GJS_MATERIAL security_hall_ginja_geometry_materials_21[10];
extern GJS_MATERIAL security_hall_ginja_geometry_materials_22[1];
extern GJS_MATERIAL security_hall_ginja_geometry_materials_23[1];
extern GJS_MATERIAL security_hall_ginja_geometry_materials_24[1];
extern Uint8 security_hall_ginja_geometry_meshes_6_1_display_list[32];
extern Uint8 security_hall_ginja_geometry_meshes_6_2_display_list[128];
extern Uint8 security_hall_ginja_geometry_meshes_6_3_display_list[64];
extern Uint8 security_hall_ginja_geometry_meshes_6_4_display_list[64];
extern Uint8 security_hall_ginja_geometry_meshes_6_5_display_list[64];
extern GJS_MESHSET security_hall_ginja_geometry_meshes_6[5];
extern GJS_MODEL security_hall_ginja_geometry_object_5_model;
extern GJS_OBJECT security_hall_ginja_geometry_object_5;

char security_hall_enemy2_label_1[7] __attribute__((aligned(4))) = "enemy2";

char security_hall_enemy_01_label_1[9] __attribute__((aligned(4))) = "enemy_01";

char security_hall_gun01_label_1[6] __attribute__((aligned(4))) = "gun01";

char security_hall_gun_logo001_label_1[12] __attribute__((aligned(4))) = "gun_logo001";

char security_hall_miu128_pl001_label_2[13] __attribute__((aligned(4))) = "miu128_pl001";

char security_hall_miu128_sh010_label_1[13] __attribute__((aligned(4))) = "miu128_sh010";

char security_hall_miu256_sh001_label_1[13] __attribute__((aligned(4))) = "miu256_sh001";

char security_hall_pr128_14_label_2[9] __attribute__((aligned(4))) = "pr128_14";

NJS_TEXNAME security_hall_ginja_geometry_texture_list_1_names[8] = {
#include "assets/stg08D/security_hall_ginja_geometry_texture_list_1_names.inc"
    { security_hall_ginja_geometry_texture_list_1_names_fields_0(security_hall_enemy2_label_1) },
    { security_hall_ginja_geometry_texture_list_1_names_fields_1(security_hall_enemy_01_label_1) },
    { security_hall_ginja_geometry_texture_list_1_names_fields_2(security_hall_gun01_label_1) },
    { security_hall_ginja_geometry_texture_list_1_names_fields_3(security_hall_gun_logo001_label_1) },
    { security_hall_ginja_geometry_texture_list_1_names_fields_4(security_hall_miu128_pl001_label_2) },
    { security_hall_ginja_geometry_texture_list_1_names_fields_5(security_hall_miu128_sh010_label_1) },
    { security_hall_ginja_geometry_texture_list_1_names_fields_6(security_hall_miu256_sh001_label_1) },
    { security_hall_ginja_geometry_texture_list_1_names_fields_7(security_hall_pr128_14_label_2) },
};

NJS_TEXLIST security_hall_ginja_geometry_texture_list_1 = {
#include "assets/stg08D/security_hall_ginja_geometry_texture_list_1.inc"
    security_hall_ginja_geometry_texture_list_1_fields_0(security_hall_ginja_geometry_texture_list_1_names)
};

NJS_POINT3 security_hall_ginja_geometry_points_1[267] = {
ASSET_security_hall_ginja_geometry_points_1
};

Uint32 security_hall_ginja_geometry_vertex_arrays_1_2_components[267] = {
ASSET_security_hall_ginja_geometry_vertex_arrays_1_2_components
};

NJS_TEX security_hall_ginja_geometry_textures_1[441] = {
ASSET_security_hall_ginja_geometry_textures_1
};

GJS_ARRAY security_hall_ginja_geometry_vertex_arrays_1[4] = {
#include "assets/stg08D/security_hall_ginja_geometry_vertex_arrays_1.inc"
    { security_hall_ginja_geometry_vertex_arrays_1_fields_0(security_hall_ginja_geometry_points_1) },
    { security_hall_ginja_geometry_vertex_arrays_1_fields_1(security_hall_ginja_geometry_vertex_arrays_1_2_components) },
    { security_hall_ginja_geometry_vertex_arrays_1_fields_2(security_hall_ginja_geometry_textures_1) },
    { security_hall_ginja_geometry_vertex_arrays_1_fields_3(NULL) },
};

GJS_MATERIAL security_hall_ginja_geometry_meshes_1_1_materials[10] = {
ASSET_security_hall_ginja_geometry_meshes_1_1_materials
};

GJS_MATERIAL security_hall_ginja_geometry_meshes_1_2_materials[2] = {
ASSET_security_hall_ginja_geometry_meshes_1_2_materials
};

GJS_MATERIAL security_hall_ginja_geometry_materials_3[1] = {
ASSET_security_hall_ginja_geometry_materials_3
};

GJS_MATERIAL security_hall_ginja_geometry_materials_4[1] = {
ASSET_security_hall_ginja_geometry_materials_4
};

GJS_MATERIAL security_hall_ginja_geometry_materials_5[1] = {
ASSET_security_hall_ginja_geometry_materials_5
};

GJS_MATERIAL security_hall_ginja_geometry_materials_6[1] = {
ASSET_security_hall_ginja_geometry_materials_6
};

GJS_MATERIAL security_hall_ginja_geometry_materials_7[1] = {
ASSET_security_hall_ginja_geometry_materials_7
};

Uint8 security_hall_ginja_geometry_meshes_1_1_display_list[576] __attribute__((aligned(32))) = {
ASSET_security_hall_ginja_geometry_meshes_1_1_display_list
};

Uint8 security_hall_ginja_geometry_meshes_1_2_display_list[1760] __attribute__((aligned(32))) = {
ASSET_security_hall_ginja_geometry_meshes_1_2_display_list
};

Uint8 security_hall_ginja_geometry_meshes_1_3_display_list[416] __attribute__((aligned(32))) = {
ASSET_security_hall_ginja_geometry_meshes_1_3_display_list
};

Uint8 security_hall_ginja_geometry_meshes_1_4_display_list[256] __attribute__((aligned(32))) = {
ASSET_security_hall_ginja_geometry_meshes_1_4_display_list
};

Uint8 security_hall_ginja_geometry_meshes_1_5_display_list[64] __attribute__((aligned(32))) = {
ASSET_security_hall_ginja_geometry_meshes_1_5_display_list
};

Uint8 security_hall_ginja_geometry_meshes_1_6_display_list[160] __attribute__((aligned(32))) = {
ASSET_security_hall_ginja_geometry_meshes_1_6_display_list
};

Uint8 security_hall_ginja_geometry_meshes_1_7_display_list[160] __attribute__((aligned(32))) = {
ASSET_security_hall_ginja_geometry_meshes_1_7_display_list
};

Uint8 security_hall_ginja_geometry_meshes_1_8_display_list[96] __attribute__((aligned(32))) = {
ASSET_security_hall_ginja_geometry_meshes_1_8_display_list
};

GJS_MESHSET security_hall_ginja_geometry_meshes_1[8] = {
#include "assets/stg08D/security_hall_ginja_geometry_meshes_1.inc"
    { security_hall_ginja_geometry_meshes_1_fields_0(security_hall_ginja_geometry_meshes_1_1_materials, security_hall_ginja_geometry_meshes_1_1_display_list) },
    { security_hall_ginja_geometry_meshes_1_fields_1(security_hall_ginja_geometry_meshes_1_2_materials, security_hall_ginja_geometry_meshes_1_2_display_list) },
    { security_hall_ginja_geometry_meshes_1_fields_2(security_hall_ginja_geometry_materials_3, security_hall_ginja_geometry_meshes_1_3_display_list) },
    { security_hall_ginja_geometry_meshes_1_fields_3(security_hall_ginja_geometry_materials_4, security_hall_ginja_geometry_meshes_1_4_display_list) },
    { security_hall_ginja_geometry_meshes_1_fields_4(security_hall_ginja_geometry_materials_5, security_hall_ginja_geometry_meshes_1_5_display_list) },
    { security_hall_ginja_geometry_meshes_1_fields_5(security_hall_ginja_geometry_materials_6, security_hall_ginja_geometry_meshes_1_6_display_list) },
    { security_hall_ginja_geometry_meshes_1_fields_6(NULL, security_hall_ginja_geometry_meshes_1_7_display_list) },
    { security_hall_ginja_geometry_meshes_1_fields_7(security_hall_ginja_geometry_materials_7, security_hall_ginja_geometry_meshes_1_8_display_list) },
};

GJS_MATERIAL security_hall_ginja_geometry_materials_8[10] = {
ASSET_security_hall_ginja_geometry_materials_8
};

Uint8 security_hall_ginja_geometry_meshes_2_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_security_hall_ginja_geometry_meshes_2_1_display_list
};

GJS_MESHSET security_hall_ginja_geometry_meshes_2[1] = {
#include "assets/stg08D/security_hall_ginja_geometry_meshes_2.inc"
    { security_hall_ginja_geometry_meshes_2_fields_0(security_hall_ginja_geometry_materials_8, security_hall_ginja_geometry_meshes_2_1_display_list) },
};

GJS_MODEL security_hall_ginja_geometry_ginja_models_1 = {
#include "assets/stg08D/security_hall_ginja_geometry_ginja_models_1.inc"
    security_hall_ginja_geometry_ginja_models_1_fields_0(security_hall_ginja_geometry_vertex_arrays_1, NULL, security_hall_ginja_geometry_meshes_1, security_hall_ginja_geometry_meshes_2)
};

GJS_OBJECT security_hall_ginja_geometry_ginja_objects_1 = {
#include "assets/stg08D/security_hall_ginja_geometry_ginja_objects_1.inc"
    security_hall_ginja_geometry_ginja_objects_1_fields_0(&security_hall_ginja_geometry_ginja_models_1, NULL, NULL)
};

NJS_MATERIAL security_hall_ginja_geometry_ninja_materials_1[1] = {
ASSET_security_hall_ginja_geometry_ninja_materials_1
};

Sint16 security_hall_ginja_geometry_object_1_model_meshes_1_indices[72] = {
ASSET_security_hall_ginja_geometry_object_1_model_meshes_1_indices
};

NJS_MESHSET_GC24 security_hall_ginja_geometry_object_1_model_meshes[1] = {
#include "assets/stg08D/security_hall_ginja_geometry_object_1_model_meshes.inc"
    { security_hall_ginja_geometry_object_1_model_meshes_fields_0(security_hall_ginja_geometry_object_1_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 security_hall_ginja_geometry_points_2[31] = {
ASSET_security_hall_ginja_geometry_points_2
};

NJS_VECTOR security_hall_ginja_geometry_vectors_1[31] = {
ASSET_security_hall_ginja_geometry_vectors_1
};

NJS_MODEL security_hall_ginja_geometry_ninja_models_1 = {
#include "assets/stg08D/security_hall_ginja_geometry_ninja_models_1.inc"
    security_hall_ginja_geometry_ninja_models_1_fields_0(security_hall_ginja_geometry_points_2, security_hall_ginja_geometry_vectors_1, (NJS_MESHSET*)&security_hall_ginja_geometry_object_1_model_meshes, security_hall_ginja_geometry_ninja_materials_1)
};

NJS_OBJECT security_hall_ginja_geometry_objects_1 = {
#include "assets/stg08D/security_hall_ginja_geometry_objects_1.inc"
    security_hall_ginja_geometry_objects_1_fields_0(&security_hall_ginja_geometry_ninja_models_1, NULL, NULL)
};

char security_hall_pr64_3_label_3[7] __attribute__((aligned(4))) = "pr64_3";

NJS_TEXNAME security_hall_ginja_geometry_texture_list_2_names[4] = {
#include "assets/stg08D/security_hall_ginja_geometry_texture_list_2_names.inc"
    { security_hall_ginja_geometry_texture_list_2_names_fields_0(security_hall_miu128_pl001_label_2) },
    { security_hall_ginja_geometry_texture_list_2_names_fields_1(security_hall_miu128_sh010_label_1) },
    { security_hall_ginja_geometry_texture_list_2_names_fields_2(security_hall_miu256_sh001_label_1) },
    { security_hall_ginja_geometry_texture_list_2_names_fields_3(security_hall_pr64_3_label_3) },
};

NJS_TEXLIST security_hall_ginja_geometry_texture_list_2 = {
#include "assets/stg08D/security_hall_ginja_geometry_texture_list_2.inc"
    security_hall_ginja_geometry_texture_list_2_fields_0(security_hall_ginja_geometry_texture_list_2_names)
};

NJS_POINT3 security_hall_ginja_geometry_points_3[44] = {
ASSET_security_hall_ginja_geometry_points_3
};

Uint32 security_hall_ginja_geometry_vertex_arrays_2_2_components[44] = {
ASSET_security_hall_ginja_geometry_vertex_arrays_2_2_components
};

NJS_TEX security_hall_ginja_geometry_textures_2[56] = {
ASSET_security_hall_ginja_geometry_textures_2
};

GJS_ARRAY security_hall_ginja_geometry_vertex_arrays_2[4] = {
#include "assets/stg08D/security_hall_ginja_geometry_vertex_arrays_2.inc"
    { security_hall_ginja_geometry_vertex_arrays_2_fields_0(security_hall_ginja_geometry_points_3) },
    { security_hall_ginja_geometry_vertex_arrays_2_fields_1(security_hall_ginja_geometry_vertex_arrays_2_2_components) },
    { security_hall_ginja_geometry_vertex_arrays_2_fields_2(security_hall_ginja_geometry_textures_2) },
    { security_hall_ginja_geometry_vertex_arrays_2_fields_3(NULL) },
};

GJS_MATERIAL security_hall_ginja_geometry_materials_9[10] = {
ASSET_security_hall_ginja_geometry_materials_9
};

GJS_MATERIAL security_hall_ginja_geometry_materials_10[1] = {
ASSET_security_hall_ginja_geometry_materials_10
};

GJS_MATERIAL security_hall_ginja_geometry_materials_11[1] = {
ASSET_security_hall_ginja_geometry_materials_11
};

GJS_MATERIAL security_hall_ginja_geometry_materials_12[1] = {
ASSET_security_hall_ginja_geometry_materials_12
};

Uint8 security_hall_ginja_geometry_meshes_3_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_security_hall_ginja_geometry_meshes_3_1_display_list
};

Uint8 security_hall_ginja_geometry_meshes_3_2_display_list[128] __attribute__((aligned(32))) = {
ASSET_security_hall_ginja_geometry_meshes_3_2_display_list
};

Uint8 security_hall_ginja_geometry_meshes_3_3_display_list[64] __attribute__((aligned(32))) = {
ASSET_security_hall_ginja_geometry_meshes_3_3_display_list
};

Uint8 security_hall_ginja_geometry_meshes_3_4_display_list[64] __attribute__((aligned(32))) = {
ASSET_security_hall_ginja_geometry_meshes_3_4_display_list
};

Uint8 security_hall_ginja_geometry_meshes_3_5_display_list[64] __attribute__((aligned(32))) = {
ASSET_security_hall_ginja_geometry_meshes_3_5_display_list
};

GJS_MESHSET security_hall_ginja_geometry_meshes_3[5] = {
#include "assets/stg08D/security_hall_ginja_geometry_meshes_3.inc"
    { security_hall_ginja_geometry_meshes_3_fields_0(security_hall_ginja_geometry_materials_9, security_hall_ginja_geometry_meshes_3_1_display_list) },
    { security_hall_ginja_geometry_meshes_3_fields_1(security_hall_ginja_geometry_materials_10, security_hall_ginja_geometry_meshes_3_2_display_list) },
    { security_hall_ginja_geometry_meshes_3_fields_2(security_hall_ginja_geometry_materials_11, security_hall_ginja_geometry_meshes_3_3_display_list) },
    { security_hall_ginja_geometry_meshes_3_fields_3(NULL, security_hall_ginja_geometry_meshes_3_4_display_list) },
    { security_hall_ginja_geometry_meshes_3_fields_4(security_hall_ginja_geometry_materials_12, security_hall_ginja_geometry_meshes_3_5_display_list) },
};

GJS_MODEL security_hall_ginja_geometry_ginja_models_2 = {
#include "assets/stg08D/security_hall_ginja_geometry_ginja_models_2.inc"
    security_hall_ginja_geometry_ginja_models_2_fields_0(security_hall_ginja_geometry_vertex_arrays_2, NULL, security_hall_ginja_geometry_meshes_3, NULL)
};

GJS_OBJECT security_hall_ginja_geometry_ginja_objects_2 = {
#include "assets/stg08D/security_hall_ginja_geometry_ginja_objects_2.inc"
    security_hall_ginja_geometry_ginja_objects_2_fields_0(&security_hall_ginja_geometry_ginja_models_2, NULL, NULL)
};

NJS_MATERIAL security_hall_ginja_geometry_ninja_materials_2[1] = {
ASSET_security_hall_ginja_geometry_ninja_materials_2
};

Sint16 security_hall_ginja_geometry_object_2_model_meshes_1_indices[20] = {
ASSET_security_hall_ginja_geometry_object_2_model_meshes_1_indices
};

NJS_MESHSET_GC24 security_hall_ginja_geometry_object_2_model_meshes[1] = {
#include "assets/stg08D/security_hall_ginja_geometry_object_2_model_meshes.inc"
    { security_hall_ginja_geometry_object_2_model_meshes_fields_0(security_hall_ginja_geometry_object_2_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 security_hall_ginja_geometry_points_4[8] = {
ASSET_security_hall_ginja_geometry_points_4
};

NJS_VECTOR security_hall_ginja_geometry_vectors_2[8] = {
ASSET_security_hall_ginja_geometry_vectors_2
};

NJS_MODEL security_hall_ginja_geometry_ninja_models_2 = {
#include "assets/stg08D/security_hall_ginja_geometry_ninja_models_2.inc"
    security_hall_ginja_geometry_ninja_models_2_fields_0(security_hall_ginja_geometry_points_4, security_hall_ginja_geometry_vectors_2, (NJS_MESHSET*)&security_hall_ginja_geometry_object_2_model_meshes, security_hall_ginja_geometry_ninja_materials_2)
};

NJS_OBJECT security_hall_ginja_geometry_objects_2 = {
#include "assets/stg08D/security_hall_ginja_geometry_objects_2.inc"
    security_hall_ginja_geometry_objects_2_fields_0(&security_hall_ginja_geometry_ninja_models_2, NULL, NULL)
};

NJS_TEXNAME security_hall_ginja_geometry_texture_list_3_names[4] = {
#include "assets/stg08D/security_hall_ginja_geometry_texture_list_3_names.inc"
    { security_hall_ginja_geometry_texture_list_3_names_fields_0(security_hall_miu128_pl001_label_2) },
    { security_hall_ginja_geometry_texture_list_3_names_fields_1(security_hall_miu128_sh010_label_1) },
    { security_hall_ginja_geometry_texture_list_3_names_fields_2(security_hall_miu256_sh001_label_1) },
    { security_hall_ginja_geometry_texture_list_3_names_fields_3(security_hall_pr64_3_label_3) },
};

NJS_TEXLIST security_hall_ginja_geometry_texture_list_3 = {
#include "assets/stg08D/security_hall_ginja_geometry_texture_list_3.inc"
    security_hall_ginja_geometry_texture_list_3_fields_0(security_hall_ginja_geometry_texture_list_3_names)
};

NJS_POINT3 security_hall_ginja_geometry_points_5[45] = {
ASSET_security_hall_ginja_geometry_points_5
};

Uint32 security_hall_ginja_geometry_object_3_model_vertex_arrays_2_components[45] = {
ASSET_security_hall_ginja_geometry_object_3_model_vertex_arrays_2_components
};

NJS_TEX security_hall_ginja_geometry_textures_3[58] = {
ASSET_security_hall_ginja_geometry_textures_3
};

GJS_ARRAY security_hall_ginja_geometry_object_3_model_vertex_arrays[4] = {
#include "assets/stg08D/security_hall_ginja_geometry_object_3_model_vertex_arrays.inc"
    { security_hall_ginja_geometry_object_3_model_vertex_arrays_fields_0(security_hall_ginja_geometry_points_5) },
    { security_hall_ginja_geometry_object_3_model_vertex_arrays_fields_1(security_hall_ginja_geometry_object_3_model_vertex_arrays_2_components) },
    { security_hall_ginja_geometry_object_3_model_vertex_arrays_fields_2(security_hall_ginja_geometry_textures_3) },
    { security_hall_ginja_geometry_object_3_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL security_hall_ginja_geometry_materials_13[10] = {
ASSET_security_hall_ginja_geometry_materials_13
};

GJS_MATERIAL security_hall_ginja_geometry_materials_14[1] = {
ASSET_security_hall_ginja_geometry_materials_14
};

GJS_MATERIAL security_hall_ginja_geometry_materials_15[1] = {
ASSET_security_hall_ginja_geometry_materials_15
};

GJS_MATERIAL security_hall_ginja_geometry_materials_16[1] = {
ASSET_security_hall_ginja_geometry_materials_16
};

Uint8 security_hall_ginja_geometry_meshes_4_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_security_hall_ginja_geometry_meshes_4_1_display_list
};

Uint8 security_hall_ginja_geometry_meshes_4_2_display_list[160] __attribute__((aligned(32))) = {
ASSET_security_hall_ginja_geometry_meshes_4_2_display_list
};

Uint8 security_hall_ginja_geometry_meshes_4_3_display_list[64] __attribute__((aligned(32))) = {
ASSET_security_hall_ginja_geometry_meshes_4_3_display_list
};

Uint8 security_hall_ginja_geometry_meshes_4_4_display_list[64] __attribute__((aligned(32))) = {
ASSET_security_hall_ginja_geometry_meshes_4_4_display_list
};

Uint8 security_hall_ginja_geometry_meshes_4_5_display_list[64] __attribute__((aligned(32))) = {
ASSET_security_hall_ginja_geometry_meshes_4_5_display_list
};

GJS_MESHSET security_hall_ginja_geometry_meshes_4[5] = {
#include "assets/stg08D/security_hall_ginja_geometry_meshes_4.inc"
    { security_hall_ginja_geometry_meshes_4_fields_0(security_hall_ginja_geometry_materials_13, security_hall_ginja_geometry_meshes_4_1_display_list) },
    { security_hall_ginja_geometry_meshes_4_fields_1(security_hall_ginja_geometry_materials_14, security_hall_ginja_geometry_meshes_4_2_display_list) },
    { security_hall_ginja_geometry_meshes_4_fields_2(security_hall_ginja_geometry_materials_15, security_hall_ginja_geometry_meshes_4_3_display_list) },
    { security_hall_ginja_geometry_meshes_4_fields_3(NULL, security_hall_ginja_geometry_meshes_4_4_display_list) },
    { security_hall_ginja_geometry_meshes_4_fields_4(security_hall_ginja_geometry_materials_16, security_hall_ginja_geometry_meshes_4_5_display_list) },
};

GJS_MODEL security_hall_ginja_geometry_object_3_model = {
#include "assets/stg08D/security_hall_ginja_geometry_object_3_model.inc"
    security_hall_ginja_geometry_object_3_model_fields_0(security_hall_ginja_geometry_object_3_model_vertex_arrays, NULL, security_hall_ginja_geometry_meshes_4, NULL)
};

GJS_OBJECT security_hall_ginja_geometry_object_3 = {
#include "assets/stg08D/security_hall_ginja_geometry_object_3.inc"
    security_hall_ginja_geometry_object_3_fields_0(&security_hall_ginja_geometry_object_3_model, NULL, NULL)
};

NJS_TEXNAME security_hall_ginja_geometry_texture_list_4_names[4] = {
#include "assets/stg08D/security_hall_ginja_geometry_texture_list_4_names.inc"
    { security_hall_ginja_geometry_texture_list_4_names_fields_0(security_hall_miu128_pl001_label_2) },
    { security_hall_ginja_geometry_texture_list_4_names_fields_1(security_hall_miu128_sh010_label_1) },
    { security_hall_ginja_geometry_texture_list_4_names_fields_2(security_hall_miu256_sh001_label_1) },
    { security_hall_ginja_geometry_texture_list_4_names_fields_3(security_hall_pr64_3_label_3) },
};

NJS_TEXLIST security_hall_ginja_geometry_texture_list_4 = {
#include "assets/stg08D/security_hall_ginja_geometry_texture_list_4.inc"
    security_hall_ginja_geometry_texture_list_4_fields_0(security_hall_ginja_geometry_texture_list_4_names)
};

NJS_POINT3 security_hall_ginja_geometry_points_6[44] = {
ASSET_security_hall_ginja_geometry_points_6
};

Uint32 security_hall_ginja_geometry_object_4_model_vertex_arrays_2_components[44] = {
ASSET_security_hall_ginja_geometry_object_4_model_vertex_arrays_2_components
};

NJS_TEX security_hall_ginja_geometry_textures_4[56] = {
ASSET_security_hall_ginja_geometry_textures_4
};

GJS_ARRAY security_hall_ginja_geometry_object_4_model_vertex_arrays[4] = {
#include "assets/stg08D/security_hall_ginja_geometry_object_4_model_vertex_arrays.inc"
    { security_hall_ginja_geometry_object_4_model_vertex_arrays_fields_0(security_hall_ginja_geometry_points_6) },
    { security_hall_ginja_geometry_object_4_model_vertex_arrays_fields_1(security_hall_ginja_geometry_object_4_model_vertex_arrays_2_components) },
    { security_hall_ginja_geometry_object_4_model_vertex_arrays_fields_2(security_hall_ginja_geometry_textures_4) },
    { security_hall_ginja_geometry_object_4_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL security_hall_ginja_geometry_materials_17[10] = {
ASSET_security_hall_ginja_geometry_materials_17
};

GJS_MATERIAL security_hall_ginja_geometry_materials_18[1] = {
ASSET_security_hall_ginja_geometry_materials_18
};

GJS_MATERIAL security_hall_ginja_geometry_materials_19[1] = {
ASSET_security_hall_ginja_geometry_materials_19
};

GJS_MATERIAL security_hall_ginja_geometry_materials_20[1] = {
ASSET_security_hall_ginja_geometry_materials_20
};

Uint8 security_hall_ginja_geometry_meshes_5_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_security_hall_ginja_geometry_meshes_5_1_display_list
};

Uint8 security_hall_ginja_geometry_meshes_5_2_display_list[128] __attribute__((aligned(32))) = {
ASSET_security_hall_ginja_geometry_meshes_5_2_display_list
};

Uint8 security_hall_ginja_geometry_meshes_5_3_display_list[64] __attribute__((aligned(32))) = {
ASSET_security_hall_ginja_geometry_meshes_5_3_display_list
};

Uint8 security_hall_ginja_geometry_meshes_5_4_display_list[64] __attribute__((aligned(32))) = {
ASSET_security_hall_ginja_geometry_meshes_5_4_display_list
};

Uint8 security_hall_ginja_geometry_meshes_5_5_display_list[64] __attribute__((aligned(32))) = {
ASSET_security_hall_ginja_geometry_meshes_5_5_display_list
};

GJS_MESHSET security_hall_ginja_geometry_meshes_5[5] = {
#include "assets/stg08D/security_hall_ginja_geometry_meshes_5.inc"
    { security_hall_ginja_geometry_meshes_5_fields_0(security_hall_ginja_geometry_materials_17, security_hall_ginja_geometry_meshes_5_1_display_list) },
    { security_hall_ginja_geometry_meshes_5_fields_1(security_hall_ginja_geometry_materials_18, security_hall_ginja_geometry_meshes_5_2_display_list) },
    { security_hall_ginja_geometry_meshes_5_fields_2(security_hall_ginja_geometry_materials_19, security_hall_ginja_geometry_meshes_5_3_display_list) },
    { security_hall_ginja_geometry_meshes_5_fields_3(NULL, security_hall_ginja_geometry_meshes_5_4_display_list) },
    { security_hall_ginja_geometry_meshes_5_fields_4(security_hall_ginja_geometry_materials_20, security_hall_ginja_geometry_meshes_5_5_display_list) },
};

GJS_MODEL security_hall_ginja_geometry_object_4_model = {
#include "assets/stg08D/security_hall_ginja_geometry_object_4_model.inc"
    security_hall_ginja_geometry_object_4_model_fields_0(security_hall_ginja_geometry_object_4_model_vertex_arrays, NULL, security_hall_ginja_geometry_meshes_5, NULL)
};

GJS_OBJECT security_hall_ginja_geometry_object_4 = {
#include "assets/stg08D/security_hall_ginja_geometry_object_4.inc"
    security_hall_ginja_geometry_object_4_fields_0(&security_hall_ginja_geometry_object_4_model, NULL, NULL)
};

NJS_TEXNAME security_hall_ginja_geometry_texture_list_5_names[4] = {
#include "assets/stg08D/security_hall_ginja_geometry_texture_list_5_names.inc"
    { security_hall_ginja_geometry_texture_list_5_names_fields_0(security_hall_miu128_pl001_label_2) },
    { security_hall_ginja_geometry_texture_list_5_names_fields_1(security_hall_miu128_sh010_label_1) },
    { security_hall_ginja_geometry_texture_list_5_names_fields_2(security_hall_miu256_sh001_label_1) },
    { security_hall_ginja_geometry_texture_list_5_names_fields_3(security_hall_pr64_3_label_3) },
};

NJS_TEXLIST security_hall_ginja_geometry_texture_list_5 = {
#include "assets/stg08D/security_hall_ginja_geometry_texture_list_5.inc"
    security_hall_ginja_geometry_texture_list_5_fields_0(security_hall_ginja_geometry_texture_list_5_names)
};

NJS_POINT3 security_hall_ginja_geometry_points_7[44] = {
ASSET_security_hall_ginja_geometry_points_7
};

Uint32 security_hall_ginja_geometry_object_5_model_vertex_arrays_2_components[44] = {
ASSET_security_hall_ginja_geometry_object_5_model_vertex_arrays_2_components
};

NJS_TEX security_hall_ginja_geometry_textures_5[56] = {
ASSET_security_hall_ginja_geometry_textures_5
};

GJS_ARRAY security_hall_ginja_geometry_object_5_model_vertex_arrays[4] = {
#include "assets/stg08D/security_hall_ginja_geometry_object_5_model_vertex_arrays.inc"
    { security_hall_ginja_geometry_object_5_model_vertex_arrays_fields_0(security_hall_ginja_geometry_points_7) },
    { security_hall_ginja_geometry_object_5_model_vertex_arrays_fields_1(security_hall_ginja_geometry_object_5_model_vertex_arrays_2_components) },
    { security_hall_ginja_geometry_object_5_model_vertex_arrays_fields_2(security_hall_ginja_geometry_textures_5) },
    { security_hall_ginja_geometry_object_5_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL security_hall_ginja_geometry_materials_21[10] = {
ASSET_security_hall_ginja_geometry_materials_21
};

GJS_MATERIAL security_hall_ginja_geometry_materials_22[1] = {
ASSET_security_hall_ginja_geometry_materials_22
};

GJS_MATERIAL security_hall_ginja_geometry_materials_23[1] = {
ASSET_security_hall_ginja_geometry_materials_23
};

GJS_MATERIAL security_hall_ginja_geometry_materials_24[1] = {
ASSET_security_hall_ginja_geometry_materials_24
};

Uint8 security_hall_ginja_geometry_meshes_6_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_security_hall_ginja_geometry_meshes_6_1_display_list
};

Uint8 security_hall_ginja_geometry_meshes_6_2_display_list[128] __attribute__((aligned(32))) = {
ASSET_security_hall_ginja_geometry_meshes_6_2_display_list
};

Uint8 security_hall_ginja_geometry_meshes_6_3_display_list[64] __attribute__((aligned(32))) = {
ASSET_security_hall_ginja_geometry_meshes_6_3_display_list
};

Uint8 security_hall_ginja_geometry_meshes_6_4_display_list[64] __attribute__((aligned(32))) = {
ASSET_security_hall_ginja_geometry_meshes_6_4_display_list
};

Uint8 security_hall_ginja_geometry_meshes_6_5_display_list[64] __attribute__((aligned(32))) = {
ASSET_security_hall_ginja_geometry_meshes_6_5_display_list
};

GJS_MESHSET security_hall_ginja_geometry_meshes_6[5] = {
#include "assets/stg08D/security_hall_ginja_geometry_meshes_6.inc"
    { security_hall_ginja_geometry_meshes_6_fields_0(security_hall_ginja_geometry_materials_21, security_hall_ginja_geometry_meshes_6_1_display_list) },
    { security_hall_ginja_geometry_meshes_6_fields_1(security_hall_ginja_geometry_materials_22, security_hall_ginja_geometry_meshes_6_2_display_list) },
    { security_hall_ginja_geometry_meshes_6_fields_2(security_hall_ginja_geometry_materials_23, security_hall_ginja_geometry_meshes_6_3_display_list) },
    { security_hall_ginja_geometry_meshes_6_fields_3(NULL, security_hall_ginja_geometry_meshes_6_4_display_list) },
    { security_hall_ginja_geometry_meshes_6_fields_4(security_hall_ginja_geometry_materials_24, security_hall_ginja_geometry_meshes_6_5_display_list) },
};

GJS_MODEL security_hall_ginja_geometry_object_5_model = {
#include "assets/stg08D/security_hall_ginja_geometry_object_5_model.inc"
    security_hall_ginja_geometry_object_5_model_fields_0(security_hall_ginja_geometry_object_5_model_vertex_arrays, NULL, security_hall_ginja_geometry_meshes_6, NULL)
};

GJS_OBJECT security_hall_ginja_geometry_object_5 = {
#include "assets/stg08D/security_hall_ginja_geometry_object_5.inc"
    security_hall_ginja_geometry_object_5_fields_0(&security_hall_ginja_geometry_object_5_model, NULL, NULL)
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
#include "samt/ninja/njtexture.h"
#include "include/STAGE/stg08_security_hall/dobjf_private.h"
#include "samt/ninja/njbasic.h"
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/sonic/set.h"




extern void DobjfDisp(Task *);
extern NJS_TEXLIST security_hall_ginja_geometry_texture_list_1;
extern GJS_OBJECT security_hall_ginja_geometry_ginja_objects_1;
extern NJS_OBJECT security_hall_ginja_geometry_objects_1;
extern NJS_TEXLIST security_hall_ginja_geometry_texture_list_2;
extern GJS_OBJECT security_hall_ginja_geometry_ginja_objects_2;
extern NJS_OBJECT security_hall_ginja_geometry_objects_2;
extern NJS_TEXLIST security_hall_ginja_geometry_texture_list_3;
extern GJS_OBJECT security_hall_ginja_geometry_object_3;
extern NJS_TEXLIST security_hall_ginja_geometry_texture_list_4;
extern GJS_OBJECT security_hall_ginja_geometry_object_4;
extern NJS_TEXLIST security_hall_ginja_geometry_texture_list_5;
extern GJS_OBJECT security_hall_ginja_geometry_object_5;

NJS_TEXLIST *security_hall_ginja_geometry_texture_lists_1[6] = {
#include "assets/stg08D/security_hall_ginja_geometry_texture_lists_1.inc"
    security_hall_ginja_geometry_texture_lists_1_fields_0(&security_hall_ginja_geometry_texture_list_1, &security_hall_ginja_geometry_texture_list_2, &security_hall_ginja_geometry_texture_list_3, &security_hall_ginja_geometry_texture_list_4, &security_hall_ginja_geometry_texture_list_5),
};

Entry security_hall_ginja_geometry_entry_records[5] = {
    { 1, &security_hall_ginja_geometry_texture_list_1, &security_hall_ginja_geometry_ginja_objects_1, (Object *)&security_hall_ginja_geometry_objects_1, NULL, 1, DobjfDisp, NULL, { 0 } },
    { 1, &security_hall_ginja_geometry_texture_list_2, &security_hall_ginja_geometry_ginja_objects_2, (Object *)&security_hall_ginja_geometry_objects_2, NULL, 1, DobjfDisp, NULL, { 0 } },
    { 1, &security_hall_ginja_geometry_texture_list_3, &security_hall_ginja_geometry_object_3, (Object *)&security_hall_ginja_geometry_objects_2, NULL, 1, DobjfDisp, NULL, { 0 } },
    { 1, &security_hall_ginja_geometry_texture_list_4, &security_hall_ginja_geometry_object_4, (Object *)&security_hall_ginja_geometry_objects_2, NULL, 1, DobjfDisp, NULL, { 0 } },
    { 1, &security_hall_ginja_geometry_texture_list_5, &security_hall_ginja_geometry_object_5, (Object *)&security_hall_ginja_geometry_objects_2, NULL, 1, DobjfDisp, NULL, { 0 } },
};

Resource security_hall_ginja_geometry_resource_records = {
#include "assets/stg08D/security_hall_ginja_geometry_resource_records.inc"
    security_hall_ginja_geometry_resource_records_fields_0(security_hall_ginja_geometry_entry_records)
};

char security_hall_miu128_pl001_label_3[13] __attribute__((aligned(32))) = "miu128_pl001";

char security_hall_miu128_sh001_label_3[13] __attribute__((aligned(4))) = "miu128_sh001";

char security_hall_miu128_sh002_label_2[13] __attribute__((aligned(4))) = "miu128_sh002";

char security_hall_miu64_ig008_label_1[12] __attribute__((aligned(4))) = "miu64_ig008";

NJS_TEXNAME security_hall_ginja_geometry_texture_list_6_names[4] = {
#include "assets/stg08D/security_hall_ginja_geometry_texture_list_6_names.inc"
    { security_hall_ginja_geometry_texture_list_6_names_fields_0(security_hall_miu128_pl001_label_3) },
    { security_hall_ginja_geometry_texture_list_6_names_fields_1(security_hall_miu128_sh001_label_3) },
    { security_hall_ginja_geometry_texture_list_6_names_fields_2(security_hall_miu128_sh002_label_2) },
    { security_hall_ginja_geometry_texture_list_6_names_fields_3(security_hall_miu64_ig008_label_1) },
};

NJS_TEXLIST security_hall_ginja_geometry_texture_list_6 = {
#include "assets/stg08D/security_hall_ginja_geometry_texture_list_6.inc"
    security_hall_ginja_geometry_texture_list_6_fields_0(security_hall_ginja_geometry_texture_list_6_names)
};

NJS_POINT3 security_hall_ginja_geometry_points_8[61] = {
ASSET_security_hall_ginja_geometry_points_8
};

Uint32 security_hall_ginja_geometry_object_6_model_vertex_arrays_2_components[61] = {
ASSET_security_hall_ginja_geometry_object_6_model_vertex_arrays_2_components
};

NJS_TEX security_hall_ginja_geometry_textures_6[108] = {
ASSET_security_hall_ginja_geometry_textures_6
};

GJS_ARRAY security_hall_ginja_geometry_object_6_model_vertex_arrays[4] = {
#include "assets/stg08D/security_hall_ginja_geometry_object_6_model_vertex_arrays.inc"
    { security_hall_ginja_geometry_object_6_model_vertex_arrays_fields_0(security_hall_ginja_geometry_points_8) },
    { security_hall_ginja_geometry_object_6_model_vertex_arrays_fields_1(security_hall_ginja_geometry_object_6_model_vertex_arrays_2_components) },
    { security_hall_ginja_geometry_object_6_model_vertex_arrays_fields_2(security_hall_ginja_geometry_textures_6) },
    { security_hall_ginja_geometry_object_6_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL security_hall_ginja_geometry_materials_25[10] = {
ASSET_security_hall_ginja_geometry_materials_25
};

GJS_MATERIAL security_hall_ginja_geometry_materials_26[1] = {
ASSET_security_hall_ginja_geometry_materials_26
};

GJS_MATERIAL security_hall_ginja_geometry_materials_27[1] = {
ASSET_security_hall_ginja_geometry_materials_27
};

GJS_MATERIAL security_hall_ginja_geometry_materials_28[1] = {
ASSET_security_hall_ginja_geometry_materials_28
};

Uint8 security_hall_ginja_geometry_meshes_7_1_display_list[128] __attribute__((aligned(32))) = {
ASSET_security_hall_ginja_geometry_meshes_7_1_display_list
};

Uint8 security_hall_ginja_geometry_meshes_7_2_display_list[64] __attribute__((aligned(32))) = {
ASSET_security_hall_ginja_geometry_meshes_7_2_display_list
};

Uint8 security_hall_ginja_geometry_meshes_7_3_display_list[64] __attribute__((aligned(32))) = {
ASSET_security_hall_ginja_geometry_meshes_7_3_display_list
};

Uint8 security_hall_ginja_geometry_meshes_7_4_display_list[192] __attribute__((aligned(32))) = {
ASSET_security_hall_ginja_geometry_meshes_7_4_display_list
};

GJS_MESHSET security_hall_ginja_geometry_meshes_7[4] = {
#include "assets/stg08D/security_hall_ginja_geometry_meshes_7.inc"
    { security_hall_ginja_geometry_meshes_7_fields_0(security_hall_ginja_geometry_materials_25, security_hall_ginja_geometry_meshes_7_1_display_list) },
    { security_hall_ginja_geometry_meshes_7_fields_1(security_hall_ginja_geometry_materials_26, security_hall_ginja_geometry_meshes_7_2_display_list) },
    { security_hall_ginja_geometry_meshes_7_fields_2(security_hall_ginja_geometry_materials_27, security_hall_ginja_geometry_meshes_7_3_display_list) },
    { security_hall_ginja_geometry_meshes_7_fields_3(security_hall_ginja_geometry_materials_28, security_hall_ginja_geometry_meshes_7_4_display_list) },
};

GJS_MODEL security_hall_ginja_geometry_object_6_model = {
#include "assets/stg08D/security_hall_ginja_geometry_object_6_model.inc"
    security_hall_ginja_geometry_object_6_model_fields_0(security_hall_ginja_geometry_object_6_model_vertex_arrays, NULL, security_hall_ginja_geometry_meshes_7, NULL)
};

GJS_OBJECT security_hall_ginja_geometry_object_6 = {
#include "assets/stg08D/security_hall_ginja_geometry_object_6.inc"
    security_hall_ginja_geometry_object_6_fields_0(&security_hall_ginja_geometry_object_6_model, NULL, NULL)
};

NJS_TEXLIST *security_hall_ginja_geometry_texture_lists_2[2] = {
#include "assets/stg08D/security_hall_ginja_geometry_texture_lists_2.inc"
    security_hall_ginja_geometry_texture_lists_2_fields_0(&security_hall_ginja_geometry_texture_list_6),
};

s32 security_hall_ginja_geometry_angles =
ASSET_security_hall_ginja_geometry_angles
;
