#include "assets/Boss_GolemD/model_resources_materials.inc"
#include "assets/stg23D/model_resources_vertex_streams.inc"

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
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[9];
    Uint32 end;
} CnkDiffuseStream9;
size_assert(CnkDiffuseStream9,156);
extern char shared_model_resources_kd_hb_hasira3_text[14];
extern char shared_model_resources_kd_hb_hasira5_text[14];
extern char shared_model_resources_kd_hb_sekihi1_text[14];
extern NJS_TEXNAME shared_model_resources_texture_names_1[3];
extern NJS_TEXLIST shared_model_resources_texture_list_1;
extern NJS_POINT3 shared_model_resources_points_1[27];
extern Uint32 shared_model_resources_unsigned_words_1[27];
extern NJS_TEX shared_model_resources_texcoords_1[36];
extern GJS_ARRAY shared_model_resources_vertex_arrays_1[4];
extern GJS_MATERIAL shared_model_resources_ginja_materials_1[10];
extern GJS_MATERIAL shared_model_resources_ginja_materials_2[1];
extern GJS_MATERIAL shared_model_resources_ginja_materials_1_group_2[1];
extern Uint8 shared_model_resources_bytes_1[96];
extern Uint8 shared_model_resources_bytes_2[32];
extern Uint8 shared_model_resources_bytes_3[96];
extern GJS_MESHSET shared_model_resources_mesh_sets_1[3];
extern GJS_MODEL shared_model_resources_ginja_model_1;
extern NJS_TEXNAME shared_model_resources_texture_names_2[3];
extern NJS_TEXLIST shared_model_resources_texture_list_2;
extern NJS_POINT3 shared_model_resources_points_2[27];
extern Uint32 shared_model_resources_unsigned_words_2[27];
extern NJS_TEX shared_model_resources_texcoords_2[36];
extern GJS_ARRAY shared_model_resources_vertex_arrays_2[4];
extern GJS_MATERIAL shared_model_resources_ginja_materials_3[10];
extern GJS_MATERIAL shared_model_resources_ginja_materials_4[1];
extern GJS_MATERIAL shared_model_resources_ginja_materials_5[1];
extern Uint8 shared_model_resources_bytes_4[96];
extern Uint8 shared_model_resources_bytes_5[32];
extern Uint8 shared_model_resources_bytes_6[96];
extern GJS_MESHSET shared_model_resources_mesh_sets_2[3];
extern GJS_MODEL shared_model_resources_ginja_model_2;
extern NJS_TEXNAME shared_model_resources_texture_names_3[3];
extern NJS_TEXLIST shared_model_resources_texture_list_3;
extern NJS_POINT3 shared_model_resources_points_3[27];
extern Uint32 shared_model_resources_unsigned_words_3[27];
extern NJS_TEX shared_model_resources_texcoords_3[36];
extern GJS_ARRAY shared_model_resources_vertex_arrays_3[4];
extern GJS_MATERIAL shared_model_resources_ginja_materials_6[10];
extern GJS_MATERIAL shared_model_resources_ginja_materials_7[1];
extern GJS_MATERIAL shared_model_resources_ginja_materials_8[1];
extern Uint8 shared_model_resources_bytes_7[96];
extern Uint8 shared_model_resources_bytes_8[32];
extern Uint8 shared_model_resources_bytes_9[96];
extern GJS_MESHSET shared_model_resources_mesh_sets_3[3];
extern GJS_MODEL shared_model_resources_ginja_model_3;
extern NJS_TEXNAME shared_model_resources_texture_names_4[3];
extern NJS_TEXLIST shared_model_resources_texture_list_4;
extern NJS_POINT3 shared_model_resources_points_4[25];
extern Uint32 shared_model_resources_unsigned_words_4[25];
extern NJS_TEX shared_model_resources_texcoords_4[36];
extern GJS_ARRAY shared_model_resources_vertex_arrays_4[4];
extern GJS_MATERIAL shared_model_resources_ginja_materials_9[10];
extern GJS_MATERIAL shared_model_resources_ginja_materials_10[1];
extern GJS_MATERIAL shared_model_resources_ginja_materials_11[1];
extern Uint8 shared_model_resources_bytes_10[96];
extern Uint8 shared_model_resources_bytes_11[32];
extern Uint8 shared_model_resources_bytes_12[96];
extern GJS_MESHSET shared_model_resources_mesh_sets_4[3];
extern GJS_MODEL shared_model_resources_ginja_model_4;
extern NJS_TEXNAME shared_model_resources_texture_names_5[3];
extern NJS_TEXLIST shared_model_resources_texture_list_5;
extern NJS_POINT3 shared_model_resources_points_5[25];
extern Uint32 shared_model_resources_unsigned_words_5[25];
extern NJS_TEX shared_model_resources_texcoords_5[36];
extern GJS_ARRAY shared_model_resources_vertex_arrays_5[4];
extern GJS_MATERIAL shared_model_resources_ginja_materials_12[10];
extern GJS_MATERIAL shared_model_resources_ginja_materials_13[1];
extern GJS_MATERIAL shared_model_resources_ginja_materials_14[1];
extern Uint8 shared_model_resources_bytes_13[96];
extern Uint8 shared_model_resources_bytes_14[32];
extern Uint8 shared_model_resources_bytes_15[96];
extern GJS_MESHSET shared_model_resources_mesh_sets_5[3];
extern GJS_MODEL shared_model_resources_ginja_model_5;
extern NJS_TEXNAME shared_model_resources_texture_names_6[3];
extern NJS_TEXLIST shared_model_resources_texture_list_6;
extern NJS_POINT3 shared_model_resources_points_6[26];
extern Uint32 shared_model_resources_unsigned_words_6[26];
extern NJS_TEX shared_model_resources_texcoords_6[36];
extern GJS_ARRAY shared_model_resources_vertex_arrays_6[4];
extern GJS_MATERIAL shared_model_resources_ginja_materials_15[10];
extern GJS_MATERIAL shared_model_resources_ginja_materials_16[1];
extern GJS_MATERIAL shared_model_resources_ginja_materials_2_group_2[1];
extern Uint8 shared_model_resources_bytes_16[96];
extern Uint8 shared_model_resources_bytes_17[32];
extern Uint8 shared_model_resources_bytes_18[96];
extern GJS_MESHSET shared_model_resources_mesh_sets_6[3];
extern GJS_MODEL shared_model_resources_ginja_model_6;
extern char shared_model_resources_kd_hb_kage1_text[12];
extern NJS_TEXNAME shared_model_resources_texture_names_7[1];
extern NJS_TEXLIST BaseTextures;
extern Sint16 shared_model_resources_signed_halfwords_1[52];
extern CnkDiffuseStream9 shared_model_resources_vertex_commands;
extern NJS_CNK_MODEL BaseModel;
extern NJS_MATERIAL shared_model_resources_ninja_materials_1[1];
extern Sint16 shared_model_resources_signed_halfwords_2[16];
extern NJS_MESHSET_GC24 shared_model_resources_mesh_sets_7[1];
extern NJS_POINT3 shared_model_resources_points_7[8];
extern NJS_VECTOR shared_model_resources_vectors_1[8];
extern NJS_MODEL shared_model_resources_model_1;
extern NJS_OBJECT shared_model_resources_object_1;
extern NJS_MATERIAL shared_model_resources_ninja_materials_2[1];
extern Sint16 shared_model_resources_signed_halfwords_3[16];
extern NJS_MESHSET_GC24 shared_model_resources_mesh_sets_8[1];
extern NJS_POINT3 shared_model_resources_points_8[8];
extern NJS_VECTOR shared_model_resources_vectors_2[8];
extern NJS_MODEL shared_model_resources_model_2;
extern NJS_OBJECT shared_model_resources_object_2;
extern NJS_MATERIAL shared_model_resources_ninja_materials_3[1];
extern Sint16 shared_model_resources_signed_halfwords_4[16];
extern NJS_MESHSET_GC24 shared_model_resources_mesh_sets_9[1];
extern NJS_POINT3 shared_model_resources_points_9[8];
extern NJS_VECTOR shared_model_resources_vectors_3[8];
extern NJS_MODEL shared_model_resources_model_3;
extern NJS_OBJECT shared_model_resources_object_3;

