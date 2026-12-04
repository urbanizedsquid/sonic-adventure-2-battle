#include "assets/stg26D/firemouth_models.inc"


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
    CnkDiffuseVertex vertices[4];
    Uint32 end;
} CnkDiffuseStream4;
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24) == 24) ? 1 : -1];
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream4[(sizeof(CnkDiffuseStream4) == 76) ? 1 : -1];
extern char egg_quarters_dz_eq_firemouth256_label_1[19];
extern char egg_quarters_dz_eq_marukage64_label_1[17];
extern char egg_quarters_dz_eq_mechanix64d_label_1[18];
extern NJS_TEXNAME egg_quarters_firemouth_models_texture_list_1_names[3];
extern NJS_TEXLIST egg_quarters_firemouth_models_texture_list_1;
extern NJS_POINT3 egg_quarters_firemouth_models_geometry_model_1_vertex_arrays_1_components[60];
extern Uint32 egg_quarters_firemouth_models_geometry_model_1_vertex_arrays_2_components[60];
extern NJS_TEX egg_quarters_firemouth_models_geometry_model_1_vertex_arrays_3_components[140];
extern GJS_ARRAY egg_quarters_firemouth_models_geometry_model_1_vertex_arrays[4];
extern GJS_MATERIAL egg_quarters_firemouth_models_geometry_meshes_1_1_materials[10];
extern GJS_MATERIAL egg_quarters_firemouth_models_geometry_meshes_1_2_materials[1];
extern Uint8 egg_quarters_firemouth_models_geometry_meshes_1_1_display_list[320];
extern Uint8 egg_quarters_firemouth_models_geometry_meshes_1_2_display_list[224];
extern GJS_MESHSET egg_quarters_firemouth_models_geometry_meshes_1[2];
extern GJS_MATERIAL egg_quarters_firemouth_models_geometry_meshes_2_1_materials[10];
extern Uint8 egg_quarters_firemouth_models_geometry_meshes_2_1_display_list[32];
extern GJS_MESHSET egg_quarters_firemouth_models_geometry_meshes_2[1];
extern GJS_MODEL egg_quarters_firemouth_models_geometry_model_1;
extern NJS_TEXNAME egg_quarters_firemouth_models_texture_list_2_names[3];
extern NJS_TEXLIST egg_quarters_firemouth_models_texture_list_2;
extern NJS_POINT3 egg_quarters_firemouth_models_geometry_model_2_vertex_arrays_1_components[60];
extern Uint32 egg_quarters_firemouth_models_geometry_model_2_vertex_arrays_2_components[60];
extern NJS_TEX egg_quarters_firemouth_models_geometry_model_2_vertex_arrays_3_components[140];
extern GJS_ARRAY egg_quarters_firemouth_models_geometry_model_2_vertex_arrays[4];
extern GJS_MATERIAL egg_quarters_firemouth_models_geometry_meshes_3_1_materials[10];
extern GJS_MATERIAL egg_quarters_firemouth_models_geometry_meshes_3_2_materials[1];
extern Uint8 egg_quarters_firemouth_models_geometry_meshes_3_1_display_list[320];
extern Uint8 egg_quarters_firemouth_models_geometry_meshes_3_2_display_list[224];
extern GJS_MESHSET egg_quarters_firemouth_models_geometry_meshes_3[2];
extern GJS_MATERIAL egg_quarters_firemouth_models_geometry_meshes_4_1_materials[10];
extern Uint8 egg_quarters_firemouth_models_geometry_meshes_4_1_display_list[32];
extern GJS_MESHSET egg_quarters_firemouth_models_geometry_meshes_4[1];
extern GJS_MODEL egg_quarters_firemouth_models_geometry_model_2;
extern NJS_TEXNAME egg_quarters_firemouth_models_texture_list_3_names[3];
extern NJS_TEXLIST egg_quarters_firemouth_models_texture_list_3;
extern NJS_POINT3 egg_quarters_firemouth_models_geometry_model_3_vertex_arrays_1_components[66];
extern Uint32 egg_quarters_firemouth_models_geometry_model_3_vertex_arrays_2_components[66];
extern NJS_TEX egg_quarters_firemouth_models_geometry_model_3_vertex_arrays_3_components[140];
extern GJS_ARRAY egg_quarters_firemouth_models_geometry_model_3_vertex_arrays[4];
extern GJS_MATERIAL egg_quarters_firemouth_models_geometry_meshes_5_1_materials[10];
extern GJS_MATERIAL egg_quarters_firemouth_models_geometry_meshes_5_2_materials[1];
extern Uint8 egg_quarters_firemouth_models_geometry_meshes_5_1_display_list[320];
extern Uint8 egg_quarters_firemouth_models_geometry_meshes_5_2_display_list[224];
extern GJS_MESHSET egg_quarters_firemouth_models_geometry_meshes_5[2];
extern GJS_MATERIAL egg_quarters_firemouth_models_geometry_meshes_6_1_materials[10];
extern Uint8 egg_quarters_firemouth_models_geometry_meshes_6_1_display_list[32];
extern GJS_MESHSET egg_quarters_firemouth_models_geometry_meshes_6[1];
extern GJS_MODEL egg_quarters_firemouth_models_geometry_model_3;
extern Sint16 egg_quarters_firemouth_models_chunk_model_1_polygons[26];
extern CnkDiffuseStream4 egg_quarters_firemouth_models_chunk_model_1_vertices;
extern NJS_CNK_MODEL egg_quarters_firemouth_models_chunk_model_1;
extern Sint16 egg_quarters_firemouth_models_chunk_model_2_polygons[26];
extern CnkDiffuseStream4 egg_quarters_firemouth_models_chunk_model_2_vertices;
extern NJS_CNK_MODEL egg_quarters_firemouth_models_chunk_model_2;
extern Sint16 egg_quarters_firemouth_models_chunk_model_3_polygons[26];
extern CnkDiffuseStream4 egg_quarters_firemouth_models_chunk_model_3_vertices;
extern NJS_CNK_MODEL egg_quarters_firemouth_models_chunk_model_3;
extern NJS_MATERIAL egg_quarters_firemouth_models_ninja_materials[1];
extern Sint16 egg_quarters_firemouth_models_object_model_meshes_1_indices[90];
extern NJS_MESHSET_GC24 egg_quarters_firemouth_models_object_model_meshes[1];
extern NJS_POINT3 egg_quarters_firemouth_models_object_model_points[28];
extern NJS_VECTOR egg_quarters_firemouth_models_object_model_normals[28];
extern NJS_MODEL egg_quarters_firemouth_models_object_model;
extern NJS_OBJECT egg_quarters_firemouth_models_object;

