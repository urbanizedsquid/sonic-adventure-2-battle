#include "assets/stg21D/ginja_scene_assets.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/ninja/njtexture.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* SDK scene geometry and resource records, in original order. */
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
#define GX_INDEX111(v0,v1,v2) v0,v1,v2
#define GX_INDEX112(v0,v1,v2) v0,v1,((v2)>>8)&255,(v2)&255
#define GX_INDEX11(v0,v1) v0,v1
#define GX_INDEX221(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,v2
#define GX_INDEX222(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,((v2)>>8)&255,(v2)&255
#define GX_INDEX22(v0,v1) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255
extern NJS_POINT3 sand_ocean_ginja_scene_assets_geometry_object_1_model_vertex_arrays_1_components[6];
extern NJS_VECTOR sand_ocean_ginja_scene_assets_geometry_object_1_model_vertex_arrays_2_components[6];
extern NJS_TEX sand_ocean_ginja_scene_assets_geometry_object_1_model_vertex_arrays_3_components[8];
extern GJS_ARRAY sand_ocean_ginja_scene_assets_geometry_object_1_model_vertex_arrays[4];
extern GJS_MATERIAL sand_ocean_ginja_scene_assets_geometry_meshes_1_1_materials[10];
extern Uint8 sand_ocean_ginja_scene_assets_geometry_meshes_1_1_display_list[64];
extern GJS_MESHSET sand_ocean_ginja_scene_assets_geometry_meshes_1[1];
extern GJS_MODEL sand_ocean_ginja_scene_assets_geometry_object_1_model;
extern GJS_OBJECT sand_ocean_ginja_scene_assets_geometry_object_1;
extern NJS_POINT3 sand_ocean_ginja_scene_assets_geometry_object_2_model_vertex_arrays_1_components[6];
extern NJS_VECTOR sand_ocean_ginja_scene_assets_geometry_object_2_model_vertex_arrays_2_components[6];
extern NJS_TEX sand_ocean_ginja_scene_assets_geometry_object_2_model_vertex_arrays_3_components[8];
extern GJS_ARRAY sand_ocean_ginja_scene_assets_geometry_object_2_model_vertex_arrays[4];
extern GJS_MATERIAL sand_ocean_ginja_scene_assets_geometry_meshes_2_1_materials[10];
extern Uint8 sand_ocean_ginja_scene_assets_geometry_meshes_2_1_display_list[64];
extern GJS_MESHSET sand_ocean_ginja_scene_assets_geometry_meshes_2[1];
extern GJS_MODEL sand_ocean_ginja_scene_assets_geometry_object_2_model;
extern GJS_OBJECT sand_ocean_ginja_scene_assets_geometry_object_2;
extern NJS_POINT3 sand_ocean_ginja_scene_assets_geometry_model_3_vertex_arrays_1_components[36];
extern NJS_VECTOR sand_ocean_ginja_scene_assets_geometry_model_3_vertex_arrays_2_components[36];
extern NJS_TEX sand_ocean_ginja_scene_assets_geometry_model_3_vertex_arrays_3_components[112];
extern GJS_ARRAY sand_ocean_ginja_scene_assets_geometry_model_3_vertex_arrays[4];
extern GJS_MATERIAL sand_ocean_ginja_scene_assets_geometry_meshes_3_1_materials[10];
extern GJS_MATERIAL sand_ocean_ginja_scene_assets_geometry_meshes_3_2_materials[1];
extern GJS_MATERIAL sand_ocean_ginja_scene_assets_geometry_meshes_3_3_materials[1];
extern Uint8 sand_ocean_ginja_scene_assets_geometry_meshes_3_1_display_list[256];
extern Uint8 sand_ocean_ginja_scene_assets_geometry_meshes_3_2_display_list[96];
extern Uint8 sand_ocean_ginja_scene_assets_geometry_meshes_3_3_display_list[192];
extern GJS_MESHSET sand_ocean_ginja_scene_assets_geometry_meshes_3[3];
extern GJS_MODEL sand_ocean_ginja_scene_assets_geometry_model_3;

