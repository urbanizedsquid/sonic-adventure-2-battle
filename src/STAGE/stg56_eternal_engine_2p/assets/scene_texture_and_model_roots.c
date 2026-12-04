#include "assets/stg56D/scene_texture_and_model_roots.inc"

/* Pickup textures and model geometry. */
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "OBJECT/chunk_geometry.h"
#define CNK_VERTEX_HEADER(words) (((Uint32)(words) << 16) | NJD_CV_VN)
#define CNK_VERTEX_RANGE(count, first) (((Uint32)(count) << 16) | (first))
#define CNK_DIFFUSE_HEADER(words) (((Uint32)(words)<<16)|NJD_CV_D8)
#define CNK_POSITION_HEADER(words) (((Uint32)(words) << 16) | NJD_CV)
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[8];
    Uint32 end;
} CnkNormalStream8;
extern char eternal_engine_2p_sikake_18_128_name[14];
extern char TextureNameSikake19128[14];
extern NJS_TEXNAME eternal_engine_2p_scene_texture_and_model_roots_01_texture_names[2];
extern NJS_TEXLIST eternal_engine_2p_scene_texture_and_model_roots_texture_list_01;
extern Sint16 eternal_engine_2p_scene_texture_and_model_roots_model_01_polygons[86];
extern CnkNormalStream8 eternal_engine_2p_scene_texture_and_model_roots_01_vertices;
extern NJS_CNK_MODEL eternal_engine_2p_scene_texture_and_model_roots_model_01;

char eternal_engine_2p_sikake_18_128_name[14] __attribute__((aligned(4))) = "sikake_18_128";

char TextureNameSikake19128[14] __attribute__((aligned(4))) = "sikake_19_128";

NJS_TEXNAME eternal_engine_2p_scene_texture_and_model_roots_01_texture_names[2] = {
    { eternal_engine_2p_sikake_18_128_name, 0x00000000u, 0x00000000u },
    { TextureNameSikake19128, 0x00000000u, 0x00000000u }
};

NJS_TEXLIST eternal_engine_2p_scene_texture_and_model_roots_texture_list_01 = { eternal_engine_2p_scene_texture_and_model_roots_01_texture_names, 2 };

Sint16 eternal_engine_2p_scene_texture_and_model_roots_model_01_polygons[86] = {
ASSET_eternal_engine_2p_scene_texture_and_model_roots_model_01_polygons
};

CnkNormalStream8 eternal_engine_2p_scene_texture_and_model_roots_01_vertices = {
ASSET_eternal_engine_2p_scene_texture_and_model_roots_01_vertices
};

NJS_CNK_MODEL eternal_engine_2p_scene_texture_and_model_roots_model_01 = {
#include "assets/stg56D/eternal_engine_2p_scene_texture_and_model_roots_model_01.inc"
    eternal_engine_2p_scene_texture_and_model_roots_model_01_fields_0((Sint32*)&eternal_engine_2p_scene_texture_and_model_roots_01_vertices, eternal_engine_2p_scene_texture_and_model_roots_model_01_polygons)
};

/* Ginja scene assets. */
#include "sa2b_types.h"
#include "samt/ninja/gjmodel.h"
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern NJS_POINT3 eternal_engine_2p_scene_texture_and_model_roots_positions[8];
extern NJS_VECTOR eternal_engine_2p_scene_texture_and_model_roots_vectors[8];
extern NJS_TEX eternal_engine_2p_scene_texture_and_model_roots_uvs[20];
extern GJS_ARRAY eternal_engine_2p_scene_texture_and_model_roots_02_vertex_arrays[4];
extern GJS_MATERIAL eternal_engine_2p_scene_texture_and_model_roots_materials_01[10];
extern GJS_MATERIAL eternal_engine_2p_scene_texture_and_model_roots_materials_02[1];
extern Uint8 eternal_engine_2p_scene_texture_and_model_roots_02_opaque_mesh_sets_display_list[32];
extern Uint8 eternal_engine_2p_scene_texture_and_model_roots_02_opaque_mesh_sets_display_list_01[96];
extern GJS_MESHSET eternal_engine_2p_scene_texture_and_model_roots_02_opaque_mesh_sets[2];
extern GJS_MODEL eternal_engine_2p_scene_texture_and_model_roots_model_02;
extern NJS_TEXNAME eternal_engine_2p_scene_texture_and_model_roots_02_texture_names[1];
extern NJS_TEXLIST eternal_engine_2p_scene_texture_and_model_roots_texture_list_02;
extern char eternal_engine_2p_sikake_18_128_name[];