char egg_quarters_dz_eq_firemouth256_label_1[19] __attribute__((aligned(4))) = "dz_eq_firemouth256";

char egg_quarters_dz_eq_marukage64_label_1[17] __attribute__((aligned(4))) = "dz_eq_marukage64";

char egg_quarters_dz_eq_mechanix64d_label_1[18] __attribute__((aligned(4))) = "dz_eq_mechanix64d";

NJS_TEXNAME egg_quarters_firemouth_models_texture_list_1_names[3] = {
#include "assets/stg26D/egg_quarters_firemouth_models_texture_list_1_names.inc"
    { egg_quarters_firemouth_models_texture_list_1_names_fields_0(egg_quarters_dz_eq_firemouth256_label_1) },
    { egg_quarters_firemouth_models_texture_list_1_names_fields_1(egg_quarters_dz_eq_marukage64_label_1) },
    { egg_quarters_firemouth_models_texture_list_1_names_fields_2(egg_quarters_dz_eq_mechanix64d_label_1) },
};

NJS_TEXLIST egg_quarters_firemouth_models_texture_list_1 = {
#include "assets/stg26D/egg_quarters_firemouth_models_texture_list_1.inc"
    egg_quarters_firemouth_models_texture_list_1_fields_0(egg_quarters_firemouth_models_texture_list_1_names)
};

