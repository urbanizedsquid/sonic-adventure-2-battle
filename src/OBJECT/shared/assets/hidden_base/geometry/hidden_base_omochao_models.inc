#include "assets/stg23D/omochao_models.inc"

/* GameCube Ninja material colors occupy two big-endian command words. */
#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)
#include "OBJECT/chunk_geometry.h"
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
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[14];
    Uint32 end;
} CnkNormalStream14;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[10];
    Uint32 end;
} CnkNormalStream10;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[11];
    Uint32 end;
} CnkNormalStream11;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[40];
    Uint32 end;
} CnkNormalStream40;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[17];
    Uint32 end;
} CnkNormalStream17;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[22];
    Uint32 end;
} CnkNormalStream22;
extern char shared_omochao_models_archive_name_sikake_34_64[13];
extern char shared_omochao_models_archive_name_sikake_35_32[13];
extern char shared_omochao_models_archive_name_sikake_41_32[13];
extern NJS_TEXNAME shared_omochao_models_texture_names[3];
extern NJS_TEXLIST OmochaoFallbackTextureList;
extern Sint16 shared_omochao_models_polygon_list_1[189];
extern CnkNormalStream14 shared_omochao_models_vertex_commands_1;
extern NJS_CNK_MODEL shared_omochao_models_chunk_models_1;
extern NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_01;
extern Sint16 shared_omochao_models_polygon_list_2[215];
extern CnkNormalStream16 shared_omochao_models_vertex_commands_2;
extern NJS_CNK_MODEL shared_omochao_models_chunk_models_2;
extern NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_02;
extern Sint16 shared_omochao_models_polygon_list_3[189];
extern CnkNormalStream14 shared_omochao_models_vertex_commands_3;
extern NJS_CNK_MODEL shared_omochao_models_chunk_models_3;
extern NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_03;
extern Sint16 shared_omochao_models_polygon_list_4[215];
extern CnkNormalStream16 shared_omochao_models_vertex_commands_4;
extern NJS_CNK_MODEL shared_omochao_models_chunk_models_4;
extern NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_04;
extern Sint16 shared_omochao_models_polygon_list_5[45];
extern CnkNormalStream10 shared_omochao_models_vertex_commands_5;
extern NJS_CNK_MODEL shared_omochao_models_chunk_models_5;
extern NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_05;
extern Sint16 shared_omochao_models_polygon_list_6[99];
extern CnkNormalStream11 shared_omochao_models_vertex_commands_6;
extern NJS_CNK_MODEL shared_omochao_models_chunk_models_6;
extern NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_06;
extern Sint16 shared_omochao_models_polygon_list_7[547];
extern CnkNormalStream40 shared_omochao_models_vertex_commands_7;
extern NJS_CNK_MODEL shared_omochao_models_chunk_models_7;
extern NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_07;
extern Sint16 shared_omochao_models_polygon_list_8[137];
extern CnkNormalStream17 shared_omochao_models_vertex_commands_8;
extern NJS_CNK_MODEL shared_omochao_models_chunk_models_8;
extern NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_08;
extern Sint16 shared_omochao_models_polygon_list_9[193];
extern CnkNormalStream22 shared_omochao_models_vertex_commands_9;
extern NJS_CNK_MODEL shared_omochao_models_chunk_models_9;
extern NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_09;
extern NJS_POINT3 shared_omochao_models_points_1[14];
extern NJS_VECTOR shared_omochao_models_vectors_1[14];
extern NJS_TEX shared_omochao_models_texcoords_1[54];
extern GJS_ARRAY shared_omochao_models_vertex_arrays_1[4];
extern GJS_MATERIAL shared_omochao_models_ginja_materials_1[10];
extern Uint8 shared_omochao_models_mesh_sets_1_mesh_entry_00_display_list[224];
extern GJS_MESHSET shared_omochao_models_mesh_sets_1[1];
extern GJS_MODEL shared_omochao_models_ginja_models_1;
extern GJS_OBJECT omochao_fallback_dialogue_object_01;
extern NJS_POINT3 shared_omochao_models_points_2[16];
extern NJS_VECTOR shared_omochao_models_vectors_2[16];
extern NJS_TEX shared_omochao_models_texcoords_2[62];
extern GJS_ARRAY shared_omochao_models_vertex_arrays_2[4];
extern GJS_MATERIAL shared_omochao_models_ginja_materials_2[10];
extern Uint8 shared_omochao_models_mesh_sets_2_mesh_entry_00_display_list[256];
extern GJS_MESHSET shared_omochao_models_mesh_sets_2[1];
extern GJS_MODEL shared_omochao_models_ginja_models_2;
extern GJS_OBJECT omochao_fallback_dialogue_object_02;
extern NJS_POINT3 shared_omochao_models_points_3[14];
extern NJS_VECTOR shared_omochao_models_vectors_3[14];
extern NJS_TEX shared_omochao_models_texcoords_3[54];
extern GJS_ARRAY shared_omochao_models_vertex_arrays_3[4];
extern GJS_MATERIAL shared_omochao_models_ginja_materials_3[10];
extern Uint8 shared_omochao_models_mesh_sets_3_mesh_entry_00_display_list[224];
extern GJS_MESHSET shared_omochao_models_mesh_sets_3[1];
extern GJS_MODEL shared_omochao_models_ginja_models_3;
extern GJS_OBJECT omochao_fallback_dialogue_object_03;
extern NJS_POINT3 shared_omochao_models_points_4[16];
extern NJS_VECTOR shared_omochao_models_vectors_4[16];
extern NJS_TEX shared_omochao_models_texcoords_4[62];
extern GJS_ARRAY shared_omochao_models_vertex_arrays_4[4];
extern GJS_MATERIAL shared_omochao_models_ginja_materials_4[10];
extern Uint8 shared_omochao_models_mesh_sets_4_mesh_entry_00_display_list[256];
extern GJS_MESHSET shared_omochao_models_mesh_sets_4[1];
extern GJS_MODEL shared_omochao_models_ginja_models_4;
extern GJS_OBJECT omochao_fallback_dialogue_object_04;
extern NJS_POINT3 shared_omochao_models_points_5[10];
extern NJS_VECTOR shared_omochao_models_vectors_5[10];
extern NJS_TEX shared_omochao_models_texcoords_5[10];
extern GJS_ARRAY shared_omochao_models_vertex_arrays_5[4];
extern GJS_MATERIAL shared_omochao_models_ginja_materials_5[10];
extern Uint8 shared_omochao_models_mesh_sets_5_mesh_entry_00_display_list[64];
extern GJS_MESHSET shared_omochao_models_mesh_sets_5[1];
extern GJS_MODEL shared_omochao_models_ginja_models_5;
extern GJS_OBJECT shared_omochao_models_ginja_objects;
extern NJS_POINT3 shared_omochao_models_points_6[11];
extern NJS_VECTOR shared_omochao_models_vectors_6[11];
extern NJS_TEX shared_omochao_models_texcoords_6[26];
extern GJS_ARRAY shared_omochao_models_vertex_arrays_6[4];
extern GJS_MATERIAL shared_omochao_models_ginja_materials_6[10];
extern Uint8 shared_omochao_models_mesh_sets_6_mesh_entry_00_display_list[96];
extern GJS_MESHSET shared_omochao_models_mesh_sets_6[1];
extern GJS_MODEL shared_omochao_models_ginja_models_6;
extern GJS_OBJECT omochao_fallback_dialogue_object_05;
extern NJS_POINT3 shared_omochao_models_points_7[40];
extern NJS_VECTOR shared_omochao_models_vectors_7[40];
extern NJS_TEX shared_omochao_models_texcoords_7[158];
extern GJS_ARRAY shared_omochao_models_vertex_arrays_7[4];
extern GJS_MATERIAL shared_omochao_models_ginja_materials_7[10];
extern GJS_MATERIAL shared_omochao_models_ginja_materials_8[2];
extern GJS_MATERIAL shared_omochao_models_ginja_materials_9[2];
extern Uint8 shared_omochao_models_mesh_sets_7_mesh_entry_00_display_list[128];
extern Uint8 shared_omochao_models_mesh_sets_7_mesh_entry_01_display_list[320];
extern Uint8 shared_omochao_models_mesh_sets_7_mesh_entry_02_display_list[160];
extern GJS_MESHSET shared_omochao_models_mesh_sets_7[3];
extern GJS_MODEL shared_omochao_models_ginja_models_7;
extern GJS_OBJECT omochao_fallback_dialogue_object_06;
extern NJS_POINT3 shared_omochao_models_points_8[17];
extern NJS_VECTOR shared_omochao_models_vectors_8[17];
extern NJS_TEX shared_omochao_models_texcoords_8[39];
extern GJS_ARRAY shared_omochao_models_vertex_arrays_8[4];
extern GJS_MATERIAL shared_omochao_models_ginja_materials_10[10];
extern Uint8 shared_omochao_models_mesh_sets_8_mesh_entry_00_display_list[160];
extern GJS_MESHSET shared_omochao_models_mesh_sets_8[1];
extern GJS_MODEL shared_omochao_models_ginja_models_8;
extern GJS_OBJECT omochao_fallback_dialogue_object_07;
extern NJS_POINT3 shared_omochao_models_points_9[22];
extern NJS_VECTOR shared_omochao_models_vectors_9[22];
extern NJS_TEX shared_omochao_models_texcoords_9[57];
extern GJS_ARRAY shared_omochao_models_vertex_arrays_9[4];
extern GJS_MATERIAL shared_omochao_models_ginja_materials_11[10];
extern Uint8 shared_omochao_models_mesh_sets_9_mesh_entry_00_display_list[224];
extern GJS_MESHSET shared_omochao_models_mesh_sets_9[1];
extern GJS_MODEL shared_omochao_models_ginja_models_9;
extern GJS_OBJECT omochao_fallback_dialogue_object_08;

