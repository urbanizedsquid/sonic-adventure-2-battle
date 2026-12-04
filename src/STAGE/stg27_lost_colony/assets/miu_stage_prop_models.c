#include "assets/stg27D/miu_stage_prop_models_materials.inc"
#include "assets/stg27D/miu_stage_prop_models_vertex_streams.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"

#define GX_PRIMITIVE(command, count) command, ((count) >> 8) & 255, (count) & 255
#define GX_INDEX3(position, normal, uv) position, normal, uv

extern char lost_colony_et64_3_label_2[7];
extern char lost_colony_miu128_cg005_label_2[13];
extern char lost_colony_miu128_cg016_label_2[13];
extern char lost_colony_miu256_cg001_label_2[13];
extern char lost_colony_miu64_cg005_label_2[12];
extern char lost_colony_miu64_cg006_label_1[12];
extern char lost_colony_miu64_cg010_label_2[12];
extern char lost_colony_miu64_cg020_label_1[12];
extern NJS_TEXNAME lost_colony_miu_stage_prop_models_texture_names_1[8];
extern NJS_TEXLIST lost_colony_miu_stage_prop_models_texture_lists_1;
extern NJS_POINT3 lost_colony_miu_stage_prop_models_points_1[105];
extern NJS_VECTOR lost_colony_miu_stage_prop_models_vectors_1[105];
extern NJS_TEX lost_colony_miu_stage_prop_models_texcoords_1[200];
extern GJS_ARRAY lost_colony_miu_stage_prop_models_vertex_arrays_1[4];
extern GJS_MATERIAL lost_colony_miu_stage_prop_models_ginja_materials_1[10];
extern GJS_MATERIAL lost_colony_miu_stage_prop_models_ginja_materials_2[1];
extern GJS_MATERIAL lost_colony_miu_stage_prop_models_ginja_materials_3[1];
extern GJS_MATERIAL lost_colony_miu_stage_prop_models_ginja_materials_4[1];
extern GJS_MATERIAL lost_colony_miu_stage_prop_models_ginja_materials_5[1];
extern GJS_MATERIAL lost_colony_miu_stage_prop_models_ginja_materials_6[1];
extern GJS_MATERIAL lost_colony_miu_stage_prop_models_ginja_materials_7[1];
extern Uint8 lost_colony_miu_stage_prop_models_bytes_1[64];
extern Uint8 lost_colony_miu_stage_prop_models_bytes_2[288];
extern Uint8 lost_colony_miu_stage_prop_models_bytes_3[160];
extern Uint8 lost_colony_miu_stage_prop_models_bytes_4[128];
extern Uint8 lost_colony_miu_stage_prop_models_bytes_5[32];
extern Uint8 lost_colony_miu_stage_prop_models_bytes_6[160];
extern Uint8 lost_colony_miu_stage_prop_models_bytes_7[32];
extern GJS_MESHSET lost_colony_miu_stage_prop_models_ginja_mesh_sets_1[7];
extern GJS_MODEL lost_colony_miu_stage_prop_models_ginja_models_1;
extern char lost_colony_miu64_cg007_label_1[12];
extern NJS_TEXNAME lost_colony_miu_stage_prop_models_texture_names_2[4];
extern NJS_TEXLIST lost_colony_miu_stage_prop_models_texture_lists_2;
extern NJS_POINT3 lost_colony_miu_stage_prop_models_points_2[97];
extern Uint32 lost_colony_miu_stage_prop_models_unsigned_words[97];
extern NJS_TEX lost_colony_miu_stage_prop_models_texcoords_2[116];
extern GJS_ARRAY lost_colony_miu_stage_prop_models_vertex_arrays_2[4];
extern GJS_MATERIAL lost_colony_miu_stage_prop_models_ginja_materials_8[10];
extern GJS_MATERIAL lost_colony_miu_stage_prop_models_ginja_materials_9[1];
extern GJS_MATERIAL lost_colony_miu_stage_prop_models_ginja_materials_10[1];
extern GJS_MATERIAL lost_colony_miu_stage_prop_models_ginja_materials_11[1];
extern Uint8 lost_colony_miu_stage_prop_models_bytes_8[64];
extern Uint8 lost_colony_miu_stage_prop_models_bytes_9[160];
extern Uint8 lost_colony_miu_stage_prop_models_bytes_10[160];
extern Uint8 lost_colony_miu_stage_prop_models_bytes_11[160];
extern GJS_MESHSET lost_colony_miu_stage_prop_models_ginja_mesh_sets_2[4];
extern GJS_MODEL lost_colony_miu_stage_prop_models_ginja_models_2;
extern NJS_MATERIAL lost_colony_miu_stage_prop_models_ninja_materials_1[1];
extern Sint16 lost_colony_miu_stage_prop_models_signed_halfwords_1[22];
extern NJS_MESHSET_GC24 lost_colony_miu_stage_prop_models_basic_mesh_sets_1[1];
extern NJS_POINT3 lost_colony_miu_stage_prop_models_points_3[8];
extern NJS_VECTOR lost_colony_miu_stage_prop_models_vectors_2[8];
extern NJS_MODEL lost_colony_miu_stage_prop_models_ninja_models_1;
extern NJS_OBJECT lost_colony_miu_stage_prop_models_objects_1;
extern NJS_MATERIAL lost_colony_miu_stage_prop_models_ninja_materials_2[1];
extern Sint16 lost_colony_miu_stage_prop_models_signed_halfwords_2[22];
extern NJS_MESHSET_GC24 lost_colony_miu_stage_prop_models_basic_mesh_sets_2[1];
extern NJS_POINT3 lost_colony_miu_stage_prop_models_points_4[8];
extern NJS_VECTOR lost_colony_miu_stage_prop_models_vectors_3[8];
extern NJS_MODEL lost_colony_miu_stage_prop_models_ninja_models_2;
extern NJS_OBJECT lost_colony_miu_stage_prop_models_objects_2;
extern NJS_MATERIAL lost_colony_miu_stage_prop_models_ninja_materials_3[1];
extern Sint16 lost_colony_miu_stage_prop_models_signed_halfwords_3[46];
extern NJS_MESHSET_GC24 lost_colony_miu_stage_prop_models_basic_mesh_sets_3[1];
extern NJS_POINT3 lost_colony_miu_stage_prop_models_points_5[16];
extern NJS_VECTOR lost_colony_miu_stage_prop_models_vectors_4[16];
extern NJS_MODEL lost_colony_miu_stage_prop_models_ninja_models_3;
#include <STAGE/stg27_lost_colony/mobile_platform.h>

char lost_colony_et64_3_label_2[7] __attribute__((aligned(4))) = "et64_3";

char lost_colony_miu128_cg005_label_2[13] __attribute__((aligned(4))) = "miu128_cg005";