char shared_model_resources_kd_hb_hasira3_text[14] __attribute__((aligned(4))) = "kd_hb_hasira3";

char shared_model_resources_kd_hb_hasira5_text[14] __attribute__((aligned(4))) = "kd_hb_hasira5";

char shared_model_resources_kd_hb_sekihi1_text[14] __attribute__((aligned(4))) = "kd_hb_sekihi1";

NJS_TEXNAME shared_model_resources_texture_names_1[3] = { { shared_model_resources_kd_hb_hasira3_text, 0x0u, 0x0u }, { shared_model_resources_kd_hb_hasira5_text, 0x0u, 0x0u }, { shared_model_resources_kd_hb_sekihi1_text, 0x0u, 0x0u } };

NJS_TEXLIST shared_model_resources_texture_list_1 = { shared_model_resources_texture_names_1, 3 };

NJS_POINT3 shared_model_resources_points_1[27] = {
ASSET_shared_model_resources_points_1
};

Uint32 shared_model_resources_unsigned_words_1[27] = {
ASSET_shared_model_resources_unsigned_words_1
};

NJS_TEX shared_model_resources_texcoords_1[36] = {
ASSET_shared_model_resources_texcoords_1
};

GJS_ARRAY shared_model_resources_vertex_arrays_1[4] = {
#include "assets/Boss_GolemD/shared_model_resources_vertex_arrays_1.inc"
    { shared_model_resources_vertex_arrays_1_fields_0(shared_model_resources_points_1) },
    { shared_model_resources_vertex_arrays_1_fields_1(shared_model_resources_unsigned_words_1) },
    { shared_model_resources_vertex_arrays_1_fields_2(shared_model_resources_texcoords_1) },
    { shared_model_resources_vertex_arrays_1_fields_3(NULL) },
};

