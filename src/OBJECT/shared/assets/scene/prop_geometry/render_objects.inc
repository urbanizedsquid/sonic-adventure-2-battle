#include "assets/stg03D/render_objects.inc"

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
extern char shared_render_objects_jungle128_13_text[13];
extern char shared_render_objects_jungle128_5_text[12];
extern char shared_render_objects_jungle256_6_text[12];
extern NJS_TEXNAME shared_render_objects_texture_names_1[3];
extern NJS_TEXLIST shared_render_objects_texture_list_1;
extern NJS_POINT3 shared_render_objects_points_1[20];
extern Uint32 shared_render_objects_unsigned_words_1[20];
extern NJS_TEX shared_render_objects_texcoords_1[60];
extern GJS_ARRAY shared_render_objects_vertex_arrays_1[4];
extern GJS_MATERIAL shared_render_objects_ginja_materials_1[10];
extern GJS_MATERIAL shared_render_objects_ginja_materials_2[1];
extern GJS_MATERIAL shared_render_objects_ginja_materials_3[1];
extern Uint8 shared_render_objects_bytes_1[32];
extern Uint8 shared_render_objects_bytes_2[160];
extern Uint8 shared_render_objects_bytes_3[96];
extern GJS_MESHSET shared_render_objects_mesh_sets_1[3];
extern GJS_MODEL shared_render_objects_ginja_model_1;
extern NJS_MATERIAL shared_render_objects_ninja_materials_1[1];
extern Sint16 shared_render_objects_signed_halfwords_1[24];
extern NJS_MESHSET_GC24 shared_render_objects_mesh_sets_2[1];
extern NJS_POINT3 shared_render_objects_points_2[8];
extern NJS_VECTOR shared_render_objects_vectors_1[8];
extern NJS_MODEL shared_render_objects_model_1;
extern NJS_OBJECT shared_render_objects_object_1;
extern NJS_TEXNAME shared_render_objects_texture_names_2[3];
extern NJS_TEXLIST shared_render_objects_texture_list_2;
extern NJS_POINT3 shared_render_objects_points_3[20];
extern Uint32 shared_render_objects_unsigned_words_2[20];
extern NJS_TEX shared_render_objects_texcoords_2[62];
extern GJS_ARRAY shared_render_objects_vertex_arrays_2[4];
extern GJS_MATERIAL shared_render_objects_ginja_materials_4[10];
extern GJS_MATERIAL shared_render_objects_ginja_materials_5[1];
extern GJS_MATERIAL shared_render_objects_ginja_materials_6[1];
extern Uint8 shared_render_objects_bytes_4[32];
extern Uint8 shared_render_objects_bytes_5[160];
extern Uint8 shared_render_objects_bytes_6[96];
extern GJS_MESHSET shared_render_objects_mesh_sets_3[3];
extern GJS_MODEL shared_render_objects_ginja_model_2;
extern NJS_MATERIAL shared_render_objects_ninja_materials_2[1];
extern Sint16 shared_render_objects_signed_halfwords_2[22];
extern NJS_MESHSET_GC24 shared_render_objects_mesh_sets_4[1];
extern NJS_POINT3 shared_render_objects_points_4[8];
extern NJS_VECTOR shared_render_objects_vectors_2[8];
extern NJS_MODEL shared_render_objects_model_2;
extern NJS_OBJECT shared_render_objects_object_2;
extern char shared_render_objects_miu64_green007_text[15];
extern NJS_TEXNAME shared_render_objects_texture_names_3[4];
extern NJS_TEXLIST shared_render_objects_texture_list_3;
extern NJS_POINT3 shared_render_objects_points_5[82];
extern Uint32 shared_render_objects_unsigned_words_3[82];
extern NJS_TEX shared_render_objects_texcoords_3[158];
extern GJS_ARRAY shared_render_objects_vertex_arrays_3[4];
extern GJS_MATERIAL shared_render_objects_ginja_materials_7[10];
extern GJS_MATERIAL shared_render_objects_ginja_materials_8[1];
extern GJS_MATERIAL shared_render_objects_ginja_materials_9[1];
extern GJS_MATERIAL shared_render_objects_ginja_materials_10[1];
extern GJS_MATERIAL shared_render_objects_ginja_materials_11[1];
extern Uint8 shared_render_objects_bytes_7[128];
extern Uint8 shared_render_objects_bytes_8[96];
extern Uint8 shared_render_objects_bytes_9[288];
extern Uint8 shared_render_objects_bytes_10[64];
extern Uint8 shared_render_objects_bytes_11[96];
extern Uint8 shared_render_objects_bytes_12[32];
extern GJS_MESHSET shared_render_objects_mesh_sets_5[6];
extern GJS_MODEL shared_render_objects_ginja_model_3;
extern NJS_MATERIAL shared_render_objects_ninja_materials_3[1];
extern Sint16 shared_render_objects_signed_halfwords_3[30];
extern NJS_MESHSET_GC24 shared_render_objects_mesh_sets_6[1];
extern NJS_POINT3 shared_render_objects_points_6[12];
extern NJS_VECTOR shared_render_objects_vectors_3[12];
extern NJS_MODEL shared_render_objects_model_3;
extern NJS_OBJECT shared_render_objects_object_3;

