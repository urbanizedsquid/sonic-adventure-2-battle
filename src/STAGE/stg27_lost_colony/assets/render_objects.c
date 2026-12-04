#include "assets/stg27D/render_objects.inc"
#include "assets/stg27D/render_objects_vertex_streams.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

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
extern char lost_colony_miu256_cg001_label_4[13];
extern NJS_TEXNAME lost_colony_render_objects_texture_names_1[1];
extern NJS_TEXLIST lost_colony_render_objects_texture_lists_1;
extern NJS_POINT3 lost_colony_render_objects_points_1[32];
extern Uint32 lost_colony_render_objects_unsigned_words_1[32];
extern NJS_TEX lost_colony_render_objects_texcoords_1[32];
extern GJS_ARRAY lost_colony_render_objects_vertex_arrays_1[4];
extern GJS_MATERIAL lost_colony_render_objects_ginja_materials_1[10];
extern Uint8 lost_colony_render_objects_bytes_1[160];
extern GJS_MESHSET lost_colony_render_objects_ginja_mesh_sets_1[1];
extern GJS_MODEL lost_colony_render_objects_ginja_models_1;
extern GJS_OBJECT lost_colony_render_objects_ginja_objects_1;
extern char lost_colony_miu128_cg016_label_3[13];
extern char lost_colony_miu256_cg004_label_3[13];
extern char lost_colony_miu512_cg003_label_3[13];
extern NJS_TEXNAME lost_colony_render_objects_texture_names_2[3];
extern NJS_TEXLIST lost_colony_render_objects_texture_lists_2;
extern NJS_POINT3 lost_colony_render_objects_points_2[14];
extern Uint32 lost_colony_render_objects_unsigned_words_2[14];
extern NJS_TEX lost_colony_render_objects_texcoords_2[20];
extern GJS_ARRAY lost_colony_render_objects_vertex_arrays_2[4];
extern GJS_MATERIAL lost_colony_render_objects_ginja_materials_2[10];
extern GJS_MATERIAL lost_colony_render_objects_ginja_materials_3[1];
extern GJS_MATERIAL lost_colony_render_objects_ginja_materials_4[1];
extern Uint8 lost_colony_render_objects_bytes_2[64];
extern Uint8 lost_colony_render_objects_bytes_3[64];
extern Uint8 lost_colony_render_objects_bytes_4[32];
extern GJS_MESHSET lost_colony_render_objects_ginja_mesh_sets_2[3];
extern GJS_MODEL lost_colony_render_objects_ginja_models_2;
extern GJS_OBJECT lost_colony_render_objects_ginja_objects_2;
extern char lost_colony_miu128_cg007_label_3[13];
extern char lost_colony_miu64_cg009_label_4[12];
extern char lost_colony_miu64_cg012_label_3[12];
extern NJS_TEXNAME lost_colony_render_objects_texture_names_3[4];
extern NJS_TEXLIST lost_colony_render_objects_texture_lists_3;
extern NJS_POINT3 lost_colony_render_objects_points_3[44];
extern Uint32 lost_colony_render_objects_unsigned_words_3[44];
extern NJS_TEX lost_colony_render_objects_texcoords_3[44];
extern GJS_ARRAY lost_colony_render_objects_vertex_arrays_3[4];
extern GJS_MATERIAL lost_colony_render_objects_ginja_materials_5[10];
extern GJS_MATERIAL lost_colony_render_objects_ginja_materials_6[1];
extern GJS_MATERIAL lost_colony_render_objects_ginja_materials_7[1];
extern GJS_MATERIAL lost_colony_render_objects_ginja_materials_8[1];
extern Uint8 lost_colony_render_objects_bytes_5[96];
extern Uint8 lost_colony_render_objects_bytes_6[64];
extern Uint8 lost_colony_render_objects_bytes_7[64];
extern Uint8 lost_colony_render_objects_bytes_8[32];
extern GJS_MESHSET lost_colony_render_objects_ginja_mesh_sets_3[4];
extern GJS_MODEL lost_colony_render_objects_ginja_models_3;
extern GJS_OBJECT lost_colony_render_objects_ginja_objects_3;
extern char lost_colony_et64_4_label_3[7];
extern char lost_colony_miu64_cg007_label_3[12];
extern char lost_colony_miu64_cg010_label_5[12];
extern NJS_TEXNAME lost_colony_render_objects_texture_names_4[4];
extern NJS_TEXLIST lost_colony_render_objects_texture_lists_4;
extern NJS_POINT3 lost_colony_render_objects_points_4[37];
extern Uint32 lost_colony_render_objects_unsigned_words_4[37];
extern NJS_TEX lost_colony_render_objects_texcoords_4[50];
extern GJS_ARRAY lost_colony_render_objects_vertex_arrays_4[4];
extern GJS_MATERIAL lost_colony_render_objects_ginja_materials_9[10];
extern GJS_MATERIAL lost_colony_render_objects_ginja_materials_10[1];
extern GJS_MATERIAL lost_colony_render_objects_ginja_materials_11[1];
extern GJS_MATERIAL lost_colony_render_objects_ginja_materials_12[1];
extern Uint8 lost_colony_render_objects_bytes_9[96];
extern Uint8 lost_colony_render_objects_bytes_10[32];
extern Uint8 lost_colony_render_objects_bytes_11[32];
extern Uint8 lost_colony_render_objects_bytes_12[96];
extern GJS_MESHSET lost_colony_render_objects_ginja_mesh_sets_4[4];
extern GJS_MODEL lost_colony_render_objects_ginja_models_4;
extern GJS_OBJECT lost_colony_render_objects_ginja_objects_4;
extern NJS_TEXNAME lost_colony_render_objects_texture_names_5[4];
extern NJS_TEXLIST lost_colony_render_objects_texture_lists_5;
extern NJS_POINT3 lost_colony_render_objects_points_5[72];
extern Uint32 lost_colony_render_objects_unsigned_words_5[72];
extern NJS_TEX lost_colony_render_objects_texcoords_5[92];
extern GJS_ARRAY lost_colony_render_objects_vertex_arrays_5[4];
extern GJS_MATERIAL lost_colony_render_objects_ginja_materials_13[10];
extern GJS_MATERIAL lost_colony_render_objects_ginja_materials_14[1];
extern GJS_MATERIAL lost_colony_render_objects_ginja_materials_15[1];
extern GJS_MATERIAL lost_colony_render_objects_ginja_materials_16[1];
extern Uint8 lost_colony_render_objects_bytes_13[128];
extern Uint8 lost_colony_render_objects_bytes_14[64];
extern Uint8 lost_colony_render_objects_bytes_15[64];
extern Uint8 lost_colony_render_objects_bytes_16[64];
extern Uint8 lost_colony_render_objects_bytes_17[160];
extern GJS_MESHSET lost_colony_render_objects_ginja_mesh_sets_5[5];
extern GJS_MODEL lost_colony_render_objects_ginja_models_5;
extern GJS_OBJECT lost_colony_render_objects_ginja_objects_5;
extern NJS_TEXNAME lost_colony_render_objects_texture_names_6[4];
extern NJS_TEXLIST lost_colony_render_objects_texture_lists_6;
extern NJS_POINT3 lost_colony_render_objects_points_6[100];
extern Uint32 lost_colony_render_objects_unsigned_words_6[100];
extern NJS_TEX lost_colony_render_objects_texcoords_6[112];
extern GJS_ARRAY lost_colony_render_objects_vertex_arrays_6[4];
extern GJS_MATERIAL lost_colony_render_objects_ginja_materials_17[10];
extern GJS_MATERIAL lost_colony_render_objects_ginja_materials_18[1];
extern GJS_MATERIAL lost_colony_render_objects_ginja_materials_19[1];
extern GJS_MATERIAL lost_colony_render_objects_ginja_materials_20[1];
extern Uint8 lost_colony_render_objects_bytes_18[128];
extern Uint8 lost_colony_render_objects_bytes_19[128];
extern Uint8 lost_colony_render_objects_bytes_20[64];
extern Uint8 lost_colony_render_objects_bytes_21[224];
extern GJS_MESHSET lost_colony_render_objects_ginja_mesh_sets_6[4];
extern GJS_MODEL lost_colony_render_objects_ginja_models_6;
extern GJS_OBJECT lost_colony_render_objects_ginja_objects_6;

