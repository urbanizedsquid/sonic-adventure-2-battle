#include "assets/stg51D/omochao_models.inc"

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
extern char short_deck_2p_omochao_models_sikake_34_64_name[13];
extern char short_deck_2p_omochao_models_sikake_35_32_name[13];
extern char short_deck_2p_omochao_models_sikake_41_32_name[13];
extern NJS_TEXNAME short_deck_2p_omochao_models_texture_names_01[3];
extern NJS_TEXLIST OmochaoFallbackTextureList;
extern Sint16 short_deck_2p_omochao_models_polygons_01[189];
extern CnkNormalStream14 short_deck_2p_omochao_models_01_vertices;
extern NJS_CNK_MODEL short_deck_2p_omochao_models_model_01;
extern NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_01;
extern Sint16 short_deck_2p_omochao_models_polygons_02[215];
extern CnkNormalStream16 short_deck_2p_omochao_models_02_vertices;
extern NJS_CNK_MODEL short_deck_2p_omochao_models_model_02;
extern NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_02;
extern Sint16 short_deck_2p_omochao_models_polygons_03[189];
extern CnkNormalStream14 short_deck_2p_omochao_models_03_vertices;
extern NJS_CNK_MODEL short_deck_2p_omochao_models_model_03;
extern NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_03;
extern Sint16 short_deck_2p_omochao_models_polygons_04[215];
extern CnkNormalStream16 short_deck_2p_omochao_models_04_vertices;
extern NJS_CNK_MODEL short_deck_2p_omochao_models_model_04;
extern NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_04;
extern Sint16 short_deck_2p_omochao_models_polygons_05[45];
extern CnkNormalStream10 short_deck_2p_omochao_models_05_vertices;
extern NJS_CNK_MODEL short_deck_2p_omochao_models_model_05;
extern NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_05;
extern Sint16 short_deck_2p_omochao_models_polygons_06[99];
extern CnkNormalStream11 short_deck_2p_omochao_models_06_vertices;
extern NJS_CNK_MODEL short_deck_2p_omochao_models_model_06;
extern NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_06;
extern Sint16 short_deck_2p_omochao_models_polygons_07[547];
extern CnkNormalStream40 short_deck_2p_omochao_models_07_vertices;
extern NJS_CNK_MODEL short_deck_2p_omochao_models_model_07;
extern NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_07;
extern Sint16 short_deck_2p_omochao_models_polygons_08[137];
extern CnkNormalStream17 short_deck_2p_omochao_models_08_vertices;
extern NJS_CNK_MODEL short_deck_2p_omochao_models_model_08;
extern NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_08;
extern Sint16 short_deck_2p_omochao_models_polygons_09[193];
extern CnkNormalStream22 short_deck_2p_omochao_models_09_vertices;
extern NJS_CNK_MODEL short_deck_2p_omochao_models_model_09;
extern NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_09;
extern NJS_POINT3 short_deck_2p_omochao_models_10_vertex_arrays_positions[14];
extern NJS_VECTOR short_deck_2p_omochao_models_10_vertex_arrays_normals_01[14];
extern NJS_TEX short_deck_2p_omochao_models_10_vertex_arrays_uvs_02[54];
extern GJS_ARRAY short_deck_2p_omochao_models_10_vertex_arrays[4];
extern GJS_MATERIAL short_deck_2p_omochao_models_10_opaque_mesh_sets_mesh_materials[10];
extern Uint8 short_deck_2p_omochao_models_10_opaque_mesh_sets_display_list[224];
extern GJS_MESHSET short_deck_2p_omochao_models_10_opaque_mesh_sets[1];
extern GJS_MODEL short_deck_2p_omochao_models_model_10;
extern GJS_OBJECT omochao_fallback_dialogue_object_01;
extern NJS_POINT3 short_deck_2p_omochao_models_11_vertex_arrays_positions[16];
extern NJS_VECTOR short_deck_2p_omochao_models_11_vertex_arrays_normals_01[16];
extern NJS_TEX short_deck_2p_omochao_models_11_vertex_arrays_uvs_02[62];
extern GJS_ARRAY short_deck_2p_omochao_models_11_vertex_arrays[4];
extern GJS_MATERIAL short_deck_2p_omochao_models_11_opaque_mesh_sets_mesh_materials[10];
extern Uint8 short_deck_2p_omochao_models_11_opaque_mesh_sets_display_list[256];
extern GJS_MESHSET short_deck_2p_omochao_models_11_opaque_mesh_sets[1];
extern GJS_MODEL short_deck_2p_omochao_models_model_11;
extern GJS_OBJECT omochao_fallback_dialogue_object_02;
extern NJS_POINT3 short_deck_2p_omochao_models_12_vertex_arrays_positions[14];
extern NJS_VECTOR short_deck_2p_omochao_models_12_vertex_arrays_normals_01[14];
extern NJS_TEX short_deck_2p_omochao_models_12_vertex_arrays_uvs_02[54];
extern GJS_ARRAY short_deck_2p_omochao_models_12_vertex_arrays[4];
extern GJS_MATERIAL short_deck_2p_omochao_models_12_opaque_mesh_sets_mesh_materials[10];
extern Uint8 short_deck_2p_omochao_models_12_opaque_mesh_sets_display_list[224];
extern GJS_MESHSET short_deck_2p_omochao_models_12_opaque_mesh_sets[1];
extern GJS_MODEL short_deck_2p_omochao_models_model_12;
extern GJS_OBJECT omochao_fallback_dialogue_object_03;
extern NJS_POINT3 short_deck_2p_omochao_models_13_vertex_arrays_positions[16];
extern NJS_VECTOR short_deck_2p_omochao_models_13_vertex_arrays_normals_01[16];
extern NJS_TEX short_deck_2p_omochao_models_13_vertex_arrays_uvs_02[62];
extern GJS_ARRAY short_deck_2p_omochao_models_13_vertex_arrays[4];
extern GJS_MATERIAL short_deck_2p_omochao_models_13_opaque_mesh_sets_mesh_materials[10];
extern Uint8 short_deck_2p_omochao_models_13_opaque_mesh_sets_display_list[256];
extern GJS_MESHSET short_deck_2p_omochao_models_13_opaque_mesh_sets[1];
extern GJS_MODEL short_deck_2p_omochao_models_model_13;
extern GJS_OBJECT omochao_fallback_dialogue_object_04;
extern NJS_POINT3 short_deck_2p_omochao_models_14_vertex_arrays_positions[10];
extern NJS_VECTOR short_deck_2p_omochao_models_14_vertex_arrays_normals_01[10];
extern NJS_TEX short_deck_2p_omochao_models_14_vertex_arrays_uvs_02[10];
extern GJS_ARRAY short_deck_2p_omochao_models_14_vertex_arrays[4];
extern GJS_MATERIAL short_deck_2p_omochao_models_14_transparent_mesh_sets_mesh_materials[10];
extern Uint8 short_deck_2p_omochao_models_14_transparent_mesh_sets_display_list[64];
extern GJS_MESHSET short_deck_2p_omochao_models_14_transparent_mesh_sets[1];
extern GJS_MODEL short_deck_2p_omochao_models_model;
extern GJS_OBJECT short_deck_2p_omochao_models_object;
extern NJS_POINT3 short_deck_2p_omochao_models_15_vertex_arrays_positions[11];
extern NJS_VECTOR short_deck_2p_omochao_models_15_vertex_arrays_normals_01[11];
extern NJS_TEX short_deck_2p_omochao_models_15_vertex_arrays_uvs_02[26];
extern GJS_ARRAY short_deck_2p_omochao_models_15_vertex_arrays[4];
extern GJS_MATERIAL short_deck_2p_omochao_models_15_opaque_mesh_sets_mesh_materials[10];
extern Uint8 short_deck_2p_omochao_models_15_opaque_mesh_sets_display_list[96];
extern GJS_MESHSET short_deck_2p_omochao_models_15_opaque_mesh_sets[1];
extern GJS_MODEL short_deck_2p_omochao_models_model_14;
extern GJS_OBJECT omochao_fallback_dialogue_object_05;
extern NJS_POINT3 short_deck_2p_omochao_models_16_vertex_arrays_positions[40];
extern NJS_VECTOR short_deck_2p_omochao_models_16_vertex_arrays_normals_01[40];
extern NJS_TEX short_deck_2p_omochao_models_16_vertex_arrays_uvs_02[158];
extern GJS_ARRAY short_deck_2p_omochao_models_16_vertex_arrays[4];
extern GJS_MATERIAL short_deck_2p_omochao_models_16_opaque_mesh_sets_mesh_materials[10];
extern GJS_MATERIAL short_deck_2p_omochao_models_16_opaque_mesh_sets_mesh_materials_01[2];
extern GJS_MATERIAL short_deck_2p_omochao_models_16_opaque_mesh_sets_mesh_materials_02[2];
extern Uint8 short_deck_2p_omochao_models_16_opaque_mesh_sets_display_list[128];
extern Uint8 short_deck_2p_omochao_models_16_opaque_mesh_sets_display_list_01[320];
extern Uint8 short_deck_2p_omochao_models_16_opaque_mesh_sets_display_list_02[160];
extern GJS_MESHSET short_deck_2p_omochao_models_16_opaque_mesh_sets[3];
extern GJS_MODEL short_deck_2p_omochao_models_model_15;
extern GJS_OBJECT omochao_fallback_dialogue_object_06;
extern NJS_POINT3 short_deck_2p_omochao_models_17_vertex_arrays_positions[17];
extern NJS_VECTOR short_deck_2p_omochao_models_17_vertex_arrays_normals_01[17];
extern NJS_TEX short_deck_2p_omochao_models_17_vertex_arrays_uvs_02[39];
extern GJS_ARRAY short_deck_2p_omochao_models_17_vertex_arrays[4];
extern GJS_MATERIAL short_deck_2p_omochao_models_17_opaque_mesh_sets_mesh_materials[10];
extern Uint8 short_deck_2p_omochao_models_17_opaque_mesh_sets_display_list[160];
extern GJS_MESHSET short_deck_2p_omochao_models_17_opaque_mesh_sets[1];
extern GJS_MODEL short_deck_2p_omochao_models_model_16;
extern GJS_OBJECT omochao_fallback_dialogue_object_07;
extern NJS_POINT3 short_deck_2p_omochao_models_18_vertex_arrays_positions[22];
extern NJS_VECTOR short_deck_2p_omochao_models_18_vertex_arrays_normals_01[22];
extern NJS_TEX short_deck_2p_omochao_models_18_vertex_arrays_uvs_02[57];
extern GJS_ARRAY short_deck_2p_omochao_models_18_vertex_arrays[4];
extern GJS_MATERIAL short_deck_2p_omochao_models_18_opaque_mesh_sets_mesh_materials[10];
extern Uint8 short_deck_2p_omochao_models_18_opaque_mesh_sets_display_list[224];
extern GJS_MESHSET short_deck_2p_omochao_models_18_opaque_mesh_sets[1];
extern GJS_MODEL short_deck_2p_omochao_models_model_17;
extern GJS_OBJECT omochao_fallback_dialogue_object_08;

