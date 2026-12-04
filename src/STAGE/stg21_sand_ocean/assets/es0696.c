#include "assets/stg21D/sikake_17_models.inc"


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

#include <OBJECT/chunk_geometry.h>
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[15];
    Uint32 end;
} CnkNormalStream15;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[21];
    Uint32 end;
} CnkNormalStream21;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[37];
    Uint32 end;
} CnkNormalStream37;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkNormalStream15[(sizeof(CnkNormalStream15) == 372) ? 1 : -1];
typedef char CheckSize_CnkNormalStream21[(sizeof(CnkNormalStream21) == 516) ? 1 : -1];
typedef char CheckSize_CnkNormalStream37[(sizeof(CnkNormalStream37) == 900) ? 1 : -1];
extern char sand_ocean_sikake_17_64_label_2[13];
extern NJS_TEXNAME sand_ocean_sikake_17_models_texture_names_1[1];
extern NJS_TEXLIST FragmentCollapseTextures;
extern NJS_POINT3 sand_ocean_sikake_17_models_vertex_arrays_1_components[152];
extern NJS_VECTOR sand_ocean_sikake_17_models_vertex_arrays_2_components[152];
extern NJS_TEX sand_ocean_sikake_17_models_vertex_arrays_3_components[272];
extern GJS_ARRAY sand_ocean_sikake_17_models_vertex_arrays[4];
extern GJS_MATERIAL sand_ocean_sikake_17_models_geometry_meshes_1_materials[10];
extern GJS_MATERIAL sand_ocean_sikake_17_models_geometry_meshes_2_materials[1];
extern Uint8 sand_ocean_sikake_17_models_geometry_meshes_1_display_list[672];
extern Uint8 sand_ocean_sikake_17_models_geometry_meshes_2_display_list[544];
extern GJS_MESHSET sand_ocean_sikake_17_models_geometry_meshes[2];
extern GJS_MODEL FragmentCollapseModel;
extern NJS_TEXNAME sand_ocean_sikake_17_models_texture_list_1_names[1];
extern NJS_TEXLIST sand_ocean_sikake_17_models_texture_list_1;
extern Sint16 sand_ocean_sikake_17_models_chunk_model_1_polygons[112];
extern CnkNormalStream15 sand_ocean_sikake_17_models_chunk_model_1_vertices;
extern NJS_CNK_MODEL sand_ocean_sikake_17_models_chunk_model_1;
extern NJS_TEXNAME sand_ocean_sikake_17_models_texture_list_2_names[1];
extern NJS_TEXLIST sand_ocean_sikake_17_models_texture_list_2;
extern Sint16 sand_ocean_sikake_17_models_chunk_model_2_polygons[144];
extern CnkNormalStream21 sand_ocean_sikake_17_models_chunk_model_2_vertices;
extern NJS_CNK_MODEL sand_ocean_sikake_17_models_chunk_model_2;
extern NJS_TEXNAME sand_ocean_sikake_17_models_texture_list_3_names[1];
extern NJS_TEXLIST sand_ocean_sikake_17_models_texture_list_3;
extern Sint16 sand_ocean_sikake_17_models_chunk_model_3_polygons[282];
extern CnkNormalStream37 sand_ocean_sikake_17_models_chunk_model_3_vertices;
extern NJS_CNK_MODEL sand_ocean_sikake_17_models_chunk_model_3;

char sand_ocean_sikake_17_64_label_2[13] __attribute__((aligned(4))) = "sikake_17_64";

NJS_TEXNAME sand_ocean_sikake_17_models_texture_names_1[1] = {
#include "assets/stg21D/sand_ocean_sikake_17_models_texture_names_1.inc"
    { sand_ocean_sikake_17_models_texture_names_1_fields_0(sand_ocean_sikake_17_64_label_2) },
};

NJS_TEXLIST FragmentCollapseTextures = {
#include "assets/stg21D/FragmentCollapseTextures.inc"
    FragmentCollapseTextures_fields_0(sand_ocean_sikake_17_models_texture_names_1)
};

NJS_POINT3 sand_ocean_sikake_17_models_vertex_arrays_1_components[152] = {
ASSET_sand_ocean_sikake_17_models_vertex_arrays_1_components
};

NJS_VECTOR sand_ocean_sikake_17_models_vertex_arrays_2_components[152] = {
ASSET_sand_ocean_sikake_17_models_vertex_arrays_2_components
};

NJS_TEX sand_ocean_sikake_17_models_vertex_arrays_3_components[272] = {
ASSET_sand_ocean_sikake_17_models_vertex_arrays_3_components
};

