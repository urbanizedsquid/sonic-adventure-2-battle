/** Moving panels can react to switches, cleared enemies or targets, or a player entering their trigger area. */
#include "assets/stg27D/ginja_geometry.inc"
#include "assets/stg27D/ginja_geometry_vertex_streams.inc"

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
extern char lost_colony_miu128_cg004_label_2[13];
extern char lost_colony_miu128_cg008_label_2[13];
extern char lost_colony_miu128_cg016_label_5[13];
extern char lost_colony_miu128_cg022_label_4[13];
extern char lost_colony_miu256_cg004_label_4[13];
extern char lost_colony_miu256_cg005_label_2[13];
extern char lost_colony_miu256_cg006_label_3[13];
extern char lost_colony_miu64_cg009_label_6[12];
extern char lost_colony_miu64_cg019_label_2[12];
extern char lost_colony_miu64_cg021_label_4[12];
extern NJS_POINT3 lost_colony_ginja_geometry_points_1[36];
extern NJS_VECTOR lost_colony_ginja_geometry_vectors_1[36];
extern NJS_TEX lost_colony_ginja_geometry_texcoords_1[76];
extern GJS_ARRAY lost_colony_ginja_geometry_vertex_arrays_1[4];
extern GJS_MATERIAL lost_colony_ginja_geometry_ginja_materials_1[10];
extern GJS_MATERIAL lost_colony_ginja_geometry_ginja_materials_2[2];
extern GJS_MATERIAL lost_colony_ginja_geometry_ginja_materials_3[1];
extern GJS_MATERIAL lost_colony_ginja_geometry_ginja_materials_4[1];
extern Uint8 lost_colony_ginja_geometry_bytes_1[128];
extern Uint8 lost_colony_ginja_geometry_bytes_2[64];
extern Uint8 lost_colony_ginja_geometry_bytes_3[64];
extern Uint8 lost_colony_ginja_geometry_bytes_4[96];
extern GJS_MESHSET lost_colony_ginja_geometry_ginja_mesh_sets_1[4];
extern GJS_MODEL lost_colony_ginja_geometry_ginja_models_1;
extern GJS_OBJECT lost_colony_ginja_geometry_ginja_objects_1;
extern NJS_POINT3 lost_colony_ginja_geometry_points_2[18];
extern NJS_VECTOR lost_colony_ginja_geometry_vectors_2[18];
extern NJS_TEX lost_colony_ginja_geometry_texcoords_2[32];
extern GJS_ARRAY lost_colony_ginja_geometry_vertex_arrays_2[4];
extern GJS_MATERIAL lost_colony_ginja_geometry_ginja_materials_5[10];
extern GJS_MATERIAL lost_colony_ginja_geometry_ginja_materials_6[2];
extern GJS_MATERIAL lost_colony_ginja_geometry_ginja_materials_7[1];
extern GJS_MATERIAL lost_colony_ginja_geometry_ginja_materials_8[1];
extern Uint8 lost_colony_ginja_geometry_bytes_5[64];
extern Uint8 lost_colony_ginja_geometry_bytes_6[32];
extern Uint8 lost_colony_ginja_geometry_bytes_7[64];
extern Uint8 lost_colony_ginja_geometry_bytes_8[32];
extern GJS_MESHSET lost_colony_ginja_geometry_ginja_mesh_sets_2[4];
extern GJS_MODEL lost_colony_ginja_geometry_ginja_models_2;
extern GJS_OBJECT lost_colony_ginja_geometry_ginja_objects_2;
extern NJS_TEXNAME lost_colony_ginja_geometry_texture_names_1[10];
extern NJS_TEXLIST lost_colony_ginja_geometry_texture_lists_1;
extern NJS_POINT3 lost_colony_ginja_geometry_points_3[36];
extern NJS_VECTOR lost_colony_ginja_geometry_vectors_3[36];
extern NJS_TEX lost_colony_ginja_geometry_texcoords_3[76];
extern GJS_ARRAY lost_colony_ginja_geometry_vertex_arrays_3[4];
extern GJS_MATERIAL lost_colony_ginja_geometry_ginja_materials_9[10];
extern GJS_MATERIAL lost_colony_ginja_geometry_ginja_materials_10[2];
extern GJS_MATERIAL lost_colony_ginja_geometry_ginja_materials_11[1];
extern GJS_MATERIAL lost_colony_ginja_geometry_ginja_materials_12[1];
extern Uint8 lost_colony_ginja_geometry_bytes_9[128];
extern Uint8 lost_colony_ginja_geometry_bytes_10[64];
extern Uint8 lost_colony_ginja_geometry_bytes_11[64];
extern Uint8 lost_colony_ginja_geometry_bytes_12[96];
extern GJS_MESHSET lost_colony_ginja_geometry_ginja_mesh_sets_3[4];
extern GJS_MODEL lost_colony_ginja_geometry_ginja_models_3;
extern GJS_OBJECT lost_colony_ginja_geometry_ginja_objects_3;
extern NJS_POINT3 lost_colony_ginja_geometry_points_4[18];
extern NJS_VECTOR lost_colony_ginja_geometry_vectors_4[18];
extern NJS_TEX lost_colony_ginja_geometry_texcoords_4[32];
extern GJS_ARRAY lost_colony_ginja_geometry_vertex_arrays_4[4];
extern GJS_MATERIAL lost_colony_ginja_geometry_ginja_materials_13[10];
extern GJS_MATERIAL lost_colony_ginja_geometry_ginja_materials_14[2];
extern GJS_MATERIAL lost_colony_ginja_geometry_ginja_materials_15[1];
extern GJS_MATERIAL lost_colony_ginja_geometry_ginja_materials_16[1];
extern Uint8 lost_colony_ginja_geometry_bytes_13[64];
extern Uint8 lost_colony_ginja_geometry_bytes_14[32];
extern Uint8 lost_colony_ginja_geometry_bytes_15[64];
extern Uint8 lost_colony_ginja_geometry_bytes_16[32];
extern GJS_MESHSET lost_colony_ginja_geometry_ginja_mesh_sets_4[4];
extern GJS_MODEL lost_colony_ginja_geometry_ginja_models_4;
extern GJS_OBJECT lost_colony_ginja_geometry_ginja_objects_4;
extern NJS_POINT3 lost_colony_ginja_geometry_points_5[66];
extern NJS_VECTOR lost_colony_ginja_geometry_vectors_5[66];
extern NJS_TEX lost_colony_ginja_geometry_texcoords_5[98];
extern GJS_ARRAY lost_colony_ginja_geometry_vertex_arrays_5[4];
extern GJS_MATERIAL lost_colony_ginja_geometry_ginja_materials_17[10];
extern GJS_MATERIAL lost_colony_ginja_geometry_ginja_materials_18[1];
extern GJS_MATERIAL lost_colony_ginja_geometry_ginja_materials_19[1];
extern GJS_MATERIAL lost_colony_ginja_geometry_ginja_materials_20[1];
extern GJS_MATERIAL lost_colony_ginja_geometry_ginja_materials_21[1];
extern GJS_MATERIAL lost_colony_ginja_geometry_ginja_materials_22[1];
extern Uint8 lost_colony_ginja_geometry_bytes_17[64];
extern Uint8 lost_colony_ginja_geometry_bytes_18[96];
extern Uint8 lost_colony_ginja_geometry_bytes_19[160];
extern Uint8 lost_colony_ginja_geometry_bytes_20[64];
extern Uint8 lost_colony_ginja_geometry_bytes_21[96];
extern Uint8 lost_colony_ginja_geometry_bytes_22[64];
extern GJS_MESHSET lost_colony_ginja_geometry_ginja_mesh_sets_5[6];
extern GJS_MODEL lost_colony_ginja_geometry_ginja_models_5;
extern GJS_OBJECT lost_colony_ginja_geometry_ginja_objects_5;
extern NJS_POINT3 lost_colony_ginja_geometry_points_6[24];
extern NJS_VECTOR lost_colony_ginja_geometry_vectors_6[24];
extern NJS_TEX lost_colony_ginja_geometry_texcoords_6[76];
extern GJS_ARRAY lost_colony_ginja_geometry_vertex_arrays_6[4];
extern GJS_MATERIAL lost_colony_ginja_geometry_ginja_materials_23[10];
extern GJS_MATERIAL lost_colony_ginja_geometry_ginja_materials_24[2];
extern Uint8 lost_colony_ginja_geometry_bytes_23[64];
extern Uint8 lost_colony_ginja_geometry_bytes_24[320];
extern GJS_MESHSET lost_colony_ginja_geometry_ginja_mesh_sets_6[2];
extern GJS_MODEL lost_colony_ginja_geometry_ginja_models_6;
extern GJS_OBJECT lost_colony_ginja_geometry_ginja_objects_6;
extern NJS_TEXNAME lost_colony_ginja_geometry_texture_names_2[5];
extern NJS_TEXLIST lost_colony_ginja_geometry_texture_lists_2;
extern NJS_POINT3 lost_colony_ginja_geometry_points_7[60];
extern NJS_VECTOR lost_colony_ginja_geometry_vectors_7[60];
extern NJS_TEX lost_colony_ginja_geometry_texcoords_7[138];
extern GJS_ARRAY lost_colony_ginja_geometry_vertex_arrays_7[4];
extern GJS_MATERIAL lost_colony_ginja_geometry_ginja_materials_25[10];
extern GJS_MATERIAL lost_colony_ginja_geometry_ginja_materials_26[2];
extern GJS_MATERIAL lost_colony_ginja_geometry_ginja_materials_27[1];
extern GJS_MATERIAL lost_colony_ginja_geometry_ginja_materials_28[1];
extern GJS_MATERIAL lost_colony_ginja_geometry_ginja_materials_29[2];
extern Uint8 lost_colony_ginja_geometry_bytes_25[96];
extern Uint8 lost_colony_ginja_geometry_bytes_26[96];
extern Uint8 lost_colony_ginja_geometry_bytes_27[64];
extern Uint8 lost_colony_ginja_geometry_bytes_28[320];
extern Uint8 lost_colony_ginja_geometry_bytes_29[64];
extern GJS_MESHSET lost_colony_ginja_geometry_ginja_mesh_sets_7[5];
extern GJS_MODEL lost_colony_ginja_geometry_ginja_models_7;
extern GJS_OBJECT lost_colony_ginja_geometry_ginja_objects_7;
extern char lost_colony_miu32_cg001_label_2[12];
extern NJS_TEXNAME lost_colony_ginja_geometry_texture_names_3[1];
extern NJS_TEXLIST lost_colony_ginja_geometry_texture_lists_3;
extern NJS_POINT3 lost_colony_ginja_geometry_points_8[4];
extern Uint32 lost_colony_ginja_geometry_unsigned_words_1[4];
extern GJS_ARRAY lost_colony_ginja_geometry_vertex_arrays_8[3];
extern GJS_MATERIAL lost_colony_ginja_geometry_ginja_materials_30[7];
extern Uint8 lost_colony_ginja_geometry_bytes_30[32];
extern GJS_MESHSET lost_colony_ginja_geometry_ginja_mesh_sets_8[1];
extern GJS_MODEL lost_colony_ginja_geometry_ginja_models_8;
extern GJS_OBJECT lost_colony_ginja_geometry_ginja_objects_8;
extern NJS_POINT3 lost_colony_ginja_geometry_points_9[4];
extern Uint32 lost_colony_ginja_geometry_unsigned_words_2[4];
extern NJS_TEX lost_colony_ginja_geometry_texcoords_8[4];
extern GJS_ARRAY lost_colony_ginja_geometry_vertex_arrays_9[4];
extern GJS_MATERIAL lost_colony_ginja_geometry_ginja_materials_31[10];
extern Uint8 lost_colony_ginja_geometry_bytes_31[32];
extern GJS_MESHSET lost_colony_ginja_geometry_ginja_mesh_sets_9[1];
extern GJS_MODEL lost_colony_ginja_geometry_ginja_models_9;
extern GJS_OBJECT lost_colony_ginja_geometry_ginja_objects_9;
extern NJS_TEXNAME lost_colony_ginja_geometry_texture_names_4[1];
extern NJS_TEXLIST lost_colony_ginja_geometry_texture_lists_4;
extern NJS_POINT3 lost_colony_ginja_geometry_points_10[4];
extern Uint32 lost_colony_ginja_geometry_unsigned_words_3[4];
extern NJS_TEX lost_colony_ginja_geometry_texcoords_9[4];
extern GJS_ARRAY lost_colony_ginja_geometry_vertex_arrays_10[4];
extern GJS_MATERIAL lost_colony_ginja_geometry_ginja_materials_32[10];
extern Uint8 lost_colony_ginja_geometry_bytes_32[32];
extern GJS_MESHSET lost_colony_ginja_geometry_ginja_mesh_sets_10[1];
extern GJS_MODEL lost_colony_ginja_geometry_ginja_models_10;
extern GJS_OBJECT lost_colony_ginja_geometry_ginja_objects_10;
extern NJS_POINT3 lost_colony_ginja_geometry_points_11[4];
extern Uint32 lost_colony_ginja_geometry_unsigned_words_4[4];
extern GJS_ARRAY lost_colony_ginja_geometry_vertex_arrays_11[3];
extern GJS_MATERIAL lost_colony_ginja_geometry_ginja_materials_33[7];
extern Uint8 lost_colony_ginja_geometry_bytes_33[32];
extern GJS_MESHSET lost_colony_ginja_geometry_ginja_mesh_sets_11[1];
extern GJS_MODEL lost_colony_ginja_geometry_ginja_models_11;
extern GJS_OBJECT lost_colony_ginja_geometry_ginja_objects_11;
extern NJS_POINT3 lost_colony_ginja_geometry_points_12[12];
extern Uint32 lost_colony_ginja_geometry_unsigned_words_5[12];
extern GJS_ARRAY lost_colony_ginja_geometry_vertex_arrays_12[3];
extern GJS_MATERIAL lost_colony_ginja_geometry_ginja_materials_34[7];
extern Uint8 lost_colony_ginja_geometry_bytes_34[32];
extern GJS_MESHSET lost_colony_ginja_geometry_ginja_mesh_sets_12[1];
extern GJS_MODEL lost_colony_ginja_geometry_ginja_models_12;
extern GJS_OBJECT lost_colony_ginja_geometry_ginja_objects_12;