GJS_MATERIAL shared_model_resources_ginja_materials_1[10] = {
ASSET_shared_model_resources_ginja_materials_1
};

GJS_MATERIAL shared_model_resources_ginja_materials_2[1] = {
ASSET_shared_model_resources_ginja_materials_2
};

GJS_MATERIAL shared_model_resources_ginja_materials_1_group_2[1] = {
ASSET_shared_model_resources_ginja_materials_1_group_2
};

Uint8 shared_model_resources_bytes_1[96] __attribute__((aligned(32))) = {
ASSET_shared_model_resources_bytes_1
};

Uint8 shared_model_resources_bytes_2[32] __attribute__((aligned(32))) = {
ASSET_shared_model_resources_bytes_2
};

Uint8 shared_model_resources_bytes_3[96] __attribute__((aligned(32))) = {
ASSET_shared_model_resources_bytes_3
};

GJS_MESHSET shared_model_resources_mesh_sets_1[3] = {
#include "assets/Boss_GolemD/shared_model_resources_mesh_sets_1.inc"
    { shared_model_resources_mesh_sets_1_fields_0(shared_model_resources_ginja_materials_1, shared_model_resources_bytes_1) },
    { shared_model_resources_mesh_sets_1_fields_1(shared_model_resources_ginja_materials_2, shared_model_resources_bytes_2) },
    { shared_model_resources_mesh_sets_1_fields_2(shared_model_resources_ginja_materials_1_group_2, shared_model_resources_bytes_3) },
};

GJS_MODEL shared_model_resources_ginja_model_1 = {
#include "assets/Boss_GolemD/shared_model_resources_ginja_model_1.inc"
    shared_model_resources_ginja_model_1_fields_0(shared_model_resources_vertex_arrays_1, NULL, shared_model_resources_mesh_sets_1, NULL)
};

NJS_TEXNAME shared_model_resources_texture_names_2[3] = { { shared_model_resources_kd_hb_hasira3_text, 0x0u, 0x0u }, { shared_model_resources_kd_hb_hasira5_text, 0x0u, 0x0u }, { shared_model_resources_kd_hb_sekihi1_text, 0x0u, 0x0u } };

NJS_TEXLIST shared_model_resources_texture_list_2 = { shared_model_resources_texture_names_2, 3 };