NJS_POINT3 egg_quarters_firemouth_models_geometry_model_1_vertex_arrays_1_components[60] = {
ASSET_egg_quarters_firemouth_models_geometry_model_1_vertex_arrays_1_components
};

Uint32 egg_quarters_firemouth_models_geometry_model_1_vertex_arrays_2_components[60] = {
ASSET_egg_quarters_firemouth_models_geometry_model_1_vertex_arrays_2_components
};

NJS_TEX egg_quarters_firemouth_models_geometry_model_1_vertex_arrays_3_components[140] = {
ASSET_egg_quarters_firemouth_models_geometry_model_1_vertex_arrays_3_components
};

GJS_ARRAY egg_quarters_firemouth_models_geometry_model_1_vertex_arrays[4] = {
#include "assets/stg26D/egg/quarters_firemouth_models_geometry_model_1_vertex_arrays.inc"
    quarters_firemouth_models_geometry_model_1_vertex_arrays_fields_0(egg_quarters_firemouth_models_geometry_model_1_vertex_arrays_1_components, egg_quarters_firemouth_models_geometry_model_1_vertex_arrays_2_components, egg_quarters_firemouth_models_geometry_model_1_vertex_arrays_3_components),
};

GJS_MATERIAL egg_quarters_firemouth_models_geometry_meshes_1_1_materials[10] = {
ASSET_egg_quarters_firemouth_models_geometry_meshes_1_1_materials
};

GJS_MATERIAL egg_quarters_firemouth_models_geometry_meshes_1_2_materials[1] = {
ASSET_egg_quarters_firemouth_models_geometry_meshes_1_2_materials
};

Uint8 egg_quarters_firemouth_models_geometry_meshes_1_1_display_list[320] __attribute__((aligned(32))) = {
ASSET_egg_quarters_firemouth_models_geometry_meshes_1_1_display_list
};

Uint8 egg_quarters_firemouth_models_geometry_meshes_1_2_display_list[224] __attribute__((aligned(32))) = {
ASSET_egg_quarters_firemouth_models_geometry_meshes_1_2_display_list
};

GJS_MESHSET egg_quarters_firemouth_models_geometry_meshes_1[2] = {
#include "assets/stg26D/egg_quarters_firemouth_models_geometry_meshes_1.inc"
    { egg_quarters_firemouth_models_geometry_meshes_1_fields_0(egg_quarters_firemouth_models_geometry_meshes_1_1_materials, egg_quarters_firemouth_models_geometry_meshes_1_1_display_list) },
    { egg_quarters_firemouth_models_geometry_meshes_1_fields_1(egg_quarters_firemouth_models_geometry_meshes_1_2_materials, egg_quarters_firemouth_models_geometry_meshes_1_2_display_list) },
};

GJS_MATERIAL egg_quarters_firemouth_models_geometry_meshes_2_1_materials[10] = {
ASSET_egg_quarters_firemouth_models_geometry_meshes_2_1_materials
};

Uint8 egg_quarters_firemouth_models_geometry_meshes_2_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_egg_quarters_firemouth_models_geometry_meshes_2_1_display_list
};

GJS_MESHSET egg_quarters_firemouth_models_geometry_meshes_2[1] = {
#include "assets/stg26D/egg_quarters_firemouth_models_geometry_meshes_2.inc"
    { egg_quarters_firemouth_models_geometry_meshes_2_fields_0(egg_quarters_firemouth_models_geometry_meshes_2_1_materials, egg_quarters_firemouth_models_geometry_meshes_2_1_display_list) },
};

GJS_MODEL egg_quarters_firemouth_models_geometry_model_1 = {
#include "assets/stg26D/egg_quarters_firemouth_models_geometry_model_1.inc"
    egg_quarters_firemouth_models_geometry_model_1_fields_0(egg_quarters_firemouth_models_geometry_model_1_vertex_arrays, NULL, egg_quarters_firemouth_models_geometry_meshes_1, egg_quarters_firemouth_models_geometry_meshes_2)
};

