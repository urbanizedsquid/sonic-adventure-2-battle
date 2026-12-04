#ifdef STAGE_13_GINJA_SCENE_DISPLAY_LISTS_BINDINGS
#include "assets/stg13D/vertex_models.inc"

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
extern char city_escape_ce64_ita001_label_1[12];
extern char city_escape_ce64_ita002_label_1[12];
extern char city_escape_ce64_ita003_label_1[12];
extern NJS_TEXNAME city_escape_vertex_models_texture_list_names[3];
extern NJS_TEXLIST city_escape_vertex_models_texture_list;
extern Sint16 city_escape_vertex_models_chunk_object_1_model_polygon_list[281];
extern CnkDiffuseStream74 city_escape_vertex_models_vertex_list;
extern NJS_CNK_MODEL city_escape_vertex_models_chunk_object_1_model;
extern NJS_CNK_OBJECT city_escape_vertex_models_chunk_object_1;
extern NJS_CNK_OBJECT city_escape_vertex_models_chunk_object_2;
extern NJS_POINT3 city_escape_vertex_models_points[74];
extern Uint32 city_escape_sdk_scene_assets_geometry_object_1_model_vertex_arrays_2_components[74];
extern NJS_TEX city_escape_vertex_models_textures[82];
extern GJS_ARRAY city_escape_sdk_scene_assets_geometry_object_1_model_vertex_arrays[4];
extern GJS_MATERIAL city_escape_vertex_models_geometry_materials_1[10];

char city_escape_ce64_ita001_label_1[12] __attribute__((aligned(4))) = "ce64_ita001";

char city_escape_ce64_ita002_label_1[12] __attribute__((aligned(4))) = "ce64_ita002";

char city_escape_ce64_ita003_label_1[12] __attribute__((aligned(4))) = "ce64_ita003";

NJS_TEXNAME city_escape_vertex_models_texture_list_names[3] = {
#include "assets/stg13D/city_escape_vertex_models_texture_list_names.inc"
    { city_escape_vertex_models_texture_list_names_fields_0(city_escape_ce64_ita001_label_1) },
    { city_escape_vertex_models_texture_list_names_fields_1(city_escape_ce64_ita002_label_1) },
    { city_escape_vertex_models_texture_list_names_fields_2(city_escape_ce64_ita003_label_1) },
};

NJS_TEXLIST city_escape_vertex_models_texture_list = {
#include "assets/stg13D/city_escape_vertex_models_texture_list.inc"
    city_escape_vertex_models_texture_list_fields_0(city_escape_vertex_models_texture_list_names)
};

Sint16 city_escape_vertex_models_chunk_object_1_model_polygon_list[281] = {
ASSET_city_escape_vertex_models_chunk_object_1_model_polygon_list
};

CnkDiffuseStream74 city_escape_vertex_models_vertex_list = {
ASSET_city_escape_vertex_models_vertex_list
};

NJS_CNK_MODEL city_escape_vertex_models_chunk_object_1_model = {
#include "assets/stg13D/city_escape_vertex_models_chunk_object_1_model.inc"
    city_escape_vertex_models_chunk_object_1_model_fields_0((Sint32*)&city_escape_vertex_models_vertex_list, city_escape_vertex_models_chunk_object_1_model_polygon_list)
};

NJS_CNK_OBJECT city_escape_vertex_models_chunk_object_1 = {
#include "assets/stg13D/city_escape_vertex_models_chunk_object_1.inc"
    city_escape_vertex_models_chunk_object_1_fields_0(&city_escape_vertex_models_chunk_object_1_model, NULL, NULL)
};

NJS_CNK_OBJECT city_escape_vertex_models_chunk_object_2 = {
#include "assets/stg13D/city_escape_vertex_models_chunk_object_2.inc"
    city_escape_vertex_models_chunk_object_2_fields_0(NULL, &city_escape_vertex_models_chunk_object_1, NULL)
};

NJS_POINT3 city_escape_vertex_models_points[74] = {
ASSET_city_escape_vertex_models_points
};

Uint32 city_escape_sdk_scene_assets_geometry_object_1_model_vertex_arrays_2_components[74] = {
ASSET_city_escape_sdk_scene_assets_geometry_object_1_model_vertex_arrays_2_components
};

NJS_TEX city_escape_vertex_models_textures[82] = {
ASSET_city_escape_vertex_models_textures
};

GJS_ARRAY city_escape_sdk_scene_assets_geometry_object_1_model_vertex_arrays[4] = {
#include "assets/stg13D/city_escape_sdk/scene_assets_geometry_object_1_model_vertex_arrays.inc"
    scene_assets_geometry_object_1_model_vertex_arrays_fields_0(city_escape_vertex_models_points, city_escape_sdk_scene_assets_geometry_object_1_model_vertex_arrays_2_components, city_escape_vertex_models_textures),
};

GJS_MATERIAL city_escape_vertex_models_geometry_materials_1[10] = {
ASSET_city_escape_vertex_models_geometry_materials_1
};

GJS_MATERIAL city_escape_vertex_models_geometry_materials_2[1] = {
ASSET_city_escape_vertex_models_geometry_materials_2
};

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX111(v0,v1,v2) v0,v1,v2

#define short_city_2p_ginja_scene_01_opaque_mesh_sets_mesh_materials city_escape_vertex_models_geometry_materials_1
#define short_city_2p_ginja_scene_01_opaque_mesh_sets_mesh_materials_01 city_escape_vertex_models_geometry_materials_2
#define short_city_2p_ginja_scene_01_opaque_mesh_sets_display_list city_escape_short_city_2p_ginja_scene_01_opaque_mesh_sets_display_list
#define short_city_2p_ginja_scene_01_opaque_mesh_sets_display_list_01 city_escape_short_city_2p_ginja_scene_01_opaque_mesh_sets_display_list_01
#define short_city_2p_ginja_scene_01_opaque_mesh_sets city_escape_sdk_scene_assets_geometry_object_1_model_opaque_meshes
#define short_city_2p_ginja_scene_ginja_materials_01 city_escape_sdk_scene_assets_geometry_meshes_1_materials
#define short_city_2p_ginja_scene_01_transparent_mesh_sets_display_list city_escape_sdk_scene_assets_geometry_meshes_1_display_list
#endif

#ifdef STAGE_52_GINJA_SCENE_DISPLAY_LISTS_BINDINGS
#include "assets/stg52D/ginja_scene_assets.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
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
typedef struct CnkDiffuseStream128 {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[128];
    Uint32 end;
} CnkDiffuseStream128;
size_assert(CnkDiffuseStream128, 2060);

typedef struct CnkDiffuseStream28 {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[28];
    Uint32 end;
} CnkDiffuseStream28;
size_assert(CnkDiffuseStream28, 460);

typedef struct CnkPositionStream11 {
    Uint32 header;
    Uint32 range;
    NJS_POINT3 vertices[11];
    Uint32 end;
} CnkPositionStream11;
size_assert(CnkPositionStream11, 144);

