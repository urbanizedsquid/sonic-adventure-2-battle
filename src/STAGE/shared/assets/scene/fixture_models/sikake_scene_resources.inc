#include "assets/stg20D/sikake_scene_resources.inc"
#include "assets/stg25D/sikake_scene_resources.inc"

/* Sikake texture lists, models, and scene resources. */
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
/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#include <OBJECT/chunk_geometry.h>
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24)==24)?1:-1];

typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];

typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex)==16)?1:-1];
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern char shared_sikake_scene_resources_sikake_02_128_text[14];
extern char shared_sikake_scene_resources_sikake_03_64_text[13];
extern char shared_sikake_scene_resources_sikake_06_64_text[13];
extern char shared_sikake_scene_resources_sikake_11_64_text[13];
extern char shared_sikake_scene_resources_sikake_17_64_text[13];
extern char shared_sikake_scene_resources_sikake_21_128_text[14];
extern NJS_TEXNAME shared_sikake_scene_resources_texture_names[6];
#include <common/spring_player_platform.h>
extern NJS_POINT3 shared_sikake_scene_resources_points_1[26];
extern NJS_VECTOR shared_sikake_scene_resources_vectors_1[26];
extern NJS_TEX shared_sikake_scene_resources_texcoords_1[76];
extern GJS_ARRAY shared_sikake_scene_resources_vertex_arrays_1[4];
extern GJS_MATERIAL shared_sikake_scene_resources_ginja_materials_1[10];
extern GJS_MATERIAL shared_sikake_scene_resources_ginja_materials_2[2];
extern Uint8 shared_sikake_scene_resources_bytes_1[256];
extern Uint8 shared_sikake_scene_resources_bytes_2[96];
extern GJS_MESHSET shared_sikake_scene_resources_mesh_sets_1[2];
extern GJS_MODEL shared_sikake_scene_resources_ginja_model_1;
extern GJS_OBJECT shared_sikake_scene_resources_ginja_object_1;
extern NJS_POINT3 shared_sikake_scene_resources_points_2[6];
extern NJS_VECTOR shared_sikake_scene_resources_vectors_2[6];
extern NJS_TEX shared_sikake_scene_resources_texcoords_2[12];
extern GJS_ARRAY shared_sikake_scene_resources_vertex_arrays_2[4];
extern GJS_MATERIAL shared_sikake_scene_resources_ginja_materials_3[10];
extern Uint8 shared_sikake_scene_resources_bytes_3[64];
extern GJS_MESHSET shared_sikake_scene_resources_mesh_sets_2[1];
extern GJS_MODEL shared_sikake_scene_resources_ginja_model_2;
extern GJS_OBJECT shared_sikake_scene_resources_ginja_object_2;
extern NJS_POINT3 shared_sikake_scene_resources_points_3[86];
extern NJS_VECTOR shared_sikake_scene_resources_vectors_3[86];
extern NJS_TEX shared_sikake_scene_resources_texcoords_3[252];
extern GJS_ARRAY shared_sikake_scene_resources_vertex_arrays_3[4];
extern GJS_MATERIAL shared_sikake_scene_resources_ginja_materials_4[10];
extern GJS_MATERIAL shared_sikake_scene_resources_ginja_materials_5[1];
extern GJS_MATERIAL shared_sikake_scene_resources_ginja_materials_6[1];
extern GJS_MATERIAL shared_sikake_scene_resources_ginja_materials_7[1];
extern GJS_MATERIAL shared_sikake_scene_resources_ginja_materials_8[1];
extern Uint8 shared_sikake_scene_resources_bytes_4[320];
extern Uint8 shared_sikake_scene_resources_bytes_5[352];
extern Uint8 shared_sikake_scene_resources_bytes_6[32];
extern Uint8 shared_sikake_scene_resources_bytes_7[64];
extern Uint8 shared_sikake_scene_resources_bytes_8[320];
extern GJS_MESHSET shared_sikake_scene_resources_mesh_sets_3[5];
extern GJS_MODEL shared_sikake_scene_resources_ginja_model_3;

extern NJS_MATERIAL shared_sikake_scene_resources_ninja_materials[1];
extern Sint16 shared_sikake_scene_resources_signed_halfwords[24];
extern NJS_MESHSET_GC24 shared_sikake_scene_resources_mesh_sets_4[1];
extern NJS_POINT3 shared_sikake_scene_resources_points_4[8];
extern NJS_VECTOR shared_sikake_scene_resources_vectors_4[8];
extern NJS_MODEL shared_sikake_scene_resources_model;