NJS_POINT3 shared_model_resources_points_2[27] = {
ASSET_shared_model_resources_points_2
};

Uint32 shared_model_resources_unsigned_words_2[27] = {
ASSET_shared_model_resources_unsigned_words_2
};

NJS_TEX shared_model_resources_texcoords_2[36] = {
ASSET_shared_model_resources_texcoords_2
};

GJS_ARRAY shared_model_resources_vertex_arrays_2[4] = {
#include "assets/Boss_GolemD/shared_model_resources_vertex_arrays_2.inc"
    { shared_model_resources_vertex_arrays_2_fields_0(shared_model_resources_points_2) },
    { shared_model_resources_vertex_arrays_2_fields_1(shared_model_resources_unsigned_words_2) },
    { shared_model_resources_vertex_arrays_2_fields_2(shared_model_resources_texcoords_2) },
    { shared_model_resources_vertex_arrays_2_fields_3(NULL) },
};

GJS_MATERIAL shared_model_resources_ginja_materials_3[10] = {
ASSET_shared_model_resources_ginja_materials_3
};

GJS_MATERIAL shared_model_resources_ginja_materials_4[1] = {
ASSET_shared_model_resources_ginja_materials_4
};

GJS_MATERIAL shared_model_resources_ginja_materials_5[1] = {
ASSET_shared_model_resources_ginja_materials_5
};

Uint8 shared_model_resources_bytes_4[96] __attribute__((aligned(32))) = {
ASSET_shared_model_resources_bytes_4
};

Uint8 shared_model_resources_bytes_5[32] __attribute__((aligned(32))) = {
ASSET_shared_model_resources_bytes_5
};

Uint8 shared_model_resources_bytes_6[96] __attribute__((aligned(32))) = {
ASSET_shared_model_resources_bytes_6
};

GJS_MESHSET shared_model_resources_mesh_sets_2[3] = {
#include "assets/Boss_GolemD/shared_model_resources_mesh_sets_2.inc"
    { shared_model_resources_mesh_sets_2_fields_0(shared_model_resources_ginja_materials_3, shared_model_resources_bytes_4) },
    { shared_model_resources_mesh_sets_2_fields_1(shared_model_resources_ginja_materials_4, shared_model_resources_bytes_5) },
    { shared_model_resources_mesh_sets_2_fields_2(shared_model_resources_ginja_materials_5, shared_model_resources_bytes_6) },
};

GJS_MODEL shared_model_resources_ginja_model_2 = {
#include "assets/Boss_GolemD/shared_model_resources_ginja_model_2.inc"
    shared_model_resources_ginja_model_2_fields_0(shared_model_resources_vertex_arrays_2, NULL, shared_model_resources_mesh_sets_2, NULL)
};

NJS_TEXNAME shared_model_resources_texture_names_3[3] = { { shared_model_resources_kd_hb_hasira3_text, 0x0u, 0x0u }, { shared_model_resources_kd_hb_hasira5_text, 0x0u, 0x0u }, { shared_model_resources_kd_hb_sekihi1_text, 0x0u, 0x0u } };

NJS_TEXLIST shared_model_resources_texture_list_3 = { shared_model_resources_texture_names_3, 3 };

NJS_POINT3 shared_model_resources_points_3[27] = {
ASSET_shared_model_resources_points_3
};

Uint32 shared_model_resources_unsigned_words_3[27] = {
ASSET_shared_model_resources_unsigned_words_3
};

NJS_TEX shared_model_resources_texcoords_3[36] = {
ASSET_shared_model_resources_texcoords_3
};

GJS_ARRAY shared_model_resources_vertex_arrays_3[4] = {
#include "assets/Boss_GolemD/shared_model_resources_vertex_arrays_3.inc"
    { shared_model_resources_vertex_arrays_3_fields_0(shared_model_resources_points_3) },
    { shared_model_resources_vertex_arrays_3_fields_1(shared_model_resources_unsigned_words_3) },
    { shared_model_resources_vertex_arrays_3_fields_2(shared_model_resources_texcoords_3) },
    { shared_model_resources_vertex_arrays_3_fields_3(NULL) },
};

