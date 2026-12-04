#include "assets/stg55D/omochao_models.inc"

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
extern char lost_colony_2p_omochao_models_sikake_34_64_name[13];
extern char lost_colony_2p_omochao_models_sikake_35_32_name[13];
extern char lost_colony_2p_omochao_models_sikake_41_32_name[13];
extern NJS_TEXNAME lost_colony_2p_omochao_models_texture_names[3];
extern NJS_TEXLIST OmochaoFallbackTextureList;
extern Sint16 lost_colony_2p_omochao_models_model_01_polygons[189];
extern CnkNormalStream14 lost_colony_2p_omochao_models_01_vertices;
extern NJS_CNK_MODEL lost_colony_2p_omochao_models_model_01;
extern NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_01;
extern Sint16 lost_colony_2p_omochao_models_model_02_polygons[215];
extern CnkNormalStream16 lost_colony_2p_omochao_models_02_vertices;
extern NJS_CNK_MODEL lost_colony_2p_omochao_models_model_02;
extern NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_02;
extern Sint16 lost_colony_2p_omochao_models_model_03_polygons[189];
extern CnkNormalStream14 lost_colony_2p_omochao_models_03_vertices;
extern NJS_CNK_MODEL lost_colony_2p_omochao_models_model_03;
extern NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_03;
extern Sint16 lost_colony_2p_omochao_models_model_04_polygons[215];
extern CnkNormalStream16 lost_colony_2p_omochao_models_04_vertices;
extern NJS_CNK_MODEL lost_colony_2p_omochao_models_model_04;
extern NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_04;
extern Sint16 lost_colony_2p_omochao_models_model_05_polygons[45];
extern CnkNormalStream10 lost_colony_2p_omochao_models_05_vertices;
extern NJS_CNK_MODEL lost_colony_2p_omochao_models_model_05;
extern NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_05;
extern Sint16 lost_colony_2p_omochao_models_model_06_polygons[99];
extern CnkNormalStream11 lost_colony_2p_omochao_models_06_vertices;
extern NJS_CNK_MODEL lost_colony_2p_omochao_models_model_06;
extern NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_06;
extern Sint16 lost_colony_2p_omochao_models_model_07_polygons[547];
extern CnkNormalStream40 lost_colony_2p_omochao_models_07_vertices;
extern NJS_CNK_MODEL lost_colony_2p_omochao_models_model_07;
extern NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_07;
extern Sint16 lost_colony_2p_omochao_models_model_08_polygons[137];
extern CnkNormalStream17 lost_colony_2p_omochao_models_08_vertices;
extern NJS_CNK_MODEL lost_colony_2p_omochao_models_model_08;
extern NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_08;
extern Sint16 lost_colony_2p_omochao_models_model_09_polygons[193];
extern CnkNormalStream22 lost_colony_2p_omochao_models_09_vertices;
extern NJS_CNK_MODEL lost_colony_2p_omochao_models_model_09;
extern NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_09;
extern NJS_POINT3 lost_colony_2p_omochao_models_positions_01[14];
extern NJS_VECTOR lost_colony_2p_omochao_models_vectors_01[14];
extern NJS_TEX lost_colony_2p_omochao_models_uvs_01[54];
extern GJS_ARRAY lost_colony_2p_omochao_models_10_vertex_arrays[4];
extern GJS_MATERIAL lost_colony_2p_omochao_models_materials_01[10];
extern Uint8 lost_colony_2p_omochao_models_10_opaque_mesh_sets_display_list[224];
extern GJS_MESHSET lost_colony_2p_omochao_models_10_opaque_mesh_sets[1];
extern GJS_MODEL lost_colony_2p_omochao_models_model_10;
extern GJS_OBJECT omochao_fallback_dialogue_object_01;
extern NJS_POINT3 lost_colony_2p_omochao_models_positions_02[16];
extern NJS_VECTOR lost_colony_2p_omochao_models_vectors_02[16];
extern NJS_TEX lost_colony_2p_omochao_models_uvs_02[62];
extern GJS_ARRAY lost_colony_2p_omochao_models_11_vertex_arrays[4];
extern GJS_MATERIAL lost_colony_2p_omochao_models_materials_02[10];
extern Uint8 lost_colony_2p_omochao_models_11_opaque_mesh_sets_display_list[256];
extern GJS_MESHSET lost_colony_2p_omochao_models_11_opaque_mesh_sets[1];
extern GJS_MODEL lost_colony_2p_omochao_models_model_11;
extern GJS_OBJECT omochao_fallback_dialogue_object_02;
extern NJS_POINT3 lost_colony_2p_omochao_models_positions_03[14];
extern NJS_VECTOR lost_colony_2p_omochao_models_vectors_03[14];
extern NJS_TEX lost_colony_2p_omochao_models_uvs_03[54];
extern GJS_ARRAY lost_colony_2p_omochao_models_12_vertex_arrays[4];
extern GJS_MATERIAL lost_colony_2p_omochao_models_materials_03[10];
extern Uint8 lost_colony_2p_omochao_models_12_opaque_mesh_sets_display_list[224];
extern GJS_MESHSET lost_colony_2p_omochao_models_12_opaque_mesh_sets[1];
extern GJS_MODEL lost_colony_2p_omochao_models_model_12;
extern GJS_OBJECT omochao_fallback_dialogue_object_03;
extern NJS_POINT3 lost_colony_2p_omochao_models_positions_04[16];
extern NJS_VECTOR lost_colony_2p_omochao_models_vectors_04[16];
extern NJS_TEX lost_colony_2p_omochao_models_uvs_04[62];
extern GJS_ARRAY lost_colony_2p_omochao_models_13_vertex_arrays[4];
extern GJS_MATERIAL lost_colony_2p_omochao_models_materials_04[10];
extern Uint8 lost_colony_2p_omochao_models_13_opaque_mesh_sets_display_list[256];
extern GJS_MESHSET lost_colony_2p_omochao_models_13_opaque_mesh_sets[1];
extern GJS_MODEL lost_colony_2p_omochao_models_model_13;
extern GJS_OBJECT omochao_fallback_dialogue_object_04;
extern NJS_POINT3 lost_colony_2p_omochao_models_positions_05[10];
extern NJS_VECTOR lost_colony_2p_omochao_models_vectors_05[10];
extern NJS_TEX lost_colony_2p_omochao_models_uvs_05[10];
extern GJS_ARRAY lost_colony_2p_omochao_models_14_vertex_arrays[4];
extern GJS_MATERIAL lost_colony_2p_omochao_models_materials_05[10];
extern Uint8 lost_colony_2p_omochao_models_14_transparent_mesh_sets_display_list[64];
extern GJS_MESHSET lost_colony_2p_omochao_models_14_transparent_mesh_sets[1];
extern GJS_MODEL lost_colony_2p_omochao_models_model;
extern GJS_OBJECT lost_colony_2p_omochao_models_object;
extern NJS_POINT3 lost_colony_2p_omochao_models_positions_06[11];
extern NJS_VECTOR lost_colony_2p_omochao_models_vectors_06[11];
extern NJS_TEX lost_colony_2p_omochao_models_uvs_06[26];
extern GJS_ARRAY lost_colony_2p_omochao_models_15_vertex_arrays[4];
extern GJS_MATERIAL lost_colony_2p_omochao_models_materials_06[10];
extern Uint8 lost_colony_2p_omochao_models_15_opaque_mesh_sets_display_list[96];
extern GJS_MESHSET lost_colony_2p_omochao_models_15_opaque_mesh_sets[1];
extern GJS_MODEL lost_colony_2p_omochao_models_model_15;
extern GJS_OBJECT omochao_fallback_dialogue_object_05;
extern NJS_POINT3 lost_colony_2p_omochao_models_positions_07[40];
extern NJS_VECTOR lost_colony_2p_omochao_models_vectors_07[40];
extern NJS_TEX lost_colony_2p_omochao_models_uvs_07[158];
extern GJS_ARRAY lost_colony_2p_omochao_models_16_vertex_arrays[4];
extern GJS_MATERIAL lost_colony_2p_omochao_models_materials_07[10];
extern GJS_MATERIAL lost_colony_2p_omochao_models_materials_08[2];
extern GJS_MATERIAL lost_colony_2p_omochao_models_materials_09[2];
extern Uint8 lost_colony_2p_omochao_models_16_opaque_mesh_sets_display_list[128];
extern Uint8 lost_colony_2p_omochao_models_16_opaque_mesh_sets_display_list_01[320];
extern Uint8 lost_colony_2p_omochao_models_16_opaque_mesh_sets_display_list_02[160];
extern GJS_MESHSET lost_colony_2p_omochao_models_16_opaque_mesh_sets[3];
extern GJS_MODEL lost_colony_2p_omochao_models_model_16;
extern GJS_OBJECT omochao_fallback_dialogue_object_06;
extern NJS_POINT3 lost_colony_2p_omochao_models_positions_08[17];
extern NJS_VECTOR lost_colony_2p_omochao_models_vectors_08[17];
extern NJS_TEX lost_colony_2p_omochao_models_uvs_08[39];
extern GJS_ARRAY lost_colony_2p_omochao_models_17_vertex_arrays[4];
extern GJS_MATERIAL lost_colony_2p_omochao_models_materials_10[10];
extern Uint8 lost_colony_2p_omochao_models_17_opaque_mesh_sets_display_list[160];
extern GJS_MESHSET lost_colony_2p_omochao_models_17_opaque_mesh_sets[1];
extern GJS_MODEL lost_colony_2p_omochao_models_model_17;
extern GJS_OBJECT omochao_fallback_dialogue_object_07;
extern NJS_POINT3 lost_colony_2p_omochao_models_positions_09[22];
extern NJS_VECTOR lost_colony_2p_omochao_models_vectors_09[22];
extern NJS_TEX lost_colony_2p_omochao_models_uvs_09[57];
extern GJS_ARRAY lost_colony_2p_omochao_models_18_vertex_arrays[4];
extern GJS_MATERIAL lost_colony_2p_omochao_models_materials_11[10];
extern Uint8 lost_colony_2p_omochao_models_18_opaque_mesh_sets_display_list[224];
extern GJS_MESHSET lost_colony_2p_omochao_models_18_opaque_mesh_sets[1];
extern GJS_MODEL lost_colony_2p_omochao_models_model_18;
extern GJS_OBJECT omochao_fallback_dialogue_object_08;