/* string. */
char short_deck_2p_omochao_models_sikake_34_64_name[13] __attribute__((aligned(4))) = "sikake_34_64";

/* string. */
char short_deck_2p_omochao_models_sikake_35_32_name[13] __attribute__((aligned(4))) = "sikake_35_32";

/* string. */
char short_deck_2p_omochao_models_sikake_41_32_name[13] __attribute__((aligned(4))) = "sikake_41_32";

/* texture_names. */
NJS_TEXNAME short_deck_2p_omochao_models_texture_names_01[3] = {
#include "assets/stg51D/short_deck_2p_omochao_models_texture_names_01.inc"
    { short_deck_2p_omochao_models_texture_names_01_fields_0(short_deck_2p_omochao_models_sikake_34_64_name) },
    { short_deck_2p_omochao_models_texture_names_01_fields_1(short_deck_2p_omochao_models_sikake_35_32_name) },
    { short_deck_2p_omochao_models_texture_names_01_fields_2(short_deck_2p_omochao_models_sikake_41_32_name) },
};

/* texture_list. */
NJS_TEXLIST OmochaoFallbackTextureList = {
#include "assets/stg51D/OmochaoFallbackTextureList.inc"
    OmochaoFallbackTextureList_fields_0(short_deck_2p_omochao_models_texture_names_01)
};

/* chunk_polygons. */
Sint16 short_deck_2p_omochao_models_polygons_01[189] = {
ASSET_short_deck_2p_omochao_models_polygons_01
};

/* chunk_vertices. */
CnkNormalStream14 short_deck_2p_omochao_models_01_vertices = {
ASSET_short_deck_2p_omochao_models_01_vertices
};

/* model. */
NJS_CNK_MODEL short_deck_2p_omochao_models_model_01 = {
#include "assets/stg51D/short_deck_2p_omochao_models_model_01.inc"
    short_deck_2p_omochao_models_model_01_fields_0((Sint32*)&short_deck_2p_omochao_models_01_vertices, short_deck_2p_omochao_models_polygons_01)
};

/* object. */
NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_01 = {
#include "assets/stg51D/omochao_fallback_dialogue_chunk_object_01.inc"
    omochao_fallback_dialogue_chunk_object_01_fields_0(&short_deck_2p_omochao_models_model_01, NULL, NULL)
};

/* chunk_polygons. */
Sint16 short_deck_2p_omochao_models_polygons_02[215] = {
ASSET_short_deck_2p_omochao_models_polygons_02
};

/* chunk_vertices. */
CnkNormalStream16 short_deck_2p_omochao_models_02_vertices = {
ASSET_short_deck_2p_omochao_models_02_vertices
};

/* model. */
NJS_CNK_MODEL short_deck_2p_omochao_models_model_02 = {
#include "assets/stg51D/short_deck_2p_omochao_models_model_02.inc"
    short_deck_2p_omochao_models_model_02_fields_0((Sint32*)&short_deck_2p_omochao_models_02_vertices, short_deck_2p_omochao_models_polygons_02)
};