NJS_TEXNAME egg_quarters_firemouth_models_texture_list_2_names[3] = {
#include "assets/stg26D/egg_quarters_firemouth_models_texture_list_2_names.inc"
    { egg_quarters_firemouth_models_texture_list_2_names_fields_0(egg_quarters_dz_eq_firemouth256_label_1) },
    { egg_quarters_firemouth_models_texture_list_2_names_fields_1(egg_quarters_dz_eq_marukage64_label_1) },
    { egg_quarters_firemouth_models_texture_list_2_names_fields_2(egg_quarters_dz_eq_mechanix64d_label_1) },
};

NJS_TEXLIST egg_quarters_firemouth_models_texture_list_2 = {
#include "assets/stg26D/egg_quarters_firemouth_models_texture_list_2.inc"
    egg_quarters_firemouth_models_texture_list_2_fields_0(egg_quarters_firemouth_models_texture_list_2_names)
};

NJS_POINT3 egg_quarters_firemouth_models_geometry_model_2_vertex_arrays_1_components[60] = {
ASSET_egg_quarters_firemouth_models_geometry_model_2_vertex_arrays_1_components
};

Uint32 egg_quarters_firemouth_models_geometry_model_2_vertex_arrays_2_components[60] = {
ASSET_egg_quarters_firemouth_models_geometry_model_2_vertex_arrays_2_components
};

NJS_TEX egg_quarters_firemouth_models_geometry_model_2_vertex_arrays_3_components[140] = {
ASSET_egg_quarters_firemouth_models_geometry_model_2_vertex_arrays_3_components
};

GJS_ARRAY egg_quarters_firemouth_models_geometry_model_2_vertex_arrays[4] = {
#include "assets/stg26D/egg/quarters_firemouth_models_geometry_model_2_vertex_arrays.inc"
    quarters_firemouth_models_geometry_model_2_vertex_arrays_fields_0(egg_quarters_firemouth_models_geometry_model_2_vertex_arrays_1_components, egg_quarters_firemouth_models_geometry_model_2_vertex_arrays_2_components, egg_quarters_firemouth_models_geometry_model_2_vertex_arrays_3_components),
};

GJS_MATERIAL egg_quarters_firemouth_models_geometry_meshes_3_1_materials[10] = {
ASSET_egg_quarters_firemouth_models_geometry_meshes_3_1_materials
};

GJS_MATERIAL egg_quarters_firemouth_models_geometry_meshes_3_2_materials[1] = {
ASSET_egg_quarters_firemouth_models_geometry_meshes_3_2_materials
};

Uint8 egg_quarters_firemouth_models_geometry_meshes_3_1_display_list[320] __attribute__((aligned(32))) = {
ASSET_egg_quarters_firemouth_models_geometry_meshes_3_1_display_list
};

Uint8 egg_quarters_firemouth_models_geometry_meshes_3_2_display_list[224] __attribute__((aligned(32))) = {
ASSET_egg_quarters_firemouth_models_geometry_meshes_3_2_display_list
};

GJS_MESHSET egg_quarters_firemouth_models_geometry_meshes_3[2] = {
#include "assets/stg26D/egg_quarters_firemouth_models_geometry_meshes_3.inc"
    { egg_quarters_firemouth_models_geometry_meshes_3_fields_0(egg_quarters_firemouth_models_geometry_meshes_3_1_materials, egg_quarters_firemouth_models_geometry_meshes_3_1_display_list) },
    { egg_quarters_firemouth_models_geometry_meshes_3_fields_1(egg_quarters_firemouth_models_geometry_meshes_3_2_materials, egg_quarters_firemouth_models_geometry_meshes_3_2_display_list) },
};

GJS_MATERIAL egg_quarters_firemouth_models_geometry_meshes_4_1_materials[10] = {
ASSET_egg_quarters_firemouth_models_geometry_meshes_4_1_materials
};