/* string. */
char lost_colony_2p_omochao_models_sikake_34_64_name[13] __attribute__((aligned(4))) = "sikake_34_64";

/* string. */
char lost_colony_2p_omochao_models_sikake_35_32_name[13] __attribute__((aligned(4))) = "sikake_35_32";

/* string. */
char lost_colony_2p_omochao_models_sikake_41_32_name[13] __attribute__((aligned(4))) = "sikake_41_32";

/* texture_names. */
NJS_TEXNAME lost_colony_2p_omochao_models_texture_names[3] = {
#include "assets/stg55D/lost_colony_2p_omochao_models_texture_names.inc"
    { lost_colony_2p_omochao_models_texture_names_fields_0(lost_colony_2p_omochao_models_sikake_34_64_name) },
    { lost_colony_2p_omochao_models_texture_names_fields_1(lost_colony_2p_omochao_models_sikake_35_32_name) },
    { lost_colony_2p_omochao_models_texture_names_fields_2(lost_colony_2p_omochao_models_sikake_41_32_name) },
};

/* texture_list. */
NJS_TEXLIST OmochaoFallbackTextureList = {
#include "assets/stg55D/OmochaoFallbackTextureList.inc"
    OmochaoFallbackTextureList_fields_0(lost_colony_2p_omochao_models_texture_names)
};

/* chunk_polygons. */
Sint16 lost_colony_2p_omochao_models_model_01_polygons[189] = {
ASSET_lost_colony_2p_omochao_models_model_01_polygons
};

/* chunk_vertices. */
CnkNormalStream14 lost_colony_2p_omochao_models_01_vertices = {
ASSET_lost_colony_2p_omochao_models_01_vertices
};

/* model. */
NJS_CNK_MODEL lost_colony_2p_omochao_models_model_01 = {
#include "assets/stg55D/lost_colony_2p_omochao_models_model_01.inc"
    lost_colony_2p_omochao_models_model_01_fields_0((Sint32*)&lost_colony_2p_omochao_models_01_vertices, lost_colony_2p_omochao_models_model_01_polygons)
};

/* object. */
NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_01 = {
#include "assets/stg55D/omochao_fallback_dialogue_chunk_object_01.inc"
    omochao_fallback_dialogue_chunk_object_01_fields_0(&lost_colony_2p_omochao_models_model_01, NULL, NULL)
};

/* chunk_polygons. */
Sint16 lost_colony_2p_omochao_models_model_02_polygons[215] = {
ASSET_lost_colony_2p_omochao_models_model_02_polygons
};

/* chunk_vertices. */
CnkNormalStream16 lost_colony_2p_omochao_models_02_vertices = {
ASSET_lost_colony_2p_omochao_models_02_vertices
};

/* model. */
NJS_CNK_MODEL lost_colony_2p_omochao_models_model_02 = {
#include "assets/stg55D/lost_colony_2p_omochao_models_model_02.inc"
    lost_colony_2p_omochao_models_model_02_fields_0((Sint32*)&lost_colony_2p_omochao_models_02_vertices, lost_colony_2p_omochao_models_model_02_polygons)
};