GJS_MATERIAL shared_model_resources_ginja_materials_6[10] = {
ASSET_shared_model_resources_ginja_materials_6
};

GJS_MATERIAL shared_model_resources_ginja_materials_7[1] = {
ASSET_shared_model_resources_ginja_materials_7
};

GJS_MATERIAL shared_model_resources_ginja_materials_8[1] = {
ASSET_shared_model_resources_ginja_materials_8
};

Uint8 shared_model_resources_bytes_7[96] __attribute__((aligned(32))) = {
ASSET_shared_model_resources_bytes_7
};

Uint8 shared_model_resources_bytes_8[32] __attribute__((aligned(32))) = {
ASSET_shared_model_resources_bytes_8
};

Uint8 shared_model_resources_bytes_9[96] __attribute__((aligned(32))) = {
ASSET_shared_model_resources_bytes_9
};

GJS_MESHSET shared_model_resources_mesh_sets_3[3] = {
#include "assets/Boss_GolemD/shared_model_resources_mesh_sets_3.inc"
    { shared_model_resources_mesh_sets_3_fields_0(shared_model_resources_ginja_materials_6, shared_model_resources_bytes_7) },
    { shared_model_resources_mesh_sets_3_fields_1(shared_model_resources_ginja_materials_7, shared_model_resources_bytes_8) },
    { shared_model_resources_mesh_sets_3_fields_2(shared_model_resources_ginja_materials_8, shared_model_resources_bytes_9) },
};

GJS_MODEL shared_model_resources_ginja_model_3 = {
#include "assets/Boss_GolemD/shared_model_resources_ginja_model_3.inc"
    shared_model_resources_ginja_model_3_fields_0(shared_model_resources_vertex_arrays_3, NULL, shared_model_resources_mesh_sets_3, NULL)
};

NJS_TEXNAME shared_model_resources_texture_names_4[3] = { { shared_model_resources_kd_hb_hasira3_text, 0x0u, 0x0u }, { shared_model_resources_kd_hb_hasira5_text, 0x0u, 0x0u }, { shared_model_resources_kd_hb_sekihi1_text, 0x0u, 0x0u } };

NJS_TEXLIST shared_model_resources_texture_list_4 = { shared_model_resources_texture_names_4, 3 };

NJS_POINT3 shared_model_resources_points_4[25] = {
ASSET_shared_model_resources_points_4
};

Uint32 shared_model_resources_unsigned_words_4[25] = {
ASSET_shared_model_resources_unsigned_words_4
};

NJS_TEX shared_model_resources_texcoords_4[36] = {
ASSET_shared_model_resources_texcoords_4
};

GJS_ARRAY shared_model_resources_vertex_arrays_4[4] = {
#include "assets/Boss_GolemD/shared_model_resources_vertex_arrays_4.inc"
    { shared_model_resources_vertex_arrays_4_fields_0(shared_model_resources_points_4) },
    { shared_model_resources_vertex_arrays_4_fields_1(shared_model_resources_unsigned_words_4) },
    { shared_model_resources_vertex_arrays_4_fields_2(shared_model_resources_texcoords_4) },
    { shared_model_resources_vertex_arrays_4_fields_3(NULL) },
};

GJS_MATERIAL shared_model_resources_ginja_materials_9[10] = {
ASSET_shared_model_resources_ginja_materials_9
};

GJS_MATERIAL shared_model_resources_ginja_materials_10[1] = {
ASSET_shared_model_resources_ginja_materials_10
};

GJS_MATERIAL shared_model_resources_ginja_materials_11[1] = {
ASSET_shared_model_resources_ginja_materials_11
};

Uint8 shared_model_resources_bytes_10[96] __attribute__((aligned(32))) = {
ASSET_shared_model_resources_bytes_10
};

Uint8 shared_model_resources_bytes_11[32] __attribute__((aligned(32))) = {
ASSET_shared_model_resources_bytes_11
};

Uint8 shared_model_resources_bytes_12[96] __attribute__((aligned(32))) = {
ASSET_shared_model_resources_bytes_12
};