char shared_sikake_scene_resources_sikake_02_128_text[14] __attribute__((aligned(4))) = "sikake_02_128";

char shared_sikake_scene_resources_sikake_03_64_text[13] __attribute__((aligned(4))) = "sikake_03_64";

char shared_sikake_scene_resources_sikake_06_64_text[13] __attribute__((aligned(4))) = "sikake_06_64";

char shared_sikake_scene_resources_sikake_11_64_text[13] __attribute__((aligned(4))) = "sikake_11_64";

char shared_sikake_scene_resources_sikake_17_64_text[13] __attribute__((aligned(4))) = "sikake_17_64";

char shared_sikake_scene_resources_sikake_21_128_text[14] __attribute__((aligned(4))) = "sikake_21_128";

NJS_TEXNAME shared_sikake_scene_resources_texture_names[6] = {
#include "assets/stg20D/shared_sikake_scene_resources_texture_names.inc"
    { shared_sikake_scene_resources_texture_names_fields_0(shared_sikake_scene_resources_sikake_02_128_text) },
    { shared_sikake_scene_resources_texture_names_fields_1(shared_sikake_scene_resources_sikake_03_64_text) },
    { shared_sikake_scene_resources_texture_names_fields_2(shared_sikake_scene_resources_sikake_06_64_text) },
    { shared_sikake_scene_resources_texture_names_fields_3(shared_sikake_scene_resources_sikake_11_64_text) },
    { shared_sikake_scene_resources_texture_names_fields_4(shared_sikake_scene_resources_sikake_17_64_text) },
    { shared_sikake_scene_resources_texture_names_fields_5(shared_sikake_scene_resources_sikake_21_128_text) },
};

NJS_TEXLIST spring_player_platform_texture_list = {
#include "assets/stg20D/spring_player_platform_texture_list.inc"
    spring_player_platform_texture_list_fields_0(shared_sikake_scene_resources_texture_names)
};

NJS_POINT3 shared_sikake_scene_resources_points_1[26] = {
ASSET_shared_sikake_scene_resources_points_1
};

NJS_VECTOR shared_sikake_scene_resources_vectors_1[26] = {
ASSET_shared_sikake_scene_resources_vectors_1
};

NJS_TEX shared_sikake_scene_resources_texcoords_1[76] = {
ASSET_shared_sikake_scene_resources_texcoords_1
};

GJS_ARRAY shared_sikake_scene_resources_vertex_arrays_1[4] = {
#include "assets/stg20D/shared_sikake_scene_resources_vertex_arrays_1.inc"
    { shared_sikake_scene_resources_vertex_arrays_1_fields_0(shared_sikake_scene_resources_points_1) },
    { shared_sikake_scene_resources_vertex_arrays_1_fields_1(shared_sikake_scene_resources_vectors_1) },
    { shared_sikake_scene_resources_vertex_arrays_1_fields_2(shared_sikake_scene_resources_texcoords_1) },
    { shared_sikake_scene_resources_vertex_arrays_1_fields_3(NULL) },
};

GJS_MATERIAL shared_sikake_scene_resources_ginja_materials_1[10] = {
ASSET_shared_sikake_scene_resources_ginja_materials_1
};