char lost_colony_miu128_cg004_label_2[13] __attribute__((aligned(4))) = "miu128_cg004";

char lost_colony_miu128_cg008_label_2[13] __attribute__((aligned(4))) = "miu128_cg008";

char lost_colony_miu128_cg016_label_5[13] __attribute__((aligned(4))) = "miu128_cg016";

char lost_colony_miu128_cg022_label_4[13] __attribute__((aligned(4))) = "miu128_cg022";

char lost_colony_miu256_cg004_label_4[13] __attribute__((aligned(4))) = "miu256_cg004";

char lost_colony_miu256_cg005_label_2[13] __attribute__((aligned(4))) = "miu256_cg005";

char lost_colony_miu256_cg006_label_3[13] __attribute__((aligned(4))) = "miu256_cg006";

char lost_colony_miu64_cg009_label_6[12] __attribute__((aligned(4))) = "miu64_cg009";

char lost_colony_miu64_cg019_label_2[12] __attribute__((aligned(4))) = "miu64_cg019";

char lost_colony_miu64_cg021_label_4[12] __attribute__((aligned(4))) = "miu64_cg021";

NJS_POINT3 lost_colony_ginja_geometry_points_1[36] = {
ASSET_lost_colony_ginja_geometry_points_1
};

NJS_VECTOR lost_colony_ginja_geometry_vectors_1[36] = {
ASSET_lost_colony_ginja_geometry_vectors_1
};

NJS_TEX lost_colony_ginja_geometry_texcoords_1[76] = {
ASSET_lost_colony_ginja_geometry_texcoords_1
};

GJS_ARRAY lost_colony_ginja_geometry_vertex_arrays_1[4] = {
#include "assets/stg27D/lost_colony_ginja_geometry_vertex_arrays_1.inc"
    { lost_colony_ginja_geometry_vertex_arrays_1_fields_0(lost_colony_ginja_geometry_points_1) },
    { lost_colony_ginja_geometry_vertex_arrays_1_fields_1(lost_colony_ginja_geometry_vectors_1) },
    { lost_colony_ginja_geometry_vertex_arrays_1_fields_2(lost_colony_ginja_geometry_texcoords_1) },
    { lost_colony_ginja_geometry_vertex_arrays_1_fields_3(NULL) },
};

GJS_MATERIAL lost_colony_ginja_geometry_ginja_materials_1[10] = {
ASSET_lost_colony_ginja_geometry_ginja_materials_1
};

GJS_MATERIAL lost_colony_ginja_geometry_ginja_materials_2[2] = {
ASSET_lost_colony_ginja_geometry_ginja_materials_2
};

GJS_MATERIAL lost_colony_ginja_geometry_ginja_materials_3[1] = {
ASSET_lost_colony_ginja_geometry_ginja_materials_3
};

GJS_MATERIAL lost_colony_ginja_geometry_ginja_materials_4[1] = {
ASSET_lost_colony_ginja_geometry_ginja_materials_4
};

Uint8 lost_colony_ginja_geometry_bytes_1[128] __attribute__((aligned(32))) = {
ASSET_lost_colony_ginja_geometry_bytes_1
};

Uint8 lost_colony_ginja_geometry_bytes_2[64] __attribute__((aligned(32))) = {
ASSET_lost_colony_ginja_geometry_bytes_2
};

Uint8 lost_colony_ginja_geometry_bytes_3[64] __attribute__((aligned(32))) = {
ASSET_lost_colony_ginja_geometry_bytes_3
};

Uint8 lost_colony_ginja_geometry_bytes_4[96] __attribute__((aligned(32))) = {
ASSET_lost_colony_ginja_geometry_bytes_4
};

GJS_MESHSET lost_colony_ginja_geometry_ginja_mesh_sets_1[4] = {
#include "assets/stg27D/lost_colony_ginja_geometry_ginja_mesh_sets_1.inc"
    { lost_colony_ginja_geometry_ginja_mesh_sets_1_fields_0(lost_colony_ginja_geometry_ginja_materials_1, lost_colony_ginja_geometry_bytes_1) },
    { lost_colony_ginja_geometry_ginja_mesh_sets_1_fields_1(lost_colony_ginja_geometry_ginja_materials_2, lost_colony_ginja_geometry_bytes_2) },
    { lost_colony_ginja_geometry_ginja_mesh_sets_1_fields_2(lost_colony_ginja_geometry_ginja_materials_3, lost_colony_ginja_geometry_bytes_3) },
    { lost_colony_ginja_geometry_ginja_mesh_sets_1_fields_3(lost_colony_ginja_geometry_ginja_materials_4, lost_colony_ginja_geometry_bytes_4) },
};

GJS_MODEL lost_colony_ginja_geometry_ginja_models_1 = {
#include "assets/stg27D/lost_colony_ginja_geometry_ginja_models_1.inc"
    lost_colony_ginja_geometry_ginja_models_1_fields_0(lost_colony_ginja_geometry_vertex_arrays_1, NULL, NULL, lost_colony_ginja_geometry_ginja_mesh_sets_1)
};

GJS_OBJECT lost_colony_ginja_geometry_ginja_objects_1 = {
#include "assets/stg27D/lost_colony_ginja_geometry_ginja_objects_1.inc"
    lost_colony_ginja_geometry_ginja_objects_1_fields_0(&lost_colony_ginja_geometry_ginja_models_1, NULL, NULL)
};

NJS_POINT3 lost_colony_ginja_geometry_points_2[18] = {
ASSET_lost_colony_ginja_geometry_points_2
};

NJS_VECTOR lost_colony_ginja_geometry_vectors_2[18] = {
ASSET_lost_colony_ginja_geometry_vectors_2
};

NJS_TEX lost_colony_ginja_geometry_texcoords_2[32] = {
ASSET_lost_colony_ginja_geometry_texcoords_2
};

GJS_ARRAY lost_colony_ginja_geometry_vertex_arrays_2[4] = {
#include "assets/stg27D/lost_colony_ginja_geometry_vertex_arrays_2.inc"
    { lost_colony_ginja_geometry_vertex_arrays_2_fields_0(lost_colony_ginja_geometry_points_2) },
    { lost_colony_ginja_geometry_vertex_arrays_2_fields_1(lost_colony_ginja_geometry_vectors_2) },
    { lost_colony_ginja_geometry_vertex_arrays_2_fields_2(lost_colony_ginja_geometry_texcoords_2) },
    { lost_colony_ginja_geometry_vertex_arrays_2_fields_3(NULL) },
};

GJS_MATERIAL lost_colony_ginja_geometry_ginja_materials_5[10] = {
ASSET_lost_colony_ginja_geometry_ginja_materials_5
};