GJS_MESHSET shared_model_resources_mesh_sets_4[3] = {
#include "assets/Boss_GolemD/shared_model_resources_mesh_sets_4.inc"
    { shared_model_resources_mesh_sets_4_fields_0(shared_model_resources_ginja_materials_9, shared_model_resources_bytes_10) },
    { shared_model_resources_mesh_sets_4_fields_1(shared_model_resources_ginja_materials_10, shared_model_resources_bytes_11) },
    { shared_model_resources_mesh_sets_4_fields_2(shared_model_resources_ginja_materials_11, shared_model_resources_bytes_12) },
};

GJS_MODEL shared_model_resources_ginja_model_4 = {
#include "assets/Boss_GolemD/shared_model_resources_ginja_model_4.inc"
    shared_model_resources_ginja_model_4_fields_0(shared_model_resources_vertex_arrays_4, NULL, shared_model_resources_mesh_sets_4, NULL)
};

NJS_TEXNAME shared_model_resources_texture_names_5[3] = { { shared_model_resources_kd_hb_hasira3_text, 0x0u, 0x0u }, { shared_model_resources_kd_hb_hasira5_text, 0x0u, 0x0u }, { shared_model_resources_kd_hb_sekihi1_text, 0x0u, 0x0u } };

NJS_TEXLIST shared_model_resources_texture_list_5 = { shared_model_resources_texture_names_5, 3 };

NJS_POINT3 shared_model_resources_points_5[25] = {
ASSET_shared_model_resources_points_5
};

Uint32 shared_model_resources_unsigned_words_5[25] = {
ASSET_shared_model_resources_unsigned_words_5
};

NJS_TEX shared_model_resources_texcoords_5[36] = {
ASSET_shared_model_resources_texcoords_5
};

GJS_ARRAY shared_model_resources_vertex_arrays_5[4] = {
#include "assets/Boss_GolemD/shared_model_resources_vertex_arrays_5.inc"
    { shared_model_resources_vertex_arrays_5_fields_0(shared_model_resources_points_5) },
    { shared_model_resources_vertex_arrays_5_fields_1(shared_model_resources_unsigned_words_5) },
    { shared_model_resources_vertex_arrays_5_fields_2(shared_model_resources_texcoords_5) },
    { shared_model_resources_vertex_arrays_5_fields_3(NULL) },
};

GJS_MATERIAL shared_model_resources_ginja_materials_12[10] = {
ASSET_shared_model_resources_ginja_materials_12
};

GJS_MATERIAL shared_model_resources_ginja_materials_13[1] = {
ASSET_shared_model_resources_ginja_materials_13
};

GJS_MATERIAL shared_model_resources_ginja_materials_14[1] = {
ASSET_shared_model_resources_ginja_materials_14
};

Uint8 shared_model_resources_bytes_13[96] __attribute__((aligned(32))) = {
ASSET_shared_model_resources_bytes_13
};

Uint8 shared_model_resources_bytes_14[32] __attribute__((aligned(32))) = {
ASSET_shared_model_resources_bytes_14
};

Uint8 shared_model_resources_bytes_15[96] __attribute__((aligned(32))) = {
ASSET_shared_model_resources_bytes_15
};

GJS_MESHSET shared_model_resources_mesh_sets_5[3] = {
#include "assets/Boss_GolemD/shared_model_resources_mesh_sets_5.inc"
    { shared_model_resources_mesh_sets_5_fields_0(shared_model_resources_ginja_materials_12, shared_model_resources_bytes_13) },
    { shared_model_resources_mesh_sets_5_fields_1(shared_model_resources_ginja_materials_13, shared_model_resources_bytes_14) },
    { shared_model_resources_mesh_sets_5_fields_2(shared_model_resources_ginja_materials_14, shared_model_resources_bytes_15) },
};

GJS_MODEL shared_model_resources_ginja_model_5 = {
#include "assets/Boss_GolemD/shared_model_resources_ginja_model_5.inc"
    shared_model_resources_ginja_model_5_fields_0(shared_model_resources_vertex_arrays_5, NULL, shared_model_resources_mesh_sets_5, NULL)
};