NJS_POINT3 eternal_engine_2p_scene_texture_and_model_roots_positions[8] = {
ASSET_eternal_engine_2p_scene_texture_and_model_roots_positions
};

NJS_VECTOR eternal_engine_2p_scene_texture_and_model_roots_vectors[8] = {
ASSET_eternal_engine_2p_scene_texture_and_model_roots_vectors
};

NJS_TEX eternal_engine_2p_scene_texture_and_model_roots_uvs[20] = {
ASSET_eternal_engine_2p_scene_texture_and_model_roots_uvs
};

GJS_ARRAY eternal_engine_2p_scene_texture_and_model_roots_02_vertex_arrays[4] = {
#include "assets/stg56D/eternal/engine_2p_scene_texture_and_model_roots_02_vertex_arrays.inc"
    engine_2p_scene_texture_and_model_roots_02_vertex_arrays_fields_0(eternal_engine_2p_scene_texture_and_model_roots_positions, eternal_engine_2p_scene_texture_and_model_roots_vectors, eternal_engine_2p_scene_texture_and_model_roots_uvs),
};

GJS_MATERIAL eternal_engine_2p_scene_texture_and_model_roots_materials_01[10] = {
ASSET_eternal_engine_2p_scene_texture_and_model_roots_materials_01
};

GJS_MATERIAL eternal_engine_2p_scene_texture_and_model_roots_materials_02[1] = {
ASSET_eternal_engine_2p_scene_texture_and_model_roots_materials_02
};

Uint8 eternal_engine_2p_scene_texture_and_model_roots_02_opaque_mesh_sets_display_list[32] __attribute__((aligned(32))) = {
ASSET_eternal_engine_2p_scene_texture_and_model_roots_02_opaque_mesh_sets_display_list
};

Uint8 eternal_engine_2p_scene_texture_and_model_roots_02_opaque_mesh_sets_display_list_01[96] __attribute__((aligned(32))) = {
ASSET_eternal_engine_2p_scene_texture_and_model_roots_02_opaque_mesh_sets_display_list_01
};

GJS_MESHSET eternal_engine_2p_scene_texture_and_model_roots_02_opaque_mesh_sets[2] = {
#include "assets/stg56D/eternal/engine_2p_scene_texture_and_model_roots_02_opaque_mesh_sets.inc"
    { engine_2p_scene_texture_and_model_roots_02_opaque_mesh_sets_fields_0(eternal_engine_2p_scene_texture_and_model_roots_materials_01, eternal_engine_2p_scene_texture_and_model_roots_02_opaque_mesh_sets_display_list) },
    { engine_2p_scene_texture_and_model_roots_02_opaque_mesh_sets_fields_1(eternal_engine_2p_scene_texture_and_model_roots_materials_02, eternal_engine_2p_scene_texture_and_model_roots_02_opaque_mesh_sets_display_list_01) },
};

GJS_MODEL eternal_engine_2p_scene_texture_and_model_roots_model_02 = {
#include "assets/stg56D/eternal_engine_2p_scene_texture_and_model_roots_model_02.inc"
    eternal_engine_2p_scene_texture_and_model_roots_model_02_fields_0(eternal_engine_2p_scene_texture_and_model_roots_02_vertex_arrays, NULL, eternal_engine_2p_scene_texture_and_model_roots_02_opaque_mesh_sets, NULL)
};

NJS_TEXNAME eternal_engine_2p_scene_texture_and_model_roots_02_texture_names[1] = { { eternal_engine_2p_sikake_18_128_name, 0x0u, 0x0u } };

NJS_TEXLIST eternal_engine_2p_scene_texture_and_model_roots_texture_list_02 = { eternal_engine_2p_scene_texture_and_model_roots_02_texture_names, 1 };

