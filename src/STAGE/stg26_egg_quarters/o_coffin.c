/** Egg Quarters coffins that break open when struck by a treasure hunter. */
#include "assets/stg26D/o_coffin.inc"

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

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

typedef struct {
    Uint16 type_matId;
    Uint16 nbMesh;
    Sint16 *meshes;
    Uint32 *attrs;
    NJS_VECTOR *normals;
    NJS_COLOR *vertcolor;
    NJS_TEX *vertuv;
} NJS_MESHSET_GC24;
typedef struct {
    NJS_POINT3 position;
    Uint32 diffuse;
} CnkDiffuseVertex;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[53];
    Uint32 end;
} CnkDiffuseStream53;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[9];
    Uint32 end;
} CnkDiffuseStream9;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[26];
    Uint32 end;
} CnkDiffuseStream26;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[54];
    Uint32 end;
} CnkDiffuseStream54;
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24) == 24) ? 1 : -1];
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream53[(sizeof(CnkDiffuseStream53) == 860) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream9[(sizeof(CnkDiffuseStream9) == 156) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream26[(sizeof(CnkDiffuseStream26) == 428) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream54[(sizeof(CnkDiffuseStream54) == 876) ? 1 : -1];
extern char egg_quarters_dz_eq_coffin128_label_1[16];
extern char egg_quarters_dz_eq_coffin_side128_label_1[21];
extern char egg_quarters_dz_eq_coffin_top128_label_1[20];
extern NJS_TEXNAME egg_quarters_o_coffin_texture_list_1_names[3];
extern NJS_TEXLIST egg_quarters_o_coffin_texture_list_1;
extern NJS_POINT3 egg_quarters_o_coffin_geometry_model_1_vertex_arrays_1_components[112];
extern Uint32 egg_quarters_o_coffin_geometry_model_1_vertex_arrays_2_components[112];
extern NJS_TEX egg_quarters_o_coffin_geometry_model_1_vertex_arrays_3_components[126];
extern GJS_ARRAY egg_quarters_o_coffin_geometry_model_1_vertex_arrays[4];
extern GJS_MATERIAL egg_quarters_o_coffin_geometry_meshes_1_1_materials[10];
extern GJS_MATERIAL egg_quarters_o_coffin_geometry_meshes_1_2_materials[1];
extern GJS_MATERIAL egg_quarters_o_coffin_geometry_meshes_1_3_materials[1];
extern Uint8 egg_quarters_o_coffin_geometry_meshes_1_1_display_list[288];
extern Uint8 egg_quarters_o_coffin_geometry_meshes_1_2_display_list[64];
extern Uint8 egg_quarters_o_coffin_geometry_meshes_1_3_display_list[224];
extern GJS_MESHSET egg_quarters_o_coffin_geometry_meshes_1[3];
extern GJS_MODEL egg_quarters_o_coffin_geometry_model_1;
extern NJS_TEXNAME egg_quarters_o_coffin_texture_list_2_names[3];
extern NJS_TEXLIST egg_quarters_o_coffin_texture_list_2;
extern NJS_POINT3 egg_quarters_o_coffin_geometry_model_2_vertex_arrays_1_components[112];
extern Uint32 egg_quarters_o_coffin_geometry_model_2_vertex_arrays_2_components[112];
extern NJS_TEX egg_quarters_o_coffin_geometry_model_2_vertex_arrays_3_components[126];
extern GJS_ARRAY egg_quarters_o_coffin_geometry_model_2_vertex_arrays[4];
extern GJS_MATERIAL egg_quarters_o_coffin_geometry_meshes_2_1_materials[10];
extern GJS_MATERIAL egg_quarters_o_coffin_geometry_meshes_2_2_materials[1];
extern GJS_MATERIAL egg_quarters_o_coffin_geometry_meshes_2_3_materials[1];
extern Uint8 egg_quarters_o_coffin_geometry_meshes_2_1_display_list[288];
extern Uint8 egg_quarters_o_coffin_geometry_meshes_2_2_display_list[64];
extern Uint8 egg_quarters_o_coffin_geometry_meshes_2_3_display_list[224];
extern GJS_MESHSET egg_quarters_o_coffin_geometry_meshes_2[3];
extern GJS_MODEL egg_quarters_o_coffin_geometry_model_2;
extern NJS_TEXNAME egg_quarters_o_coffin_texture_list_3_names[3];
extern NJS_TEXLIST egg_quarters_o_coffin_texture_list_3;
extern NJS_POINT3 egg_quarters_o_coffin_geometry_model_3_vertex_arrays_1_components[108];
extern Uint32 egg_quarters_o_coffin_geometry_model_3_vertex_arrays_2_components[108];
extern NJS_TEX egg_quarters_o_coffin_geometry_model_3_vertex_arrays_3_components[126];
extern GJS_ARRAY egg_quarters_o_coffin_geometry_model_3_vertex_arrays[4];
extern GJS_MATERIAL egg_quarters_o_coffin_geometry_meshes_3_1_materials[10];
extern GJS_MATERIAL egg_quarters_o_coffin_geometry_meshes_3_2_materials[1];
extern GJS_MATERIAL egg_quarters_o_coffin_geometry_meshes_3_3_materials[1];
extern Uint8 egg_quarters_o_coffin_geometry_meshes_3_1_display_list[288];
extern Uint8 egg_quarters_o_coffin_geometry_meshes_3_2_display_list[64];
extern Uint8 egg_quarters_o_coffin_geometry_meshes_3_3_display_list[224];
extern GJS_MESHSET egg_quarters_o_coffin_geometry_meshes_3[3];
extern GJS_MODEL egg_quarters_o_coffin_geometry_model_3;
extern NJS_TEXNAME egg_quarters_o_coffin_texture_list_4_names[3];
extern NJS_TEXLIST egg_quarters_o_coffin_texture_list_4;
extern Sint16 egg_quarters_o_coffin_chunk_model_1_polygons[224];
extern CnkDiffuseStream53 egg_quarters_o_coffin_chunk_model_1_vertices;
extern NJS_CNK_MODEL egg_quarters_o_coffin_chunk_model_1;
extern Sint16 egg_quarters_o_coffin_chunk_model_2_polygons[58];
extern CnkDiffuseStream9 egg_quarters_o_coffin_chunk_model_2_vertices;
extern NJS_CNK_MODEL egg_quarters_o_coffin_chunk_model_2;
extern Sint16 egg_quarters_o_coffin_chunk_model_3_polygons[58];
extern CnkDiffuseStream9 egg_quarters_o_coffin_chunk_model_3_vertices;
extern NJS_CNK_MODEL egg_quarters_o_coffin_chunk_model_3;
extern Sint16 egg_quarters_o_coffin_chunk_model_4_polygons[58];
extern CnkDiffuseStream9 egg_quarters_o_coffin_chunk_model_4_vertices;
extern NJS_CNK_MODEL egg_quarters_o_coffin_chunk_model_4;
extern Sint16 egg_quarters_o_coffin_chunk_model_5_polygons[58];
extern CnkDiffuseStream9 egg_quarters_o_coffin_chunk_model_5_vertices;
extern NJS_CNK_MODEL egg_quarters_o_coffin_chunk_model_5;
extern Sint16 egg_quarters_o_coffin_chunk_model_6_polygons[116];
extern CnkDiffuseStream26 egg_quarters_o_coffin_chunk_model_6_vertices;
extern NJS_CNK_MODEL egg_quarters_o_coffin_chunk_model_6;
extern Sint16 egg_quarters_o_coffin_chunk_model_7_polygons[116];
extern CnkDiffuseStream26 egg_quarters_o_coffin_chunk_model_7_vertices;
extern NJS_CNK_MODEL egg_quarters_o_coffin_chunk_model_7;
extern Sint16 egg_quarters_o_coffin_chunk_model_8_polygons[116];
extern CnkDiffuseStream26 egg_quarters_o_coffin_chunk_model_8_vertices;
extern NJS_CNK_MODEL egg_quarters_o_coffin_chunk_model_8;
extern Sint16 egg_quarters_o_coffin_chunk_model_9_polygons[116];
extern CnkDiffuseStream26 egg_quarters_o_coffin_chunk_model_9_vertices;
extern NJS_CNK_MODEL egg_quarters_o_coffin_chunk_model_9;
extern NJS_TEXNAME egg_quarters_o_coffin_texture_list_5_names[3];
extern NJS_TEXLIST egg_quarters_o_coffin_texture_list_5;
extern Sint16 egg_quarters_o_coffin_chunk_model_10_polygons[224];
extern CnkDiffuseStream53 egg_quarters_o_coffin_chunk_model_10_vertices;
extern NJS_CNK_MODEL egg_quarters_o_coffin_chunk_model_10;
extern Sint16 egg_quarters_o_coffin_chunk_model_11_polygons[58];
extern CnkDiffuseStream9 egg_quarters_o_coffin_chunk_model_11_vertices;
extern NJS_CNK_MODEL egg_quarters_o_coffin_chunk_model_11;
extern Sint16 egg_quarters_o_coffin_chunk_model_12_polygons[58];
extern CnkDiffuseStream9 egg_quarters_o_coffin_chunk_model_12_vertices;
extern NJS_CNK_MODEL egg_quarters_o_coffin_chunk_model_12;
extern Sint16 egg_quarters_o_coffin_chunk_model_13_polygons[58];
extern CnkDiffuseStream9 egg_quarters_o_coffin_chunk_model_13_vertices;
extern NJS_CNK_MODEL egg_quarters_o_coffin_chunk_model_13;
extern Sint16 egg_quarters_o_coffin_chunk_model_14_polygons[58];
extern CnkDiffuseStream9 egg_quarters_o_coffin_chunk_model_14_vertices;
extern NJS_CNK_MODEL egg_quarters_o_coffin_chunk_model_14;
extern Sint16 egg_quarters_o_coffin_chunk_model_15_polygons[116];
extern CnkDiffuseStream26 egg_quarters_o_coffin_chunk_model_15_vertices;
extern NJS_CNK_MODEL egg_quarters_o_coffin_chunk_model_15;
extern Sint16 egg_quarters_o_coffin_chunk_model_16_polygons[116];
extern CnkDiffuseStream26 egg_quarters_o_coffin_chunk_model_16_vertices;
extern NJS_CNK_MODEL egg_quarters_o_coffin_chunk_model_16;
extern Sint16 egg_quarters_o_coffin_chunk_model_17_polygons[116];
extern CnkDiffuseStream26 egg_quarters_o_coffin_chunk_model_17_vertices;
extern NJS_CNK_MODEL egg_quarters_o_coffin_chunk_model_17;
extern Sint16 egg_quarters_o_coffin_chunk_model_18_polygons[116];
extern CnkDiffuseStream26 egg_quarters_o_coffin_chunk_model_18_vertices;
extern NJS_CNK_MODEL egg_quarters_o_coffin_chunk_model_18;
extern NJS_TEXNAME egg_quarters_o_coffin_texture_list_6_names[3];
extern NJS_TEXLIST egg_quarters_o_coffin_texture_list_6;
extern Sint16 egg_quarters_o_coffin_chunk_model_19_polygons[232];
extern CnkDiffuseStream54 egg_quarters_o_coffin_chunk_model_19_vertices;
extern NJS_CNK_MODEL egg_quarters_o_coffin_chunk_model_19;
extern Sint16 egg_quarters_o_coffin_chunk_model_20_polygons[58];
extern CnkDiffuseStream9 egg_quarters_o_coffin_chunk_model_20_vertices;
extern NJS_CNK_MODEL egg_quarters_o_coffin_chunk_model_20;
extern Sint16 egg_quarters_o_coffin_chunk_model_21_polygons[58];
extern CnkDiffuseStream9 egg_quarters_o_coffin_chunk_model_21_vertices;
extern NJS_CNK_MODEL egg_quarters_o_coffin_chunk_model_21;
extern Sint16 egg_quarters_o_coffin_chunk_model_22_polygons[58];
extern CnkDiffuseStream9 egg_quarters_o_coffin_chunk_model_22_vertices;
extern NJS_CNK_MODEL egg_quarters_o_coffin_chunk_model_22;
extern Sint16 egg_quarters_o_coffin_chunk_model_23_polygons[58];
extern CnkDiffuseStream9 egg_quarters_o_coffin_chunk_model_23_vertices;
extern NJS_CNK_MODEL egg_quarters_o_coffin_chunk_model_23;
extern Sint16 egg_quarters_o_coffin_chunk_model_24_polygons[116];
extern CnkDiffuseStream26 egg_quarters_o_coffin_chunk_model_24_vertices;
extern NJS_CNK_MODEL egg_quarters_o_coffin_chunk_model_24;
extern Sint16 egg_quarters_o_coffin_chunk_model_25_polygons[116];
extern CnkDiffuseStream26 egg_quarters_o_coffin_chunk_model_25_vertices;
extern NJS_CNK_MODEL egg_quarters_o_coffin_chunk_model_25;
extern Sint16 egg_quarters_o_coffin_chunk_model_26_polygons[116];
extern CnkDiffuseStream26 egg_quarters_o_coffin_chunk_model_26_vertices;
extern NJS_CNK_MODEL egg_quarters_o_coffin_chunk_model_26;
extern Sint16 egg_quarters_o_coffin_chunk_model_27_polygons[116];
extern CnkDiffuseStream26 egg_quarters_o_coffin_chunk_model_27_vertices;
extern NJS_CNK_MODEL egg_quarters_o_coffin_chunk_model_27;
extern NJS_MATERIAL egg_quarters_coffin_models_ninja_materials[1];
extern Sint16 egg_quarters_o_coffin_object_model_meshes_1_indices[58];
extern NJS_MESHSET_GC24 egg_quarters_o_coffin_object_model_meshes[1];
extern NJS_POINT3 egg_quarters_o_coffin_object_model_points[14];
extern NJS_VECTOR egg_quarters_o_coffin_object_model_normals[14];
extern NJS_MODEL egg_quarters_o_coffin_object_model;
extern NJS_OBJECT egg_quarters_o_coffin_object;

char egg_quarters_dz_eq_coffin128_label_1[16] __attribute__((aligned(4))) = "dz_eq_coffin128";

char egg_quarters_dz_eq_coffin_side128_label_1[21] __attribute__((aligned(4))) = "dz_eq_coffin_side128";

char egg_quarters_dz_eq_coffin_top128_label_1[20] __attribute__((aligned(4))) = "dz_eq_coffin_top128";

NJS_TEXNAME egg_quarters_o_coffin_texture_list_1_names[3] = {
#include "assets/stg26D/egg_quarters_o_coffin_texture_list_1_names.inc"
    { egg_quarters_o_coffin_texture_list_1_names_fields_0(egg_quarters_dz_eq_coffin128_label_1) },
    { egg_quarters_o_coffin_texture_list_1_names_fields_1(egg_quarters_dz_eq_coffin_side128_label_1) },
    { egg_quarters_o_coffin_texture_list_1_names_fields_2(egg_quarters_dz_eq_coffin_top128_label_1) },
};

NJS_TEXLIST egg_quarters_o_coffin_texture_list_1 = {
#include "assets/stg26D/egg_quarters_o_coffin_texture_list_1.inc"
    egg_quarters_o_coffin_texture_list_1_fields_0(egg_quarters_o_coffin_texture_list_1_names)
};

NJS_POINT3 egg_quarters_o_coffin_geometry_model_1_vertex_arrays_1_components[112] = {
ASSET_egg_quarters_o_coffin_geometry_model_1_vertex_arrays_1_components
};

Uint32 egg_quarters_o_coffin_geometry_model_1_vertex_arrays_2_components[112] = {
ASSET_egg_quarters_o_coffin_geometry_model_1_vertex_arrays_2_components
};

NJS_TEX egg_quarters_o_coffin_geometry_model_1_vertex_arrays_3_components[126] = {
ASSET_egg_quarters_o_coffin_geometry_model_1_vertex_arrays_3_components
};

GJS_ARRAY egg_quarters_o_coffin_geometry_model_1_vertex_arrays[4] = {
#include "assets/stg26D/egg_quarters_o_coffin_geometry_model_1_vertex_arrays.inc"
    { egg_quarters_o_coffin_geometry_model_1_vertex_arrays_fields_0(egg_quarters_o_coffin_geometry_model_1_vertex_arrays_1_components) },
    { egg_quarters_o_coffin_geometry_model_1_vertex_arrays_fields_1(egg_quarters_o_coffin_geometry_model_1_vertex_arrays_2_components) },
    { egg_quarters_o_coffin_geometry_model_1_vertex_arrays_fields_2(egg_quarters_o_coffin_geometry_model_1_vertex_arrays_3_components) },
    { egg_quarters_o_coffin_geometry_model_1_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL egg_quarters_o_coffin_geometry_meshes_1_1_materials[10] = {
ASSET_egg_quarters_o_coffin_geometry_meshes_1_1_materials
};

GJS_MATERIAL egg_quarters_o_coffin_geometry_meshes_1_2_materials[1] = {
ASSET_egg_quarters_o_coffin_geometry_meshes_1_2_materials
};

GJS_MATERIAL egg_quarters_o_coffin_geometry_meshes_1_3_materials[1] = {
ASSET_egg_quarters_o_coffin_geometry_meshes_1_3_materials
};

Uint8 egg_quarters_o_coffin_geometry_meshes_1_1_display_list[288] __attribute__((aligned(32))) = {
ASSET_egg_quarters_o_coffin_geometry_meshes_1_1_display_list
};

Uint8 egg_quarters_o_coffin_geometry_meshes_1_2_display_list[64] __attribute__((aligned(32))) = {
ASSET_egg_quarters_o_coffin_geometry_meshes_1_2_display_list
};

Uint8 egg_quarters_o_coffin_geometry_meshes_1_3_display_list[224] __attribute__((aligned(32))) = {
ASSET_egg_quarters_o_coffin_geometry_meshes_1_3_display_list
};

GJS_MESHSET egg_quarters_o_coffin_geometry_meshes_1[3] = {
#include "assets/stg26D/egg_quarters_o_coffin_geometry_meshes_1.inc"
    { egg_quarters_o_coffin_geometry_meshes_1_fields_0(egg_quarters_o_coffin_geometry_meshes_1_1_materials, egg_quarters_o_coffin_geometry_meshes_1_1_display_list) },
    { egg_quarters_o_coffin_geometry_meshes_1_fields_1(egg_quarters_o_coffin_geometry_meshes_1_2_materials, egg_quarters_o_coffin_geometry_meshes_1_2_display_list) },
    { egg_quarters_o_coffin_geometry_meshes_1_fields_2(egg_quarters_o_coffin_geometry_meshes_1_3_materials, egg_quarters_o_coffin_geometry_meshes_1_3_display_list) },
};

GJS_MODEL egg_quarters_o_coffin_geometry_model_1 = {
#include "assets/stg26D/egg_quarters_o_coffin_geometry_model_1.inc"
    egg_quarters_o_coffin_geometry_model_1_fields_0(egg_quarters_o_coffin_geometry_model_1_vertex_arrays, NULL, egg_quarters_o_coffin_geometry_meshes_1, NULL)
};

NJS_TEXNAME egg_quarters_o_coffin_texture_list_2_names[3] = {
#include "assets/stg26D/egg_quarters_o_coffin_texture_list_2_names.inc"
    { egg_quarters_o_coffin_texture_list_2_names_fields_0(egg_quarters_dz_eq_coffin128_label_1) },
    { egg_quarters_o_coffin_texture_list_2_names_fields_1(egg_quarters_dz_eq_coffin_side128_label_1) },
    { egg_quarters_o_coffin_texture_list_2_names_fields_2(egg_quarters_dz_eq_coffin_top128_label_1) },
};

NJS_TEXLIST egg_quarters_o_coffin_texture_list_2 = {
#include "assets/stg26D/egg_quarters_o_coffin_texture_list_2.inc"
    egg_quarters_o_coffin_texture_list_2_fields_0(egg_quarters_o_coffin_texture_list_2_names)
};

NJS_POINT3 egg_quarters_o_coffin_geometry_model_2_vertex_arrays_1_components[112] = {
ASSET_egg_quarters_o_coffin_geometry_model_2_vertex_arrays_1_components
};

Uint32 egg_quarters_o_coffin_geometry_model_2_vertex_arrays_2_components[112] = {
ASSET_egg_quarters_o_coffin_geometry_model_2_vertex_arrays_2_components
};

NJS_TEX egg_quarters_o_coffin_geometry_model_2_vertex_arrays_3_components[126] = {
ASSET_egg_quarters_o_coffin_geometry_model_2_vertex_arrays_3_components
};

GJS_ARRAY egg_quarters_o_coffin_geometry_model_2_vertex_arrays[4] = {
#include "assets/stg26D/egg_quarters_o_coffin_geometry_model_2_vertex_arrays.inc"
    { egg_quarters_o_coffin_geometry_model_2_vertex_arrays_fields_0(egg_quarters_o_coffin_geometry_model_2_vertex_arrays_1_components) },
    { egg_quarters_o_coffin_geometry_model_2_vertex_arrays_fields_1(egg_quarters_o_coffin_geometry_model_2_vertex_arrays_2_components) },
    { egg_quarters_o_coffin_geometry_model_2_vertex_arrays_fields_2(egg_quarters_o_coffin_geometry_model_2_vertex_arrays_3_components) },
    { egg_quarters_o_coffin_geometry_model_2_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL egg_quarters_o_coffin_geometry_meshes_2_1_materials[10] = {
ASSET_egg_quarters_o_coffin_geometry_meshes_2_1_materials
};

GJS_MATERIAL egg_quarters_o_coffin_geometry_meshes_2_2_materials[1] = {
ASSET_egg_quarters_o_coffin_geometry_meshes_2_2_materials
};

GJS_MATERIAL egg_quarters_o_coffin_geometry_meshes_2_3_materials[1] = {
ASSET_egg_quarters_o_coffin_geometry_meshes_2_3_materials
};

Uint8 egg_quarters_o_coffin_geometry_meshes_2_1_display_list[288] __attribute__((aligned(32))) = {
ASSET_egg_quarters_o_coffin_geometry_meshes_2_1_display_list
};

Uint8 egg_quarters_o_coffin_geometry_meshes_2_2_display_list[64] __attribute__((aligned(32))) = {
ASSET_egg_quarters_o_coffin_geometry_meshes_2_2_display_list
};

Uint8 egg_quarters_o_coffin_geometry_meshes_2_3_display_list[224] __attribute__((aligned(32))) = {
ASSET_egg_quarters_o_coffin_geometry_meshes_2_3_display_list
};

GJS_MESHSET egg_quarters_o_coffin_geometry_meshes_2[3] = {
#include "assets/stg26D/egg_quarters_o_coffin_geometry_meshes_2.inc"
    { egg_quarters_o_coffin_geometry_meshes_2_fields_0(egg_quarters_o_coffin_geometry_meshes_2_1_materials, egg_quarters_o_coffin_geometry_meshes_2_1_display_list) },
    { egg_quarters_o_coffin_geometry_meshes_2_fields_1(egg_quarters_o_coffin_geometry_meshes_2_2_materials, egg_quarters_o_coffin_geometry_meshes_2_2_display_list) },
    { egg_quarters_o_coffin_geometry_meshes_2_fields_2(egg_quarters_o_coffin_geometry_meshes_2_3_materials, egg_quarters_o_coffin_geometry_meshes_2_3_display_list) },
};

GJS_MODEL egg_quarters_o_coffin_geometry_model_2 = {
#include "assets/stg26D/egg_quarters_o_coffin_geometry_model_2.inc"
    egg_quarters_o_coffin_geometry_model_2_fields_0(egg_quarters_o_coffin_geometry_model_2_vertex_arrays, NULL, egg_quarters_o_coffin_geometry_meshes_2, NULL)
};

NJS_TEXNAME egg_quarters_o_coffin_texture_list_3_names[3] = {
#include "assets/stg26D/egg_quarters_o_coffin_texture_list_3_names.inc"
    { egg_quarters_o_coffin_texture_list_3_names_fields_0(egg_quarters_dz_eq_coffin128_label_1) },
    { egg_quarters_o_coffin_texture_list_3_names_fields_1(egg_quarters_dz_eq_coffin_side128_label_1) },
    { egg_quarters_o_coffin_texture_list_3_names_fields_2(egg_quarters_dz_eq_coffin_top128_label_1) },
};

NJS_TEXLIST egg_quarters_o_coffin_texture_list_3 = {
#include "assets/stg26D/egg_quarters_o_coffin_texture_list_3.inc"
    egg_quarters_o_coffin_texture_list_3_fields_0(egg_quarters_o_coffin_texture_list_3_names)
};

NJS_POINT3 egg_quarters_o_coffin_geometry_model_3_vertex_arrays_1_components[108] = {
ASSET_egg_quarters_o_coffin_geometry_model_3_vertex_arrays_1_components
};

Uint32 egg_quarters_o_coffin_geometry_model_3_vertex_arrays_2_components[108] = {
ASSET_egg_quarters_o_coffin_geometry_model_3_vertex_arrays_2_components
};

NJS_TEX egg_quarters_o_coffin_geometry_model_3_vertex_arrays_3_components[126] = {
ASSET_egg_quarters_o_coffin_geometry_model_3_vertex_arrays_3_components
};

GJS_ARRAY egg_quarters_o_coffin_geometry_model_3_vertex_arrays[4] = {
#include "assets/stg26D/egg_quarters_o_coffin_geometry_model_3_vertex_arrays.inc"
    { egg_quarters_o_coffin_geometry_model_3_vertex_arrays_fields_0(egg_quarters_o_coffin_geometry_model_3_vertex_arrays_1_components) },
    { egg_quarters_o_coffin_geometry_model_3_vertex_arrays_fields_1(egg_quarters_o_coffin_geometry_model_3_vertex_arrays_2_components) },
    { egg_quarters_o_coffin_geometry_model_3_vertex_arrays_fields_2(egg_quarters_o_coffin_geometry_model_3_vertex_arrays_3_components) },
    { egg_quarters_o_coffin_geometry_model_3_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL egg_quarters_o_coffin_geometry_meshes_3_1_materials[10] = {
ASSET_egg_quarters_o_coffin_geometry_meshes_3_1_materials
};

GJS_MATERIAL egg_quarters_o_coffin_geometry_meshes_3_2_materials[1] = {
ASSET_egg_quarters_o_coffin_geometry_meshes_3_2_materials
};

GJS_MATERIAL egg_quarters_o_coffin_geometry_meshes_3_3_materials[1] = {
ASSET_egg_quarters_o_coffin_geometry_meshes_3_3_materials
};

Uint8 egg_quarters_o_coffin_geometry_meshes_3_1_display_list[288] __attribute__((aligned(32))) = {
ASSET_egg_quarters_o_coffin_geometry_meshes_3_1_display_list
};

Uint8 egg_quarters_o_coffin_geometry_meshes_3_2_display_list[64] __attribute__((aligned(32))) = {
ASSET_egg_quarters_o_coffin_geometry_meshes_3_2_display_list
};

Uint8 egg_quarters_o_coffin_geometry_meshes_3_3_display_list[224] __attribute__((aligned(32))) = {
ASSET_egg_quarters_o_coffin_geometry_meshes_3_3_display_list
};

GJS_MESHSET egg_quarters_o_coffin_geometry_meshes_3[3] = {
#include "assets/stg26D/egg_quarters_o_coffin_geometry_meshes_3.inc"
    { egg_quarters_o_coffin_geometry_meshes_3_fields_0(egg_quarters_o_coffin_geometry_meshes_3_1_materials, egg_quarters_o_coffin_geometry_meshes_3_1_display_list) },
    { egg_quarters_o_coffin_geometry_meshes_3_fields_1(egg_quarters_o_coffin_geometry_meshes_3_2_materials, egg_quarters_o_coffin_geometry_meshes_3_2_display_list) },
    { egg_quarters_o_coffin_geometry_meshes_3_fields_2(egg_quarters_o_coffin_geometry_meshes_3_3_materials, egg_quarters_o_coffin_geometry_meshes_3_3_display_list) },
};

GJS_MODEL egg_quarters_o_coffin_geometry_model_3 = {
#include "assets/stg26D/egg_quarters_o_coffin_geometry_model_3.inc"
    egg_quarters_o_coffin_geometry_model_3_fields_0(egg_quarters_o_coffin_geometry_model_3_vertex_arrays, NULL, egg_quarters_o_coffin_geometry_meshes_3, NULL)
};

NJS_TEXNAME egg_quarters_o_coffin_texture_list_4_names[3] = {
#include "assets/stg26D/egg_quarters_o_coffin_texture_list_4_names.inc"
    { egg_quarters_o_coffin_texture_list_4_names_fields_0(egg_quarters_dz_eq_coffin128_label_1) },
    { egg_quarters_o_coffin_texture_list_4_names_fields_1(egg_quarters_dz_eq_coffin_side128_label_1) },
    { egg_quarters_o_coffin_texture_list_4_names_fields_2(egg_quarters_dz_eq_coffin_top128_label_1) },
};

NJS_TEXLIST egg_quarters_o_coffin_texture_list_4 = {
#include "assets/stg26D/egg_quarters_o_coffin_texture_list_4.inc"
    egg_quarters_o_coffin_texture_list_4_fields_0(egg_quarters_o_coffin_texture_list_4_names)
};

Sint16 egg_quarters_o_coffin_chunk_model_1_polygons[224] = {
ASSET_egg_quarters_o_coffin_chunk_model_1_polygons
};

CnkDiffuseStream53 egg_quarters_o_coffin_chunk_model_1_vertices = {
ASSET_egg_quarters_o_coffin_chunk_model_1_vertices
};

NJS_CNK_MODEL egg_quarters_o_coffin_chunk_model_1 = {
#include "assets/stg26D/egg_quarters_o_coffin_chunk_model_1.inc"
    egg_quarters_o_coffin_chunk_model_1_fields_0((Sint32 *)&egg_quarters_o_coffin_chunk_model_1_vertices, egg_quarters_o_coffin_chunk_model_1_polygons)
};

Sint16 egg_quarters_o_coffin_chunk_model_2_polygons[58] = {
ASSET_egg_quarters_o_coffin_chunk_model_2_polygons
};

CnkDiffuseStream9 egg_quarters_o_coffin_chunk_model_2_vertices = {
ASSET_egg_quarters_o_coffin_chunk_model_2_vertices
};

NJS_CNK_MODEL egg_quarters_o_coffin_chunk_model_2 = {
#include "assets/stg26D/egg_quarters_o_coffin_chunk_model_2.inc"
    egg_quarters_o_coffin_chunk_model_2_fields_0((Sint32 *)&egg_quarters_o_coffin_chunk_model_2_vertices, egg_quarters_o_coffin_chunk_model_2_polygons)
};

Sint16 egg_quarters_o_coffin_chunk_model_3_polygons[58] = {
ASSET_egg_quarters_o_coffin_chunk_model_3_polygons
};

CnkDiffuseStream9 egg_quarters_o_coffin_chunk_model_3_vertices = {
ASSET_egg_quarters_o_coffin_chunk_model_3_vertices
};

NJS_CNK_MODEL egg_quarters_o_coffin_chunk_model_3 = {
#include "assets/stg26D/egg_quarters_o_coffin_chunk_model_3.inc"
    egg_quarters_o_coffin_chunk_model_3_fields_0((Sint32 *)&egg_quarters_o_coffin_chunk_model_3_vertices, egg_quarters_o_coffin_chunk_model_3_polygons)
};

Sint16 egg_quarters_o_coffin_chunk_model_4_polygons[58] = {
ASSET_egg_quarters_o_coffin_chunk_model_4_polygons
};

CnkDiffuseStream9 egg_quarters_o_coffin_chunk_model_4_vertices = {
ASSET_egg_quarters_o_coffin_chunk_model_4_vertices
};

NJS_CNK_MODEL egg_quarters_o_coffin_chunk_model_4 = {
#include "assets/stg26D/egg_quarters_o_coffin_chunk_model_4.inc"
    egg_quarters_o_coffin_chunk_model_4_fields_0((Sint32 *)&egg_quarters_o_coffin_chunk_model_4_vertices, egg_quarters_o_coffin_chunk_model_4_polygons)
};

Sint16 egg_quarters_o_coffin_chunk_model_5_polygons[58] = {
ASSET_egg_quarters_o_coffin_chunk_model_5_polygons
};

CnkDiffuseStream9 egg_quarters_o_coffin_chunk_model_5_vertices = {
ASSET_egg_quarters_o_coffin_chunk_model_5_vertices
};

NJS_CNK_MODEL egg_quarters_o_coffin_chunk_model_5 = {
#include "assets/stg26D/egg_quarters_o_coffin_chunk_model_5.inc"
    egg_quarters_o_coffin_chunk_model_5_fields_0((Sint32 *)&egg_quarters_o_coffin_chunk_model_5_vertices, egg_quarters_o_coffin_chunk_model_5_polygons)
};

Sint16 egg_quarters_o_coffin_chunk_model_6_polygons[116] = {
ASSET_egg_quarters_o_coffin_chunk_model_6_polygons
};

CnkDiffuseStream26 egg_quarters_o_coffin_chunk_model_6_vertices = {
ASSET_egg_quarters_o_coffin_chunk_model_6_vertices
};

NJS_CNK_MODEL egg_quarters_o_coffin_chunk_model_6 = {
#include "assets/stg26D/egg_quarters_o_coffin_chunk_model_6.inc"
    egg_quarters_o_coffin_chunk_model_6_fields_0((Sint32 *)&egg_quarters_o_coffin_chunk_model_6_vertices, egg_quarters_o_coffin_chunk_model_6_polygons)
};

Sint16 egg_quarters_o_coffin_chunk_model_7_polygons[116] = {
ASSET_egg_quarters_o_coffin_chunk_model_7_polygons
};

CnkDiffuseStream26 egg_quarters_o_coffin_chunk_model_7_vertices = {
ASSET_egg_quarters_o_coffin_chunk_model_7_vertices
};

NJS_CNK_MODEL egg_quarters_o_coffin_chunk_model_7 = {
#include "assets/stg26D/egg_quarters_o_coffin_chunk_model_7.inc"
    egg_quarters_o_coffin_chunk_model_7_fields_0((Sint32 *)&egg_quarters_o_coffin_chunk_model_7_vertices, egg_quarters_o_coffin_chunk_model_7_polygons)
};

Sint16 egg_quarters_o_coffin_chunk_model_8_polygons[116] = {
ASSET_egg_quarters_o_coffin_chunk_model_8_polygons
};

CnkDiffuseStream26 egg_quarters_o_coffin_chunk_model_8_vertices = {
ASSET_egg_quarters_o_coffin_chunk_model_8_vertices
};

NJS_CNK_MODEL egg_quarters_o_coffin_chunk_model_8 = {
#include "assets/stg26D/egg_quarters_o_coffin_chunk_model_8.inc"
    egg_quarters_o_coffin_chunk_model_8_fields_0((Sint32 *)&egg_quarters_o_coffin_chunk_model_8_vertices, egg_quarters_o_coffin_chunk_model_8_polygons)
};

Sint16 egg_quarters_o_coffin_chunk_model_9_polygons[116] = {
ASSET_egg_quarters_o_coffin_chunk_model_9_polygons
};

CnkDiffuseStream26 egg_quarters_o_coffin_chunk_model_9_vertices = {
ASSET_egg_quarters_o_coffin_chunk_model_9_vertices
};

NJS_CNK_MODEL egg_quarters_o_coffin_chunk_model_9 = {
#include "assets/stg26D/egg_quarters_o_coffin_chunk_model_9.inc"
    egg_quarters_o_coffin_chunk_model_9_fields_0((Sint32 *)&egg_quarters_o_coffin_chunk_model_9_vertices, egg_quarters_o_coffin_chunk_model_9_polygons)
};

NJS_TEXNAME egg_quarters_o_coffin_texture_list_5_names[3] = {
#include "assets/stg26D/egg_quarters_o_coffin_texture_list_5_names.inc"
    { egg_quarters_o_coffin_texture_list_5_names_fields_0(egg_quarters_dz_eq_coffin128_label_1) },
    { egg_quarters_o_coffin_texture_list_5_names_fields_1(egg_quarters_dz_eq_coffin_side128_label_1) },
    { egg_quarters_o_coffin_texture_list_5_names_fields_2(egg_quarters_dz_eq_coffin_top128_label_1) },
};

NJS_TEXLIST egg_quarters_o_coffin_texture_list_5 = {
#include "assets/stg26D/egg_quarters_o_coffin_texture_list_5.inc"
    egg_quarters_o_coffin_texture_list_5_fields_0(egg_quarters_o_coffin_texture_list_5_names)
};

Sint16 egg_quarters_o_coffin_chunk_model_10_polygons[224] = {
ASSET_egg_quarters_o_coffin_chunk_model_10_polygons
};

CnkDiffuseStream53 egg_quarters_o_coffin_chunk_model_10_vertices = {
ASSET_egg_quarters_o_coffin_chunk_model_10_vertices
};

NJS_CNK_MODEL egg_quarters_o_coffin_chunk_model_10 = {
#include "assets/stg26D/egg_quarters_o_coffin_chunk_model_10.inc"
    egg_quarters_o_coffin_chunk_model_10_fields_0((Sint32 *)&egg_quarters_o_coffin_chunk_model_10_vertices, egg_quarters_o_coffin_chunk_model_10_polygons)
};

Sint16 egg_quarters_o_coffin_chunk_model_11_polygons[58] = {
ASSET_egg_quarters_o_coffin_chunk_model_11_polygons
};

CnkDiffuseStream9 egg_quarters_o_coffin_chunk_model_11_vertices = {
ASSET_egg_quarters_o_coffin_chunk_model_11_vertices
};

NJS_CNK_MODEL egg_quarters_o_coffin_chunk_model_11 = {
#include "assets/stg26D/egg_quarters_o_coffin_chunk_model_11.inc"
    egg_quarters_o_coffin_chunk_model_11_fields_0((Sint32 *)&egg_quarters_o_coffin_chunk_model_11_vertices, egg_quarters_o_coffin_chunk_model_11_polygons)
};

Sint16 egg_quarters_o_coffin_chunk_model_12_polygons[58] = {
ASSET_egg_quarters_o_coffin_chunk_model_12_polygons
};

CnkDiffuseStream9 egg_quarters_o_coffin_chunk_model_12_vertices = {
ASSET_egg_quarters_o_coffin_chunk_model_12_vertices
};

NJS_CNK_MODEL egg_quarters_o_coffin_chunk_model_12 = {
#include "assets/stg26D/egg_quarters_o_coffin_chunk_model_12.inc"
    egg_quarters_o_coffin_chunk_model_12_fields_0((Sint32 *)&egg_quarters_o_coffin_chunk_model_12_vertices, egg_quarters_o_coffin_chunk_model_12_polygons)
};

Sint16 egg_quarters_o_coffin_chunk_model_13_polygons[58] = {
ASSET_egg_quarters_o_coffin_chunk_model_13_polygons
};

CnkDiffuseStream9 egg_quarters_o_coffin_chunk_model_13_vertices = {
ASSET_egg_quarters_o_coffin_chunk_model_13_vertices
};

NJS_CNK_MODEL egg_quarters_o_coffin_chunk_model_13 = {
#include "assets/stg26D/egg_quarters_o_coffin_chunk_model_13.inc"
    egg_quarters_o_coffin_chunk_model_13_fields_0((Sint32 *)&egg_quarters_o_coffin_chunk_model_13_vertices, egg_quarters_o_coffin_chunk_model_13_polygons)
};

Sint16 egg_quarters_o_coffin_chunk_model_14_polygons[58] = {
ASSET_egg_quarters_o_coffin_chunk_model_14_polygons
};

CnkDiffuseStream9 egg_quarters_o_coffin_chunk_model_14_vertices = {
ASSET_egg_quarters_o_coffin_chunk_model_14_vertices
};

NJS_CNK_MODEL egg_quarters_o_coffin_chunk_model_14 = {
#include "assets/stg26D/egg_quarters_o_coffin_chunk_model_14.inc"
    egg_quarters_o_coffin_chunk_model_14_fields_0((Sint32 *)&egg_quarters_o_coffin_chunk_model_14_vertices, egg_quarters_o_coffin_chunk_model_14_polygons)
};

Sint16 egg_quarters_o_coffin_chunk_model_15_polygons[116] = {
ASSET_egg_quarters_o_coffin_chunk_model_15_polygons
};

CnkDiffuseStream26 egg_quarters_o_coffin_chunk_model_15_vertices = {
ASSET_egg_quarters_o_coffin_chunk_model_15_vertices
};

NJS_CNK_MODEL egg_quarters_o_coffin_chunk_model_15 = {
#include "assets/stg26D/egg_quarters_o_coffin_chunk_model_15.inc"
    egg_quarters_o_coffin_chunk_model_15_fields_0((Sint32 *)&egg_quarters_o_coffin_chunk_model_15_vertices, egg_quarters_o_coffin_chunk_model_15_polygons)
};

Sint16 egg_quarters_o_coffin_chunk_model_16_polygons[116] = {
ASSET_egg_quarters_o_coffin_chunk_model_16_polygons
};

CnkDiffuseStream26 egg_quarters_o_coffin_chunk_model_16_vertices = {
ASSET_egg_quarters_o_coffin_chunk_model_16_vertices
};

NJS_CNK_MODEL egg_quarters_o_coffin_chunk_model_16 = {
#include "assets/stg26D/egg_quarters_o_coffin_chunk_model_16.inc"
    egg_quarters_o_coffin_chunk_model_16_fields_0((Sint32 *)&egg_quarters_o_coffin_chunk_model_16_vertices, egg_quarters_o_coffin_chunk_model_16_polygons)
};

Sint16 egg_quarters_o_coffin_chunk_model_17_polygons[116] = {
ASSET_egg_quarters_o_coffin_chunk_model_17_polygons
};

CnkDiffuseStream26 egg_quarters_o_coffin_chunk_model_17_vertices = {
ASSET_egg_quarters_o_coffin_chunk_model_17_vertices
};

NJS_CNK_MODEL egg_quarters_o_coffin_chunk_model_17 = {
#include "assets/stg26D/egg_quarters_o_coffin_chunk_model_17.inc"
    egg_quarters_o_coffin_chunk_model_17_fields_0((Sint32 *)&egg_quarters_o_coffin_chunk_model_17_vertices, egg_quarters_o_coffin_chunk_model_17_polygons)
};

Sint16 egg_quarters_o_coffin_chunk_model_18_polygons[116] = {
ASSET_egg_quarters_o_coffin_chunk_model_18_polygons
};

CnkDiffuseStream26 egg_quarters_o_coffin_chunk_model_18_vertices = {
ASSET_egg_quarters_o_coffin_chunk_model_18_vertices
};

NJS_CNK_MODEL egg_quarters_o_coffin_chunk_model_18 = {
#include "assets/stg26D/egg_quarters_o_coffin_chunk_model_18.inc"
    egg_quarters_o_coffin_chunk_model_18_fields_0((Sint32 *)&egg_quarters_o_coffin_chunk_model_18_vertices, egg_quarters_o_coffin_chunk_model_18_polygons)
};

NJS_TEXNAME egg_quarters_o_coffin_texture_list_6_names[3] = {
#include "assets/stg26D/egg_quarters_o_coffin_texture_list_6_names.inc"
    { egg_quarters_o_coffin_texture_list_6_names_fields_0(egg_quarters_dz_eq_coffin128_label_1) },
    { egg_quarters_o_coffin_texture_list_6_names_fields_1(egg_quarters_dz_eq_coffin_side128_label_1) },
    { egg_quarters_o_coffin_texture_list_6_names_fields_2(egg_quarters_dz_eq_coffin_top128_label_1) },
};

NJS_TEXLIST egg_quarters_o_coffin_texture_list_6 = {
#include "assets/stg26D/egg_quarters_o_coffin_texture_list_6.inc"
    egg_quarters_o_coffin_texture_list_6_fields_0(egg_quarters_o_coffin_texture_list_6_names)
};

Sint16 egg_quarters_o_coffin_chunk_model_19_polygons[232] = {
ASSET_egg_quarters_o_coffin_chunk_model_19_polygons
};

CnkDiffuseStream54 egg_quarters_o_coffin_chunk_model_19_vertices = {
ASSET_egg_quarters_o_coffin_chunk_model_19_vertices
};

NJS_CNK_MODEL egg_quarters_o_coffin_chunk_model_19 = {
#include "assets/stg26D/egg_quarters_o_coffin_chunk_model_19.inc"
    egg_quarters_o_coffin_chunk_model_19_fields_0((Sint32 *)&egg_quarters_o_coffin_chunk_model_19_vertices, egg_quarters_o_coffin_chunk_model_19_polygons)
};

Sint16 egg_quarters_o_coffin_chunk_model_20_polygons[58] = {
ASSET_egg_quarters_o_coffin_chunk_model_20_polygons
};

CnkDiffuseStream9 egg_quarters_o_coffin_chunk_model_20_vertices = {
ASSET_egg_quarters_o_coffin_chunk_model_20_vertices
};

NJS_CNK_MODEL egg_quarters_o_coffin_chunk_model_20 = {
#include "assets/stg26D/egg_quarters_o_coffin_chunk_model_20.inc"
    egg_quarters_o_coffin_chunk_model_20_fields_0((Sint32 *)&egg_quarters_o_coffin_chunk_model_20_vertices, egg_quarters_o_coffin_chunk_model_20_polygons)
};

Sint16 egg_quarters_o_coffin_chunk_model_21_polygons[58] = {
ASSET_egg_quarters_o_coffin_chunk_model_21_polygons
};

CnkDiffuseStream9 egg_quarters_o_coffin_chunk_model_21_vertices = {
ASSET_egg_quarters_o_coffin_chunk_model_21_vertices
};

NJS_CNK_MODEL egg_quarters_o_coffin_chunk_model_21 = {
#include "assets/stg26D/egg_quarters_o_coffin_chunk_model_21.inc"
    egg_quarters_o_coffin_chunk_model_21_fields_0((Sint32 *)&egg_quarters_o_coffin_chunk_model_21_vertices, egg_quarters_o_coffin_chunk_model_21_polygons)
};

Sint16 egg_quarters_o_coffin_chunk_model_22_polygons[58] = {
ASSET_egg_quarters_o_coffin_chunk_model_22_polygons
};

CnkDiffuseStream9 egg_quarters_o_coffin_chunk_model_22_vertices = {
ASSET_egg_quarters_o_coffin_chunk_model_22_vertices
};

NJS_CNK_MODEL egg_quarters_o_coffin_chunk_model_22 = {
#include "assets/stg26D/egg_quarters_o_coffin_chunk_model_22.inc"
    egg_quarters_o_coffin_chunk_model_22_fields_0((Sint32 *)&egg_quarters_o_coffin_chunk_model_22_vertices, egg_quarters_o_coffin_chunk_model_22_polygons)
};

Sint16 egg_quarters_o_coffin_chunk_model_23_polygons[58] = {
ASSET_egg_quarters_o_coffin_chunk_model_23_polygons
};

CnkDiffuseStream9 egg_quarters_o_coffin_chunk_model_23_vertices = {
ASSET_egg_quarters_o_coffin_chunk_model_23_vertices
};

NJS_CNK_MODEL egg_quarters_o_coffin_chunk_model_23 = {
#include "assets/stg26D/egg_quarters_o_coffin_chunk_model_23.inc"
    egg_quarters_o_coffin_chunk_model_23_fields_0((Sint32 *)&egg_quarters_o_coffin_chunk_model_23_vertices, egg_quarters_o_coffin_chunk_model_23_polygons)
};

Sint16 egg_quarters_o_coffin_chunk_model_24_polygons[116] = {
ASSET_egg_quarters_o_coffin_chunk_model_24_polygons
};

CnkDiffuseStream26 egg_quarters_o_coffin_chunk_model_24_vertices = {
ASSET_egg_quarters_o_coffin_chunk_model_24_vertices
};

NJS_CNK_MODEL egg_quarters_o_coffin_chunk_model_24 = {
#include "assets/stg26D/egg_quarters_o_coffin_chunk_model_24.inc"
    egg_quarters_o_coffin_chunk_model_24_fields_0((Sint32 *)&egg_quarters_o_coffin_chunk_model_24_vertices, egg_quarters_o_coffin_chunk_model_24_polygons)
};

Sint16 egg_quarters_o_coffin_chunk_model_25_polygons[116] = {
ASSET_egg_quarters_o_coffin_chunk_model_25_polygons
};

CnkDiffuseStream26 egg_quarters_o_coffin_chunk_model_25_vertices = {
ASSET_egg_quarters_o_coffin_chunk_model_25_vertices
};

NJS_CNK_MODEL egg_quarters_o_coffin_chunk_model_25 = {
#include "assets/stg26D/egg_quarters_o_coffin_chunk_model_25.inc"
    egg_quarters_o_coffin_chunk_model_25_fields_0((Sint32 *)&egg_quarters_o_coffin_chunk_model_25_vertices, egg_quarters_o_coffin_chunk_model_25_polygons)
};

Sint16 egg_quarters_o_coffin_chunk_model_26_polygons[116] = {
ASSET_egg_quarters_o_coffin_chunk_model_26_polygons
};

CnkDiffuseStream26 egg_quarters_o_coffin_chunk_model_26_vertices = {
ASSET_egg_quarters_o_coffin_chunk_model_26_vertices
};

NJS_CNK_MODEL egg_quarters_o_coffin_chunk_model_26 = {
#include "assets/stg26D/egg_quarters_o_coffin_chunk_model_26.inc"
    egg_quarters_o_coffin_chunk_model_26_fields_0((Sint32 *)&egg_quarters_o_coffin_chunk_model_26_vertices, egg_quarters_o_coffin_chunk_model_26_polygons)
};

Sint16 egg_quarters_o_coffin_chunk_model_27_polygons[116] = {
ASSET_egg_quarters_o_coffin_chunk_model_27_polygons
};

CnkDiffuseStream26 egg_quarters_o_coffin_chunk_model_27_vertices = {
ASSET_egg_quarters_o_coffin_chunk_model_27_vertices
};

NJS_CNK_MODEL egg_quarters_o_coffin_chunk_model_27 = {
#include "assets/stg26D/egg_quarters_o_coffin_chunk_model_27.inc"
    egg_quarters_o_coffin_chunk_model_27_fields_0((Sint32 *)&egg_quarters_o_coffin_chunk_model_27_vertices, egg_quarters_o_coffin_chunk_model_27_polygons)
};

NJS_MATERIAL egg_quarters_coffin_models_ninja_materials[1] = {
ASSET_egg_quarters_coffin_models_ninja_materials
};

Sint16 egg_quarters_o_coffin_object_model_meshes_1_indices[58] = {
ASSET_egg_quarters_o_coffin_object_model_meshes_1_indices
};

NJS_MESHSET_GC24 egg_quarters_o_coffin_object_model_meshes[1] = {
#include "assets/stg26D/egg_quarters_o_coffin_object_model_meshes.inc"
    { egg_quarters_o_coffin_object_model_meshes_fields_0(egg_quarters_o_coffin_object_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 egg_quarters_o_coffin_object_model_points[14] = {
ASSET_egg_quarters_o_coffin_object_model_points
};

NJS_VECTOR egg_quarters_o_coffin_object_model_normals[14] = {
ASSET_egg_quarters_o_coffin_object_model_normals
};

NJS_MODEL egg_quarters_o_coffin_object_model = {
#include "assets/stg26D/egg_quarters_o_coffin_object_model.inc"
    egg_quarters_o_coffin_object_model_fields_0(egg_quarters_o_coffin_object_model_points, egg_quarters_o_coffin_object_model_normals, (NJS_MESHSET *)&egg_quarters_o_coffin_object_model_meshes, egg_quarters_coffin_models_ninja_materials)
};

NJS_OBJECT egg_quarters_o_coffin_object = {
#include "assets/stg26D/egg_quarters_o_coffin_object.inc"
    egg_quarters_o_coffin_object_fields_0(&egg_quarters_o_coffin_object_model, NULL, NULL)
};

GJS_MODEL *egg_quarters_o_coffin_ginja_model_table[3] = {
    &egg_quarters_o_coffin_geometry_model_1, &egg_quarters_o_coffin_geometry_model_2, &egg_quarters_o_coffin_geometry_model_3,
};

#include "OBJECT/ef_crash3D.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/task.h"

size_assert(ExplosionPiece_t, 32);
size_assert(CCL_INFO, 48);
extern NJS_TEXLIST egg_quarters_o_coffin_texture_list_1;
extern NJS_TEXLIST egg_quarters_o_coffin_texture_list_2;
extern NJS_TEXLIST egg_quarters_o_coffin_texture_list_3;
extern NJS_TEXLIST egg_quarters_o_coffin_texture_list_4;
extern NJS_TEXLIST egg_quarters_o_coffin_texture_list_5;
extern NJS_TEXLIST egg_quarters_o_coffin_texture_list_6;
extern NJS_CNK_MODEL egg_quarters_o_coffin_chunk_model_1;
extern NJS_CNK_MODEL egg_quarters_o_coffin_chunk_model_2;
extern NJS_CNK_MODEL egg_quarters_o_coffin_chunk_model_3;
extern NJS_CNK_MODEL egg_quarters_o_coffin_chunk_model_4;
extern NJS_CNK_MODEL egg_quarters_o_coffin_chunk_model_5;
extern NJS_CNK_MODEL egg_quarters_o_coffin_chunk_model_7;
extern NJS_CNK_MODEL egg_quarters_o_coffin_chunk_model_6;
extern NJS_CNK_MODEL egg_quarters_o_coffin_chunk_model_8;
extern NJS_CNK_MODEL egg_quarters_o_coffin_chunk_model_9;
extern NJS_CNK_MODEL egg_quarters_o_coffin_chunk_model_10;
extern NJS_CNK_MODEL egg_quarters_o_coffin_chunk_model_11;
extern NJS_CNK_MODEL egg_quarters_o_coffin_chunk_model_12;
extern NJS_CNK_MODEL egg_quarters_o_coffin_chunk_model_13;
extern NJS_CNK_MODEL egg_quarters_o_coffin_chunk_model_14;
extern NJS_CNK_MODEL egg_quarters_o_coffin_chunk_model_16;
extern NJS_CNK_MODEL egg_quarters_o_coffin_chunk_model_15;
extern NJS_CNK_MODEL egg_quarters_o_coffin_chunk_model_17;
extern NJS_CNK_MODEL egg_quarters_o_coffin_chunk_model_18;
extern NJS_CNK_MODEL egg_quarters_o_coffin_chunk_model_19;
extern NJS_CNK_MODEL egg_quarters_o_coffin_chunk_model_20;
extern NJS_CNK_MODEL egg_quarters_o_coffin_chunk_model_21;
extern NJS_CNK_MODEL egg_quarters_o_coffin_chunk_model_22;
extern NJS_CNK_MODEL egg_quarters_o_coffin_chunk_model_23;
extern NJS_CNK_MODEL egg_quarters_o_coffin_chunk_model_25;
extern NJS_CNK_MODEL egg_quarters_o_coffin_chunk_model_24;
extern NJS_CNK_MODEL egg_quarters_o_coffin_chunk_model_26;
extern NJS_CNK_MODEL egg_quarters_o_coffin_chunk_model_27;
extern void CoffinWaitForHit(task *);
extern void CoffinBrokenIdle(task *);

NJS_TEXLIST *egg_quarters_o_coffin_texture_lists_1[4] = {
#include "assets/stg26D/egg_quarters_o_coffin_texture_lists_1.inc"
    egg_quarters_o_coffin_texture_lists_1_fields_0(&egg_quarters_o_coffin_texture_list_1, &egg_quarters_o_coffin_texture_list_2, &egg_quarters_o_coffin_texture_list_3),
};

NJS_TEXLIST *egg_quarters_o_coffin_texture_lists_2[4] = {
#include "assets/stg26D/egg_quarters_o_coffin_texture_lists_2.inc"
    egg_quarters_o_coffin_texture_lists_2_fields_0(&egg_quarters_o_coffin_texture_list_4, &egg_quarters_o_coffin_texture_list_5, &egg_quarters_o_coffin_texture_list_6),
};

ExplosionPiece_t egg_quarters_o_coffin_explosion_pieces_1[9] = {
#include "assets/stg26D/egg_quarters_o_coffin_explosion_pieces_1.inc"
egg_quarters_o_coffin_explosion_pieces_1_fields_0(&egg_quarters_o_coffin_texture_list_4, &egg_quarters_o_coffin_chunk_model_1, &egg_quarters_o_coffin_texture_list_4, &egg_quarters_o_coffin_chunk_model_2, &egg_quarters_o_coffin_texture_list_4, &egg_quarters_o_coffin_chunk_model_3, &egg_quarters_o_coffin_texture_list_4, &egg_quarters_o_coffin_chunk_model_4, &egg_quarters_o_coffin_texture_list_4, &egg_quarters_o_coffin_chunk_model_5, &egg_quarters_o_coffin_texture_list_4, &egg_quarters_o_coffin_chunk_model_7, &egg_quarters_o_coffin_texture_list_4, &egg_quarters_o_coffin_chunk_model_6, &egg_quarters_o_coffin_texture_list_4, &egg_quarters_o_coffin_chunk_model_8, &egg_quarters_o_coffin_texture_list_4, &egg_quarters_o_coffin_chunk_model_9)
};

ExplosionPiece_t egg_quarters_o_coffin_explosion_pieces_2[9] = {
#include "assets/stg26D/egg_quarters_o_coffin_explosion_pieces_2.inc"
egg_quarters_o_coffin_explosion_pieces_2_fields_0(&egg_quarters_o_coffin_texture_list_5, &egg_quarters_o_coffin_chunk_model_10, &egg_quarters_o_coffin_texture_list_5, &egg_quarters_o_coffin_chunk_model_11, &egg_quarters_o_coffin_texture_list_5, &egg_quarters_o_coffin_chunk_model_12, &egg_quarters_o_coffin_texture_list_5, &egg_quarters_o_coffin_chunk_model_13, &egg_quarters_o_coffin_texture_list_5, &egg_quarters_o_coffin_chunk_model_14, &egg_quarters_o_coffin_texture_list_5, &egg_quarters_o_coffin_chunk_model_16, &egg_quarters_o_coffin_texture_list_5, &egg_quarters_o_coffin_chunk_model_15, &egg_quarters_o_coffin_texture_list_5, &egg_quarters_o_coffin_chunk_model_17, &egg_quarters_o_coffin_texture_list_5, &egg_quarters_o_coffin_chunk_model_18)
};

ExplosionPiece_t egg_quarters_o_coffin_explosion_pieces_3[9] = {
#include "assets/stg26D/egg_quarters_o_coffin_explosion_pieces_3.inc"
egg_quarters_o_coffin_explosion_pieces_3_fields_0(&egg_quarters_o_coffin_texture_list_6, &egg_quarters_o_coffin_chunk_model_19, &egg_quarters_o_coffin_texture_list_6, &egg_quarters_o_coffin_chunk_model_20, &egg_quarters_o_coffin_texture_list_6, &egg_quarters_o_coffin_chunk_model_21, &egg_quarters_o_coffin_texture_list_6, &egg_quarters_o_coffin_chunk_model_22, &egg_quarters_o_coffin_texture_list_6, &egg_quarters_o_coffin_chunk_model_23, &egg_quarters_o_coffin_texture_list_6, &egg_quarters_o_coffin_chunk_model_25, &egg_quarters_o_coffin_texture_list_6, &egg_quarters_o_coffin_chunk_model_24, &egg_quarters_o_coffin_texture_list_6, &egg_quarters_o_coffin_chunk_model_26, &egg_quarters_o_coffin_texture_list_6, &egg_quarters_o_coffin_chunk_model_27)
};

ExplosionPiece_t *egg_quarters_o_coffin_pointer_table_1[3] = {egg_quarters_o_coffin_explosion_pieces_1, egg_quarters_o_coffin_explosion_pieces_2, egg_quarters_o_coffin_explosion_pieces_3};

CCL_INFO egg_quarters_o_coffin_collision_shapes = {
ASSET_egg_quarters_o_coffin_collision_shapes
};

s32 egg_quarters_o_coffin_signed_words =
ASSET_egg_quarters_o_coffin_signed_words
;

void (*egg_quarters_o_coffin_pointer_table_2[2])(task *) = {CoffinWaitForHit, CoffinBrokenIdle};

f32 egg_quarters_break_fragment_launch_speed =
ASSET_lbl_26_data_537A8
;

f32 egg_quarters_break_fragment_dispersion =
ASSET_lbl_26_data_537AC
;

f32 egg_quarters_break_coffin_float_quarter =
ASSET_egg_quarters_break_coffin_float_quarter
;

#include <sa2b_types.h>
#include <MAIN/set_user_flag.h>
#include <OBJECT/gc_mobile_land_api.h>
#include <common/ef_crash3d.h>
#include <samt/ninja/njbasic.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njmatrix.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/shadow.h>
#include <samt/sonic/sound.h>

extern NJS_OBJECT egg_quarters_o_coffin_object;
extern GJS_MODEL *egg_quarters_o_coffin_ginja_model_table[3];
extern NJS_TEXLIST *egg_quarters_o_coffin_texture_lists_1[4];
extern ExplosionPiece_t *egg_quarters_o_coffin_pointer_table_1[3];
extern CCL_INFO egg_quarters_o_coffin_collision_shapes;
extern s32 egg_quarters_o_coffin_signed_words;
extern void (*egg_quarters_o_coffin_pointer_table_2[2])(task *);
extern f32 egg_quarters_break_fragment_launch_speed;
extern f32 egg_quarters_break_fragment_dispersion;
extern f32 egg_quarters_break_coffin_float_quarter;

s32 EitherPlayerWithinSphere(const NJS_POINT3 *, f32);
void SetConditionFlag(task *, s8);
task *CCL_IsHitPlayer(task *);
s32 CheckHunterAttackMode(task *);

void ObjectCoffinDestroy(task *);
void ObjectCoffinUpdate(task *);
void ObjectCoffinDisplay(task *);
void CoffinApplyQueuedMode(task *);
void BreakCoffin(task *);

void ObjectCoffin(task *tp)
{
    taskwk *work = tp->twp;
    NJS_OBJECT *object;

    if (!CheckRangeOut(tp)) {
        tp->disp = ObjectCoffinDisplay;
        tp->exec = ObjectCoffinUpdate;
        tp->dest = ObjectCoffinDestroy;
        if (GetSetObjectUserFlag(tp)) {
            tp->twp->mode = 1;
        } else {
            object = LandAllocMobileObject();
            tp->awp = (anywk *)object;
            *object = egg_quarters_o_coffin_object;
            object->evalflags &= ~(NJD_EVAL_UNIT_POS | NJD_EVAL_UNIT_ANG);
            object->scl[0] = object->scl[1] = object->scl[2] = 1.0f;
            object->ang.x = 0;
            object->ang.y = work->ang.y;
            object->ang.z = 0;
            object->pos.x = work->pos.x;
            object->pos.y = work->pos.y;
            object->pos.z = work->pos.z;
            LandAddMobileEntry(0x40000001, tp, object);
            CCL_Init(tp, &egg_quarters_o_coffin_collision_shapes, 1, 4);
            tp->twp->mode = 0;
        }
        tp->work.l = -1;
    }
}
// Remove and release the mobile collision object stored on the task.
void ObjectCoffinDestroy(task *tp)
{
    if (tp->awp) {
        LandRemoveMobileEntry(tp, tp->awp);
        LandFreeMobileObject(tp->awp);
    }
    tp->awp = NULL;
}

void ObjectCoffinUpdate(task *tp)
{
    if (!CheckRangeOut(tp)) {
        CoffinApplyQueuedMode(tp);
        egg_quarters_o_coffin_pointer_table_2[tp->twp->mode](tp);
    }
}

void ObjectCoffinDisplay(task *tp)
{
    taskwk *work = tp->twp;

    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    switch (tp->twp->mode) {
    case 0:
        njSetTexture(egg_quarters_o_coffin_texture_lists_1[(s32)fabsf(tp->twp->scl.z) % 3]);
        gjDrawModel(egg_quarters_o_coffin_ginja_model_table[(s32)fabsf(tp->twp->scl.z) % 3]);
        break;
    }
    njPopMatrixEx();
}

void CoffinApplyQueuedMode(task *tp)
{
    if (tp->work.l != -1) {
        tp->twp->mode = (s8)tp->work.l;
        tp->work.l = -1;
    }
}


void CoffinQueueMode(task *tp, s32 mode)
#define STAFF_QUEUE_MODE_WORK work . l
{
     tp -> STAFF_QUEUE_MODE_WORK  = mode;
}
#undef STAFF_QUEUE_MODE_WORK


/** Breaks the coffin only when contact comes from a hunter's attack. */
void CoffinWaitForHit(task *tp)
{
    taskwk *work = tp->twp;
    task *player;

    if ((work->cwp->flag & 1) && (player = CCL_IsHitPlayer(tp)) && CheckHunterAttackMode(player)) {
        BreakCoffin(tp);
        CoffinQueueMode(tp, 1);
    } else {
        if (EitherPlayerWithinSphere(&((NJS_OBJECT *)tp->awp)->pos, 48.7f))
            work->flag |= 0x100;
        else
            work->flag &= ~0x100;
        CCL_Entry(tp);
    }
}

void BreakCoffin(task *tp)
{
    taskwk *work = tp->twp;
    NJS_POINT3 point = work->pos;
    Angle3 shadow;
    NJS_VECTOR velocity;
    f32 height;
    const f32 verticalOffset = -7.5f;

    point.y -= verticalOffset;
    velocity.x = 0.0f;
    velocity.y = egg_quarters_break_coffin_float_quarter;
    velocity.z = 0.0f;
    height = GetShadowPos(point.x, 1.0f + point.y, point.z, &shadow);
    DebrisCreateFragmentGroup(&point, work->ang.y, egg_quarters_o_coffin_pointer_table_1[(s32)fabsf(tp->twp->scl.z) % 3],
               9, egg_quarters_break_fragment_launch_speed, egg_quarters_break_fragment_dispersion, height, &velocity, 80);
    SE_Call(0x1011, NULL, 0, (s16)egg_quarters_o_coffin_signed_words);
    SetConditionFlag(tp, 1);
    DeadOut(tp);
}

void CoffinBrokenIdle(task *tp)
{
}