extern Uint8 short_city_2p_ginja_scene_01_opaque_mesh_sets_display_list[224];
extern Uint8 short_city_2p_ginja_scene_01_opaque_mesh_sets_display_list_01[64];
extern GJS_MESHSET short_city_2p_ginja_scene_01_opaque_mesh_sets[2];
extern GJS_MATERIAL short_city_2p_ginja_scene_ginja_materials_01[10];
extern Uint8 short_city_2p_ginja_scene_01_transparent_mesh_sets_display_list[96];
extern GJS_MESHSET short_city_2p_ginja_scene_01_transparent_mesh_sets[1];
extern GJS_MODEL short_city_2p_ginja_scene_01_model;
extern GJS_OBJECT short_city_2p_ginja_scene_object_01;
extern GJS_OBJECT short_city_2p_ginja_scene_object_02;
extern Sint16 short_city_2p_ginja_scene_03_model_polygon_commands[78];
extern CnkDiffuseStream28 short_city_2p_ginja_scene_vertex_commands_01;
extern NJS_CNK_MODEL short_city_2p_ginja_scene_03_model;
extern NJS_CNK_OBJECT short_city_2p_ginja_scene_object_03;
extern NJS_CNK_OBJECT short_city_2p_ginja_scene_object_04;
extern Sint16 short_city_2p_ginja_scene_05_model_polygon_commands[60];
extern CnkPositionStream11 short_city_2p_ginja_scene_03_vertices;
extern NJS_CNK_MODEL short_city_2p_ginja_scene_05_model;
extern NJS_CNK_OBJECT short_city_2p_ginja_scene_object_05;
extern char short_city_2p_ginja_2p_board_shadow_name[16];
extern NJS_TEXNAME short_city_2p_ginja_scene_01_texture_names[1];
extern NJS_TEXLIST short_city_2p_ginja_scene_texture_list_01;
extern Sint16 short_city_2p_ginja_scene_06_model_polygon_commands[532];
extern CnkDiffuseStream128 short_city_2p_ginja_scene_vertex_commands_02;
extern NJS_CNK_MODEL short_city_2p_ginja_scene_06_model;
extern NJS_CNK_OBJECT short_city_2p_ginja_scene_object_06;
extern NJS_CNK_OBJECT short_city_2p_ginja_scene_object_07;
extern char short_city_2p_ginja_2p_board_amy_name[13];
extern NJS_TEXNAME short_city_2p_ginja_scene_02_texture_names[1];
extern NJS_TEXLIST short_city_2p_ginja_scene_texture_list_02;
extern Sint16 short_city_2p_ginja_scene_08_model_polygon_commands[546];
extern CnkDiffuseStream128 short_city_2p_ginja_scene_vertex_commands_03;
extern NJS_CNK_MODEL short_city_2p_ginja_scene_08_model;
extern NJS_CNK_OBJECT short_city_2p_ginja_scene_object_08;
extern NJS_CNK_OBJECT short_city_2p_ginja_scene_object_09;
extern char short_city_2p_ginja_2p_board_metals_name[16];
extern NJS_TEXNAME short_city_2p_ginja_scene_03_texture_names[1];
extern NJS_TEXLIST short_city_2p_ginja_scene_texture_list_03;
extern Sint16 short_city_2p_ginja_scene_10_model_polygon_commands[554];
extern CnkDiffuseStream128 short_city_2p_ginja_scene_vertex_commands_04;
extern NJS_CNK_MODEL short_city_2p_ginja_scene_10_model;
extern NJS_CNK_OBJECT short_city_2p_ginja_scene_object_10;
extern NJS_CNK_OBJECT short_city_2p_ginja_scene_object_11;
extern char short_city_2p_ginja_2p_board_sonic_name[15];
extern NJS_TEXNAME short_city_2p_ginja_scene_04_texture_names[1];
extern NJS_TEXLIST short_city_2p_ginja_scene_texture_list_04;
extern Sint16 short_city_2p_ginja_scene_12_model_polygon_commands[546];
extern CnkDiffuseStream128 short_city_2p_ginja_scene_vertex_commands_05;
extern NJS_CNK_MODEL short_city_2p_ginja_scene_12_model;
extern NJS_CNK_OBJECT short_city_2p_ginja_scene_object_12;
extern NJS_CNK_OBJECT short_city_2p_ginja_scene_object_13;
extern NJS_POINT3 short_city_2p_ginja_scene_points_01[128];
extern Uint32 short_city_2p_ginja_scene_unsigned_words_01[128];
extern NJS_TEX short_city_2p_ginja_scene_texcoords_01[166];
extern GJS_ARRAY short_city_2p_ginja_scene_08_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_ginja_scene_ginja_materials_02[10];
extern Uint8 short_city_2p_ginja_scene_08_opaque_mesh_sets_display_list[576];
extern GJS_MESHSET short_city_2p_ginja_scene_08_opaque_mesh_sets[1];
extern GJS_MODEL short_city_2p_ginja_scene_14_model;
extern GJS_OBJECT short_city_2p_ginja_scene_object_14;
extern GJS_OBJECT short_city_2p_ginja_scene_object_15;
extern NJS_POINT3 short_city_2p_ginja_scene_points_02[128];
extern Uint32 short_city_2p_ginja_scene_unsigned_words_02[128];
extern NJS_TEX short_city_2p_ginja_scene_texcoords_02[170];
extern GJS_ARRAY short_city_2p_ginja_scene_09_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_ginja_scene_ginja_materials_03[10];
extern Uint8 short_city_2p_ginja_scene_09_opaque_mesh_sets_display_list[608];
extern GJS_MESHSET short_city_2p_ginja_scene_09_opaque_mesh_sets[1];
extern GJS_MODEL short_city_2p_ginja_scene_16_model;
extern GJS_OBJECT short_city_2p_ginja_scene_object_16;
extern GJS_OBJECT short_city_2p_ginja_scene_object_17;
extern NJS_POINT3 short_city_2p_ginja_scene_points_03[128];
extern Uint32 short_city_2p_ginja_scene_unsigned_words_03[128];
extern NJS_TEX short_city_2p_ginja_scene_texcoords_03[172];
extern GJS_ARRAY short_city_2p_ginja_scene_10_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_ginja_scene_ginja_materials_04[10];
extern Uint8 short_city_2p_ginja_scene_10_opaque_mesh_sets_display_list[640];
extern GJS_MESHSET short_city_2p_ginja_scene_10_opaque_mesh_sets[1];
extern GJS_MODEL short_city_2p_ginja_scene_18_model;
extern GJS_OBJECT short_city_2p_ginja_scene_object_18;
extern GJS_OBJECT short_city_2p_ginja_scene_object_19;
extern NJS_POINT3 short_city_2p_ginja_scene_points_04[128];
extern Uint32 short_city_2p_ginja_scene_unsigned_words_04[128];
extern NJS_TEX short_city_2p_ginja_scene_texcoords_04[170];
extern GJS_ARRAY short_city_2p_ginja_scene_11_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_ginja_scene_ginja_materials_05[10];
extern Uint8 short_city_2p_ginja_scene_11_opaque_mesh_sets_display_list[608];
extern GJS_MESHSET short_city_2p_ginja_scene_11_opaque_mesh_sets[1];
extern GJS_MODEL short_city_2p_ginja_scene_20_model;
extern GJS_OBJECT short_city_2p_ginja_scene_object_20;
extern GJS_OBJECT short_city_2p_ginja_scene_object_21;
extern GJS_ARRAY short_city_2p_ginja_scene_01_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_ginja_scene_01_opaque_mesh_sets_mesh_materials[10];
extern GJS_MATERIAL short_city_2p_ginja_scene_01_opaque_mesh_sets_mesh_materials_01[1];
#endif

#include "src/common/assets/ginja_scene_display_lists.inc"

#ifdef STAGE_13_GINJA_SCENE_DISPLAY_LISTS_BINDINGS