/* object. */
NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_02 = {
#include "assets/stg51D/omochao_fallb/ack_dialogue_chunk_object_02.inc"
    ack_dialogue_chunk_object_02_fields_0(&short_deck_2p_omochao_models_model_02, &omochao_fallback_dialogue_chunk_object_01)
};

/* chunk_polygons. */
Sint16 short_deck_2p_omochao_models_polygons_03[189] = {
ASSET_short_deck_2p_omochao_models_polygons_03
};

/* chunk_vertices. */
CnkNormalStream14 short_deck_2p_omochao_models_03_vertices = {
ASSET_short_deck_2p_omochao_models_03_vertices
};

/* model. */
NJS_CNK_MODEL short_deck_2p_omochao_models_model_03 = {
#include "assets/stg51D/short_deck_2p_omochao_models_model_03.inc"
    short_deck_2p_omochao_models_model_03_fields_0((Sint32*)&short_deck_2p_omochao_models_03_vertices, short_deck_2p_omochao_models_polygons_03)
};

/* object. */
NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_03 = {
#include "assets/stg51D/omochao_fallback_dialogue_chunk_object_03.inc"
    omochao_fallback_dialogue_chunk_object_03_fields_0(&short_deck_2p_omochao_models_model_03, NULL, &omochao_fallback_dialogue_chunk_object_02)
};

/* chunk_polygons. */
Sint16 short_deck_2p_omochao_models_polygons_04[215] = {
ASSET_short_deck_2p_omochao_models_polygons_04
};

/* chunk_vertices. */
CnkNormalStream16 short_deck_2p_omochao_models_04_vertices = {
ASSET_short_deck_2p_omochao_models_04_vertices
};

/* model. */
NJS_CNK_MODEL short_deck_2p_omochao_models_model_04 = {
#include "assets/stg51D/short_deck_2p_omochao_models_model_04.inc"
    short_deck_2p_omochao_models_model_04_fields_0((Sint32*)&short_deck_2p_omochao_models_04_vertices, short_deck_2p_omochao_models_polygons_04)
};

/* object. */
NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_04 = {
#include "assets/stg51D/omochao_fallb/ack_dialogue_chunk_object_04.inc"
    ack_dialogue_chunk_object_04_fields_0(&short_deck_2p_omochao_models_model_04, &omochao_fallback_dialogue_chunk_object_03)
};

/* chunk_polygons. */
Sint16 short_deck_2p_omochao_models_polygons_05[45] = {
ASSET_short_deck_2p_omochao_models_polygons_05
};

/* chunk_vertices. */
CnkNormalStream10 short_deck_2p_omochao_models_05_vertices = {
ASSET_short_deck_2p_omochao_models_05_vertices
};

/* model. */
NJS_CNK_MODEL short_deck_2p_omochao_models_model_05 = {
#include "assets/stg51D/short_deck_2p_omochao_models_model_05.inc"
    short_deck_2p_omochao_models_model_05_fields_0((Sint32*)&short_deck_2p_omochao_models_05_vertices, short_deck_2p_omochao_models_polygons_05)
};

/* object. */
NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_05 = {
#include "assets/stg51D/omochao_fallback_dialogue_chunk_object_05.inc"
    omochao_fallback_dialogue_chunk_object_05_fields_0(&short_deck_2p_omochao_models_model_05, NULL, NULL)
};

/* chunk_polygons. */
Sint16 short_deck_2p_omochao_models_polygons_06[99] = {
ASSET_short_deck_2p_omochao_models_polygons_06
};

/* chunk_vertices. */
CnkNormalStream11 short_deck_2p_omochao_models_06_vertices = {
ASSET_short_deck_2p_omochao_models_06_vertices
};

/* model. */
NJS_CNK_MODEL short_deck_2p_omochao_models_model_06 = {
#include "assets/stg51D/short_deck_2p_omochao_models_model_06.inc"
    short_deck_2p_omochao_models_model_06_fields_0((Sint32*)&short_deck_2p_omochao_models_06_vertices, short_deck_2p_omochao_models_polygons_06)
};

/* object. */
NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_06 = {
#include "assets/stg51D/omochao/fallback_dialogue_chunk_object_06.inc"
    fallback_dialogue_chunk_object_06_fields_0(&short_deck_2p_omochao_models_model_06, &omochao_fallback_dialogue_chunk_object_05)
};

/* chunk_polygons. */
Sint16 short_deck_2p_omochao_models_polygons_07[547] = {
ASSET_short_deck_2p_omochao_models_polygons_07
};

/* chunk_vertices. */
CnkNormalStream40 short_deck_2p_omochao_models_07_vertices = {
ASSET_short_deck_2p_omochao_models_07_vertices
};

/* model. */
NJS_CNK_MODEL short_deck_2p_omochao_models_model_07 = {
#include "assets/stg51D/short_deck_2p_omochao_models_model_07.inc"
    short_deck_2p_omochao_models_model_07_fields_0((Sint32*)&short_deck_2p_omochao_models_07_vertices, short_deck_2p_omochao_models_polygons_07)
};

/* object. */
NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_07 = {
#include "assets/stg51D/omochao_fallb/ack_dialogue_chunk_object_07.inc"
    ack_dialogue_chunk_object_07_fields_0(&short_deck_2p_omochao_models_model_07, &omochao_fallback_dialogue_chunk_object_06, &omochao_fallback_dialogue_chunk_object_04)
};

/* chunk_polygons. */
Sint16 short_deck_2p_omochao_models_polygons_08[137] = {
ASSET_short_deck_2p_omochao_models_polygons_08
};

/* chunk_vertices. */
CnkNormalStream17 short_deck_2p_omochao_models_08_vertices = {
ASSET_short_deck_2p_omochao_models_08_vertices
};

/* model. */
NJS_CNK_MODEL short_deck_2p_omochao_models_model_08 = {
#include "assets/stg51D/short_deck_2p_omochao_models_model_08.inc"
    short_deck_2p_omochao_models_model_08_fields_0((Sint32*)&short_deck_2p_omochao_models_08_vertices, short_deck_2p_omochao_models_polygons_08)
};

/* object. */
NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_08 = {
#include "assets/stg51D/omochao_fallback_dialogue_chunk_object_08.inc"
    omochao_fallback_dialogue_chunk_object_08_fields_0(&short_deck_2p_omochao_models_model_08, NULL, &omochao_fallback_dialogue_chunk_object_07)
};

/* chunk_polygons. */
Sint16 short_deck_2p_omochao_models_polygons_09[193] = {
ASSET_short_deck_2p_omochao_models_polygons_09
};

/* chunk_vertices. */
CnkNormalStream22 short_deck_2p_omochao_models_09_vertices = {
ASSET_short_deck_2p_omochao_models_09_vertices
};

/* model. */
NJS_CNK_MODEL short_deck_2p_omochao_models_model_09 = {
#include "assets/stg51D/short_deck_2p_omochao_models_model_09.inc"
    short_deck_2p_omochao_models_model_09_fields_0((Sint32*)&short_deck_2p_omochao_models_09_vertices, short_deck_2p_omochao_models_polygons_09)
};

/* object. */
NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_09 = {
#include "assets/stg51D/omochao_fallback_dialogue_chunk_object_09.inc"
    omochao_fallback_dialogue_chunk_object_09_fields_0(&short_deck_2p_omochao_models_model_09, &omochao_fallback_dialogue_chunk_object_08, NULL)
};