GJS_MATERIAL lost_colony_ginja_geometry_ginja_materials_6[2] = {
ASSET_lost_colony_ginja_geometry_ginja_materials_6
};

GJS_MATERIAL lost_colony_ginja_geometry_ginja_materials_7[1] = {
ASSET_lost_colony_ginja_geometry_ginja_materials_7
};

GJS_MATERIAL lost_colony_ginja_geometry_ginja_materials_8[1] = {
ASSET_lost_colony_ginja_geometry_ginja_materials_8
};

Uint8 lost_colony_ginja_geometry_bytes_5[64] __attribute__((aligned(32))) = {
ASSET_lost_colony_ginja_geometry_bytes_5
};

Uint8 lost_colony_ginja_geometry_bytes_6[32] __attribute__((aligned(32))) = {
ASSET_lost_colony_ginja_geometry_bytes_6
};

Uint8 lost_colony_ginja_geometry_bytes_7[64] __attribute__((aligned(32))) = {
ASSET_lost_colony_ginja_geometry_bytes_7
};

Uint8 lost_colony_ginja_geometry_bytes_8[32] __attribute__((aligned(32))) = {
ASSET_lost_colony_ginja_geometry_bytes_8
};

GJS_MESHSET lost_colony_ginja_geometry_ginja_mesh_sets_2[4] = {
#include "assets/stg27D/lost_colony_ginja_geometry_ginja_mesh_sets_2.inc"
    { lost_colony_ginja_geometry_ginja_mesh_sets_2_fields_0(lost_colony_ginja_geometry_ginja_materials_5, lost_colony_ginja_geometry_bytes_5) },
    { lost_colony_ginja_geometry_ginja_mesh_sets_2_fields_1(lost_colony_ginja_geometry_ginja_materials_6, lost_colony_ginja_geometry_bytes_6) },
    { lost_colony_ginja_geometry_ginja_mesh_sets_2_fields_2(lost_colony_ginja_geometry_ginja_materials_7, lost_colony_ginja_geometry_bytes_7) },
    { lost_colony_ginja_geometry_ginja_mesh_sets_2_fields_3(lost_colony_ginja_geometry_ginja_materials_8, lost_colony_ginja_geometry_bytes_8) },
};

GJS_MODEL lost_colony_ginja_geometry_ginja_models_2 = {
#include "assets/stg27D/lost_colony_ginja_geometry_ginja_models_2.inc"
    lost_colony_ginja_geometry_ginja_models_2_fields_0(lost_colony_ginja_geometry_vertex_arrays_2, NULL, NULL, lost_colony_ginja_geometry_ginja_mesh_sets_2)
};

GJS_OBJECT lost_colony_ginja_geometry_ginja_objects_2 = {
#include "assets/stg27D/lost_colony_ginja_geometry_ginja_objects_2.inc"
    lost_colony_ginja_geometry_ginja_objects_2_fields_0(&lost_colony_ginja_geometry_ginja_models_2, NULL, &lost_colony_ginja_geometry_ginja_objects_1)
};

NJS_TEXNAME lost_colony_ginja_geometry_texture_names_1[10] = {
#include "assets/stg27D/lost_colony_ginja_geometry_texture_names_1.inc"
    { lost_colony_ginja_geometry_texture_names_1_fields_0(lost_colony_miu128_cg004_label_2) },
    { lost_colony_ginja_geometry_texture_names_1_fields_1(lost_colony_miu128_cg008_label_2) },
    { lost_colony_ginja_geometry_texture_names_1_fields_2(lost_colony_miu128_cg016_label_5) },
    { lost_colony_ginja_geometry_texture_names_1_fields_3(lost_colony_miu128_cg022_label_4) },
    { lost_colony_ginja_geometry_texture_names_1_fields_4(lost_colony_miu256_cg004_label_4) },
    { lost_colony_ginja_geometry_texture_names_1_fields_5(lost_colony_miu256_cg005_label_2) },
    { lost_colony_ginja_geometry_texture_names_1_fields_6(lost_colony_miu256_cg006_label_3) },
    { lost_colony_ginja_geometry_texture_names_1_fields_7(lost_colony_miu64_cg009_label_6) },
    { lost_colony_ginja_geometry_texture_names_1_fields_8(lost_colony_miu64_cg019_label_2) },
    { lost_colony_ginja_geometry_texture_names_1_fields_9(lost_colony_miu64_cg021_label_4) },
};

NJS_TEXLIST lost_colony_ginja_geometry_texture_lists_1 = {
#include "assets/stg27D/lost_colony_ginja_geometry_texture_lists_1.inc"
    lost_colony_ginja_geometry_texture_lists_1_fields_0(lost_colony_ginja_geometry_texture_names_1)
};

NJS_POINT3 lost_colony_ginja_geometry_points_3[36] = {
ASSET_lost_colony_ginja_geometry_points_3
};

NJS_VECTOR lost_colony_ginja_geometry_vectors_3[36] = {
ASSET_lost_colony_ginja_geometry_vectors_3
};

NJS_TEX lost_colony_ginja_geometry_texcoords_3[76] = {
ASSET_lost_colony_ginja_geometry_texcoords_3
};

GJS_ARRAY lost_colony_ginja_geometry_vertex_arrays_3[4] = {
#include "assets/stg27D/lost_colony_ginja_geometry_vertex_arrays_3.inc"
    { lost_colony_ginja_geometry_vertex_arrays_3_fields_0(lost_colony_ginja_geometry_points_3) },
    { lost_colony_ginja_geometry_vertex_arrays_3_fields_1(lost_colony_ginja_geometry_vectors_3) },
    { lost_colony_ginja_geometry_vertex_arrays_3_fields_2(lost_colony_ginja_geometry_texcoords_3) },
    { lost_colony_ginja_geometry_vertex_arrays_3_fields_3(NULL) },
};

GJS_MATERIAL lost_colony_ginja_geometry_ginja_materials_9[10] = {
ASSET_lost_colony_ginja_geometry_ginja_materials_9
};

GJS_MATERIAL lost_colony_ginja_geometry_ginja_materials_10[2] = {
ASSET_lost_colony_ginja_geometry_ginja_materials_10
};

GJS_MATERIAL lost_colony_ginja_geometry_ginja_materials_11[1] = {
ASSET_lost_colony_ginja_geometry_ginja_materials_11
};

GJS_MATERIAL lost_colony_ginja_geometry_ginja_materials_12[1] = {
ASSET_lost_colony_ginja_geometry_ginja_materials_12
};

Uint8 lost_colony_ginja_geometry_bytes_9[128] __attribute__((aligned(32))) = {
ASSET_lost_colony_ginja_geometry_bytes_9
};

Uint8 lost_colony_ginja_geometry_bytes_10[64] __attribute__((aligned(32))) = {
ASSET_lost_colony_ginja_geometry_bytes_10
};

Uint8 lost_colony_ginja_geometry_bytes_11[64] __attribute__((aligned(32))) = {
ASSET_lost_colony_ginja_geometry_bytes_11
};

Uint8 lost_colony_ginja_geometry_bytes_12[96] __attribute__((aligned(32))) = {
ASSET_lost_colony_ginja_geometry_bytes_12
};

GJS_MESHSET lost_colony_ginja_geometry_ginja_mesh_sets_3[4] = {
#include "assets/stg27D/lost_colony_ginja_geometry_ginja_mesh_sets_3.inc"
    { lost_colony_ginja_geometry_ginja_mesh_sets_3_fields_0(lost_colony_ginja_geometry_ginja_materials_9, lost_colony_ginja_geometry_bytes_9) },
    { lost_colony_ginja_geometry_ginja_mesh_sets_3_fields_1(lost_colony_ginja_geometry_ginja_materials_10, lost_colony_ginja_geometry_bytes_10) },
    { lost_colony_ginja_geometry_ginja_mesh_sets_3_fields_2(lost_colony_ginja_geometry_ginja_materials_11, lost_colony_ginja_geometry_bytes_11) },
    { lost_colony_ginja_geometry_ginja_mesh_sets_3_fields_3(lost_colony_ginja_geometry_ginja_materials_12, lost_colony_ginja_geometry_bytes_12) },
};

GJS_MODEL lost_colony_ginja_geometry_ginja_models_3 = {
#include "assets/stg27D/lost_colony_ginja_geometry_ginja_models_3.inc"
    lost_colony_ginja_geometry_ginja_models_3_fields_0(lost_colony_ginja_geometry_vertex_arrays_3, NULL, lost_colony_ginja_geometry_ginja_mesh_sets_3, NULL)
};

GJS_OBJECT lost_colony_ginja_geometry_ginja_objects_3 = {
#include "assets/stg27D/lost_colony_ginja_geometry_ginja_objects_3.inc"
    lost_colony_ginja_geometry_ginja_objects_3_fields_0(&lost_colony_ginja_geometry_ginja_models_3, NULL, NULL)
};

NJS_POINT3 lost_colony_ginja_geometry_points_4[18] = {
ASSET_lost_colony_ginja_geometry_points_4
};

NJS_VECTOR lost_colony_ginja_geometry_vectors_4[18] = {
ASSET_lost_colony_ginja_geometry_vectors_4
};

NJS_TEX lost_colony_ginja_geometry_texcoords_4[32] = {
ASSET_lost_colony_ginja_geometry_texcoords_4
};

GJS_ARRAY lost_colony_ginja_geometry_vertex_arrays_4[4] = {
#include "assets/stg27D/lost_colony_ginja_geometry_vertex_arrays_4.inc"
    { lost_colony_ginja_geometry_vertex_arrays_4_fields_0(lost_colony_ginja_geometry_points_4) },
    { lost_colony_ginja_geometry_vertex_arrays_4_fields_1(lost_colony_ginja_geometry_vectors_4) },
    { lost_colony_ginja_geometry_vertex_arrays_4_fields_2(lost_colony_ginja_geometry_texcoords_4) },
    { lost_colony_ginja_geometry_vertex_arrays_4_fields_3(NULL) },
};

GJS_MATERIAL lost_colony_ginja_geometry_ginja_materials_13[10] = {
ASSET_lost_colony_ginja_geometry_ginja_materials_13
};

GJS_MATERIAL lost_colony_ginja_geometry_ginja_materials_14[2] = {
ASSET_lost_colony_ginja_geometry_ginja_materials_14
};

GJS_MATERIAL lost_colony_ginja_geometry_ginja_materials_15[1] = {
ASSET_lost_colony_ginja_geometry_ginja_materials_15
};