char lost_colony_miu128_cg016_label_2[13] __attribute__((aligned(4))) = "miu128_cg016";

char lost_colony_miu256_cg001_label_2[13] __attribute__((aligned(4))) = "miu256_cg001";

char lost_colony_miu64_cg005_label_2[12] __attribute__((aligned(4))) = "miu64_cg005";

char lost_colony_miu64_cg006_label_1[12] __attribute__((aligned(4))) = "miu64_cg006";

char lost_colony_miu64_cg010_label_2[12] __attribute__((aligned(4))) = "miu64_cg010";

char lost_colony_miu64_cg020_label_1[12] __attribute__((aligned(4))) = "miu64_cg020";

NJS_TEXNAME lost_colony_miu_stage_prop_models_texture_names_1[8] = {
#include "assets/stg27D/lost_colony_miu_stage_prop_models_texture_names_1.inc"
    { lost_colony_miu_stage_prop_models_texture_names_1_fields_0(lost_colony_et64_3_label_2) },
    { lost_colony_miu_stage_prop_models_texture_names_1_fields_1(lost_colony_miu128_cg005_label_2) },
    { lost_colony_miu_stage_prop_models_texture_names_1_fields_2(lost_colony_miu128_cg016_label_2) },
    { lost_colony_miu_stage_prop_models_texture_names_1_fields_3(lost_colony_miu256_cg001_label_2) },
    { lost_colony_miu_stage_prop_models_texture_names_1_fields_4(lost_colony_miu64_cg005_label_2) },
    { lost_colony_miu_stage_prop_models_texture_names_1_fields_5(lost_colony_miu64_cg006_label_1) },
    { lost_colony_miu_stage_prop_models_texture_names_1_fields_6(lost_colony_miu64_cg010_label_2) },
    { lost_colony_miu_stage_prop_models_texture_names_1_fields_7(lost_colony_miu64_cg020_label_1) },
};

NJS_TEXLIST lost_colony_miu_stage_prop_models_texture_lists_1 = {
#include "assets/stg27D/lost_colony_miu_stage_prop_models_texture_lists_1.inc"
    lost_colony_miu_stage_prop_models_texture_lists_1_fields_0(lost_colony_miu_stage_prop_models_texture_names_1)
};

NJS_POINT3 lost_colony_miu_stage_prop_models_points_1[105] = {
ASSET_lost_colony_miu_stage_prop_models_points_1
};

NJS_VECTOR lost_colony_miu_stage_prop_models_vectors_1[105] = {
ASSET_lost_colony_miu_stage_prop_models_vectors_1
};

NJS_TEX lost_colony_miu_stage_prop_models_texcoords_1[200] = {
ASSET_lost_colony_miu_stage_prop_models_texcoords_1
};

GJS_ARRAY lost_colony_miu_stage_prop_models_vertex_arrays_1[4] = {
#include "assets/stg27D/lost_colony_miu_stage_prop_models_vertex_arrays_1.inc"
    { lost_colony_miu_stage_prop_models_vertex_arrays_1_fields_0(lost_colony_miu_stage_prop_models_points_1) },
    { lost_colony_miu_stage_prop_models_vertex_arrays_1_fields_1(lost_colony_miu_stage_prop_models_vectors_1) },
    { lost_colony_miu_stage_prop_models_vertex_arrays_1_fields_2(lost_colony_miu_stage_prop_models_texcoords_1) },
    { lost_colony_miu_stage_prop_models_vertex_arrays_1_fields_3(NULL) },
};

GJS_MATERIAL lost_colony_miu_stage_prop_models_ginja_materials_1[10] = {
ASSET_lost_colony_miu_stage_prop_models_ginja_materials_1
};

GJS_MATERIAL lost_colony_miu_stage_prop_models_ginja_materials_2[1] = {
ASSET_lost_colony_miu_stage_prop_models_ginja_materials_2
};

GJS_MATERIAL lost_colony_miu_stage_prop_models_ginja_materials_3[1] = {
ASSET_lost_colony_miu_stage_prop_models_ginja_materials_3
};

GJS_MATERIAL lost_colony_miu_stage_prop_models_ginja_materials_4[1] = {
ASSET_lost_colony_miu_stage_prop_models_ginja_materials_4
};

GJS_MATERIAL lost_colony_miu_stage_prop_models_ginja_materials_5[1] = {
ASSET_lost_colony_miu_stage_prop_models_ginja_materials_5
};

GJS_MATERIAL lost_colony_miu_stage_prop_models_ginja_materials_6[1] = {
ASSET_lost_colony_miu_stage_prop_models_ginja_materials_6
};