/* object. */
NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_02 = {
#include "assets/stg55D/omochao_fallbac/k_dialogue_chunk_object_02.inc"
    k_dialogue_chunk_object_02_fields_0(&lost_colony_2p_omochao_models_model_02, &omochao_fallback_dialogue_chunk_object_01)
};

/* chunk_polygons. */
Sint16 lost_colony_2p_omochao_models_model_03_polygons[189] = {
ASSET_lost_colony_2p_omochao_models_model_03_polygons
};

/* chunk_vertices. */
CnkNormalStream14 lost_colony_2p_omochao_models_03_vertices = {
ASSET_lost_colony_2p_omochao_models_03_vertices
};

/* model. */
NJS_CNK_MODEL lost_colony_2p_omochao_models_model_03 = {
#include "assets/stg55D/lost_colony_2p_omochao_models_model_03.inc"
    lost_colony_2p_omochao_models_model_03_fields_0((Sint32*)&lost_colony_2p_omochao_models_03_vertices, lost_colony_2p_omochao_models_model_03_polygons)
};

/* object. */
NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_03 = {
#include "assets/stg55D/omochao_fallback_dialogue_chunk_object_03.inc"
    omochao_fallback_dialogue_chunk_object_03_fields_0(&lost_colony_2p_omochao_models_model_03, NULL, &omochao_fallback_dialogue_chunk_object_02)
};

/* chunk_polygons. */
Sint16 lost_colony_2p_omochao_models_model_04_polygons[215] = {
ASSET_lost_colony_2p_omochao_models_model_04_polygons
};

/* chunk_vertices. */
CnkNormalStream16 lost_colony_2p_omochao_models_04_vertices = {
ASSET_lost_colony_2p_omochao_models_04_vertices
};

/* model. */
NJS_CNK_MODEL lost_colony_2p_omochao_models_model_04 = {
#include "assets/stg55D/lost_colony_2p_omochao_models_model_04.inc"
    lost_colony_2p_omochao_models_model_04_fields_0((Sint32*)&lost_colony_2p_omochao_models_04_vertices, lost_colony_2p_omochao_models_model_04_polygons)
};

/* object. */
NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_04 = {
#include "assets/stg55D/omochao_fallbac/k_dialogue_chunk_object_04.inc"
    k_dialogue_chunk_object_04_fields_0(&lost_colony_2p_omochao_models_model_04, &omochao_fallback_dialogue_chunk_object_03)
};

/* chunk_polygons. */
Sint16 lost_colony_2p_omochao_models_model_05_polygons[45] = {
ASSET_lost_colony_2p_omochao_models_model_05_polygons
};

/* chunk_vertices. */
CnkNormalStream10 lost_colony_2p_omochao_models_05_vertices = {
ASSET_lost_colony_2p_omochao_models_05_vertices
};

/* model. */
NJS_CNK_MODEL lost_colony_2p_omochao_models_model_05 = {
#include "assets/stg55D/lost_colony_2p_omochao_models_model_05.inc"
    lost_colony_2p_omochao_models_model_05_fields_0((Sint32*)&lost_colony_2p_omochao_models_05_vertices, lost_colony_2p_omochao_models_model_05_polygons)
};

/* object. */
NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_05 = {
#include "assets/stg55D/omochao_fallback_dialogue_chunk_object_05.inc"
    omochao_fallback_dialogue_chunk_object_05_fields_0(&lost_colony_2p_omochao_models_model_05, NULL, NULL)
};

/* chunk_polygons. */
Sint16 lost_colony_2p_omochao_models_model_06_polygons[99] = {
ASSET_lost_colony_2p_omochao_models_model_06_polygons
};

/* chunk_vertices. */
CnkNormalStream11 lost_colony_2p_omochao_models_06_vertices = {
ASSET_lost_colony_2p_omochao_models_06_vertices
};

/* model. */
NJS_CNK_MODEL lost_colony_2p_omochao_models_model_06 = {
#include "assets/stg55D/lost_colony_2p_omochao_models_model_06.inc"
    lost_colony_2p_omochao_models_model_06_fields_0((Sint32*)&lost_colony_2p_omochao_models_06_vertices, lost_colony_2p_omochao_models_model_06_polygons)
};

/* object. */
NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_06 = {
#include "assets/stg55D/omochao_fallback/dialogue_chunk_object_06.inc"
    dialogue_chunk_object_06_fields_0(&lost_colony_2p_omochao_models_model_06, &omochao_fallback_dialogue_chunk_object_05)
};

/* chunk_polygons. */
Sint16 lost_colony_2p_omochao_models_model_07_polygons[547] = {
ASSET_lost_colony_2p_omochao_models_model_07_polygons
};

/* chunk_vertices. */
CnkNormalStream40 lost_colony_2p_omochao_models_07_vertices = {
ASSET_lost_colony_2p_omochao_models_07_vertices
};

/* model. */
NJS_CNK_MODEL lost_colony_2p_omochao_models_model_07 = {
#include "assets/stg55D/lost_colony_2p_omochao_models_model_07.inc"
    lost_colony_2p_omochao_models_model_07_fields_0((Sint32*)&lost_colony_2p_omochao_models_07_vertices, lost_colony_2p_omochao_models_model_07_polygons)
};

/* object. */
NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_07 = {
#include "assets/stg55D/omochao_fallbac/k_dialogue_chunk_object_07.inc"
    k_dialogue_chunk_object_07_fields_0(&lost_colony_2p_omochao_models_model_07, &omochao_fallback_dialogue_chunk_object_06, &omochao_fallback_dialogue_chunk_object_04)
};

/* chunk_polygons. */
Sint16 lost_colony_2p_omochao_models_model_08_polygons[137] = {
ASSET_lost_colony_2p_omochao_models_model_08_polygons
};

/* chunk_vertices. */
CnkNormalStream17 lost_colony_2p_omochao_models_08_vertices = {
ASSET_lost_colony_2p_omochao_models_08_vertices
};

/* model. */
NJS_CNK_MODEL lost_colony_2p_omochao_models_model_08 = {
#include "assets/stg55D/lost_colony_2p_omochao_models_model_08.inc"
    lost_colony_2p_omochao_models_model_08_fields_0((Sint32*)&lost_colony_2p_omochao_models_08_vertices, lost_colony_2p_omochao_models_model_08_polygons)
};

/* object. */
NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_08 = {
#include "assets/stg55D/omochao_fallback_dialogue_chunk_object_08.inc"
    omochao_fallback_dialogue_chunk_object_08_fields_0(&lost_colony_2p_omochao_models_model_08, NULL, &omochao_fallback_dialogue_chunk_object_07)
};