char shared_omochao_models_archive_name_sikake_34_64[13] __attribute__((aligned(4))) = "sikake_34_64";

char shared_omochao_models_archive_name_sikake_35_32[13] __attribute__((aligned(4))) = "sikake_35_32";

char shared_omochao_models_archive_name_sikake_41_32[13] __attribute__((aligned(4))) = "sikake_41_32";

NJS_TEXNAME shared_omochao_models_texture_names[3] = { { shared_omochao_models_archive_name_sikake_34_64, 0x0u, 0x0u }, { shared_omochao_models_archive_name_sikake_35_32, 0x0u, 0x0u }, { shared_omochao_models_archive_name_sikake_41_32, 0x0u, 0x0u } };

NJS_TEXLIST OmochaoFallbackTextureList = { shared_omochao_models_texture_names, 3 };

Sint16 shared_omochao_models_polygon_list_1[189] = {
ASSET_shared_omochao_models_polygon_list_1
};

CnkNormalStream14 shared_omochao_models_vertex_commands_1 = {
ASSET_shared_omochao_models_vertex_commands_1
};

NJS_CNK_MODEL shared_omochao_models_chunk_models_1 = {
#include "assets/stg23D/shared_omochao_models_chunk_models_1.inc"
    shared_omochao_models_chunk_models_1_fields_0((Sint32*)&shared_omochao_models_vertex_commands_1, shared_omochao_models_polygon_list_1)
};

NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_01 = {
#include "assets/stg23D/omochao_fallback_dialogue_chunk_object_01.inc"
    omochao_fallback_dialogue_chunk_object_01_fields_0(&shared_omochao_models_chunk_models_1, NULL, NULL)
};

Sint16 shared_omochao_models_polygon_list_2[215] = {
ASSET_shared_omochao_models_polygon_list_2
};

CnkNormalStream16 shared_omochao_models_vertex_commands_2 = {
ASSET_shared_omochao_models_vertex_commands_2
};

NJS_CNK_MODEL shared_omochao_models_chunk_models_2 = {
#include "assets/stg23D/shared_omochao_models_chunk_models_2.inc"
    shared_omochao_models_chunk_models_2_fields_0((Sint32*)&shared_omochao_models_vertex_commands_2, shared_omochao_models_polygon_list_2)
};

NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_02 = {
#include "assets/stg23D/omochao_fallback_dialogue_chunk_object_02.inc"
    omochao_fallback_dialogue_chunk_object_02_fields_0(&shared_omochao_models_chunk_models_2, NULL, &omochao_fallback_dialogue_chunk_object_01)
};

Sint16 shared_omochao_models_polygon_list_3[189] = {
ASSET_shared_omochao_models_polygon_list_3
};

CnkNormalStream14 shared_omochao_models_vertex_commands_3 = {
ASSET_shared_omochao_models_vertex_commands_3
};

NJS_CNK_MODEL shared_omochao_models_chunk_models_3 = {
#include "assets/stg23D/shared_omochao_models_chunk_models_3.inc"
    shared_omochao_models_chunk_models_3_fields_0((Sint32*)&shared_omochao_models_vertex_commands_3, shared_omochao_models_polygon_list_3)
};

NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_03 = {
#include "assets/stg23D/omochao_fallback_dialogue_chunk_object_03.inc"
    omochao_fallback_dialogue_chunk_object_03_fields_0(&shared_omochao_models_chunk_models_3, NULL, &omochao_fallback_dialogue_chunk_object_02)
};

Sint16 shared_omochao_models_polygon_list_4[215] = {
ASSET_shared_omochao_models_polygon_list_4
};

CnkNormalStream16 shared_omochao_models_vertex_commands_4 = {
ASSET_shared_omochao_models_vertex_commands_4
};

NJS_CNK_MODEL shared_omochao_models_chunk_models_4 = {
#include "assets/stg23D/shared_omochao_models_chunk_models_4.inc"
    shared_omochao_models_chunk_models_4_fields_0((Sint32*)&shared_omochao_models_vertex_commands_4, shared_omochao_models_polygon_list_4)
};

NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_04 = {
#include "assets/stg23D/omochao_fallback_dialogue_chunk_object_04.inc"
    omochao_fallback_dialogue_chunk_object_04_fields_0(&shared_omochao_models_chunk_models_4, NULL, &omochao_fallback_dialogue_chunk_object_03)
};

Sint16 shared_omochao_models_polygon_list_5[45] = {
ASSET_shared_omochao_models_polygon_list_5
};

CnkNormalStream10 shared_omochao_models_vertex_commands_5 = {
ASSET_shared_omochao_models_vertex_commands_5
};

NJS_CNK_MODEL shared_omochao_models_chunk_models_5 = {
#include "assets/stg23D/shared_omochao_models_chunk_models_5.inc"
    shared_omochao_models_chunk_models_5_fields_0((Sint32*)&shared_omochao_models_vertex_commands_5, shared_omochao_models_polygon_list_5)
};

NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_05 = {
#include "assets/stg23D/omochao_fallback_dialogue_chunk_object_05.inc"
    omochao_fallback_dialogue_chunk_object_05_fields_0(&shared_omochao_models_chunk_models_5, NULL, NULL)
};