NJS_TEXNAME shared_model_resources_texture_names_6[3] = { { shared_model_resources_kd_hb_hasira3_text, 0x0u, 0x0u }, { shared_model_resources_kd_hb_hasira5_text, 0x0u, 0x0u }, { shared_model_resources_kd_hb_sekihi1_text, 0x0u, 0x0u } };

NJS_TEXLIST shared_model_resources_texture_list_6 = { shared_model_resources_texture_names_6, 3 };

NJS_POINT3 shared_model_resources_points_6[26] = {
ASSET_shared_model_resources_points_6
};

Uint32 shared_model_resources_unsigned_words_6[26] = {
ASSET_shared_model_resources_unsigned_words_6
};

NJS_TEX shared_model_resources_texcoords_6[36] = {
ASSET_shared_model_resources_texcoords_6
};

GJS_ARRAY shared_model_resources_vertex_arrays_6[4] = {
#include "assets/Boss_GolemD/shared_model_resources_vertex_arrays_6.inc"
    { shared_model_resources_vertex_arrays_6_fields_0(shared_model_resources_points_6) },
    { shared_model_resources_vertex_arrays_6_fields_1(shared_model_resources_unsigned_words_6) },
    { shared_model_resources_vertex_arrays_6_fields_2(shared_model_resources_texcoords_6) },
    { shared_model_resources_vertex_arrays_6_fields_3(NULL) },
};

GJS_MATERIAL shared_model_resources_ginja_materials_15[10] = {
ASSET_shared_model_resources_ginja_materials_15
};

GJS_MATERIAL shared_model_resources_ginja_materials_16[1] = {
ASSET_shared_model_resources_ginja_materials_16
};

GJS_MATERIAL shared_model_resources_ginja_materials_2_group_2[1] = {
ASSET_shared_model_resources_ginja_materials_2_group_2
};

Uint8 shared_model_resources_bytes_16[96] __attribute__((aligned(32))) = {
ASSET_shared_model_resources_bytes_16
};

Uint8 shared_model_resources_bytes_17[32] __attribute__((aligned(32))) = {
ASSET_shared_model_resources_bytes_17
};

Uint8 shared_model_resources_bytes_18[96] __attribute__((aligned(32))) = {
ASSET_shared_model_resources_bytes_18
};

GJS_MESHSET shared_model_resources_mesh_sets_6[3] = {
#include "assets/Boss_GolemD/shared_model_resources_mesh_sets_6.inc"
    { shared_model_resources_mesh_sets_6_fields_0(shared_model_resources_ginja_materials_15, shared_model_resources_bytes_16) },
    { shared_model_resources_mesh_sets_6_fields_1(shared_model_resources_ginja_materials_16, shared_model_resources_bytes_17) },
    { shared_model_resources_mesh_sets_6_fields_2(shared_model_resources_ginja_materials_2_group_2, shared_model_resources_bytes_18) },
};

GJS_MODEL shared_model_resources_ginja_model_6 = {
#include "assets/Boss_GolemD/shared_model_resources_ginja_model_6.inc"
    shared_model_resources_ginja_model_6_fields_0(shared_model_resources_vertex_arrays_6, NULL, shared_model_resources_mesh_sets_6, NULL)
};

char shared_model_resources_kd_hb_kage1_text[12] __attribute__((aligned(4))) = "kd_hb_kage1";

NJS_TEXNAME shared_model_resources_texture_names_7[1] = { { shared_model_resources_kd_hb_kage1_text, 0x0u, 0x0u } };

NJS_TEXLIST BaseTextures = { shared_model_resources_texture_names_7, 1 };

Sint16 shared_model_resources_signed_halfwords_1[52] = {
ASSET_shared_model_resources_signed_halfwords_1
};

CnkDiffuseStream9 shared_model_resources_vertex_commands = {
ASSET_shared_model_resources_vertex_commands
};

NJS_CNK_MODEL BaseModel = {
#include "assets/Boss_GolemD/BaseModel.inc"
    BaseModel_fields_0((Sint32*)&shared_model_resources_vertex_commands, shared_model_resources_signed_halfwords_1)
};

NJS_MATERIAL shared_model_resources_ninja_materials_1[1] = {
ASSET_shared_model_resources_ninja_materials_1
};