/* positions. */
NJS_POINT3 short_deck_2p_omochao_models_10_vertex_arrays_positions[14] = {
ASSET_short_deck_2p_omochao_models_10_vertex_arrays_positions
};

/* normals. */
NJS_VECTOR short_deck_2p_omochao_models_10_vertex_arrays_normals_01[14] = {
ASSET_short_deck_2p_omochao_models_10_vertex_arrays_normals_01
};

/* uv. */
NJS_TEX short_deck_2p_omochao_models_10_vertex_arrays_uvs_02[54] = {
ASSET_short_deck_2p_omochao_models_10_vertex_arrays_uvs_02
};

/* attribute_array. */
GJS_ARRAY short_deck_2p_omochao_models_10_vertex_arrays[4] = {
#include "assets/stg51D/short_deck_2p_omochao_models_10_vertex_arrays.inc"
    { short_deck_2p_omochao_models_10_vertex_arrays_fields_0(short_deck_2p_omochao_models_10_vertex_arrays_positions) },
    { short_deck_2p_omochao_models_10_vertex_arrays_fields_1(short_deck_2p_omochao_models_10_vertex_arrays_normals_01) },
    { short_deck_2p_omochao_models_10_vertex_arrays_fields_2(short_deck_2p_omochao_models_10_vertex_arrays_uvs_02) },
    { short_deck_2p_omochao_models_10_vertex_arrays_fields_3(NULL) },
};

/* materials. */
GJS_MATERIAL short_deck_2p_omochao_models_10_opaque_mesh_sets_mesh_materials[10] = {
ASSET_short_deck_2p_omochao_models_10_opaque_mesh_sets_mesh_materials
};

/* gx_displaylist. */
#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 short_deck_2p_omochao_models_10_opaque_mesh_sets_display_list[224] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_omochao_models_10_opaque_mesh_sets_display_list
};

/* meshsets. */
GJS_MESHSET short_deck_2p_omochao_models_10_opaque_mesh_sets[1] = {
#include "assets/stg51D/short_deck_2p_omochao_models_10_opaque_mesh_sets.inc"
    { short_deck_2p_omochao_models_10_opaque_mesh_sets_fields_0(short_deck_2p_omochao_models_10_opaque_mesh_sets_mesh_materials, short_deck_2p_omochao_models_10_opaque_mesh_sets_display_list) },
};

/* model. */
GJS_MODEL short_deck_2p_omochao_models_model_10 = {
#include "assets/stg51D/short_deck_2p_omochao_models_model_10.inc"
    short_deck_2p_omochao_models_model_10_fields_0(short_deck_2p_omochao_models_10_vertex_arrays, NULL, short_deck_2p_omochao_models_10_opaque_mesh_sets, NULL)
};

/* object. */
GJS_OBJECT omochao_fallback_dialogue_object_01 = {
#include "assets/stg51D/omochao_fallback_dialogue_object_01.inc"
    omochao_fallback_dialogue_object_01_fields_0(&short_deck_2p_omochao_models_model_10, NULL, NULL)
};

/* positions. */
NJS_POINT3 short_deck_2p_omochao_models_11_vertex_arrays_positions[16] = {
ASSET_short_deck_2p_omochao_models_11_vertex_arrays_positions
};

/* normals. */
NJS_VECTOR short_deck_2p_omochao_models_11_vertex_arrays_normals_01[16] = {
ASSET_short_deck_2p_omochao_models_11_vertex_arrays_normals_01
};

/* uv. */
NJS_TEX short_deck_2p_omochao_models_11_vertex_arrays_uvs_02[62] = {
ASSET_short_deck_2p_omochao_models_11_vertex_arrays_uvs_02
};

/* attribute_array. */
GJS_ARRAY short_deck_2p_omochao_models_11_vertex_arrays[4] = {
#include "assets/stg51D/short_deck_2p_omochao_models_11_vertex_arrays.inc"
    { short_deck_2p_omochao_models_11_vertex_arrays_fields_0(short_deck_2p_omochao_models_11_vertex_arrays_positions) },
    { short_deck_2p_omochao_models_11_vertex_arrays_fields_1(short_deck_2p_omochao_models_11_vertex_arrays_normals_01) },
    { short_deck_2p_omochao_models_11_vertex_arrays_fields_2(short_deck_2p_omochao_models_11_vertex_arrays_uvs_02) },
    { short_deck_2p_omochao_models_11_vertex_arrays_fields_3(NULL) },
};

/* materials. */
GJS_MATERIAL short_deck_2p_omochao_models_11_opaque_mesh_sets_mesh_materials[10] = {
ASSET_short_deck_2p_omochao_models_11_opaque_mesh_sets_mesh_materials
};

/* gx_displaylist. */
Uint8 short_deck_2p_omochao_models_11_opaque_mesh_sets_display_list[256] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_omochao_models_11_opaque_mesh_sets_display_list
};

/* meshsets. */
GJS_MESHSET short_deck_2p_omochao_models_11_opaque_mesh_sets[1] = {
#include "assets/stg51D/short_deck_2p_omochao_models_11_opaque_mesh_sets.inc"
    { short_deck_2p_omochao_models_11_opaque_mesh_sets_fields_0(short_deck_2p_omochao_models_11_opaque_mesh_sets_mesh_materials, short_deck_2p_omochao_models_11_opaque_mesh_sets_display_list) },
};

/* model. */
GJS_MODEL short_deck_2p_omochao_models_model_11 = {
#include "assets/stg51D/short_deck_2p_omochao_models_model_11.inc"
    short_deck_2p_omochao_models_model_11_fields_0(short_deck_2p_omochao_models_11_vertex_arrays, NULL, short_deck_2p_omochao_models_11_opaque_mesh_sets, NULL)
};

/* object. */
GJS_OBJECT omochao_fallback_dialogue_object_02 = {
#include "assets/stg51D/omochao_fallb/ack_dialogue_object_02.inc"
    ack_dialogue_object_02_fields_0(&short_deck_2p_omochao_models_model_11, &omochao_fallback_dialogue_object_01)
};

/* positions. */
NJS_POINT3 short_deck_2p_omochao_models_12_vertex_arrays_positions[14] = {
ASSET_short_deck_2p_omochao_models_12_vertex_arrays_positions
};

/* normals. */
NJS_VECTOR short_deck_2p_omochao_models_12_vertex_arrays_normals_01[14] = {
ASSET_short_deck_2p_omochao_models_12_vertex_arrays_normals_01
};

/* uv. */
NJS_TEX short_deck_2p_omochao_models_12_vertex_arrays_uvs_02[54] = {
ASSET_short_deck_2p_omochao_models_12_vertex_arrays_uvs_02
};

