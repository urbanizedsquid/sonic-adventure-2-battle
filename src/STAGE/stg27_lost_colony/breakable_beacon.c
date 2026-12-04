/** Eternal Engine and Lost Colony share bobbing and sliding beacons that can be shattered for points. */
#include "assets/stg27D/miu_environment_models_part_02.inc"
#include "assets/stg27D/miu_environment_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"

#define GX_PRIMITIVE(command, count) command, ((count) >> 8) & 255, (count) & 255
#define GX_INDEX3(position, normal, uv) position, normal, uv

extern char lost_colony_miu128_cg007_label_2[13];
extern char lost_colony_miu128_cg010_label_2[13];
extern char lost_colony_miu32_ee001_label_1[12];
extern char lost_colony_miu64_cg004_label_2[12];
extern char lost_colony_miu64_cg008_label_2[12];
extern char lost_colony_miu64_cg010_label_4[12];
extern char lost_colony_miu64_cg020_label_2[12];
extern char lost_colony_miu64_ee001_label_1[12];
extern NJS_TEXNAME lost_colony_miu_environment_models_texture_names_1[8];
extern NJS_TEXLIST lost_colony_miu_environment_models_texture_lists_1;
extern NJS_POINT3 lost_colony_miu_environment_models_points_1[4];
extern NJS_VECTOR lost_colony_miu_environment_models_vectors_1[4];
extern NJS_TEX lost_colony_miu_environment_models_texcoords_1[4];
extern GJS_ARRAY lost_colony_miu_environment_models_vertex_arrays_1[4];
extern GJS_MATERIAL lost_colony_miu_environment_models_ginja_materials_1[10];
extern Uint8 lost_colony_miu_environment_models_bytes_1[32];
extern GJS_MESHSET lost_colony_miu_environment_models_ginja_mesh_sets_1[1];
extern GJS_MODEL lost_colony_miu_environment_models_ginja_models_1;
extern GJS_OBJECT lost_colony_miu_environment_models_ginja_objects_1;
extern NJS_POINT3 lost_colony_miu_environment_models_points_2[28];
extern NJS_VECTOR lost_colony_miu_environment_models_vectors_2[28];
extern NJS_TEX lost_colony_miu_environment_models_texcoords_2[74];
extern GJS_ARRAY lost_colony_miu_environment_models_vertex_arrays_2[4];
extern GJS_MATERIAL lost_colony_miu_environment_models_ginja_materials_2[10];
extern GJS_MATERIAL lost_colony_miu_environment_models_ginja_materials_3[1];
extern GJS_MATERIAL lost_colony_miu_environment_models_ginja_materials_4[1];
extern GJS_MATERIAL lost_colony_miu_environment_models_ginja_materials_5[1];
extern GJS_MATERIAL lost_colony_miu_environment_models_ginja_materials_6[1];
extern Uint8 lost_colony_miu_environment_models_bytes_2[64];
extern Uint8 lost_colony_miu_environment_models_bytes_3[32];
extern Uint8 lost_colony_miu_environment_models_bytes_4[160];
extern Uint8 lost_colony_miu_environment_models_bytes_5[64];
extern Uint8 lost_colony_miu_environment_models_bytes_6[64];
extern GJS_MESHSET lost_colony_miu_environment_models_ginja_mesh_sets_2[5];
extern GJS_MODEL lost_colony_miu_environment_models_ginja_models_2;
extern GJS_OBJECT lost_colony_miu_environment_models_ginja_objects_2;
extern NJS_POINT3 lost_colony_miu_environment_models_points_3[34];
extern NJS_VECTOR lost_colony_miu_environment_models_vectors_3[34];
extern NJS_TEX lost_colony_miu_environment_models_texcoords_3[66];
extern GJS_ARRAY lost_colony_miu_environment_models_vertex_arrays_3[4];
extern GJS_MATERIAL lost_colony_miu_environment_models_ginja_materials_7[10];
extern GJS_MATERIAL lost_colony_miu_environment_models_ginja_materials_8[1];
extern GJS_MATERIAL lost_colony_miu_environment_models_ginja_materials_9[1];
extern Uint8 lost_colony_miu_environment_models_bytes_7[32];
extern Uint8 lost_colony_miu_environment_models_bytes_8[128];
extern Uint8 lost_colony_miu_environment_models_bytes_9[128];
extern GJS_MESHSET lost_colony_miu_environment_models_ginja_mesh_sets_3[3];
extern GJS_MODEL lost_colony_miu_environment_models_ginja_models_3;
extern GJS_OBJECT lost_colony_miu_environment_models_ginja_objects_3;
extern char lost_colony_miu128_cg011_label_2[13];
extern char lost_colony_miu128_cg017_label_2[13];
extern char lost_colony_miu64_cg006_label_2[12];
extern char lost_colony_miu64_cg014_label_1[12];
extern NJS_TEXNAME lost_colony_miu_environment_models_texture_names_2[10];
extern NJS_TEXLIST lost_colony_miu_environment_models_texture_lists_2;
extern NJS_POINT3 lost_colony_miu_environment_models_points_4[4];
extern NJS_VECTOR lost_colony_miu_environment_models_vectors_4[4];
extern NJS_TEX lost_colony_miu_environment_models_texcoords_4[4];
extern GJS_ARRAY lost_colony_miu_environment_models_vertex_arrays_4[4];
extern GJS_MATERIAL lost_colony_miu_environment_models_ginja_materials_10[10];
extern Uint8 lost_colony_miu_environment_models_bytes_10[32];
extern GJS_MESHSET lost_colony_miu_environment_models_ginja_mesh_sets_4[1];
extern GJS_MODEL lost_colony_miu_environment_models_ginja_models_4;
extern GJS_OBJECT lost_colony_miu_environment_models_ginja_objects_4;
extern NJS_POINT3 lost_colony_miu_environment_models_points_5[14];
extern NJS_VECTOR lost_colony_miu_environment_models_vectors_5[14];
extern NJS_TEX lost_colony_miu_environment_models_texcoords_5[38];
extern GJS_ARRAY lost_colony_miu_environment_models_vertex_arrays_5[4];
extern GJS_MATERIAL lost_colony_miu_environment_models_ginja_materials_11[10];
extern GJS_MATERIAL lost_colony_miu_environment_models_ginja_materials_12[1];
extern GJS_MATERIAL lost_colony_miu_environment_models_ginja_materials_13[1];
extern GJS_MATERIAL lost_colony_miu_environment_models_ginja_materials_14[1];
extern GJS_MATERIAL lost_colony_miu_environment_models_ginja_materials_15[1];
extern Uint8 lost_colony_miu_environment_models_bytes_11[32];
extern Uint8 lost_colony_miu_environment_models_bytes_12[64];
extern Uint8 lost_colony_miu_environment_models_bytes_13[64];
extern Uint8 lost_colony_miu_environment_models_bytes_14[64];
extern Uint8 lost_colony_miu_environment_models_bytes_15[32];
extern GJS_MESHSET lost_colony_miu_environment_models_ginja_mesh_sets_5[5];
extern GJS_MODEL lost_colony_miu_environment_models_ginja_models_5;
extern GJS_OBJECT lost_colony_miu_environment_models_ginja_objects_5;
extern NJS_POINT3 lost_colony_miu_environment_models_points_6[36];
extern NJS_VECTOR lost_colony_miu_environment_models_vectors_6[36];
extern NJS_TEX lost_colony_miu_environment_models_texcoords_6[72];
extern GJS_ARRAY lost_colony_miu_environment_models_vertex_arrays_6[4];
extern GJS_MATERIAL lost_colony_miu_environment_models_ginja_materials_16[10];
extern GJS_MATERIAL lost_colony_miu_environment_models_ginja_materials_17[1];
extern GJS_MATERIAL lost_colony_miu_environment_models_ginja_materials_18[1];
extern GJS_MATERIAL lost_colony_miu_environment_models_ginja_materials_19[1];
extern GJS_MATERIAL lost_colony_miu_environment_models_ginja_materials_20[1];
extern Uint8 lost_colony_miu_environment_models_bytes_16[160];
extern Uint8 lost_colony_miu_environment_models_bytes_17[64];
extern Uint8 lost_colony_miu_environment_models_bytes_18[64];
extern Uint8 lost_colony_miu_environment_models_bytes_19[64];
extern Uint8 lost_colony_miu_environment_models_bytes_20[32];
extern GJS_MESHSET lost_colony_miu_environment_models_ginja_mesh_sets_6[5];
extern GJS_MODEL lost_colony_miu_environment_models_ginja_models_6;
extern GJS_OBJECT lost_colony_miu_environment_models_ginja_objects_6;
extern NJS_TEXNAME lost_colony_miu_environment_models_texture_names_3[1];
extern NJS_TEXLIST lost_colony_miu_environment_models_texture_lists_3;
extern NJS_POINT3 lost_colony_miu_environment_models_points_7[4];
extern Uint32 lost_colony_miu_environment_models_unsigned_words_1[4];
extern NJS_TEX lost_colony_miu_environment_models_texcoords_7[4];
extern GJS_ARRAY lost_colony_miu_environment_models_vertex_arrays_7[4];
extern GJS_MATERIAL lost_colony_miu_environment_models_ginja_materials_21[10];
extern Uint8 lost_colony_miu_environment_models_bytes_21[32];
extern GJS_MESHSET lost_colony_miu_environment_models_ginja_mesh_sets_7[1];
extern GJS_MODEL lost_colony_miu_environment_models_ginja_models_7;
extern GJS_OBJECT lost_colony_miu_environment_models_ginja_objects_7;
extern NJS_TEXNAME lost_colony_miu_environment_models_texture_names_4[1];
extern NJS_TEXLIST lost_colony_miu_environment_models_texture_lists_4;
extern NJS_POINT3 lost_colony_miu_environment_models_points_8[4];
extern Uint32 lost_colony_miu_environment_models_unsigned_words_2[4];
extern NJS_TEX lost_colony_miu_environment_models_texcoords_8[4];
extern GJS_ARRAY lost_colony_miu_environment_models_vertex_arrays_8[4];
extern GJS_MATERIAL lost_colony_miu_environment_models_ginja_materials_22[10];
extern Uint8 lost_colony_miu_environment_models_bytes_22[32];
extern GJS_MESHSET lost_colony_miu_environment_models_ginja_mesh_sets_8[1];
extern GJS_MODEL lost_colony_miu_environment_models_ginja_models_8;
extern GJS_OBJECT lost_colony_miu_environment_models_ginja_objects_8;

