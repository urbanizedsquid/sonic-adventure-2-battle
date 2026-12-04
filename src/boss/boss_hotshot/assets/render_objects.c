#include "assets/boss_hotshotD/render_objects.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ginja vertex arrays, meshes, materials, objects, and GPU commands. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
#define GX_INDEX111(v0,v1,v2) v0,v1,v2
#define GX_INDEX112(v0,v1,v2) v0,v1,((v2)>>8)&255,(v2)&255
#define GX_INDEX11(v0,v1) v0,v1
#define GX_INDEX221(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,v2
#define GX_INDEX222(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,((v2)>>8)&255,(v2)&255
#define GX_INDEX22(v0,v1) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[15];
    Uint32 end;
} CnkNormalStream15;
size_assert(CnkNormalStream15,372);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[21];
    Uint32 end;
} CnkNormalStream21;
size_assert(CnkNormalStream21,516);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[37];
    Uint32 end;
} CnkNormalStream37;
size_assert(CnkNormalStream37,900);
extern char Sikake1764TextureName[13];
extern NJS_TEXNAME hot_shot_render_objects_texture_names_1[1];
extern NJS_TEXLIST FragmentCollapseTextures;
extern NJS_POINT3 hot_shot_render_objects_points[152];
extern NJS_VECTOR hot_shot_render_objects_vectors[152];
extern NJS_TEX hot_shot_render_objects_textures[272];
extern GJS_ARRAY hot_shot_render_objects_vertex_arrays[4];
extern GJS_MATERIAL hot_shot_render_objects_geometry_materials_1[10];
extern GJS_MATERIAL hot_shot_render_objects_geometry_materials_2[1];
extern Uint8 hot_shot_render_objects_geometry_meshes_1_display_list[672];
extern Uint8 hot_shot_render_objects_geometry_meshes_2_display_list[544];
extern GJS_MESHSET hot_shot_render_objects_geometry_meshes[2];
extern GJS_MODEL FragmentCollapseModel;
extern NJS_TEXNAME hot_shot_render_objects_texture_list_1_names[1];
extern NJS_TEXLIST hot_shot_render_objects_texture_list_1;
extern Sint16 hot_shot_render_objects_chunk_model_1_polygon_list[111];
extern CnkNormalStream15 hot_shot_render_objects_vertex_list_1;
extern NJS_CNK_MODEL hot_shot_render_objects_chunk_model_1;
extern NJS_TEXNAME hot_shot_render_objects_texture_list_2_names[1];
extern NJS_TEXLIST hot_shot_render_objects_texture_list_2;
extern Sint16 hot_shot_render_objects_chunk_model_2_polygon_list[143];
extern CnkNormalStream21 hot_shot_render_objects_vertex_list_2;
extern NJS_CNK_MODEL hot_shot_render_objects_chunk_model_2;
extern NJS_TEXNAME hot_shot_render_objects_texture_list_3_names[1];
extern NJS_TEXLIST hot_shot_render_objects_texture_list_3;
extern Sint16 hot_shot_render_objects_chunk_model_3_polygon_list[281];
extern CnkNormalStream37 hot_shot_render_objects_vertex_list_3;
extern NJS_CNK_MODEL hot_shot_render_objects_chunk_model_3;

char Sikake1764TextureName[13] __attribute__((aligned(4))) = "sikake_17_64";

NJS_TEXNAME hot_shot_render_objects_texture_names_1[1] = {
#include "assets/boss_hotshotD/hot_shot_render_objects_texture_names_1.inc"
    { hot_shot_render_objects_texture_names_1_fields_0(Sikake1764TextureName) },
};

NJS_TEXLIST FragmentCollapseTextures = {
#include "assets/boss_hotshotD/FragmentCollapseTextures.inc"
    FragmentCollapseTextures_fields_0(hot_shot_render_objects_texture_names_1)
};

NJS_POINT3 hot_shot_render_objects_points[152] = {
ASSET_hot_shot_render_objects_points
};

NJS_VECTOR hot_shot_render_objects_vectors[152] = {
ASSET_hot_shot_render_objects_vectors
};