/* chunk_polygons. */
Sint16 lost_colony_2p_omochao_models_model_09_polygons[193] = {
ASSET_lost_colony_2p_omochao_models_model_09_polygons
};

/* chunk_vertices. */
CnkNormalStream22 lost_colony_2p_omochao_models_09_vertices = {
ASSET_lost_colony_2p_omochao_models_09_vertices
};

/* model. */
NJS_CNK_MODEL lost_colony_2p_omochao_models_model_09 = {
#include "assets/stg55D/lost_colony_2p_omochao_models_model_09.inc"
    lost_colony_2p_omochao_models_model_09_fields_0((Sint32*)&lost_colony_2p_omochao_models_09_vertices, lost_colony_2p_omochao_models_model_09_polygons)
};

/* object. */
NJS_CNK_OBJECT omochao_fallback_dialogue_chunk_object_09 = {
#include "assets/stg55D/omochao_fallback_dialogue_chunk_object_09.inc"
    omochao_fallback_dialogue_chunk_object_09_fields_0(&lost_colony_2p_omochao_models_model_09, &omochao_fallback_dialogue_chunk_object_08, NULL)
};

/* positions. */
NJS_POINT3 lost_colony_2p_omochao_models_positions_01[14] = {
ASSET_lost_colony_2p_omochao_models_positions_01
};

/* normals. */
NJS_VECTOR lost_colony_2p_omochao_models_vectors_01[14] = {
ASSET_lost_colony_2p_omochao_models_vectors_01
};

/* uv. */
NJS_TEX lost_colony_2p_omochao_models_uvs_01[54] = {
ASSET_lost_colony_2p_omochao_models_uvs_01
};

/* attribute_array. */
GJS_ARRAY lost_colony_2p_omochao_models_10_vertex_arrays[4] = {
#include "assets/stg55D/lost_colony_2p_omochao_models_10_vertex_arrays.inc"
    { lost_colony_2p_omochao_models_10_vertex_arrays_fields_0(lost_colony_2p_omochao_models_positions_01) },
    { lost_colony_2p_omochao_models_10_vertex_arrays_fields_1(lost_colony_2p_omochao_models_vectors_01) },
    { lost_colony_2p_omochao_models_10_vertex_arrays_fields_2(lost_colony_2p_omochao_models_uvs_01) },
    { lost_colony_2p_omochao_models_10_vertex_arrays_fields_3(NULL) },
};

/* materials. */
GJS_MATERIAL lost_colony_2p_omochao_models_materials_01[10] = {
ASSET_lost_colony_2p_omochao_models_materials_01
};

/* gx_displaylist. */
#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 lost_colony_2p_omochao_models_10_opaque_mesh_sets_display_list[224] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_omochao_models_10_opaque_mesh_sets_display_list
};

/* meshsets. */
GJS_MESHSET lost_colony_2p_omochao_models_10_opaque_mesh_sets[1] = {
#include "assets/stg55D/lost_colony_2p_omochao_models_10_opaque_mesh_sets.inc"
    { lost_colony_2p_omochao_models_10_opaque_mesh_sets_fields_0(lost_colony_2p_omochao_models_materials_01, lost_colony_2p_omochao_models_10_opaque_mesh_sets_display_list) },
};

/* model. */
GJS_MODEL lost_colony_2p_omochao_models_model_10 = {
#include "assets/stg55D/lost_colony_2p_omochao_models_model_10.inc"
    lost_colony_2p_omochao_models_model_10_fields_0(lost_colony_2p_omochao_models_10_vertex_arrays, NULL, lost_colony_2p_omochao_models_10_opaque_mesh_sets, NULL)
};

/* object. */
GJS_OBJECT omochao_fallback_dialogue_object_01 = {
#include "assets/stg55D/omochao_fallback_dialogue_object_01.inc"
    omochao_fallback_dialogue_object_01_fields_0(&lost_colony_2p_omochao_models_model_10, NULL, NULL)
};

/* positions. */
NJS_POINT3 lost_colony_2p_omochao_models_positions_02[16] = {
ASSET_lost_colony_2p_omochao_models_positions_02
};

/* normals. */
NJS_VECTOR lost_colony_2p_omochao_models_vectors_02[16] = {
ASSET_lost_colony_2p_omochao_models_vectors_02
};

/* uv. */
NJS_TEX lost_colony_2p_omochao_models_uvs_02[62] = {
ASSET_lost_colony_2p_omochao_models_uvs_02
};

/* attribute_array. */
GJS_ARRAY lost_colony_2p_omochao_models_11_vertex_arrays[4] = {
#include "assets/stg55D/lost_colony_2p_omochao_models_11_vertex_arrays.inc"
    { lost_colony_2p_omochao_models_11_vertex_arrays_fields_0(lost_colony_2p_omochao_models_positions_02) },
    { lost_colony_2p_omochao_models_11_vertex_arrays_fields_1(lost_colony_2p_omochao_models_vectors_02) },
    { lost_colony_2p_omochao_models_11_vertex_arrays_fields_2(lost_colony_2p_omochao_models_uvs_02) },
    { lost_colony_2p_omochao_models_11_vertex_arrays_fields_3(NULL) },
};

/* materials. */
GJS_MATERIAL lost_colony_2p_omochao_models_materials_02[10] = {
ASSET_lost_colony_2p_omochao_models_materials_02
};

/* gx_displaylist. */
Uint8 lost_colony_2p_omochao_models_11_opaque_mesh_sets_display_list[256] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_omochao_models_11_opaque_mesh_sets_display_list
};

/* meshsets. */
GJS_MESHSET lost_colony_2p_omochao_models_11_opaque_mesh_sets[1] = {
#include "assets/stg55D/lost_colony_2p_omochao_models_11_opaque_mesh_sets.inc"
    { lost_colony_2p_omochao_models_11_opaque_mesh_sets_fields_0(lost_colony_2p_omochao_models_materials_02, lost_colony_2p_omochao_models_11_opaque_mesh_sets_display_list) },
};

/* model. */
GJS_MODEL lost_colony_2p_omochao_models_model_11 = {
#include "assets/stg55D/lost_colony_2p_omochao_models_model_11.inc"
    lost_colony_2p_omochao_models_model_11_fields_0(lost_colony_2p_omochao_models_11_vertex_arrays, NULL, lost_colony_2p_omochao_models_11_opaque_mesh_sets, NULL)
};

/* object. */
GJS_OBJECT omochao_fallback_dialogue_object_02 = {
#include "assets/stg55D/omochao_fallbac/k_dialogue_object_02.inc"
    k_dialogue_object_02_fields_0(&lost_colony_2p_omochao_models_model_11, &omochao_fallback_dialogue_object_01)
};