char lost_colony_miu256_cg001_label_4[13] __attribute__((aligned(4))) = "miu256_cg001";

NJS_TEXNAME lost_colony_render_objects_texture_names_1[1] = {
#include "assets/stg27D/lost_colony_render_objects_texture_names_1.inc"
    { lost_colony_render_objects_texture_names_1_fields_0(lost_colony_miu256_cg001_label_4) },
};

NJS_TEXLIST lost_colony_render_objects_texture_lists_1 = {
#include "assets/stg27D/lost_colony_render_objects_texture_lists_1.inc"
    lost_colony_render_objects_texture_lists_1_fields_0(lost_colony_render_objects_texture_names_1)
};

NJS_POINT3 lost_colony_render_objects_points_1[32] = {
ASSET_lost_colony_render_objects_points_1
};

Uint32 lost_colony_render_objects_unsigned_words_1[32] = {
ASSET_lost_colony_render_objects_unsigned_words_1
};

NJS_TEX lost_colony_render_objects_texcoords_1[32] = {
ASSET_lost_colony_render_objects_texcoords_1
};

GJS_ARRAY lost_colony_render_objects_vertex_arrays_1[4] = {
#include "assets/stg27D/lost_colony_render_objects_vertex_arrays_1.inc"
    { lost_colony_render_objects_vertex_arrays_1_fields_0(lost_colony_render_objects_points_1) },
    { lost_colony_render_objects_vertex_arrays_1_fields_1(lost_colony_render_objects_unsigned_words_1) },
    { lost_colony_render_objects_vertex_arrays_1_fields_2(lost_colony_render_objects_texcoords_1) },
    { lost_colony_render_objects_vertex_arrays_1_fields_3(NULL) },
};