#include "assets/stg56D/wood_container_fragme.inc"

#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include <common/wood_container.h>

#define CNK_VERTEX_HEADER(words) (((Uint32)(words) << 16) | NJD_CV_VN)
#define CNK_VERTEX_RANGE(count, first) (((Uint32)(count) << 16) | (first))

/* Pickup textures and model geometry. */



typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[22];
    Uint32 end;
} CnkNormalStream22;

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[26];
    Uint32 end;
} CnkNormalStream26;

extern Sint16 eternal_engine_2p_wood_container_fragment_settings_model_01_polygons[216];

extern CnkNormalStream26 eternal_engine_2p_wood_container_fragment_settings_01_vertices;

extern NJS_CNK_MODEL eternal_engine_2p_wood_container_fragment_settings_model_01;

extern NJS_TEXNAME eternal_engine_2p_wood_container_fragment_settings_01_texture_names[1];

extern NJS_TEXLIST eternal_engine_2p_wood_container_fragment_settings_texture_list_01;

extern Sint16 eternal_engine_2p_wood_container_fragment_settings_model_02_polygons[132];

extern CnkNormalStream16 eternal_engine_2p_wood_container_fragment_settings_02_vertices;

extern NJS_CNK_MODEL eternal_engine_2p_wood_container_fragment_settings_model_02;

extern NJS_TEXNAME eternal_engine_2p_wood_container_fragment_settings_02_texture_names[1];

extern NJS_TEXLIST eternal_engine_2p_wood_container_fragment_settings_texture_list_02;

extern Sint16 eternal_engine_2p_wood_container_fragment_settings_model_03_polygons[198];

extern CnkNormalStream22 eternal_engine_2p_wood_container_fragment_settings_03_vertices;

extern NJS_CNK_MODEL eternal_engine_2p_wood_container_fragment_settings_model_03;

extern char eternal_engine_2p_sikake_18_128_name[];

Sint16 eternal_engine_2p_wood_container_fragment_settings_model_01_polygons[216] = {
ASSET_eternal_engine_2p_wood_container_fragment_settings_model_01_polygons
};

CnkNormalStream26 eternal_engine_2p_wood_container_fragment_settings_01_vertices = {
ASSET_eternal_engine_2p_wood_container_fragment_settings_01_vertices
};

NJS_CNK_MODEL eternal_engine_2p_wood_container_fragment_settings_model_01 = {
#include "assets/stg56D/eternal_engine_2p_wood_container_fragment_settings_model_01.inc"
    eternal_engine_2p_wood_container_fragment_settings_model_01_fields_0((Sint32*)&eternal_engine_2p_wood_container_fragment_settings_01_vertices, eternal_engine_2p_wood_container_fragment_settings_model_01_polygons)
};

NJS_TEXNAME eternal_engine_2p_wood_container_fragment_settings_01_texture_names[1] = {
    { eternal_engine_2p_sikake_18_128_name, 0x00000000u, 0x00000000u }
};

NJS_TEXLIST eternal_engine_2p_wood_container_fragment_settings_texture_list_01 = { eternal_engine_2p_wood_container_fragment_settings_01_texture_names, 1 };

Sint16 eternal_engine_2p_wood_container_fragment_settings_model_02_polygons[132] = {
ASSET_eternal_engine_2p_wood_container_fragment_settings_model_02_polygons
};

CnkNormalStream16 eternal_engine_2p_wood_container_fragment_settings_02_vertices = {
ASSET_eternal_engine_2p_wood_container_fragment_settings_02_vertices
};

NJS_CNK_MODEL eternal_engine_2p_wood_container_fragment_settings_model_02 = {
#include "assets/stg56D/eternal_engine_2p_wood_container_fragment_settings_model_02.inc"
    eternal_engine_2p_wood_container_fragment_settings_model_02_fields_0((Sint32*)&eternal_engine_2p_wood_container_fragment_settings_02_vertices, eternal_engine_2p_wood_container_fragment_settings_model_02_polygons)
};

NJS_TEXNAME eternal_engine_2p_wood_container_fragment_settings_02_texture_names[1] = {
    { eternal_engine_2p_sikake_18_128_name, 0x00000000u, 0x00000000u }
};