/* attribute_array. */
GJS_ARRAY short_deck_2p_omochao_models_12_vertex_arrays[4] = {
#include "assets/stg51D/short_deck_2p_omochao_models_12_vertex_arrays.inc"
    { short_deck_2p_omochao_models_12_vertex_arrays_fields_0(short_deck_2p_omochao_models_12_vertex_arrays_positions) },
    { short_deck_2p_omochao_models_12_vertex_arrays_fields_1(short_deck_2p_omochao_models_12_vertex_arrays_normals_01) },
    { short_deck_2p_omochao_models_12_vertex_arrays_fields_2(short_deck_2p_omochao_models_12_vertex_arrays_uvs_02) },
    { short_deck_2p_omochao_models_12_vertex_arrays_fields_3(NULL) },
};

/* materials. */
GJS_MATERIAL short_deck_2p_omochao_models_12_opaque_mesh_sets_mesh_materials[10] = {
ASSET_short_deck_2p_omochao_models_12_opaque_mesh_sets_mesh_materials
};

/* gx_displaylist. */
Uint8 short_deck_2p_omochao_models_12_opaque_mesh_sets_display_list[224] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_omochao_models_12_opaque_mesh_sets_display_list
};

/* meshsets. */
GJS_MESHSET short_deck_2p_omochao_models_12_opaque_mesh_sets[1] = {
#include "assets/stg51D/short_deck_2p_omochao_models_12_opaque_mesh_sets.inc"
    { short_deck_2p_omochao_models_12_opaque_mesh_sets_fields_0(short_deck_2p_omochao_models_12_opaque_mesh_sets_mesh_materials, short_deck_2p_omochao_models_12_opaque_mesh_sets_display_list) },
};

/* model. */
GJS_MODEL short_deck_2p_omochao_models_model_12 = {
#include "assets/stg51D/short_deck_2p_omochao_models_model_12.inc"
    short_deck_2p_omochao_models_model_12_fields_0(short_deck_2p_omochao_models_12_vertex_arrays, NULL, short_deck_2p_omochao_models_12_opaque_mesh_sets, NULL)
};

/* object. */
GJS_OBJECT omochao_fallback_dialogue_object_03 = {
#include "assets/stg51D/omochao_fallback_dialogue_object_03.inc"
    omochao_fallback_dialogue_object_03_fields_0(&short_deck_2p_omochao_models_model_12, NULL, &omochao_fallback_dialogue_object_02)
};

/* positions. */
NJS_POINT3 short_deck_2p_omochao_models_13_vertex_arrays_positions[16] = {
ASSET_short_deck_2p_omochao_models_13_vertex_arrays_positions
};

/* normals. */
NJS_VECTOR short_deck_2p_omochao_models_13_vertex_arrays_normals_01[16] = {
ASSET_short_deck_2p_omochao_models_13_vertex_arrays_normals_01
};

/* uv. */
NJS_TEX short_deck_2p_omochao_models_13_vertex_arrays_uvs_02[62] = {
ASSET_short_deck_2p_omochao_models_13_vertex_arrays_uvs_02
};

/* attribute_array. */
GJS_ARRAY short_deck_2p_omochao_models_13_vertex_arrays[4] = {
#include "assets/stg51D/short_deck_2p_omochao_models_13_vertex_arrays.inc"
    { short_deck_2p_omochao_models_13_vertex_arrays_fields_0(short_deck_2p_omochao_models_13_vertex_arrays_positions) },
    { short_deck_2p_omochao_models_13_vertex_arrays_fields_1(short_deck_2p_omochao_models_13_vertex_arrays_normals_01) },
    { short_deck_2p_omochao_models_13_vertex_arrays_fields_2(short_deck_2p_omochao_models_13_vertex_arrays_uvs_02) },
    { short_deck_2p_omochao_models_13_vertex_arrays_fields_3(NULL) },
};

/* materials. */
GJS_MATERIAL short_deck_2p_omochao_models_13_opaque_mesh_sets_mesh_materials[10] = {
ASSET_short_deck_2p_omochao_models_13_opaque_mesh_sets_mesh_materials
};

/* gx_displaylist. */
Uint8 short_deck_2p_omochao_models_13_opaque_mesh_sets_display_list[256] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_omochao_models_13_opaque_mesh_sets_display_list
};

/* meshsets. */
GJS_MESHSET short_deck_2p_omochao_models_13_opaque_mesh_sets[1] = {
#include "assets/stg51D/short_deck_2p_omochao_models_13_opaque_mesh_sets.inc"
    { short_deck_2p_omochao_models_13_opaque_mesh_sets_fields_0(short_deck_2p_omochao_models_13_opaque_mesh_sets_mesh_materials, short_deck_2p_omochao_models_13_opaque_mesh_sets_display_list) },
};

/* model. */
GJS_MODEL short_deck_2p_omochao_models_model_13 = {
#include "assets/stg51D/short_deck_2p_omochao_models_model_13.inc"
    short_deck_2p_omochao_models_model_13_fields_0(short_deck_2p_omochao_models_13_vertex_arrays, NULL, short_deck_2p_omochao_models_13_opaque_mesh_sets, NULL)
};

/* object. */
GJS_OBJECT omochao_fallback_dialogue_object_04 = {
#include "assets/stg51D/omochao_fallb/ack_dialogue_object_04.inc"
    ack_dialogue_object_04_fields_0(&short_deck_2p_omochao_models_model_13, &omochao_fallback_dialogue_object_03)
};

/* positions. */
NJS_POINT3 short_deck_2p_omochao_models_14_vertex_arrays_positions[10] = {
ASSET_short_deck_2p_omochao_models_14_vertex_arrays_positions
};

/* normals. */
NJS_VECTOR short_deck_2p_omochao_models_14_vertex_arrays_normals_01[10] = {
ASSET_short_deck_2p_omochao_models_14_vertex_arrays_normals_01
};

/* uv. */
NJS_TEX short_deck_2p_omochao_models_14_vertex_arrays_uvs_02[10] = {
ASSET_short_deck_2p_omochao_models_14_vertex_arrays_uvs_02
};

/* attribute_array. */
GJS_ARRAY short_deck_2p_omochao_models_14_vertex_arrays[4] = {
#include "assets/stg51D/short_deck_2p_omochao_models_14_vertex_arrays.inc"
    { short_deck_2p_omochao_models_14_vertex_arrays_fields_0(short_deck_2p_omochao_models_14_vertex_arrays_positions) },
    { short_deck_2p_omochao_models_14_vertex_arrays_fields_1(short_deck_2p_omochao_models_14_vertex_arrays_normals_01) },
    { short_deck_2p_omochao_models_14_vertex_arrays_fields_2(short_deck_2p_omochao_models_14_vertex_arrays_uvs_02) },
    { short_deck_2p_omochao_models_14_vertex_arrays_fields_3(NULL) },
};

/* materials. */
GJS_MATERIAL short_deck_2p_omochao_models_14_transparent_mesh_sets_mesh_materials[10] = {
ASSET_short_deck_2p_omochao_models_14_transparent_mesh_sets_mesh_materials
};

/* gx_displaylist. */
Uint8 short_deck_2p_omochao_models_14_transparent_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_omochao_models_14_transparent_mesh_sets_display_list
};

/* meshsets. */
GJS_MESHSET short_deck_2p_omochao_models_14_transparent_mesh_sets[1] = {
#include "assets/stg51D/short_deck_2p_omochao_models_14_transparent_mesh_sets.inc"
    { short_deck_2p_omochao_models_14_transparent_mesh_sets_fields_0(short_deck_2p_omochao_models_14_transparent_mesh_sets_mesh_materials, short_deck_2p_omochao_models_14_transparent_mesh_sets_display_list) },
};

