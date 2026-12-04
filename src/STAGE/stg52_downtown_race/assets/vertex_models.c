#include "assets/stg52D/vertex_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[74];
    Uint32 end;
} CnkDiffuseStream74;
size_assert(CnkDiffuseStream74,1196);
extern char short_city_2p_vertex_models_ce64_ita001_name[12];
extern char short_city_2p_vertex_models_ce64_ita002_name[12];
extern char short_city_2p_vertex_models_ce64_ita003_name[12];
extern NJS_TEXNAME short_city_2p_vertex_models_texture_names[3];
extern NJS_TEXLIST short_city_2p_vertex_models_texture_list;
extern Sint16 short_city_2p_vertex_models_01_model_polygons[281];
extern CnkDiffuseStream74 short_city_2p_vertex_models_vertices;
extern NJS_CNK_MODEL short_city_2p_vertex_models_01_model;
extern NJS_CNK_OBJECT short_city_2p_vertex_models_object_01;
extern NJS_CNK_OBJECT short_city_2p_vertex_models_object_02;
extern NJS_POINT3 short_city_2p_ginja_scene_01_vertex_arrays_positions[74];
extern Uint32 short_city_2p_ginja_scene_01_vertex_arrays_colors_01[74];
extern NJS_TEX short_city_2p_ginja_scene_01_vertex_arrays_uvs_02[82];
extern GJS_ARRAY short_city_2p_ginja_scene_01_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_ginja_scene_01_opaque_mesh_sets_mesh_materials[10];

char short_city_2p_vertex_models_ce64_ita001_name[12] __attribute__((aligned(32))) = "ce64_ita001";

char short_city_2p_vertex_models_ce64_ita002_name[12] __attribute__((aligned(4))) = "ce64_ita002";

char short_city_2p_vertex_models_ce64_ita003_name[12] __attribute__((aligned(4))) = "ce64_ita003";

NJS_TEXNAME short_city_2p_vertex_models_texture_names[3] = {
#include "assets/stg52D/short_city_2p_vertex_models_texture_names.inc"
    { short_city_2p_vertex_models_texture_names_fields_0(short_city_2p_vertex_models_ce64_ita001_name) },
    { short_city_2p_vertex_models_texture_names_fields_1(short_city_2p_vertex_models_ce64_ita002_name) },
    { short_city_2p_vertex_models_texture_names_fields_2(short_city_2p_vertex_models_ce64_ita003_name) },
};

NJS_TEXLIST short_city_2p_vertex_models_texture_list = {
#include "assets/stg52D/short_city_2p_vertex_models_texture_list.inc"
    short_city_2p_vertex_models_texture_list_fields_0(short_city_2p_vertex_models_texture_names)
};

Sint16 short_city_2p_vertex_models_01_model_polygons[281] = {
ASSET_short_city_2p_vertex_models_01_model_polygons
};

CnkDiffuseStream74 short_city_2p_vertex_models_vertices = {
ASSET_short_city_2p_vertex_models_vertices
};

NJS_CNK_MODEL short_city_2p_vertex_models_01_model = {
#include "assets/stg52D/short_city_2p_vertex_models_01_model.inc"
    short_city_2p_vertex_models_01_model_fields_0((Sint32*)&short_city_2p_vertex_models_vertices, short_city_2p_vertex_models_01_model_polygons)
};

NJS_CNK_OBJECT short_city_2p_vertex_models_object_01 = {
#include "assets/stg52D/short_city_2p_vertex_models_object_01.inc"
    short_city_2p_vertex_models_object_01_fields_0(&short_city_2p_vertex_models_01_model, NULL, NULL)
};

NJS_CNK_OBJECT short_city_2p_vertex_models_object_02 = {
#include "assets/stg52D/short_city_2p_vertex_models_object_02.inc"
    short_city_2p_vertex_models_object_02_fields_0(NULL, &short_city_2p_vertex_models_object_01, NULL)
};

NJS_POINT3 short_city_2p_ginja_scene_01_vertex_arrays_positions[74] = {
ASSET_short_city_2p_ginja_scene_01_vertex_arrays_positions
};

Uint32 short_city_2p_ginja_scene_01_vertex_arrays_colors_01[74] = {
ASSET_short_city_2p_ginja_scene_01_vertex_arrays_colors_01
};

NJS_TEX short_city_2p_ginja_scene_01_vertex_arrays_uvs_02[82] = {
ASSET_short_city_2p_ginja_scene_01_vertex_arrays_uvs_02
};

GJS_ARRAY short_city_2p_ginja_scene_01_vertex_arrays[4] = {
#include "assets/stg52D/short_city_2p_ginja_scene_01_vertex_arrays.inc"
    { short_city_2p_ginja_scene_01_vertex_arrays_fields_0(short_city_2p_ginja_scene_01_vertex_arrays_positions) },
    { short_city_2p_ginja_scene_01_vertex_arrays_fields_1(short_city_2p_ginja_scene_01_vertex_arrays_colors_01) },
    { short_city_2p_ginja_scene_01_vertex_arrays_fields_2(short_city_2p_ginja_scene_01_vertex_arrays_uvs_02) },
    { short_city_2p_ginja_scene_01_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_city_2p_ginja_scene_01_opaque_mesh_sets_mesh_materials[10] = {
ASSET_short_city_2p_ginja_scene_01_opaque_mesh_sets_mesh_materials
};

GJS_MATERIAL short_city_2p_ginja_scene_01_opaque_mesh_sets_mesh_materials_01[1] = {
ASSET_short_city_2p_ginja_scene_01_opaque_mesh_sets_mesh_materials_01
};
