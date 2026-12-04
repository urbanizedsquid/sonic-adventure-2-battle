#include "assets/stg17D/miu_chunk_and_ginja_models.inc"

#include "samt/core.h"
#include "samt/ninja/njtexture.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njchunk.h"

typedef struct {
    NJS_POINT3 position;
    Uint32 diffuse;
} CnkDiffuseVertex;

size_assert(CnkDiffuseVertex, 16);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[65];
    Uint32 end;
} CnkDiffuseStream65;

size_assert(CnkDiffuseStream65, 1052);

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
extern char mission_street_miu128_ce002_label_2[13];
extern char mission_street_miu128_ce008_label_1[13];
extern char mission_street_miu128_rh012_label_1[13];
extern char mission_street_miu64_ce041_label_1[12];
extern char mission_street_miu64_rh001_label_1[12];
extern char mission_street_miu128_ce009_label_2[13];
extern char mission_street_miu128_ce010_label_1[13];
extern NJS_TEXNAME mission_street_miu_chunk_and_ginja_models_texture_list_1_names[8];
extern NJS_TEXLIST mission_street_miu_chunk_and_ginja_models_texture_list_1;
extern Sint16 mission_street_miu_chunk_and_ginja_models_chunk_model_polygon_list[272];
extern CnkDiffuseStream65 mission_street_miu_chunk_and_ginja_models_vertex_list;
extern NJS_CNK_MODEL mission_street_miu_chunk_and_ginja_models_chunk_model;
extern char mission_street_miu128_ce003_label_1[13];
extern char mission_street_miu128_ce004_label_1[13];
extern char mission_street_miu128_rh003_label_2[13];
extern NJS_TEXNAME mission_street_miu_chunk_and_ginja_models_texture_list_2_names[6];
extern NJS_TEXLIST mission_street_miu_chunk_and_ginja_models_texture_list_2;
extern NJS_POINT3 mission_street_miu_chunk_and_ginja_models_points[108];
extern Uint32 mission_street_miu_chunk_and_ginja_models_geometry_model_vertex_arrays_2_components[108];
extern NJS_TEX mission_street_miu_chunk_and_ginja_models_textures[118];
extern GJS_ARRAY mission_street_miu_chunk_and_ginja_models_geometry_model_vertex_arrays[4];
extern GJS_MATERIAL mission_street_miu_chunk_and_ginja_models_geometry_materials_1[10];
extern GJS_MATERIAL mission_street_miu_chunk_and_ginja_models_geometry_materials_2[1];
extern GJS_MATERIAL mission_street_miu_chunk_and_ginja_models_geometry_materials_3[1];
extern GJS_MATERIAL mission_street_miu_chunk_and_ginja_models_geometry_materials_4[1];
extern GJS_MATERIAL mission_street_miu_chunk_and_ginja_models_geometry_materials_5[1];
extern GJS_MATERIAL mission_street_miu_chunk_and_ginja_models_geometry_materials_6[1];
extern Uint8 mission_street_miu_chunk_and_ginja_models_geometry_meshes_1_display_list[96];
extern Uint8 mission_street_miu_chunk_and_ginja_models_geometry_meshes_2_display_list[32];
extern Uint8 mission_street_miu_chunk_and_ginja_models_geometry_meshes_3_display_list[32];
extern Uint8 mission_street_miu_chunk_and_ginja_models_geometry_meshes_4_display_list[160];
extern Uint8 mission_street_miu_chunk_and_ginja_models_geometry_meshes_5_display_list[224];
extern Uint8 mission_street_miu_chunk_and_ginja_models_geometry_meshes_6_display_list[64];
extern GJS_MESHSET mission_street_miu_chunk_and_ginja_models_geometry_meshes[6];
extern GJS_MODEL mission_street_miu_chunk_and_ginja_models_geometry_model;

char mission_street_miu128_ce002_label_2[13] __attribute__((aligned(4))) = "miu128_ce002";

char mission_street_miu128_ce008_label_1[13] __attribute__((aligned(4))) = "miu128_ce008";

char mission_street_miu128_rh012_label_1[13] __attribute__((aligned(4))) = "miu128_rh012";

char mission_street_miu64_ce041_label_1[12] __attribute__((aligned(4))) = "miu64_ce041";

char mission_street_miu64_rh001_label_1[12] __attribute__((aligned(4))) = "miu64_rh001";

char mission_street_miu128_ce009_label_2[13] __attribute__((aligned(4))) = "miu128_ce009";

char mission_street_miu128_ce010_label_1[13] __attribute__((aligned(4))) = "miu128_ce010";