/* positions. */
NJS_POINT3 lost_colony_2p_omochao_models_positions_03[14] = {
ASSET_lost_colony_2p_omochao_models_positions_03
};

/* normals. */
NJS_VECTOR lost_colony_2p_omochao_models_vectors_03[14] = {
ASSET_lost_colony_2p_omochao_models_vectors_03
};

/* uv. */
NJS_TEX lost_colony_2p_omochao_models_uvs_03[54] = {
ASSET_lost_colony_2p_omochao_models_uvs_03
};

/* attribute_array. */
GJS_ARRAY lost_colony_2p_omochao_models_12_vertex_arrays[4] = {
#include "assets/stg55D/lost_colony_2p_omochao_models_12_vertex_arrays.inc"
    { lost_colony_2p_omochao_models_12_vertex_arrays_fields_0(lost_colony_2p_omochao_models_positions_03) },
    { lost_colony_2p_omochao_models_12_vertex_arrays_fields_1(lost_colony_2p_omochao_models_vectors_03) },
    { lost_colony_2p_omochao_models_12_vertex_arrays_fields_2(lost_colony_2p_omochao_models_uvs_03) },
    { lost_colony_2p_omochao_models_12_vertex_arrays_fields_3(NULL) },
};

/* materials. */
GJS_MATERIAL lost_colony_2p_omochao_models_materials_03[10] = {
ASSET_lost_colony_2p_omochao_models_materials_03
};

/* gx_displaylist. */
Uint8 lost_colony_2p_omochao_models_12_opaque_mesh_sets_display_list[224] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_omochao_models_12_opaque_mesh_sets_display_list
};

/* meshsets. */
GJS_MESHSET lost_colony_2p_omochao_models_12_opaque_mesh_sets[1] = {
#include "assets/stg55D/lost_colony_2p_omochao_models_12_opaque_mesh_sets.inc"
    { lost_colony_2p_omochao_models_12_opaque_mesh_sets_fields_0(lost_colony_2p_omochao_models_materials_03, lost_colony_2p_omochao_models_12_opaque_mesh_sets_display_list) },
};

/* model. */
GJS_MODEL lost_colony_2p_omochao_models_model_12 = {
#include "assets/stg55D/lost_colony_2p_omochao_models_model_12.inc"
    lost_colony_2p_omochao_models_model_12_fields_0(lost_colony_2p_omochao_models_12_vertex_arrays, NULL, lost_colony_2p_omochao_models_12_opaque_mesh_sets, NULL)
};

/* object. */
GJS_OBJECT omochao_fallback_dialogue_object_03 = {
#include "assets/stg55D/omochao_fallback_dialogue_object_03.inc"
    omochao_fallback_dialogue_object_03_fields_0(&lost_colony_2p_omochao_models_model_12, NULL, &omochao_fallback_dialogue_object_02)
};

/* positions. */
NJS_POINT3 lost_colony_2p_omochao_models_positions_04[16] = {
ASSET_lost_colony_2p_omochao_models_positions_04
};

/* normals. */
NJS_VECTOR lost_colony_2p_omochao_models_vectors_04[16] = {
ASSET_lost_colony_2p_omochao_models_vectors_04
};

/* uv. */
NJS_TEX lost_colony_2p_omochao_models_uvs_04[62] = {
ASSET_lost_colony_2p_omochao_models_uvs_04
};

/* attribute_array. */
GJS_ARRAY lost_colony_2p_omochao_models_13_vertex_arrays[4] = {
#include "assets/stg55D/lost_colony_2p_omochao_models_13_vertex_arrays.inc"
    { lost_colony_2p_omochao_models_13_vertex_arrays_fields_0(lost_colony_2p_omochao_models_positions_04) },
    { lost_colony_2p_omochao_models_13_vertex_arrays_fields_1(lost_colony_2p_omochao_models_vectors_04) },
    { lost_colony_2p_omochao_models_13_vertex_arrays_fields_2(lost_colony_2p_omochao_models_uvs_04) },
    { lost_colony_2p_omochao_models_13_vertex_arrays_fields_3(NULL) },
};

/* materials. */
GJS_MATERIAL lost_colony_2p_omochao_models_materials_04[10] = {
ASSET_lost_colony_2p_omochao_models_materials_04
};

/* gx_displaylist. */
Uint8 lost_colony_2p_omochao_models_13_opaque_mesh_sets_display_list[256] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_omochao_models_13_opaque_mesh_sets_display_list
};

/* meshsets. */
GJS_MESHSET lost_colony_2p_omochao_models_13_opaque_mesh_sets[1] = {
#include "assets/stg55D/lost_colony_2p_omochao_models_13_opaque_mesh_sets.inc"
    { lost_colony_2p_omochao_models_13_opaque_mesh_sets_fields_0(lost_colony_2p_omochao_models_materials_04, lost_colony_2p_omochao_models_13_opaque_mesh_sets_display_list) },
};

/* model. */
GJS_MODEL lost_colony_2p_omochao_models_model_13 = {
#include "assets/stg55D/lost_colony_2p_omochao_models_model_13.inc"
    lost_colony_2p_omochao_models_model_13_fields_0(lost_colony_2p_omochao_models_13_vertex_arrays, NULL, lost_colony_2p_omochao_models_13_opaque_mesh_sets, NULL)
};

/* object. */
GJS_OBJECT omochao_fallback_dialogue_object_04 = {
#include "assets/stg55D/omochao_fallbac/k_dialogue_object_04.inc"
    k_dialogue_object_04_fields_0(&lost_colony_2p_omochao_models_model_13, &omochao_fallback_dialogue_object_03)
};

/* positions. */
NJS_POINT3 lost_colony_2p_omochao_models_positions_05[10] = {
ASSET_lost_colony_2p_omochao_models_positions_05
};

/* normals. */
NJS_VECTOR lost_colony_2p_omochao_models_vectors_05[10] = {
ASSET_lost_colony_2p_omochao_models_vectors_05
};

/* uv. */
NJS_TEX lost_colony_2p_omochao_models_uvs_05[10] = {
ASSET_lost_colony_2p_omochao_models_uvs_05
};

/* attribute_array. */
GJS_ARRAY lost_colony_2p_omochao_models_14_vertex_arrays[4] = {
#include "assets/stg55D/lost_colony_2p_omochao_models_14_vertex_arrays.inc"
    { lost_colony_2p_omochao_models_14_vertex_arrays_fields_0(lost_colony_2p_omochao_models_positions_05) },
    { lost_colony_2p_omochao_models_14_vertex_arrays_fields_1(lost_colony_2p_omochao_models_vectors_05) },
    { lost_colony_2p_omochao_models_14_vertex_arrays_fields_2(lost_colony_2p_omochao_models_uvs_05) },
    { lost_colony_2p_omochao_models_14_vertex_arrays_fields_3(NULL) },
};

