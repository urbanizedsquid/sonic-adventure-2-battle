#include "assets/stg27D/sikake_17_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"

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
size_assert(CnkNormalStream15, 372);
size_assert(CnkNormalStream21, 516);
size_assert(CnkNormalStream37, 900);
extern char lost_colony_sikake_17_64_label_2[13];
extern NJS_TEXNAME lost_colony_sikake_17_models_texture_names_1[1];
extern NJS_TEXLIST FragmentCollapseTextures;
extern NJS_POINT3 lost_colony_sikake_17_models_points[152];
extern NJS_VECTOR lost_colony_sikake_17_models_vectors[152];
extern NJS_TEX lost_colony_sikake_17_models_textures[272];
extern GJS_ARRAY lost_colony_sikake_17_models_vertex_arrays[4];
extern GJS_MATERIAL lost_colony_sikake_17_models_geometry_materials_1[10];
extern GJS_MATERIAL lost_colony_sikake_17_models_geometry_materials_2[1];
extern Uint8 lost_colony_sikake_17_models_geometry_meshes_1_display_list[672];
extern Uint8 lost_colony_sikake_17_models_geometry_meshes_2_display_list[544];
extern GJS_MESHSET lost_colony_sikake_17_models_geometry_meshes[2];
extern GJS_MODEL FragmentCollapseModel;
extern NJS_TEXNAME lost_colony_sikake_17_models_texture_list_1_names[1];
extern NJS_TEXLIST lost_colony_sikake_17_models_texture_list_1;
extern Sint16 lost_colony_sikake_17_models_chunk_model_1_polygon_list[112];
extern CnkNormalStream15 lost_colony_sikake_17_models_vertex_list_1;
extern NJS_CNK_MODEL lost_colony_sikake_17_models_chunk_model_1;
extern NJS_TEXNAME lost_colony_sikake_17_models_texture_list_2_names[1];
extern NJS_TEXLIST lost_colony_sikake_17_models_texture_list_2;
extern Sint16 lost_colony_sikake_17_models_chunk_model_2_polygon_list[144];
extern CnkNormalStream21 lost_colony_sikake_17_models_vertex_list_2;
extern NJS_CNK_MODEL lost_colony_sikake_17_models_chunk_model_2;
extern NJS_TEXNAME lost_colony_sikake_17_models_texture_list_3_names[1];
extern NJS_TEXLIST lost_colony_sikake_17_models_texture_list_3;
extern Sint16 lost_colony_sikake_17_models_chunk_model_3_polygon_list[282];
extern CnkNormalStream37 lost_colony_sikake_17_models_vertex_list_3;
extern NJS_CNK_MODEL lost_colony_sikake_17_models_chunk_model_3;

/* String. */
char lost_colony_sikake_17_64_label_2[13] = {
ASSET_lost_colony_sikake_17_64_label_2
};

/* Texture names. */
NJS_TEXNAME lost_colony_sikake_17_models_texture_names_1[1] = {
#include "assets/stg27D/lost_colony_sikake_17_models_texture_names_1.inc"
    { lost_colony_sikake_17_models_texture_names_1_fields_0(lost_colony_sikake_17_64_label_2) },
};

/* Texture list. */
NJS_TEXLIST FragmentCollapseTextures = {
#include "assets/stg27D/FragmentCollapseTextures.inc"
    FragmentCollapseTextures_fields_0(lost_colony_sikake_17_models_texture_names_1)
};

/* Positions. */
NJS_POINT3 lost_colony_sikake_17_models_points[152] = {
ASSET_lost_colony_sikake_17_models_points
};

/* Normals. */
NJS_VECTOR lost_colony_sikake_17_models_vectors[152] = {
ASSET_lost_colony_sikake_17_models_vectors
};

/* Uv. */
NJS_TEX lost_colony_sikake_17_models_textures[272] = {
ASSET_lost_colony_sikake_17_models_textures
};

/* Attribute array. */
GJS_ARRAY lost_colony_sikake_17_models_vertex_arrays[4] = {
#include "assets/stg27D/lost_colony_sikake_17_models_vertex_arrays.inc"
    { lost_colony_sikake_17_models_vertex_arrays_fields_0(lost_colony_sikake_17_models_points) },
    { lost_colony_sikake_17_models_vertex_arrays_fields_1(lost_colony_sikake_17_models_vectors) },
    { lost_colony_sikake_17_models_vertex_arrays_fields_2(lost_colony_sikake_17_models_textures) },
    { lost_colony_sikake_17_models_vertex_arrays_fields_3(NULL) },
};