Sint16 shared_omochao_models_polygon_list_6[99] = {
ASSET_shared_omochao_models_polygon_list_6
};

CnkNormalStream11 shared_omochao_models_vertex_commands_6 = {
ASSET_shared_omochao_models_vertex_commands_6
};

NJS_CNK_MODEL shared_omochao_models_chunk_models_6 = {
#include "assets/stg23D/shared_omochao_models_chunk_models_6.inc"
    shared_omochao_models_chunk_models_6_fields_0((Sint32*)&shared_omochao_models_vertex_commands_6, shared_omochao_models_polygon_list_6)
};

NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_06 = {
#include "assets/stg23D/omochao_fallback_dialogue_chunk_object_06.inc"
    omochao_fallback_dialogue_chunk_object_06_fields_0(&shared_omochao_models_chunk_models_6, NULL, &omochao_fallback_dialogue_chunk_object_05)
};

Sint16 shared_omochao_models_polygon_list_7[547] = {
ASSET_shared_omochao_models_polygon_list_7
};

CnkNormalStream40 shared_omochao_models_vertex_commands_7 = {
ASSET_shared_omochao_models_vertex_commands_7
};

NJS_CNK_MODEL shared_omochao_models_chunk_models_7 = {
#include "assets/stg23D/shared_omochao_models_chunk_models_7.inc"
    shared_omochao_models_chunk_models_7_fields_0((Sint32*)&shared_omochao_models_vertex_commands_7, shared_omochao_models_polygon_list_7)
};

NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_07 = {
#include "assets/stg23D/omochao_fallback_dialogue_chunk_object_07.inc"
    omochao_fallback_dialogue_chunk_object_07_fields_0(&shared_omochao_models_chunk_models_7, &omochao_fallback_dialogue_chunk_object_06, &omochao_fallback_dialogue_chunk_object_04)
};

Sint16 shared_omochao_models_polygon_list_8[137] = {
ASSET_shared_omochao_models_polygon_list_8
};

CnkNormalStream17 shared_omochao_models_vertex_commands_8 = {
ASSET_shared_omochao_models_vertex_commands_8
};

NJS_CNK_MODEL shared_omochao_models_chunk_models_8 = {
#include "assets/stg23D/shared_omochao_models_chunk_models_8.inc"
    shared_omochao_models_chunk_models_8_fields_0((Sint32*)&shared_omochao_models_vertex_commands_8, shared_omochao_models_polygon_list_8)
};

NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_08 = {
#include "assets/stg23D/omochao_fallback_dialogue_chunk_object_08.inc"
    omochao_fallback_dialogue_chunk_object_08_fields_0(&shared_omochao_models_chunk_models_8, NULL, &omochao_fallback_dialogue_chunk_object_07)
};

Sint16 shared_omochao_models_polygon_list_9[193] = {
ASSET_shared_omochao_models_polygon_list_9
};

CnkNormalStream22 shared_omochao_models_vertex_commands_9 = {
ASSET_shared_omochao_models_vertex_commands_9
};

NJS_CNK_MODEL shared_omochao_models_chunk_models_9 = {
#include "assets/stg23D/shared_omochao_models_chunk_models_9.inc"
    shared_omochao_models_chunk_models_9_fields_0((Sint32*)&shared_omochao_models_vertex_commands_9, shared_omochao_models_polygon_list_9)
};

NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_09 = {
#include "assets/stg23D/omochao_fallback_dialogue_chunk_object_09.inc"
    omochao_fallback_dialogue_chunk_object_09_fields_0(&shared_omochao_models_chunk_models_9, &omochao_fallback_dialogue_chunk_object_08, NULL)
};

NJS_POINT3 shared_omochao_models_points_1[14] = {
ASSET_shared_omochao_models_points_1
};

NJS_VECTOR shared_omochao_models_vectors_1[14] = {
ASSET_shared_omochao_models_vectors_1
};

NJS_TEX shared_omochao_models_texcoords_1[54] = {
ASSET_shared_omochao_models_texcoords_1
};

GJS_ARRAY shared_omochao_models_vertex_arrays_1[4] = {
#include "assets/stg23D/shared_omochao_models_vertex_arrays_1.inc"
    { shared_omochao_models_vertex_arrays_1_fields_0(shared_omochao_models_points_1) },
    { shared_omochao_models_vertex_arrays_1_fields_1(shared_omochao_models_vectors_1) },
    { shared_omochao_models_vertex_arrays_1_fields_2(shared_omochao_models_texcoords_1) },
    { shared_omochao_models_vertex_arrays_1_fields_3(NULL) },
};