/* materials. */
GJS_MATERIAL lost_colony_2p_omochao_models_materials_05[10] = {
ASSET_lost_colony_2p_omochao_models_materials_05
};

/* gx_displaylist. */
Uint8 lost_colony_2p_omochao_models_14_transparent_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_omochao_models_14_transparent_mesh_sets_display_list
};

/* meshsets. */
GJS_MESHSET lost_colony_2p_omochao_models_14_transparent_mesh_sets[1] = {
#include "assets/stg55D/lost_colony_2p_omochao_models_14_transparent_mesh_sets.inc"
    { lost_colony_2p_omochao_models_14_transparent_mesh_sets_fields_0(lost_colony_2p_omochao_models_materials_05, lost_colony_2p_omochao_models_14_transparent_mesh_sets_display_list) },
};

/* model. */
GJS_MODEL lost_colony_2p_omochao_models_model = {
#include "assets/stg55D/lost_colony_2p_omochao_models_model.inc"
    lost_colony_2p_omochao_models_model_fields_0(lost_colony_2p_omochao_models_14_vertex_arrays, NULL, NULL, lost_colony_2p_omochao_models_14_transparent_mesh_sets)
};

/* object. */
GJS_OBJECT lost_colony_2p_omochao_models_object = {
#include "assets/stg55D/lost_colony_2p_omochao_models_object.inc"
    lost_colony_2p_omochao_models_object_fields_0(&lost_colony_2p_omochao_models_model, NULL, NULL)
};

/* positions. */
NJS_POINT3 lost_colony_2p_omochao_models_positions_06[11] = {
ASSET_lost_colony_2p_omochao_models_positions_06
};

/* normals. */
NJS_VECTOR lost_colony_2p_omochao_models_vectors_06[11] = {
ASSET_lost_colony_2p_omochao_models_vectors_06
};

/* uv. */
NJS_TEX lost_colony_2p_omochao_models_uvs_06[26] = {
ASSET_lost_colony_2p_omochao_models_uvs_06
};

/* attribute_array. */
GJS_ARRAY lost_colony_2p_omochao_models_15_vertex_arrays[4] = {
#include "assets/stg55D/lost_colony_2p_omochao_models_15_vertex_arrays.inc"
    { lost_colony_2p_omochao_models_15_vertex_arrays_fields_0(lost_colony_2p_omochao_models_positions_06) },
    { lost_colony_2p_omochao_models_15_vertex_arrays_fields_1(lost_colony_2p_omochao_models_vectors_06) },
    { lost_colony_2p_omochao_models_15_vertex_arrays_fields_2(lost_colony_2p_omochao_models_uvs_06) },
    { lost_colony_2p_omochao_models_15_vertex_arrays_fields_3(NULL) },
};

/* materials. */
GJS_MATERIAL lost_colony_2p_omochao_models_materials_06[10] = {
ASSET_lost_colony_2p_omochao_models_materials_06
};

/* gx_displaylist. */
Uint8 lost_colony_2p_omochao_models_15_opaque_mesh_sets_display_list[96] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_omochao_models_15_opaque_mesh_sets_display_list
};

/* meshsets. */
GJS_MESHSET lost_colony_2p_omochao_models_15_opaque_mesh_sets[1] = {
#include "assets/stg55D/lost_colony_2p_omochao_models_15_opaque_mesh_sets.inc"
    { lost_colony_2p_omochao_models_15_opaque_mesh_sets_fields_0(lost_colony_2p_omochao_models_materials_06, lost_colony_2p_omochao_models_15_opaque_mesh_sets_display_list) },
};

/* model. */
GJS_MODEL lost_colony_2p_omochao_models_model_15 = {
#include "assets/stg55D/lost_colony_2p_omochao_models_model_15.inc"
    lost_colony_2p_omochao_models_model_15_fields_0(lost_colony_2p_omochao_models_15_vertex_arrays, NULL, lost_colony_2p_omochao_models_15_opaque_mesh_sets, NULL)
};

/* object. */
GJS_OBJECT omochao_fallback_dialogue_object_05 = {
#include "assets/stg55D/omochao_fallback_dialogue_object_05.inc"
    omochao_fallback_dialogue_object_05_fields_0(&lost_colony_2p_omochao_models_model_15, NULL, &lost_colony_2p_omochao_models_object)
};

/* positions. */
NJS_POINT3 lost_colony_2p_omochao_models_positions_07[40] = {
ASSET_lost_colony_2p_omochao_models_positions_07
};

/* normals. */
NJS_VECTOR lost_colony_2p_omochao_models_vectors_07[40] = {
ASSET_lost_colony_2p_omochao_models_vectors_07
};

/* uv. */
NJS_TEX lost_colony_2p_omochao_models_uvs_07[158] = {
ASSET_lost_colony_2p_omochao_models_uvs_07
};

/* attribute_array. */
GJS_ARRAY lost_colony_2p_omochao_models_16_vertex_arrays[4] = {
#include "assets/stg55D/lost_colony_2p_omochao_models_16_vertex_arrays.inc"
    { lost_colony_2p_omochao_models_16_vertex_arrays_fields_0(lost_colony_2p_omochao_models_positions_07) },
    { lost_colony_2p_omochao_models_16_vertex_arrays_fields_1(lost_colony_2p_omochao_models_vectors_07) },
    { lost_colony_2p_omochao_models_16_vertex_arrays_fields_2(lost_colony_2p_omochao_models_uvs_07) },
    { lost_colony_2p_omochao_models_16_vertex_arrays_fields_3(NULL) },
};

/* materials. */
GJS_MATERIAL lost_colony_2p_omochao_models_materials_07[10] = {
ASSET_lost_colony_2p_omochao_models_materials_07
};

/* materials. */
GJS_MATERIAL lost_colony_2p_omochao_models_materials_08[2] = {
ASSET_lost_colony_2p_omochao_models_materials_08
};

/* materials. */
GJS_MATERIAL lost_colony_2p_omochao_models_materials_09[2] = {
ASSET_lost_colony_2p_omochao_models_materials_09
};

/* gx_displaylist. */
Uint8 lost_colony_2p_omochao_models_16_opaque_mesh_sets_display_list[128] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_omochao_models_16_opaque_mesh_sets_display_list
};

/* gx_displaylist. */
Uint8 lost_colony_2p_omochao_models_16_opaque_mesh_sets_display_list_01[320] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_omochao_models_16_opaque_mesh_sets_display_list_01
};