/* Materials. */
GJS_MATERIAL lost_colony_sikake_17_models_geometry_materials_1[10] = {
ASSET_lost_colony_sikake_17_models_geometry_materials_1
};

/* Materials. */
GJS_MATERIAL lost_colony_sikake_17_models_geometry_materials_2[1] = {
ASSET_lost_colony_sikake_17_models_geometry_materials_2
};

/* Gx displaylist. */
Uint8 lost_colony_sikake_17_models_geometry_meshes_1_display_list[672] __attribute__((aligned(32))) = {
ASSET_lost_colony_sikake_17_models_geometry_meshes_1_display_list
};

/* Gx displaylist. */
Uint8 lost_colony_sikake_17_models_geometry_meshes_2_display_list[544] __attribute__((aligned(32))) = {
ASSET_lost_colony_sikake_17_models_geometry_meshes_2_display_list
};

/* Meshsets. */
GJS_MESHSET lost_colony_sikake_17_models_geometry_meshes[2] = {
#include "assets/stg27D/lost_colony_sikake_17_models_geometry_meshes.inc"
    { lost_colony_sikake_17_models_geometry_meshes_fields_0(lost_colony_sikake_17_models_geometry_materials_1, lost_colony_sikake_17_models_geometry_meshes_1_display_list) },
    { lost_colony_sikake_17_models_geometry_meshes_fields_1(lost_colony_sikake_17_models_geometry_materials_2, lost_colony_sikake_17_models_geometry_meshes_2_display_list) },
};

/* Model. */
GJS_MODEL FragmentCollapseModel = {
#include "assets/stg27D/FragmentCollapseModel.inc"
    FragmentCollapseModel_fields_0(lost_colony_sikake_17_models_vertex_arrays, NULL, lost_colony_sikake_17_models_geometry_meshes, NULL)
};

/* Texture names. */
NJS_TEXNAME lost_colony_sikake_17_models_texture_list_1_names[1] = {
#include "assets/stg27D/lost_colony_sikake_17_models_texture_list_1_names.inc"
    { lost_colony_sikake_17_models_texture_list_1_names_fields_0(lost_colony_sikake_17_64_label_2) },
};

/* Texture list. */
NJS_TEXLIST lost_colony_sikake_17_models_texture_list_1 = {
#include "assets/stg27D/lost_colony_sikake_17_models_texture_list_1.inc"
    lost_colony_sikake_17_models_texture_list_1_fields_0(lost_colony_sikake_17_models_texture_list_1_names)
};

/* Chunk polygons. */
Sint16 lost_colony_sikake_17_models_chunk_model_1_polygon_list[112] = {
ASSET_lost_colony_sikake_17_models_chunk_model_1_polygon_list
};

/* Chunk vertices. */
CnkNormalStream15 lost_colony_sikake_17_models_vertex_list_1 = {
ASSET_lost_colony_sikake_17_models_vertex_list_1
};

/* Model. */
NJS_CNK_MODEL lost_colony_sikake_17_models_chunk_model_1 = {
#include "assets/stg27D/lost_colony_sikake_17_models_chunk_model_1.inc"
    lost_colony_sikake_17_models_chunk_model_1_fields_0((Sint32*)&lost_colony_sikake_17_models_vertex_list_1, lost_colony_sikake_17_models_chunk_model_1_polygon_list)
};

/* Texture names. */
NJS_TEXNAME lost_colony_sikake_17_models_texture_list_2_names[1] = {
#include "assets/stg27D/lost_colony_sikake_17_models_texture_list_2_names.inc"
    { lost_colony_sikake_17_models_texture_list_2_names_fields_0(lost_colony_sikake_17_64_label_2) },
};

/* Texture list. */
NJS_TEXLIST lost_colony_sikake_17_models_texture_list_2 = {
#include "assets/stg27D/lost_colony_sikake_17_models_texture_list_2.inc"
    lost_colony_sikake_17_models_texture_list_2_fields_0(lost_colony_sikake_17_models_texture_list_2_names)
};

/* Chunk polygons. */
Sint16 lost_colony_sikake_17_models_chunk_model_2_polygon_list[144] = {
ASSET_lost_colony_sikake_17_models_chunk_model_2_polygon_list
};

/* Chunk vertices. */
CnkNormalStream21 lost_colony_sikake_17_models_vertex_list_2 = {
ASSET_lost_colony_sikake_17_models_vertex_list_2
};