char shared_render_objects_jungle128_13_text[13] __attribute__((aligned(4))) = "jungle128_13";

char shared_render_objects_jungle128_5_text[12] __attribute__((aligned(4))) = "jungle128_5";

char shared_render_objects_jungle256_6_text[12] __attribute__((aligned(4))) = "jungle256_6";

NJS_TEXNAME shared_render_objects_texture_names_1[3] = { { shared_render_objects_jungle128_13_text, 0x0u, 0x0u }, { shared_render_objects_jungle128_5_text, 0x0u, 0x0u }, { shared_render_objects_jungle256_6_text, 0x0u, 0x0u } };

NJS_TEXLIST shared_render_objects_texture_list_1 = { shared_render_objects_texture_names_1, 3 };

NJS_POINT3 shared_render_objects_points_1[20] = {
ASSET_shared_render_objects_points_1
};

Uint32 shared_render_objects_unsigned_words_1[20] = {
ASSET_shared_render_objects_unsigned_words_1
};

NJS_TEX shared_render_objects_texcoords_1[60] = {
ASSET_shared_render_objects_texcoords_1
};

GJS_ARRAY shared_render_objects_vertex_arrays_1[4] = {
#include "assets/stg03D/shared_render_objects_vertex_arrays_1.inc"
    { shared_render_objects_vertex_arrays_1_fields_0(shared_render_objects_points_1) },
    { shared_render_objects_vertex_arrays_1_fields_1(shared_render_objects_unsigned_words_1) },
    { shared_render_objects_vertex_arrays_1_fields_2(shared_render_objects_texcoords_1) },
    { shared_render_objects_vertex_arrays_1_fields_3(NULL) },
};

GJS_MATERIAL shared_render_objects_ginja_materials_1[10] = {
ASSET_shared_render_objects_ginja_materials_1
};

GJS_MATERIAL shared_render_objects_ginja_materials_2[1] = {
ASSET_shared_render_objects_ginja_materials_2
};

GJS_MATERIAL shared_render_objects_ginja_materials_3[1] = {
ASSET_shared_render_objects_ginja_materials_3
};

Uint8 shared_render_objects_bytes_1[32] __attribute__((aligned(32))) = {
ASSET_shared_render_objects_bytes_1
};

Uint8 shared_render_objects_bytes_2[160] __attribute__((aligned(32))) = {
ASSET_shared_render_objects_bytes_2
};

Uint8 shared_render_objects_bytes_3[96] __attribute__((aligned(32))) = {
ASSET_shared_render_objects_bytes_3
};

GJS_MESHSET shared_render_objects_mesh_sets_1[3] = {
#include "assets/stg03D/shared_render_objects_mesh_sets_1.inc"
    { shared_render_objects_mesh_sets_1_fields_0(shared_render_objects_ginja_materials_1, shared_render_objects_bytes_1) },
    { shared_render_objects_mesh_sets_1_fields_1(shared_render_objects_ginja_materials_2, shared_render_objects_bytes_2) },
    { shared_render_objects_mesh_sets_1_fields_2(shared_render_objects_ginja_materials_3, shared_render_objects_bytes_3) },
};