/* gx_displaylist. */
Uint8 lost_colony_2p_omochao_models_16_opaque_mesh_sets_display_list_02[160] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_omochao_models_16_opaque_mesh_sets_display_list_02
};

/* meshsets. */
GJS_MESHSET lost_colony_2p_omochao_models_16_opaque_mesh_sets[3] = {
#include "assets/stg55D/lost_colony_2p_omochao_models_16_opaque_mesh_sets.inc"
    { lost_colony_2p_omochao_models_16_opaque_mesh_sets_fields_0(lost_colony_2p_omochao_models_materials_07, lost_colony_2p_omochao_models_16_opaque_mesh_sets_display_list) },
    { lost_colony_2p_omochao_models_16_opaque_mesh_sets_fields_1(lost_colony_2p_omochao_models_materials_08, lost_colony_2p_omochao_models_16_opaque_mesh_sets_display_list_01) },
    { lost_colony_2p_omochao_models_16_opaque_mesh_sets_fields_2(lost_colony_2p_omochao_models_materials_09, lost_colony_2p_omochao_models_16_opaque_mesh_sets_display_list_02) },
};

/* model. */
GJS_MODEL lost_colony_2p_omochao_models_model_16 = {
#include "assets/stg55D/lost_colony_2p_omochao_models_model_16.inc"
    lost_colony_2p_omochao_models_model_16_fields_0(lost_colony_2p_omochao_models_16_vertex_arrays, NULL, lost_colony_2p_omochao_models_16_opaque_mesh_sets, NULL)
};

/* object. */
GJS_OBJECT omochao_fallback_dialogue_object_06 = {
#include "assets/stg55D/omochao_fallbac/k_dialogue_object_06.inc"
    k_dialogue_object_06_fields_0(&lost_colony_2p_omochao_models_model_16, &omochao_fallback_dialogue_object_05, &omochao_fallback_dialogue_object_04)
};

/* positions. */
NJS_POINT3 lost_colony_2p_omochao_models_positions_08[17] = {
ASSET_lost_colony_2p_omochao_models_positions_08
};

/* normals. */
NJS_VECTOR lost_colony_2p_omochao_models_vectors_08[17] = {
ASSET_lost_colony_2p_omochao_models_vectors_08
};

/* uv. */
NJS_TEX lost_colony_2p_omochao_models_uvs_08[39] = {
ASSET_lost_colony_2p_omochao_models_uvs_08
};

/* attribute_array. */
GJS_ARRAY lost_colony_2p_omochao_models_17_vertex_arrays[4] = {
#include "assets/stg55D/lost_colony_2p_omochao_models_17_vertex_arrays.inc"
    { lost_colony_2p_omochao_models_17_vertex_arrays_fields_0(lost_colony_2p_omochao_models_positions_08) },
    { lost_colony_2p_omochao_models_17_vertex_arrays_fields_1(lost_colony_2p_omochao_models_vectors_08) },
    { lost_colony_2p_omochao_models_17_vertex_arrays_fields_2(lost_colony_2p_omochao_models_uvs_08) },
    { lost_colony_2p_omochao_models_17_vertex_arrays_fields_3(NULL) },
};

/* materials. */
GJS_MATERIAL lost_colony_2p_omochao_models_materials_10[10] = {
ASSET_lost_colony_2p_omochao_models_materials_10
};

/* gx_displaylist. */
Uint8 lost_colony_2p_omochao_models_17_opaque_mesh_sets_display_list[160] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_omochao_models_17_opaque_mesh_sets_display_list
};

/* meshsets. */
GJS_MESHSET lost_colony_2p_omochao_models_17_opaque_mesh_sets[1] = {
#include "assets/stg55D/lost_colony_2p_omochao_models_17_opaque_mesh_sets.inc"
    { lost_colony_2p_omochao_models_17_opaque_mesh_sets_fields_0(lost_colony_2p_omochao_models_materials_10, lost_colony_2p_omochao_models_17_opaque_mesh_sets_display_list) },
};

/* model. */
GJS_MODEL lost_colony_2p_omochao_models_model_17 = {
#include "assets/stg55D/lost_colony_2p_omochao_models_model_17.inc"
    lost_colony_2p_omochao_models_model_17_fields_0(lost_colony_2p_omochao_models_17_vertex_arrays, NULL, lost_colony_2p_omochao_models_17_opaque_mesh_sets, NULL)
};

/* object. */
GJS_OBJECT omochao_fallback_dialogue_object_07 = {
#include "assets/stg55D/omochao_fallback_dialogue_object_07.inc"
    omochao_fallback_dialogue_object_07_fields_0(&lost_colony_2p_omochao_models_model_17, NULL, &omochao_fallback_dialogue_object_06)
};

/* positions. */
NJS_POINT3 lost_colony_2p_omochao_models_positions_09[22] = {
ASSET_lost_colony_2p_omochao_models_positions_09
};

/* normals. */
NJS_VECTOR lost_colony_2p_omochao_models_vectors_09[22] = {
ASSET_lost_colony_2p_omochao_models_vectors_09
};

/* uv. */
NJS_TEX lost_colony_2p_omochao_models_uvs_09[57] = {
ASSET_lost_colony_2p_omochao_models_uvs_09
};

/* attribute_array. */
GJS_ARRAY lost_colony_2p_omochao_models_18_vertex_arrays[4] = {
#include "assets/stg55D/lost_colony_2p_omochao_models_18_vertex_arrays.inc"
    { lost_colony_2p_omochao_models_18_vertex_arrays_fields_0(lost_colony_2p_omochao_models_positions_09) },
    { lost_colony_2p_omochao_models_18_vertex_arrays_fields_1(lost_colony_2p_omochao_models_vectors_09) },
    { lost_colony_2p_omochao_models_18_vertex_arrays_fields_2(lost_colony_2p_omochao_models_uvs_09) },
    { lost_colony_2p_omochao_models_18_vertex_arrays_fields_3(NULL) },
};

/* materials. */
GJS_MATERIAL lost_colony_2p_omochao_models_materials_11[10] = {
ASSET_lost_colony_2p_omochao_models_materials_11
};

/* gx_displaylist. */
Uint8 lost_colony_2p_omochao_models_18_opaque_mesh_sets_display_list[224] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_omochao_models_18_opaque_mesh_sets_display_list
};

/* meshsets. */
GJS_MESHSET lost_colony_2p_omochao_models_18_opaque_mesh_sets[1] = {
#include "assets/stg55D/lost_colony_2p_omochao_models_18_opaque_mesh_sets.inc"
    { lost_colony_2p_omochao_models_18_opaque_mesh_sets_fields_0(lost_colony_2p_omochao_models_materials_11, lost_colony_2p_omochao_models_18_opaque_mesh_sets_display_list) },
};