char lost_colony_miu128_cg007_label_2[13] __attribute__((aligned(4))) = "miu128_cg007";

char lost_colony_miu128_cg010_label_2[13] __attribute__((aligned(4))) = "miu128_cg010";

char lost_colony_miu32_ee001_label_1[12] __attribute__((aligned(4))) = "miu32_ee001";

char lost_colony_miu64_cg004_label_2[12] __attribute__((aligned(4))) = "miu64_cg004";

char lost_colony_miu64_cg008_label_2[12] __attribute__((aligned(4))) = "miu64_cg008";

char lost_colony_miu64_cg010_label_4[12] __attribute__((aligned(4))) = "miu64_cg010";

char lost_colony_miu64_cg020_label_2[12] __attribute__((aligned(4))) = "miu64_cg020";

char lost_colony_miu64_ee001_label_1[12] __attribute__((aligned(4))) = "miu64_ee001";

NJS_TEXNAME lost_colony_miu_environment_models_texture_names_1[8] = {
#include "assets/stg27D/lost_colony_miu_environment_models_texture_names_1.inc"
    { lost_colony_miu_environment_models_texture_names_1_fields_0(lost_colony_miu128_cg007_label_2) },
    { lost_colony_miu_environment_models_texture_names_1_fields_1(lost_colony_miu128_cg010_label_2) },
    { lost_colony_miu_environment_models_texture_names_1_fields_2(lost_colony_miu32_ee001_label_1) },
    { lost_colony_miu_environment_models_texture_names_1_fields_3(lost_colony_miu64_cg004_label_2) },
    { lost_colony_miu_environment_models_texture_names_1_fields_4(lost_colony_miu64_cg008_label_2) },
    { lost_colony_miu_environment_models_texture_names_1_fields_5(lost_colony_miu64_cg010_label_4) },
    { lost_colony_miu_environment_models_texture_names_1_fields_6(lost_colony_miu64_cg020_label_2) },
    { lost_colony_miu_environment_models_texture_names_1_fields_7(lost_colony_miu64_ee001_label_1) },
};

NJS_TEXLIST lost_colony_miu_environment_models_texture_lists_1 = {
#include "assets/stg27D/lost_colony_miu_environment_models_texture_lists_1.inc"
    lost_colony_miu_environment_models_texture_lists_1_fields_0(lost_colony_miu_environment_models_texture_names_1)
};

NJS_POINT3 lost_colony_miu_environment_models_points_1[4] = {
ASSET_lost_colony_miu_environment_models_points_1
};

NJS_VECTOR lost_colony_miu_environment_models_vectors_1[4] = {
ASSET_lost_colony_miu_environment_models_vectors_1
};

NJS_TEX lost_colony_miu_environment_models_texcoords_1[4] = {
ASSET_lost_colony_miu_environment_models_texcoords_1
};

GJS_ARRAY lost_colony_miu_environment_models_vertex_arrays_1[4] = {
#include "assets/stg27D/lost_colony_miu_environment_models_vertex_arrays_1.inc"
    { lost_colony_miu_environment_models_vertex_arrays_1_fields_0(lost_colony_miu_environment_models_points_1) },
    { lost_colony_miu_environment_models_vertex_arrays_1_fields_1(lost_colony_miu_environment_models_vectors_1) },
    { lost_colony_miu_environment_models_vertex_arrays_1_fields_2(lost_colony_miu_environment_models_texcoords_1) },
    { lost_colony_miu_environment_models_vertex_arrays_1_fields_3(NULL) },
};