GJS_MATERIAL shared_sikake_scene_resources_ginja_materials_2[2] = {
ASSET_shared_sikake_scene_resources_ginja_materials_2
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 shared_sikake_scene_resources_bytes_1[256] __attribute__((aligned(32))) = {
ASSET_shared_sikake_scene_resources_bytes_1
};

Uint8 shared_sikake_scene_resources_bytes_2[96] __attribute__((aligned(32))) = {
ASSET_shared_sikake_scene_resources_bytes_2
};

GJS_MESHSET shared_sikake_scene_resources_mesh_sets_1[2] = {
#include "assets/stg20D/shared_sikake_scene_resources_mesh_sets_1.inc"
    { shared_sikake_scene_resources_mesh_sets_1_fields_0(shared_sikake_scene_resources_ginja_materials_1, shared_sikake_scene_resources_bytes_1) },
    { shared_sikake_scene_resources_mesh_sets_1_fields_1(shared_sikake_scene_resources_ginja_materials_2, shared_sikake_scene_resources_bytes_2) },
};

GJS_MODEL shared_sikake_scene_resources_ginja_model_1 = {
#include "assets/stg20D/shared_sikake_scene_resources_ginja_model_1.inc"
    shared_sikake_scene_resources_ginja_model_1_fields_0(shared_sikake_scene_resources_vertex_arrays_1, NULL, shared_sikake_scene_resources_mesh_sets_1, NULL)
};

GJS_OBJECT shared_sikake_scene_resources_ginja_object_1 = {
#include "assets/stg20D/shared_sikake_scene_resources_ginja_object_1.inc"
    shared_sikake_scene_resources_ginja_object_1_fields_0(&shared_sikake_scene_resources_ginja_model_1, NULL, NULL)
};

NJS_POINT3 shared_sikake_scene_resources_points_2[6] = {
ASSET_shared_sikake_scene_resources_points_2
};

NJS_VECTOR shared_sikake_scene_resources_vectors_2[6] = {
ASSET_shared_sikake_scene_resources_vectors_2
};

NJS_TEX shared_sikake_scene_resources_texcoords_2[12] = {
ASSET_shared_sikake_scene_resources_texcoords_2
};

GJS_ARRAY shared_sikake_scene_resources_vertex_arrays_2[4] = {
#include "assets/stg20D/shared_sikake_scene_resources_vertex_arrays_2.inc"
    { shared_sikake_scene_resources_vertex_arrays_2_fields_0(shared_sikake_scene_resources_points_2) },
    { shared_sikake_scene_resources_vertex_arrays_2_fields_1(shared_sikake_scene_resources_vectors_2) },
    { shared_sikake_scene_resources_vertex_arrays_2_fields_2(shared_sikake_scene_resources_texcoords_2) },
    { shared_sikake_scene_resources_vertex_arrays_2_fields_3(NULL) },
};

GJS_MATERIAL shared_sikake_scene_resources_ginja_materials_3[10] = {
ASSET_shared_sikake_scene_resources_ginja_materials_3
};

Uint8 shared_sikake_scene_resources_bytes_3[64] __attribute__((aligned(32))) = {
ASSET_shared_sikake_scene_resources_bytes_3
};

GJS_MESHSET shared_sikake_scene_resources_mesh_sets_2[1] = {
#include "assets/stg20D/shared_sikake_scene_resources_mesh_sets_2.inc"
    { shared_sikake_scene_resources_mesh_sets_2_fields_0(shared_sikake_scene_resources_ginja_materials_3, shared_sikake_scene_resources_bytes_3) },
};

GJS_MODEL shared_sikake_scene_resources_ginja_model_2 = {
#include "assets/stg20D/shared_sikake_scene_resources_ginja_model_2.inc"
    shared_sikake_scene_resources_ginja_model_2_fields_0(shared_sikake_scene_resources_vertex_arrays_2, NULL, shared_sikake_scene_resources_mesh_sets_2, NULL)
};

GJS_OBJECT shared_sikake_scene_resources_ginja_object_2 = {
#include "assets/stg20D/shared_sikake_scene_resources_ginja_object_2.inc"
    shared_sikake_scene_resources_ginja_object_2_fields_0(&shared_sikake_scene_resources_ginja_model_2, &shared_sikake_scene_resources_ginja_object_1, NULL)
};

NJS_POINT3 shared_sikake_scene_resources_points_3[86] = {
ASSET_shared_sikake_scene_resources_points_3
};

NJS_VECTOR shared_sikake_scene_resources_vectors_3[86] = {
ASSET_shared_sikake_scene_resources_vectors_3
};

NJS_TEX shared_sikake_scene_resources_texcoords_3[252] = {
ASSET_shared_sikake_scene_resources_texcoords_3
};

GJS_ARRAY shared_sikake_scene_resources_vertex_arrays_3[4] = {
#include "assets/stg20D/shared_sikake_scene_resources_vertex_arrays_3.inc"
    { shared_sikake_scene_resources_vertex_arrays_3_fields_0(shared_sikake_scene_resources_points_3) },
    { shared_sikake_scene_resources_vertex_arrays_3_fields_1(shared_sikake_scene_resources_vectors_3) },
    { shared_sikake_scene_resources_vertex_arrays_3_fields_2(shared_sikake_scene_resources_texcoords_3) },
    { shared_sikake_scene_resources_vertex_arrays_3_fields_3(NULL) },
};

GJS_MATERIAL shared_sikake_scene_resources_ginja_materials_4[10] = {
ASSET_shared_sikake_scene_resources_ginja_materials_4
};

GJS_MATERIAL shared_sikake_scene_resources_ginja_materials_5[1] = {
ASSET_shared_sikake_scene_resources_ginja_materials_5
};

GJS_MATERIAL shared_sikake_scene_resources_ginja_materials_6[1] = {
ASSET_shared_sikake_scene_resources_ginja_materials_6
};

GJS_MATERIAL shared_sikake_scene_resources_ginja_materials_7[1] = {
ASSET_shared_sikake_scene_resources_ginja_materials_7
};

GJS_MATERIAL shared_sikake_scene_resources_ginja_materials_8[1] = {
ASSET_shared_sikake_scene_resources_ginja_materials_8
};

Uint8 shared_sikake_scene_resources_bytes_4[320] __attribute__((aligned(32))) = {
ASSET_shared_sikake_scene_resources_bytes_4
};

Uint8 shared_sikake_scene_resources_bytes_5[352] __attribute__((aligned(32))) = {
ASSET_shared_sikake_scene_resources_bytes_5
};

Uint8 shared_sikake_scene_resources_bytes_6[32] __attribute__((aligned(32))) = {
ASSET_shared_sikake_scene_resources_bytes_6
};

Uint8 shared_sikake_scene_resources_bytes_7[64] __attribute__((aligned(32))) = {
ASSET_shared_sikake_scene_resources_bytes_7
};

Uint8 shared_sikake_scene_resources_bytes_8[320] __attribute__((aligned(32))) = {
ASSET_shared_sikake_scene_resources_bytes_8
};

GJS_MESHSET shared_sikake_scene_resources_mesh_sets_3[5] = {
#include "assets/stg20D/shared_sikake_scene_resources_mesh_sets_3.inc"
    { shared_sikake_scene_resources_mesh_sets_3_fields_0(shared_sikake_scene_resources_ginja_materials_4, shared_sikake_scene_resources_bytes_4) },
    { shared_sikake_scene_resources_mesh_sets_3_fields_1(shared_sikake_scene_resources_ginja_materials_5, shared_sikake_scene_resources_bytes_5) },
    { shared_sikake_scene_resources_mesh_sets_3_fields_2(shared_sikake_scene_resources_ginja_materials_6, shared_sikake_scene_resources_bytes_6) },
    { shared_sikake_scene_resources_mesh_sets_3_fields_3(shared_sikake_scene_resources_ginja_materials_7, shared_sikake_scene_resources_bytes_7) },
    { shared_sikake_scene_resources_mesh_sets_3_fields_4(shared_sikake_scene_resources_ginja_materials_8, shared_sikake_scene_resources_bytes_8) },
};

GJS_MODEL shared_sikake_scene_resources_ginja_model_3 = {
#include "assets/stg20D/shared_sikake_scene_resources_ginja_model_3.inc"
    shared_sikake_scene_resources_ginja_model_3_fields_0(shared_sikake_scene_resources_vertex_arrays_3, NULL, shared_sikake_scene_resources_mesh_sets_3, NULL)
};

GJS_OBJECT spring_player_platform_object_01 = {
#include "assets/stg20D/spring_player_platform_object_01.inc"
    spring_player_platform_object_01_fields_0(&shared_sikake_scene_resources_ginja_model_3, &shared_sikake_scene_resources_ginja_object_2, NULL)
};

NJS_MATERIAL shared_sikake_scene_resources_ninja_materials[1] = {
ASSET_shared_sikake_scene_resources_ninja_materials
};

Sint16 shared_sikake_scene_resources_signed_halfwords[24] = {
ASSET_shared_sikake_scene_resources_signed_halfwords
};

NJS_MESHSET_GC24 shared_sikake_scene_resources_mesh_sets_4[1] = {
#include "assets/stg20D/shared_sikake_scene_resources_mesh_sets_4.inc"
    { shared_sikake_scene_resources_mesh_sets_4_fields_0(shared_sikake_scene_resources_signed_halfwords, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 shared_sikake_scene_resources_points_4[8] = {
ASSET_shared_sikake_scene_resources_points_4
};

NJS_VECTOR shared_sikake_scene_resources_vectors_4[8] = {
ASSET_shared_sikake_scene_resources_vectors_4
};

NJS_MODEL shared_sikake_scene_resources_model = {
#include "assets/stg20D/shared_sikake_scene_resources_model.inc"
    shared_sikake_scene_resources_model_fields_0(shared_sikake_scene_resources_points_4, shared_sikake_scene_resources_vectors_4, (NJS_MESHSET*)&shared_sikake_scene_resources_mesh_sets_4, shared_sikake_scene_resources_ninja_materials)
};

NJS_OBJECT spring_player_platform_object_02 = {
#include "assets/stg20D/spring_player_platform_object_02.inc"
    spring_player_platform_object_02_fields_0(&shared_sikake_scene_resources_model, NULL, NULL)
};