#include "assets/stg13D/vertex_models_vertex_streams.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"

/* SDK scene geometry and resource records, in original order. */
typedef struct CnkDiffuseStream128 {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[128];
    Uint32 end;
} CnkDiffuseStream128;
size_assert(CnkDiffuseStream128, 2060);

typedef struct CnkDiffuseStream28 {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[28];
    Uint32 end;
} CnkDiffuseStream28;
size_assert(CnkDiffuseStream28, 460);

typedef struct CnkPositionStream11 {
    Uint32 header;
    Uint32 range;
    NJS_POINT3 vertices[11];
    Uint32 end;
} CnkPositionStream11;
size_assert(CnkPositionStream11, 144);

extern GJS_MESHSET city_escape_sdk_scene_assets_geometry_meshes[1];
extern GJS_MODEL city_escape_sdk_scene_assets_geometry_object_1_model;
extern GJS_OBJECT city_escape_sdk_scene_assets_geometry_object_1;
extern GJS_OBJECT city_escape_sdk_scene_assets_geometry_object_2;
extern Sint16 city_escape_sdk_scene_assets_chunk_object_1_model_polygons[78];
extern CnkDiffuseStream28 city_escape_sdk_scene_assets_chunk_object_1_model_vertices;
extern NJS_CNK_MODEL city_escape_sdk_scene_assets_chunk_object_1_model;
extern NJS_CNK_OBJECT city_escape_sdk_scene_assets_chunk_object_1;
extern NJS_CNK_OBJECT city_escape_sdk_scene_assets_chunk_object_2;
extern Sint16 city_escape_sdk_scene_assets_chunk_object_3_model_polygons[60];
extern CnkPositionStream11 city_escape_sdk_scene_assets_vertex_list;
extern NJS_CNK_MODEL city_escape_sdk_scene_assets_chunk_object_3_model;
extern NJS_CNK_OBJECT city_escape_sdk_scene_assets_chunk_object_3;
extern char city_escape_2_p_board_shadow_label_1[16];
extern NJS_TEXNAME city_escape_sdk_scene_assets_texture_list_1_names[1];
extern NJS_TEXLIST city_escape_sdk_scene_assets_texture_list_1;
extern Sint16 city_escape_sdk_scene_assets_chunk_object_4_model_polygons[532];
extern CnkDiffuseStream128 city_escape_sdk_scene_assets_chunk_object_4_model_vertices;
extern NJS_CNK_MODEL city_escape_sdk_scene_assets_chunk_object_4_model;
extern NJS_CNK_OBJECT city_escape_sdk_scene_assets_chunk_object_4;
extern NJS_CNK_OBJECT city_escape_sdk_scene_assets_chunk_object_5;
extern char city_escape_2_p_board_amy_label_1[13];
extern NJS_TEXNAME city_escape_sdk_scene_assets_texture_list_2_names[1];
extern NJS_TEXLIST city_escape_sdk_scene_assets_texture_list_2;
extern Sint16 city_escape_sdk_scene_assets_chunk_object_6_model_polygons[546];
extern CnkDiffuseStream128 city_escape_sdk_scene_assets_chunk_object_6_model_vertices;
extern NJS_CNK_MODEL city_escape_sdk_scene_assets_chunk_object_6_model;
extern NJS_CNK_OBJECT city_escape_sdk_scene_assets_chunk_object_6;
extern NJS_CNK_OBJECT city_escape_sdk_scene_assets_chunk_object_7;
extern char city_escape_2_p_board_metals_label_1[16];
extern NJS_TEXNAME city_escape_sdk_scene_assets_texture_list_3_names[1];
extern NJS_TEXLIST city_escape_sdk_scene_assets_texture_list_3;
extern Sint16 city_escape_sdk_scene_assets_chunk_object_8_model_polygons[554];
extern CnkDiffuseStream128 city_escape_sdk_scene_assets_chunk_object_8_model_vertices;
extern NJS_CNK_MODEL city_escape_sdk_scene_assets_chunk_object_8_model;
extern NJS_CNK_OBJECT city_escape_sdk_scene_assets_chunk_object_8;
extern NJS_CNK_OBJECT city_escape_sdk_scene_assets_chunk_object_9;
extern char city_escape_2_p_board_sonic_label_1[15];
extern NJS_TEXNAME city_escape_sdk_scene_assets_texture_list_4_names[1];
extern NJS_TEXLIST city_escape_sdk_scene_assets_texture_list_4;
extern Sint16 city_escape_sdk_scene_assets_chunk_object_10_model_polygons[546];
extern CnkDiffuseStream128 city_escape_sdk_scene_assets_chunk_object_10_model_vertices;
extern NJS_CNK_MODEL city_escape_sdk_scene_assets_chunk_object_10_model;
extern NJS_CNK_OBJECT city_escape_sdk_scene_assets_chunk_object_10;
extern NJS_CNK_OBJECT city_escape_sdk_scene_assets_chunk_object_11;
extern NJS_POINT3 city_escape_ginja_scene_assets_geometry_object_1_model_vertex_arrays_1_components[128];
extern Uint32 city_escape_ginja_scene_assets_geometry_object_1_model_vertex_arrays_2_components[128];
extern NJS_TEX city_escape_ginja_scene_assets_geometry_object_1_model_vertex_arrays_3_components[166];
extern GJS_ARRAY city_escape_ginja_scene_assets_geometry_object_1_model_vertex_arrays[4];
extern GJS_ARRAY city_escape_sdk_scene_assets_geometry_object_1_model_vertex_arrays[4];
extern GJS_MESHSET city_escape_sdk_scene_assets_geometry_object_1_model_opaque_meshes[2];
extern GJS_MATERIAL city_escape_sdk_scene_assets_geometry_meshes_1_materials[10];
extern Uint8 city_escape_sdk_scene_assets_geometry_meshes_1_display_list[96];

GJS_MESHSET city_escape_sdk_scene_assets_geometry_meshes[1] = {
#include "assets/stg13D/city_escape_sdk_scene_assets_geometry_meshes.inc"
    { city_escape_sdk_scene_assets_geometry_meshes_fields_0(city_escape_sdk_scene_assets_geometry_meshes_1_materials, city_escape_sdk_scene_assets_geometry_meshes_1_display_list) },
};

GJS_MODEL city_escape_sdk_scene_assets_geometry_object_1_model = {
#include "assets/stg13D/city_escape_sdk_scene_assets_geometry_object_1_model.inc"
    city_escape_sdk_scene_assets_geometry_object_1_model_fields_0(city_escape_sdk_scene_assets_geometry_object_1_model_vertex_arrays, NULL, city_escape_sdk_scene_assets_geometry_object_1_model_opaque_meshes, city_escape_sdk_scene_assets_geometry_meshes)
};

GJS_OBJECT city_escape_sdk_scene_assets_geometry_object_1 = {
#include "assets/stg13D/city_escape_sdk_scene_assets_geometry_object_1.inc"
    city_escape_sdk_scene_assets_geometry_object_1_fields_0(&city_escape_sdk_scene_assets_geometry_object_1_model, NULL, NULL)
};

GJS_OBJECT city_escape_sdk_scene_assets_geometry_object_2 = {
#include "assets/stg13D/city_escape_sdk_scene_assets_geometry_object_2.inc"
    city_escape_sdk_scene_assets_geometry_object_2_fields_0(NULL, &city_escape_sdk_scene_assets_geometry_object_1, NULL)
};