NJS_TEXLIST eternal_engine_2p_wood_container_fragment_settings_texture_list_02 = { eternal_engine_2p_wood_container_fragment_settings_02_texture_names, 1 };

Sint16 eternal_engine_2p_wood_container_fragment_settings_model_03_polygons[198] = {
ASSET_eternal_engine_2p_wood_container_fragment_settings_model_03_polygons
};

CnkNormalStream22 eternal_engine_2p_wood_container_fragment_settings_03_vertices = {
ASSET_eternal_engine_2p_wood_container_fragment_settings_03_vertices
};

NJS_CNK_MODEL eternal_engine_2p_wood_container_fragment_settings_model_03 = {
#include "assets/stg56D/eternal_engine_2p_wood_container_fragment_settings_model_03.inc"
    eternal_engine_2p_wood_container_fragment_settings_model_03_fields_0((Sint32*)&eternal_engine_2p_wood_container_fragment_settings_03_vertices, eternal_engine_2p_wood_container_fragment_settings_model_03_polygons)
};

extern NJS_TEXLIST eternal_engine_2p_scene_texture_and_model_roots_texture_list_01;

extern NJS_TEXLIST eternal_engine_2p_scene_texture_and_model_roots_texture_list_02;

NJS_TEXLIST *eternal_engine_2p_wood_container_fragment_settings_texture_list_table[5] = {
    &eternal_engine_2p_scene_texture_and_model_roots_texture_list_01, &eternal_engine_2p_scene_texture_and_model_roots_texture_list_02, &eternal_engine_2p_wood_container_fragment_settings_texture_list_01, &eternal_engine_2p_wood_container_fragment_settings_texture_list_02, NULL,
};

WoodFragmentSpec eternal_engine_2p_wood_container_fragment_settings_wood_fragment_spec_values[3] = {
    { &eternal_engine_2p_scene_texture_and_model_roots_texture_list_02, &eternal_engine_2p_wood_container_fragment_settings_model_01, 16 },
    { &eternal_engine_2p_wood_container_fragment_settings_texture_list_01, &eternal_engine_2p_wood_container_fragment_settings_model_02, 4 },
    { &eternal_engine_2p_wood_container_fragment_settings_texture_list_02, &eternal_engine_2p_wood_container_fragment_settings_model_03, 4 },
};

ModelRenderInfo eternal_engine_2p_wood_container_fragment_settings_render_info_values[4] = {
    { 1, &eternal_engine_2p_scene_texture_and_model_roots_texture_list_01, 0, NULL },
    { 0, &eternal_engine_2p_scene_texture_and_model_roots_texture_list_02, 0, NULL },
    { 0, &eternal_engine_2p_wood_container_fragment_settings_texture_list_01, 0, NULL },
    { 0, &eternal_engine_2p_wood_container_fragment_settings_texture_list_02, 0, NULL },
};

CCL_INFO eternal_engine_2p_wood_container_fragment_settings_collision_shapes[1] = {
ASSET_eternal_engine_2p_wood_container_fragment_settings_collision_shapes
};

#include "assets/stg56D/fixture_models_and_co.inc"

/* Pickup textures and model geometry. */
char eternal_engine_2p_fixture_models_and_collision_ring_name[5] = {
ASSET_eternal_engine_2p_fixture_models_and_collision_ring_name
};

#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "OBJECT/chunk_geometry.h"
#define CNK_VERTEX_HEADER(words) (((Uint32)(words) << 16) | NJD_CV_VN)
#define CNK_VERTEX_RANGE(count, first) (((Uint32)(count) << 16) | (first))
#define CNK_POSITION_HEADER(words) (((Uint32)(words) << 16) | NJD_CV)
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[72];
    Uint32 end;
} CnkNormalStream72;
extern char eternal_engine_2p_fixture_models_and_collision_sikake_02_128_name[14];
extern char TextureNameSikake5164[13];
extern NJS_TEXNAME eternal_engine_2p_fixture_models_and_collision_01_texture_names[2];
extern NJS_TEXLIST eternal_engine_2p_fixture_models_and_collision_texture_list_01;
extern Sint16 eternal_engine_2p_fixture_models_and_collision_model_polygons[336];
extern CnkNormalStream72 eternal_engine_2p_fixture_models_and_collision_vertices;
extern NJS_CNK_MODEL eternal_engine_2p_fixture_models_and_collision_model;
extern NJS_CNK_OBJECT eternal_engine_2p_fixture_models_and_collision_object;
extern char eternal_engine_2p_fixture_models_and_collision_sikake_52_32_name[13];
extern NJS_TEXNAME eternal_engine_2p_fixture_models_and_collision_02_texture_names[1];
extern NJS_TEXLIST eternal_engine_2p_fixture_models_and_collision_texture_list_02;