NJS_POINT3 sand_ocean_ginja_scene_assets_geometry_object_1_model_vertex_arrays_1_components[6] = {
ASSET_sand_ocean_ginja_scene_assets_geometry_object_1_model_vertex_arrays_1_components
};

NJS_VECTOR sand_ocean_ginja_scene_assets_geometry_object_1_model_vertex_arrays_2_components[6] = {
ASSET_sand_ocean_ginja_scene_assets_geometry_object_1_model_vertex_arrays_2_components
};

NJS_TEX sand_ocean_ginja_scene_assets_geometry_object_1_model_vertex_arrays_3_components[8] = {
ASSET_sand_ocean_ginja_scene_assets_geometry_object_1_model_vertex_arrays_3_components
};

GJS_ARRAY sand_ocean_ginja_scene_assets_geometry_object_1_model_vertex_arrays[4] = {
#include "assets/stg21D/sand_ocean_ginja_scene_assets/geometry_object_1_model_vertex_arrays.inc"
    geometry_object_1_model_vertex_arrays_fields_0(sand_ocean_ginja_scene_assets_geometry_object_1_model_vertex_arrays_1_components, sand_ocean_ginja_scene_assets_geometry_object_1_model_vertex_arrays_2_components, sand_ocean_ginja_scene_assets_geometry_object_1_model_vertex_arrays_3_components),
};

GJS_MATERIAL sand_ocean_ginja_scene_assets_geometry_meshes_1_1_materials[10] = {
ASSET_sand_ocean_ginja_scene_assets_geometry_meshes_1_1_materials
};

Uint8 sand_ocean_ginja_scene_assets_geometry_meshes_1_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_sand_ocean_ginja_scene_assets_geometry_meshes_1_1_display_list
};

GJS_MESHSET sand_ocean_ginja_scene_assets_geometry_meshes_1[1] = {
#include "assets/stg21D/sand_ocean_ginja_scene_assets_geometry_meshes_1.inc"
    { sand_ocean_ginja_scene_assets_geometry_meshes_1_fields_0(sand_ocean_ginja_scene_assets_geometry_meshes_1_1_materials, sand_ocean_ginja_scene_assets_geometry_meshes_1_1_display_list) },
};

GJS_MODEL sand_ocean_ginja_scene_assets_geometry_object_1_model = {
#include "assets/stg21D/sand_ocean_ginja_scene_assets_geometry_object_1_model.inc"
    sand_ocean_ginja_scene_assets_geometry_object_1_model_fields_0(sand_ocean_ginja_scene_assets_geometry_object_1_model_vertex_arrays, NULL, sand_ocean_ginja_scene_assets_geometry_meshes_1, NULL)
};

GJS_OBJECT sand_ocean_ginja_scene_assets_geometry_object_1 = {
#include "assets/stg21D/sand_ocean_ginja_scene_assets_geometry_object_1.inc"
    sand_ocean_ginja_scene_assets_geometry_object_1_fields_0(&sand_ocean_ginja_scene_assets_geometry_object_1_model, NULL, NULL)
};

NJS_POINT3 sand_ocean_ginja_scene_assets_geometry_object_2_model_vertex_arrays_1_components[6] = {
ASSET_sand_ocean_ginja_scene_assets_geometry_object_2_model_vertex_arrays_1_components
};

NJS_VECTOR sand_ocean_ginja_scene_assets_geometry_object_2_model_vertex_arrays_2_components[6] = {
ASSET_sand_ocean_ginja_scene_assets_geometry_object_2_model_vertex_arrays_2_components
};

NJS_TEX sand_ocean_ginja_scene_assets_geometry_object_2_model_vertex_arrays_3_components[8] = {
ASSET_sand_ocean_ginja_scene_assets_geometry_object_2_model_vertex_arrays_3_components
};