GJS_MATERIAL lost_colony_render_objects_ginja_materials_1[10] = {
ASSET_lost_colony_render_objects_ginja_materials_1
};

Uint8 lost_colony_render_objects_bytes_1[160] __attribute__((aligned(32))) = {
ASSET_lost_colony_render_objects_bytes_1
};

GJS_MESHSET lost_colony_render_objects_ginja_mesh_sets_1[1] = {
#include "assets/stg27D/lost_colony_render_objects_ginja_mesh_sets_1.inc"
    { lost_colony_render_objects_ginja_mesh_sets_1_fields_0(lost_colony_render_objects_ginja_materials_1, lost_colony_render_objects_bytes_1) },
};

GJS_MODEL lost_colony_render_objects_ginja_models_1 = {
#include "assets/stg27D/lost_colony_render_objects_ginja_models_1.inc"
    lost_colony_render_objects_ginja_models_1_fields_0(lost_colony_render_objects_vertex_arrays_1, NULL, lost_colony_render_objects_ginja_mesh_sets_1, NULL)
};

GJS_OBJECT lost_colony_render_objects_ginja_objects_1 = {
#include "assets/stg27D/lost_colony_render_objects_ginja_objects_1.inc"
    lost_colony_render_objects_ginja_objects_1_fields_0(&lost_colony_render_objects_ginja_models_1, NULL, NULL)
};

char lost_colony_miu128_cg016_label_3[13] __attribute__((aligned(4))) = "miu128_cg016";

char lost_colony_miu256_cg004_label_3[13] __attribute__((aligned(4))) = "miu256_cg004";

char lost_colony_miu512_cg003_label_3[13] __attribute__((aligned(4))) = "miu512_cg003";

NJS_TEXNAME lost_colony_render_objects_texture_names_2[3] = {
#include "assets/stg27D/lost_colony_render_objects_texture_names_2.inc"
    { lost_colony_render_objects_texture_names_2_fields_0(lost_colony_miu128_cg016_label_3) },
    { lost_colony_render_objects_texture_names_2_fields_1(lost_colony_miu256_cg004_label_3) },
    { lost_colony_render_objects_texture_names_2_fields_2(lost_colony_miu512_cg003_label_3) },
};

NJS_TEXLIST lost_colony_render_objects_texture_lists_2 = {
#include "assets/stg27D/lost_colony_render_objects_texture_lists_2.inc"
    lost_colony_render_objects_texture_lists_2_fields_0(lost_colony_render_objects_texture_names_2)
};

NJS_POINT3 lost_colony_render_objects_points_2[14] = {
ASSET_lost_colony_render_objects_points_2
};

Uint32 lost_colony_render_objects_unsigned_words_2[14] = {
ASSET_lost_colony_render_objects_unsigned_words_2
};

NJS_TEX lost_colony_render_objects_texcoords_2[20] = {
ASSET_lost_colony_render_objects_texcoords_2
};

GJS_ARRAY lost_colony_render_objects_vertex_arrays_2[4] = {
#include "assets/stg27D/lost_colony_render_objects_vertex_arrays_2.inc"
    { lost_colony_render_objects_vertex_arrays_2_fields_0(lost_colony_render_objects_points_2) },
    { lost_colony_render_objects_vertex_arrays_2_fields_1(lost_colony_render_objects_unsigned_words_2) },
    { lost_colony_render_objects_vertex_arrays_2_fields_2(lost_colony_render_objects_texcoords_2) },
    { lost_colony_render_objects_vertex_arrays_2_fields_3(NULL) },
};

GJS_MATERIAL lost_colony_render_objects_ginja_materials_2[10] = {
ASSET_lost_colony_render_objects_ginja_materials_2
};

GJS_MATERIAL lost_colony_render_objects_ginja_materials_3[1] = {
ASSET_lost_colony_render_objects_ginja_materials_3
};

GJS_MATERIAL lost_colony_render_objects_ginja_materials_4[1] = {
ASSET_lost_colony_render_objects_ginja_materials_4
};

Uint8 lost_colony_render_objects_bytes_2[64] __attribute__((aligned(32))) = {
ASSET_lost_colony_render_objects_bytes_2
};

Uint8 lost_colony_render_objects_bytes_3[64] __attribute__((aligned(32))) = {
ASSET_lost_colony_render_objects_bytes_3
};

Uint8 lost_colony_render_objects_bytes_4[32] __attribute__((aligned(32))) = {
ASSET_lost_colony_render_objects_bytes_4
};