GJS_MATERIAL lost_colony_ginja_geometry_ginja_materials_16[1] = {
ASSET_lost_colony_ginja_geometry_ginja_materials_16
};

Uint8 lost_colony_ginja_geometry_bytes_13[64] __attribute__((aligned(32))) = {
ASSET_lost_colony_ginja_geometry_bytes_13
};

Uint8 lost_colony_ginja_geometry_bytes_14[32] __attribute__((aligned(32))) = {
ASSET_lost_colony_ginja_geometry_bytes_14
};

Uint8 lost_colony_ginja_geometry_bytes_15[64] __attribute__((aligned(32))) = {
ASSET_lost_colony_ginja_geometry_bytes_15
};

Uint8 lost_colony_ginja_geometry_bytes_16[32] __attribute__((aligned(32))) = {
ASSET_lost_colony_ginja_geometry_bytes_16
};

GJS_MESHSET lost_colony_ginja_geometry_ginja_mesh_sets_4[4] = {
#include "assets/stg27D/lost_colony_ginja_geometry_ginja_mesh_sets_4.inc"
    { lost_colony_ginja_geometry_ginja_mesh_sets_4_fields_0(lost_colony_ginja_geometry_ginja_materials_13, lost_colony_ginja_geometry_bytes_13) },
    { lost_colony_ginja_geometry_ginja_mesh_sets_4_fields_1(lost_colony_ginja_geometry_ginja_materials_14, lost_colony_ginja_geometry_bytes_14) },
    { lost_colony_ginja_geometry_ginja_mesh_sets_4_fields_2(lost_colony_ginja_geometry_ginja_materials_15, lost_colony_ginja_geometry_bytes_15) },
    { lost_colony_ginja_geometry_ginja_mesh_sets_4_fields_3(lost_colony_ginja_geometry_ginja_materials_16, lost_colony_ginja_geometry_bytes_16) },
};

GJS_MODEL lost_colony_ginja_geometry_ginja_models_4 = {
#include "assets/stg27D/lost_colony_ginja_geometry_ginja_models_4.inc"
    lost_colony_ginja_geometry_ginja_models_4_fields_0(lost_colony_ginja_geometry_vertex_arrays_4, NULL, lost_colony_ginja_geometry_ginja_mesh_sets_4, NULL)
};

GJS_OBJECT lost_colony_ginja_geometry_ginja_objects_4 = {
#include "assets/stg27D/lost_colony_ginja_geometry_ginja_objects_4.inc"
    lost_colony_ginja_geometry_ginja_objects_4_fields_0(&lost_colony_ginja_geometry_ginja_models_4, NULL, &lost_colony_ginja_geometry_ginja_objects_3)
};

NJS_POINT3 lost_colony_ginja_geometry_points_5[66] = {
ASSET_lost_colony_ginja_geometry_points_5
};

NJS_VECTOR lost_colony_ginja_geometry_vectors_5[66] = {
ASSET_lost_colony_ginja_geometry_vectors_5
};

NJS_TEX lost_colony_ginja_geometry_texcoords_5[98] = {
ASSET_lost_colony_ginja_geometry_texcoords_5
};

GJS_ARRAY lost_colony_ginja_geometry_vertex_arrays_5[4] = {
#include "assets/stg27D/lost_colony_ginja_geometry_vertex_arrays_5.inc"
    { lost_colony_ginja_geometry_vertex_arrays_5_fields_0(lost_colony_ginja_geometry_points_5) },
    { lost_colony_ginja_geometry_vertex_arrays_5_fields_1(lost_colony_ginja_geometry_vectors_5) },
    { lost_colony_ginja_geometry_vertex_arrays_5_fields_2(lost_colony_ginja_geometry_texcoords_5) },
    { lost_colony_ginja_geometry_vertex_arrays_5_fields_3(NULL) },
};

GJS_MATERIAL lost_colony_ginja_geometry_ginja_materials_17[10] = {
ASSET_lost_colony_ginja_geometry_ginja_materials_17
};

GJS_MATERIAL lost_colony_ginja_geometry_ginja_materials_18[1] = {
ASSET_lost_colony_ginja_geometry_ginja_materials_18
};

GJS_MATERIAL lost_colony_ginja_geometry_ginja_materials_19[1] = {
ASSET_lost_colony_ginja_geometry_ginja_materials_19
};

GJS_MATERIAL lost_colony_ginja_geometry_ginja_materials_20[1] = {
ASSET_lost_colony_ginja_geometry_ginja_materials_20
};

GJS_MATERIAL lost_colony_ginja_geometry_ginja_materials_21[1] = {
ASSET_lost_colony_ginja_geometry_ginja_materials_21
};

GJS_MATERIAL lost_colony_ginja_geometry_ginja_materials_22[1] = {
ASSET_lost_colony_ginja_geometry_ginja_materials_22
};

Uint8 lost_colony_ginja_geometry_bytes_17[64] __attribute__((aligned(32))) = {
ASSET_lost_colony_ginja_geometry_bytes_17
};

Uint8 lost_colony_ginja_geometry_bytes_18[96] __attribute__((aligned(32))) = {
ASSET_lost_colony_ginja_geometry_bytes_18
};

Uint8 lost_colony_ginja_geometry_bytes_19[160] __attribute__((aligned(32))) = {
ASSET_lost_colony_ginja_geometry_bytes_19
};

Uint8 lost_colony_ginja_geometry_bytes_20[64] __attribute__((aligned(32))) = {
ASSET_lost_colony_ginja_geometry_bytes_20
};

Uint8 lost_colony_ginja_geometry_bytes_21[96] __attribute__((aligned(32))) = {
ASSET_lost_colony_ginja_geometry_bytes_21
};

Uint8 lost_colony_ginja_geometry_bytes_22[64] __attribute__((aligned(32))) = {
ASSET_lost_colony_ginja_geometry_bytes_22
};

GJS_MESHSET lost_colony_ginja_geometry_ginja_mesh_sets_5[6] = {
#include "assets/stg27D/lost_colony_ginja_geometry_ginja_mesh_sets_5.inc"
    { lost_colony_ginja_geometry_ginja_mesh_sets_5_fields_0(lost_colony_ginja_geometry_ginja_materials_17, lost_colony_ginja_geometry_bytes_17) },
    { lost_colony_ginja_geometry_ginja_mesh_sets_5_fields_1(lost_colony_ginja_geometry_ginja_materials_18, lost_colony_ginja_geometry_bytes_18) },
    { lost_colony_ginja_geometry_ginja_mesh_sets_5_fields_2(lost_colony_ginja_geometry_ginja_materials_19, lost_colony_ginja_geometry_bytes_19) },
    { lost_colony_ginja_geometry_ginja_mesh_sets_5_fields_3(lost_colony_ginja_geometry_ginja_materials_20, lost_colony_ginja_geometry_bytes_20) },
    { lost_colony_ginja_geometry_ginja_mesh_sets_5_fields_4(lost_colony_ginja_geometry_ginja_materials_21, lost_colony_ginja_geometry_bytes_21) },
    { lost_colony_ginja_geometry_ginja_mesh_sets_5_fields_5(lost_colony_ginja_geometry_ginja_materials_22, lost_colony_ginja_geometry_bytes_22) },
};

GJS_MODEL lost_colony_ginja_geometry_ginja_models_5 = {
#include "assets/stg27D/lost_colony_ginja_geometry_ginja_models_5.inc"
    lost_colony_ginja_geometry_ginja_models_5_fields_0(lost_colony_ginja_geometry_vertex_arrays_5, NULL, lost_colony_ginja_geometry_ginja_mesh_sets_5, NULL)
};

GJS_OBJECT lost_colony_ginja_geometry_ginja_objects_5 = {
#include "assets/stg27D/lost_colony_ginja_geometry_ginja_objects_5.inc"
    lost_colony_ginja_geometry_ginja_objects_5_fields_0(&lost_colony_ginja_geometry_ginja_models_5, NULL, &lost_colony_ginja_geometry_ginja_objects_4)
};

NJS_POINT3 lost_colony_ginja_geometry_points_6[24] = {
ASSET_lost_colony_ginja_geometry_points_6
};

NJS_VECTOR lost_colony_ginja_geometry_vectors_6[24] = {
ASSET_lost_colony_ginja_geometry_vectors_6
};

NJS_TEX lost_colony_ginja_geometry_texcoords_6[76] = {
ASSET_lost_colony_ginja_geometry_texcoords_6
};

GJS_ARRAY lost_colony_ginja_geometry_vertex_arrays_6[4] = {
#include "assets/stg27D/lost_colony_ginja_geometry_vertex_arrays_6.inc"
    { lost_colony_ginja_geometry_vertex_arrays_6_fields_0(lost_colony_ginja_geometry_points_6) },
    { lost_colony_ginja_geometry_vertex_arrays_6_fields_1(lost_colony_ginja_geometry_vectors_6) },
    { lost_colony_ginja_geometry_vertex_arrays_6_fields_2(lost_colony_ginja_geometry_texcoords_6) },
    { lost_colony_ginja_geometry_vertex_arrays_6_fields_3(NULL) },
};

GJS_MATERIAL lost_colony_ginja_geometry_ginja_materials_23[10] = {
ASSET_lost_colony_ginja_geometry_ginja_materials_23
};

GJS_MATERIAL lost_colony_ginja_geometry_ginja_materials_24[2] = {
ASSET_lost_colony_ginja_geometry_ginja_materials_24
};

Uint8 lost_colony_ginja_geometry_bytes_23[64] __attribute__((aligned(32))) = {
ASSET_lost_colony_ginja_geometry_bytes_23
};

Uint8 lost_colony_ginja_geometry_bytes_24[320] __attribute__((aligned(32))) = {
ASSET_lost_colony_ginja_geometry_bytes_24
};

GJS_MESHSET lost_colony_ginja_geometry_ginja_mesh_sets_6[2] = {
#include "assets/stg27D/lost_colony_ginja_geometry_ginja_mesh_sets_6.inc"
    { lost_colony_ginja_geometry_ginja_mesh_sets_6_fields_0(lost_colony_ginja_geometry_ginja_materials_23, lost_colony_ginja_geometry_bytes_23) },
    { lost_colony_ginja_geometry_ginja_mesh_sets_6_fields_1(lost_colony_ginja_geometry_ginja_materials_24, lost_colony_ginja_geometry_bytes_24) },
};

GJS_MODEL lost_colony_ginja_geometry_ginja_models_6 = {
#include "assets/stg27D/lost_colony_ginja_geometry_ginja_models_6.inc"
    lost_colony_ginja_geometry_ginja_models_6_fields_0(lost_colony_ginja_geometry_vertex_arrays_6, NULL, lost_colony_ginja_geometry_ginja_mesh_sets_6, NULL)
};

