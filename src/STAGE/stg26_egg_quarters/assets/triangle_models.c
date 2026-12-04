#include "assets/stg26D/triangle_models.inc"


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
    NJS_POINT3 position;
    Uint32 diffuse;
} CnkDiffuseVertex;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[4];
    Uint32 end;
} CnkDiffuseStream4;
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream4[(sizeof(CnkDiffuseStream4) == 76) ? 1 : -1];
extern char egg_quarters_dz_eq_tri_text_1[10];
extern char egg_quarters_dz_eq_tri_base_text_1[15];
extern NJS_TEXNAME egg_quarters_triangle_models_texture_list_1_names[2];
extern NJS_TEXLIST egg_quarters_triangle_models_texture_list_1;
extern NJS_POINT3 egg_quarters_triangle_models_geometry_model_1_vertex_arrays_1_components[4];
extern Uint32 egg_quarters_triangle_models_geometry_model_1_vertex_arrays_2_components[4];
extern NJS_TEX egg_quarters_triangle_models_geometry_model_1_vertex_arrays_3_components[4];
extern GJS_ARRAY egg_quarters_triangle_models_geometry_model_1_vertex_arrays[4];
extern GJS_MATERIAL egg_quarters_triangle_models_geometry_meshes_1_1_materials[10];
extern Uint8 egg_quarters_triangle_models_geometry_meshes_1_1_display_list[32];
extern GJS_MESHSET egg_quarters_triangle_models_geometry_meshes_1[1];
extern GJS_MODEL egg_quarters_triangle_models_geometry_model_1;
extern NJS_TEXNAME egg_quarters_triangle_models_texture_list_2_names[2];
extern NJS_TEXLIST egg_quarters_triangle_models_texture_list_2;
extern NJS_POINT3 egg_quarters_triangle_models_geometry_model_2_vertex_arrays_1_components[4];
extern Uint32 egg_quarters_triangle_models_geometry_model_2_vertex_arrays_2_components[4];
extern NJS_TEX egg_quarters_triangle_models_geometry_model_2_vertex_arrays_3_components[4];
extern GJS_ARRAY egg_quarters_triangle_models_geometry_model_2_vertex_arrays[4];
extern GJS_MATERIAL egg_quarters_triangle_models_geometry_meshes_2_1_materials[10];
extern Uint8 egg_quarters_triangle_models_geometry_meshes_2_1_display_list[32];
extern GJS_MESHSET egg_quarters_triangle_models_geometry_meshes_2[1];
extern GJS_MODEL egg_quarters_triangle_models_geometry_model_2;
extern NJS_TEXNAME egg_quarters_triangle_models_texture_list_3_names[2];
extern NJS_TEXLIST egg_quarters_triangle_models_texture_list_3;
extern NJS_POINT3 egg_quarters_triangle_models_geometry_model_3_vertex_arrays_1_components[4];
extern Uint32 egg_quarters_triangle_models_geometry_model_3_vertex_arrays_2_components[4];
extern NJS_TEX egg_quarters_triangle_models_geometry_model_3_vertex_arrays_3_components[4];
extern GJS_ARRAY egg_quarters_triangle_models_geometry_model_3_vertex_arrays[4];
extern GJS_MATERIAL egg_quarters_triangle_models_geometry_meshes_3_1_materials[10];
extern Uint8 egg_quarters_triangle_models_geometry_meshes_3_1_display_list[32];
extern GJS_MESHSET egg_quarters_triangle_models_geometry_meshes_3[1];
extern GJS_MODEL egg_quarters_triangle_models_geometry_model_3;
extern Sint16 egg_quarters_triangle_models_chunk_model_1_polygons[26];
extern CnkDiffuseStream4 egg_quarters_triangle_models_chunk_model_1_vertices;
extern NJS_CNK_MODEL egg_quarters_triangle_models_chunk_model_1;
extern Sint16 egg_quarters_triangle_models_chunk_model_2_polygons[26];
extern CnkDiffuseStream4 egg_quarters_triangle_models_chunk_model_2_vertices;
extern NJS_CNK_MODEL egg_quarters_triangle_models_chunk_model_2;
extern Sint16 egg_quarters_triangle_models_chunk_model_3_polygons[26];
extern CnkDiffuseStream4 egg_quarters_triangle_models_chunk_model_3_vertices;
extern NJS_CNK_MODEL egg_quarters_triangle_models_chunk_model_3;

char egg_quarters_dz_eq_tri_text_1[10] __attribute__((aligned(4))) = "dz_eq_tri";