/* Model. */
NJS_CNK_MODEL lost_colony_sikake_17_models_chunk_model_2 = {
#include "assets/stg27D/lost_colony_sikake_17_models_chunk_model_2.inc"
    lost_colony_sikake_17_models_chunk_model_2_fields_0((Sint32*)&lost_colony_sikake_17_models_vertex_list_2, lost_colony_sikake_17_models_chunk_model_2_polygon_list)
};

/* Texture names. */
NJS_TEXNAME lost_colony_sikake_17_models_texture_list_3_names[1] = {
#include "assets/stg27D/lost_colony_sikake_17_models_texture_list_3_names.inc"
    { lost_colony_sikake_17_models_texture_list_3_names_fields_0(lost_colony_sikake_17_64_label_2) },
};

/* Texture list. */
NJS_TEXLIST lost_colony_sikake_17_models_texture_list_3 = {
#include "assets/stg27D/lost_colony_sikake_17_models_texture_list_3.inc"
    lost_colony_sikake_17_models_texture_list_3_fields_0(lost_colony_sikake_17_models_texture_list_3_names)
};

/* Chunk polygons. */
Sint16 lost_colony_sikake_17_models_chunk_model_3_polygon_list[282] = {
ASSET_lost_colony_sikake_17_models_chunk_model_3_polygon_list
};

/* Chunk vertices. */
CnkNormalStream37 lost_colony_sikake_17_models_vertex_list_3 = {
ASSET_lost_colony_sikake_17_models_vertex_list_3
};

/* Model. */
NJS_CNK_MODEL lost_colony_sikake_17_models_chunk_model_3 = {
#include "assets/stg27D/lost_colony_sikake_17_models_chunk_model_3.inc"
    lost_colony_sikake_17_models_chunk_model_3_fields_0((Sint32*)&lost_colony_sikake_17_models_vertex_list_3, lost_colony_sikake_17_models_chunk_model_3_polygon_list)
};

#include "assets/stg27D/fragment_collapse_res.inc"

#include <common/fragment_collapse.h>

extern NJS_TEXLIST FragmentCollapseTextures;
extern NJS_TEXLIST lost_colony_sikake_17_models_texture_list_1;
extern NJS_TEXLIST lost_colony_sikake_17_models_texture_list_2;
extern NJS_TEXLIST lost_colony_sikake_17_models_texture_list_3;
extern NJS_CNK_MODEL lost_colony_sikake_17_models_chunk_model_1;
extern NJS_CNK_MODEL lost_colony_sikake_17_models_chunk_model_2;
extern NJS_CNK_MODEL lost_colony_sikake_17_models_chunk_model_3;

NJS_TEXLIST *lost_colony_fragment_collapse_resources_texture_lists[5] = {
#include "assets/stg27D/lost_colony_fragment_collapse_resources_texture_lists.inc"
    lost_colony_fragment_collapse_resources_texture_lists_fields_0(&FragmentCollapseTextures, &lost_colony_sikake_17_models_texture_list_1, &lost_colony_sikake_17_models_texture_list_2, &lost_colony_sikake_17_models_texture_list_3),
};

FragmentCollapseSpec fragmentCollapseSpecs[3] = {
#include "assets/stg27D/F030_specs.inc"
    { F030_specs_fields_0(&lost_colony_sikake_17_models_texture_list_1, &lost_colony_sikake_17_models_chunk_model_1) },
    { F030_specs_fields_1(&lost_colony_sikake_17_models_texture_list_2, &lost_colony_sikake_17_models_chunk_model_2) },
    { F030_specs_fields_2(&lost_colony_sikake_17_models_texture_list_3, &lost_colony_sikake_17_models_chunk_model_3) },
};

FragmentCollapseRenderInfo fragmentCollapseVisuals[4] = {
#include "assets/stg27D/F030_visuals.inc"
    { F030_visuals_fields_0(&FragmentCollapseTextures, NULL) },
    { F030_visuals_fields_1(&lost_colony_sikake_17_models_texture_list_1, NULL) },
    { F030_visuals_fields_2(&lost_colony_sikake_17_models_texture_list_2, NULL) },
    { F030_visuals_fields_3(&lost_colony_sikake_17_models_texture_list_3, NULL) },
};

CCL_INFO fragmentCollapseCollisionShapes[1] = {
ASSET_fragmentCollapseCollisionShapes
};