NJS_TEXNAME mission_street_miu_chunk_and_ginja_models_texture_list_1_names[8] = {
    { mission_street_miu128_ce002_label_2, 0x0u, 0x0u },
    { mission_street_miu128_ce008_label_1, 0x0u, 0x0u },
    { mission_street_miu128_rh012_label_1, 0x0u, 0x0u },
    { mission_street_miu64_ce041_label_1, 0x0u, 0x0u },
    { mission_street_miu64_rh001_label_1, 0x0u, 0x0u },
    { mission_street_miu128_ce008_label_1, 0x0u, 0x0u },
    { mission_street_miu128_ce009_label_2, 0x0u, 0x0u },
    { mission_street_miu128_ce010_label_1, 0x0u, 0x0u }
};

NJS_TEXLIST mission_street_miu_chunk_and_ginja_models_texture_list_1 = {
#include "assets/stg17D/mission_street_miu_chunk_and_ginja_models_texture_list_1.inc"
    mission_street_miu_chunk_and_ginja_models_texture_list_1_fields_0(mission_street_miu_chunk_and_ginja_models_texture_list_1_names)
};

Sint16 mission_street_miu_chunk_and_ginja_models_chunk_model_polygon_list[272] = {
ASSET_mission_street_miu_chunk_and_ginja_models_chunk_model_polygon_list
};

CnkDiffuseStream65 mission_street_miu_chunk_and_ginja_models_vertex_list = {
ASSET_mission_street_miu_chunk_and_ginja_models_vertex_list
};

NJS_CNK_MODEL mission_street_miu_chunk_and_ginja_models_chunk_model = {
#include "assets/stg17D/mission_street_miu_chunk_and_ginja_models_chunk_model.inc"
    mission_street_miu_chunk_and_ginja_models_chunk_model_fields_0((Sint32*)&mission_street_miu_chunk_and_ginja_models_vertex_list, mission_street_miu_chunk_and_ginja_models_chunk_model_polygon_list)
};

char mission_street_miu128_ce003_label_1[13] __attribute__((aligned(4))) = "miu128_ce003";

char mission_street_miu128_ce004_label_1[13] __attribute__((aligned(4))) = "miu128_ce004";

char mission_street_miu128_rh003_label_2[13] __attribute__((aligned(4))) = "miu128_rh003";

NJS_TEXNAME mission_street_miu_chunk_and_ginja_models_texture_list_2_names[6] = {
    { mission_street_miu128_ce002_label_2, 0x0u, 0x0u },
    { mission_street_miu128_ce003_label_1, 0x0u, 0x0u },
    { mission_street_miu128_ce004_label_1, 0x0u, 0x0u },
    { mission_street_miu128_rh003_label_2, 0x0u, 0x0u },
    { mission_street_miu128_rh012_label_1, 0x0u, 0x0u },
    { mission_street_miu64_ce041_label_1, 0x0u, 0x0u }
};

NJS_TEXLIST mission_street_miu_chunk_and_ginja_models_texture_list_2 = {
#include "assets/stg17D/mission_street_miu_chunk_and_ginja_models_texture_list_2.inc"
    mission_street_miu_chunk_and_ginja_models_texture_list_2_fields_0(mission_street_miu_chunk_and_ginja_models_texture_list_2_names)
};

NJS_POINT3 mission_street_miu_chunk_and_ginja_models_points[108] = {
ASSET_mission_street_miu_chunk_and_ginja_models_points
};

Uint32 mission_street_miu_chunk_and_ginja_models_geometry_model_vertex_arrays_2_components[108] = {
ASSET_mission_street_miu_chunk_and_ginja_models_geometry_model_vertex_arrays_2_components
};

NJS_TEX mission_street_miu_chunk_and_ginja_models_textures[118] = {
ASSET_mission_street_miu_chunk_and_ginja_models_textures
};

GJS_ARRAY mission_street_miu_chunk_and_ginja_models_geometry_model_vertex_arrays[4] = {
#include "assets/stg17D/mission_street/miu_chunk_and_ginja_models_geometry_model_vertex_arrays.inc"
    miu_chunk_and_ginja_models_geometry_model_vertex_arrays_fields_0(mission_street_miu_chunk_and_ginja_models_points, mission_street_miu_chunk_and_ginja_models_geometry_model_vertex_arrays_2_components, mission_street_miu_chunk_and_ginja_models_textures),
};

GJS_MATERIAL mission_street_miu_chunk_and_ginja_models_geometry_materials_1[10] = {
ASSET_mission_street_miu_chunk_and_ginja_models_geometry_materials_1
};

GJS_MATERIAL mission_street_miu_chunk_and_ginja_models_geometry_materials_2[1] = {
ASSET_mission_street_miu_chunk_and_ginja_models_geometry_materials_2
};

GJS_MATERIAL mission_street_miu_chunk_and_ginja_models_geometry_materials_3[1] = {
ASSET_mission_street_miu_chunk_and_ginja_models_geometry_materials_3
};