Sint16 city_escape_sdk_scene_assets_chunk_object_1_model_polygons[78] = {
ASSET_city_escape_sdk_scene_assets_chunk_object_1_model_polygons
};

CnkDiffuseStream28 city_escape_sdk_scene_assets_chunk_object_1_model_vertices = {
ASSET_city_escape_sdk_scene_assets_chunk_object_1_model_vertices
};

NJS_CNK_MODEL city_escape_sdk_scene_assets_chunk_object_1_model = {
#include "assets/stg13D/city_escape_sdk_scene_assets_chunk_object_1_model.inc"
    city_escape_sdk_scene_assets_chunk_object_1_model_fields_0((Sint32*)&city_escape_sdk_scene_assets_chunk_object_1_model_vertices, city_escape_sdk_scene_assets_chunk_object_1_model_polygons)
};

NJS_CNK_OBJECT city_escape_sdk_scene_assets_chunk_object_1 = {
#include "assets/stg13D/city_escape_sdk_scene_assets_chunk_object_1.inc"
    city_escape_sdk_scene_assets_chunk_object_1_fields_0(&city_escape_sdk_scene_assets_chunk_object_1_model, NULL, NULL)
};

NJS_CNK_OBJECT city_escape_sdk_scene_assets_chunk_object_2 = {
#include "assets/stg13D/city_escape_sdk_scene_assets_chunk_object_2.inc"
    city_escape_sdk_scene_assets_chunk_object_2_fields_0(NULL, &city_escape_sdk_scene_assets_chunk_object_1, NULL)
};

Sint16 city_escape_sdk_scene_assets_chunk_object_3_model_polygons[60] = {
ASSET_city_escape_sdk_scene_assets_chunk_object_3_model_polygons
};

CnkPositionStream11 city_escape_sdk_scene_assets_vertex_list = {
ASSET_city_escape_sdk_scene_assets_vertex_list
};

NJS_CNK_MODEL city_escape_sdk_scene_assets_chunk_object_3_model = {
#include "assets/stg13D/city_escape_sdk_scene_assets_chunk_object_3_model.inc"
    city_escape_sdk_scene_assets_chunk_object_3_model_fields_0((Sint32*)&city_escape_sdk_scene_assets_vertex_list, city_escape_sdk_scene_assets_chunk_object_3_model_polygons)
};

NJS_CNK_OBJECT city_escape_sdk_scene_assets_chunk_object_3 = {
#include "assets/stg13D/city_escape_sdk_scene_assets_chunk_object_3.inc"
    city_escape_sdk_scene_assets_chunk_object_3_fields_0(&city_escape_sdk_scene_assets_chunk_object_3_model, NULL, NULL)
};

char city_escape_2_p_board_shadow_label_1[16] __attribute__((aligned(4))) = "2P_board_shadow";

NJS_TEXNAME city_escape_sdk_scene_assets_texture_list_1_names[1] = {
#include "assets/stg13D/city_escape_sdk_scene_assets_texture_list_1_names.inc"
    { city_escape_sdk_scene_assets_texture_list_1_names_fields_0(city_escape_2_p_board_shadow_label_1) },
};

NJS_TEXLIST city_escape_sdk_scene_assets_texture_list_1 = {
#include "assets/stg13D/city_escape_sdk_scene_assets_texture_list_1.inc"
    city_escape_sdk_scene_assets_texture_list_1_fields_0(city_escape_sdk_scene_assets_texture_list_1_names)
};

Sint16 city_escape_sdk_scene_assets_chunk_object_4_model_polygons[532] = {
ASSET_city_escape_sdk_scene_assets_chunk_object_4_model_polygons
};

CnkDiffuseStream128 city_escape_sdk_scene_assets_chunk_object_4_model_vertices = {
ASSET_city_escape_sdk_scene_assets_chunk_object_4_model_vertices
};

NJS_CNK_MODEL city_escape_sdk_scene_assets_chunk_object_4_model = {
#include "assets/stg13D/city_escape_sdk_scene_assets_chunk_object_4_model.inc"
    city_escape_sdk_scene_assets_chunk_object_4_model_fields_0((Sint32*)&city_escape_sdk_scene_assets_chunk_object_4_model_vertices, city_escape_sdk_scene_assets_chunk_object_4_model_polygons)
};

NJS_CNK_OBJECT city_escape_sdk_scene_assets_chunk_object_4 = {
#include "assets/stg13D/city_escape_sdk_scene_assets_chunk_object_4.inc"
    city_escape_sdk_scene_assets_chunk_object_4_fields_0(&city_escape_sdk_scene_assets_chunk_object_4_model, NULL, NULL)
};

NJS_CNK_OBJECT city_escape_sdk_scene_assets_chunk_object_5 = {
#include "assets/stg13D/city_escape_sdk_scene_assets_chunk_object_5.inc"
    city_escape_sdk_scene_assets_chunk_object_5_fields_0(NULL, &city_escape_sdk_scene_assets_chunk_object_4, NULL)
};

char city_escape_2_p_board_amy_label_1[13] __attribute__((aligned(4))) = "2P_board_amy";

NJS_TEXNAME city_escape_sdk_scene_assets_texture_list_2_names[1] = {
#include "assets/stg13D/city_escape_sdk_scene_assets_texture_list_2_names.inc"
    { city_escape_sdk_scene_assets_texture_list_2_names_fields_0(city_escape_2_p_board_amy_label_1) },
};

NJS_TEXLIST city_escape_sdk_scene_assets_texture_list_2 = {
#include "assets/stg13D/city_escape_sdk_scene_assets_texture_list_2.inc"
    city_escape_sdk_scene_assets_texture_list_2_fields_0(city_escape_sdk_scene_assets_texture_list_2_names)
};

Sint16 city_escape_sdk_scene_assets_chunk_object_6_model_polygons[546] = {
ASSET_city_escape_sdk_scene_assets_chunk_object_6_model_polygons
};

CnkDiffuseStream128 city_escape_sdk_scene_assets_chunk_object_6_model_vertices = {
ASSET_city_escape_sdk_scene_assets_chunk_object_6_model_vertices
};

NJS_CNK_MODEL city_escape_sdk_scene_assets_chunk_object_6_model = {
#include "assets/stg13D/city_escape_sdk_scene_assets_chunk_object_6_model.inc"
    city_escape_sdk_scene_assets_chunk_object_6_model_fields_0((Sint32*)&city_escape_sdk_scene_assets_chunk_object_6_model_vertices, city_escape_sdk_scene_assets_chunk_object_6_model_polygons)
};

NJS_CNK_OBJECT city_escape_sdk_scene_assets_chunk_object_6 = {
#include "assets/stg13D/city_escape_sdk_scene_assets_chunk_object_6.inc"
    city_escape_sdk_scene_assets_chunk_object_6_fields_0(&city_escape_sdk_scene_assets_chunk_object_6_model, NULL, NULL)
};

NJS_CNK_OBJECT city_escape_sdk_scene_assets_chunk_object_7 = {
#include "assets/stg13D/city_escape_sdk_scene_assets_chunk_object_7.inc"
    city_escape_sdk_scene_assets_chunk_object_7_fields_0(NULL, &city_escape_sdk_scene_assets_chunk_object_6, NULL)
};

char city_escape_2_p_board_metals_label_1[16] __attribute__((aligned(4))) = "2P_board_metals";