GJS_MATERIAL lost_colony_miu_environment_models_ginja_materials_1[10] = {
ASSET_lost_colony_miu_environment_models_ginja_materials_1
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 lost_colony_miu_environment_models_bytes_1[32] __attribute__((aligned(32))) = {
ASSET_lost_colony_miu_environment_models_bytes_1
};

GJS_MESHSET lost_colony_miu_environment_models_ginja_mesh_sets_1[1] = {
#include "assets/stg27D/lost_colony_miu_environment_models_ginja_mesh_sets_1.inc"
    { lost_colony_miu_environment_models_ginja_mesh_sets_1_fields_0(lost_colony_miu_environment_models_ginja_materials_1, lost_colony_miu_environment_models_bytes_1) },
};

GJS_MODEL lost_colony_miu_environment_models_ginja_models_1 = {
#include "assets/stg27D/lost_colony_miu_environment_models_ginja_models_1.inc"
    lost_colony_miu_environment_models_ginja_models_1_fields_0(lost_colony_miu_environment_models_vertex_arrays_1, NULL, lost_colony_miu_environment_models_ginja_mesh_sets_1, NULL)
};

GJS_OBJECT lost_colony_miu_environment_models_ginja_objects_1 = {
#include "assets/stg27D/lost_colony_miu_environment_models_ginja_objects_1.inc"
    lost_colony_miu_environment_models_ginja_objects_1_fields_0(&lost_colony_miu_environment_models_ginja_models_1, NULL, NULL)
};

NJS_POINT3 lost_colony_miu_environment_models_points_2[28] = {
ASSET_lost_colony_miu_environment_models_points_2
};

NJS_VECTOR lost_colony_miu_environment_models_vectors_2[28] = {
ASSET_lost_colony_miu_environment_models_vectors_2
};

NJS_TEX lost_colony_miu_environment_models_texcoords_2[74] = {
ASSET_lost_colony_miu_environment_models_texcoords_2
};

GJS_ARRAY lost_colony_miu_environment_models_vertex_arrays_2[4] = {
#include "assets/stg27D/lost_colony_miu_environment_models_vertex_arrays_2.inc"
    { lost_colony_miu_environment_models_vertex_arrays_2_fields_0(lost_colony_miu_environment_models_points_2) },
    { lost_colony_miu_environment_models_vertex_arrays_2_fields_1(lost_colony_miu_environment_models_vectors_2) },
    { lost_colony_miu_environment_models_vertex_arrays_2_fields_2(lost_colony_miu_environment_models_texcoords_2) },
    { lost_colony_miu_environment_models_vertex_arrays_2_fields_3(NULL) },
};

GJS_MATERIAL lost_colony_miu_environment_models_ginja_materials_2[10] = {
ASSET_lost_colony_miu_environment_models_ginja_materials_2
};

GJS_MATERIAL lost_colony_miu_environment_models_ginja_materials_3[1] = {
ASSET_lost_colony_miu_environment_models_ginja_materials_3
};

GJS_MATERIAL lost_colony_miu_environment_models_ginja_materials_4[1] = {
ASSET_lost_colony_miu_environment_models_ginja_materials_4
};

GJS_MATERIAL lost_colony_miu_environment_models_ginja_materials_5[1] = {
ASSET_lost_colony_miu_environment_models_ginja_materials_5
};

GJS_MATERIAL lost_colony_miu_environment_models_ginja_materials_6[1] = {
ASSET_lost_colony_miu_environment_models_ginja_materials_6
};

Uint8 lost_colony_miu_environment_models_bytes_2[64] __attribute__((aligned(32))) = {
ASSET_lost_colony_miu_environment_models_bytes_2
};

Uint8 lost_colony_miu_environment_models_bytes_3[32] __attribute__((aligned(32))) = {
ASSET_lost_colony_miu_environment_models_bytes_3
};

Uint8 lost_colony_miu_environment_models_bytes_4[160] __attribute__((aligned(32))) = {
ASSET_lost_colony_miu_environment_models_bytes_4
};

Uint8 lost_colony_miu_environment_models_bytes_5[64] __attribute__((aligned(32))) = {
ASSET_lost_colony_miu_environment_models_bytes_5
};

Uint8 lost_colony_miu_environment_models_bytes_6[64] __attribute__((aligned(32))) = {
ASSET_lost_colony_miu_environment_models_bytes_6
};

GJS_MESHSET lost_colony_miu_environment_models_ginja_mesh_sets_2[5] = {
#include "assets/stg27D/lost_colony_miu_environment_models_ginja_mesh_sets_2.inc"
    { lost_colony_miu_environment_models_ginja_mesh_sets_2_fields_0(lost_colony_miu_environment_models_ginja_materials_2, lost_colony_miu_environment_models_bytes_2) },
    { lost_colony_miu_environment_models_ginja_mesh_sets_2_fields_1(lost_colony_miu_environment_models_ginja_materials_3, lost_colony_miu_environment_models_bytes_3) },
    { lost_colony_miu_environment_models_ginja_mesh_sets_2_fields_2(lost_colony_miu_environment_models_ginja_materials_4, lost_colony_miu_environment_models_bytes_4) },
    { lost_colony_miu_environment_models_ginja_mesh_sets_2_fields_3(lost_colony_miu_environment_models_ginja_materials_5, lost_colony_miu_environment_models_bytes_5) },
    { lost_colony_miu_environment_models_ginja_mesh_sets_2_fields_4(lost_colony_miu_environment_models_ginja_materials_6, lost_colony_miu_environment_models_bytes_6) },
};

GJS_MODEL lost_colony_miu_environment_models_ginja_models_2 = {
#include "assets/stg27D/lost_colony_miu_environment_models_ginja_models_2.inc"
    lost_colony_miu_environment_models_ginja_models_2_fields_0(lost_colony_miu_environment_models_vertex_arrays_2, NULL, lost_colony_miu_environment_models_ginja_mesh_sets_2, NULL)
};

GJS_OBJECT lost_colony_miu_environment_models_ginja_objects_2 = {
#include "assets/stg27D/lost_colony_miu_environment_models_ginja_objects_2.inc"
    lost_colony_miu_environment_models_ginja_objects_2_fields_0(&lost_colony_miu_environment_models_ginja_models_2, NULL, &lost_colony_miu_environment_models_ginja_objects_1)
};

NJS_POINT3 lost_colony_miu_environment_models_points_3[34] = {
ASSET_lost_colony_miu_environment_models_points_3
};

NJS_VECTOR lost_colony_miu_environment_models_vectors_3[34] = {
ASSET_lost_colony_miu_environment_models_vectors_3
};

NJS_TEX lost_colony_miu_environment_models_texcoords_3[66] = {
ASSET_lost_colony_miu_environment_models_texcoords_3
};

GJS_ARRAY lost_colony_miu_environment_models_vertex_arrays_3[4] = {
#include "assets/stg27D/lost_colony_miu_environment_models_vertex_arrays_3.inc"
    { lost_colony_miu_environment_models_vertex_arrays_3_fields_0(lost_colony_miu_environment_models_points_3) },
    { lost_colony_miu_environment_models_vertex_arrays_3_fields_1(lost_colony_miu_environment_models_vectors_3) },
    { lost_colony_miu_environment_models_vertex_arrays_3_fields_2(lost_colony_miu_environment_models_texcoords_3) },
    { lost_colony_miu_environment_models_vertex_arrays_3_fields_3(NULL) },
};

GJS_MATERIAL lost_colony_miu_environment_models_ginja_materials_7[10] = {
ASSET_lost_colony_miu_environment_models_ginja_materials_7
};

GJS_MATERIAL lost_colony_miu_environment_models_ginja_materials_8[1] = {
ASSET_lost_colony_miu_environment_models_ginja_materials_8
};

GJS_MATERIAL lost_colony_miu_environment_models_ginja_materials_9[1] = {
ASSET_lost_colony_miu_environment_models_ginja_materials_9
};

Uint8 lost_colony_miu_environment_models_bytes_7[32] __attribute__((aligned(32))) = {
ASSET_lost_colony_miu_environment_models_bytes_7
};

Uint8 lost_colony_miu_environment_models_bytes_8[128] __attribute__((aligned(32))) = {
ASSET_lost_colony_miu_environment_models_bytes_8
};

Uint8 lost_colony_miu_environment_models_bytes_9[128] __attribute__((aligned(32))) = {
ASSET_lost_colony_miu_environment_models_bytes_9
};

GJS_MESHSET lost_colony_miu_environment_models_ginja_mesh_sets_3[3] = {
#include "assets/stg27D/lost_colony_miu_environment_models_ginja_mesh_sets_3.inc"
    { lost_colony_miu_environment_models_ginja_mesh_sets_3_fields_0(lost_colony_miu_environment_models_ginja_materials_7, lost_colony_miu_environment_models_bytes_7) },
    { lost_colony_miu_environment_models_ginja_mesh_sets_3_fields_1(lost_colony_miu_environment_models_ginja_materials_8, lost_colony_miu_environment_models_bytes_8) },
    { lost_colony_miu_environment_models_ginja_mesh_sets_3_fields_2(lost_colony_miu_environment_models_ginja_materials_9, lost_colony_miu_environment_models_bytes_9) },
};

GJS_MODEL lost_colony_miu_environment_models_ginja_models_3 = {
#include "assets/stg27D/lost_colony_miu_environment_models_ginja_models_3.inc"
    lost_colony_miu_environment_models_ginja_models_3_fields_0(lost_colony_miu_environment_models_vertex_arrays_3, NULL, lost_colony_miu_environment_models_ginja_mesh_sets_3, NULL)
};

GJS_OBJECT lost_colony_miu_environment_models_ginja_objects_3 = {
#include "assets/stg27D/lost_colony_miu_environment_models_ginja_objects_3.inc"
    lost_colony_miu_environment_models_ginja_objects_3_fields_0(&lost_colony_miu_environment_models_ginja_models_3, &lost_colony_miu_environment_models_ginja_objects_2, NULL)
};

char lost_colony_miu128_cg011_label_2[13] __attribute__((aligned(4))) = "miu128_cg011";

char lost_colony_miu128_cg017_label_2[13] __attribute__((aligned(4))) = "miu128_cg017";

char lost_colony_miu64_cg006_label_2[12] __attribute__((aligned(4))) = "miu64_cg006";

char lost_colony_miu64_cg014_label_1[12] __attribute__((aligned(4))) = "miu64_cg014";

NJS_TEXNAME lost_colony_miu_environment_models_texture_names_2[10] = {
#include "assets/stg27D/lost_colony_miu_environment_models_texture_names_2.inc"
    { lost_colony_miu_environment_models_texture_names_2_fields_0(lost_colony_miu128_cg011_label_2) },
    { lost_colony_miu_environment_models_texture_names_2_fields_1(lost_colony_miu128_cg017_label_2) },
    { lost_colony_miu_environment_models_texture_names_2_fields_2(lost_colony_miu32_ee001_label_1) },
    { lost_colony_miu_environment_models_texture_names_2_fields_3(lost_colony_miu64_cg004_label_2) },
    { lost_colony_miu_environment_models_texture_names_2_fields_4(lost_colony_miu64_cg006_label_2) },
    { lost_colony_miu_environment_models_texture_names_2_fields_5(lost_colony_miu64_cg008_label_2) },
    { lost_colony_miu_environment_models_texture_names_2_fields_6(lost_colony_miu64_cg010_label_4) },
    { lost_colony_miu_environment_models_texture_names_2_fields_7(lost_colony_miu64_cg014_label_1) },
    { lost_colony_miu_environment_models_texture_names_2_fields_8(lost_colony_miu64_cg020_label_2) },
    { lost_colony_miu_environment_models_texture_names_2_fields_9(lost_colony_miu64_ee001_label_1) },
};

NJS_TEXLIST lost_colony_miu_environment_models_texture_lists_2 = {
#include "assets/stg27D/lost_colony_miu_environment_models_texture_lists_2.inc"
    lost_colony_miu_environment_models_texture_lists_2_fields_0(lost_colony_miu_environment_models_texture_names_2)
};

NJS_POINT3 lost_colony_miu_environment_models_points_4[4] = {
ASSET_lost_colony_miu_environment_models_points_4
};

NJS_VECTOR lost_colony_miu_environment_models_vectors_4[4] = {
ASSET_lost_colony_miu_environment_models_vectors_4
};

NJS_TEX lost_colony_miu_environment_models_texcoords_4[4] = {
ASSET_lost_colony_miu_environment_models_texcoords_4
};

GJS_ARRAY lost_colony_miu_environment_models_vertex_arrays_4[4] = {
#include "assets/stg27D/lost_colony_miu_environment_models_vertex_arrays_4.inc"
    { lost_colony_miu_environment_models_vertex_arrays_4_fields_0(lost_colony_miu_environment_models_points_4) },
    { lost_colony_miu_environment_models_vertex_arrays_4_fields_1(lost_colony_miu_environment_models_vectors_4) },
    { lost_colony_miu_environment_models_vertex_arrays_4_fields_2(lost_colony_miu_environment_models_texcoords_4) },
    { lost_colony_miu_environment_models_vertex_arrays_4_fields_3(NULL) },
};

GJS_MATERIAL lost_colony_miu_environment_models_ginja_materials_10[10] = {
ASSET_lost_colony_miu_environment_models_ginja_materials_10
};

Uint8 lost_colony_miu_environment_models_bytes_10[32] __attribute__((aligned(32))) = {
ASSET_lost_colony_miu_environment_models_bytes_10
};

GJS_MESHSET lost_colony_miu_environment_models_ginja_mesh_sets_4[1] = {
#include "assets/stg27D/lost_colony_miu_environment_models_ginja_mesh_sets_4.inc"
    { lost_colony_miu_environment_models_ginja_mesh_sets_4_fields_0(lost_colony_miu_environment_models_ginja_materials_10, lost_colony_miu_environment_models_bytes_10) },
};

GJS_MODEL lost_colony_miu_environment_models_ginja_models_4 = {
#include "assets/stg27D/lost_colony_miu_environment_models_ginja_models_4.inc"
    lost_colony_miu_environment_models_ginja_models_4_fields_0(lost_colony_miu_environment_models_vertex_arrays_4, NULL, lost_colony_miu_environment_models_ginja_mesh_sets_4, NULL)
};

GJS_OBJECT lost_colony_miu_environment_models_ginja_objects_4 = {
#include "assets/stg27D/lost_colony_miu_environment_models_ginja_objects_4.inc"
    lost_colony_miu_environment_models_ginja_objects_4_fields_0(&lost_colony_miu_environment_models_ginja_models_4, NULL, NULL)
};

NJS_POINT3 lost_colony_miu_environment_models_points_5[14] = {
ASSET_lost_colony_miu_environment_models_points_5
};

NJS_VECTOR lost_colony_miu_environment_models_vectors_5[14] = {
ASSET_lost_colony_miu_environment_models_vectors_5
};

NJS_TEX lost_colony_miu_environment_models_texcoords_5[38] = {
ASSET_lost_colony_miu_environment_models_texcoords_5
};

GJS_ARRAY lost_colony_miu_environment_models_vertex_arrays_5[4] = {
#include "assets/stg27D/lost_colony_miu_environment_models_vertex_arrays_5.inc"
    { lost_colony_miu_environment_models_vertex_arrays_5_fields_0(lost_colony_miu_environment_models_points_5) },
    { lost_colony_miu_environment_models_vertex_arrays_5_fields_1(lost_colony_miu_environment_models_vectors_5) },
    { lost_colony_miu_environment_models_vertex_arrays_5_fields_2(lost_colony_miu_environment_models_texcoords_5) },
    { lost_colony_miu_environment_models_vertex_arrays_5_fields_3(NULL) },
};

GJS_MATERIAL lost_colony_miu_environment_models_ginja_materials_11[10] = {
ASSET_lost_colony_miu_environment_models_ginja_materials_11
};

GJS_MATERIAL lost_colony_miu_environment_models_ginja_materials_12[1] = {
ASSET_lost_colony_miu_environment_models_ginja_materials_12
};

GJS_MATERIAL lost_colony_miu_environment_models_ginja_materials_13[1] = {
ASSET_lost_colony_miu_environment_models_ginja_materials_13
};

GJS_MATERIAL lost_colony_miu_environment_models_ginja_materials_14[1] = {
ASSET_lost_colony_miu_environment_models_ginja_materials_14
};

GJS_MATERIAL lost_colony_miu_environment_models_ginja_materials_15[1] = {
ASSET_lost_colony_miu_environment_models_ginja_materials_15
};

Uint8 lost_colony_miu_environment_models_bytes_11[32] __attribute__((aligned(32))) = {
ASSET_lost_colony_miu_environment_models_bytes_11
};

Uint8 lost_colony_miu_environment_models_bytes_12[64] __attribute__((aligned(32))) = {
ASSET_lost_colony_miu_environment_models_bytes_12
};

Uint8 lost_colony_miu_environment_models_bytes_13[64] __attribute__((aligned(32))) = {
ASSET_lost_colony_miu_environment_models_bytes_13
};

Uint8 lost_colony_miu_environment_models_bytes_14[64] __attribute__((aligned(32))) = {
ASSET_lost_colony_miu_environment_models_bytes_14
};

Uint8 lost_colony_miu_environment_models_bytes_15[32] __attribute__((aligned(32))) = {
ASSET_lost_colony_miu_environment_models_bytes_15
};

GJS_MESHSET lost_colony_miu_environment_models_ginja_mesh_sets_5[5] = {
#include "assets/stg27D/lost_colony_miu_environment_models_ginja_mesh_sets_5.inc"
    { lost_colony_miu_environment_models_ginja_mesh_sets_5_fields_0(lost_colony_miu_environment_models_ginja_materials_11, lost_colony_miu_environment_models_bytes_11) },
    { lost_colony_miu_environment_models_ginja_mesh_sets_5_fields_1(lost_colony_miu_environment_models_ginja_materials_12, lost_colony_miu_environment_models_bytes_12) },
    { lost_colony_miu_environment_models_ginja_mesh_sets_5_fields_2(lost_colony_miu_environment_models_ginja_materials_13, lost_colony_miu_environment_models_bytes_13) },
    { lost_colony_miu_environment_models_ginja_mesh_sets_5_fields_3(lost_colony_miu_environment_models_ginja_materials_14, lost_colony_miu_environment_models_bytes_14) },
    { lost_colony_miu_environment_models_ginja_mesh_sets_5_fields_4(lost_colony_miu_environment_models_ginja_materials_15, lost_colony_miu_environment_models_bytes_15) },
};

GJS_MODEL lost_colony_miu_environment_models_ginja_models_5 = {
#include "assets/stg27D/lost_colony_miu_environment_models_ginja_models_5.inc"
    lost_colony_miu_environment_models_ginja_models_5_fields_0(lost_colony_miu_environment_models_vertex_arrays_5, NULL, lost_colony_miu_environment_models_ginja_mesh_sets_5, NULL)
};

GJS_OBJECT lost_colony_miu_environment_models_ginja_objects_5 = {
#include "assets/stg27D/lost_colony_miu_environment_models_ginja_objects_5.inc"
    lost_colony_miu_environment_models_ginja_objects_5_fields_0(&lost_colony_miu_environment_models_ginja_models_5, NULL, &lost_colony_miu_environment_models_ginja_objects_4)
};

NJS_POINT3 lost_colony_miu_environment_models_points_6[36] = {
ASSET_lost_colony_miu_environment_models_points_6
};

NJS_VECTOR lost_colony_miu_environment_models_vectors_6[36] = {
ASSET_lost_colony_miu_environment_models_vectors_6
};

NJS_TEX lost_colony_miu_environment_models_texcoords_6[72] = {
ASSET_lost_colony_miu_environment_models_texcoords_6
};

GJS_ARRAY lost_colony_miu_environment_models_vertex_arrays_6[4] = {
#include "assets/stg27D/lost_colony_miu_environment_models_vertex_arrays_6.inc"
    { lost_colony_miu_environment_models_vertex_arrays_6_fields_0(lost_colony_miu_environment_models_points_6) },
    { lost_colony_miu_environment_models_vertex_arrays_6_fields_1(lost_colony_miu_environment_models_vectors_6) },
    { lost_colony_miu_environment_models_vertex_arrays_6_fields_2(lost_colony_miu_environment_models_texcoords_6) },
    { lost_colony_miu_environment_models_vertex_arrays_6_fields_3(NULL) },
};

GJS_MATERIAL lost_colony_miu_environment_models_ginja_materials_16[10] = {
ASSET_lost_colony_miu_environment_models_ginja_materials_16
};

GJS_MATERIAL lost_colony_miu_environment_models_ginja_materials_17[1] = {
ASSET_lost_colony_miu_environment_models_ginja_materials_17
};

GJS_MATERIAL lost_colony_miu_environment_models_ginja_materials_18[1] = {
ASSET_lost_colony_miu_environment_models_ginja_materials_18
};

GJS_MATERIAL lost_colony_miu_environment_models_ginja_materials_19[1] = {
ASSET_lost_colony_miu_environment_models_ginja_materials_19
};

GJS_MATERIAL lost_colony_miu_environment_models_ginja_materials_20[1] = {
ASSET_lost_colony_miu_environment_models_ginja_materials_20
};

Uint8 lost_colony_miu_environment_models_bytes_16[160] __attribute__((aligned(32))) = {
ASSET_lost_colony_miu_environment_models_bytes_16
};

Uint8 lost_colony_miu_environment_models_bytes_17[64] __attribute__((aligned(32))) = {
ASSET_lost_colony_miu_environment_models_bytes_17
};

Uint8 lost_colony_miu_environment_models_bytes_18[64] __attribute__((aligned(32))) = {
ASSET_lost_colony_miu_environment_models_bytes_18
};

Uint8 lost_colony_miu_environment_models_bytes_19[64] __attribute__((aligned(32))) = {
ASSET_lost_colony_miu_environment_models_bytes_19
};

Uint8 lost_colony_miu_environment_models_bytes_20[32] __attribute__((aligned(32))) = {
ASSET_lost_colony_miu_environment_models_bytes_20
};

GJS_MESHSET lost_colony_miu_environment_models_ginja_mesh_sets_6[5] = {
#include "assets/stg27D/lost_colony_miu_environment_models_ginja_mesh_sets_6.inc"
    { lost_colony_miu_environment_models_ginja_mesh_sets_6_fields_0(lost_colony_miu_environment_models_ginja_materials_16, lost_colony_miu_environment_models_bytes_16) },
    { lost_colony_miu_environment_models_ginja_mesh_sets_6_fields_1(lost_colony_miu_environment_models_ginja_materials_17, lost_colony_miu_environment_models_bytes_17) },
    { lost_colony_miu_environment_models_ginja_mesh_sets_6_fields_2(lost_colony_miu_environment_models_ginja_materials_18, lost_colony_miu_environment_models_bytes_18) },
    { lost_colony_miu_environment_models_ginja_mesh_sets_6_fields_3(lost_colony_miu_environment_models_ginja_materials_19, lost_colony_miu_environment_models_bytes_19) },
    { lost_colony_miu_environment_models_ginja_mesh_sets_6_fields_4(lost_colony_miu_environment_models_ginja_materials_20, lost_colony_miu_environment_models_bytes_20) },
};

GJS_MODEL lost_colony_miu_environment_models_ginja_models_6 = {
#include "assets/stg27D/lost_colony_miu_environment_models_ginja_models_6.inc"
    lost_colony_miu_environment_models_ginja_models_6_fields_0(lost_colony_miu_environment_models_vertex_arrays_6, NULL, lost_colony_miu_environment_models_ginja_mesh_sets_6, NULL)
};

GJS_OBJECT lost_colony_miu_environment_models_ginja_objects_6 = {
#include "assets/stg27D/lost_colony_miu_environment_models_ginja_objects_6.inc"
    lost_colony_miu_environment_models_ginja_objects_6_fields_0(&lost_colony_miu_environment_models_ginja_models_6, &lost_colony_miu_environment_models_ginja_objects_5, NULL)
};

NJS_TEXNAME lost_colony_miu_environment_models_texture_names_3[1] = {
#include "assets/stg27D/lost_colony_miu_environment_models_texture_names_3.inc"
    { lost_colony_miu_environment_models_texture_names_3_fields_0(lost_colony_miu32_ee001_label_1) },
};

NJS_TEXLIST lost_colony_miu_environment_models_texture_lists_3 = {
#include "assets/stg27D/lost_colony_miu_environment_models_texture_lists_3.inc"
    lost_colony_miu_environment_models_texture_lists_3_fields_0(lost_colony_miu_environment_models_texture_names_3)
};

NJS_POINT3 lost_colony_miu_environment_models_points_7[4] = {
ASSET_lost_colony_miu_environment_models_points_7
};

Uint32 lost_colony_miu_environment_models_unsigned_words_1[4] = {
ASSET_lost_colony_miu_environment_models_unsigned_words_1
};

NJS_TEX lost_colony_miu_environment_models_texcoords_7[4] = {
ASSET_lost_colony_miu_environment_models_texcoords_7
};

GJS_ARRAY lost_colony_miu_environment_models_vertex_arrays_7[4] = {
#include "assets/stg27D/lost_colony_miu_environment_models_vertex_arrays_7.inc"
    { lost_colony_miu_environment_models_vertex_arrays_7_fields_0(lost_colony_miu_environment_models_points_7) },
    { lost_colony_miu_environment_models_vertex_arrays_7_fields_1(lost_colony_miu_environment_models_unsigned_words_1) },
    { lost_colony_miu_environment_models_vertex_arrays_7_fields_2(lost_colony_miu_environment_models_texcoords_7) },
    { lost_colony_miu_environment_models_vertex_arrays_7_fields_3(NULL) },
};

GJS_MATERIAL lost_colony_miu_environment_models_ginja_materials_21[10] = {
ASSET_lost_colony_miu_environment_models_ginja_materials_21
};

Uint8 lost_colony_miu_environment_models_bytes_21[32] __attribute__((aligned(32))) = {
ASSET_lost_colony_miu_environment_models_bytes_21
};

GJS_MESHSET lost_colony_miu_environment_models_ginja_mesh_sets_7[1] = {
#include "assets/stg27D/lost_colony_miu_environment_models_ginja_mesh_sets_7.inc"
    { lost_colony_miu_environment_models_ginja_mesh_sets_7_fields_0(lost_colony_miu_environment_models_ginja_materials_21, lost_colony_miu_environment_models_bytes_21) },
};

GJS_MODEL lost_colony_miu_environment_models_ginja_models_7 = {
#include "assets/stg27D/lost_colony_miu_environment_models_ginja_models_7.inc"
    lost_colony_miu_environment_models_ginja_models_7_fields_0(lost_colony_miu_environment_models_vertex_arrays_7, NULL, lost_colony_miu_environment_models_ginja_mesh_sets_7, NULL)
};

GJS_OBJECT lost_colony_miu_environment_models_ginja_objects_7 = {
#include "assets/stg27D/lost_colony_miu_environment_models_ginja_objects_7.inc"
    lost_colony_miu_environment_models_ginja_objects_7_fields_0(&lost_colony_miu_environment_models_ginja_models_7, NULL, NULL)
};

NJS_TEXNAME lost_colony_miu_environment_models_texture_names_4[1] = {
#include "assets/stg27D/lost_colony_miu_environment_models_texture_names_4.inc"
    { lost_colony_miu_environment_models_texture_names_4_fields_0(lost_colony_miu32_ee001_label_1) },
};

NJS_TEXLIST lost_colony_miu_environment_models_texture_lists_4 = {
#include "assets/stg27D/lost_colony_miu_environment_models_texture_lists_4.inc"
    lost_colony_miu_environment_models_texture_lists_4_fields_0(lost_colony_miu_environment_models_texture_names_4)
};

NJS_POINT3 lost_colony_miu_environment_models_points_8[4] = {
ASSET_lost_colony_miu_environment_models_points_8
};

Uint32 lost_colony_miu_environment_models_unsigned_words_2[4] = {
ASSET_lost_colony_miu_environment_models_unsigned_words_2
};

NJS_TEX lost_colony_miu_environment_models_texcoords_8[4] = {
ASSET_lost_colony_miu_environment_models_texcoords_8
};

GJS_ARRAY lost_colony_miu_environment_models_vertex_arrays_8[4] = {
#include "assets/stg27D/lost_colony_miu_environment_models_vertex_arrays_8.inc"
    { lost_colony_miu_environment_models_vertex_arrays_8_fields_0(lost_colony_miu_environment_models_points_8) },
    { lost_colony_miu_environment_models_vertex_arrays_8_fields_1(lost_colony_miu_environment_models_unsigned_words_2) },
    { lost_colony_miu_environment_models_vertex_arrays_8_fields_2(lost_colony_miu_environment_models_texcoords_8) },
    { lost_colony_miu_environment_models_vertex_arrays_8_fields_3(NULL) },
};

GJS_MATERIAL lost_colony_miu_environment_models_ginja_materials_22[10] = {
ASSET_lost_colony_miu_environment_models_ginja_materials_22
};

Uint8 lost_colony_miu_environment_models_bytes_22[32] __attribute__((aligned(32))) = {
ASSET_lost_colony_miu_environment_models_bytes_22
};

GJS_MESHSET lost_colony_miu_environment_models_ginja_mesh_sets_8[1] = {
#include "assets/stg27D/lost_colony_miu_environment_models_ginja_mesh_sets_8.inc"
    { lost_colony_miu_environment_models_ginja_mesh_sets_8_fields_0(lost_colony_miu_environment_models_ginja_materials_22, lost_colony_miu_environment_models_bytes_22) },
};

GJS_MODEL lost_colony_miu_environment_models_ginja_models_8 = {
#include "assets/stg27D/lost_colony_miu_environment_models_ginja_models_8.inc"
    lost_colony_miu_environment_models_ginja_models_8_fields_0(lost_colony_miu_environment_models_vertex_arrays_8, NULL, lost_colony_miu_environment_models_ginja_mesh_sets_8, NULL)
};

GJS_OBJECT lost_colony_miu_environment_models_ginja_objects_8 = {
#include "assets/stg27D/lost_colony_miu_environment_models_ginja_objects_8.inc"
    lost_colony_miu_environment_models_ginja_objects_8_fields_0(&lost_colony_miu_environment_models_ginja_models_8, NULL, NULL)
};

extern NJS_TEXLIST lost_colony_miu_environment_models_texture_lists_1;
extern NJS_TEXLIST lost_colony_miu_environment_models_texture_lists_2;
extern NJS_TEXLIST lost_colony_miu_environment_models_texture_lists_4;
extern NJS_TEXLIST lost_colony_miu_environment_models_texture_lists_3;

NJS_TEXLIST *lost_colony_miu_environment_models_texture_lists[5] = {
#include "assets/stg27D/lost_colony_miu_environment_models_texture_lists.inc"
    lost_colony_miu_environment_models_texture_lists_fields_0(&lost_colony_miu_environment_models_texture_lists_1, &lost_colony_miu_environment_models_texture_lists_2, &lost_colony_miu_environment_models_texture_lists_4, &lost_colony_miu_environment_models_texture_lists_3),
};

#include "assets/stg27D/breakable_beacon.inc"








#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/player.h>
#include <samt/sonic/shadow.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njtexture.h>
#include <MAIN/scene_draw_api.h>
#include <MAIN/set_user_flag.h>

/* The update and display callbacks also use these common stage services. */
s32 CheckRangeOut(task *);
void AddScore(s32);
void SetConditionFlag(task *, s8);
void EfCrash3DExplicitDefault(NJS_POINT3 *, Angle3 *, f32, NJS_VECTOR *, void *, NJS_TEXLIST *, u32);
void PlayImpact(u32, const NJS_POINT3 *);
f32 CapturePeriodicScalar(u32, s32, s32);
task *CreateCapsuleChild(task *, s32, NJS_POINT3 *);
void late_DrawModel(GJS_MODEL *);
void late_DrawModelColor(GJS_MODEL *, u32);
u32 InterpolatePackedColors(u32, u32, f32);
extern NJS_TEXLIST lost_colony_miu_environment_models_texture_lists_1;
extern NJS_TEXLIST lost_colony_miu_environment_models_texture_lists_2;
extern NJS_TEXLIST lost_colony_miu_environment_models_texture_lists_4;
extern NJS_TEXLIST lost_colony_miu_environment_models_texture_lists_3;
extern GJS_OBJECT lost_colony_miu_environment_models_ginja_objects_3;
extern GJS_OBJECT lost_colony_miu_environment_models_ginja_objects_6;
extern GJS_OBJECT lost_colony_miu_environment_models_ginja_objects_8;
extern GJS_OBJECT lost_colony_miu_environment_models_ginja_objects_7;
extern CCL_INFO BeaconCollision[];

void DestroyBobbingBeacon(task *);
void UpdateBobbingBeacon(task *);
void DrawBobbingBeacon(task *);
void UpdateSlidingBeacon(task *);
void DestroySlidingBeacon(task *);
void DrawSlidingBeacon(task *);

// Both updates sample the signed intact/broken state and its break signal before spawning debris.
typedef struct BeaconBreakState {
    s8 mode;
    s8 triggered;
} BeaconBreakState;

void CreateBobbingBeacon(task *tp)
{
    taskwk *work = tp->twp;
    NJS_POINT3 position;
    if (CheckRangeOut(tp))
        return;
    tp->disp = DrawBobbingBeacon;
    tp->exec = UpdateBobbingBeacon;
    tp->dest = DestroyBobbingBeacon;
    njPushMatrixEx();
    njUnitMatrix(NULL);
    njTranslateV(NULL, &work->pos);
    njRotateY(NULL, work->ang.y);
    njCalcPoint(NULL, &lost_colony_miu_environment_models_ginja_objects_3.child->pos, &position);
    njPopMatrix(1);
    CreateCapsuleChild(tp, 0, &position);
    CCL_Init(tp, BeaconCollision, 1, 4);
    if (tp->ocp && GetSetObjectUserFlag(tp))
        work->mode = 1;
    if (work->ang.x & 1)
        work->wtimer = work->ang.y + 0x8000;
    else
        work->wtimer = (u16)work->ang.y;
    work->scl.y = work->pos.y;
}

void DestroyBobbingBeacon(task *tp)
{
    taskwk *work = tp->twp;
    if (tp->ocp && work->mode == 1)
        SetConditionFlag(tp, 1);
}

void UpdateBobbingBeacon(task *tp)
{
    taskwk *work = tp->twp;
    NJS_POINT3 position;
    Angle3 angle;
    Angle3 shadowAngles;
    NJS_VECTOR velocity;
    f32 ground;
    task *child;
    BeaconBreakState state;
    if (!CheckRangeOut(tp)) {
        if ((state.mode = work->mode) != 1 &&
            (state.triggered = work->smode) != 0) {
            njPushMatrixEx();
            njUnitMatrix(NULL);
            njTranslateV(NULL, &work->pos);
            njRotateY(NULL, work->ang.y);
            njCalcPoint(NULL, &lost_colony_miu_environment_models_ginja_objects_3.child->pos, &position);
            njPopMatrix(1);
            angle.x = 0;
            angle.y = work->wtimer;
            angle.z = 0;
            velocity.x = 0.0f;
            velocity.y = 0.2f;
            velocity.z = 0.0f;
            work->mode = 1;
            ground = GetShadowPos(position.x, position.y, position.z, &shadowAngles);
            AddScore(20);
            EfCrash3DExplicitDefault(&position, &angle, ground, &velocity, lost_colony_miu_environment_models_ginja_objects_3.child->model, &lost_colony_miu_environment_models_texture_lists_1, 0x8070);
            PlayImpact(1, &work->pos);
        }
        CCL_Entry(tp);
        if ((state.mode = work->mode) != 1) {
            work->pos.y = work->scl.y + 20.0f * njSin((Angle)((u32)(Angle)(182.04445f * work->scl.x) * sa2GameState.stageFrameCount));
            child = tp->ctp;
            if (child != NULL)
                child->twp->pos.y = work->pos.y;
        }
    }
}

typedef union BeaconOffset {
    NJS_POINT3 point;
    f32 values[3];
} BeaconOffset;
size_assert(BeaconOffset, 12);

void DrawBobbingBeacon(task *tp)
{
    taskwk *work = tp->twp;
    GJS_OBJECT *object;
    BeaconOffset offset;
    u32 color;
    njSetTexture(&lost_colony_miu_environment_models_texture_lists_1);
    object = &lost_colony_miu_environment_models_ginja_objects_3;
    njPushMatrix(NULL);
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    late_DrawModel(object->model);
    if ((s8)work->mode != 1) {
        object = object->child;
        offset.point = object->pos;
        njPushMatrixEx();
        njTranslateEx(&offset.point);
        njRotateY(NULL, (Angle)((u32)work->wtimer - (u32)work->ang.y));
        late_DrawModel(object->model);
        njSetTexture(&lost_colony_miu_environment_models_texture_lists_4);
        object = &lost_colony_miu_environment_models_ginja_objects_8;
        {
            f32 *dst = offset.values;
            const f32 *left = object->pos_components;
            const f32 *right = offset.values;
            *dst++ = *left++ - *right++;
            *dst++ = *left++ - *right++;
            *dst = *left - *right;
        }
        color = InterpolatePackedColors(0xFF101010, 0xFFFFFFFF, CapturePeriodicScalar(0x26, 0x14, 6));
        njTranslateEx(&offset.point);
        njDisableFog();
        gjSetFog();
        late_DrawModelColor(object->model, color);
        njEnableFog();
        gjSetFog();
        njPopMatrixEx();
    }
    njPopMatrix(1);
}

void CreateSlidingBeacon(task *tp)
{
    taskwk *work = tp->twp;
    NJS_POINT3 position;
    if (CheckRangeOut(tp))
        return;
    tp->disp = DrawSlidingBeacon;
    tp->exec = UpdateSlidingBeacon;
    tp->dest = DestroySlidingBeacon;
    njPushMatrixEx();
    njUnitMatrix(NULL);
    njTranslateV(NULL, &work->pos);
    njRotateY(NULL, work->ang.y);
    njCalcPoint(NULL, &lost_colony_miu_environment_models_ginja_objects_6.child->pos, &position);
    njPopMatrix(1);
    CreateCapsuleChild(tp, 0, &position);
    CCL_Init(tp, BeaconCollision, 1, 4);
    if (tp->ocp && GetSetObjectUserFlag(tp))
        work->mode = 1;
    if (work->ang.x & 1)
        work->wtimer = work->ang.y + 0x8000;
    else
        work->wtimer = (u16)work->ang.y;
    work->scl.y = work->pos.x;
    work->scl.z = work->pos.z;
}

void UpdateSlidingBeacon(task *tp)
{
    taskwk *work = tp->twp;
    NJS_POINT3 world;
    Angle3 debrisAngle;
    Angle3 groundAngle;
    NJS_VECTOR velocity;
    NJS_VECTOR offset;
    f32 ground;
    BeaconBreakState state;
    if (!CheckRangeOut(tp)) {
        if ((state.mode = work->mode) != 1 &&
            (state.triggered = work->smode) != 0) {
            njPushMatrixEx();
            njUnitMatrix(NULL);
            njTranslateV(NULL, &work->pos);
            njRotateY(NULL, work->ang.y);
            njCalcPoint(NULL, &lost_colony_miu_environment_models_ginja_objects_3.child->pos, &world);
            njPopMatrix(1);
            debrisAngle.x = 0;
            debrisAngle.y = work->wtimer;
            debrisAngle.z = 0;
            velocity.x = 0.0f;
            velocity.y = 0.2f;
            velocity.z = 0.0f;
            work->mode = 1;
            ground = GetShadowPos(world.x, world.y, world.z, &groundAngle);
            AddScore(20);
            EfCrash3DExplicitDefault(&world, &debrisAngle, ground, &velocity, lost_colony_miu_environment_models_ginja_objects_3.child->model, &lost_colony_miu_environment_models_texture_lists_1, 0x8070);
            PlayImpact(1, &work->pos);
        }
        if ((state.mode = work->mode) != 1) {
            CCL_Entry(tp);
            offset.x = work->scl.x * njSin(work->ang.z * sa2GameState.stageFrameCount);
            offset.y = 0.0f;
            offset.z = 0.0f;
            njPushMatrixEx();
            njUnitMatrix(NULL);
            njTranslate(NULL, work->scl.y, work->pos.y, work->scl.z);
            njRotateY(NULL, work->ang.y);
            njCalcPoint(NULL, &offset, &offset);
            njPopMatrixEx();
            work->pos.x = offset.x;
            work->pos.z = offset.z;
            if (tp->ctp != NULL) {
                njPushMatrixEx();
                njUnitMatrix(NULL);
                njTranslateV(NULL, &work->pos);
                njRotateY(NULL, work->ang.y);
                njCalcPoint(NULL, &lost_colony_miu_environment_models_ginja_objects_6.child->pos, &tp->ctp->twp->pos);
                njPopMatrix(1);
            }
        }
    }
}

void DestroySlidingBeacon(task *tp)
{
    taskwk *work = tp->twp;
    if (tp->ocp && work->mode == 1)
        SetConditionFlag(tp, 1);
}

f32 BeaconPulse(s32 frame, s32 period, s32 threshold, s32 window) {
    f32 weight;
    f32 proportion;
    s32 phase;
    s32 elapsed;
    phase = frame % period;
    if (phase < window) {
        proportion = (f32)phase / (f32)window;
        weight = 1.0f - proportion;
    } else if (phase > threshold) {
        elapsed = phase - threshold;
        if (elapsed < window) {
            weight = (f32)elapsed / (f32)window;
        } else {
            weight = 1.0f;
        }
    } else {
        weight = 0.0f;
    }
    if (weight < 0.0f) {
        weight = 0.0f;
    }
    if (weight > 1.0f) {
        weight = 1.0f;
    }
    return weight;
}

void DrawSlidingBeacon(task *tp)
{
    BeaconOffset offset;
    u32 color;
    taskwk *work;
    s32 step;
    s32 cycle;
    GJS_OBJECT *baseObject;
    GJS_OBJECT *effectObject;
    work = tp->twp;
    njSetTexture(&lost_colony_miu_environment_models_texture_lists_2);
    baseObject = &lost_colony_miu_environment_models_ginja_objects_6;
    njPushMatrix(NULL);
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    late_DrawModel(baseObject->model);
    if ((s8)work->mode != 1) {
        baseObject = baseObject->child;
        offset.point = baseObject->pos;
        njPushMatrixEx();
        njTranslateEx(&offset.point);
        njRotateY(NULL, work->wtimer - work->ang.y);
        late_DrawModel(baseObject->model);
        njSetTexture(&lost_colony_miu_environment_models_texture_lists_3);
        effectObject = &lost_colony_miu_environment_models_ginja_objects_7;
        {
            f32 *dst = offset.values;
            const f32 *left = effectObject->pos_components;
            const f32 *right = offset.values;
            *dst++ = *left++ - *right++;
            *dst++ = *left++ - *right++;
            *dst = *left - *right;
        }
        cycle = (s32)(sa2GameState.stageFrameCount % 160);
        step = cycle / 20;
        if (step >= 5) {
            step = 8 - step;
        }
        color = InterpolatePackedColors(0xFF101010, -1, 1.0f - BeaconPulse(cycle, 0x14, 0xF, 3));
        njTranslate(NULL, offset.point.x, offset.point.y - (3.5f * (f32)step), offset.point.z);
        njDisableFog();
        gjSetFog();
        late_DrawModelColor(effectObject->model, color);
        njEnableFog();
        gjSetFog();
        njPopMatrixEx();
    }
    njPopMatrix(1U);
}

#include "samt/core.h"
#include "samt/sonic/c_colli/ccl_info.h"

CCL_INFO BeaconCollision[1] = {
ASSET_BeaconCollision
};