GJS_MESHSET lost_colony_render_objects_ginja_mesh_sets_2[3] = {
#include "assets/stg27D/lost_colony_render_objects_ginja_mesh_sets_2.inc"
    { lost_colony_render_objects_ginja_mesh_sets_2_fields_0(lost_colony_render_objects_ginja_materials_2, lost_colony_render_objects_bytes_2) },
    { lost_colony_render_objects_ginja_mesh_sets_2_fields_1(lost_colony_render_objects_ginja_materials_3, lost_colony_render_objects_bytes_3) },
    { lost_colony_render_objects_ginja_mesh_sets_2_fields_2(lost_colony_render_objects_ginja_materials_4, lost_colony_render_objects_bytes_4) },
};

GJS_MODEL lost_colony_render_objects_ginja_models_2 = {
#include "assets/stg27D/lost_colony_render_objects_ginja_models_2.inc"
    lost_colony_render_objects_ginja_models_2_fields_0(lost_colony_render_objects_vertex_arrays_2, NULL, lost_colony_render_objects_ginja_mesh_sets_2, NULL)
};

GJS_OBJECT lost_colony_render_objects_ginja_objects_2 = {
#include "assets/stg27D/lost_colony_render_objects_ginja_objects_2.inc"
    lost_colony_render_objects_ginja_objects_2_fields_0(&lost_colony_render_objects_ginja_models_2, NULL, NULL)
};

char lost_colony_miu128_cg007_label_3[13] __attribute__((aligned(4))) = "miu128_cg007";

char lost_colony_miu64_cg009_label_4[12] __attribute__((aligned(4))) = "miu64_cg009";

char lost_colony_miu64_cg012_label_3[12] __attribute__((aligned(4))) = "miu64_cg012";

NJS_TEXNAME lost_colony_render_objects_texture_names_3[4] = {
#include "assets/stg27D/lost_colony_render_objects_texture_names_3.inc"
    { lost_colony_render_objects_texture_names_3_fields_0(lost_colony_miu128_cg007_label_3) },
    { lost_colony_render_objects_texture_names_3_fields_1(lost_colony_miu256_cg001_label_4) },
    { lost_colony_render_objects_texture_names_3_fields_2(lost_colony_miu64_cg009_label_4) },
    { lost_colony_render_objects_texture_names_3_fields_3(lost_colony_miu64_cg012_label_3) },
};

NJS_TEXLIST lost_colony_render_objects_texture_lists_3 = {
#include "assets/stg27D/lost_colony_render_objects_texture_lists_3.inc"
    lost_colony_render_objects_texture_lists_3_fields_0(lost_colony_render_objects_texture_names_3)
};

NJS_POINT3 lost_colony_render_objects_points_3[44] = {
ASSET_lost_colony_render_objects_points_3
};

Uint32 lost_colony_render_objects_unsigned_words_3[44] = {
ASSET_lost_colony_render_objects_unsigned_words_3
};

NJS_TEX lost_colony_render_objects_texcoords_3[44] = {
ASSET_lost_colony_render_objects_texcoords_3
};

GJS_ARRAY lost_colony_render_objects_vertex_arrays_3[4] = {
#include "assets/stg27D/lost_colony_render_objects_vertex_arrays_3.inc"
    { lost_colony_render_objects_vertex_arrays_3_fields_0(lost_colony_render_objects_points_3) },
    { lost_colony_render_objects_vertex_arrays_3_fields_1(lost_colony_render_objects_unsigned_words_3) },
    { lost_colony_render_objects_vertex_arrays_3_fields_2(lost_colony_render_objects_texcoords_3) },
    { lost_colony_render_objects_vertex_arrays_3_fields_3(NULL) },
};

GJS_MATERIAL lost_colony_render_objects_ginja_materials_5[10] = {
ASSET_lost_colony_render_objects_ginja_materials_5
};

GJS_MATERIAL lost_colony_render_objects_ginja_materials_6[1] = {
ASSET_lost_colony_render_objects_ginja_materials_6
};

GJS_MATERIAL lost_colony_render_objects_ginja_materials_7[1] = {
ASSET_lost_colony_render_objects_ginja_materials_7
};

GJS_MATERIAL lost_colony_render_objects_ginja_materials_8[1] = {
ASSET_lost_colony_render_objects_ginja_materials_8
};

Uint8 lost_colony_render_objects_bytes_5[96] __attribute__((aligned(32))) = {
ASSET_lost_colony_render_objects_bytes_5
};

Uint8 lost_colony_render_objects_bytes_6[64] __attribute__((aligned(32))) = {
ASSET_lost_colony_render_objects_bytes_6
};

Uint8 lost_colony_render_objects_bytes_7[64] __attribute__((aligned(32))) = {
ASSET_lost_colony_render_objects_bytes_7
};

Uint8 lost_colony_render_objects_bytes_8[32] __attribute__((aligned(32))) = {
ASSET_lost_colony_render_objects_bytes_8
};