char eternal_engine_2p_fixture_models_and_collision_sikake_02_128_name[14] __attribute__((aligned(4))) = "sikake_02_128";

char TextureNameSikake5164[13] __attribute__((aligned(4))) = "sikake_51_64";

NJS_TEXNAME eternal_engine_2p_fixture_models_and_collision_01_texture_names[2] = {
    { eternal_engine_2p_fixture_models_and_collision_sikake_02_128_name, 0x00000000u, 0x00000000u },
    { TextureNameSikake5164, 0x00000000u, 0x00000000u }
};

NJS_TEXLIST eternal_engine_2p_fixture_models_and_collision_texture_list_01 = { eternal_engine_2p_fixture_models_and_collision_01_texture_names, 2 };

Sint16 eternal_engine_2p_fixture_models_and_collision_model_polygons[336] = {
ASSET_eternal_engine_2p_fixture_models_and_collision_model_polygons
};

CnkNormalStream72 eternal_engine_2p_fixture_models_and_collision_vertices = {
ASSET_eternal_engine_2p_fixture_models_and_collision_vertices
};

NJS_CNK_MODEL eternal_engine_2p_fixture_models_and_collision_model = {
#include "assets/stg56D/eternal_engine_2p_fixture_models_and_collision_model.inc"
    eternal_engine_2p_fixture_models_and_collision_model_fields_0((Sint32*)&eternal_engine_2p_fixture_models_and_collision_vertices, eternal_engine_2p_fixture_models_and_collision_model_polygons)
};

NJS_CNK_OBJECT eternal_engine_2p_fixture_models_and_collision_object = {
#include "assets/stg56D/eternal_engine_2p_fixture_models_and_collision_object.inc"
    eternal_engine_2p_fixture_models_and_collision_object_fields_0(&eternal_engine_2p_fixture_models_and_collision_model, NULL, NULL)
};

char eternal_engine_2p_fixture_models_and_collision_sikake_52_32_name[13] __attribute__((aligned(4))) = "sikake_52_32";

NJS_TEXNAME eternal_engine_2p_fixture_models_and_collision_02_texture_names[1] = {
    { eternal_engine_2p_fixture_models_and_collision_sikake_52_32_name, 0x00000000u, 0x00000000u }
};

NJS_TEXLIST eternal_engine_2p_fixture_models_and_collision_texture_list_02 = { eternal_engine_2p_fixture_models_and_collision_02_texture_names, 1 };

#include "assets/stg56D/stage_accessory_chunk.inc"

/* Pickup textures and model geometry. */
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#define CNK_VERTEX_HEADER(words) (((Uint32)(words) << 16) | NJD_CV_VN)
#define CNK_VERTEX_RANGE(count, first) (((Uint32)(count) << 16) | (first))
#define CNK_DIFFUSE_HEADER(words) (((Uint32)(words)<<16)|NJD_CV_D8)
#define CNK_POSITION_HEADER(words) (((Uint32)(words) << 16) | NJD_CV)
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[60];
    Uint32 end;
} CnkDiffuseStream60;
extern NJS_TEXNAME eternal_engine_2p_stage_accessory_chunk_models_texture_names[1];
extern NJS_TEXLIST eternal_engine_2p_stage_accessory_chunk_models_texture_list;
extern Sint16 eternal_engine_2p_stage_accessory_chunk_models_model_polygons[264];
extern CnkDiffuseStream60 eternal_engine_2p_stage_accessory_chunk_models_vertices;
extern NJS_CNK_MODEL eternal_engine_2p_stage_accessory_chunk_models_model;
extern char eternal_engine_2p_fixture_models_and_collision_sikake_02_128_name[];