GJS_MODEL shared_render_objects_ginja_model_1 = {
#include "assets/stg03D/shared_render_objects_ginja_model_1.inc"
    shared_render_objects_ginja_model_1_fields_0(shared_render_objects_vertex_arrays_1, NULL, shared_render_objects_mesh_sets_1, NULL)
};

NJS_MATERIAL shared_render_objects_ninja_materials_1[1] = {
ASSET_shared_render_objects_ninja_materials_1
};

Sint16 shared_render_objects_signed_halfwords_1[24] = {
ASSET_shared_render_objects_signed_halfwords_1
};

NJS_MESHSET_GC24 shared_render_objects_mesh_sets_2[1] = {
#include "assets/stg03D/shared_shared_render_objects_mesh_sets_2.inc"
    { shared_shared_render_objects_mesh_sets_2_fields_0(shared_render_objects_signed_halfwords_1, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 shared_render_objects_points_2[8] = {
ASSET_shared_render_objects_points_2
};

NJS_VECTOR shared_render_objects_vectors_1[8] = {
ASSET_shared_render_objects_vectors_1
};

NJS_MODEL shared_render_objects_model_1 = {
#include "assets/stg03D/shared_render_objects_model_1.inc"
    shared_render_objects_model_1_fields_0(shared_render_objects_points_2, shared_render_objects_vectors_1, (NJS_MESHSET*)&shared_render_objects_mesh_sets_2, shared_render_objects_ninja_materials_1)
};

NJS_OBJECT shared_render_objects_object_1 = {
#include "assets/stg03D/shared_render_objects_object_1.inc"
    shared_render_objects_object_1_fields_0(&shared_render_objects_model_1, NULL, NULL)
};

NJS_TEXNAME shared_render_objects_texture_names_2[3] = { { shared_render_objects_jungle128_13_text, 0x0u, 0x0u }, { shared_render_objects_jungle128_5_text, 0x0u, 0x0u }, { shared_render_objects_jungle256_6_text, 0x0u, 0x0u } };

NJS_TEXLIST shared_render_objects_texture_list_2 = { shared_render_objects_texture_names_2, 3 };

NJS_POINT3 shared_render_objects_points_3[20] = {
ASSET_shared_render_objects_points_3
};

Uint32 shared_render_objects_unsigned_words_2[20] = {
ASSET_shared_render_objects_unsigned_words_2
};

NJS_TEX shared_render_objects_texcoords_2[62] = {
ASSET_shared_render_objects_texcoords_2
};

GJS_ARRAY shared_render_objects_vertex_arrays_2[4] = {
#include "assets/stg03D/shared_render_objects_vertex_arrays_2.inc"
    { shared_render_objects_vertex_arrays_2_fields_0(shared_render_objects_points_3) },
    { shared_render_objects_vertex_arrays_2_fields_1(shared_render_objects_unsigned_words_2) },
    { shared_render_objects_vertex_arrays_2_fields_2(shared_render_objects_texcoords_2) },
    { shared_render_objects_vertex_arrays_2_fields_3(NULL) },
};

GJS_MATERIAL shared_render_objects_ginja_materials_4[10] = {
ASSET_shared_render_objects_ginja_materials_4
};

GJS_MATERIAL shared_render_objects_ginja_materials_5[1] = {
ASSET_shared_render_objects_ginja_materials_5
};

GJS_MATERIAL shared_render_objects_ginja_materials_6[1] = {
ASSET_shared_render_objects_ginja_materials_6
};

Uint8 shared_render_objects_bytes_4[32] __attribute__((aligned(32))) = {
ASSET_shared_render_objects_bytes_4
};

Uint8 shared_render_objects_bytes_5[160] __attribute__((aligned(32))) = {
ASSET_shared_render_objects_bytes_5
};

Uint8 shared_render_objects_bytes_6[96] __attribute__((aligned(32))) = {
ASSET_shared_render_objects_bytes_6
};

GJS_MESHSET shared_render_objects_mesh_sets_3[3] = {
#include "assets/stg03D/shared_render_objects_mesh_sets_3.inc"
    { shared_render_objects_mesh_sets_3_fields_0(shared_render_objects_ginja_materials_4, shared_render_objects_bytes_4) },
    { shared_render_objects_mesh_sets_3_fields_1(shared_render_objects_ginja_materials_5, shared_render_objects_bytes_5) },
    { shared_render_objects_mesh_sets_3_fields_2(shared_render_objects_ginja_materials_6, shared_render_objects_bytes_6) },
};

GJS_MODEL shared_render_objects_ginja_model_2 = {
#include "assets/stg03D/shared_render_objects_ginja_model_2.inc"
    shared_render_objects_ginja_model_2_fields_0(shared_render_objects_vertex_arrays_2, NULL, shared_render_objects_mesh_sets_3, NULL)
};

NJS_MATERIAL shared_render_objects_ninja_materials_2[1] = {
ASSET_shared_render_objects_ninja_materials_2
};

Sint16 shared_render_objects_signed_halfwords_2[22] = {
ASSET_shared_render_objects_signed_halfwords_2
};

NJS_MESHSET_GC24 shared_render_objects_mesh_sets_4[1] = {
#include "assets/stg03D/shared_shared_render_objects_mesh_sets_4.inc"
    { shared_shared_render_objects_mesh_sets_4_fields_0(shared_render_objects_signed_halfwords_2, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 shared_render_objects_points_4[8] = {
ASSET_shared_render_objects_points_4
};

NJS_VECTOR shared_render_objects_vectors_2[8] = {
ASSET_shared_render_objects_vectors_2
};

NJS_MODEL shared_render_objects_model_2 = {
#include "assets/stg03D/shared_render_objects_model_2.inc"
    shared_render_objects_model_2_fields_0(shared_render_objects_points_4, shared_render_objects_vectors_2, (NJS_MESHSET*)&shared_render_objects_mesh_sets_4, shared_render_objects_ninja_materials_2)
};

NJS_OBJECT shared_render_objects_object_2 = {
#include "assets/stg03D/shared_render_objects_object_2.inc"
    shared_render_objects_object_2_fields_0(&shared_render_objects_model_2, NULL, NULL)
};

char shared_render_objects_miu64_green007_text[15] __attribute__((aligned(4))) = "miu64_green007";

NJS_TEXNAME shared_render_objects_texture_names_3[4] = { { shared_render_objects_jungle128_13_text, 0x0u, 0x0u }, { shared_render_objects_jungle128_5_text, 0x0u, 0x0u }, { shared_render_objects_jungle256_6_text, 0x0u, 0x0u }, { shared_render_objects_miu64_green007_text, 0x0u, 0x0u } };

NJS_TEXLIST shared_render_objects_texture_list_3 = { shared_render_objects_texture_names_3, 4 };

NJS_POINT3 shared_render_objects_points_5[82] = {
ASSET_shared_render_objects_points_5
};

Uint32 shared_render_objects_unsigned_words_3[82] = {
ASSET_shared_render_objects_unsigned_words_3
};

NJS_TEX shared_render_objects_texcoords_3[158] = {
ASSET_shared_render_objects_texcoords_3
};

GJS_ARRAY shared_render_objects_vertex_arrays_3[4] = {
#include "assets/stg03D/shared_render_objects_vertex_arrays_3.inc"
    { shared_render_objects_vertex_arrays_3_fields_0(shared_render_objects_points_5) },
    { shared_render_objects_vertex_arrays_3_fields_1(shared_render_objects_unsigned_words_3) },
    { shared_render_objects_vertex_arrays_3_fields_2(shared_render_objects_texcoords_3) },
    { shared_render_objects_vertex_arrays_3_fields_3(NULL) },
};

GJS_MATERIAL shared_render_objects_ginja_materials_7[10] = {
ASSET_shared_render_objects_ginja_materials_7
};

GJS_MATERIAL shared_render_objects_ginja_materials_8[1] = {
ASSET_shared_render_objects_ginja_materials_8
};

GJS_MATERIAL shared_render_objects_ginja_materials_9[1] = {
ASSET_shared_render_objects_ginja_materials_9
};

GJS_MATERIAL shared_render_objects_ginja_materials_10[1] = {
ASSET_shared_render_objects_ginja_materials_10
};

GJS_MATERIAL shared_render_objects_ginja_materials_11[1] = {
ASSET_shared_render_objects_ginja_materials_11
};

Uint8 shared_render_objects_bytes_7[128] __attribute__((aligned(32))) = {
ASSET_shared_render_objects_bytes_7
};

Uint8 shared_render_objects_bytes_8[96] __attribute__((aligned(32))) = {
ASSET_shared_render_objects_bytes_8
};

Uint8 shared_render_objects_bytes_9[288] __attribute__((aligned(32))) = {
ASSET_shared_render_objects_bytes_9
};

Uint8 shared_render_objects_bytes_10[64] __attribute__((aligned(32))) = {
ASSET_shared_render_objects_bytes_10
};

Uint8 shared_render_objects_bytes_11[96] __attribute__((aligned(32))) = {
ASSET_shared_render_objects_bytes_11
};

Uint8 shared_render_objects_bytes_12[32] __attribute__((aligned(32))) = {
ASSET_shared_render_objects_bytes_12
};

GJS_MESHSET shared_render_objects_mesh_sets_5[6] = {
#include "assets/stg03D/shared_render_objects_mesh_sets_5.inc"
    { shared_render_objects_mesh_sets_5_fields_0(shared_render_objects_ginja_materials_7, shared_render_objects_bytes_7) },
    { shared_render_objects_mesh_sets_5_fields_1(shared_render_objects_ginja_materials_8, shared_render_objects_bytes_8) },
    { shared_render_objects_mesh_sets_5_fields_2(shared_render_objects_ginja_materials_9, shared_render_objects_bytes_9) },
    { shared_render_objects_mesh_sets_5_fields_3(shared_render_objects_ginja_materials_10, shared_render_objects_bytes_10) },
    { shared_render_objects_mesh_sets_5_fields_4(NULL, shared_render_objects_bytes_11) },
    { shared_render_objects_mesh_sets_5_fields_5(shared_render_objects_ginja_materials_11, shared_render_objects_bytes_12) },
};

GJS_MODEL shared_render_objects_ginja_model_3 = {
#include "assets/stg03D/shared_render_objects_ginja_model_3.inc"
    shared_render_objects_ginja_model_3_fields_0(shared_render_objects_vertex_arrays_3, NULL, shared_render_objects_mesh_sets_5, NULL)
};

NJS_MATERIAL shared_render_objects_ninja_materials_3[1] = {
ASSET_shared_render_objects_ninja_materials_3
};

Sint16 shared_render_objects_signed_halfwords_3[30] = {
ASSET_shared_render_objects_signed_halfwords_3
};

NJS_MESHSET_GC24 shared_render_objects_mesh_sets_6[1] = {
#include "assets/stg03D/shared_shared_render_objects_mesh_sets_6.inc"
    { shared_shared_render_objects_mesh_sets_6_fields_0(shared_render_objects_signed_halfwords_3, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 shared_render_objects_points_6[12] = {
ASSET_shared_render_objects_points_6
};

NJS_VECTOR shared_render_objects_vectors_3[12] = {
ASSET_shared_render_objects_vectors_3
};

NJS_MODEL shared_render_objects_model_3 = {
#include "assets/stg03D/shared_render_objects_model_3.inc"
    shared_render_objects_model_3_fields_0(shared_render_objects_points_6, shared_render_objects_vectors_3, (NJS_MESHSET*)&shared_render_objects_mesh_sets_6, shared_render_objects_ninja_materials_3)
};

NJS_OBJECT shared_render_objects_object_3 = {
#include "assets/stg03D/shared_render_objects_object_3.inc"
    shared_render_objects_object_3_fields_0(&shared_render_objects_model_3, NULL, NULL)
};
