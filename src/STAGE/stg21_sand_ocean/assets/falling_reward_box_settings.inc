#include "assets/stg21D/sikake_38_39_models.inc"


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
    CnkNormalVertex vertices[8];
    Uint32 end;
} CnkNormalStream8;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[4];
    Uint32 end;
} CnkNormalStream4;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkNormalStream8[(sizeof(CnkNormalStream8) == 204) ? 1 : -1];
typedef char CheckSize_CnkNormalStream4[(sizeof(CnkNormalStream4) == 108) ? 1 : -1];
extern char sand_ocean_sikake_38_128_label_2[14];
extern char sand_ocean_sikake_39_128_label_2[14];
extern NJS_TEXNAME sand_ocean_sikake_38_39_models_texture_names_1[2];
extern NJS_TEXLIST ModelDisplayTextures;
extern NJS_POINT3 sand_ocean_sikake_38_39_models_vertex_arrays_1_components[8];
extern NJS_VECTOR sand_ocean_sikake_38_39_models_vertex_arrays_2_components[8];
extern NJS_TEX sand_ocean_sikake_38_39_models_vertex_arrays_3_components[20];
extern GJS_ARRAY sand_ocean_sikake_38_39_models_vertex_arrays[4];
extern GJS_MATERIAL sand_ocean_sikake_38_39_models_geometry_meshes_1_materials[10];
extern GJS_MATERIAL sand_ocean_sikake_38_39_models_geometry_meshes_2_materials[1];
extern Uint8 sand_ocean_sikake_38_39_models_geometry_meshes_1_display_list[32];
extern Uint8 sand_ocean_sikake_38_39_models_geometry_meshes_2_display_list[96];
extern GJS_MESHSET sand_ocean_sikake_38_39_models_geometry_meshes[2];
extern GJS_MODEL ModelDisplayModel;
extern NJS_TEXNAME sand_ocean_sikake_38_39_models_texture_list_1_names[2];
extern NJS_TEXLIST sand_ocean_sikake_38_39_models_texture_list_1;
extern Sint16 sand_ocean_sikake_38_39_models_chunk_model_1_polygons[76];
extern CnkNormalStream8 sand_ocean_sikake_38_39_models_chunk_model_1_vertices;
extern NJS_CNK_MODEL sand_ocean_sikake_38_39_models_chunk_model_1;
extern NJS_TEXNAME sand_ocean_sikake_38_39_models_texture_list_2_names[1];
extern NJS_TEXLIST sand_ocean_sikake_38_39_models_texture_list_2;
extern Sint16 sand_ocean_sikake_38_39_models_chunk_model_2_polygons[26];
extern CnkNormalStream4 sand_ocean_sikake_38_39_models_chunk_model_2_vertices;
extern NJS_CNK_MODEL sand_ocean_sikake_38_39_models_chunk_model_2;
extern NJS_TEXNAME sand_ocean_sikake_38_39_models_texture_list_3_names[1];
extern NJS_TEXLIST sand_ocean_sikake_38_39_models_texture_list_3;
extern Sint16 sand_ocean_sikake_38_39_models_chunk_model_3_polygons[26];
extern CnkNormalStream4 sand_ocean_sikake_38_39_models_chunk_model_3_vertices;
extern NJS_CNK_MODEL sand_ocean_sikake_38_39_models_chunk_model_3;

char sand_ocean_sikake_38_128_label_2[14] __attribute__((aligned(4))) = "sikake_38_128";

char sand_ocean_sikake_39_128_label_2[14] __attribute__((aligned(4))) = "sikake_39_128";

NJS_TEXNAME sand_ocean_sikake_38_39_models_texture_names_1[2] = {
#include "assets/stg21D/sand_ocean_sikake_38_39_models_texture_names_1.inc"
    { sand_ocean_sikake_38_39_models_texture_names_1_fields_0(sand_ocean_sikake_38_128_label_2) },
    { sand_ocean_sikake_38_39_models_texture_names_1_fields_1(sand_ocean_sikake_39_128_label_2) },
};

NJS_TEXLIST ModelDisplayTextures = {
#include "assets/stg21D/ModelDisplayTextures.inc"
    ModelDisplayTextures_fields_0(sand_ocean_sikake_38_39_models_texture_names_1)
};

NJS_POINT3 sand_ocean_sikake_38_39_models_vertex_arrays_1_components[8] = {
ASSET_sand_ocean_sikake_38_39_models_vertex_arrays_1_components
};

NJS_VECTOR sand_ocean_sikake_38_39_models_vertex_arrays_2_components[8] = {
ASSET_sand_ocean_sikake_38_39_models_vertex_arrays_2_components
};

NJS_TEX sand_ocean_sikake_38_39_models_vertex_arrays_3_components[20] = {
ASSET_sand_ocean_sikake_38_39_models_vertex_arrays_3_components
};