/* model. */
GJS_MODEL short_deck_2p_omochao_models_model = {
#include "assets/stg51D/short_deck_2p_omochao_models_model.inc"
    short_deck_2p_omochao_models_model_fields_0(short_deck_2p_omochao_models_14_vertex_arrays, NULL, NULL, short_deck_2p_omochao_models_14_transparent_mesh_sets)
};

/* object. */
GJS_OBJECT short_deck_2p_omochao_models_object = {
#include "assets/stg51D/short_deck_2p_omochao_models_object.inc"
    short_deck_2p_omochao_models_object_fields_0(&short_deck_2p_omochao_models_model, NULL, NULL)
};

/* positions. */
NJS_POINT3 short_deck_2p_omochao_models_15_vertex_arrays_positions[11] = {
ASSET_short_deck_2p_omochao_models_15_vertex_arrays_positions
};

/* normals. */
NJS_VECTOR short_deck_2p_omochao_models_15_vertex_arrays_normals_01[11] = {
ASSET_short_deck_2p_omochao_models_15_vertex_arrays_normals_01
};

/* uv. */
NJS_TEX short_deck_2p_omochao_models_15_vertex_arrays_uvs_02[26] = {
ASSET_short_deck_2p_omochao_models_15_vertex_arrays_uvs_02
};

/* attribute_array. */
GJS_ARRAY short_deck_2p_omochao_models_15_vertex_arrays[4] = {
#include "assets/stg51D/short_deck_2p_omochao_models_15_vertex_arrays.inc"
    { short_deck_2p_omochao_models_15_vertex_arrays_fields_0(short_deck_2p_omochao_models_15_vertex_arrays_positions) },
    { short_deck_2p_omochao_models_15_vertex_arrays_fields_1(short_deck_2p_omochao_models_15_vertex_arrays_normals_01) },
    { short_deck_2p_omochao_models_15_vertex_arrays_fields_2(short_deck_2p_omochao_models_15_vertex_arrays_uvs_02) },
    { short_deck_2p_omochao_models_15_vertex_arrays_fields_3(NULL) },
};

/* materials. */
GJS_MATERIAL short_deck_2p_omochao_models_15_opaque_mesh_sets_mesh_materials[10] = {
ASSET_short_deck_2p_omochao_models_15_opaque_mesh_sets_mesh_materials
};

/* gx_displaylist. */
Uint8 short_deck_2p_omochao_models_15_opaque_mesh_sets_display_list[96] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_omochao_models_15_opaque_mesh_sets_display_list
};

/* meshsets. */
GJS_MESHSET short_deck_2p_omochao_models_15_opaque_mesh_sets[1] = {
#include "assets/stg51D/short_deck_2p_omochao_models_15_opaque_mesh_sets.inc"
    { short_deck_2p_omochao_models_15_opaque_mesh_sets_fields_0(short_deck_2p_omochao_models_15_opaque_mesh_sets_mesh_materials, short_deck_2p_omochao_models_15_opaque_mesh_sets_display_list) },
};

/* model. */
GJS_MODEL short_deck_2p_omochao_models_model_14 = {
#include "assets/stg51D/short_deck_2p_omochao_models_model_14.inc"
    short_deck_2p_omochao_models_model_14_fields_0(short_deck_2p_omochao_models_15_vertex_arrays, NULL, short_deck_2p_omochao_models_15_opaque_mesh_sets, NULL)
};

/* object. */
GJS_OBJECT omochao_fallback_dialogue_object_05 = {
#include "assets/stg51D/omochao_fallback_dialogue_object_05.inc"
    omochao_fallback_dialogue_object_05_fields_0(&short_deck_2p_omochao_models_model_14, NULL, &short_deck_2p_omochao_models_object)
};

/* positions. */
NJS_POINT3 short_deck_2p_omochao_models_16_vertex_arrays_positions[40] = {
ASSET_short_deck_2p_omochao_models_16_vertex_arrays_positions
};

/* normals. */
NJS_VECTOR short_deck_2p_omochao_models_16_vertex_arrays_normals_01[40] = {
ASSET_short_deck_2p_omochao_models_16_vertex_arrays_normals_01
};

/* uv. */
NJS_TEX short_deck_2p_omochao_models_16_vertex_arrays_uvs_02[158] = {
ASSET_short_deck_2p_omochao_models_16_vertex_arrays_uvs_02
};

/* attribute_array. */
GJS_ARRAY short_deck_2p_omochao_models_16_vertex_arrays[4] = {
#include "assets/stg51D/short_deck_2p_omochao_models_16_vertex_arrays.inc"
    { short_deck_2p_omochao_models_16_vertex_arrays_fields_0(short_deck_2p_omochao_models_16_vertex_arrays_positions) },
    { short_deck_2p_omochao_models_16_vertex_arrays_fields_1(short_deck_2p_omochao_models_16_vertex_arrays_normals_01) },
    { short_deck_2p_omochao_models_16_vertex_arrays_fields_2(short_deck_2p_omochao_models_16_vertex_arrays_uvs_02) },
    { short_deck_2p_omochao_models_16_vertex_arrays_fields_3(NULL) },
};

/* materials. */
GJS_MATERIAL short_deck_2p_omochao_models_16_opaque_mesh_sets_mesh_materials[10] = {
ASSET_short_deck_2p_omochao_models_16_opaque_mesh_sets_mesh_materials
};

/* materials. */
GJS_MATERIAL short_deck_2p_omochao_models_16_opaque_mesh_sets_mesh_materials_01[2] = {
ASSET_short_deck_2p_omochao_models_16_opaque_mesh_sets_mesh_materials_01
};

/* materials. */
GJS_MATERIAL short_deck_2p_omochao_models_16_opaque_mesh_sets_mesh_materials_02[2] = {
ASSET_short_deck_2p_omochao_models_16_opaque_mesh_sets_mesh_materials_02
};

/* gx_displaylist. */
Uint8 short_deck_2p_omochao_models_16_opaque_mesh_sets_display_list[128] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_omochao_models_16_opaque_mesh_sets_display_list
};

/* gx_displaylist. */
Uint8 short_deck_2p_omochao_models_16_opaque_mesh_sets_display_list_01[320] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_omochao_models_16_opaque_mesh_sets_display_list_01
};

/* gx_displaylist. */
Uint8 short_deck_2p_omochao_models_16_opaque_mesh_sets_display_list_02[160] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_omochao_models_16_opaque_mesh_sets_display_list_02
};

/* meshsets. */
GJS_MESHSET short_deck_2p_omochao_models_16_opaque_mesh_sets[3] = {
#include "assets/stg51D/short_deck_2p_omochao_models_16_opaque_mesh_sets.inc"
    { short_deck_2p_omochao_models_16_opaque_mesh_sets_fields_0(short_deck_2p_omochao_models_16_opaque_mesh_sets_mesh_materials, short_deck_2p_omochao_models_16_opaque_mesh_sets_display_list) },
    { short_deck_2p_omochao_models_16_opaque_mesh_sets_fields_1(short_deck_2p_omochao_models_16_opaque_mesh_sets_mesh_materials_01, short_deck_2p_omochao_models_16_opaque_mesh_sets_display_list_01) },
    { short_deck_2p_omochao_models_16_opaque_mesh_sets_fields_2(short_deck_2p_omochao_models_16_opaque_mesh_sets_mesh_materials_02, short_deck_2p_omochao_models_16_opaque_mesh_sets_display_list_02) },
};