Sint16 shared_model_resources_signed_halfwords_2[16] = {
ASSET_shared_model_resources_signed_halfwords_2
};

NJS_MESHSET_GC24 shared_model_resources_mesh_sets_7[1] = {
#include "assets/Boss_GolemD/shared_model_model_resources_mesh_sets_7.inc"
    { shared_model_model_resources_mesh_sets_7_fields_0(shared_model_resources_signed_halfwords_2, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 shared_model_resources_points_7[8] = {
ASSET_shared_model_resources_points_7
};

NJS_VECTOR shared_model_resources_vectors_1[8] = {
ASSET_shared_model_resources_vectors_1
};

NJS_MODEL shared_model_resources_model_1 = {
#include "assets/Boss_GolemD/shared_model_resources_model_1.inc"
    shared_model_resources_model_1_fields_0(shared_model_resources_points_7, shared_model_resources_vectors_1, (NJS_MESHSET*)&shared_model_resources_mesh_sets_7, shared_model_resources_ninja_materials_1)
};

NJS_OBJECT shared_model_resources_object_1 = {
#include "assets/Boss_GolemD/shared_model_resources_object_1.inc"
    shared_model_resources_object_1_fields_0(&shared_model_resources_model_1, NULL, NULL)
};

NJS_MATERIAL shared_model_resources_ninja_materials_2[1] = {
ASSET_shared_model_resources_ninja_materials_2
};

Sint16 shared_model_resources_signed_halfwords_3[16] = {
ASSET_shared_model_resources_signed_halfwords_3
};

NJS_MESHSET_GC24 shared_model_resources_mesh_sets_8[1] = {
#include "assets/Boss_GolemD/shared_model_model_resources_mesh_sets_8.inc"
    { shared_model_model_resources_mesh_sets_8_fields_0(shared_model_resources_signed_halfwords_3, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 shared_model_resources_points_8[8] = {
ASSET_shared_model_resources_points_8
};

NJS_VECTOR shared_model_resources_vectors_2[8] = {
ASSET_shared_model_resources_vectors_2
};

NJS_MODEL shared_model_resources_model_2 = {
#include "assets/Boss_GolemD/shared_model_resources_model_2.inc"
    shared_model_resources_model_2_fields_0(shared_model_resources_points_8, shared_model_resources_vectors_2, (NJS_MESHSET*)&shared_model_resources_mesh_sets_8, shared_model_resources_ninja_materials_2)
};

NJS_OBJECT shared_model_resources_object_2 = {
#include "assets/Boss_GolemD/shared_model_resources_object_2.inc"
    shared_model_resources_object_2_fields_0(&shared_model_resources_model_2, NULL, NULL)
};

NJS_MATERIAL shared_model_resources_ninja_materials_3[1] = {
ASSET_shared_model_resources_ninja_materials_3
};

Sint16 shared_model_resources_signed_halfwords_4[16] = {
ASSET_shared_model_resources_signed_halfwords_4
};

NJS_MESHSET_GC24 shared_model_resources_mesh_sets_9[1] = {
#include "assets/Boss_GolemD/shared_model_model_resources_mesh_sets_9.inc"
    { shared_model_model_resources_mesh_sets_9_fields_0(shared_model_resources_signed_halfwords_4, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 shared_model_resources_points_9[8] = {
ASSET_shared_model_resources_points_9
};

NJS_VECTOR shared_model_resources_vectors_3[8] = {
ASSET_shared_model_resources_vectors_3
};

NJS_MODEL shared_model_resources_model_3 = {
#include "assets/Boss_GolemD/shared_model_resources_model_3.inc"
    shared_model_resources_model_3_fields_0(shared_model_resources_points_9, shared_model_resources_vectors_3, (NJS_MESHSET*)&shared_model_resources_mesh_sets_9, shared_model_resources_ninja_materials_3)
};

NJS_OBJECT shared_model_resources_object_3 = {
#include "assets/Boss_GolemD/shared_model_resources_object_3.inc"
    shared_model_resources_object_3_fields_0(&shared_model_resources_model_3, NULL, NULL)
};