GJS_MATERIAL mission_street_miu_chunk_and_ginja_models_geometry_materials_4[1] = {
ASSET_mission_street_miu_chunk_and_ginja_models_geometry_materials_4
};

GJS_MATERIAL mission_street_miu_chunk_and_ginja_models_geometry_materials_5[1] = {
ASSET_mission_street_miu_chunk_and_ginja_models_geometry_materials_5
};

GJS_MATERIAL mission_street_miu_chunk_and_ginja_models_geometry_materials_6[1] = {
ASSET_mission_street_miu_chunk_and_ginja_models_geometry_materials_6
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 mission_street_miu_chunk_and_ginja_models_geometry_meshes_1_display_list[96] __attribute__((aligned(32))) = {
ASSET_mission_street_miu_chunk_and_ginja_models_geometry_meshes_1_display_list
};

Uint8 mission_street_miu_chunk_and_ginja_models_geometry_meshes_2_display_list[32] __attribute__((aligned(32))) = {
ASSET_mission_street_miu_chunk_and_ginja_models_geometry_meshes_2_display_list
};

Uint8 mission_street_miu_chunk_and_ginja_models_geometry_meshes_3_display_list[32] __attribute__((aligned(32))) = {
ASSET_mission_street_miu_chunk_and_ginja_models_geometry_meshes_3_display_list
};

Uint8 mission_street_miu_chunk_and_ginja_models_geometry_meshes_4_display_list[160] __attribute__((aligned(32))) = {
ASSET_mission_street_miu_chunk_and_ginja_models_geometry_meshes_4_display_list
};

Uint8 mission_street_miu_chunk_and_ginja_models_geometry_meshes_5_display_list[224] __attribute__((aligned(32))) = {
ASSET_mission_street_miu_chunk_and_ginja_models_geometry_meshes_5_display_list
};

Uint8 mission_street_miu_chunk_and_ginja_models_geometry_meshes_6_display_list[64] __attribute__((aligned(32))) = {
ASSET_mission_street_miu_chunk_and_ginja_models_geometry_meshes_6_display_list
};

GJS_MESHSET mission_street_miu_chunk_and_ginja_models_geometry_meshes[6] = {
#include "assets/stg17D/mission_street_miu_chunk_and_ginja_models_geometry_meshes.inc"
    { mission_street_miu_chunk_and_ginja_models_geometry_meshes_fields_0(mission_street_miu_chunk_and_ginja_models_geometry_materials_1, mission_street_miu_chunk_and_ginja_models_geometry_meshes_1_display_list) },
    { mission_street_miu_chunk_and_ginja_models_geometry_meshes_fields_1(mission_street_miu_chunk_and_ginja_models_geometry_materials_2, mission_street_miu_chunk_and_ginja_models_geometry_meshes_2_display_list) },
    { mission_street_miu_chunk_and_ginja_models_geometry_meshes_fields_2(mission_street_miu_chunk_and_ginja_models_geometry_materials_3, mission_street_miu_chunk_and_ginja_models_geometry_meshes_3_display_list) },
    { mission_street_miu_chunk_and_ginja_models_geometry_meshes_fields_3(mission_street_miu_chunk_and_ginja_models_geometry_materials_4, mission_street_miu_chunk_and_ginja_models_geometry_meshes_4_display_list) },
    { mission_street_miu_chunk_and_ginja_models_geometry_meshes_fields_4(mission_street_miu_chunk_and_ginja_models_geometry_materials_5, mission_street_miu_chunk_and_ginja_models_geometry_meshes_5_display_list) },
    { mission_street_miu_chunk_and_ginja_models_geometry_meshes_fields_5(mission_street_miu_chunk_and_ginja_models_geometry_materials_6, mission_street_miu_chunk_and_ginja_models_geometry_meshes_6_display_list) },
};

GJS_MODEL mission_street_miu_chunk_and_ginja_models_geometry_model = {
#include "assets/stg17D/mission_street_miu_chunk_and_ginja_models_geometry_model.inc"
    mission_street_miu_chunk_and_ginja_models_geometry_model_fields_0(mission_street_miu_chunk_and_ginja_models_geometry_model_vertex_arrays, NULL, mission_street_miu_chunk_and_ginja_models_geometry_meshes, NULL)
};

NJS_TEXLIST *mission_street_miu_chunk_and_ginja_models_texture_lists[3] = {
#include "assets/stg17D/mission_street_miu_chunk_and_ginja_models_texture_lists.inc"
    mission_street_miu_chunk_and_ginja_models_texture_lists_fields_0(&mission_street_miu_chunk_and_ginja_models_texture_list_1, &mission_street_miu_chunk_and_ginja_models_texture_list_2),
};