NJS_TEXNAME city_escape_sdk_scene_assets_texture_list_3_names[1] = {
#include "assets/stg13D/city_escape_sdk_scene_assets_texture_list_3_names.inc"
    { city_escape_sdk_scene_assets_texture_list_3_names_fields_0(city_escape_2_p_board_metals_label_1) },
};

NJS_TEXLIST city_escape_sdk_scene_assets_texture_list_3 = {
#include "assets/stg13D/city_escape_sdk_scene_assets_texture_list_3.inc"
    city_escape_sdk_scene_assets_texture_list_3_fields_0(city_escape_sdk_scene_assets_texture_list_3_names)
};

Sint16 city_escape_sdk_scene_assets_chunk_object_8_model_polygons[554] = {
ASSET_city_escape_sdk_scene_assets_chunk_object_8_model_polygons
};

CnkDiffuseStream128 city_escape_sdk_scene_assets_chunk_object_8_model_vertices = {
ASSET_city_escape_sdk_scene_assets_chunk_object_8_model_vertices
};

NJS_CNK_MODEL city_escape_sdk_scene_assets_chunk_object_8_model = {
#include "assets/stg13D/city_escape_sdk_scene_assets_chunk_object_8_model.inc"
    city_escape_sdk_scene_assets_chunk_object_8_model_fields_0((Sint32*)&city_escape_sdk_scene_assets_chunk_object_8_model_vertices, city_escape_sdk_scene_assets_chunk_object_8_model_polygons)
};

NJS_CNK_OBJECT city_escape_sdk_scene_assets_chunk_object_8 = {
#include "assets/stg13D/city_escape_sdk_scene_assets_chunk_object_8.inc"
    city_escape_sdk_scene_assets_chunk_object_8_fields_0(&city_escape_sdk_scene_assets_chunk_object_8_model, NULL, NULL)
};

NJS_CNK_OBJECT city_escape_sdk_scene_assets_chunk_object_9 = {
#include "assets/stg13D/city_escape_sdk_scene_assets_chunk_object_9.inc"
    city_escape_sdk_scene_assets_chunk_object_9_fields_0(NULL, &city_escape_sdk_scene_assets_chunk_object_8, NULL)
};

char city_escape_2_p_board_sonic_label_1[15] __attribute__((aligned(4))) = "2P_board_sonic";

NJS_TEXNAME city_escape_sdk_scene_assets_texture_list_4_names[1] = {
#include "assets/stg13D/city_escape_sdk_scene_assets_texture_list_4_names.inc"
    { city_escape_sdk_scene_assets_texture_list_4_names_fields_0(city_escape_2_p_board_sonic_label_1) },
};

NJS_TEXLIST city_escape_sdk_scene_assets_texture_list_4 = {
#include "assets/stg13D/city_escape_sdk_scene_assets_texture_list_4.inc"
    city_escape_sdk_scene_assets_texture_list_4_fields_0(city_escape_sdk_scene_assets_texture_list_4_names)
};

Sint16 city_escape_sdk_scene_assets_chunk_object_10_model_polygons[546] = {
ASSET_city_escape_sdk_scene_assets_chunk_object_10_model_polygons
};

CnkDiffuseStream128 city_escape_sdk_scene_assets_chunk_object_10_model_vertices = {
ASSET_city_escape_sdk_scene_assets_chunk_object_10_model_vertices
};

NJS_CNK_MODEL city_escape_sdk_scene_assets_chunk_object_10_model = {
#include "assets/stg13D/city_escape_sdk_scene_assets_chunk_object_10_model.inc"
    city_escape_sdk_scene_assets_chunk_object_10_model_fields_0((Sint32*)&city_escape_sdk_scene_assets_chunk_object_10_model_vertices, city_escape_sdk_scene_assets_chunk_object_10_model_polygons)
};

NJS_CNK_OBJECT city_escape_sdk_scene_assets_chunk_object_10 = {
#include "assets/stg13D/city_escape_sdk_scene_assets_chunk_object_10.inc"
    city_escape_sdk_scene_assets_chunk_object_10_fields_0(&city_escape_sdk_scene_assets_chunk_object_10_model, NULL, NULL)
};

NJS_CNK_OBJECT city_escape_sdk_scene_assets_chunk_object_11 = {
#include "assets/stg13D/city_escape_sdk_scene_assets_chunk_object_11.inc"
    city_escape_sdk_scene_assets_chunk_object_11_fields_0(NULL, &city_escape_sdk_scene_assets_chunk_object_10, NULL)
};

NJS_POINT3 city_escape_ginja_scene_assets_geometry_object_1_model_vertex_arrays_1_components[128] = {
ASSET_city_escape_ginja_scene_assets_geometry_object_1_model_vertex_arrays_1_components
};

Uint32 city_escape_ginja_scene_assets_geometry_object_1_model_vertex_arrays_2_components[128] = {
ASSET_city_escape_ginja_scene_assets_geometry_object_1_model_vertex_arrays_2_components
};

NJS_TEX city_escape_ginja_scene_assets_geometry_object_1_model_vertex_arrays_3_components[166] = {
ASSET_city_escape_ginja_scene_assets_geometry_object_1_model_vertex_arrays_3_components
};

GJS_ARRAY city_escape_ginja_scene_assets_geometry_object_1_model_vertex_arrays[4] = {
#include "assets/stg13D/city_escape_ginja_scene_assets_geometry/object_1_model_vertex_arrays.inc"
    object_1_model_vertex_arrays_fields_0(city_escape_ginja_scene_assets_geometry_object_1_model_vertex_arrays_1_components, city_escape_ginja_scene_assets_geometry_object_1_model_vertex_arrays_2_components, city_escape_ginja_scene_assets_geometry_object_1_model_vertex_arrays_3_components),
};
#endif

#ifdef STAGE_52_GINJA_SCENE_DISPLAY_LISTS_BINDINGS

GJS_MESHSET short_city_2p_ginja_scene_01_transparent_mesh_sets[1] = {
#include "assets/stg52D/short_city_2p_ginja_scene_01_transparent_mesh_sets.inc"
    { short_city_2p_ginja_scene_01_transparent_mesh_sets_fields_0(short_city_2p_ginja_scene_ginja_materials_01, short_city_2p_ginja_scene_01_transparent_mesh_sets_display_list) },
};

GJS_MODEL short_city_2p_ginja_scene_01_model = {
#include "assets/stg52D/short_city_2p_ginja_scene_01_model.inc"
    short_city_2p_ginja_scene_01_model_fields_0(short_city_2p_ginja_scene_01_vertex_arrays, NULL, short_city_2p_ginja_scene_01_opaque_mesh_sets, short_city_2p_ginja_scene_01_transparent_mesh_sets)
};

GJS_OBJECT short_city_2p_ginja_scene_object_01 = {
#include "assets/stg52D/short_city_2p_ginja_scene_object_01.inc"
    short_city_2p_ginja_scene_object_01_fields_0(&short_city_2p_ginja_scene_01_model, NULL, NULL)
};

GJS_OBJECT short_city_2p_ginja_scene_object_02 = {
#include "assets/stg52D/short_city_2p_ginja_scene_object_02.inc"
    short_city_2p_ginja_scene_object_02_fields_0(NULL, &short_city_2p_ginja_scene_object_01, NULL)
};

Sint16 short_city_2p_ginja_scene_03_model_polygon_commands[78] = {
ASSET_short_city_2p_ginja_scene_03_model_polygon_commands
};

CnkDiffuseStream28 short_city_2p_ginja_scene_vertex_commands_01 = {
ASSET_short_city_2p_ginja_scene_vertex_commands_01
};