NJS_TEXNAME eternal_engine_2p_stage_accessory_chunk_models_texture_names[1] = {
    { eternal_engine_2p_fixture_models_and_collision_sikake_02_128_name, 0x00000000u, 0x00000000u }
};

NJS_TEXLIST eternal_engine_2p_stage_accessory_chunk_models_texture_list = {
#include "assets/stg56D/eternal_engine_2p_stage_accessory_chunk_models_texture_list.inc"
    eternal_engine_2p_stage_accessory_chunk_models_texture_list_fields_0(eternal_engine_2p_stage_accessory_chunk_models_texture_names)
};

Sint16 eternal_engine_2p_stage_accessory_chunk_models_model_polygons[264] = {
ASSET_eternal_engine_2p_stage_accessory_chunk_models_model_polygons
};

CnkDiffuseStream60 eternal_engine_2p_stage_accessory_chunk_models_vertices = {
ASSET_eternal_engine_2p_stage_accessory_chunk_models_vertices
};

NJS_CNK_MODEL eternal_engine_2p_stage_accessory_chunk_models_model = {
#include "assets/stg56D/eternal_engine_2p_stage_accessory_chunk_models_model.inc"
    eternal_engine_2p_stage_accessory_chunk_models_model_fields_0((Sint32*)&eternal_engine_2p_stage_accessory_chunk_models_vertices, eternal_engine_2p_stage_accessory_chunk_models_model_polygons)
};

#include "assets/stg56D/fragment_collapse_con.inc"

/* Pickup textures and model geometry. */
#include <sa2b_types.h>
#include <common/fragment_collapse.h>
extern char eternal_engine_2p_fixture_models_and_collision_sikake_52_32_name[13];
extern NJS_TEXLIST eternal_engine_2p_fixture_models_and_collision_texture_list_01;
extern NJS_TEXLIST eternal_engine_2p_stage_accessory_chunk_models_texture_list;
extern NJS_TEXLIST eternal_engine_2p_fixture_models_and_collision_texture_list_02;
NJS_TEXNAME eternal_engine_2p_fragment_collapse_controls_texture_names={
#include "assets/stg56D/eternal_engine_2p_fragment_collapse_controls_texture_names.inc"
    eternal_engine_2p_fragment_collapse_controls_texture_names_fields_0(eternal_engine_2p_fixture_models_and_collision_sikake_52_32_name)
};
NJS_TEXLIST eternal_engine_2p_fragment_collapse_controls_texture_list={
#include "assets/stg56D/eternal_engine_2p_fragment_collapse_controls_texture_list.inc"
    eternal_engine_2p_fragment_collapse_controls_texture_list_fields_0(&eternal_engine_2p_fragment_collapse_controls_texture_names)
};
NJS_TEXLIST *eternal_engine_2p_fragment_collapse_controls_texture_list_table[5]={&eternal_engine_2p_fixture_models_and_collision_texture_list_01,&eternal_engine_2p_fragment_collapse_controls_texture_list,&eternal_engine_2p_stage_accessory_chunk_models_texture_list,&eternal_engine_2p_fixture_models_and_collision_texture_list_02,NULL};
FragmentCollapseRenderInfo eternal_engine_2p_fragment_collapse_controls_fragment_collapse_render_info={0,&eternal_engine_2p_fixture_models_and_collision_texture_list_01,0,NULL};
CCL_INFO EternalEngine2pPlacementTargetCollision={
ASSET_EternalEngine2pPlacementTargetCollision
};
NJS_POINT3 EternalEngine2pPlacementTargetFlarePoint={
ASSET_EternalEngine2pPlacementTargetFlarePoint
};
f32 EternalEngine2pPlacementTargetFlareSize=
ASSET_EternalEngine2pPlacementTargetFlareSize
;
/* Scalar load in the glow display. Four following zero alignment bytes are original fallback. */
f32 eternal_engine_2p_fragment_collapse_controls_float_value=
ASSET_eternal_engine_2p_fragment_collapse_controls_float_value
;