GJS_MATERIAL lost_colony_miu_stage_prop_models_ginja_materials_7[1] = {
ASSET_lost_colony_miu_stage_prop_models_ginja_materials_7
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 lost_colony_miu_stage_prop_models_bytes_1[64] __attribute__((aligned(32))) = {
ASSET_lost_colony_miu_stage_prop_models_bytes_1
};

Uint8 lost_colony_miu_stage_prop_models_bytes_2[288] __attribute__((aligned(32))) = {
ASSET_lost_colony_miu_stage_prop_models_bytes_2
};

Uint8 lost_colony_miu_stage_prop_models_bytes_3[160] __attribute__((aligned(32))) = {
ASSET_lost_colony_miu_stage_prop_models_bytes_3
};

Uint8 lost_colony_miu_stage_prop_models_bytes_4[128] __attribute__((aligned(32))) = {
ASSET_lost_colony_miu_stage_prop_models_bytes_4
};

Uint8 lost_colony_miu_stage_prop_models_bytes_5[32] __attribute__((aligned(32))) = {
ASSET_lost_colony_miu_stage_prop_models_bytes_5
};

Uint8 lost_colony_miu_stage_prop_models_bytes_6[160] __attribute__((aligned(32))) = {
ASSET_lost_colony_miu_stage_prop_models_bytes_6
};

Uint8 lost_colony_miu_stage_prop_models_bytes_7[32] __attribute__((aligned(32))) = {
ASSET_lost_colony_miu_stage_prop_models_bytes_7
};

GJS_MESHSET lost_colony_miu_stage_prop_models_ginja_mesh_sets_1[7] = {
#include "assets/stg27D/lost_colony_miu_stage_prop_models_ginja_mesh_sets_1.inc"
    { lost_colony_miu_stage_prop_models_ginja_mesh_sets_1_fields_0(lost_colony_miu_stage_prop_models_ginja_materials_1, lost_colony_miu_stage_prop_models_bytes_1) },
    { lost_colony_miu_stage_prop_models_ginja_mesh_sets_1_fields_1(lost_colony_miu_stage_prop_models_ginja_materials_2, lost_colony_miu_stage_prop_models_bytes_2) },
    { lost_colony_miu_stage_prop_models_ginja_mesh_sets_1_fields_2(lost_colony_miu_stage_prop_models_ginja_materials_3, lost_colony_miu_stage_prop_models_bytes_3) },
    { lost_colony_miu_stage_prop_models_ginja_mesh_sets_1_fields_3(lost_colony_miu_stage_prop_models_ginja_materials_4, lost_colony_miu_stage_prop_models_bytes_4) },
    { lost_colony_miu_stage_prop_models_ginja_mesh_sets_1_fields_4(lost_colony_miu_stage_prop_models_ginja_materials_5, lost_colony_miu_stage_prop_models_bytes_5) },
    { lost_colony_miu_stage_prop_models_ginja_mesh_sets_1_fields_5(lost_colony_miu_stage_prop_models_ginja_materials_6, lost_colony_miu_stage_prop_models_bytes_6) },
    { lost_colony_miu_stage_prop_models_ginja_mesh_sets_1_fields_6(lost_colony_miu_stage_prop_models_ginja_materials_7, lost_colony_miu_stage_prop_models_bytes_7) },
};

GJS_MODEL lost_colony_miu_stage_prop_models_ginja_models_1 = {
#include "assets/stg27D/lost_colony_miu_stage_prop_models_ginja_models_1.inc"
    lost_colony_miu_stage_prop_models_ginja_models_1_fields_0(lost_colony_miu_stage_prop_models_vertex_arrays_1, NULL, lost_colony_miu_stage_prop_models_ginja_mesh_sets_1, NULL)
};

char lost_colony_miu64_cg007_label_1[12] __attribute__((aligned(4))) = "miu64_cg007";

NJS_TEXNAME lost_colony_miu_stage_prop_models_texture_names_2[4] = {
#include "assets/stg27D/lost_colony_miu_stage_prop_models_texture_names_2.inc"
    { lost_colony_miu_stage_prop_models_texture_names_2_fields_0(lost_colony_miu128_cg005_label_2) },
    { lost_colony_miu_stage_prop_models_texture_names_2_fields_1(lost_colony_miu64_cg005_label_2) },
    { lost_colony_miu_stage_prop_models_texture_names_2_fields_2(lost_colony_miu64_cg007_label_1) },
    { lost_colony_miu_stage_prop_models_texture_names_2_fields_3(lost_colony_miu64_cg010_label_2) },
};

NJS_TEXLIST lost_colony_miu_stage_prop_models_texture_lists_2 = {
#include "assets/stg27D/lost_colony_miu_stage_prop_models_texture_lists_2.inc"
    lost_colony_miu_stage_prop_models_texture_lists_2_fields_0(lost_colony_miu_stage_prop_models_texture_names_2)
};

NJS_POINT3 lost_colony_miu_stage_prop_models_points_2[97] = {
ASSET_lost_colony_miu_stage_prop_models_points_2
};

Uint32 lost_colony_miu_stage_prop_models_unsigned_words[97] = {
ASSET_lost_colony_miu_stage_prop_models_unsigned_words
};

NJS_TEX lost_colony_miu_stage_prop_models_texcoords_2[116] = {
ASSET_lost_colony_miu_stage_prop_models_texcoords_2
};

GJS_ARRAY lost_colony_miu_stage_prop_models_vertex_arrays_2[4] = {
#include "assets/stg27D/lost_colony_miu_stage_prop_models_vertex_arrays_2.inc"
    { lost_colony_miu_stage_prop_models_vertex_arrays_2_fields_0(lost_colony_miu_stage_prop_models_points_2) },
    { lost_colony_miu_stage_prop_models_vertex_arrays_2_fields_1(lost_colony_miu_stage_prop_models_unsigned_words) },
    { lost_colony_miu_stage_prop_models_vertex_arrays_2_fields_2(lost_colony_miu_stage_prop_models_texcoords_2) },
    { lost_colony_miu_stage_prop_models_vertex_arrays_2_fields_3(NULL) },
};

GJS_MATERIAL lost_colony_miu_stage_prop_models_ginja_materials_8[10] = {
ASSET_lost_colony_miu_stage_prop_models_ginja_materials_8
};

GJS_MATERIAL lost_colony_miu_stage_prop_models_ginja_materials_9[1] = {
ASSET_lost_colony_miu_stage_prop_models_ginja_materials_9
};

GJS_MATERIAL lost_colony_miu_stage_prop_models_ginja_materials_10[1] = {
ASSET_lost_colony_miu_stage_prop_models_ginja_materials_10
};

GJS_MATERIAL lost_colony_miu_stage_prop_models_ginja_materials_11[1] = {
ASSET_lost_colony_miu_stage_prop_models_ginja_materials_11
};

Uint8 lost_colony_miu_stage_prop_models_bytes_8[64] __attribute__((aligned(32))) = {
ASSET_lost_colony_miu_stage_prop_models_bytes_8
};

Uint8 lost_colony_miu_stage_prop_models_bytes_9[160] __attribute__((aligned(32))) = {
ASSET_lost_colony_miu_stage_prop_models_bytes_9
};

Uint8 lost_colony_miu_stage_prop_models_bytes_10[160] __attribute__((aligned(32))) = {
ASSET_lost_colony_miu_stage_prop_models_bytes_10
};

Uint8 lost_colony_miu_stage_prop_models_bytes_11[160] __attribute__((aligned(32))) = {
ASSET_lost_colony_miu_stage_prop_models_bytes_11
};

GJS_MESHSET lost_colony_miu_stage_prop_models_ginja_mesh_sets_2[4] = {
#include "assets/stg27D/lost_colony_miu_stage_prop_models_ginja_mesh_sets_2.inc"
    { lost_colony_miu_stage_prop_models_ginja_mesh_sets_2_fields_0(lost_colony_miu_stage_prop_models_ginja_materials_8, lost_colony_miu_stage_prop_models_bytes_8) },
    { lost_colony_miu_stage_prop_models_ginja_mesh_sets_2_fields_1(lost_colony_miu_stage_prop_models_ginja_materials_9, lost_colony_miu_stage_prop_models_bytes_9) },
    { lost_colony_miu_stage_prop_models_ginja_mesh_sets_2_fields_2(lost_colony_miu_stage_prop_models_ginja_materials_10, lost_colony_miu_stage_prop_models_bytes_10) },
    { lost_colony_miu_stage_prop_models_ginja_mesh_sets_2_fields_3(lost_colony_miu_stage_prop_models_ginja_materials_11, lost_colony_miu_stage_prop_models_bytes_11) },
};

GJS_MODEL lost_colony_miu_stage_prop_models_ginja_models_2 = {
#include "assets/stg27D/lost_colony_miu_stage_prop_models_ginja_models_2.inc"
    lost_colony_miu_stage_prop_models_ginja_models_2_fields_0(lost_colony_miu_stage_prop_models_vertex_arrays_2, NULL, NULL, lost_colony_miu_stage_prop_models_ginja_mesh_sets_2)
};

NJS_MATERIAL lost_colony_miu_stage_prop_models_ninja_materials_1[1] = {
ASSET_lost_colony_miu_stage_prop_models_ninja_materials_1
};

Sint16 lost_colony_miu_stage_prop_models_signed_halfwords_1[22] = {
ASSET_lost_colony_miu_stage_prop_models_signed_halfwords_1
};

NJS_MESHSET_GC24 lost_colony_miu_stage_prop_models_basic_mesh_sets_1[1] = {
#include "assets/stg27D/lost_colony_miu_stage_prop_models_basic_mesh_sets_1.inc"
    { lost_colony_miu_stage_prop_models_basic_mesh_sets_1_fields_0(lost_colony_miu_stage_prop_models_signed_halfwords_1, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 lost_colony_miu_stage_prop_models_points_3[8] = {
ASSET_lost_colony_miu_stage_prop_models_points_3
};

NJS_VECTOR lost_colony_miu_stage_prop_models_vectors_2[8] = {
ASSET_lost_colony_miu_stage_prop_models_vectors_2
};

NJS_MODEL lost_colony_miu_stage_prop_models_ninja_models_1 = {
#include "assets/stg27D/lost_colony_miu_stage_prop_models_ninja_models_1.inc"
    lost_colony_miu_stage_prop_models_ninja_models_1_fields_0(lost_colony_miu_stage_prop_models_points_3, lost_colony_miu_stage_prop_models_vectors_2, (NJS_MESHSET*)&lost_colony_miu_stage_prop_models_basic_mesh_sets_1, lost_colony_miu_stage_prop_models_ninja_materials_1)
};

NJS_OBJECT lost_colony_miu_stage_prop_models_objects_1 = {
#include "assets/stg27D/lost_colony_miu_stage_prop_models_objects_1.inc"
    lost_colony_miu_stage_prop_models_objects_1_fields_0(&lost_colony_miu_stage_prop_models_ninja_models_1, NULL, NULL)
};

NJS_MATERIAL lost_colony_miu_stage_prop_models_ninja_materials_2[1] = {
ASSET_lost_colony_miu_stage_prop_models_ninja_materials_2
};

Sint16 lost_colony_miu_stage_prop_models_signed_halfwords_2[22] = {
ASSET_lost_colony_miu_stage_prop_models_signed_halfwords_2
};

NJS_MESHSET_GC24 lost_colony_miu_stage_prop_models_basic_mesh_sets_2[1] = {
#include "assets/stg27D/lost_colony_miu_stage_prop_models_basic_mesh_sets_2.inc"
    { lost_colony_miu_stage_prop_models_basic_mesh_sets_2_fields_0(lost_colony_miu_stage_prop_models_signed_halfwords_2, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 lost_colony_miu_stage_prop_models_points_4[8] = {
ASSET_lost_colony_miu_stage_prop_models_points_4
};

NJS_VECTOR lost_colony_miu_stage_prop_models_vectors_3[8] = {
ASSET_lost_colony_miu_stage_prop_models_vectors_3
};

NJS_MODEL lost_colony_miu_stage_prop_models_ninja_models_2 = {
#include "assets/stg27D/lost_colony_miu_stage_prop_models_ninja_models_2.inc"
    lost_colony_miu_stage_prop_models_ninja_models_2_fields_0(lost_colony_miu_stage_prop_models_points_4, lost_colony_miu_stage_prop_models_vectors_3, (NJS_MESHSET*)&lost_colony_miu_stage_prop_models_basic_mesh_sets_2, lost_colony_miu_stage_prop_models_ninja_materials_2)
};

NJS_OBJECT lost_colony_miu_stage_prop_models_objects_2 = {
#include "assets/stg27D/lost_colony_miu_stage_prop_models_objects_2.inc"
    lost_colony_miu_stage_prop_models_objects_2_fields_0(&lost_colony_miu_stage_prop_models_ninja_models_2, NULL, &lost_colony_miu_stage_prop_models_objects_1)
};

NJS_MATERIAL lost_colony_miu_stage_prop_models_ninja_materials_3[1] = {
ASSET_lost_colony_miu_stage_prop_models_ninja_materials_3
};

Sint16 lost_colony_miu_stage_prop_models_signed_halfwords_3[46] = {
ASSET_lost_colony_miu_stage_prop_models_signed_halfwords_3
};

NJS_MESHSET_GC24 lost_colony_miu_stage_prop_models_basic_mesh_sets_3[1] = {
#include "assets/stg27D/lost_colony_miu_stage_prop_models_basic_mesh_sets_3.inc"
    { lost_colony_miu_stage_prop_models_basic_mesh_sets_3_fields_0(lost_colony_miu_stage_prop_models_signed_halfwords_3, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 lost_colony_miu_stage_prop_models_points_5[16] = {
ASSET_lost_colony_miu_stage_prop_models_points_5
};

NJS_VECTOR lost_colony_miu_stage_prop_models_vectors_4[16] = {
ASSET_lost_colony_miu_stage_prop_models_vectors_4
};

NJS_MODEL lost_colony_miu_stage_prop_models_ninja_models_3 = {
#include "assets/stg27D/lost_colony_miu_stage_prop_models_ninja_models_3.inc"
    lost_colony_miu_stage_prop_models_ninja_models_3_fields_0(lost_colony_miu_stage_prop_models_points_5, lost_colony_miu_stage_prop_models_vectors_4, (NJS_MESHSET*)&lost_colony_miu_stage_prop_models_basic_mesh_sets_3, lost_colony_miu_stage_prop_models_ninja_materials_3)
};

NJS_OBJECT lost_colony_miu_stage_prop_models_objects_3 = {
#include "assets/stg27D/lost_colony_miu_stage_prop_models_objects_3.inc"
    lost_colony_miu_stage_prop_models_objects_3_fields_0(&lost_colony_miu_stage_prop_models_ninja_models_3, &lost_colony_miu_stage_prop_models_objects_2, NULL)
};

#include "samt/sonic/c_colli/ccl_info.h"

extern NJS_TEXLIST lost_colony_miu_stage_prop_models_texture_lists_1;
extern NJS_TEXLIST lost_colony_miu_stage_prop_models_texture_lists_2;

NJS_TEXLIST *lost_colony_miu_stage_prop_models_texture_lists[3] = {
#include "assets/stg27D/lost_colony_miu_stage_prop_models_texture_lists.inc"
    lost_colony_miu_stage_prop_models_texture_lists_fields_0(&lost_colony_miu_stage_prop_models_texture_lists_1, &lost_colony_miu_stage_prop_models_texture_lists_2),
};

Angle lost_colony_miu_stage_prop_models_signed_words =
ASSET_lost_colony_miu_stage_prop_models_signed_words
;
Float lost_colony_object_step_exec_float_three =
ASSET_lost_colony_object_step_exec_float_three
;

CCL_INFO lost_colony_miu_stage_prop_models_collision_shapes[3] = {
ASSET_lost_colony_miu_stage_prop_models_collision_shapes
};

#include "assets/stg27D/miu_stage_prop_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"

#define GX_PRIMITIVE(command, count) command, ((count) >> 8) & 255, (count) & 255
#define GX_INDEX3(position, normal, uv) position, normal, uv

extern char lost_colony_et64_3_label_3[7];
extern char lost_colony_et64_4_label_2[7];
extern char lost_colony_miu128_cg022_label_2[13];
extern char lost_colony_miu512_cg001_label_2[13];
extern char lost_colony_miu512_cg003_label_2[13];
extern char lost_colony_miu64_cg010_label_3[12];
extern NJS_TEXNAME lost_colony_miu_stage_prop_variants_texture_names_1[6];
extern NJS_TEXLIST LostColonyFogBaseTextures;
extern NJS_POINT3 lost_colony_miu_stage_prop_variants_points_1[48];
extern NJS_VECTOR lost_colony_miu_stage_prop_variants_vectors_1[48];
extern NJS_TEX lost_colony_miu_stage_prop_variants_textures_1[80];
extern GJS_ARRAY lost_colony_miu_stage_prop_variants_vertex_arrays_1[4];
extern GJS_MATERIAL lost_colony_miu_stage_prop_variants_geometry_materials_1[10];
extern GJS_MATERIAL lost_colony_miu_stage_prop_variants_geometry_materials_2[2];
extern GJS_MATERIAL lost_colony_miu_stage_prop_variants_geometry_materials_3[1];
extern GJS_MATERIAL lost_colony_miu_stage_prop_variants_geometry_materials_4[1];
extern GJS_MATERIAL lost_colony_miu_stage_prop_variants_geometry_materials_5[1];
extern GJS_MATERIAL lost_colony_miu_stage_prop_variants_geometry_materials_6[1];
extern Uint8 lost_colony_miu_stage_prop_variants_geometry_meshes_1_1_display_list[32];
extern Uint8 lost_colony_miu_stage_prop_variants_geometry_meshes_1_2_display_list[64];
extern Uint8 lost_colony_miu_stage_prop_variants_geometry_meshes_1_3_display_list[96];
extern Uint8 lost_colony_miu_stage_prop_variants_geometry_meshes_1_4_display_list[96];
extern Uint8 lost_colony_miu_stage_prop_variants_geometry_meshes_1_5_display_list[32];
extern Uint8 lost_colony_miu_stage_prop_variants_geometry_meshes_1_6_display_list[160];
extern GJS_MESHSET lost_colony_miu_stage_prop_variants_geometry_meshes_1[6];
extern GJS_MODEL LostColonyFogBaseModel;
extern char lost_colony_miu64_cg007_label_2[12];
extern NJS_TEXNAME lost_colony_miu_stage_prop_variants_texture_names_2[4];
extern NJS_TEXLIST LostColonyFogOverlayTextures;
extern NJS_POINT3 lost_colony_miu_stage_prop_variants_points_2[56];
extern Uint32 lost_colony_miu_stage_prop_variants_vertex_arrays_2_2_components[56];
extern NJS_TEX lost_colony_miu_stage_prop_variants_textures_2[84];
extern GJS_ARRAY lost_colony_miu_stage_prop_variants_vertex_arrays_2[4];
extern GJS_MATERIAL lost_colony_miu_stage_prop_variants_geometry_materials_7[10];
extern GJS_MATERIAL lost_colony_miu_stage_prop_variants_geometry_materials_8[2];
extern GJS_MATERIAL lost_colony_miu_stage_prop_variants_geometry_materials_9[1];
extern GJS_MATERIAL lost_colony_miu_stage_prop_variants_geometry_materials_10[1];
extern Uint8 lost_colony_miu_stage_prop_variants_geometry_meshes_2_1_display_list[96];
extern Uint8 lost_colony_miu_stage_prop_variants_geometry_meshes_2_2_display_list[96];
extern Uint8 lost_colony_miu_stage_prop_variants_geometry_meshes_2_3_display_list[96];
extern Uint8 lost_colony_miu_stage_prop_variants_geometry_meshes_2_4_display_list[160];
extern GJS_MESHSET lost_colony_miu_stage_prop_variants_geometry_meshes_2[4];
extern GJS_MODEL LostColonyFogOverlayModel;
extern NJS_MATERIAL lost_colony_miu_stage_prop_variants_materials_1[1];
extern Sint16 lost_colony_miu_stage_prop_variants_object_1_model_meshes_1_indices[10];
extern NJS_MESHSET_GC24 lost_colony_miu_stage_prop_variants_object_1_model_meshes[1];
extern NJS_POINT3 lost_colony_miu_stage_prop_variants_points_3[8];
extern NJS_VECTOR lost_colony_miu_stage_prop_variants_vectors_2[8];
extern NJS_MODEL lost_colony_miu_stage_prop_variants_object_1_model;
extern NJS_OBJECT lost_colony_miu_stage_prop_variants_object_1;
extern NJS_MATERIAL lost_colony_miu_stage_prop_variants_materials_2[1];
extern Sint16 lost_colony_miu_stage_prop_variants_object_2_model_meshes_1_indices[18];
extern NJS_MESHSET_GC24 lost_colony_miu_stage_prop_variants_object_2_model_meshes[1];
extern NJS_POINT3 lost_colony_miu_stage_prop_variants_points_4[16];
extern NJS_VECTOR lost_colony_miu_stage_prop_variants_vectors_3[16];
extern NJS_MODEL lost_colony_miu_stage_prop_variants_object_2_model;
extern NJS_OBJECT lost_colony_miu_stage_prop_variants_object_2;
extern NJS_MATERIAL lost_colony_miu_stage_prop_variants_materials_3[1];
extern Sint16 lost_colony_miu_stage_prop_variants_object_3_model_meshes_1_indices[20];
extern NJS_MESHSET_GC24 lost_colony_miu_stage_prop_variants_object_3_model_meshes[1];
extern NJS_POINT3 lost_colony_miu_stage_prop_variants_points_5[8];
extern NJS_VECTOR lost_colony_miu_stage_prop_variants_vectors_4[8];
extern NJS_MODEL lost_colony_miu_stage_prop_variants_object_3_model;
extern NJS_OBJECT lost_colony_miu_stage_prop_variants_object_3;

char lost_colony_et64_3_label_3[7] __attribute__((aligned(4))) = "et64_3";

char lost_colony_et64_4_label_2[7] __attribute__((aligned(4))) = "et64_4";

char lost_colony_miu128_cg022_label_2[13] __attribute__((aligned(4))) = "miu128_cg022";

char lost_colony_miu512_cg001_label_2[13] __attribute__((aligned(4))) = "miu512_cg001";

char lost_colony_miu512_cg003_label_2[13] __attribute__((aligned(4))) = "miu512_cg003";

char lost_colony_miu64_cg010_label_3[12] __attribute__((aligned(4))) = "miu64_cg010";

NJS_TEXNAME lost_colony_miu_stage_prop_variants_texture_names_1[6] = {
#include "assets/stg27D/lost_colony_miu_stage_prop_variants_texture_names_1.inc"
    { lost_colony_miu_stage_prop_variants_texture_names_1_fields_0(lost_colony_et64_3_label_3) },
    { lost_colony_miu_stage_prop_variants_texture_names_1_fields_1(lost_colony_et64_4_label_2) },
    { lost_colony_miu_stage_prop_variants_texture_names_1_fields_2(lost_colony_miu128_cg022_label_2) },
    { lost_colony_miu_stage_prop_variants_texture_names_1_fields_3(lost_colony_miu512_cg001_label_2) },
    { lost_colony_miu_stage_prop_variants_texture_names_1_fields_4(lost_colony_miu512_cg003_label_2) },
    { lost_colony_miu_stage_prop_variants_texture_names_1_fields_5(lost_colony_miu64_cg010_label_3) },
};

NJS_TEXLIST LostColonyFogBaseTextures = {
#include "assets/stg27D/LostColonyFogBaseTextures.inc"
    LostColonyFogBaseTextures_fields_0(lost_colony_miu_stage_prop_variants_texture_names_1)
};

NJS_POINT3 lost_colony_miu_stage_prop_variants_points_1[48] = {
ASSET_lost_colony_miu_stage_prop_variants_points_1
};

NJS_VECTOR lost_colony_miu_stage_prop_variants_vectors_1[48] = {
ASSET_lost_colony_miu_stage_prop_variants_vectors_1
};

NJS_TEX lost_colony_miu_stage_prop_variants_textures_1[80] = {
ASSET_lost_colony_miu_stage_prop_variants_textures_1
};

GJS_ARRAY lost_colony_miu_stage_prop_variants_vertex_arrays_1[4] = {
#include "assets/stg27D/lost_colony_miu_stage_prop_variants_vertex_arrays_1.inc"
    { lost_colony_miu_stage_prop_variants_vertex_arrays_1_fields_0(lost_colony_miu_stage_prop_variants_points_1) },
    { lost_colony_miu_stage_prop_variants_vertex_arrays_1_fields_1(lost_colony_miu_stage_prop_variants_vectors_1) },
    { lost_colony_miu_stage_prop_variants_vertex_arrays_1_fields_2(lost_colony_miu_stage_prop_variants_textures_1) },
    { lost_colony_miu_stage_prop_variants_vertex_arrays_1_fields_3(NULL) },
};

GJS_MATERIAL lost_colony_miu_stage_prop_variants_geometry_materials_1[10] = {
ASSET_lost_colony_miu_stage_prop_variants_geometry_materials_1
};

GJS_MATERIAL lost_colony_miu_stage_prop_variants_geometry_materials_2[2] = {
ASSET_lost_colony_miu_stage_prop_variants_geometry_materials_2
};

GJS_MATERIAL lost_colony_miu_stage_prop_variants_geometry_materials_3[1] = {
ASSET_lost_colony_miu_stage_prop_variants_geometry_materials_3
};

GJS_MATERIAL lost_colony_miu_stage_prop_variants_geometry_materials_4[1] = {
ASSET_lost_colony_miu_stage_prop_variants_geometry_materials_4
};

GJS_MATERIAL lost_colony_miu_stage_prop_variants_geometry_materials_5[1] = {
ASSET_lost_colony_miu_stage_prop_variants_geometry_materials_5
};

GJS_MATERIAL lost_colony_miu_stage_prop_variants_geometry_materials_6[1] = {
ASSET_lost_colony_miu_stage_prop_variants_geometry_materials_6
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 lost_colony_miu_stage_prop_variants_geometry_meshes_1_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_lost_colony_miu_stage_prop_variants_geometry_meshes_1_1_display_list
};

Uint8 lost_colony_miu_stage_prop_variants_geometry_meshes_1_2_display_list[64] __attribute__((aligned(32))) = {
ASSET_lost_colony_miu_stage_prop_variants_geometry_meshes_1_2_display_list
};

Uint8 lost_colony_miu_stage_prop_variants_geometry_meshes_1_3_display_list[96] __attribute__((aligned(32))) = {
ASSET_lost_colony_miu_stage_prop_variants_geometry_meshes_1_3_display_list
};

Uint8 lost_colony_miu_stage_prop_variants_geometry_meshes_1_4_display_list[96] __attribute__((aligned(32))) = {
ASSET_lost_colony_miu_stage_prop_variants_geometry_meshes_1_4_display_list
};

Uint8 lost_colony_miu_stage_prop_variants_geometry_meshes_1_5_display_list[32] __attribute__((aligned(32))) = {
ASSET_lost_colony_miu_stage_prop_variants_geometry_meshes_1_5_display_list
};

Uint8 lost_colony_miu_stage_prop_variants_geometry_meshes_1_6_display_list[160] __attribute__((aligned(32))) = {
ASSET_lost_colony_miu_stage_prop_variants_geometry_meshes_1_6_display_list
};

GJS_MESHSET lost_colony_miu_stage_prop_variants_geometry_meshes_1[6] = {
#include "assets/stg27D/lost_colony_miu_stage_prop_variants_geometry_meshes_1.inc"
    { lost_colony_miu_stage_prop_variants_geometry_meshes_1_fields_0(lost_colony_miu_stage_prop_variants_geometry_materials_1, lost_colony_miu_stage_prop_variants_geometry_meshes_1_1_display_list) },
    { lost_colony_miu_stage_prop_variants_geometry_meshes_1_fields_1(lost_colony_miu_stage_prop_variants_geometry_materials_2, lost_colony_miu_stage_prop_variants_geometry_meshes_1_2_display_list) },
    { lost_colony_miu_stage_prop_variants_geometry_meshes_1_fields_2(lost_colony_miu_stage_prop_variants_geometry_materials_3, lost_colony_miu_stage_prop_variants_geometry_meshes_1_3_display_list) },
    { lost_colony_miu_stage_prop_variants_geometry_meshes_1_fields_3(lost_colony_miu_stage_prop_variants_geometry_materials_4, lost_colony_miu_stage_prop_variants_geometry_meshes_1_4_display_list) },
    { lost_colony_miu_stage_prop_variants_geometry_meshes_1_fields_4(lost_colony_miu_stage_prop_variants_geometry_materials_5, lost_colony_miu_stage_prop_variants_geometry_meshes_1_5_display_list) },
    { lost_colony_miu_stage_prop_variants_geometry_meshes_1_fields_5(lost_colony_miu_stage_prop_variants_geometry_materials_6, lost_colony_miu_stage_prop_variants_geometry_meshes_1_6_display_list) },
};

GJS_MODEL LostColonyFogBaseModel = {
#include "assets/stg27D/LostColonyFogBaseModel.inc"
    LostColonyFogBaseModel_fields_0(lost_colony_miu_stage_prop_variants_vertex_arrays_1, NULL, lost_colony_miu_stage_prop_variants_geometry_meshes_1, NULL)
};

char lost_colony_miu64_cg007_label_2[12] __attribute__((aligned(4))) = "miu64_cg007";

NJS_TEXNAME lost_colony_miu_stage_prop_variants_texture_names_2[4] = {
#include "assets/stg27D/lost_colony_miu_stage_prop_variants_texture_names_2.inc"
    { lost_colony_miu_stage_prop_variants_texture_names_2_fields_0(lost_colony_et64_4_label_2) },
    { lost_colony_miu_stage_prop_variants_texture_names_2_fields_1(lost_colony_miu512_cg003_label_2) },
    { lost_colony_miu_stage_prop_variants_texture_names_2_fields_2(lost_colony_miu64_cg007_label_2) },
    { lost_colony_miu_stage_prop_variants_texture_names_2_fields_3(lost_colony_miu64_cg010_label_3) },
};

NJS_TEXLIST LostColonyFogOverlayTextures = {
#include "assets/stg27D/LostColonyFogOverlayTextures.inc"
    LostColonyFogOverlayTextures_fields_0(lost_colony_miu_stage_prop_variants_texture_names_2)
};

NJS_POINT3 lost_colony_miu_stage_prop_variants_points_2[56] = {
ASSET_lost_colony_miu_stage_prop_variants_points_2
};

Uint32 lost_colony_miu_stage_prop_variants_vertex_arrays_2_2_components[56] = {
ASSET_lost_colony_miu_stage_prop_variants_vertex_arrays_2_2_components
};

NJS_TEX lost_colony_miu_stage_prop_variants_textures_2[84] = {
ASSET_lost_colony_miu_stage_prop_variants_textures_2
};

GJS_ARRAY lost_colony_miu_stage_prop_variants_vertex_arrays_2[4] = {
#include "assets/stg27D/lost_colony_miu_stage_prop_variants_vertex_arrays_2.inc"
    { lost_colony_miu_stage_prop_variants_vertex_arrays_2_fields_0(lost_colony_miu_stage_prop_variants_points_2) },
    { lost_colony_miu_stage_prop_variants_vertex_arrays_2_fields_1(lost_colony_miu_stage_prop_variants_vertex_arrays_2_2_components) },
    { lost_colony_miu_stage_prop_variants_vertex_arrays_2_fields_2(lost_colony_miu_stage_prop_variants_textures_2) },
    { lost_colony_miu_stage_prop_variants_vertex_arrays_2_fields_3(NULL) },
};

GJS_MATERIAL lost_colony_miu_stage_prop_variants_geometry_materials_7[10] = {
ASSET_lost_colony_miu_stage_prop_variants_geometry_materials_7
};

GJS_MATERIAL lost_colony_miu_stage_prop_variants_geometry_materials_8[2] = {
ASSET_lost_colony_miu_stage_prop_variants_geometry_materials_8
};

GJS_MATERIAL lost_colony_miu_stage_prop_variants_geometry_materials_9[1] = {
ASSET_lost_colony_miu_stage_prop_variants_geometry_materials_9
};

GJS_MATERIAL lost_colony_miu_stage_prop_variants_geometry_materials_10[1] = {
ASSET_lost_colony_miu_stage_prop_variants_geometry_materials_10
};

Uint8 lost_colony_miu_stage_prop_variants_geometry_meshes_2_1_display_list[96] __attribute__((aligned(32))) = {
ASSET_lost_colony_miu_stage_prop_variants_geometry_meshes_2_1_display_list
};

Uint8 lost_colony_miu_stage_prop_variants_geometry_meshes_2_2_display_list[96] __attribute__((aligned(32))) = {
ASSET_lost_colony_miu_stage_prop_variants_geometry_meshes_2_2_display_list
};

Uint8 lost_colony_miu_stage_prop_variants_geometry_meshes_2_3_display_list[96] __attribute__((aligned(32))) = {
ASSET_lost_colony_miu_stage_prop_variants_geometry_meshes_2_3_display_list
};

Uint8 lost_colony_miu_stage_prop_variants_geometry_meshes_2_4_display_list[160] __attribute__((aligned(32))) = {
ASSET_lost_colony_miu_stage_prop_variants_geometry_meshes_2_4_display_list
};

GJS_MESHSET lost_colony_miu_stage_prop_variants_geometry_meshes_2[4] = {
#include "assets/stg27D/lost_colony_miu_stage_prop_variants_geometry_meshes_2.inc"
    { lost_colony_miu_stage_prop_variants_geometry_meshes_2_fields_0(lost_colony_miu_stage_prop_variants_geometry_materials_7, lost_colony_miu_stage_prop_variants_geometry_meshes_2_1_display_list) },
    { lost_colony_miu_stage_prop_variants_geometry_meshes_2_fields_1(lost_colony_miu_stage_prop_variants_geometry_materials_8, lost_colony_miu_stage_prop_variants_geometry_meshes_2_2_display_list) },
    { lost_colony_miu_stage_prop_variants_geometry_meshes_2_fields_2(lost_colony_miu_stage_prop_variants_geometry_materials_9, lost_colony_miu_stage_prop_variants_geometry_meshes_2_3_display_list) },
    { lost_colony_miu_stage_prop_variants_geometry_meshes_2_fields_3(lost_colony_miu_stage_prop_variants_geometry_materials_10, lost_colony_miu_stage_prop_variants_geometry_meshes_2_4_display_list) },
};

GJS_MODEL LostColonyFogOverlayModel = {
#include "assets/stg27D/LostColonyFogOverlayModel.inc"
    LostColonyFogOverlayModel_fields_0(lost_colony_miu_stage_prop_variants_vertex_arrays_2, NULL, NULL, lost_colony_miu_stage_prop_variants_geometry_meshes_2)
};

NJS_MATERIAL lost_colony_miu_stage_prop_variants_materials_1[1] = {
ASSET_lost_colony_miu_stage_prop_variants_materials_1
};

Sint16 lost_colony_miu_stage_prop_variants_object_1_model_meshes_1_indices[10] = {
ASSET_lost_colony_miu_stage_prop_variants_object_1_model_meshes_1_indices
};

NJS_MESHSET_GC24 lost_colony_miu_stage_prop_variants_object_1_model_meshes[1] = {
#include "assets/stg27D/lost_colony_miu_stage_prop_variants_object_1_model_meshes.inc"
    { lost_colony_miu_stage_prop_variants_object_1_model_meshes_fields_0(lost_colony_miu_stage_prop_variants_object_1_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 lost_colony_miu_stage_prop_variants_points_3[8] = {
ASSET_lost_colony_miu_stage_prop_variants_points_3
};

NJS_VECTOR lost_colony_miu_stage_prop_variants_vectors_2[8] = {
ASSET_lost_colony_miu_stage_prop_variants_vectors_2
};

NJS_MODEL lost_colony_miu_stage_prop_variants_object_1_model = {
#include "assets/stg27D/lost_colony_miu_stage_prop_variants_object_1_model.inc"
    lost_colony_miu_stage_prop_variants_object_1_model_fields_0(lost_colony_miu_stage_prop_variants_points_3, lost_colony_miu_stage_prop_variants_vectors_2, (NJS_MESHSET*)&lost_colony_miu_stage_prop_variants_object_1_model_meshes, lost_colony_miu_stage_prop_variants_materials_1)
};

NJS_OBJECT lost_colony_miu_stage_prop_variants_object_1 = {
#include "assets/stg27D/lost_colony_miu_stage_prop_variants_object_1.inc"
    lost_colony_miu_stage_prop_variants_object_1_fields_0(&lost_colony_miu_stage_prop_variants_object_1_model, NULL, NULL)
};

NJS_MATERIAL lost_colony_miu_stage_prop_variants_materials_2[1] = {
ASSET_lost_colony_miu_stage_prop_variants_materials_2
};

Sint16 lost_colony_miu_stage_prop_variants_object_2_model_meshes_1_indices[18] = {
ASSET_lost_colony_miu_stage_prop_variants_object_2_model_meshes_1_indices
};

NJS_MESHSET_GC24 lost_colony_miu_stage_prop_variants_object_2_model_meshes[1] = {
#include "assets/stg27D/lost_colony_miu_stage_prop_variants_object_2_model_meshes.inc"
    { lost_colony_miu_stage_prop_variants_object_2_model_meshes_fields_0(lost_colony_miu_stage_prop_variants_object_2_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 lost_colony_miu_stage_prop_variants_points_4[16] = {
ASSET_lost_colony_miu_stage_prop_variants_points_4
};

NJS_VECTOR lost_colony_miu_stage_prop_variants_vectors_3[16] = {
ASSET_lost_colony_miu_stage_prop_variants_vectors_3
};

NJS_MODEL lost_colony_miu_stage_prop_variants_object_2_model = {
#include "assets/stg27D/lost_colony_miu_stage_prop_variants_object_2_model.inc"
    lost_colony_miu_stage_prop_variants_object_2_model_fields_0(lost_colony_miu_stage_prop_variants_points_4, lost_colony_miu_stage_prop_variants_vectors_3, (NJS_MESHSET*)&lost_colony_miu_stage_prop_variants_object_2_model_meshes, lost_colony_miu_stage_prop_variants_materials_2)
};

NJS_OBJECT lost_colony_miu_stage_prop_variants_object_2 = {
#include "assets/stg27D/lost_colony_miu_stage_prop_variants_object_2.inc"
    lost_colony_miu_stage_prop_variants_object_2_fields_0(&lost_colony_miu_stage_prop_variants_object_2_model, NULL, &lost_colony_miu_stage_prop_variants_object_1)
};

NJS_MATERIAL lost_colony_miu_stage_prop_variants_materials_3[1] = {
ASSET_lost_colony_miu_stage_prop_variants_materials_3
};

Sint16 lost_colony_miu_stage_prop_variants_object_3_model_meshes_1_indices[20] = {
ASSET_lost_colony_miu_stage_prop_variants_object_3_model_meshes_1_indices
};

NJS_MESHSET_GC24 lost_colony_miu_stage_prop_variants_object_3_model_meshes[1] = {
#include "assets/stg27D/lost_colony_miu_stage_prop_variants_object_3_model_meshes.inc"
    { lost_colony_miu_stage_prop_variants_object_3_model_meshes_fields_0(lost_colony_miu_stage_prop_variants_object_3_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 lost_colony_miu_stage_prop_variants_points_5[8] = {
ASSET_lost_colony_miu_stage_prop_variants_points_5
};

NJS_VECTOR lost_colony_miu_stage_prop_variants_vectors_4[8] = {
ASSET_lost_colony_miu_stage_prop_variants_vectors_4
};

NJS_MODEL lost_colony_miu_stage_prop_variants_object_3_model = {
#include "assets/stg27D/lost_colony_miu_stage_prop_variants_object_3_model.inc"
    lost_colony_miu_stage_prop_variants_object_3_model_fields_0(lost_colony_miu_stage_prop_variants_points_5, lost_colony_miu_stage_prop_variants_vectors_4, (NJS_MESHSET*)&lost_colony_miu_stage_prop_variants_object_3_model_meshes, lost_colony_miu_stage_prop_variants_materials_3)
};

NJS_OBJECT lost_colony_miu_stage_prop_variants_object_3 = {
#include "assets/stg27D/lost_colony_miu_stage_prop_variants_object_3.inc"
    lost_colony_miu_stage_prop_variants_object_3_fields_0(&lost_colony_miu_stage_prop_variants_object_3_model, NULL, &lost_colony_miu_stage_prop_variants_object_2)
};

#include "assets/stg27D/fog_prop_settings.inc"

#include "samt/core.h"
#include "samt/ninja/njtexture.h"

typedef struct Vec3 {
    f32 x;
    f32 y;
    f32 z;
} Vec3;
size_assert(Vec3, 0xC);

extern NJS_TEXLIST LostColonyFogBaseTextures;
extern NJS_TEXLIST LostColonyFogOverlayTextures;

NJS_TEXLIST *lost_colony_fog_prop_settings_texture_lists[3] = {
#include "assets/stg27D/lost_colony_fog_prop_settings_texture_lists.inc"
    lost_colony_fog_prop_settings_texture_lists_fields_0(&LostColonyFogBaseTextures, &LostColonyFogOverlayTextures),
};
f32 lostcolony_miu_prop_models_float_value =
ASSET_lbl_27_data_56C14
;
f32 lost_colony_bridge_fragment_random_spin_range_degrees =
ASSET_lbl_27_data_56C18
;
f32 lost_colony_object_bridge_dyna_exec_float_two =
ASSET_lost_colony_object_bridge_dyna_exec_float_two
;
Vec3 lost_colony_fog_prop_settings_vec3_records = {
ASSET_lost_colony_fog_prop_settings_vec3_records
};