GJS_ARRAY sand_ocean_ginja_scene_assets_geometry_object_2_model_vertex_arrays[4] = {
#include "assets/stg21D/sand_ocean_ginja_scene/assets_geometry_object_2_model_vertex_arrays.inc"
    assets_geometry_object_2_model_vertex_arrays_fields_0(sand_ocean_ginja_scene_assets_geometry_object_2_model_vertex_arrays_1_components, sand_ocean_ginja_scene_assets_geometry_object_2_model_vertex_arrays_2_components, sand_ocean_ginja_scene_assets_geometry_object_2_model_vertex_arrays_3_components),
};

GJS_MATERIAL sand_ocean_ginja_scene_assets_geometry_meshes_2_1_materials[10] = {
ASSET_sand_ocean_ginja_scene_assets_geometry_meshes_2_1_materials
};

Uint8 sand_ocean_ginja_scene_assets_geometry_meshes_2_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_sand_ocean_ginja_scene_assets_geometry_meshes_2_1_display_list
};

GJS_MESHSET sand_ocean_ginja_scene_assets_geometry_meshes_2[1] = {
#include "assets/stg21D/sand_ocean_ginja_scene_assets_geometry_meshes_2.inc"
    { sand_ocean_ginja_scene_assets_geometry_meshes_2_fields_0(sand_ocean_ginja_scene_assets_geometry_meshes_2_1_materials, sand_ocean_ginja_scene_assets_geometry_meshes_2_1_display_list) },
};

GJS_MODEL sand_ocean_ginja_scene_assets_geometry_object_2_model = {
#include "assets/stg21D/sand_ocean_ginja_scene_assets_geometry_object_2_model.inc"
    sand_ocean_ginja_scene_assets_geometry_object_2_model_fields_0(sand_ocean_ginja_scene_assets_geometry_object_2_model_vertex_arrays, NULL, sand_ocean_ginja_scene_assets_geometry_meshes_2, NULL)
};

GJS_OBJECT sand_ocean_ginja_scene_assets_geometry_object_2 = {
#include "assets/stg21D/sand_ocean_ginja_scene_assets_geometry_object_2.inc"
    sand_ocean_ginja_scene_assets_geometry_object_2_fields_0(&sand_ocean_ginja_scene_assets_geometry_object_2_model, NULL, &sand_ocean_ginja_scene_assets_geometry_object_1)
};

NJS_POINT3 sand_ocean_ginja_scene_assets_geometry_model_3_vertex_arrays_1_components[36] = {
ASSET_sand_ocean_ginja_scene_assets_geometry_model_3_vertex_arrays_1_components
};

NJS_VECTOR sand_ocean_ginja_scene_assets_geometry_model_3_vertex_arrays_2_components[36] = {
ASSET_sand_ocean_ginja_scene_assets_geometry_model_3_vertex_arrays_2_components
};

NJS_TEX sand_ocean_ginja_scene_assets_geometry_model_3_vertex_arrays_3_components[112] = {
ASSET_sand_ocean_ginja_scene_assets_geometry_model_3_vertex_arrays_3_components
};

GJS_ARRAY sand_ocean_ginja_scene_assets_geometry_model_3_vertex_arrays[4] = {
#include "assets/stg21D/sand/ocean_ginja_scene_assets_geometry_model_3_vertex_arrays.inc"
    ocean_ginja_scene_assets_geometry_model_3_vertex_arrays_fields_0(sand_ocean_ginja_scene_assets_geometry_model_3_vertex_arrays_1_components, sand_ocean_ginja_scene_assets_geometry_model_3_vertex_arrays_2_components, sand_ocean_ginja_scene_assets_geometry_model_3_vertex_arrays_3_components),
};

GJS_MATERIAL sand_ocean_ginja_scene_assets_geometry_meshes_3_1_materials[10] = {
ASSET_sand_ocean_ginja_scene_assets_geometry_meshes_3_1_materials
};