Uint8 egg_quarters_firemouth_models_geometry_meshes_4_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_egg_quarters_firemouth_models_geometry_meshes_4_1_display_list
};

GJS_MESHSET egg_quarters_firemouth_models_geometry_meshes_4[1] = {
#include "assets/stg26D/egg_quarters_firemouth_models_geometry_meshes_4.inc"
    { egg_quarters_firemouth_models_geometry_meshes_4_fields_0(egg_quarters_firemouth_models_geometry_meshes_4_1_materials, egg_quarters_firemouth_models_geometry_meshes_4_1_display_list) },
};

GJS_MODEL egg_quarters_firemouth_models_geometry_model_2 = {
#include "assets/stg26D/egg_quarters_firemouth_models_geometry_model_2.inc"
    egg_quarters_firemouth_models_geometry_model_2_fields_0(egg_quarters_firemouth_models_geometry_model_2_vertex_arrays, NULL, egg_quarters_firemouth_models_geometry_meshes_3, egg_quarters_firemouth_models_geometry_meshes_4)
};

NJS_TEXNAME egg_quarters_firemouth_models_texture_list_3_names[3] = {
#include "assets/stg26D/egg_quarters_firemouth_models_texture_list_3_names.inc"
    { egg_quarters_firemouth_models_texture_list_3_names_fields_0(egg_quarters_dz_eq_firemouth256_label_1) },
    { egg_quarters_firemouth_models_texture_list_3_names_fields_1(egg_quarters_dz_eq_marukage64_label_1) },
    { egg_quarters_firemouth_models_texture_list_3_names_fields_2(egg_quarters_dz_eq_mechanix64d_label_1) },
};

NJS_TEXLIST egg_quarters_firemouth_models_texture_list_3 = {
#include "assets/stg26D/egg_quarters_firemouth_models_texture_list_3.inc"
    egg_quarters_firemouth_models_texture_list_3_fields_0(egg_quarters_firemouth_models_texture_list_3_names)
};

NJS_POINT3 egg_quarters_firemouth_models_geometry_model_3_vertex_arrays_1_components[66] = {
ASSET_egg_quarters_firemouth_models_geometry_model_3_vertex_arrays_1_components
};

Uint32 egg_quarters_firemouth_models_geometry_model_3_vertex_arrays_2_components[66] = {
ASSET_egg_quarters_firemouth_models_geometry_model_3_vertex_arrays_2_components
};

NJS_TEX egg_quarters_firemouth_models_geometry_model_3_vertex_arrays_3_components[140] = {
ASSET_egg_quarters_firemouth_models_geometry_model_3_vertex_arrays_3_components
};

GJS_ARRAY egg_quarters_firemouth_models_geometry_model_3_vertex_arrays[4] = {
#include "assets/stg26D/egg/quarters_firemouth_models_geometry_model_3_vertex_arrays.inc"
    quarters_firemouth_models_geometry_model_3_vertex_arrays_fields_0(egg_quarters_firemouth_models_geometry_model_3_vertex_arrays_1_components, egg_quarters_firemouth_models_geometry_model_3_vertex_arrays_2_components, egg_quarters_firemouth_models_geometry_model_3_vertex_arrays_3_components),
};

GJS_MATERIAL egg_quarters_firemouth_models_geometry_meshes_5_1_materials[10] = {
ASSET_egg_quarters_firemouth_models_geometry_meshes_5_1_materials
};

GJS_MATERIAL egg_quarters_firemouth_models_geometry_meshes_5_2_materials[1] = {
ASSET_egg_quarters_firemouth_models_geometry_meshes_5_2_materials
};

Uint8 egg_quarters_firemouth_models_geometry_meshes_5_1_display_list[320] __attribute__((aligned(32))) = {
ASSET_egg_quarters_firemouth_models_geometry_meshes_5_1_display_list
};