/* model. */
GJS_MODEL lost_colony_2p_omochao_models_model_18 = {
#include "assets/stg55D/lost_colony_2p_omochao_models_model_18.inc"
    lost_colony_2p_omochao_models_model_18_fields_0(lost_colony_2p_omochao_models_18_vertex_arrays, NULL, lost_colony_2p_omochao_models_18_opaque_mesh_sets, NULL)
};

/* object. */
GJS_OBJECT omochao_fallback_dialogue_object_08 = {
#include "assets/stg55D/omochao_fallback_dialogue_object_08.inc"
    omochao_fallback_dialogue_object_08_fields_0(&lost_colony_2p_omochao_models_model_18, &omochao_fallback_dialogue_object_07, NULL)
};

f32 omochao_fallback_dialogue_follow_boost_acceleration_step =
ASSET_omochao_fallback_dialogue_follow_boost_acceleration_step
;

#include "assets/stg55D/omochao_models_texture_names.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"

extern NJS_TEXLIST OmochaoFallbackTextureList;
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"

/* Texture names. */

/* Texture list. */

/* Chunk polygons. */

/* Chunk vertices. */

/* Model. */

/* Object. */

/* Chunk polygons. */

/* Chunk vertices. */

/* Model. */

/* Object. */

/* Chunk polygons. */

/* Chunk vertices. */

/* Model. */

/* Object. */

/* Chunk polygons. */

/* Chunk vertices. */

/* Model. */

/* Object. */

/* Chunk polygons. */

/* Chunk vertices. */

/* Model. */

/* Object. */

/* Chunk polygons. */

/* Chunk vertices. */

/* Model. */

/* Object. */

/* Chunk polygons. */

/* Chunk vertices. */

/* Model. */

/* Object. */

/* Chunk polygons. */

/* Chunk vertices. */

/* Model. */

/* Object. */

/* Chunk polygons. */

/* Chunk vertices. */

/* Model. */

/* Object. */

/* Ginja scene assets. */
#include "sa2b_types.h"
#include "samt/ninja/gjmodel.h"
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv

/* positions. */

/* normals. */

/* colors. */

/* attribute_array. */

/* materials. */

/* gx_displaylist. */

/* meshsets. */

/* model. */

/* object. */

/* positions. */

/* normals. */

/* colors. */

/* attribute_array. */

/* materials. */

/* gx_displaylist. */

/* meshsets. */

/* model. */

/* object. */

/* positions. */

/* normals. */

/* colors. */

/* attribute_array. */

/* materials. */

/* gx_displaylist. */

/* meshsets. */

/* model. */

/* object. */

/* positions. */

/* normals. */

/* colors. */

/* attribute_array. */

/* materials. */

/* gx_displaylist. */

/* meshsets. */

/* model. */

/* object. */

/* positions. */

/* normals. */

/* colors. */

/* attribute_array. */

/* materials. */

/* gx_displaylist. */

/* meshsets. */

/* model. */

/* object. */

/* positions. */

/* normals. */

/* colors. */

/* attribute_array. */

/* materials. */

/* gx_displaylist. */

/* meshsets. */

/* model. */

/* object. */

/* positions. */

/* normals. */

/* colors. */

/* attribute_array. */

/* materials. */

/* materials. */

/* materials. */

/* gx_displaylist. */

/* gx_displaylist. */

/* gx_displaylist. */

/* meshsets. */

/* model. */

/* object. */

/* positions. */

/* normals. */

/* colors. */

/* attribute_array. */

/* materials. */

/* gx_displaylist. */

/* meshsets. */

/* model. */

/* object. */

/* positions. */

/* normals. */

/* colors. */

/* attribute_array. */

/* materials. */

/* gx_displaylist. */

/* meshsets. */

/* model. */

/* object. */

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

#include "samt/sonic/c_colli/ccl_info.h"
/* Original mutable ribbon parameters; the texture-list member is identified by its relocation. */
typedef struct {
    Uint32 flags;
    Float widthStart;
    Float widthEnd;
    Uint32 colorStart;
    Uint32 colorEnd;
    NJS_TEXLIST *textures;
    Uint32 textureId;
} ActorRibbonConfig;
/* Runtime registry view shared by the existing model consumer; +8 role is unknown. */
typedef struct {
    Uint32 status;
    NJS_TEXLIST *textures;
    Uint32 runtime08;
    GJS_MODEL *model;
} ActorModelRegistrySlot;
extern NJS_TEXLIST lost_colony_2p_spark_texture_list_texture_list;
#include <MAIN/particle_textures_api.h>
char lost_colony_2p_omochao_model_sikake_24_64_texture_name[13] = {
ASSET_lost_colony_2p_omochao_model_sikake_24_64_texture_name
};
NJS_TEXNAME lost_colony_2p_omochao_model_texture_descriptors[1] = {
#include "assets/stg55D/lost_colony_2p_omochao_model_texture_descriptors.inc"
    { lost_colony_2p_omochao_model_texture_descriptors_fields_0(lost_colony_2p_omochao_model_sikake_24_64_texture_name) },
};
NJS_TEXLIST LostColony2pOmochaoModelTextureList = {
#include "assets/stg55D/LostColony2pOmochaoModelTextureList.inc"
    LostColony2pOmochaoModelTextureList_fields_0(lost_colony_2p_omochao_model_texture_descriptors)
};
ActorRibbonConfig omochao_fallback_dialogue_ribbon_config = {
#include "assets/stg55D/omochao_fallback_dialogue_ribbon_config.inc"
    omochao_fallback_dialogue_ribbon_config_fields_0(&LostColony2pOmochaoModelTextureList)
};
NJS_TEXLIST *LostColony2pOmochaoModelTextureListPointers[5] = {
#include "assets/stg55D/LostColony2pOmochaoModelTextureListPointers.inc"
    LostColony2pOmochaoModelTextureListPointers_fields_0(&OmochaoFallbackTextureList, &lost_colony_2p_spark_texture_list_texture_list, &al_fast_animated_particle_textures, &LostColony2pOmochaoModelTextureList),
};
ActorModelRegistrySlot omochao_fallback_dialogue_render_bindings[9] = {
#include "assets/stg55D/omochao_fallback_dialogue_word_values.inc"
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
char stg55_mhsys_name[6]= {
ASSET_stg55_mhsys_name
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

#include <types.h>

u8 omochao_fallback_dialogue_characters[] =
    "\x81\x75\x8e\x80\x81\x76\x81\x69\x83\x81\x83\x62"
    "\x83\x5a\x81\x5b\x83\x57\x90\xdd\x92\xe8\x82\xaa"
    "\x94\xcd\x88\xcd\x8a\x4f\x82\xc8\x82\xcc\x82\xbe"
    "\x81\x6a";