char egg_quarters_dz_eq_tri_base_text_1[15] __attribute__((aligned(4))) = "dz_eq_tri_base";

NJS_TEXNAME egg_quarters_triangle_models_texture_list_1_names[2] = {
#include "assets/stg26D/egg_quarters_triangle_models_texture_list_1_names.inc"
    { egg_quarters_triangle_models_texture_list_1_names_fields_0(egg_quarters_dz_eq_tri_text_1) },
    { egg_quarters_triangle_models_texture_list_1_names_fields_1(egg_quarters_dz_eq_tri_base_text_1) },
};

NJS_TEXLIST egg_quarters_triangle_models_texture_list_1 = {
#include "assets/stg26D/egg_quarters_triangle_models_texture_list_1.inc"
    egg_quarters_triangle_models_texture_list_1_fields_0(egg_quarters_triangle_models_texture_list_1_names)
};

NJS_POINT3 egg_quarters_triangle_models_geometry_model_1_vertex_arrays_1_components[4] = {
ASSET_egg_quarters_triangle_models_geometry_model_1_vertex_arrays_1_components
};

Uint32 egg_quarters_triangle_models_geometry_model_1_vertex_arrays_2_components[4] = {
ASSET_egg_quarters_triangle_models_geometry_model_1_vertex_arrays_2_components
};

NJS_TEX egg_quarters_triangle_models_geometry_model_1_vertex_arrays_3_components[4] = {
ASSET_egg_quarters_triangle_models_geometry_model_1_vertex_arrays_3_components
};