GJS_OBJECT lost_colony_ginja_geometry_ginja_objects_6 = {
#include "assets/stg27D/lost_colony_ginja_geometry_ginja_objects_6.inc"
    lost_colony_ginja_geometry_ginja_objects_6_fields_0(&lost_colony_ginja_geometry_ginja_models_6, NULL, &lost_colony_ginja_geometry_ginja_objects_5)
};

NJS_TEXNAME lost_colony_ginja_geometry_texture_names_2[5] = {
#include "assets/stg27D/lost_colony_ginja_geometry_texture_names_2.inc"
    { lost_colony_ginja_geometry_texture_names_2_fields_0(lost_colony_miu256_cg004_label_4) },
    { lost_colony_ginja_geometry_texture_names_2_fields_1(lost_colony_miu256_cg005_label_2) },
    { lost_colony_ginja_geometry_texture_names_2_fields_2(lost_colony_miu256_cg006_label_3) },
    { lost_colony_ginja_geometry_texture_names_2_fields_3(lost_colony_miu64_cg009_label_6) },
    { lost_colony_ginja_geometry_texture_names_2_fields_4(lost_colony_miu64_cg019_label_2) },
};

NJS_TEXLIST lost_colony_ginja_geometry_texture_lists_2 = {
#include "assets/stg27D/lost_colony_ginja_geometry_texture_lists_2.inc"
    lost_colony_ginja_geometry_texture_lists_2_fields_0(lost_colony_ginja_geometry_texture_names_2)
};

NJS_POINT3 lost_colony_ginja_geometry_points_7[60] = {
ASSET_lost_colony_ginja_geometry_points_7
};

NJS_VECTOR lost_colony_ginja_geometry_vectors_7[60] = {
ASSET_lost_colony_ginja_geometry_vectors_7
};

NJS_TEX lost_colony_ginja_geometry_texcoords_7[138] = {
ASSET_lost_colony_ginja_geometry_texcoords_7
};

GJS_ARRAY lost_colony_ginja_geometry_vertex_arrays_7[4] = {
#include "assets/stg27D/lost_colony_ginja_geometry_vertex_arrays_7.inc"
    { lost_colony_ginja_geometry_vertex_arrays_7_fields_0(lost_colony_ginja_geometry_points_7) },
    { lost_colony_ginja_geometry_vertex_arrays_7_fields_1(lost_colony_ginja_geometry_vectors_7) },
    { lost_colony_ginja_geometry_vertex_arrays_7_fields_2(lost_colony_ginja_geometry_texcoords_7) },
    { lost_colony_ginja_geometry_vertex_arrays_7_fields_3(NULL) },
};

GJS_MATERIAL lost_colony_ginja_geometry_ginja_materials_25[10] = {
ASSET_lost_colony_ginja_geometry_ginja_materials_25
};

GJS_MATERIAL lost_colony_ginja_geometry_ginja_materials_26[2] = {
ASSET_lost_colony_ginja_geometry_ginja_materials_26
};

GJS_MATERIAL lost_colony_ginja_geometry_ginja_materials_27[1] = {
ASSET_lost_colony_ginja_geometry_ginja_materials_27
};

GJS_MATERIAL lost_colony_ginja_geometry_ginja_materials_28[1] = {
ASSET_lost_colony_ginja_geometry_ginja_materials_28
};

GJS_MATERIAL lost_colony_ginja_geometry_ginja_materials_29[2] = {
ASSET_lost_colony_ginja_geometry_ginja_materials_29
};

Uint8 lost_colony_ginja_geometry_bytes_25[96] __attribute__((aligned(32))) = {
ASSET_lost_colony_ginja_geometry_bytes_25
};

Uint8 lost_colony_ginja_geometry_bytes_26[96] __attribute__((aligned(32))) = {
ASSET_lost_colony_ginja_geometry_bytes_26
};

Uint8 lost_colony_ginja_geometry_bytes_27[64] __attribute__((aligned(32))) = {
ASSET_lost_colony_ginja_geometry_bytes_27
};

Uint8 lost_colony_ginja_geometry_bytes_28[320] __attribute__((aligned(32))) = {
ASSET_lost_colony_ginja_geometry_bytes_28
};

Uint8 lost_colony_ginja_geometry_bytes_29[64] __attribute__((aligned(32))) = {
ASSET_lost_colony_ginja_geometry_bytes_29
};

GJS_MESHSET lost_colony_ginja_geometry_ginja_mesh_sets_7[5] = {
#include "assets/stg27D/lost_colony_ginja_geometry_ginja_mesh_sets_7.inc"
    { lost_colony_ginja_geometry_ginja_mesh_sets_7_fields_0(lost_colony_ginja_geometry_ginja_materials_25, lost_colony_ginja_geometry_bytes_25) },
    { lost_colony_ginja_geometry_ginja_mesh_sets_7_fields_1(lost_colony_ginja_geometry_ginja_materials_26, lost_colony_ginja_geometry_bytes_26) },
    { lost_colony_ginja_geometry_ginja_mesh_sets_7_fields_2(lost_colony_ginja_geometry_ginja_materials_27, lost_colony_ginja_geometry_bytes_27) },
    { lost_colony_ginja_geometry_ginja_mesh_sets_7_fields_3(lost_colony_ginja_geometry_ginja_materials_28, lost_colony_ginja_geometry_bytes_28) },
    { lost_colony_ginja_geometry_ginja_mesh_sets_7_fields_4(lost_colony_ginja_geometry_ginja_materials_29, lost_colony_ginja_geometry_bytes_29) },
};

GJS_MODEL lost_colony_ginja_geometry_ginja_models_7 = {
#include "assets/stg27D/lost_colony_ginja_geometry_ginja_models_7.inc"
    lost_colony_ginja_geometry_ginja_models_7_fields_0(lost_colony_ginja_geometry_vertex_arrays_7, NULL, lost_colony_ginja_geometry_ginja_mesh_sets_7, NULL)
};

GJS_OBJECT lost_colony_ginja_geometry_ginja_objects_7 = {
#include "assets/stg27D/lost_colony_ginja_geometry_ginja_objects_7.inc"
    lost_colony_ginja_geometry_ginja_objects_7_fields_0(&lost_colony_ginja_geometry_ginja_models_7, NULL, NULL)
};

char lost_colony_miu32_cg001_label_2[12] __attribute__((aligned(4))) = "miu32_cg001";

NJS_TEXNAME lost_colony_ginja_geometry_texture_names_3[1] = {
#include "assets/stg27D/lost_colony_ginja_geometry_texture_names_3.inc"
    { lost_colony_ginja_geometry_texture_names_3_fields_0(lost_colony_miu32_cg001_label_2) },
};

NJS_TEXLIST lost_colony_ginja_geometry_texture_lists_3 = {
#include "assets/stg27D/lost_colony_ginja_geometry_texture_lists_3.inc"
    lost_colony_ginja_geometry_texture_lists_3_fields_0(lost_colony_ginja_geometry_texture_names_3)
};

NJS_POINT3 lost_colony_ginja_geometry_points_8[4] = {
ASSET_lost_colony_ginja_geometry_points_8
};

Uint32 lost_colony_ginja_geometry_unsigned_words_1[4] = {
ASSET_lost_colony_ginja_geometry_unsigned_words_1
};

GJS_ARRAY lost_colony_ginja_geometry_vertex_arrays_8[3] = {
#include "assets/stg27D/lost_colony_ginja_geometry_vertex_arrays_8.inc"
    { lost_colony_ginja_geometry_vertex_arrays_8_fields_0(lost_colony_ginja_geometry_points_8) },
    { lost_colony_ginja_geometry_vertex_arrays_8_fields_1(lost_colony_ginja_geometry_unsigned_words_1) },
    { lost_colony_ginja_geometry_vertex_arrays_8_fields_2(NULL) },
};

GJS_MATERIAL lost_colony_ginja_geometry_ginja_materials_30[7] = {
ASSET_lost_colony_ginja_geometry_ginja_materials_30
};

Uint8 lost_colony_ginja_geometry_bytes_30[32] __attribute__((aligned(32))) = {
ASSET_lost_colony_ginja_geometry_bytes_30
};

GJS_MESHSET lost_colony_ginja_geometry_ginja_mesh_sets_8[1] = {
#include "assets/stg27D/lost_colony_ginja_geometry_ginja_mesh_sets_8.inc"
    { lost_colony_ginja_geometry_ginja_mesh_sets_8_fields_0(lost_colony_ginja_geometry_ginja_materials_30, lost_colony_ginja_geometry_bytes_30) },
};

GJS_MODEL lost_colony_ginja_geometry_ginja_models_8 = {
#include "assets/stg27D/lost_colony_ginja_geometry_ginja_models_8.inc"
    lost_colony_ginja_geometry_ginja_models_8_fields_0(lost_colony_ginja_geometry_vertex_arrays_8, NULL, NULL, lost_colony_ginja_geometry_ginja_mesh_sets_8)
};

GJS_OBJECT lost_colony_ginja_geometry_ginja_objects_8 = {
#include "assets/stg27D/lost_colony_ginja_geometry_ginja_objects_8.inc"
    lost_colony_ginja_geometry_ginja_objects_8_fields_0(&lost_colony_ginja_geometry_ginja_models_8, NULL, NULL)
};

NJS_POINT3 lost_colony_ginja_geometry_points_9[4] = {
ASSET_lost_colony_ginja_geometry_points_9
};

Uint32 lost_colony_ginja_geometry_unsigned_words_2[4] = {
ASSET_lost_colony_ginja_geometry_unsigned_words_2
};

NJS_TEX lost_colony_ginja_geometry_texcoords_8[4] = {
ASSET_lost_colony_ginja_geometry_texcoords_8
};

GJS_ARRAY lost_colony_ginja_geometry_vertex_arrays_9[4] = {
#include "assets/stg27D/lost_colony_ginja_geometry_vertex_arrays_9.inc"
    { lost_colony_ginja_geometry_vertex_arrays_9_fields_0(lost_colony_ginja_geometry_points_9) },
    { lost_colony_ginja_geometry_vertex_arrays_9_fields_1(lost_colony_ginja_geometry_unsigned_words_2) },
    { lost_colony_ginja_geometry_vertex_arrays_9_fields_2(lost_colony_ginja_geometry_texcoords_8) },
    { lost_colony_ginja_geometry_vertex_arrays_9_fields_3(NULL) },
};