GJS_MESHSET lost_colony_render_objects_ginja_mesh_sets_3[4] = {
#include "assets/stg27D/lost_colony_render_objects_ginja_mesh_sets_3.inc"
    { lost_colony_render_objects_ginja_mesh_sets_3_fields_0(lost_colony_render_objects_ginja_materials_5, lost_colony_render_objects_bytes_5) },
    { lost_colony_render_objects_ginja_mesh_sets_3_fields_1(lost_colony_render_objects_ginja_materials_6, lost_colony_render_objects_bytes_6) },
    { lost_colony_render_objects_ginja_mesh_sets_3_fields_2(lost_colony_render_objects_ginja_materials_7, lost_colony_render_objects_bytes_7) },
    { lost_colony_render_objects_ginja_mesh_sets_3_fields_3(lost_colony_render_objects_ginja_materials_8, lost_colony_render_objects_bytes_8) },
};

GJS_MODEL lost_colony_render_objects_ginja_models_3 = {
#include "assets/stg27D/lost_colony_render_objects_ginja_models_3.inc"
    lost_colony_render_objects_ginja_models_3_fields_0(lost_colony_render_objects_vertex_arrays_3, NULL, lost_colony_render_objects_ginja_mesh_sets_3, NULL)
};

GJS_OBJECT lost_colony_render_objects_ginja_objects_3 = {
#include "assets/stg27D/lost_colony_render_objects_ginja_objects_3.inc"
    lost_colony_render_objects_ginja_objects_3_fields_0(&lost_colony_render_objects_ginja_models_3, NULL, NULL)
};

char lost_colony_et64_4_label_3[7] __attribute__((aligned(4))) = "et64_4";

char lost_colony_miu64_cg007_label_3[12] __attribute__((aligned(4))) = "miu64_cg007";

char lost_colony_miu64_cg010_label_5[12] __attribute__((aligned(4))) = "miu64_cg010";

NJS_TEXNAME lost_colony_render_objects_texture_names_4[4] = {
#include "assets/stg27D/lost_colony_render_objects_texture_names_4.inc"
    { lost_colony_render_objects_texture_names_4_fields_0(lost_colony_et64_4_label_3) },
    { lost_colony_render_objects_texture_names_4_fields_1(lost_colony_miu512_cg003_label_3) },
    { lost_colony_render_objects_texture_names_4_fields_2(lost_colony_miu64_cg007_label_3) },
    { lost_colony_render_objects_texture_names_4_fields_3(lost_colony_miu64_cg010_label_5) },
};

NJS_TEXLIST lost_colony_render_objects_texture_lists_4 = {
#include "assets/stg27D/lost_colony_render_objects_texture_lists_4.inc"
    lost_colony_render_objects_texture_lists_4_fields_0(lost_colony_render_objects_texture_names_4)
};

NJS_POINT3 lost_colony_render_objects_points_4[37] = {
ASSET_lost_colony_render_objects_points_4
};

Uint32 lost_colony_render_objects_unsigned_words_4[37] = {
ASSET_lost_colony_render_objects_unsigned_words_4
};

NJS_TEX lost_colony_render_objects_texcoords_4[50] = {
ASSET_lost_colony_render_objects_texcoords_4
};

GJS_ARRAY lost_colony_render_objects_vertex_arrays_4[4] = {
#include "assets/stg27D/lost_colony_render_objects_vertex_arrays_4.inc"
    { lost_colony_render_objects_vertex_arrays_4_fields_0(lost_colony_render_objects_points_4) },
    { lost_colony_render_objects_vertex_arrays_4_fields_1(lost_colony_render_objects_unsigned_words_4) },
    { lost_colony_render_objects_vertex_arrays_4_fields_2(lost_colony_render_objects_texcoords_4) },
    { lost_colony_render_objects_vertex_arrays_4_fields_3(NULL) },
};

GJS_MATERIAL lost_colony_render_objects_ginja_materials_9[10] = {
ASSET_lost_colony_render_objects_ginja_materials_9
};

GJS_MATERIAL lost_colony_render_objects_ginja_materials_10[1] = {
ASSET_lost_colony_render_objects_ginja_materials_10
};

GJS_MATERIAL lost_colony_render_objects_ginja_materials_11[1] = {
ASSET_lost_colony_render_objects_ginja_materials_11
};

GJS_MATERIAL lost_colony_render_objects_ginja_materials_12[1] = {
ASSET_lost_colony_render_objects_ginja_materials_12
};

Uint8 lost_colony_render_objects_bytes_9[96] __attribute__((aligned(32))) = {
ASSET_lost_colony_render_objects_bytes_9
};

Uint8 lost_colony_render_objects_bytes_10[32] __attribute__((aligned(32))) = {
ASSET_lost_colony_render_objects_bytes_10
};

Uint8 lost_colony_render_objects_bytes_11[32] __attribute__((aligned(32))) = {
ASSET_lost_colony_render_objects_bytes_11
};