NJS_CNK_MODEL short_city_2p_ginja_scene_03_model = {
#include "assets/stg52D/short_city_2p_ginja_scene_03_model.inc"
    short_city_2p_ginja_scene_03_model_fields_0((Sint32*)&short_city_2p_ginja_scene_vertex_commands_01, short_city_2p_ginja_scene_03_model_polygon_commands)
};

NJS_CNK_OBJECT short_city_2p_ginja_scene_object_03 = {
#include "assets/stg52D/short_city_2p_ginja_scene_object_03.inc"
    short_city_2p_ginja_scene_object_03_fields_0(&short_city_2p_ginja_scene_03_model, NULL, NULL)
};

NJS_CNK_OBJECT short_city_2p_ginja_scene_object_04 = {
#include "assets/stg52D/short_city_2p_ginja_scene_object_04.inc"
    short_city_2p_ginja_scene_object_04_fields_0(NULL, &short_city_2p_ginja_scene_object_03, NULL)
};

Sint16 short_city_2p_ginja_scene_05_model_polygon_commands[60] = {
ASSET_short_city_2p_ginja_scene_05_model_polygon_commands
};

CnkPositionStream11 short_city_2p_ginja_scene_03_vertices = {
ASSET_short_city_2p_ginja_scene_03_vertices
};

NJS_CNK_MODEL short_city_2p_ginja_scene_05_model = {
#include "assets/stg52D/short_city_2p_ginja_scene_05_model.inc"
    short_city_2p_ginja_scene_05_model_fields_0((Sint32*)&short_city_2p_ginja_scene_03_vertices, short_city_2p_ginja_scene_05_model_polygon_commands)
};

NJS_CNK_OBJECT short_city_2p_ginja_scene_object_05 = {
#include "assets/stg52D/short_city_2p_ginja_scene_object_05.inc"
    short_city_2p_ginja_scene_object_05_fields_0(&short_city_2p_ginja_scene_05_model, NULL, NULL)
};

char short_city_2p_ginja_2p_board_shadow_name[16] __attribute__((aligned(4))) = "2P_board_shadow";

NJS_TEXNAME short_city_2p_ginja_scene_01_texture_names[1] = {
#include "assets/stg52D/short_city_2p_ginja_scene_01_texture_names.inc"
    { short_city_2p_ginja_scene_01_texture_names_fields_0(short_city_2p_ginja_2p_board_shadow_name) },
};

NJS_TEXLIST short_city_2p_ginja_scene_texture_list_01 = {
#include "assets/stg52D/short_city_2p_ginja_scene_texture_list_01.inc"
    short_city_2p_ginja_scene_texture_list_01_fields_0(short_city_2p_ginja_scene_01_texture_names)
};

Sint16 short_city_2p_ginja_scene_06_model_polygon_commands[532] = {
ASSET_short_city_2p_ginja_scene_06_model_polygon_commands
};

CnkDiffuseStream128 short_city_2p_ginja_scene_vertex_commands_02 = {
ASSET_short_city_2p_ginja_scene_vertex_commands_02
};

NJS_CNK_MODEL short_city_2p_ginja_scene_06_model = {
#include "assets/stg52D/short_city_2p_ginja_scene_06_model.inc"
    short_city_2p_ginja_scene_06_model_fields_0((Sint32*)&short_city_2p_ginja_scene_vertex_commands_02, short_city_2p_ginja_scene_06_model_polygon_commands)
};

NJS_CNK_OBJECT short_city_2p_ginja_scene_object_06 = {
#include "assets/stg52D/short_city_2p_ginja_scene_object_06.inc"
    short_city_2p_ginja_scene_object_06_fields_0(&short_city_2p_ginja_scene_06_model, NULL, NULL)
};

NJS_CNK_OBJECT short_city_2p_ginja_scene_object_07 = {
#include "assets/stg52D/short_city_2p_ginja_scene_object_07.inc"
    short_city_2p_ginja_scene_object_07_fields_0(NULL, &short_city_2p_ginja_scene_object_06, NULL)
};

char short_city_2p_ginja_2p_board_amy_name[13] __attribute__((aligned(4))) = "2P_board_amy";

NJS_TEXNAME short_city_2p_ginja_scene_02_texture_names[1] = {
#include "assets/stg52D/short_city_2p_ginja_scene_02_texture_names.inc"
    { short_city_2p_ginja_scene_02_texture_names_fields_0(short_city_2p_ginja_2p_board_amy_name) },
};

NJS_TEXLIST short_city_2p_ginja_scene_texture_list_02 = {
#include "assets/stg52D/short_city_2p_ginja_scene_texture_list_02.inc"
    short_city_2p_ginja_scene_texture_list_02_fields_0(short_city_2p_ginja_scene_02_texture_names)
};

Sint16 short_city_2p_ginja_scene_08_model_polygon_commands[546] = {
ASSET_short_city_2p_ginja_scene_08_model_polygon_commands
};

CnkDiffuseStream128 short_city_2p_ginja_scene_vertex_commands_03 = {
ASSET_short_city_2p_ginja_scene_vertex_commands_03
};

NJS_CNK_MODEL short_city_2p_ginja_scene_08_model = {
#include "assets/stg52D/short_city_2p_ginja_scene_08_model.inc"
    short_city_2p_ginja_scene_08_model_fields_0((Sint32*)&short_city_2p_ginja_scene_vertex_commands_03, short_city_2p_ginja_scene_08_model_polygon_commands)
};

NJS_CNK_OBJECT short_city_2p_ginja_scene_object_08 = {
#include "assets/stg52D/short_city_2p_ginja_scene_object_08.inc"
    short_city_2p_ginja_scene_object_08_fields_0(&short_city_2p_ginja_scene_08_model, NULL, NULL)
};

NJS_CNK_OBJECT short_city_2p_ginja_scene_object_09 = {
#include "assets/stg52D/short_city_2p_ginja_scene_object_09.inc"
    short_city_2p_ginja_scene_object_09_fields_0(NULL, &short_city_2p_ginja_scene_object_08, NULL)
};

char short_city_2p_ginja_2p_board_metals_name[16] __attribute__((aligned(4))) = "2P_board_metals";

NJS_TEXNAME short_city_2p_ginja_scene_03_texture_names[1] = {
#include "assets/stg52D/short_city_2p_ginja_scene_03_texture_names.inc"
    { short_city_2p_ginja_scene_03_texture_names_fields_0(short_city_2p_ginja_2p_board_metals_name) },
};

NJS_TEXLIST short_city_2p_ginja_scene_texture_list_03 = {
#include "assets/stg52D/short_city_2p_ginja_scene_texture_list_03.inc"
    short_city_2p_ginja_scene_texture_list_03_fields_0(short_city_2p_ginja_scene_03_texture_names)
};

Sint16 short_city_2p_ginja_scene_10_model_polygon_commands[554] = {
ASSET_short_city_2p_ginja_scene_10_model_polygon_commands
};

CnkDiffuseStream128 short_city_2p_ginja_scene_vertex_commands_04 = {
ASSET_short_city_2p_ginja_scene_vertex_commands_04
};

NJS_CNK_MODEL short_city_2p_ginja_scene_10_model = {
#include "assets/stg52D/short_city_2p_ginja_scene_10_model.inc"
    short_city_2p_ginja_scene_10_model_fields_0((Sint32*)&short_city_2p_ginja_scene_vertex_commands_04, short_city_2p_ginja_scene_10_model_polygon_commands)
};