Uint8 egg_quarters_firemouth_models_geometry_meshes_5_2_display_list[224] __attribute__((aligned(32))) = {
ASSET_egg_quarters_firemouth_models_geometry_meshes_5_2_display_list
};

GJS_MESHSET egg_quarters_firemouth_models_geometry_meshes_5[2] = {
#include "assets/stg26D/egg_quarters_firemouth_models_geometry_meshes_5.inc"
    { egg_quarters_firemouth_models_geometry_meshes_5_fields_0(egg_quarters_firemouth_models_geometry_meshes_5_1_materials, egg_quarters_firemouth_models_geometry_meshes_5_1_display_list) },
    { egg_quarters_firemouth_models_geometry_meshes_5_fields_1(egg_quarters_firemouth_models_geometry_meshes_5_2_materials, egg_quarters_firemouth_models_geometry_meshes_5_2_display_list) },
};

GJS_MATERIAL egg_quarters_firemouth_models_geometry_meshes_6_1_materials[10] = {
ASSET_egg_quarters_firemouth_models_geometry_meshes_6_1_materials
};

Uint8 egg_quarters_firemouth_models_geometry_meshes_6_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_egg_quarters_firemouth_models_geometry_meshes_6_1_display_list
};

GJS_MESHSET egg_quarters_firemouth_models_geometry_meshes_6[1] = {
#include "assets/stg26D/egg_quarters_firemouth_models_geometry_meshes_6.inc"
    { egg_quarters_firemouth_models_geometry_meshes_6_fields_0(egg_quarters_firemouth_models_geometry_meshes_6_1_materials, egg_quarters_firemouth_models_geometry_meshes_6_1_display_list) },
};

GJS_MODEL egg_quarters_firemouth_models_geometry_model_3 = {
#include "assets/stg26D/egg_quarters_firemouth_models_geometry_model_3.inc"
    egg_quarters_firemouth_models_geometry_model_3_fields_0(egg_quarters_firemouth_models_geometry_model_3_vertex_arrays, NULL, egg_quarters_firemouth_models_geometry_meshes_5, egg_quarters_firemouth_models_geometry_meshes_6)
};

Sint16 egg_quarters_firemouth_models_chunk_model_1_polygons[26] = {
ASSET_egg_quarters_firemouth_models_chunk_model_1_polygons
};

CnkDiffuseStream4 egg_quarters_firemouth_models_chunk_model_1_vertices = {
ASSET_egg_quarters_firemouth_models_chunk_model_1_vertices
};

NJS_CNK_MODEL egg_quarters_firemouth_models_chunk_model_1 = {
#include "assets/stg26D/egg_quarters_firemouth_models_chunk_model_1.inc"
    egg_quarters_firemouth_models_chunk_model_1_fields_0((Sint32*)&egg_quarters_firemouth_models_chunk_model_1_vertices, egg_quarters_firemouth_models_chunk_model_1_polygons)
};

Sint16 egg_quarters_firemouth_models_chunk_model_2_polygons[26] = {
ASSET_egg_quarters_firemouth_models_chunk_model_2_polygons
};

CnkDiffuseStream4 egg_quarters_firemouth_models_chunk_model_2_vertices = {
ASSET_egg_quarters_firemouth_models_chunk_model_2_vertices
};

NJS_CNK_MODEL egg_quarters_firemouth_models_chunk_model_2 = {
#include "assets/stg26D/egg_quarters_firemouth_models_chunk_model_2.inc"
    egg_quarters_firemouth_models_chunk_model_2_fields_0((Sint32*)&egg_quarters_firemouth_models_chunk_model_2_vertices, egg_quarters_firemouth_models_chunk_model_2_polygons)
};

Sint16 egg_quarters_firemouth_models_chunk_model_3_polygons[26] = {
ASSET_egg_quarters_firemouth_models_chunk_model_3_polygons
};

CnkDiffuseStream4 egg_quarters_firemouth_models_chunk_model_3_vertices = {
ASSET_egg_quarters_firemouth_models_chunk_model_3_vertices
};