GJS_ARRAY sand_ocean_sikake_17_models_vertex_arrays[4] = {
#include "assets/stg21D/sand_ocean_sikake_17_models_vertex_arrays.inc"
    { sand_ocean_sikake_17_models_vertex_arrays_fields_0(sand_ocean_sikake_17_models_vertex_arrays_1_components) },
    { sand_ocean_sikake_17_models_vertex_arrays_fields_1(sand_ocean_sikake_17_models_vertex_arrays_2_components) },
    { sand_ocean_sikake_17_models_vertex_arrays_fields_2(sand_ocean_sikake_17_models_vertex_arrays_3_components) },
    { sand_ocean_sikake_17_models_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL sand_ocean_sikake_17_models_geometry_meshes_1_materials[10] = {
ASSET_sand_ocean_sikake_17_models_geometry_meshes_1_materials
};

GJS_MATERIAL sand_ocean_sikake_17_models_geometry_meshes_2_materials[1] = {
ASSET_sand_ocean_sikake_17_models_geometry_meshes_2_materials
};

Uint8 sand_ocean_sikake_17_models_geometry_meshes_1_display_list[672] __attribute__((aligned(32))) = {
ASSET_sand_ocean_sikake_17_models_geometry_meshes_1_display_list
};

Uint8 sand_ocean_sikake_17_models_geometry_meshes_2_display_list[544] __attribute__((aligned(32))) = {
ASSET_sand_ocean_sikake_17_models_geometry_meshes_2_display_list
};

GJS_MESHSET sand_ocean_sikake_17_models_geometry_meshes[2] = {
#include "assets/stg21D/sand_ocean_sikake_17_models_geometry_meshes.inc"
    { sand_ocean_sikake_17_models_geometry_meshes_fields_0(sand_ocean_sikake_17_models_geometry_meshes_1_materials, sand_ocean_sikake_17_models_geometry_meshes_1_display_list) },
    { sand_ocean_sikake_17_models_geometry_meshes_fields_1(sand_ocean_sikake_17_models_geometry_meshes_2_materials, sand_ocean_sikake_17_models_geometry_meshes_2_display_list) },
};

GJS_MODEL FragmentCollapseModel = {
#include "assets/stg21D/FragmentCollapseModel.inc"
    FragmentCollapseModel_fields_0(sand_ocean_sikake_17_models_vertex_arrays, NULL, sand_ocean_sikake_17_models_geometry_meshes, NULL)
};

NJS_TEXNAME sand_ocean_sikake_17_models_texture_list_1_names[1] = {
#include "assets/stg21D/sand_ocean_sikake_17_models_texture_list_1_names.inc"
    { sand_ocean_sikake_17_models_texture_list_1_names_fields_0(sand_ocean_sikake_17_64_label_2) },
};

NJS_TEXLIST sand_ocean_sikake_17_models_texture_list_1 = {
#include "assets/stg21D/sand_ocean_sikake_17_models_texture_list_1.inc"
    sand_ocean_sikake_17_models_texture_list_1_fields_0(sand_ocean_sikake_17_models_texture_list_1_names)
};

Sint16 sand_ocean_sikake_17_models_chunk_model_1_polygons[112] = {
ASSET_sand_ocean_sikake_17_models_chunk_model_1_polygons
};

CnkNormalStream15 sand_ocean_sikake_17_models_chunk_model_1_vertices = {
ASSET_sand_ocean_sikake_17_models_chunk_model_1_vertices
};

NJS_CNK_MODEL sand_ocean_sikake_17_models_chunk_model_1 = {
#include "assets/stg21D/sand_ocean_sikake_17_models_chunk_model_1.inc"
    sand_ocean_sikake_17_models_chunk_model_1_fields_0((Sint32*)&sand_ocean_sikake_17_models_chunk_model_1_vertices, sand_ocean_sikake_17_models_chunk_model_1_polygons)
};

NJS_TEXNAME sand_ocean_sikake_17_models_texture_list_2_names[1] = {
#include "assets/stg21D/sand_ocean_sikake_17_models_texture_list_2_names.inc"
    { sand_ocean_sikake_17_models_texture_list_2_names_fields_0(sand_ocean_sikake_17_64_label_2) },
};

NJS_TEXLIST sand_ocean_sikake_17_models_texture_list_2 = {
#include "assets/stg21D/sand_ocean_sikake_17_models_texture_list_2.inc"
    sand_ocean_sikake_17_models_texture_list_2_fields_0(sand_ocean_sikake_17_models_texture_list_2_names)
};

Sint16 sand_ocean_sikake_17_models_chunk_model_2_polygons[144] = {
ASSET_sand_ocean_sikake_17_models_chunk_model_2_polygons
};

CnkNormalStream21 sand_ocean_sikake_17_models_chunk_model_2_vertices = {
ASSET_sand_ocean_sikake_17_models_chunk_model_2_vertices
};

NJS_CNK_MODEL sand_ocean_sikake_17_models_chunk_model_2 = {
#include "assets/stg21D/sand_ocean_sikake_17_models_chunk_model_2.inc"
    sand_ocean_sikake_17_models_chunk_model_2_fields_0((Sint32*)&sand_ocean_sikake_17_models_chunk_model_2_vertices, sand_ocean_sikake_17_models_chunk_model_2_polygons)
};

NJS_TEXNAME sand_ocean_sikake_17_models_texture_list_3_names[1] = {
#include "assets/stg21D/sand_ocean_sikake_17_models_texture_list_3_names.inc"
    { sand_ocean_sikake_17_models_texture_list_3_names_fields_0(sand_ocean_sikake_17_64_label_2) },
};

NJS_TEXLIST sand_ocean_sikake_17_models_texture_list_3 = {
#include "assets/stg21D/sand_ocean_sikake_17_models_texture_list_3.inc"
    sand_ocean_sikake_17_models_texture_list_3_fields_0(sand_ocean_sikake_17_models_texture_list_3_names)
};

Sint16 sand_ocean_sikake_17_models_chunk_model_3_polygons[282] = {
ASSET_sand_ocean_sikake_17_models_chunk_model_3_polygons
};

CnkNormalStream37 sand_ocean_sikake_17_models_chunk_model_3_vertices = {
ASSET_sand_ocean_sikake_17_models_chunk_model_3_vertices
};

NJS_CNK_MODEL sand_ocean_sikake_17_models_chunk_model_3 = {
#include "assets/stg21D/sand_ocean_sikake_17_models_chunk_model_3.inc"
    sand_ocean_sikake_17_models_chunk_model_3_fields_0((Sint32*)&sand_ocean_sikake_17_models_chunk_model_3_vertices, sand_ocean_sikake_17_models_chunk_model_3_polygons)
};

#include <common/fragment_collapse.h>

NJS_TEXLIST *sand_ocean_sikake_17_models_texture_lists[5] = {
#include "assets/stg21D/sand_ocean_sikake_17_models_texture_lists.inc"
    sand_ocean_sikake_17_models_texture_lists_fields_0(&FragmentCollapseTextures, &sand_ocean_sikake_17_models_texture_list_1, &sand_ocean_sikake_17_models_texture_list_2, &sand_ocean_sikake_17_models_texture_list_3),
};
FragmentCollapseSpec fragmentCollapseSpecs[3] = {
#include "assets/stg21D/F030_specs.inc"
    { F030_specs_fields_0(&sand_ocean_sikake_17_models_texture_list_1, &sand_ocean_sikake_17_models_chunk_model_1) },
    { F030_specs_fields_1(&sand_ocean_sikake_17_models_texture_list_2, &sand_ocean_sikake_17_models_chunk_model_2) },
    { F030_specs_fields_2(&sand_ocean_sikake_17_models_texture_list_3, &sand_ocean_sikake_17_models_chunk_model_3) },
};

#include "common/model_render_info.h"

extern NJS_TEXLIST FragmentCollapseTextures;
extern NJS_TEXLIST weapons_bed_ginja_and_chunk_scenery_models_texture_lists_1;
extern NJS_TEXLIST weapons_bed_ginja_and_chunk_scenery_models_texture_lists_2;
extern NJS_TEXLIST weapons_bed_ginja_and_chunk_scenery_models_texture_lists_3;
extern NJS_TEXLIST FragmentCollapseTextures;
extern NJS_TEXLIST sand_ocean_sikake_17_models_texture_list_1;
extern NJS_TEXLIST weapons_bed_ginja_and_chunk_scenery_models_texture_lists_2;
extern NJS_TEXLIST weapons_bed_ginja_and_chunk_scenery_models_texture_lists_3;
extern NJS_TEXLIST FragmentCollapseTextures;
extern NJS_TEXLIST weapons_bed_ginja_and_chunk_scenery_models_texture_lists_1;
extern NJS_TEXLIST sand_ocean_sikake_17_models_texture_list_2;
extern NJS_TEXLIST weapons_bed_ginja_and_chunk_scenery_models_texture_lists_3;
extern NJS_TEXLIST FragmentCollapseTextures;
extern NJS_TEXLIST weapons_bed_ginja_and_chunk_scenery_models_texture_lists_1;
extern NJS_TEXLIST weapons_bed_ginja_and_chunk_scenery_models_texture_lists_2;
extern NJS_TEXLIST sand_ocean_sikake_17_models_texture_list_3;

FragmentCollapseRenderInfo fragmentCollapseVisuals[4] = {
#include "assets/stg21D/F030_visuals.inc"
    { F030_visuals_fields_0(&FragmentCollapseTextures, 0) },
    { F030_visuals_fields_1(&sand_ocean_sikake_17_models_texture_list_1, 0) },
    { F030_visuals_fields_2(&sand_ocean_sikake_17_models_texture_list_2, 0) },
    { F030_visuals_fields_3(&sand_ocean_sikake_17_models_texture_list_3, 0) },
};

#include "assets/stg21D/f030_collision.inc"

#include "samt/core.h"
#include "samt/sonic/c_colli/ccl_info.h"

size_assert(CCL_INFO, 0x30);

CCL_INFO fragmentCollapseCollisionShapes[1] = {
ASSET_fragmentCollapseCollisionShapes
};