GJS_ARRAY egg_quarters_triangle_models_geometry_model_1_vertex_arrays[4] = {
#include "assets/stg26D/egg_quarters_triangle_models_geometry_model_1_vertex_arrays.inc"
    { egg_quarters_triangle_models_geometry_model_1_vertex_arrays_fields_0(egg_quarters_triangle_models_geometry_model_1_vertex_arrays_1_components) },
    { egg_quarters_triangle_models_geometry_model_1_vertex_arrays_fields_1(egg_quarters_triangle_models_geometry_model_1_vertex_arrays_2_components) },
    { egg_quarters_triangle_models_geometry_model_1_vertex_arrays_fields_2(egg_quarters_triangle_models_geometry_model_1_vertex_arrays_3_components) },
    { egg_quarters_triangle_models_geometry_model_1_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL egg_quarters_triangle_models_geometry_meshes_1_1_materials[10] = {
ASSET_egg_quarters_triangle_models_geometry_meshes_1_1_materials
};

Uint8 egg_quarters_triangle_models_geometry_meshes_1_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_egg_quarters_triangle_models_geometry_meshes_1_1_display_list
};

GJS_MESHSET egg_quarters_triangle_models_geometry_meshes_1[1] = {
#include "assets/stg26D/egg_quarters_triangle_models_geometry_meshes_1.inc"
    { egg_quarters_triangle_models_geometry_meshes_1_fields_0(egg_quarters_triangle_models_geometry_meshes_1_1_materials, egg_quarters_triangle_models_geometry_meshes_1_1_display_list) },
};

GJS_MODEL egg_quarters_triangle_models_geometry_model_1 = {
#include "assets/stg26D/egg_quarters_triangle_models_geometry_model_1.inc"
    egg_quarters_triangle_models_geometry_model_1_fields_0(egg_quarters_triangle_models_geometry_model_1_vertex_arrays, NULL, egg_quarters_triangle_models_geometry_meshes_1, NULL)
};

NJS_TEXNAME egg_quarters_triangle_models_texture_list_2_names[2] = {
#include "assets/stg26D/egg_quarters_triangle_models_texture_list_2_names.inc"
    { egg_quarters_triangle_models_texture_list_2_names_fields_0(egg_quarters_dz_eq_tri_text_1) },
    { egg_quarters_triangle_models_texture_list_2_names_fields_1(egg_quarters_dz_eq_tri_base_text_1) },
};

NJS_TEXLIST egg_quarters_triangle_models_texture_list_2 = {
#include "assets/stg26D/egg_quarters_triangle_models_texture_list_2.inc"
    egg_quarters_triangle_models_texture_list_2_fields_0(egg_quarters_triangle_models_texture_list_2_names)
};

NJS_POINT3 egg_quarters_triangle_models_geometry_model_2_vertex_arrays_1_components[4] = {
ASSET_egg_quarters_triangle_models_geometry_model_2_vertex_arrays_1_components
};

Uint32 egg_quarters_triangle_models_geometry_model_2_vertex_arrays_2_components[4] = {
ASSET_egg_quarters_triangle_models_geometry_model_2_vertex_arrays_2_components
};

NJS_TEX egg_quarters_triangle_models_geometry_model_2_vertex_arrays_3_components[4] = {
ASSET_egg_quarters_triangle_models_geometry_model_2_vertex_arrays_3_components
};

GJS_ARRAY egg_quarters_triangle_models_geometry_model_2_vertex_arrays[4] = {
#include "assets/stg26D/egg_quarters_triangle_models_geometry_model_2_vertex_arrays.inc"
    { egg_quarters_triangle_models_geometry_model_2_vertex_arrays_fields_0(egg_quarters_triangle_models_geometry_model_2_vertex_arrays_1_components) },
    { egg_quarters_triangle_models_geometry_model_2_vertex_arrays_fields_1(egg_quarters_triangle_models_geometry_model_2_vertex_arrays_2_components) },
    { egg_quarters_triangle_models_geometry_model_2_vertex_arrays_fields_2(egg_quarters_triangle_models_geometry_model_2_vertex_arrays_3_components) },
    { egg_quarters_triangle_models_geometry_model_2_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL egg_quarters_triangle_models_geometry_meshes_2_1_materials[10] = {
ASSET_egg_quarters_triangle_models_geometry_meshes_2_1_materials
};

Uint8 egg_quarters_triangle_models_geometry_meshes_2_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_egg_quarters_triangle_models_geometry_meshes_2_1_display_list
};

GJS_MESHSET egg_quarters_triangle_models_geometry_meshes_2[1] = {
#include "assets/stg26D/egg_quarters_triangle_models_geometry_meshes_2.inc"
    { egg_quarters_triangle_models_geometry_meshes_2_fields_0(egg_quarters_triangle_models_geometry_meshes_2_1_materials, egg_quarters_triangle_models_geometry_meshes_2_1_display_list) },
};

GJS_MODEL egg_quarters_triangle_models_geometry_model_2 = {
#include "assets/stg26D/egg_quarters_triangle_models_geometry_model_2.inc"
    egg_quarters_triangle_models_geometry_model_2_fields_0(egg_quarters_triangle_models_geometry_model_2_vertex_arrays, NULL, egg_quarters_triangle_models_geometry_meshes_2, NULL)
};

NJS_TEXNAME egg_quarters_triangle_models_texture_list_3_names[2] = {
#include "assets/stg26D/egg_quarters_triangle_models_texture_list_3_names.inc"
    { egg_quarters_triangle_models_texture_list_3_names_fields_0(egg_quarters_dz_eq_tri_text_1) },
    { egg_quarters_triangle_models_texture_list_3_names_fields_1(egg_quarters_dz_eq_tri_base_text_1) },
};

NJS_TEXLIST egg_quarters_triangle_models_texture_list_3 = {
#include "assets/stg26D/egg_quarters_triangle_models_texture_list_3.inc"
    egg_quarters_triangle_models_texture_list_3_fields_0(egg_quarters_triangle_models_texture_list_3_names)
};

NJS_POINT3 egg_quarters_triangle_models_geometry_model_3_vertex_arrays_1_components[4] = {
ASSET_egg_quarters_triangle_models_geometry_model_3_vertex_arrays_1_components
};

Uint32 egg_quarters_triangle_models_geometry_model_3_vertex_arrays_2_components[4] = {
ASSET_egg_quarters_triangle_models_geometry_model_3_vertex_arrays_2_components
};

NJS_TEX egg_quarters_triangle_models_geometry_model_3_vertex_arrays_3_components[4] = {
ASSET_egg_quarters_triangle_models_geometry_model_3_vertex_arrays_3_components
};

GJS_ARRAY egg_quarters_triangle_models_geometry_model_3_vertex_arrays[4] = {
#include "assets/stg26D/egg_quarters_triangle_models_geometry_model_3_vertex_arrays.inc"
    { egg_quarters_triangle_models_geometry_model_3_vertex_arrays_fields_0(egg_quarters_triangle_models_geometry_model_3_vertex_arrays_1_components) },
    { egg_quarters_triangle_models_geometry_model_3_vertex_arrays_fields_1(egg_quarters_triangle_models_geometry_model_3_vertex_arrays_2_components) },
    { egg_quarters_triangle_models_geometry_model_3_vertex_arrays_fields_2(egg_quarters_triangle_models_geometry_model_3_vertex_arrays_3_components) },
    { egg_quarters_triangle_models_geometry_model_3_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL egg_quarters_triangle_models_geometry_meshes_3_1_materials[10] = {
ASSET_egg_quarters_triangle_models_geometry_meshes_3_1_materials
};

Uint8 egg_quarters_triangle_models_geometry_meshes_3_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_egg_quarters_triangle_models_geometry_meshes_3_1_display_list
};

GJS_MESHSET egg_quarters_triangle_models_geometry_meshes_3[1] = {
#include "assets/stg26D/egg_quarters_triangle_models_geometry_meshes_3.inc"
    { egg_quarters_triangle_models_geometry_meshes_3_fields_0(egg_quarters_triangle_models_geometry_meshes_3_1_materials, egg_quarters_triangle_models_geometry_meshes_3_1_display_list) },
};

GJS_MODEL egg_quarters_triangle_models_geometry_model_3 = {
#include "assets/stg26D/egg_quarters_triangle_models_geometry_model_3.inc"
    egg_quarters_triangle_models_geometry_model_3_fields_0(egg_quarters_triangle_models_geometry_model_3_vertex_arrays, NULL, egg_quarters_triangle_models_geometry_meshes_3, NULL)
};

Sint16 egg_quarters_triangle_models_chunk_model_1_polygons[26] = {
ASSET_egg_quarters_triangle_models_chunk_model_1_polygons
};

CnkDiffuseStream4 egg_quarters_triangle_models_chunk_model_1_vertices = {
ASSET_egg_quarters_triangle_models_chunk_model_1_vertices
};

NJS_CNK_MODEL egg_quarters_triangle_models_chunk_model_1 = {
#include "assets/stg26D/egg_quarters_triangle_models_chunk_model_1.inc"
    egg_quarters_triangle_models_chunk_model_1_fields_0((Sint32*)&egg_quarters_triangle_models_chunk_model_1_vertices, egg_quarters_triangle_models_chunk_model_1_polygons)
};

Sint16 egg_quarters_triangle_models_chunk_model_2_polygons[26] = {
ASSET_egg_quarters_triangle_models_chunk_model_2_polygons
};

CnkDiffuseStream4 egg_quarters_triangle_models_chunk_model_2_vertices = {
ASSET_egg_quarters_triangle_models_chunk_model_2_vertices
};

NJS_CNK_MODEL egg_quarters_triangle_models_chunk_model_2 = {
#include "assets/stg26D/egg_quarters_triangle_models_chunk_model_2.inc"
    egg_quarters_triangle_models_chunk_model_2_fields_0((Sint32*)&egg_quarters_triangle_models_chunk_model_2_vertices, egg_quarters_triangle_models_chunk_model_2_polygons)
};

Sint16 egg_quarters_triangle_models_chunk_model_3_polygons[26] = {
ASSET_egg_quarters_triangle_models_chunk_model_3_polygons
};

CnkDiffuseStream4 egg_quarters_triangle_models_chunk_model_3_vertices = {
ASSET_egg_quarters_triangle_models_chunk_model_3_vertices
};

NJS_CNK_MODEL egg_quarters_triangle_models_chunk_model_3 = {
#include "assets/stg26D/egg_quarters_triangle_models_chunk_model_3.inc"
    egg_quarters_triangle_models_chunk_model_3_fields_0((Sint32*)&egg_quarters_triangle_models_chunk_model_3_vertices, egg_quarters_triangle_models_chunk_model_3_polygons)
};

GJS_MODEL *egg_quarters_triangle_models_ginja_model_table[3] = {
    &egg_quarters_triangle_models_geometry_model_1, &egg_quarters_triangle_models_geometry_model_2, &egg_quarters_triangle_models_geometry_model_3,
};

NJS_CNK_MODEL *egg_quarters_triangle_models_chunk_model_table[3] = {
    &egg_quarters_triangle_models_chunk_model_1, &egg_quarters_triangle_models_chunk_model_2, &egg_quarters_triangle_models_chunk_model_3,
};

NJS_TEXLIST *egg_quarters_triangle_models_texture_lists[4] = {
#include "assets/stg26D/egg_quarters_triangle_models_texture_lists.inc"
    egg_quarters_triangle_models_texture_lists_fields_0(&egg_quarters_triangle_models_texture_list_1, &egg_quarters_triangle_models_texture_list_2, &egg_quarters_triangle_models_texture_list_3),
};