NJS_TEX hot_shot_render_objects_textures[272] = {
ASSET_hot_shot_render_objects_textures
};

GJS_ARRAY hot_shot_render_objects_vertex_arrays[4] = {
#include "assets/boss_hotshotD/hot_shot_render_objects_vertex_arrays.inc"
    { hot_shot_render_objects_vertex_arrays_fields_0(hot_shot_render_objects_points) },
    { hot_shot_render_objects_vertex_arrays_fields_1(hot_shot_render_objects_vectors) },
    { hot_shot_render_objects_vertex_arrays_fields_2(hot_shot_render_objects_textures) },
    { hot_shot_render_objects_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL hot_shot_render_objects_geometry_materials_1[10] = {
ASSET_hot_shot_render_objects_geometry_materials_1
};

GJS_MATERIAL hot_shot_render_objects_geometry_materials_2[1] = {
ASSET_hot_shot_render_objects_geometry_materials_2
};

Uint8 hot_shot_render_objects_geometry_meshes_1_display_list[672] __attribute__((aligned(32))) = {
ASSET_hot_shot_render_objects_geometry_meshes_1_display_list
};

Uint8 hot_shot_render_objects_geometry_meshes_2_display_list[544] __attribute__((aligned(32))) = {
ASSET_hot_shot_render_objects_geometry_meshes_2_display_list
};

GJS_MESHSET hot_shot_render_objects_geometry_meshes[2] = {
#include "assets/boss_hotshotD/hot_shot_render_objects_geometry_meshes.inc"
    { hot_shot_render_objects_geometry_meshes_fields_0(hot_shot_render_objects_geometry_materials_1, hot_shot_render_objects_geometry_meshes_1_display_list) },
    { hot_shot_render_objects_geometry_meshes_fields_1(hot_shot_render_objects_geometry_materials_2, hot_shot_render_objects_geometry_meshes_2_display_list) },
};

GJS_MODEL FragmentCollapseModel = {
#include "assets/boss_hotshotD/FragmentCollapseModel.inc"
    FragmentCollapseModel_fields_0(hot_shot_render_objects_vertex_arrays, NULL, hot_shot_render_objects_geometry_meshes, NULL)
};

NJS_TEXNAME hot_shot_render_objects_texture_list_1_names[1] = {
#include "assets/boss_hotshotD/hot_shot_render_objects_texture_list_1_names.inc"
    { hot_shot_render_objects_texture_list_1_names_fields_0(Sikake1764TextureName) },
};

NJS_TEXLIST hot_shot_render_objects_texture_list_1 = {
#include "assets/boss_hotshotD/hot_shot_render_objects_texture_list_1.inc"
    hot_shot_render_objects_texture_list_1_fields_0(hot_shot_render_objects_texture_list_1_names)
};

Sint16 hot_shot_render_objects_chunk_model_1_polygon_list[111] = {
ASSET_hot_shot_render_objects_chunk_model_1_polygon_list
};

CnkNormalStream15 hot_shot_render_objects_vertex_list_1 = {
ASSET_hot_shot_render_objects_vertex_list_1
};

NJS_CNK_MODEL hot_shot_render_objects_chunk_model_1 = {
#include "assets/boss_hotshotD/hot_shot_render_objects_chunk_model_1.inc"
    hot_shot_render_objects_chunk_model_1_fields_0((Sint32*)&hot_shot_render_objects_vertex_list_1, hot_shot_render_objects_chunk_model_1_polygon_list)
};

NJS_TEXNAME hot_shot_render_objects_texture_list_2_names[1] = {
#include "assets/boss_hotshotD/hot_shot_render_objects_texture_list_2_names.inc"
    { hot_shot_render_objects_texture_list_2_names_fields_0(Sikake1764TextureName) },
};

NJS_TEXLIST hot_shot_render_objects_texture_list_2 = {
#include "assets/boss_hotshotD/hot_shot_render_objects_texture_list_2.inc"
    hot_shot_render_objects_texture_list_2_fields_0(hot_shot_render_objects_texture_list_2_names)
};

Sint16 hot_shot_render_objects_chunk_model_2_polygon_list[143] = {
ASSET_hot_shot_render_objects_chunk_model_2_polygon_list
};

CnkNormalStream21 hot_shot_render_objects_vertex_list_2 = {
ASSET_hot_shot_render_objects_vertex_list_2
};

NJS_CNK_MODEL hot_shot_render_objects_chunk_model_2 = {
#include "assets/boss_hotshotD/hot_shot_render_objects_chunk_model_2.inc"
    hot_shot_render_objects_chunk_model_2_fields_0((Sint32*)&hot_shot_render_objects_vertex_list_2, hot_shot_render_objects_chunk_model_2_polygon_list)
};

NJS_TEXNAME hot_shot_render_objects_texture_list_3_names[1] = {
#include "assets/boss_hotshotD/hot_shot_render_objects_texture_list_3_names.inc"
    { hot_shot_render_objects_texture_list_3_names_fields_0(Sikake1764TextureName) },
};

NJS_TEXLIST hot_shot_render_objects_texture_list_3 = {
#include "assets/boss_hotshotD/hot_shot_render_objects_texture_list_3.inc"
    hot_shot_render_objects_texture_list_3_fields_0(hot_shot_render_objects_texture_list_3_names)
};

Sint16 hot_shot_render_objects_chunk_model_3_polygon_list[281] = {
ASSET_hot_shot_render_objects_chunk_model_3_polygon_list
};

CnkNormalStream37 hot_shot_render_objects_vertex_list_3 = {
ASSET_hot_shot_render_objects_vertex_list_3
};

NJS_CNK_MODEL hot_shot_render_objects_chunk_model_3 = {
#include "assets/boss_hotshotD/hot_shot_render_objects_chunk_model_3.inc"
    hot_shot_render_objects_chunk_model_3_fields_0((Sint32*)&hot_shot_render_objects_vertex_list_3, hot_shot_render_objects_chunk_model_3_polygon_list)
};

#include "assets/boss_hotshotD/fragment_colla.inc"

#include <common/fragment_collapse.h>

extern NJS_TEXLIST FragmentCollapseTextures;
extern NJS_TEXLIST hot_shot_render_objects_texture_list_1;
extern NJS_TEXLIST hot_shot_render_objects_texture_list_2;
extern NJS_TEXLIST hot_shot_render_objects_texture_list_3;
extern NJS_CNK_MODEL hot_shot_render_objects_chunk_model_1;
extern NJS_CNK_MODEL hot_shot_render_objects_chunk_model_2;
extern NJS_CNK_MODEL hot_shot_render_objects_chunk_model_3;

NJS_TEXLIST *hot_shot_fragment_collapse_resources_texture_lists[5] = {
#include "assets/boss_hotshotD/hot_shot_fragment_collapse_resources_texture_lists.inc"
    hot_shot_fragment_collapse_resources_texture_lists_fields_0(&FragmentCollapseTextures, &hot_shot_render_objects_texture_list_1, &hot_shot_render_objects_texture_list_2, &hot_shot_render_objects_texture_list_3),
};

FragmentCollapseSpec fragmentCollapseSpecs[3] = {
#include "assets/boss_hotshotD/F030_specs.inc"
    { F030_specs_fields_0(&hot_shot_render_objects_texture_list_1, &hot_shot_render_objects_chunk_model_1) },
    { F030_specs_fields_1(&hot_shot_render_objects_texture_list_2, &hot_shot_render_objects_chunk_model_2) },
    { F030_specs_fields_2(&hot_shot_render_objects_texture_list_3, &hot_shot_render_objects_chunk_model_3) },
};

FragmentCollapseRenderInfo fragmentCollapseVisuals[4] = {
#include "assets/boss_hotshotD/F030_visuals.inc"
    { F030_visuals_fields_0(&FragmentCollapseTextures, NULL) },
    { F030_visuals_fields_1(&hot_shot_render_objects_texture_list_1, NULL) },
    { F030_visuals_fields_2(&hot_shot_render_objects_texture_list_2, NULL) },
    { F030_visuals_fields_3(&hot_shot_render_objects_texture_list_3, NULL) },
};

CCL_INFO fragmentCollapseCollisionShapes[1] = {
ASSET_fragmentCollapseCollisionShapes
};