GJS_MATERIAL shared_omochao_models_ginja_materials_1[10] = {
ASSET_shared_omochao_models_ginja_materials_1
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 shared_omochao_models_mesh_sets_1_mesh_entry_00_display_list[224] __attribute__((aligned(32))) = {
ASSET_shared_omochao_models_display_list_copy_34
};

GJS_MESHSET shared_omochao_models_mesh_sets_1[1] = {
#include "assets/stg23D/shared_omochao_models_mesh_sets_1.inc"
    { shared_omochao_models_mesh_sets_1_fields_0(shared_omochao_models_ginja_materials_1, shared_omochao_models_mesh_sets_1_mesh_entry_00_display_list) },
};

GJS_MODEL shared_omochao_models_ginja_models_1 = {
#include "assets/stg23D/shared_omochao_models_ginja_models_1.inc"
    shared_omochao_models_ginja_models_1_fields_0(shared_omochao_models_vertex_arrays_1, NULL, shared_omochao_models_mesh_sets_1, NULL)
};

GJS_OBJECT omochao_fallback_dialogue_object_01 = {
#include "assets/stg23D/omochao_fallback_dialogue_object_01.inc"
    omochao_fallback_dialogue_object_01_fields_0(&shared_omochao_models_ginja_models_1, NULL, NULL)
};

NJS_POINT3 shared_omochao_models_points_2[16] = {
ASSET_shared_omochao_models_points_2
};

NJS_VECTOR shared_omochao_models_vectors_2[16] = {
ASSET_shared_omochao_models_vectors_2
};

NJS_TEX shared_omochao_models_texcoords_2[62] = {
ASSET_shared_omochao_models_texcoords_2
};

GJS_ARRAY shared_omochao_models_vertex_arrays_2[4] = {
#include "assets/stg23D/shared_omochao_models_vertex_arrays_2.inc"
    { shared_omochao_models_vertex_arrays_2_fields_0(shared_omochao_models_points_2) },
    { shared_omochao_models_vertex_arrays_2_fields_1(shared_omochao_models_vectors_2) },
    { shared_omochao_models_vertex_arrays_2_fields_2(shared_omochao_models_texcoords_2) },
    { shared_omochao_models_vertex_arrays_2_fields_3(NULL) },
};

GJS_MATERIAL shared_omochao_models_ginja_materials_2[10] = {
ASSET_shared_omochao_models_ginja_materials_2
};

Uint8 shared_omochao_models_mesh_sets_2_mesh_entry_00_display_list[256] __attribute__((aligned(32))) = {
ASSET_shared_omochao_models_display_list_copy_35
};

GJS_MESHSET shared_omochao_models_mesh_sets_2[1] = {
#include "assets/stg23D/shared_omochao_models_mesh_sets_2.inc"
    { shared_omochao_models_mesh_sets_2_fields_0(shared_omochao_models_ginja_materials_2, shared_omochao_models_mesh_sets_2_mesh_entry_00_display_list) },
};

GJS_MODEL shared_omochao_models_ginja_models_2 = {
#include "assets/stg23D/shared_omochao_models_ginja_models_2.inc"
    shared_omochao_models_ginja_models_2_fields_0(shared_omochao_models_vertex_arrays_2, NULL, shared_omochao_models_mesh_sets_2, NULL)
};

GJS_OBJECT omochao_fallback_dialogue_object_02 = {
#include "assets/stg23D/omochao_fallback_dialogue_object_02.inc"
    omochao_fallback_dialogue_object_02_fields_0(&shared_omochao_models_ginja_models_2, NULL, &omochao_fallback_dialogue_object_01)
};

NJS_POINT3 shared_omochao_models_points_3[14] = {
ASSET_shared_omochao_models_points_3
};

NJS_VECTOR shared_omochao_models_vectors_3[14] = {
ASSET_shared_omochao_models_vectors_3
};

NJS_TEX shared_omochao_models_texcoords_3[54] = {
ASSET_shared_omochao_models_texcoords_3
};

GJS_ARRAY shared_omochao_models_vertex_arrays_3[4] = {
#include "assets/stg23D/shared_omochao_models_vertex_arrays_3.inc"
    { shared_omochao_models_vertex_arrays_3_fields_0(shared_omochao_models_points_3) },
    { shared_omochao_models_vertex_arrays_3_fields_1(shared_omochao_models_vectors_3) },
    { shared_omochao_models_vertex_arrays_3_fields_2(shared_omochao_models_texcoords_3) },
    { shared_omochao_models_vertex_arrays_3_fields_3(NULL) },
};

GJS_MATERIAL shared_omochao_models_ginja_materials_3[10] = {
ASSET_shared_omochao_models_ginja_materials_3
};

Uint8 shared_omochao_models_mesh_sets_3_mesh_entry_00_display_list[224] __attribute__((aligned(32))) = {
ASSET_shared_omochao_models_display_list_copy_36
};

GJS_MESHSET shared_omochao_models_mesh_sets_3[1] = {
#include "assets/stg23D/shared_omochao_models_mesh_sets_3.inc"
    { shared_omochao_models_mesh_sets_3_fields_0(shared_omochao_models_ginja_materials_3, shared_omochao_models_mesh_sets_3_mesh_entry_00_display_list) },
};

GJS_MODEL shared_omochao_models_ginja_models_3 = {
#include "assets/stg23D/shared_omochao_models_ginja_models_3.inc"
    shared_omochao_models_ginja_models_3_fields_0(shared_omochao_models_vertex_arrays_3, NULL, shared_omochao_models_mesh_sets_3, NULL)
};

GJS_OBJECT omochao_fallback_dialogue_object_03 = {
#include "assets/stg23D/omochao_fallback_dialogue_object_03.inc"
    omochao_fallback_dialogue_object_03_fields_0(&shared_omochao_models_ginja_models_3, NULL, &omochao_fallback_dialogue_object_02)
};

NJS_POINT3 shared_omochao_models_points_4[16] = {
ASSET_shared_omochao_models_points_4
};

NJS_VECTOR shared_omochao_models_vectors_4[16] = {
ASSET_shared_omochao_models_vectors_4
};

NJS_TEX shared_omochao_models_texcoords_4[62] = {
ASSET_shared_omochao_models_texcoords_4
};

GJS_ARRAY shared_omochao_models_vertex_arrays_4[4] = {
#include "assets/stg23D/shared_omochao_models_vertex_arrays_4.inc"
    { shared_omochao_models_vertex_arrays_4_fields_0(shared_omochao_models_points_4) },
    { shared_omochao_models_vertex_arrays_4_fields_1(shared_omochao_models_vectors_4) },
    { shared_omochao_models_vertex_arrays_4_fields_2(shared_omochao_models_texcoords_4) },
    { shared_omochao_models_vertex_arrays_4_fields_3(NULL) },
};

GJS_MATERIAL shared_omochao_models_ginja_materials_4[10] = {
ASSET_shared_omochao_models_ginja_materials_4
};

Uint8 shared_omochao_models_mesh_sets_4_mesh_entry_00_display_list[256] __attribute__((aligned(32))) = {
ASSET_shared_omochao_models_display_list_copy_37
};

GJS_MESHSET shared_omochao_models_mesh_sets_4[1] = {
#include "assets/stg23D/shared_omochao_models_mesh_sets_4.inc"
    { shared_omochao_models_mesh_sets_4_fields_0(shared_omochao_models_ginja_materials_4, shared_omochao_models_mesh_sets_4_mesh_entry_00_display_list) },
};

GJS_MODEL shared_omochao_models_ginja_models_4 = {
#include "assets/stg23D/shared_omochao_models_ginja_models_4.inc"
    shared_omochao_models_ginja_models_4_fields_0(shared_omochao_models_vertex_arrays_4, NULL, shared_omochao_models_mesh_sets_4, NULL)
};

GJS_OBJECT omochao_fallback_dialogue_object_04 = {
#include "assets/stg23D/omochao_fallback_dialogue_object_04.inc"
    omochao_fallback_dialogue_object_04_fields_0(&shared_omochao_models_ginja_models_4, NULL, &omochao_fallback_dialogue_object_03)
};

NJS_POINT3 shared_omochao_models_points_5[10] = {
ASSET_shared_omochao_models_points_5
};

NJS_VECTOR shared_omochao_models_vectors_5[10] = {
ASSET_shared_omochao_models_vectors_5
};

NJS_TEX shared_omochao_models_texcoords_5[10] = {
ASSET_shared_omochao_models_texcoords_5
};

GJS_ARRAY shared_omochao_models_vertex_arrays_5[4] = {
#include "assets/stg23D/shared_omochao_models_vertex_arrays_5.inc"
    { shared_omochao_models_vertex_arrays_5_fields_0(shared_omochao_models_points_5) },
    { shared_omochao_models_vertex_arrays_5_fields_1(shared_omochao_models_vectors_5) },
    { shared_omochao_models_vertex_arrays_5_fields_2(shared_omochao_models_texcoords_5) },
    { shared_omochao_models_vertex_arrays_5_fields_3(NULL) },
};

GJS_MATERIAL shared_omochao_models_ginja_materials_5[10] = {
ASSET_shared_omochao_models_ginja_materials_5
};

Uint8 shared_omochao_models_mesh_sets_5_mesh_entry_00_display_list[64] __attribute__((aligned(32))) = {
ASSET_shared_omochao_models_display_list_copy_38
};

GJS_MESHSET shared_omochao_models_mesh_sets_5[1] = {
#include "assets/stg23D/shared_omochao_models_mesh_sets_5.inc"
    { shared_omochao_models_mesh_sets_5_fields_0(shared_omochao_models_ginja_materials_5, shared_omochao_models_mesh_sets_5_mesh_entry_00_display_list) },
};

GJS_MODEL shared_omochao_models_ginja_models_5 = {
#include "assets/stg23D/shared_omochao_models_ginja_models_5.inc"
    shared_omochao_models_ginja_models_5_fields_0(shared_omochao_models_vertex_arrays_5, NULL, NULL, shared_omochao_models_mesh_sets_5)
};

GJS_OBJECT shared_omochao_models_ginja_objects = {
#include "assets/stg23D/shared_omochao_models_ginja_objects.inc"
    shared_omochao_models_ginja_objects_fields_0(&shared_omochao_models_ginja_models_5, NULL, NULL)
};

NJS_POINT3 shared_omochao_models_points_6[11] = {
ASSET_shared_omochao_models_points_6
};

NJS_VECTOR shared_omochao_models_vectors_6[11] = {
ASSET_shared_omochao_models_vectors_6
};

NJS_TEX shared_omochao_models_texcoords_6[26] = {
ASSET_shared_omochao_models_texcoords_6
};

GJS_ARRAY shared_omochao_models_vertex_arrays_6[4] = {
#include "assets/stg23D/shared_omochao_models_vertex_arrays_6.inc"
    { shared_omochao_models_vertex_arrays_6_fields_0(shared_omochao_models_points_6) },
    { shared_omochao_models_vertex_arrays_6_fields_1(shared_omochao_models_vectors_6) },
    { shared_omochao_models_vertex_arrays_6_fields_2(shared_omochao_models_texcoords_6) },
    { shared_omochao_models_vertex_arrays_6_fields_3(NULL) },
};

GJS_MATERIAL shared_omochao_models_ginja_materials_6[10] = {
ASSET_shared_omochao_models_ginja_materials_6
};

Uint8 shared_omochao_models_mesh_sets_6_mesh_entry_00_display_list[96] __attribute__((aligned(32))) = {
ASSET_shared_omochao_models_display_list_copy_39
};

GJS_MESHSET shared_omochao_models_mesh_sets_6[1] = {
#include "assets/stg23D/shared_omochao_models_mesh_sets_6.inc"
    { shared_omochao_models_mesh_sets_6_fields_0(shared_omochao_models_ginja_materials_6, shared_omochao_models_mesh_sets_6_mesh_entry_00_display_list) },
};

GJS_MODEL shared_omochao_models_ginja_models_6 = {
#include "assets/stg23D/shared_omochao_models_ginja_models_6.inc"
    shared_omochao_models_ginja_models_6_fields_0(shared_omochao_models_vertex_arrays_6, NULL, shared_omochao_models_mesh_sets_6, NULL)
};

GJS_OBJECT omochao_fallback_dialogue_object_05 = {
#include "assets/stg23D/omochao_fallback_dialogue_object_05.inc"
    omochao_fallback_dialogue_object_05_fields_0(&shared_omochao_models_ginja_models_6, NULL, &shared_omochao_models_ginja_objects)
};

NJS_POINT3 shared_omochao_models_points_7[40] = {
ASSET_shared_omochao_models_points_7
};

NJS_VECTOR shared_omochao_models_vectors_7[40] = {
ASSET_shared_omochao_models_vectors_7
};

NJS_TEX shared_omochao_models_texcoords_7[158] = {
ASSET_shared_omochao_models_texcoords_7
};

GJS_ARRAY shared_omochao_models_vertex_arrays_7[4] = {
#include "assets/stg23D/shared_omochao_models_vertex_arrays_7.inc"
    { shared_omochao_models_vertex_arrays_7_fields_0(shared_omochao_models_points_7) },
    { shared_omochao_models_vertex_arrays_7_fields_1(shared_omochao_models_vectors_7) },
    { shared_omochao_models_vertex_arrays_7_fields_2(shared_omochao_models_texcoords_7) },
    { shared_omochao_models_vertex_arrays_7_fields_3(NULL) },
};

GJS_MATERIAL shared_omochao_models_ginja_materials_7[10] = {
ASSET_shared_omochao_models_ginja_materials_7
};

GJS_MATERIAL shared_omochao_models_ginja_materials_8[2] = {
ASSET_shared_omochao_models_ginja_materials_8
};

GJS_MATERIAL shared_omochao_models_ginja_materials_9[2] = {
ASSET_shared_omochao_models_ginja_materials_9
};

Uint8 shared_omochao_models_mesh_sets_7_mesh_entry_00_display_list[128] __attribute__((aligned(32))) = {
ASSET_shared_omochao_models_display_list_copy_40
};

Uint8 shared_omochao_models_mesh_sets_7_mesh_entry_01_display_list[320] __attribute__((aligned(32))) = {
ASSET_shared_omochao_models_display_list_copy_41
};

Uint8 shared_omochao_models_mesh_sets_7_mesh_entry_02_display_list[160] __attribute__((aligned(32))) = {
ASSET_shared_omochao_models_display_list_copy_42
};

GJS_MESHSET shared_omochao_models_mesh_sets_7[3] = {
#include "assets/stg23D/shared_omochao_models_mesh_sets_7.inc"
    { shared_omochao_models_mesh_sets_7_fields_0(shared_omochao_models_ginja_materials_7, shared_omochao_models_mesh_sets_7_mesh_entry_00_display_list) },
    { shared_omochao_models_mesh_sets_7_fields_1(shared_omochao_models_ginja_materials_8, shared_omochao_models_mesh_sets_7_mesh_entry_01_display_list) },
    { shared_omochao_models_mesh_sets_7_fields_2(shared_omochao_models_ginja_materials_9, shared_omochao_models_mesh_sets_7_mesh_entry_02_display_list) },
};

GJS_MODEL shared_omochao_models_ginja_models_7 = {
#include "assets/stg23D/shared_omochao_models_ginja_models_7.inc"
    shared_omochao_models_ginja_models_7_fields_0(shared_omochao_models_vertex_arrays_7, NULL, shared_omochao_models_mesh_sets_7, NULL)
};

GJS_OBJECT omochao_fallback_dialogue_object_06 = {
#include "assets/stg23D/omochao_fallback_dialogue_object_06.inc"
    omochao_fallback_dialogue_object_06_fields_0(&shared_omochao_models_ginja_models_7, &omochao_fallback_dialogue_object_05, &omochao_fallback_dialogue_object_04)
};

NJS_POINT3 shared_omochao_models_points_8[17] = {
ASSET_shared_omochao_models_points_8
};

NJS_VECTOR shared_omochao_models_vectors_8[17] = {
ASSET_shared_omochao_models_vectors_8
};

NJS_TEX shared_omochao_models_texcoords_8[39] = {
ASSET_shared_omochao_models_texcoords_8
};

GJS_ARRAY shared_omochao_models_vertex_arrays_8[4] = {
#include "assets/stg23D/shared_omochao_models_vertex_arrays_8.inc"
    { shared_omochao_models_vertex_arrays_8_fields_0(shared_omochao_models_points_8) },
    { shared_omochao_models_vertex_arrays_8_fields_1(shared_omochao_models_vectors_8) },
    { shared_omochao_models_vertex_arrays_8_fields_2(shared_omochao_models_texcoords_8) },
    { shared_omochao_models_vertex_arrays_8_fields_3(NULL) },
};

GJS_MATERIAL shared_omochao_models_ginja_materials_10[10] = {
ASSET_shared_omochao_models_ginja_materials_10
};

Uint8 shared_omochao_models_mesh_sets_8_mesh_entry_00_display_list[160] __attribute__((aligned(32))) = {
ASSET_shared_omochao_models_display_list_copy_43
};

GJS_MESHSET shared_omochao_models_mesh_sets_8[1] = {
#include "assets/stg23D/shared_omochao_models_mesh_sets_8.inc"
    { shared_omochao_models_mesh_sets_8_fields_0(shared_omochao_models_ginja_materials_10, shared_omochao_models_mesh_sets_8_mesh_entry_00_display_list) },
};

GJS_MODEL shared_omochao_models_ginja_models_8 = {
#include "assets/stg23D/shared_omochao_models_ginja_models_8.inc"
    shared_omochao_models_ginja_models_8_fields_0(shared_omochao_models_vertex_arrays_8, NULL, shared_omochao_models_mesh_sets_8, NULL)
};

GJS_OBJECT omochao_fallback_dialogue_object_07 = {
#include "assets/stg23D/omochao_fallback_dialogue_object_07.inc"
    omochao_fallback_dialogue_object_07_fields_0(&shared_omochao_models_ginja_models_8, NULL, &omochao_fallback_dialogue_object_06)
};

NJS_POINT3 shared_omochao_models_points_9[22] = {
ASSET_shared_omochao_models_points_9
};

NJS_VECTOR shared_omochao_models_vectors_9[22] = {
ASSET_shared_omochao_models_vectors_9
};

NJS_TEX shared_omochao_models_texcoords_9[57] = {
ASSET_shared_omochao_models_texcoords_9
};

GJS_ARRAY shared_omochao_models_vertex_arrays_9[4] = {
#include "assets/stg23D/shared_omochao_models_vertex_arrays_9.inc"
    { shared_omochao_models_vertex_arrays_9_fields_0(shared_omochao_models_points_9) },
    { shared_omochao_models_vertex_arrays_9_fields_1(shared_omochao_models_vectors_9) },
    { shared_omochao_models_vertex_arrays_9_fields_2(shared_omochao_models_texcoords_9) },
    { shared_omochao_models_vertex_arrays_9_fields_3(NULL) },
};

GJS_MATERIAL shared_omochao_models_ginja_materials_11[10] = {
ASSET_shared_omochao_models_ginja_materials_11
};

Uint8 shared_omochao_models_mesh_sets_9_mesh_entry_00_display_list[224] __attribute__((aligned(32))) = {
ASSET_shared_omochao_models_display_list_copy_44
};

GJS_MESHSET shared_omochao_models_mesh_sets_9[1] = {
#include "assets/stg23D/shared_omochao_models_mesh_sets_9.inc"
    { shared_omochao_models_mesh_sets_9_fields_0(shared_omochao_models_ginja_materials_11, shared_omochao_models_mesh_sets_9_mesh_entry_00_display_list) },
};

GJS_MODEL shared_omochao_models_ginja_models_9 = {
#include "assets/stg23D/shared_omochao_models_ginja_models_9.inc"
    shared_omochao_models_ginja_models_9_fields_0(shared_omochao_models_vertex_arrays_9, NULL, shared_omochao_models_mesh_sets_9, NULL)
};

GJS_OBJECT omochao_fallback_dialogue_object_08 = {
#include "assets/stg23D/omochao_fallback_dialogue_object_08.inc"
    omochao_fallback_dialogue_object_08_fields_0(&shared_omochao_models_ginja_models_9, &omochao_fallback_dialogue_object_07, NULL)
};