GJS_MATERIAL sand_ocean_ginja_scene_assets_geometry_meshes_3_2_materials[1] = {
ASSET_sand_ocean_ginja_scene_assets_geometry_meshes_3_2_materials
};

GJS_MATERIAL sand_ocean_ginja_scene_assets_geometry_meshes_3_3_materials[1] = {
ASSET_sand_ocean_ginja_scene_assets_geometry_meshes_3_3_materials
};

Uint8 sand_ocean_ginja_scene_assets_geometry_meshes_3_1_display_list[256] __attribute__((aligned(32))) = {
ASSET_sand_ocean_ginja_scene_assets_geometry_meshes_3_1_display_list
};

Uint8 sand_ocean_ginja_scene_assets_geometry_meshes_3_2_display_list[96] __attribute__((aligned(32))) = {
ASSET_sand_ocean_ginja_scene_assets_geometry_meshes_3_2_display_list
};

Uint8 sand_ocean_ginja_scene_assets_geometry_meshes_3_3_display_list[192] __attribute__((aligned(32))) = {
ASSET_sand_ocean_ginja_scene_assets_geometry_meshes_3_3_display_list
};

GJS_MESHSET sand_ocean_ginja_scene_assets_geometry_meshes_3[3] = {
#include "assets/stg21D/sand_ocean_ginja_scene_assets_geometry_meshes_3.inc"
    { sand_ocean_ginja_scene_assets_geometry_meshes_3_fields_0(sand_ocean_ginja_scene_assets_geometry_meshes_3_1_materials, sand_ocean_ginja_scene_assets_geometry_meshes_3_1_display_list) },
    { sand_ocean_ginja_scene_assets_geometry_meshes_3_fields_1(sand_ocean_ginja_scene_assets_geometry_meshes_3_2_materials, sand_ocean_ginja_scene_assets_geometry_meshes_3_2_display_list) },
    { sand_ocean_ginja_scene_assets_geometry_meshes_3_fields_2(sand_ocean_ginja_scene_assets_geometry_meshes_3_3_materials, sand_ocean_ginja_scene_assets_geometry_meshes_3_3_display_list) },
};

GJS_MODEL sand_ocean_ginja_scene_assets_geometry_model_3 = {
#include "assets/stg21D/sand_ocean_ginja_scene_assets_geometry_model_3.inc"
    sand_ocean_ginja_scene_assets_geometry_model_3_fields_0(sand_ocean_ginja_scene_assets_geometry_model_3_vertex_arrays, NULL, sand_ocean_ginja_scene_assets_geometry_meshes_3, NULL)
};

extern char sand_ocean_sikake_02_128_label_3[];
extern char sand_ocean_sikake_03_64_label_2[];

GJS_OBJECT family_object_01 = {
#include "assets/stg21D/fam/ily_object_01.inc"
    ily_object_01_fields_0(&sand_ocean_ginja_scene_assets_geometry_model_3, &sand_ocean_ginja_scene_assets_geometry_object_2)
};

NJS_TEXNAME sand_ocean_ginja_scene_assets_texture_names[2] = {
#include "assets/stg21D/sand_ocean_ginja_scene_assets_texture_names.inc"
    { sand_ocean_ginja_scene_assets_texture_names_fields_0(sand_ocean_sikake_02_128_label_3) },
    { sand_ocean_ginja_scene_assets_texture_names_fields_1(sand_ocean_sikake_03_64_label_2) },
};
NJS_TEXLIST family_texture_list_02 = {
#include "assets/stg21D/family_texture_list_02.inc"
    family_texture_list_02_fields_0(sand_ocean_ginja_scene_assets_texture_names)
};

NJS_MATERIAL sand_ocean_ginja_scene_assets_materials[1] = {
ASSET_sand_ocean_ginja_scene_assets_materials
};