/* model. */
GJS_MODEL short_deck_2p_omochao_models_model_15 = {
#include "assets/stg51D/short_deck_2p_omochao_models_model_15.inc"
    short_deck_2p_omochao_models_model_15_fields_0(short_deck_2p_omochao_models_16_vertex_arrays, NULL, short_deck_2p_omochao_models_16_opaque_mesh_sets, NULL)
};

/* object. */
GJS_OBJECT omochao_fallback_dialogue_object_06 = {
#include "assets/stg51D/omochao_fallb/ack_dialogue_object_06.inc"
    ack_dialogue_object_06_fields_0(&short_deck_2p_omochao_models_model_15, &omochao_fallback_dialogue_object_05, &omochao_fallback_dialogue_object_04)
};

/* positions. */
NJS_POINT3 short_deck_2p_omochao_models_17_vertex_arrays_positions[17] = {
ASSET_short_deck_2p_omochao_models_17_vertex_arrays_positions
};

/* normals. */
NJS_VECTOR short_deck_2p_omochao_models_17_vertex_arrays_normals_01[17] = {
ASSET_short_deck_2p_omochao_models_17_vertex_arrays_normals_01
};

/* uv. */
NJS_TEX short_deck_2p_omochao_models_17_vertex_arrays_uvs_02[39] = {
ASSET_short_deck_2p_omochao_models_17_vertex_arrays_uvs_02
};

/* attribute_array. */
GJS_ARRAY short_deck_2p_omochao_models_17_vertex_arrays[4] = {
#include "assets/stg51D/short_deck_2p_omochao_models_17_vertex_arrays.inc"
    { short_deck_2p_omochao_models_17_vertex_arrays_fields_0(short_deck_2p_omochao_models_17_vertex_arrays_positions) },
    { short_deck_2p_omochao_models_17_vertex_arrays_fields_1(short_deck_2p_omochao_models_17_vertex_arrays_normals_01) },
    { short_deck_2p_omochao_models_17_vertex_arrays_fields_2(short_deck_2p_omochao_models_17_vertex_arrays_uvs_02) },
    { short_deck_2p_omochao_models_17_vertex_arrays_fields_3(NULL) },
};

/* materials. */
GJS_MATERIAL short_deck_2p_omochao_models_17_opaque_mesh_sets_mesh_materials[10] = {
ASSET_short_deck_2p_omochao_models_17_opaque_mesh_sets_mesh_materials
};

/* gx_displaylist. */
Uint8 short_deck_2p_omochao_models_17_opaque_mesh_sets_display_list[160] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_omochao_models_17_opaque_mesh_sets_display_list
};

/* meshsets. */
GJS_MESHSET short_deck_2p_omochao_models_17_opaque_mesh_sets[1] = {
#include "assets/stg51D/short_deck_2p_omochao_models_17_opaque_mesh_sets.inc"
    { short_deck_2p_omochao_models_17_opaque_mesh_sets_fields_0(short_deck_2p_omochao_models_17_opaque_mesh_sets_mesh_materials, short_deck_2p_omochao_models_17_opaque_mesh_sets_display_list) },
};

/* model. */
GJS_MODEL short_deck_2p_omochao_models_model_16 = {
#include "assets/stg51D/short_deck_2p_omochao_models_model_16.inc"
    short_deck_2p_omochao_models_model_16_fields_0(short_deck_2p_omochao_models_17_vertex_arrays, NULL, short_deck_2p_omochao_models_17_opaque_mesh_sets, NULL)
};

/* object. */
GJS_OBJECT omochao_fallback_dialogue_object_07 = {
#include "assets/stg51D/omochao_fallback_dialogue_object_07.inc"
    omochao_fallback_dialogue_object_07_fields_0(&short_deck_2p_omochao_models_model_16, NULL, &omochao_fallback_dialogue_object_06)
};

/* positions. */
NJS_POINT3 short_deck_2p_omochao_models_18_vertex_arrays_positions[22] = {
ASSET_short_deck_2p_omochao_models_18_vertex_arrays_positions
};

/* normals. */
NJS_VECTOR short_deck_2p_omochao_models_18_vertex_arrays_normals_01[22] = {
ASSET_short_deck_2p_omochao_models_18_vertex_arrays_normals_01
};

/* uv. */
NJS_TEX short_deck_2p_omochao_models_18_vertex_arrays_uvs_02[57] = {
ASSET_short_deck_2p_omochao_models_18_vertex_arrays_uvs_02
};

/* attribute_array. */
GJS_ARRAY short_deck_2p_omochao_models_18_vertex_arrays[4] = {
#include "assets/stg51D/short_deck_2p_omochao_models_18_vertex_arrays.inc"
    { short_deck_2p_omochao_models_18_vertex_arrays_fields_0(short_deck_2p_omochao_models_18_vertex_arrays_positions) },
    { short_deck_2p_omochao_models_18_vertex_arrays_fields_1(short_deck_2p_omochao_models_18_vertex_arrays_normals_01) },
    { short_deck_2p_omochao_models_18_vertex_arrays_fields_2(short_deck_2p_omochao_models_18_vertex_arrays_uvs_02) },
    { short_deck_2p_omochao_models_18_vertex_arrays_fields_3(NULL) },
};

/* materials. */
GJS_MATERIAL short_deck_2p_omochao_models_18_opaque_mesh_sets_mesh_materials[10] = {
ASSET_short_deck_2p_omochao_models_18_opaque_mesh_sets_mesh_materials
};

/* gx_displaylist. */
Uint8 short_deck_2p_omochao_models_18_opaque_mesh_sets_display_list[224] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_omochao_models_18_opaque_mesh_sets_display_list
};

/* meshsets. */
GJS_MESHSET short_deck_2p_omochao_models_18_opaque_mesh_sets[1] = {
#include "assets/stg51D/short_deck_2p_omochao_models_18_opaque_mesh_sets.inc"
    { short_deck_2p_omochao_models_18_opaque_mesh_sets_fields_0(short_deck_2p_omochao_models_18_opaque_mesh_sets_mesh_materials, short_deck_2p_omochao_models_18_opaque_mesh_sets_display_list) },
};

/* model. */
GJS_MODEL short_deck_2p_omochao_models_model_17 = {
#include "assets/stg51D/short_deck_2p_omochao_models_model_17.inc"
    short_deck_2p_omochao_models_model_17_fields_0(short_deck_2p_omochao_models_18_vertex_arrays, NULL, short_deck_2p_omochao_models_18_opaque_mesh_sets, NULL)
};

/* object. */
GJS_OBJECT omochao_fallback_dialogue_object_08 = {
#include "assets/stg51D/omochao_fallback_dialogue_object_08.inc"
    omochao_fallback_dialogue_object_08_fields_0(&short_deck_2p_omochao_models_model_17, &omochao_fallback_dialogue_object_07, NULL)
};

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
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"