NJS_CNK_OBJECT short_city_2p_ginja_scene_object_10 = {
#include "assets/stg52D/short_city_2p_ginja_scene_object_10.inc"
    short_city_2p_ginja_scene_object_10_fields_0(&short_city_2p_ginja_scene_10_model, NULL, NULL)
};

NJS_CNK_OBJECT short_city_2p_ginja_scene_object_11 = {
#include "assets/stg52D/short_city_2p_ginja_scene_object_11.inc"
    short_city_2p_ginja_scene_object_11_fields_0(NULL, &short_city_2p_ginja_scene_object_10, NULL)
};

char short_city_2p_ginja_2p_board_sonic_name[15] __attribute__((aligned(4))) = "2P_board_sonic";

NJS_TEXNAME short_city_2p_ginja_scene_04_texture_names[1] = {
#include "assets/stg52D/short_city_2p_ginja_scene_04_texture_names.inc"
    { short_city_2p_ginja_scene_04_texture_names_fields_0(short_city_2p_ginja_2p_board_sonic_name) },
};

NJS_TEXLIST short_city_2p_ginja_scene_texture_list_04 = {
#include "assets/stg52D/short_city_2p_ginja_scene_texture_list_04.inc"
    short_city_2p_ginja_scene_texture_list_04_fields_0(short_city_2p_ginja_scene_04_texture_names)
};

Sint16 short_city_2p_ginja_scene_12_model_polygon_commands[546] = {
ASSET_short_city_2p_ginja_scene_12_model_polygon_commands
};

CnkDiffuseStream128 short_city_2p_ginja_scene_vertex_commands_05 = {
ASSET_short_city_2p_ginja_scene_vertex_commands_05
};

NJS_CNK_MODEL short_city_2p_ginja_scene_12_model = {
#include "assets/stg52D/short_city_2p_ginja_scene_12_model.inc"
    short_city_2p_ginja_scene_12_model_fields_0((Sint32*)&short_city_2p_ginja_scene_vertex_commands_05, short_city_2p_ginja_scene_12_model_polygon_commands)
};

NJS_CNK_OBJECT short_city_2p_ginja_scene_object_12 = {
#include "assets/stg52D/short_city_2p_ginja_scene_object_12.inc"
    short_city_2p_ginja_scene_object_12_fields_0(&short_city_2p_ginja_scene_12_model, NULL, NULL)
};

NJS_CNK_OBJECT short_city_2p_ginja_scene_object_13 = {
#include "assets/stg52D/short_city_2p_ginja_scene_object_13.inc"
    short_city_2p_ginja_scene_object_13_fields_0(NULL, &short_city_2p_ginja_scene_object_12, NULL)
};

NJS_POINT3 short_city_2p_ginja_scene_points_01[128] = {
ASSET_short_city_2p_ginja_scene_points_01
};

Uint32 short_city_2p_ginja_scene_unsigned_words_01[128] = {
ASSET_short_city_2p_ginja_scene_unsigned_words_01
};

NJS_TEX short_city_2p_ginja_scene_texcoords_01[166] = {
ASSET_short_city_2p_ginja_scene_texcoords_01
};