GJS_MATERIAL lost_colony_ginja_geometry_ginja_materials_31[10] = {
ASSET_lost_colony_ginja_geometry_ginja_materials_31
};

Uint8 lost_colony_ginja_geometry_bytes_31[32] __attribute__((aligned(32))) = {
ASSET_lost_colony_ginja_geometry_bytes_31
};

GJS_MESHSET lost_colony_ginja_geometry_ginja_mesh_sets_9[1] = {
#include "assets/stg27D/lost_colony_ginja_geometry_ginja_mesh_sets_9.inc"
    { lost_colony_ginja_geometry_ginja_mesh_sets_9_fields_0(lost_colony_ginja_geometry_ginja_materials_31, lost_colony_ginja_geometry_bytes_31) },
};

GJS_MODEL lost_colony_ginja_geometry_ginja_models_9 = {
#include "assets/stg27D/lost_colony_ginja_geometry_ginja_models_9.inc"
    lost_colony_ginja_geometry_ginja_models_9_fields_0(lost_colony_ginja_geometry_vertex_arrays_9, NULL, lost_colony_ginja_geometry_ginja_mesh_sets_9, NULL)
};

GJS_OBJECT lost_colony_ginja_geometry_ginja_objects_9 = {
#include "assets/stg27D/lost_colony_ginja_geometry_ginja_objects_9.inc"
    lost_colony_ginja_geometry_ginja_objects_9_fields_0(&lost_colony_ginja_geometry_ginja_models_9, NULL, &lost_colony_ginja_geometry_ginja_objects_8)
};

NJS_TEXNAME lost_colony_ginja_geometry_texture_names_4[1] = {
#include "assets/stg27D/lost_colony_ginja_geometry_texture_names_4.inc"
    { lost_colony_ginja_geometry_texture_names_4_fields_0(lost_colony_miu32_cg001_label_2) },
};

NJS_TEXLIST lost_colony_ginja_geometry_texture_lists_4 = {
#include "assets/stg27D/lost_colony_ginja_geometry_texture_lists_4.inc"
    lost_colony_ginja_geometry_texture_lists_4_fields_0(lost_colony_ginja_geometry_texture_names_4)
};

NJS_POINT3 lost_colony_ginja_geometry_points_10[4] = {
ASSET_lost_colony_ginja_geometry_points_10
};

Uint32 lost_colony_ginja_geometry_unsigned_words_3[4] = {
ASSET_lost_colony_ginja_geometry_unsigned_words_3
};

NJS_TEX lost_colony_ginja_geometry_texcoords_9[4] = {
ASSET_lost_colony_ginja_geometry_texcoords_9
};

GJS_ARRAY lost_colony_ginja_geometry_vertex_arrays_10[4] = {
#include "assets/stg27D/lost_colony_ginja_geometry_vertex_arrays_10.inc"
    { lost_colony_ginja_geometry_vertex_arrays_10_fields_0(lost_colony_ginja_geometry_points_10) },
    { lost_colony_ginja_geometry_vertex_arrays_10_fields_1(lost_colony_ginja_geometry_unsigned_words_3) },
    { lost_colony_ginja_geometry_vertex_arrays_10_fields_2(lost_colony_ginja_geometry_texcoords_9) },
    { lost_colony_ginja_geometry_vertex_arrays_10_fields_3(NULL) },
};

GJS_MATERIAL lost_colony_ginja_geometry_ginja_materials_32[10] = {
ASSET_lost_colony_ginja_geometry_ginja_materials_32
};

Uint8 lost_colony_ginja_geometry_bytes_32[32] __attribute__((aligned(32))) = {
ASSET_lost_colony_ginja_geometry_bytes_32
};

GJS_MESHSET lost_colony_ginja_geometry_ginja_mesh_sets_10[1] = {
#include "assets/stg27D/lost_colony_ginja_geometry_ginja_mesh_sets_10.inc"
    { lost_colony_ginja_geometry_ginja_mesh_sets_10_fields_0(lost_colony_ginja_geometry_ginja_materials_32, lost_colony_ginja_geometry_bytes_32) },
};

GJS_MODEL lost_colony_ginja_geometry_ginja_models_10 = {
#include "assets/stg27D/lost_colony_ginja_geometry_ginja_models_10.inc"
    lost_colony_ginja_geometry_ginja_models_10_fields_0(lost_colony_ginja_geometry_vertex_arrays_10, NULL, lost_colony_ginja_geometry_ginja_mesh_sets_10, NULL)
};

GJS_OBJECT lost_colony_ginja_geometry_ginja_objects_10 = {
#include "assets/stg27D/lost_colony_ginja_geometry_ginja_objects_10.inc"
    lost_colony_ginja_geometry_ginja_objects_10_fields_0(&lost_colony_ginja_geometry_ginja_models_10, NULL, NULL)
};

NJS_POINT3 lost_colony_ginja_geometry_points_11[4] = {
ASSET_lost_colony_ginja_geometry_points_11
};

Uint32 lost_colony_ginja_geometry_unsigned_words_4[4] = {
ASSET_lost_colony_ginja_geometry_unsigned_words_4
};

GJS_ARRAY lost_colony_ginja_geometry_vertex_arrays_11[3] = {
#include "assets/stg27D/lost_colony_ginja_geometry_vertex_arrays_11.inc"
    { lost_colony_ginja_geometry_vertex_arrays_11_fields_0(lost_colony_ginja_geometry_points_11) },
    { lost_colony_ginja_geometry_vertex_arrays_11_fields_1(lost_colony_ginja_geometry_unsigned_words_4) },
    { lost_colony_ginja_geometry_vertex_arrays_11_fields_2(NULL) },
};

GJS_MATERIAL lost_colony_ginja_geometry_ginja_materials_33[7] = {
ASSET_lost_colony_ginja_geometry_ginja_materials_33
};

Uint8 lost_colony_ginja_geometry_bytes_33[32] __attribute__((aligned(32))) = {
ASSET_lost_colony_ginja_geometry_bytes_33
};

GJS_MESHSET lost_colony_ginja_geometry_ginja_mesh_sets_11[1] = {
#include "assets/stg27D/lost_colony_ginja_geometry_ginja_mesh_sets_11.inc"
    { lost_colony_ginja_geometry_ginja_mesh_sets_11_fields_0(lost_colony_ginja_geometry_ginja_materials_33, lost_colony_ginja_geometry_bytes_33) },
};

GJS_MODEL lost_colony_ginja_geometry_ginja_models_11 = {
#include "assets/stg27D/lost_colony_ginja_geometry_ginja_models_11.inc"
    lost_colony_ginja_geometry_ginja_models_11_fields_0(lost_colony_ginja_geometry_vertex_arrays_11, NULL, NULL, lost_colony_ginja_geometry_ginja_mesh_sets_11)
};

GJS_OBJECT lost_colony_ginja_geometry_ginja_objects_11 = {
#include "assets/stg27D/lost_colony_ginja_geometry_ginja_objects_11.inc"
    lost_colony_ginja_geometry_ginja_objects_11_fields_0(&lost_colony_ginja_geometry_ginja_models_11, NULL, &lost_colony_ginja_geometry_ginja_objects_10)
};

NJS_POINT3 lost_colony_ginja_geometry_points_12[12] = {
ASSET_lost_colony_ginja_geometry_points_12
};

Uint32 lost_colony_ginja_geometry_unsigned_words_5[12] = {
ASSET_lost_colony_ginja_geometry_unsigned_words_5
};

GJS_ARRAY lost_colony_ginja_geometry_vertex_arrays_12[3] = {
#include "assets/stg27D/lost_colony_ginja_geometry_vertex_arrays_12.inc"
    { lost_colony_ginja_geometry_vertex_arrays_12_fields_0(lost_colony_ginja_geometry_points_12) },
    { lost_colony_ginja_geometry_vertex_arrays_12_fields_1(lost_colony_ginja_geometry_unsigned_words_5) },
    { lost_colony_ginja_geometry_vertex_arrays_12_fields_2(NULL) },
};

GJS_MATERIAL lost_colony_ginja_geometry_ginja_materials_34[7] = {
ASSET_lost_colony_ginja_geometry_ginja_materials_34
};

Uint8 lost_colony_ginja_geometry_bytes_34[32] __attribute__((aligned(32))) = {
ASSET_lost_colony_ginja_geometry_bytes_34
};

GJS_MESHSET lost_colony_ginja_geometry_ginja_mesh_sets_12[1] = {
#include "assets/stg27D/lost_colony_ginja_geometry_ginja_mesh_sets_12.inc"
    { lost_colony_ginja_geometry_ginja_mesh_sets_12_fields_0(lost_colony_ginja_geometry_ginja_materials_34, lost_colony_ginja_geometry_bytes_34) },
};

GJS_MODEL lost_colony_ginja_geometry_ginja_models_12 = {
#include "assets/stg27D/lost_colony_ginja_geometry_ginja_models_12.inc"
    lost_colony_ginja_geometry_ginja_models_12_fields_0(lost_colony_ginja_geometry_vertex_arrays_12, NULL, NULL, lost_colony_ginja_geometry_ginja_mesh_sets_12)
};

GJS_OBJECT lost_colony_ginja_geometry_ginja_objects_12 = {
#include "assets/stg27D/lost_colony_ginja_geometry_ginja_objects_12.inc"
    lost_colony_ginja_geometry_ginja_objects_12_fields_0(&lost_colony_ginja_geometry_ginja_models_12, NULL, &lost_colony_ginja_geometry_ginja_objects_11)
};

#include "samt/sonic/c_colli/ccl_info.h"

extern NJS_TEXLIST lost_colony_ginja_geometry_texture_lists_1;
extern NJS_TEXLIST lost_colony_ginja_geometry_texture_lists_2;
extern NJS_TEXLIST lost_colony_ginja_geometry_texture_lists_4;
extern NJS_TEXLIST lost_colony_ginja_geometry_texture_lists_3;

NJS_TEXLIST *lost_colony_ginja_geometry_texture_lists[6] = {
#include "assets/stg27D/lost_colony_ginja_geometry_texture_lists.inc"
    lost_colony_ginja_geometry_texture_lists_fields_0(&lost_colony_ginja_geometry_texture_lists_1, &lost_colony_ginja_geometry_texture_lists_2, &lost_colony_ginja_geometry_texture_lists_4, &lost_colony_ginja_geometry_texture_lists_2, &lost_colony_ginja_geometry_texture_lists_3),
};