Uint8 lost_colony_render_objects_bytes_12[96] __attribute__((aligned(32))) = {
ASSET_lost_colony_render_objects_bytes_12
};

GJS_MESHSET lost_colony_render_objects_ginja_mesh_sets_4[4] = {
#include "assets/stg27D/lost_colony_render_objects_ginja_mesh_sets_4.inc"
    { lost_colony_render_objects_ginja_mesh_sets_4_fields_0(lost_colony_render_objects_ginja_materials_9, lost_colony_render_objects_bytes_9) },
    { lost_colony_render_objects_ginja_mesh_sets_4_fields_1(lost_colony_render_objects_ginja_materials_10, lost_colony_render_objects_bytes_10) },
    { lost_colony_render_objects_ginja_mesh_sets_4_fields_2(lost_colony_render_objects_ginja_materials_11, lost_colony_render_objects_bytes_11) },
    { lost_colony_render_objects_ginja_mesh_sets_4_fields_3(lost_colony_render_objects_ginja_materials_12, lost_colony_render_objects_bytes_12) },
};

GJS_MODEL lost_colony_render_objects_ginja_models_4 = {
#include "assets/stg27D/lost_colony_render_objects_ginja_models_4.inc"
    lost_colony_render_objects_ginja_models_4_fields_0(lost_colony_render_objects_vertex_arrays_4, NULL, NULL, lost_colony_render_objects_ginja_mesh_sets_4)
};

GJS_OBJECT lost_colony_render_objects_ginja_objects_4 = {
#include "assets/stg27D/lost_colony_render_objects_ginja_objects_4.inc"
    lost_colony_render_objects_ginja_objects_4_fields_0(&lost_colony_render_objects_ginja_models_4, NULL, NULL)
};

NJS_TEXNAME lost_colony_render_objects_texture_names_5[4] = {
#include "assets/stg27D/lost_colony_render_objects_texture_names_5.inc"
    { lost_colony_render_objects_texture_names_5_fields_0(lost_colony_et64_4_label_3) },
    { lost_colony_render_objects_texture_names_5_fields_1(lost_colony_miu512_cg003_label_3) },
    { lost_colony_render_objects_texture_names_5_fields_2(lost_colony_miu64_cg007_label_3) },
    { lost_colony_render_objects_texture_names_5_fields_3(lost_colony_miu64_cg010_label_5) },
};

NJS_TEXLIST lost_colony_render_objects_texture_lists_5 = {
#include "assets/stg27D/lost_colony_render_objects_texture_lists_5.inc"
    lost_colony_render_objects_texture_lists_5_fields_0(lost_colony_render_objects_texture_names_5)
};

NJS_POINT3 lost_colony_render_objects_points_5[72] = {
ASSET_lost_colony_render_objects_points_5
};

Uint32 lost_colony_render_objects_unsigned_words_5[72] = {
ASSET_lost_colony_render_objects_unsigned_words_5
};

NJS_TEX lost_colony_render_objects_texcoords_5[92] = {
ASSET_lost_colony_render_objects_texcoords_5
};

GJS_ARRAY lost_colony_render_objects_vertex_arrays_5[4] = {
#include "assets/stg27D/lost_colony_render_objects_vertex_arrays_5.inc"
    { lost_colony_render_objects_vertex_arrays_5_fields_0(lost_colony_render_objects_points_5) },
    { lost_colony_render_objects_vertex_arrays_5_fields_1(lost_colony_render_objects_unsigned_words_5) },
    { lost_colony_render_objects_vertex_arrays_5_fields_2(lost_colony_render_objects_texcoords_5) },
    { lost_colony_render_objects_vertex_arrays_5_fields_3(NULL) },
};

GJS_MATERIAL lost_colony_render_objects_ginja_materials_13[10] = {
ASSET_lost_colony_render_objects_ginja_materials_13
};

GJS_MATERIAL lost_colony_render_objects_ginja_materials_14[1] = {
ASSET_lost_colony_render_objects_ginja_materials_14
};

GJS_MATERIAL lost_colony_render_objects_ginja_materials_15[1] = {
ASSET_lost_colony_render_objects_ginja_materials_15
};

GJS_MATERIAL lost_colony_render_objects_ginja_materials_16[1] = {
ASSET_lost_colony_render_objects_ginja_materials_16
};

Uint8 lost_colony_render_objects_bytes_13[128] __attribute__((aligned(32))) = {
ASSET_lost_colony_render_objects_bytes_13
};

Uint8 lost_colony_render_objects_bytes_14[64] __attribute__((aligned(32))) = {
ASSET_lost_colony_render_objects_bytes_14
};

Uint8 lost_colony_render_objects_bytes_15[64] __attribute__((aligned(32))) = {
ASSET_lost_colony_render_objects_bytes_15
};

Uint8 lost_colony_render_objects_bytes_16[64] __attribute__((aligned(32))) = {
ASSET_lost_colony_render_objects_bytes_16
};