GJS_ARRAY short_city_2p_ginja_scene_08_vertex_arrays[4] = {
#include "assets/stg52D/short_city_2p_ginja_scene_08_vertex_arrays.inc"
    { short_city_2p_ginja_scene_08_vertex_arrays_fields_0(short_city_2p_ginja_scene_points_01) },
    { short_city_2p_ginja_scene_08_vertex_arrays_fields_1(short_city_2p_ginja_scene_unsigned_words_01) },
    { short_city_2p_ginja_scene_08_vertex_arrays_fields_2(short_city_2p_ginja_scene_texcoords_01) },
    { short_city_2p_ginja_scene_08_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_city_2p_ginja_scene_ginja_materials_02[10] = {
ASSET_short_city_2p_ginja_scene_ginja_materials_02
};

Uint8 short_city_2p_ginja_scene_08_opaque_mesh_sets_display_list[576] __attribute__((aligned(32))) = {
ASSET_short_city_2p_ginja_scene_08_opaque_mesh_sets_display_list
};

GJS_MESHSET short_city_2p_ginja_scene_08_opaque_mesh_sets[1] = {
#include "assets/stg52D/short_city_2p_ginja_scene_08_opaque_mesh_sets.inc"
    { short_city_2p_ginja_scene_08_opaque_mesh_sets_fields_0(short_city_2p_ginja_scene_ginja_materials_02, short_city_2p_ginja_scene_08_opaque_mesh_sets_display_list) },
};

GJS_MODEL short_city_2p_ginja_scene_14_model = {
#include "assets/stg52D/short_city_2p_ginja_scene_14_model.inc"
    short_city_2p_ginja_scene_14_model_fields_0(short_city_2p_ginja_scene_08_vertex_arrays, NULL, short_city_2p_ginja_scene_08_opaque_mesh_sets, NULL)
};

GJS_OBJECT short_city_2p_ginja_scene_object_14 = {
#include "assets/stg52D/short_city_2p_ginja_scene_object_14.inc"
    short_city_2p_ginja_scene_object_14_fields_0(&short_city_2p_ginja_scene_14_model, NULL, NULL)
};

GJS_OBJECT short_city_2p_ginja_scene_object_15 = {
#include "assets/stg52D/short_city_2p_ginja_scene_object_15.inc"
    short_city_2p_ginja_scene_object_15_fields_0(NULL, &short_city_2p_ginja_scene_object_14, NULL)
};

NJS_POINT3 short_city_2p_ginja_scene_points_02[128] = {
ASSET_short_city_2p_ginja_scene_points_02
};

Uint32 short_city_2p_ginja_scene_unsigned_words_02[128] = {
ASSET_short_city_2p_ginja_scene_unsigned_words_02
};

NJS_TEX short_city_2p_ginja_scene_texcoords_02[170] = {
ASSET_short_city_2p_ginja_scene_texcoords_02
};

GJS_ARRAY short_city_2p_ginja_scene_09_vertex_arrays[4] = {
#include "assets/stg52D/short_city_2p_ginja_scene_09_vertex_arrays.inc"
    { short_city_2p_ginja_scene_09_vertex_arrays_fields_0(short_city_2p_ginja_scene_points_02) },
    { short_city_2p_ginja_scene_09_vertex_arrays_fields_1(short_city_2p_ginja_scene_unsigned_words_02) },
    { short_city_2p_ginja_scene_09_vertex_arrays_fields_2(short_city_2p_ginja_scene_texcoords_02) },
    { short_city_2p_ginja_scene_09_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_city_2p_ginja_scene_ginja_materials_03[10] = {
ASSET_short_city_2p_ginja_scene_ginja_materials_03
};

Uint8 short_city_2p_ginja_scene_09_opaque_mesh_sets_display_list[608] __attribute__((aligned(32))) = {
ASSET_short_city_2p_ginja_scene_09_opaque_mesh_sets_display_list
};

GJS_MESHSET short_city_2p_ginja_scene_09_opaque_mesh_sets[1] = {
#include "assets/stg52D/short_city_2p_ginja_scene_09_opaque_mesh_sets.inc"
    { short_city_2p_ginja_scene_09_opaque_mesh_sets_fields_0(short_city_2p_ginja_scene_ginja_materials_03, short_city_2p_ginja_scene_09_opaque_mesh_sets_display_list) },
};

GJS_MODEL short_city_2p_ginja_scene_16_model = {
#include "assets/stg52D/short_city_2p_ginja_scene_16_model.inc"
    short_city_2p_ginja_scene_16_model_fields_0(short_city_2p_ginja_scene_09_vertex_arrays, NULL, short_city_2p_ginja_scene_09_opaque_mesh_sets, NULL)
};

GJS_OBJECT short_city_2p_ginja_scene_object_16 = {
#include "assets/stg52D/short_city_2p_ginja_scene_object_16.inc"
    short_city_2p_ginja_scene_object_16_fields_0(&short_city_2p_ginja_scene_16_model, NULL, NULL)
};

GJS_OBJECT short_city_2p_ginja_scene_object_17 = {
#include "assets/stg52D/short_city_2p_ginja_scene_object_17.inc"
    short_city_2p_ginja_scene_object_17_fields_0(NULL, &short_city_2p_ginja_scene_object_16, NULL)
};

NJS_POINT3 short_city_2p_ginja_scene_points_03[128] = {
ASSET_short_city_2p_ginja_scene_points_03
};

Uint32 short_city_2p_ginja_scene_unsigned_words_03[128] = {
ASSET_short_city_2p_ginja_scene_unsigned_words_03
};

NJS_TEX short_city_2p_ginja_scene_texcoords_03[172] = {
ASSET_short_city_2p_ginja_scene_texcoords_03
};

GJS_ARRAY short_city_2p_ginja_scene_10_vertex_arrays[4] = {
#include "assets/stg52D/short_city_2p_ginja_scene_10_vertex_arrays.inc"
    { short_city_2p_ginja_scene_10_vertex_arrays_fields_0(short_city_2p_ginja_scene_points_03) },
    { short_city_2p_ginja_scene_10_vertex_arrays_fields_1(short_city_2p_ginja_scene_unsigned_words_03) },
    { short_city_2p_ginja_scene_10_vertex_arrays_fields_2(short_city_2p_ginja_scene_texcoords_03) },
    { short_city_2p_ginja_scene_10_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_city_2p_ginja_scene_ginja_materials_04[10] = {
ASSET_short_city_2p_ginja_scene_ginja_materials_04
};

Uint8 short_city_2p_ginja_scene_10_opaque_mesh_sets_display_list[640] __attribute__((aligned(32))) = {
ASSET_short_city_2p_ginja_scene_10_opaque_mesh_sets_display_list
};

GJS_MESHSET short_city_2p_ginja_scene_10_opaque_mesh_sets[1] = {
#include "assets/stg52D/short_city_2p_ginja_scene_10_opaque_mesh_sets.inc"
    { short_city_2p_ginja_scene_10_opaque_mesh_sets_fields_0(short_city_2p_ginja_scene_ginja_materials_04, short_city_2p_ginja_scene_10_opaque_mesh_sets_display_list) },
};

GJS_MODEL short_city_2p_ginja_scene_18_model = {
#include "assets/stg52D/short_city_2p_ginja_scene_18_model.inc"
    short_city_2p_ginja_scene_18_model_fields_0(short_city_2p_ginja_scene_10_vertex_arrays, NULL, short_city_2p_ginja_scene_10_opaque_mesh_sets, NULL)
};

GJS_OBJECT short_city_2p_ginja_scene_object_18 = {
#include "assets/stg52D/short_city_2p_ginja_scene_object_18.inc"
    short_city_2p_ginja_scene_object_18_fields_0(&short_city_2p_ginja_scene_18_model, NULL, NULL)
};

GJS_OBJECT short_city_2p_ginja_scene_object_19 = {
#include "assets/stg52D/short_city_2p_ginja_scene_object_19.inc"
    short_city_2p_ginja_scene_object_19_fields_0(NULL, &short_city_2p_ginja_scene_object_18, NULL)
};

NJS_POINT3 short_city_2p_ginja_scene_points_04[128] = {
ASSET_short_city_2p_ginja_scene_points_04
};

Uint32 short_city_2p_ginja_scene_unsigned_words_04[128] = {
ASSET_short_city_2p_ginja_scene_unsigned_words_04
};

NJS_TEX short_city_2p_ginja_scene_texcoords_04[170] = {
ASSET_short_city_2p_ginja_scene_texcoords_04
};

GJS_ARRAY short_city_2p_ginja_scene_11_vertex_arrays[4] = {
#include "assets/stg52D/short_city_2p_ginja_scene_11_vertex_arrays.inc"
    { short_city_2p_ginja_scene_11_vertex_arrays_fields_0(short_city_2p_ginja_scene_points_04) },
    { short_city_2p_ginja_scene_11_vertex_arrays_fields_1(short_city_2p_ginja_scene_unsigned_words_04) },
    { short_city_2p_ginja_scene_11_vertex_arrays_fields_2(short_city_2p_ginja_scene_texcoords_04) },
    { short_city_2p_ginja_scene_11_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_city_2p_ginja_scene_ginja_materials_05[10] = {
ASSET_short_city_2p_ginja_scene_ginja_materials_05
};

Uint8 short_city_2p_ginja_scene_11_opaque_mesh_sets_display_list[608] __attribute__((aligned(32))) = {
ASSET_short_city_2p_ginja_scene_11_opaque_mesh_sets_display_list
};

GJS_MESHSET short_city_2p_ginja_scene_11_opaque_mesh_sets[1] = {
#include "assets/stg52D/short_city_2p_ginja_scene_11_opaque_mesh_sets.inc"
    { short_city_2p_ginja_scene_11_opaque_mesh_sets_fields_0(short_city_2p_ginja_scene_ginja_materials_05, short_city_2p_ginja_scene_11_opaque_mesh_sets_display_list) },
};

GJS_MODEL short_city_2p_ginja_scene_20_model = {
#include "assets/stg52D/short_city_2p_ginja_scene_20_model.inc"
    short_city_2p_ginja_scene_20_model_fields_0(short_city_2p_ginja_scene_11_vertex_arrays, NULL, short_city_2p_ginja_scene_11_opaque_mesh_sets, NULL)
};

GJS_OBJECT short_city_2p_ginja_scene_object_20 = {
#include "assets/stg52D/short_city_2p_ginja_scene_object_20.inc"
    short_city_2p_ginja_scene_object_20_fields_0(&short_city_2p_ginja_scene_20_model, NULL, NULL)
};

GJS_OBJECT short_city_2p_ginja_scene_object_21 = {
#include "assets/stg52D/short_city_2p_ginja_scene_object_21.inc"
    short_city_2p_ginja_scene_object_21_fields_0(NULL, &short_city_2p_ginja_scene_object_20, NULL)
};


/* Null-terminated texture-list bundle referenced by the stage resource map. */
extern NJS_TEXLIST short_city_2p_vertex_models_texture_list;
extern NJS_TEXLIST short_city_2p_ginja_scene_texture_list_01;
extern NJS_TEXLIST short_city_2p_ginja_scene_texture_list_02;
extern NJS_TEXLIST short_city_2p_ginja_scene_texture_list_03;
extern NJS_TEXLIST short_city_2p_ginja_scene_texture_list_04;
NJS_TEXLIST* short_city_2p_ginja_scene_texture_list_table[6] = { &short_city_2p_vertex_models_texture_list, &short_city_2p_ginja_scene_texture_list_01, &short_city_2p_ginja_scene_texture_list_02, &short_city_2p_ginja_scene_texture_list_03, &short_city_2p_ginja_scene_texture_list_04, NULL };
#endif