typedef struct {
    Uint32 flags;
    Float widthStart;
    Float widthEnd;
    Uint32 colorStart;
    Uint32 colorEnd;
    NJS_TEXLIST *textures;
    Uint32 textureId;
} ActorRibbonConfig;
typedef struct {
    Uint32 status;
    NJS_TEXLIST *textures;
    Uint32 runtime08;
    GJS_MODEL *model;
} ActorModelRegistrySlot;

extern NJS_TEXLIST OmochaoFallbackTextureList;
extern NJS_TEXLIST short_deck_2p_item_box_manager_and_kiran_textures_texture_list;
extern NJS_TEXLIST short_deck_2p_item_box_manager_and_kiran_textures_texture_list;
#include <MAIN/particle_textures_api.h>

Float omochao_fallback_dialogue_follow_boost_acceleration_step =
ASSET_omochao_fallback_dialogue_follow_boost_acceleration_step
;

Float omochao_fallback_dialogue_follow_boost_progress_threshold =
ASSET_omochao_fallback_dialogue_follow_boost_progress_threshold
;

Float omochao_fallback_dialogue_follow_acceleration_damping =
ASSET_omochao_fallback_dialogue_follow_acceleration_damping
;

Sint32 omochao_fallback_dialogue_signed_word_01 =
ASSET_omochao_fallback_dialogue_signed_word_01
;

Sint32 omochao_fallback_dialogue_signed_word_02 =
ASSET_omochao_fallback_dialogue_signed_word_02
;

Sint32 omochao_fallback_dialogue_signed_word_03 =
ASSET_omochao_fallback_dialogue_signed_word_03
;

Sint32 omochao_fallback_dialogue_signed_word_04 =
ASSET_omochao_fallback_dialogue_signed_word_04
;

Float omochao_fallback_dialogue_scale_growth_step =
ASSET_omochao_fallback_dialogue_scale_growth_step
;

Float omochao_fallback_dialogue_scale_shrink_step =
ASSET_omochao_fallback_dialogue_scale_shrink_step
;

Float omochao_fallback_dialogue_animation_speed_step =
ASSET_omochao_fallback_dialogue_animation_speed_step
;

Float omochao_fallback_dialogue_animation_speed_scale =
ASSET_omochao_fallback_dialogue_animation_speed_scale
;

char short_deck_2p_omochao_models_sikake_24_64_name[13] = {
ASSET_short_deck_2p_omochao_models_sikake_24_64_name
};

NJS_TEXNAME short_deck_2p_omochao_models_texture_names[1] = {
#include "assets/stg51D/short_deck_2p_omochao_models_texture_names.inc"
    { short_deck_2p_omochao_models_texture_names_fields_0(short_deck_2p_omochao_models_sikake_24_64_name) },
};

NJS_TEXLIST short_deck_2p_omochao_models_texture_list = {
#include "assets/stg51D/short_deck_2p_omochao_models_texture_list.inc"
    short_deck_2p_omochao_models_texture_list_fields_0(short_deck_2p_omochao_models_texture_names)
};

ActorRibbonConfig omochao_fallback_dialogue_ribbon_config = {
#include "assets/stg51D/omochao_fallback_dialogue_ribbon_config.inc"
    omochao_fallback_dialogue_ribbon_config_fields_0(&short_deck_2p_omochao_models_texture_list)
};

NJS_TEXLIST *short_deck_2p_omochao_models_texture_list_table[5] = {
#include "assets/stg51D/short_deck_2p_omochao_models_texture_list_table.inc"
    short_deck_2p_omochao_models_texture_list_table_fields_0(&OmochaoFallbackTextureList, &short_deck_2p_item_box_manager_and_kiran_textures_texture_list, &al_fast_animated_particle_textures, &short_deck_2p_omochao_models_texture_list),
};

ActorModelRegistrySlot omochao_fallback_dialogue_render_bindings[9] = {
#include "assets/stg51D/omochao_fallback_dialogue_word_values.inc"
    { omochao_fallback_dialogue_word_values_fields_0(&OmochaoFallbackTextureList, NULL) },
    { omochao_fallback_dialogue_word_values_fields_1(&OmochaoFallbackTextureList, NULL) },
    { omochao_fallback_dialogue_word_values_fields_2(&OmochaoFallbackTextureList, NULL) },
    { omochao_fallback_dialogue_word_values_fields_3(&OmochaoFallbackTextureList, NULL) },
    { omochao_fallback_dialogue_word_values_fields_4(&OmochaoFallbackTextureList, NULL) },
    { omochao_fallback_dialogue_word_values_fields_5(&OmochaoFallbackTextureList, NULL) },
    { omochao_fallback_dialogue_word_values_fields_6(&OmochaoFallbackTextureList, NULL) },
    { omochao_fallback_dialogue_word_values_fields_7(&OmochaoFallbackTextureList, NULL) },
    { omochao_fallback_dialogue_word_values_fields_8(&OmochaoFallbackTextureList, NULL) },
};

Sint32 omochao_fallback_dialogue_signed_word_05 =
ASSET_omochao_fallback_dialogue_signed_word_05
;

Sint32 omochao_fallback_dialogue_signed_word_06 =
ASSET_omochao_fallback_dialogue_signed_word_06
;

char short_deck_2p_omochao_models_mhsys_name[6]= {
ASSET_short_deck_2p_omochao_models_mhsys_name
};

Sint32 omochao_fallback_dialogue_signed_word_07[2]={
ASSET_omochao_fallback_dialogue_signed_word_07
};

Sint32 omochao_fallback_dialogue_signed_word_08 =
ASSET_omochao_fallback_dialogue_signed_word_08
;

Sint32 omochao_fallback_dialogue_signed_word_09 =
ASSET_omochao_fallback_dialogue_signed_word_09
;

Float omochao_fallback_dialogue_position_y_offset=
ASSET_omochao_fallback_dialogue_position_y_offset
;

char omochao_fallback_dialogue_characters[40] = "\201\165\216\200\201\166\201\151\203\201\203\142\203\132\201\133\203\127\220\335\222\350\202\252\224\315\210\315\212\117\202\310\202\314\202\276\201\152";

Float omochao_fallback_dialogue_takeoff_vertical_impulse=
ASSET_omochao_fallback_dialogue_takeoff_vertical_impulse
;

CCL_INFO omochao_fallback_dialogue_collision_shapes_01[2] = {
ASSET_omochao_fallback_dialogue_collision_shapes_01
};

CCL_INFO omochao_fallback_dialogue_collision_shapes_02[2] = {
ASSET_omochao_fallback_dialogue_collision_shapes_02
};

CCL_INFO omochao_fallback_dialogue_collision_shapes_03[1] = {
ASSET_omochao_fallback_dialogue_collision_shapes_03
};

CCL_INFO omochao_fallback_dialogue_collision_shapes_04[1] = {
ASSET_omochao_fallback_dialogue_collision_shapes_04
};

Sint32 omochao_fallback_dialogue_signed_word_10=
ASSET_omochao_fallback_dialogue_signed_word_10
;