Float lost_colony_panel_open_increment =
ASSET_lbl_27_data_6BCA4
;
Float lost_colony_panel_reveal_increment =
ASSET_lbl_27_data_6BCA8
;

CCL_INFO SlidingPanelCollision[2] = {
ASSET_SlidingPanelCollision
};

NJS_VECTOR lost_colony_ginja_geometry_vectors = {
ASSET_lost_colony_ginja_geometry_vectors
};


#define PANEL_LIGHT_TEXTURES

/* Eternal Engine uses the default SET bindings. The other stages supply their own models. */

#include <samt/core.h>
#include <common/placement_target_registry.h>
#include <common/switch_control_registry.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/sound.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/player.h>
#include <samt/sonic/task.h>

extern s32 CurrentCameraNumber;
extern NJS_TEXLIST lost_colony_ginja_geometry_texture_lists_3;
extern NJS_TEXLIST lost_colony_ginja_geometry_texture_lists_4;
extern NJS_TEXLIST lost_colony_ginja_geometry_texture_lists_1;
extern NJS_TEXLIST lost_colony_ginja_geometry_texture_lists_2;
extern GJS_OBJECT lost_colony_ginja_geometry_ginja_objects_4;
extern GJS_OBJECT lost_colony_ginja_geometry_ginja_objects_2;
extern GJS_OBJECT lost_colony_ginja_geometry_ginja_objects_3;
extern GJS_OBJECT lost_colony_ginja_geometry_ginja_objects_1;
extern GJS_OBJECT lost_colony_ginja_geometry_ginja_objects_7;
extern GJS_OBJECT lost_colony_ginja_geometry_ginja_objects_8;
extern GJS_OBJECT lost_colony_ginja_geometry_ginja_objects_9;
extern GJS_OBJECT lost_colony_ginja_geometry_ginja_objects_6;
extern GJS_OBJECT lost_colony_ginja_geometry_ginja_objects_11;
extern GJS_OBJECT lost_colony_ginja_geometry_ginja_objects_12;
extern GJS_OBJECT lost_colony_ginja_geometry_ginja_objects_10;
extern GJS_OBJECT lost_colony_ginja_geometry_ginja_objects_5;

f32 CapturePeriodicScalar(u32 period, s32 halfPeriod, s32 pulseLength);
void late_DrawModel(GJS_MODEL *model);
void late_DrawModelColor(GJS_MODEL *model, u32 color);
u32 InterpolatePackedColors(u32 first, u32 second, f32 amount);
void njDisableFog(void);
void njEnableFog(void);
void gjSetFog(void);

typedef struct SlidingPanelWork {
    f32 face;
    f32 inner;
    f32 open;
    f32 reveal;
    f32 displacement[3];
    f32 speed[3];
} SlidingPanelWork;

size_assert(SlidingPanelWork, 0x28);

#define PANEL_WORK(tp) ((SlidingPanelWork *)(tp)->mwp)

#define PANEL_PLACEMENT_MODE(work) ((work)->ang.z & 3)

extern CCL_INFO SlidingPanelCollision[2];
extern task *PanelCreateChild(task *, NJS_ANGLE3 *, NJS_VECTOR *);
extern f32 lost_colony_panel_open_increment;
extern f32 lost_colony_panel_reveal_increment;
extern NJS_VECTOR lost_colony_ginja_geometry_vectors;
extern NJS_VECTOR lost_colony_panel_closing_speed;
extern s32 CheckRangeOut(task *tp);
extern int SlidingPanelTriggered(task *tp);
extern f32 fabsf(f32);

extern s32 EnemyIsGroupEmpty(u8 group);
void SlidingPanelUpdate(task *tp);
void SlidingPanelDisplay(task *tp);
void SlidingPanelDestroy(task *tp);

NJS_VECTOR lost_colony_panel_closing_speed = {-1.0f, -1.5f, -2.0f};

void SlidingPanelInitialize(task *tp)
{
    taskwk *work = tp->twp;

    if (!CheckRangeOut(tp)) {
        tp->mwp = syCalloc(1, sizeof(SlidingPanelWork));
        if (tp->mwp) {
            tp->disp = SlidingPanelDisplay;
            tp->exec = SlidingPanelUpdate;
            tp->dest = SlidingPanelDestroy;
            CCL_Init(tp, SlidingPanelCollision, 2, 4);
            work->mode = 0;
        }
    }
}


void SlidingPanelDestroy(task *tp)
{
    syFree( tp -> mwp );
     tp -> mwp  =  NULL ;
}

int SlidingPanelTriggered(task *tp)
{
    taskwk *work = tp->twp;

    switch (PANEL_PLACEMENT_MODE(work)) {
    case 0:
        return GetStageSwitchState((u8)work->ang.x);
    case 1:
        return EnemyIsGroupEmpty((u8)work->ang.x);
    case 2:
        return PlacementTargetRegistryCount((u8)work->ang.x) == 0;
    case 3: {
        int result = 0;
        NJS_POINT3 point;

        njPushMatrixEx();
        njUnitMatrix(NULL);
        njRotateY(NULL, -work->ang.y);
        njTranslate(NULL, -work->pos.x, -work->pos.y, -work->pos.z);
        if (playertwp[0]) {
            njCalcPoint(NULL, &playertwp[0]->pos, &point);
            if (point.y < 80.0f && point.y > -10.0f
                && fabsf(point.x) < 100.0f && point.z < 150.0f
                && point.z > -80.0f) {
                result = 1;
            }
        }
        if (playertwp[1]) {
            njCalcPoint(NULL, &playertwp[1]->pos, &point);
            if (point.y < 80.0f && point.y > -10.0f
                && fabsf(point.x) < 100.0f && point.z < 150.0f
                && point.z > -80.0f) {
                result = 1;
            }
        }
        njPopMatrixEx();
        return result;
    }
    }
    return 1;
}

void SlidingPanelUpdate(task *tp)
{
    taskwk *work = tp->twp;

    if (!CheckRangeOut(tp)) {
        if (SlidingPanelTriggered(tp)) {
            if (work->mode == 0
            ) {
                work->mode = 1;
                SE_Call(6, NULL, 0, 0);
            }
        } else if (PANEL_PLACEMENT_MODE(work) == 3) {
            if (work->mode == 4) {
                work->mode = 5;
            }
        } else {
            work->mode = 0;
        }

        switch (work->mode) {
        case 0:
            PANEL_WORK(tp)->face = 1.0f;
            PANEL_WORK(tp)->inner = 0.0f;
            PANEL_WORK(tp)->open = 0.0f;
            PANEL_WORK(tp)->reveal = 0.0f;
            if (!tp->ctp) {
                NJS_ANGLE3 rotation;
                NJS_VECTOR size;

                size.x = 200.0f;
                size.y = 120.0f;
                size.z = 1.0f;
                rotation.x = 0;
                rotation.y = work->ang.y;
                rotation.z = 0;
                PanelCreateChild(tp, &rotation, &size);
            }
            break;
        case 1:
            PANEL_WORK(tp)->face = 1.0f;
            PANEL_WORK(tp)->inner = 1.0f;
            work->wtimer++;
            if (work->wtimer > 15) {
                work->mode = 2;
                work->wtimer = 0;
            }
            break;
        case 2:
            PANEL_WORK(tp)->face = 0.0f;
            PANEL_WORK(tp)->inner = 1.0f;
            PANEL_WORK(tp)->reveal += lost_colony_panel_reveal_increment;
            if (PANEL_WORK(tp)->reveal > 1.0f) {
                PANEL_WORK(tp)->reveal = 1.0f;
                work->mode = 3;
            }
            break;
        case 3:
            PANEL_WORK(tp)->face = 0.0f;
            PANEL_WORK(tp)->inner = 1.0f;
            PANEL_WORK(tp)->open += lost_colony_panel_open_increment;
            if (PANEL_WORK(tp)->open > 1.0f) {
                PANEL_WORK(tp)->open = 1.0f;
                work->mode = 4;
                SE_Call(7, NULL, 0, 0);
                PANEL_WORK(tp)->speed[0] = lost_colony_ginja_geometry_vectors.x;
                PANEL_WORK(tp)->speed[1] = lost_colony_ginja_geometry_vectors.y;
                PANEL_WORK(tp)->speed[2] = lost_colony_ginja_geometry_vectors.z;
            }
            if (tp->ctp) {
                FreeTask(tp->ctp);
            }
            break;
        case 4: {
            int i;
            f32 dampedSpeed;
            f32 returnDistance;
            f32 stiffness;
            f32 axisStiffnessStep;
            PANEL_WORK(tp)->inner = 1.0f;
            PANEL_WORK(tp)->face = 0.0f;
            for (i = 0; i < 3; i++) {
                PANEL_WORK(tp)->displacement[i] += PANEL_WORK(tp)->speed[i];
                dampedSpeed = 0.983f * PANEL_WORK(tp)->speed[i];
                returnDistance = -PANEL_WORK(tp)->displacement[i];
                axisStiffnessStep = 0.02f * (f32)i;
                stiffness = 0.2f + axisStiffnessStep;
                PANEL_WORK(tp)->speed[i] = dampedSpeed
                    + returnDistance * stiffness;
                if (PANEL_WORK(tp)->displacement[i] < 0.0f) {
                    PANEL_WORK(tp)->displacement[i] = 0.0f;
                    PANEL_WORK(tp)->speed[i] = 0.6f * fabsf(PANEL_WORK(tp)->speed[i]);
                }
            }
            if (tp->ctp) {
                FreeTask(tp->ctp);
            }
            break;
        }
        case 5:
            PANEL_WORK(tp)->face = 1.0f;
            PANEL_WORK(tp)->inner = 1.0f;
            PANEL_WORK(tp)->reveal -= lost_colony_panel_reveal_increment;
            if (PANEL_WORK(tp)->reveal <= 0.0f) {
                PANEL_WORK(tp)->reveal = 0.0f;
                PANEL_WORK(tp)->open -= lost_colony_panel_open_increment;
                if (PANEL_WORK(tp)->open < 0.0f) {
                    PANEL_WORK(tp)->open = 0.0f;
                    work->mode = 6;
                    work->wtimer = 0;
                    PANEL_WORK(tp)->speed[0] = lost_colony_panel_closing_speed.x;
                    PANEL_WORK(tp)->speed[1] = lost_colony_panel_closing_speed.y;
                    PANEL_WORK(tp)->speed[2] = lost_colony_panel_closing_speed.z;
                }
            }
            break;
        case 6: {
            int i;
            f32 dampedSpeed;
            f32 returnDistance;
            f32 stiffness;
            f32 axisStiffnessStep;
            PANEL_WORK(tp)->inner = 0.0f;
            PANEL_WORK(tp)->face = 1.0f;

            for (i = 0; i < 3; i++) {
                PANEL_WORK(tp)->displacement[i] += PANEL_WORK(tp)->speed[i];
                dampedSpeed = 0.983f * PANEL_WORK(tp)->speed[i];
                returnDistance = -PANEL_WORK(tp)->displacement[i];
                axisStiffnessStep = 0.02f * (f32)i;
                stiffness = 0.2f + axisStiffnessStep;
                PANEL_WORK(tp)->speed[i] = dampedSpeed
                    + returnDistance * stiffness;
                if (PANEL_WORK(tp)->displacement[i] > 0.0f) {
                    PANEL_WORK(tp)->displacement[i] = 0.0f;
                    PANEL_WORK(tp)->speed[i] = 0.6f * (-fabsf(PANEL_WORK(tp)->speed[i]));
                }
            }
            work->wtimer++;
            if (work->wtimer > 20) {
                work->mode = 0;
            }
            break;
        }
        }
        if (work->cwp) {
            work->cwp->info[0].center.x = SlidingPanelCollision[0].center.x
                                           + 95.0f * PANEL_WORK(tp)->open;
            work->cwp->info[1].center.x = SlidingPanelCollision[1].center.x
                                           - 30.5f * PANEL_WORK(tp)->open;
            CCL_CalcRange(tp);
            CCL_Entry(tp);
        }
    }
}