Uint8 lost_colony_render_objects_bytes_17[160] __attribute__((aligned(32))) = {
ASSET_lost_colony_render_objects_bytes_17
};

GJS_MESHSET lost_colony_render_objects_ginja_mesh_sets_5[5] = {
#include "assets/stg27D/lost_colony_render_objects_ginja_mesh_sets_5.inc"
    { lost_colony_render_objects_ginja_mesh_sets_5_fields_0(lost_colony_render_objects_ginja_materials_13, lost_colony_render_objects_bytes_13) },
    { lost_colony_render_objects_ginja_mesh_sets_5_fields_1(lost_colony_render_objects_ginja_materials_14, lost_colony_render_objects_bytes_14) },
    { lost_colony_render_objects_ginja_mesh_sets_5_fields_2(lost_colony_render_objects_ginja_materials_15, lost_colony_render_objects_bytes_15) },
    { lost_colony_render_objects_ginja_mesh_sets_5_fields_3(NULL, lost_colony_render_objects_bytes_16) },
    { lost_colony_render_objects_ginja_mesh_sets_5_fields_4(lost_colony_render_objects_ginja_materials_16, lost_colony_render_objects_bytes_17) },
};

GJS_MODEL lost_colony_render_objects_ginja_models_5 = {
#include "assets/stg27D/lost_colony_render_objects_ginja_models_5.inc"
    lost_colony_render_objects_ginja_models_5_fields_0(lost_colony_render_objects_vertex_arrays_5, NULL, NULL, lost_colony_render_objects_ginja_mesh_sets_5)
};

GJS_OBJECT lost_colony_render_objects_ginja_objects_5 = {
#include "assets/stg27D/lost_colony_render_objects_ginja_objects_5.inc"
    lost_colony_render_objects_ginja_objects_5_fields_0(&lost_colony_render_objects_ginja_models_5, NULL, NULL)
};

NJS_TEXNAME lost_colony_render_objects_texture_names_6[4] = {
#include "assets/stg27D/lost_colony_render_objects_texture_names_6.inc"
    { lost_colony_render_objects_texture_names_6_fields_0(lost_colony_et64_4_label_3) },
    { lost_colony_render_objects_texture_names_6_fields_1(lost_colony_miu512_cg003_label_3) },
    { lost_colony_render_objects_texture_names_6_fields_2(lost_colony_miu64_cg007_label_3) },
    { lost_colony_render_objects_texture_names_6_fields_3(lost_colony_miu64_cg010_label_5) },
};

NJS_TEXLIST lost_colony_render_objects_texture_lists_6 = {
#include "assets/stg27D/lost_colony_render_objects_texture_lists_6.inc"
    lost_colony_render_objects_texture_lists_6_fields_0(lost_colony_render_objects_texture_names_6)
};

NJS_POINT3 lost_colony_render_objects_points_6[100] = {
ASSET_lost_colony_render_objects_points_6
};

Uint32 lost_colony_render_objects_unsigned_words_6[100] = {
ASSET_lost_colony_render_objects_unsigned_words_6
};

NJS_TEX lost_colony_render_objects_texcoords_6[112] = {
ASSET_lost_colony_render_objects_texcoords_6
};

GJS_ARRAY lost_colony_render_objects_vertex_arrays_6[4] = {
#include "assets/stg27D/lost_colony_render_objects_vertex_arrays_6.inc"
    { lost_colony_render_objects_vertex_arrays_6_fields_0(lost_colony_render_objects_points_6) },
    { lost_colony_render_objects_vertex_arrays_6_fields_1(lost_colony_render_objects_unsigned_words_6) },
    { lost_colony_render_objects_vertex_arrays_6_fields_2(lost_colony_render_objects_texcoords_6) },
    { lost_colony_render_objects_vertex_arrays_6_fields_3(NULL) },
};

GJS_MATERIAL lost_colony_render_objects_ginja_materials_17[10] = {
ASSET_lost_colony_render_objects_ginja_materials_17
};

GJS_MATERIAL lost_colony_render_objects_ginja_materials_18[1] = {
ASSET_lost_colony_render_objects_ginja_materials_18
};

GJS_MATERIAL lost_colony_render_objects_ginja_materials_19[1] = {
ASSET_lost_colony_render_objects_ginja_materials_19
};

GJS_MATERIAL lost_colony_render_objects_ginja_materials_20[1] = {
ASSET_lost_colony_render_objects_ginja_materials_20
};

Uint8 lost_colony_render_objects_bytes_18[128] __attribute__((aligned(32))) = {
ASSET_lost_colony_render_objects_bytes_18
};

Uint8 lost_colony_render_objects_bytes_19[128] __attribute__((aligned(32))) = {
ASSET_lost_colony_render_objects_bytes_19
};