GJS_ARRAY sand_ocean_sikake_38_39_models_vertex_arrays[4] = {
#include "assets/stg21D/sand_ocean_sikake_38_39_models_vertex_arrays.inc"
    { sand_ocean_sikake_38_39_models_vertex_arrays_fields_0(sand_ocean_sikake_38_39_models_vertex_arrays_1_components) },
    { sand_ocean_sikake_38_39_models_vertex_arrays_fields_1(sand_ocean_sikake_38_39_models_vertex_arrays_2_components) },
    { sand_ocean_sikake_38_39_models_vertex_arrays_fields_2(sand_ocean_sikake_38_39_models_vertex_arrays_3_components) },
    { sand_ocean_sikake_38_39_models_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL sand_ocean_sikake_38_39_models_geometry_meshes_1_materials[10] = {
ASSET_sand_ocean_sikake_38_39_models_geometry_meshes_1_materials
};

GJS_MATERIAL sand_ocean_sikake_38_39_models_geometry_meshes_2_materials[1] = {
ASSET_sand_ocean_sikake_38_39_models_geometry_meshes_2_materials
};

Uint8 sand_ocean_sikake_38_39_models_geometry_meshes_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_sand_ocean_sikake_38_39_models_geometry_meshes_1_display_list
};

Uint8 sand_ocean_sikake_38_39_models_geometry_meshes_2_display_list[96] __attribute__((aligned(32))) = {
ASSET_sand_ocean_sikake_38_39_models_geometry_meshes_2_display_list
};

GJS_MESHSET sand_ocean_sikake_38_39_models_geometry_meshes[2] = {
#include "assets/stg21D/sand_ocean_sikake_38_39_models_geometry_meshes.inc"
    { sand_ocean_sikake_38_39_models_geometry_meshes_fields_0(sand_ocean_sikake_38_39_models_geometry_meshes_1_materials, sand_ocean_sikake_38_39_models_geometry_meshes_1_display_list) },
    { sand_ocean_sikake_38_39_models_geometry_meshes_fields_1(sand_ocean_sikake_38_39_models_geometry_meshes_2_materials, sand_ocean_sikake_38_39_models_geometry_meshes_2_display_list) },
};

GJS_MODEL ModelDisplayModel = {
#include "assets/stg21D/ModelDisplayModel.inc"
    ModelDisplayModel_fields_0(sand_ocean_sikake_38_39_models_vertex_arrays, NULL, sand_ocean_sikake_38_39_models_geometry_meshes, NULL)
};

NJS_TEXNAME sand_ocean_sikake_38_39_models_texture_list_1_names[2] = {
#include "assets/stg21D/sand_ocean_sikake_38_39_models_texture_list_1_names.inc"
    { sand_ocean_sikake_38_39_models_texture_list_1_names_fields_0(sand_ocean_sikake_38_128_label_2) },
    { sand_ocean_sikake_38_39_models_texture_list_1_names_fields_1(sand_ocean_sikake_39_128_label_2) },
};

NJS_TEXLIST sand_ocean_sikake_38_39_models_texture_list_1 = {
#include "assets/stg21D/sand_ocean_sikake_38_39_models_texture_list_1.inc"
    sand_ocean_sikake_38_39_models_texture_list_1_fields_0(sand_ocean_sikake_38_39_models_texture_list_1_names)
};

Sint16 sand_ocean_sikake_38_39_models_chunk_model_1_polygons[76] = {
ASSET_sand_ocean_sikake_38_39_models_chunk_model_1_polygons
};

CnkNormalStream8 sand_ocean_sikake_38_39_models_chunk_model_1_vertices = {
ASSET_sand_ocean_sikake_38_39_models_chunk_model_1_vertices
};

NJS_CNK_MODEL sand_ocean_sikake_38_39_models_chunk_model_1 = {
#include "assets/stg21D/sand_ocean_sikake_38_39_models_chunk_model_1.inc"
    sand_ocean_sikake_38_39_models_chunk_model_1_fields_0((Sint32*)&sand_ocean_sikake_38_39_models_chunk_model_1_vertices, sand_ocean_sikake_38_39_models_chunk_model_1_polygons)
};

NJS_TEXNAME sand_ocean_sikake_38_39_models_texture_list_2_names[1] = {
#include "assets/stg21D/sand_ocean_sikake_38_39_models_texture_list_2_names.inc"
    { sand_ocean_sikake_38_39_models_texture_list_2_names_fields_0(sand_ocean_sikake_38_128_label_2) },
};

NJS_TEXLIST sand_ocean_sikake_38_39_models_texture_list_2 = {
#include "assets/stg21D/sand_ocean_sikake_38_39_models_texture_list_2.inc"
    sand_ocean_sikake_38_39_models_texture_list_2_fields_0(sand_ocean_sikake_38_39_models_texture_list_2_names)
};

Sint16 sand_ocean_sikake_38_39_models_chunk_model_2_polygons[26] = {
ASSET_sand_ocean_sikake_38_39_models_chunk_model_2_polygons
};

CnkNormalStream4 sand_ocean_sikake_38_39_models_chunk_model_2_vertices = {
ASSET_sand_ocean_sikake_38_39_models_chunk_model_2_vertices
};

NJS_CNK_MODEL sand_ocean_sikake_38_39_models_chunk_model_2 = {
#include "assets/stg21D/sand_ocean_sikake_38_39_models_chunk_model_2.inc"
    sand_ocean_sikake_38_39_models_chunk_model_2_fields_0((Sint32*)&sand_ocean_sikake_38_39_models_chunk_model_2_vertices, sand_ocean_sikake_38_39_models_chunk_model_2_polygons)
};

NJS_TEXNAME sand_ocean_sikake_38_39_models_texture_list_3_names[1] = {
#include "assets/stg21D/sand_ocean_sikake_38_39_models_texture_list_3_names.inc"
    { sand_ocean_sikake_38_39_models_texture_list_3_names_fields_0(sand_ocean_sikake_39_128_label_2) },
};

NJS_TEXLIST sand_ocean_sikake_38_39_models_texture_list_3 = {
#include "assets/stg21D/sand_ocean_sikake_38_39_models_texture_list_3.inc"
    sand_ocean_sikake_38_39_models_texture_list_3_fields_0(sand_ocean_sikake_38_39_models_texture_list_3_names)
};

Sint16 sand_ocean_sikake_38_39_models_chunk_model_3_polygons[26] = {
ASSET_sand_ocean_sikake_38_39_models_chunk_model_3_polygons
};

CnkNormalStream4 sand_ocean_sikake_38_39_models_chunk_model_3_vertices = {
ASSET_sand_ocean_sikake_38_39_models_chunk_model_3_vertices
};

NJS_CNK_MODEL sand_ocean_sikake_38_39_models_chunk_model_3 = {
#include "assets/stg21D/sand_ocean_sikake_38_39_models_chunk_model_3.inc"
    sand_ocean_sikake_38_39_models_chunk_model_3_fields_0((Sint32*)&sand_ocean_sikake_38_39_models_chunk_model_3_vertices, sand_ocean_sikake_38_39_models_chunk_model_3_polygons)
};

extern NJS_TEXLIST chaoKeyTextures;

NJS_TEXLIST *sand_ocean_sikake_38_39_models_texture_lists[6] = {
#include "assets/stg21D/sand_ocean_sikake_38_39_models_texture_lists.inc"
    sand_ocean_sikake_38_39_models_texture_lists_fields_0(&ModelDisplayTextures, &sand_ocean_sikake_38_39_models_texture_list_1, &sand_ocean_sikake_38_39_models_texture_list_2, &sand_ocean_sikake_38_39_models_texture_list_3, &chaoKeyTextures),
};

#include <OBJECT/ef_crash3D.h>

extern NJS_TEXLIST sand_ocean_sikake_38_39_models_texture_list_1;
extern NJS_CNK_MODEL sand_ocean_sikake_38_39_models_chunk_model_1;
extern NJS_TEXLIST sand_ocean_sikake_38_39_models_texture_list_2;
extern NJS_CNK_MODEL sand_ocean_sikake_38_39_models_chunk_model_2;
extern NJS_TEXLIST sand_ocean_sikake_38_39_models_texture_list_3;
extern NJS_CNK_MODEL sand_ocean_sikake_38_39_models_chunk_model_3;

ExplosionPiece_t sand_ocean_stage_resources_debris_pieces[9] = {
#include "assets/stg21D/sand_ocean_stage_resources_debris_pieces.inc"
sand_ocean_stage_resources_debris_pieces_fields_0(&sand_ocean_sikake_38_39_models_texture_list_1, &sand_ocean_sikake_38_39_models_chunk_model_1, &sand_ocean_sikake_38_39_models_texture_list_1, &sand_ocean_sikake_38_39_models_chunk_model_1, &sand_ocean_sikake_38_39_models_texture_list_1, &sand_ocean_sikake_38_39_models_chunk_model_1, &sand_ocean_sikake_38_39_models_texture_list_2, &sand_ocean_sikake_38_39_models_chunk_model_2, &sand_ocean_sikake_38_39_models_texture_list_1, &sand_ocean_sikake_38_39_models_chunk_model_1, &sand_ocean_sikake_38_39_models_texture_list_2, &sand_ocean_sikake_38_39_models_chunk_model_2, &sand_ocean_sikake_38_39_models_texture_list_2, &sand_ocean_sikake_38_39_models_chunk_model_2, &sand_ocean_sikake_38_39_models_texture_list_1, &sand_ocean_sikake_38_39_models_chunk_model_1, &sand_ocean_sikake_38_39_models_texture_list_3, &sand_ocean_sikake_38_39_models_chunk_model_3)
};

#define FALLING_REWARD_WITH_DISPLAY
#define FALLING_REWARD_SCALAR_COLLISION
#define FallingRewardBoxCreate ObjectContchao
#define FallingRewardBoxUpdate ChaoKeyBoxUpdate
#define FallingRewardBoxCacheReady sand_ocean_cached_model_display_state_signed_words
#define FallingRewardBoxCollision sand_ocean_sand_ocean_wood_container_settings_collision_shapes
#define FallingRewardBoxFragments sand_ocean_stage_resources_debris_pieces
#define FallingRewardBoxCreateDebris CreateExplosionEffect