void SlidingPanelDisplay(task *tp)
{
    taskwk *work = tp->twp;
    NJS_POINT3 playerPoint;
    NJS_POINT3 objectPoint;
    f32 leftTravel;
    f32 leftOffset;
    f32 rightOffset;
    NJS_VECTOR direction;
    u32 faceColor;
    u32 innerColor;
    u32 panelColor;
    f32 right;
    f32 left;
    f32 outer;

    /* Compare the camera-space depths before drawing the translucent panels. */
    njCalcPoint(NULL, &playertwp[CurrentCameraNumber]->pos, &playerPoint);
    njCalcPoint(NULL, &work->pos, &objectPoint);
    if (playerPoint.z < objectPoint.z && !sa2GameState.demoMode && (work->ang.z & 3) == 3) {
        u32 translucentColor = 0x70FFFFFF;
        njSetTexture(&lost_colony_ginja_geometry_texture_lists_1);
        njPushMatrixEx();
        njTranslateEx(&work->pos);
        njRotateY(NULL, work->ang.y);
        njPushMatrixEx();
        leftTravel = 30.5f * (-PANEL_WORK(tp)->open);
        leftOffset = leftTravel + PANEL_WORK(tp)->displacement[0];
        rightOffset = 95.0f * PANEL_WORK(tp)->open - PANEL_WORK(tp)->displacement[1];
        njTranslate(NULL, lost_colony_ginja_geometry_ginja_objects_4.pos.x + leftOffset, lost_colony_ginja_geometry_ginja_objects_4.pos.y, lost_colony_ginja_geometry_ginja_objects_4.pos.z);
        late_DrawModelColor(lost_colony_ginja_geometry_ginja_objects_2.model, translucentColor);
        njPopMatrixEx();
        njPushMatrixEx();
        njTranslate(NULL, lost_colony_ginja_geometry_ginja_objects_3.pos.x + rightOffset, lost_colony_ginja_geometry_ginja_objects_3.pos.y, lost_colony_ginja_geometry_ginja_objects_3.pos.z);
        late_DrawModelColor(lost_colony_ginja_geometry_ginja_objects_1.model, translucentColor);
        njPopMatrixEx();
        njPushMatrixEx();
        njPopMatrix(2);
        return;
    }

    faceColor = InterpolatePackedColors(0xFF101010, 0xFFFFFFFF, PANEL_WORK(tp)->face * CapturePeriodicScalar(38, 20, 6));
    innerColor = InterpolatePackedColors(0xFF101010, 0xFFFFFFFF, PANEL_WORK(tp)->inner * CapturePeriodicScalar(14, 10, 3));
    panelColor = !work->mode ? InterpolatePackedColors(0xFF101010, 0xFFFFFFFF, CapturePeriodicScalar(30, 15, 5)) : 0xFFFFFFFF;
    njSetTexture(&lost_colony_ginja_geometry_texture_lists_1);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    njPushMatrixEx();
    left = 30.5f * (-PANEL_WORK(tp)->open) + PANEL_WORK(tp)->displacement[0];
    right = 95.0f * PANEL_WORK(tp)->open - PANEL_WORK(tp)->displacement[1];
    outer = 55.0f * PANEL_WORK(tp)->open - PANEL_WORK(tp)->displacement[2];
    direction.x = 0.0f;
    direction.z = 1.0f;
    direction.y = 0.0f;
    njCalcVector(NULL, &direction, &direction);

    if (!work->mode && -objectPoint.z > 100.0f && direction.z < 0.0f) {
        njSetTexture(&lost_colony_ginja_geometry_texture_lists_2);
        late_DrawModel(lost_colony_ginja_geometry_ginja_objects_7.model);
        njSetTexture(&lost_colony_ginja_geometry_texture_lists_3);
        njDisableFog();
        gjSetFog();
        if (PANEL_PLACEMENT_MODE(work) != 3) {
            njTranslate(NULL, 20.0f * PANEL_WORK(tp)->reveal + (lost_colony_ginja_geometry_ginja_objects_8.pos.x + right),
                        lost_colony_ginja_geometry_ginja_objects_8.pos.y, lost_colony_ginja_geometry_ginja_objects_8.pos.z);
            late_DrawModelColor(lost_colony_ginja_geometry_ginja_objects_8.model, faceColor);
            njPopMatrixEx();
            njPushMatrixEx();
        }
        njTranslate(NULL, lost_colony_ginja_geometry_ginja_objects_9.pos.x + right, lost_colony_ginja_geometry_ginja_objects_9.pos.y, lost_colony_ginja_geometry_ginja_objects_9.pos.z);
        late_DrawModelColor(lost_colony_ginja_geometry_ginja_objects_9.model, panelColor);
        njEnableFog();
        gjSetFog();
    } else {
        njTranslate(NULL, lost_colony_ginja_geometry_ginja_objects_4.pos.x + left, lost_colony_ginja_geometry_ginja_objects_4.pos.y, lost_colony_ginja_geometry_ginja_objects_4.pos.z);
        late_DrawModel(lost_colony_ginja_geometry_ginja_objects_4.model);
        njPopMatrixEx();
        njPushMatrixEx();
        njTranslate(NULL, 20.0f * PANEL_WORK(tp)->reveal + (lost_colony_ginja_geometry_ginja_objects_6.pos.x + right),
                    lost_colony_ginja_geometry_ginja_objects_6.pos.y, lost_colony_ginja_geometry_ginja_objects_6.pos.z);
        late_DrawModel(lost_colony_ginja_geometry_ginja_objects_6.model);
        njPopMatrixEx();
        njPushMatrixEx();
        njSetTexture(&lost_colony_ginja_geometry_texture_lists_4);
        njDisableFog();
        gjSetFog();
        if (PANEL_PLACEMENT_MODE(work) != 3) {
            njTranslate(NULL, 20.0f * PANEL_WORK(tp)->reveal + (lost_colony_ginja_geometry_ginja_objects_11.pos.x + right),
                        lost_colony_ginja_geometry_ginja_objects_11.pos.y, lost_colony_ginja_geometry_ginja_objects_11.pos.z);
            late_DrawModelColor(lost_colony_ginja_geometry_ginja_objects_11.model, faceColor);
            njPopMatrixEx();
            njPushMatrixEx();
        }
        njTranslate(NULL, 20.0f * PANEL_WORK(tp)->reveal + (lost_colony_ginja_geometry_ginja_objects_12.pos.x + right),
                    lost_colony_ginja_geometry_ginja_objects_12.pos.y, lost_colony_ginja_geometry_ginja_objects_12.pos.z);
        late_DrawModelColor(lost_colony_ginja_geometry_ginja_objects_12.model, innerColor);
        njPopMatrixEx();
        njPushMatrixEx();
        njTranslate(NULL, lost_colony_ginja_geometry_ginja_objects_10.pos.x + right, lost_colony_ginja_geometry_ginja_objects_10.pos.y, lost_colony_ginja_geometry_ginja_objects_10.pos.z);
        late_DrawModelColor(lost_colony_ginja_geometry_ginja_objects_10.model, panelColor);
        njPopMatrixEx();
        njPushMatrixEx();
        njEnableFog();
        gjSetFog();
        njSetTexture(&lost_colony_ginja_geometry_texture_lists_1);
        njTranslate(NULL, lost_colony_ginja_geometry_ginja_objects_3.pos.x + right, lost_colony_ginja_geometry_ginja_objects_3.pos.y, lost_colony_ginja_geometry_ginja_objects_3.pos.z);
        late_DrawModel(lost_colony_ginja_geometry_ginja_objects_3.model);
        njPopMatrixEx();
        njPushMatrixEx();
        njTranslate(NULL, lost_colony_ginja_geometry_ginja_objects_5.pos.x, lost_colony_ginja_geometry_ginja_objects_5.pos.y + outer, lost_colony_ginja_geometry_ginja_objects_5.pos.z);
        late_DrawModel(lost_colony_ginja_geometry_ginja_objects_5.model);
        njPopMatrixEx();
        njPushMatrixEx();
    }
    njPopMatrix(2);
}

#include "assets/stg27D/sliding_panel.inc"

#include "samt/core.h"
#include "samt/ninja/njcommon.h"
#include "samt/sonic/c_colli/ccl_info.h"

char StageLightFileSuffix[8] __attribute__((aligned(4))) = "_gc.bin";

NJS_VECTOR lost_colony_stage_light_and_collision_resources_vectors = {
ASSET_lost_colony_stage_light_and_collision_resources_vectors
};

CCL_INFO lost_colony_stage_light_and_collision_resources_collision_shapes_1[1] = {
ASSET_lost_colony_stage_light_and_collision_resources_collision_shapes_1
};
CCL_INFO lost_colony_stage_light_and_collision_resources_collision_shapes_2[1] = {
ASSET_lost_colony_stage_light_and_collision_resources_collision_shapes_2
};

Sint32 lost_colony_stage_light_and_collision_resources_signed_words[5] = {
ASSET_lost_colony_stage_light_and_collision_resources_signed_words
};