Uint8 lost_colony_render_objects_bytes_20[64] __attribute__((aligned(32))) = {
ASSET_lost_colony_render_objects_bytes_20
};

Uint8 lost_colony_render_objects_bytes_21[224] __attribute__((aligned(32))) = {
ASSET_lost_colony_render_objects_bytes_21
};

GJS_MESHSET lost_colony_render_objects_ginja_mesh_sets_6[4] = {
#include "assets/stg27D/lost_colony_render_objects_ginja_mesh_sets_6.inc"
    { lost_colony_render_objects_ginja_mesh_sets_6_fields_0(lost_colony_render_objects_ginja_materials_17, lost_colony_render_objects_bytes_18) },
    { lost_colony_render_objects_ginja_mesh_sets_6_fields_1(lost_colony_render_objects_ginja_materials_18, lost_colony_render_objects_bytes_19) },
    { lost_colony_render_objects_ginja_mesh_sets_6_fields_2(lost_colony_render_objects_ginja_materials_19, lost_colony_render_objects_bytes_20) },
    { lost_colony_render_objects_ginja_mesh_sets_6_fields_3(lost_colony_render_objects_ginja_materials_20, lost_colony_render_objects_bytes_21) },
};

GJS_MODEL lost_colony_render_objects_ginja_models_6 = {
#include "assets/stg27D/lost_colony_render_objects_ginja_models_6.inc"
    lost_colony_render_objects_ginja_models_6_fields_0(lost_colony_render_objects_vertex_arrays_6, NULL, NULL, lost_colony_render_objects_ginja_mesh_sets_6)
};

GJS_OBJECT lost_colony_render_objects_ginja_objects_6 = {
#include "assets/stg27D/lost_colony_render_objects_ginja_objects_6.inc"
    lost_colony_render_objects_ginja_objects_6_fields_0(&lost_colony_render_objects_ginja_models_6, NULL, NULL)
};

#include "common/stage_model_table.h"

NJS_TEXLIST *lost_colony_render_objects_texture_lists[7] = {
#include "assets/stg27D/lost_colony_render_objects_texture_lists.inc"
    lost_colony_render_objects_texture_lists_fields_0(&lost_colony_render_objects_texture_lists_1, &lost_colony_render_objects_texture_lists_2, &lost_colony_render_objects_texture_lists_3, &lost_colony_render_objects_texture_lists_4, &lost_colony_render_objects_texture_lists_5, &lost_colony_render_objects_texture_lists_6),
};

extern void StageModelTableDisplay(task *);
extern void StageModelTableDisplayWithoutFog(task *);

CCL_INFO lost_colony_render_objects_collision_shapes = {
ASSET_lost_colony_render_objects_collision_shapes
};

StageModelEntry lost_colony_render_objects_stage_model_entry_records[6] = {
    {
        1, &lost_colony_render_objects_texture_lists_1, &lost_colony_render_objects_ginja_objects_1, NULL, 1,
        StageModelTableDisplay, NULL, { 0x0u, 0x0u }, NULL,
    },
    {
        1, &lost_colony_render_objects_texture_lists_2, &lost_colony_render_objects_ginja_objects_2, &lost_colony_render_objects_collision_shapes, 1,
        StageModelTableDisplay, NULL, { 0x0u, 0x0u }, NULL,
    },
    {
        1, &lost_colony_render_objects_texture_lists_3, &lost_colony_render_objects_ginja_objects_3, NULL, 1,
        StageModelTableDisplay, NULL, { 0x0u, 0x0u }, NULL,
    },
    {
        17, &lost_colony_render_objects_texture_lists_4, &lost_colony_render_objects_ginja_objects_4, NULL, 1,
        StageModelTableDisplayWithoutFog, NULL, { 0x0u, 0x0u }, NULL,
    },
    {
        17, &lost_colony_render_objects_texture_lists_5, &lost_colony_render_objects_ginja_objects_5, NULL, 1,
        StageModelTableDisplayWithoutFog, NULL, { 0x0u, 0x0u }, NULL,
    },
    {
        17, &lost_colony_render_objects_texture_lists_6, &lost_colony_render_objects_ginja_objects_6, NULL, 1,
        StageModelTableDisplayWithoutFog, NULL, { 0x0u, 0x0u }, NULL,
    },
};

StageModelTable lost_colony_variant_table = {
#include "assets/stg27D/lost_colony_variant_table.inc"
    lost_colony_variant_table_fields_0(lost_colony_render_objects_stage_model_entry_records)
};

#include <samt/core.h>
#include <samt/ninja/njtexture.h>

extern NJS_TEXLIST AnimatedSpriteTextures;

NJS_TEXLIST *lost_colony_animated_sprite_texture_bindings_texture_lists[] = {
#include "assets/stg27D/lost_colony_animated_sprite_texture_bindings_texture_lists.inc"
    lost_colony_animated_sprite_texture_bindings_texture_lists_fields_0(&AnimatedSpriteTextures),
};