NJS_CNK_MODEL egg_quarters_firemouth_models_chunk_model_3 = {
#include "assets/stg26D/egg_quarters_firemouth_models_chunk_model_3.inc"
    egg_quarters_firemouth_models_chunk_model_3_fields_0((Sint32*)&egg_quarters_firemouth_models_chunk_model_3_vertices, egg_quarters_firemouth_models_chunk_model_3_polygons)
};

NJS_MATERIAL egg_quarters_firemouth_models_ninja_materials[1] = {
ASSET_egg_quarters_firemouth_models_ninja_materials
};

Sint16 egg_quarters_firemouth_models_object_model_meshes_1_indices[90] = {
ASSET_egg_quarters_firemouth_models_object_model_meshes_1_indices
};

NJS_MESHSET_GC24 egg_quarters_firemouth_models_object_model_meshes[1] = {
#include "assets/stg26D/egg_quarters_firemouth_models_object_model_meshes.inc"
    { egg_quarters_firemouth_models_object_model_meshes_fields_0(egg_quarters_firemouth_models_object_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 egg_quarters_firemouth_models_object_model_points[28] = {
ASSET_egg_quarters_firemouth_models_object_model_points
};

NJS_VECTOR egg_quarters_firemouth_models_object_model_normals[28] = {
ASSET_egg_quarters_firemouth_models_object_model_normals
};

NJS_MODEL egg_quarters_firemouth_models_object_model = {
#include "assets/stg26D/egg_quarters_firemouth_models_object_model.inc"
    egg_quarters_firemouth_models_object_model_fields_0(egg_quarters_firemouth_models_object_model_points, egg_quarters_firemouth_models_object_model_normals, (NJS_MESHSET*)&egg_quarters_firemouth_models_object_model_meshes, egg_quarters_firemouth_models_ninja_materials)
};

NJS_OBJECT egg_quarters_firemouth_models_object = {
#include "assets/stg26D/egg_quarters_firemouth_models_object.inc"
    egg_quarters_firemouth_models_object_fields_0(&egg_quarters_firemouth_models_object_model, NULL, NULL)
};

extern NJS_TEXLIST Stg26FireBlueTextures;
extern NJS_TEXLIST Stg26FireGreenTextures;
extern NJS_TEXLIST Stg26FireRedTextures;

GJS_MODEL *egg_quarters_firemouth_models_ginja_model_table[3] = {
    &egg_quarters_firemouth_models_geometry_model_1, &egg_quarters_firemouth_models_geometry_model_2, &egg_quarters_firemouth_models_geometry_model_3,
};

NJS_CNK_MODEL *egg_quarters_firemouth_models_chunk_model_table[3] = {
    &egg_quarters_firemouth_models_chunk_model_1, &egg_quarters_firemouth_models_chunk_model_2, &egg_quarters_firemouth_models_chunk_model_3,
};

NJS_TEXLIST *egg_quarters_firemouth_models_texture_lists_1[4] = {
#include "assets/stg26D/egg_quarters_firemouth_models_texture_lists_1.inc"
    egg_quarters_firemouth_models_texture_lists_1_fields_0(&egg_quarters_firemouth_models_texture_list_1, &egg_quarters_firemouth_models_texture_list_2, &egg_quarters_firemouth_models_texture_list_3),
};

NJS_TEXLIST *egg_quarters_firemouth_models_texture_lists_2[3] = {
    &Stg26FireBlueTextures, &Stg26FireGreenTextures, &Stg26FireRedTextures,
};

CCL_INFO egg_quarters_firemouth_models_collision_shapes = {
ASSET_egg_quarters_firemouth_models_collision_shapes
};

s32 egg_quarters_firemouth_models_signed_words =
ASSET_egg_quarters_firemouth_models_signed_words
;
f32 eggquater_firemouth_models_distance_threshold =
ASSET_lbl_26_data_569C4
;
f32 egg_quarters_firemouth_collision_range =
ASSET_lbl_26_data_569C8
;
