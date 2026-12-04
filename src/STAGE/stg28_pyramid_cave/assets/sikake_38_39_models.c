#include "assets/stg28D/sikake_38_39_models.inc"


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

#include "OBJECT/chunk_geometry.h"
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
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckSize_CnkNormalStream8[(sizeof(CnkNormalStream8)==204)?1:-1];
typedef char CheckSize_CnkNormalStream4[(sizeof(CnkNormalStream4)==108)?1:-1];
extern char pyramid_cave_sikake_38_128_label_2[14];
extern char pyramid_cave_sikake_39_128_label_2[14];
extern NJS_TEXNAME pyramid_cave_sikake_38_39_models_texture_names_1[2];
extern NJS_TEXLIST ModelDisplayTextures;
extern NJS_POINT3 pyramid_cave_sikake_38_39_models_vertex_arrays_1_components[8];
extern NJS_VECTOR pyramid_cave_sikake_38_39_models_vertex_arrays_2_components[8];
extern NJS_TEX pyramid_cave_sikake_38_39_models_vertex_arrays_3_components[20];
extern GJS_ARRAY pyramid_cave_sikake_38_39_models_vertex_arrays[4];
extern GJS_MATERIAL pyramid_cave_sikake_38_39_models_geometry_meshes_1_materials[10];
extern GJS_MATERIAL pyramid_cave_sikake_38_39_models_geometry_meshes_2_materials[1];
extern Uint8 pyramid_cave_sikake_38_39_models_geometry_meshes_1_display_list[32];
extern Uint8 pyramid_cave_sikake_38_39_models_geometry_meshes_2_display_list[96];
extern GJS_MESHSET pyramid_cave_sikake_38_39_models_geometry_meshes[2];
extern GJS_MODEL ModelDisplayModel;
extern NJS_TEXNAME pyramid_cave_sikake_38_39_models_texture_list_1_names[2];
extern NJS_TEXLIST pyramid_cave_sikake_38_39_models_texture_list_1;
extern Sint16 pyramid_cave_sikake_38_39_models_chunk_model_1_polygons[76];
extern CnkNormalStream8 pyramid_cave_sikake_38_39_models_chunk_model_1_vertices;
extern NJS_CNK_MODEL pyramid_cave_sikake_38_39_models_chunk_model_1;
extern NJS_TEXNAME pyramid_cave_sikake_38_39_models_texture_list_2_names[1];
extern NJS_TEXLIST pyramid_cave_sikake_38_39_models_texture_list_2;
extern Sint16 pyramid_cave_sikake_38_39_models_chunk_model_2_polygons[26];
extern CnkNormalStream4 pyramid_cave_sikake_38_39_models_chunk_model_2_vertices;
extern NJS_CNK_MODEL pyramid_cave_sikake_38_39_models_chunk_model_2;
extern NJS_TEXNAME pyramid_cave_sikake_38_39_models_texture_list_3_names[1];
extern NJS_TEXLIST pyramid_cave_sikake_38_39_models_texture_list_3;
extern Sint16 pyramid_cave_sikake_38_39_models_chunk_model_3_polygons[26];
extern CnkNormalStream4 pyramid_cave_sikake_38_39_models_chunk_model_3_vertices;
extern NJS_CNK_MODEL pyramid_cave_sikake_38_39_models_chunk_model_3;

char pyramid_cave_sikake_38_128_label_2[14] __attribute__((aligned(4))) = "sikake_38_128";

char pyramid_cave_sikake_39_128_label_2[14] __attribute__((aligned(4))) = "sikake_39_128";

NJS_TEXNAME pyramid_cave_sikake_38_39_models_texture_names_1[2] = {
#include "assets/stg28D/pyramid_cave_sikake_38_39_models_texture_names_1.inc"
    { pyramid_cave_sikake_38_39_models_texture_names_1_fields_0(pyramid_cave_sikake_38_128_label_2) },
    { pyramid_cave_sikake_38_39_models_texture_names_1_fields_1(pyramid_cave_sikake_39_128_label_2) },
};

NJS_TEXLIST ModelDisplayTextures = {
#include "assets/stg28D/ModelDisplayTextures.inc"
    ModelDisplayTextures_fields_0(pyramid_cave_sikake_38_39_models_texture_names_1)
};

NJS_POINT3 pyramid_cave_sikake_38_39_models_vertex_arrays_1_components[8] = {
ASSET_pyramid_cave_sikake_38_39_models_vertex_arrays_1_components
};

NJS_VECTOR pyramid_cave_sikake_38_39_models_vertex_arrays_2_components[8] = {
ASSET_pyramid_cave_sikake_38_39_models_vertex_arrays_2_components
};

NJS_TEX pyramid_cave_sikake_38_39_models_vertex_arrays_3_components[20] = {
ASSET_pyramid_cave_sikake_38_39_models_vertex_arrays_3_components
};

GJS_ARRAY pyramid_cave_sikake_38_39_models_vertex_arrays[4] = {
#include "assets/stg28D/pyramid_cave_sikake_38_39_models_vertex_arrays.inc"
    { pyramid_cave_sikake_38_39_models_vertex_arrays_fields_0(pyramid_cave_sikake_38_39_models_vertex_arrays_1_components) },
    { pyramid_cave_sikake_38_39_models_vertex_arrays_fields_1(pyramid_cave_sikake_38_39_models_vertex_arrays_2_components) },
    { pyramid_cave_sikake_38_39_models_vertex_arrays_fields_2(pyramid_cave_sikake_38_39_models_vertex_arrays_3_components) },
    { pyramid_cave_sikake_38_39_models_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL pyramid_cave_sikake_38_39_models_geometry_meshes_1_materials[10] = {
ASSET_pyramid_cave_sikake_38_39_models_geometry_meshes_1_materials
};

GJS_MATERIAL pyramid_cave_sikake_38_39_models_geometry_meshes_2_materials[1] = {
ASSET_pyramid_cave_sikake_38_39_models_geometry_meshes_2_materials
};

Uint8 pyramid_cave_sikake_38_39_models_geometry_meshes_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_pyramid_cave_sikake_38_39_models_geometry_meshes_1_display_list
};

Uint8 pyramid_cave_sikake_38_39_models_geometry_meshes_2_display_list[96] __attribute__((aligned(32))) = {
ASSET_pyramid_cave_sikake_38_39_models_geometry_meshes_2_display_list
};

GJS_MESHSET pyramid_cave_sikake_38_39_models_geometry_meshes[2] = {
#include "assets/stg28D/pyramid_cave_sikake_38_39_models_geometry_meshes.inc"
    { pyramid_cave_sikake_38_39_models_geometry_meshes_fields_0(pyramid_cave_sikake_38_39_models_geometry_meshes_1_materials, pyramid_cave_sikake_38_39_models_geometry_meshes_1_display_list) },
    { pyramid_cave_sikake_38_39_models_geometry_meshes_fields_1(pyramid_cave_sikake_38_39_models_geometry_meshes_2_materials, pyramid_cave_sikake_38_39_models_geometry_meshes_2_display_list) },
};

GJS_MODEL ModelDisplayModel = {
#include "assets/stg28D/ModelDisplayModel.inc"
    ModelDisplayModel_fields_0(pyramid_cave_sikake_38_39_models_vertex_arrays, NULL, pyramid_cave_sikake_38_39_models_geometry_meshes, NULL)
};

NJS_TEXNAME pyramid_cave_sikake_38_39_models_texture_list_1_names[2] = {
#include "assets/stg28D/pyramid_cave_sikake_38_39_models_texture_list_1_names.inc"
    { pyramid_cave_sikake_38_39_models_texture_list_1_names_fields_0(pyramid_cave_sikake_38_128_label_2) },
    { pyramid_cave_sikake_38_39_models_texture_list_1_names_fields_1(pyramid_cave_sikake_39_128_label_2) },
};

NJS_TEXLIST pyramid_cave_sikake_38_39_models_texture_list_1 = {
#include "assets/stg28D/pyramid_cave_sikake_38_39_models_texture_list_1.inc"
    pyramid_cave_sikake_38_39_models_texture_list_1_fields_0(pyramid_cave_sikake_38_39_models_texture_list_1_names)
};

Sint16 pyramid_cave_sikake_38_39_models_chunk_model_1_polygons[76] = {
ASSET_pyramid_cave_sikake_38_39_models_chunk_model_1_polygons
};

CnkNormalStream8 pyramid_cave_sikake_38_39_models_chunk_model_1_vertices = {
ASSET_pyramid_cave_sikake_38_39_models_chunk_model_1_vertices
};

NJS_CNK_MODEL pyramid_cave_sikake_38_39_models_chunk_model_1 = {
#include "assets/stg28D/pyramid_cave_sikake_38_39_models_chunk_model_1.inc"
    pyramid_cave_sikake_38_39_models_chunk_model_1_fields_0((Sint32*)&pyramid_cave_sikake_38_39_models_chunk_model_1_vertices, pyramid_cave_sikake_38_39_models_chunk_model_1_polygons)
};

NJS_TEXNAME pyramid_cave_sikake_38_39_models_texture_list_2_names[1] = {
#include "assets/stg28D/pyramid_cave_sikake_38_39_models_texture_list_2_names.inc"
    { pyramid_cave_sikake_38_39_models_texture_list_2_names_fields_0(pyramid_cave_sikake_38_128_label_2) },
};

NJS_TEXLIST pyramid_cave_sikake_38_39_models_texture_list_2 = {
#include "assets/stg28D/pyramid_cave_sikake_38_39_models_texture_list_2.inc"
    pyramid_cave_sikake_38_39_models_texture_list_2_fields_0(pyramid_cave_sikake_38_39_models_texture_list_2_names)
};

Sint16 pyramid_cave_sikake_38_39_models_chunk_model_2_polygons[26] = {
ASSET_pyramid_cave_sikake_38_39_models_chunk_model_2_polygons
};

CnkNormalStream4 pyramid_cave_sikake_38_39_models_chunk_model_2_vertices = {
ASSET_pyramid_cave_sikake_38_39_models_chunk_model_2_vertices
};

NJS_CNK_MODEL pyramid_cave_sikake_38_39_models_chunk_model_2 = {
#include "assets/stg28D/pyramid_cave_sikake_38_39_models_chunk_model_2.inc"
    pyramid_cave_sikake_38_39_models_chunk_model_2_fields_0((Sint32*)&pyramid_cave_sikake_38_39_models_chunk_model_2_vertices, pyramid_cave_sikake_38_39_models_chunk_model_2_polygons)
};

NJS_TEXNAME pyramid_cave_sikake_38_39_models_texture_list_3_names[1] = {
#include "assets/stg28D/pyramid_cave_sikake_38_39_models_texture_list_3_names.inc"
    { pyramid_cave_sikake_38_39_models_texture_list_3_names_fields_0(pyramid_cave_sikake_39_128_label_2) },
};

NJS_TEXLIST pyramid_cave_sikake_38_39_models_texture_list_3 = {
#include "assets/stg28D/pyramid_cave_sikake_38_39_models_texture_list_3.inc"
    pyramid_cave_sikake_38_39_models_texture_list_3_fields_0(pyramid_cave_sikake_38_39_models_texture_list_3_names)
};

Sint16 pyramid_cave_sikake_38_39_models_chunk_model_3_polygons[26] = {
ASSET_pyramid_cave_sikake_38_39_models_chunk_model_3_polygons
};

CnkNormalStream4 pyramid_cave_sikake_38_39_models_chunk_model_3_vertices = {
ASSET_pyramid_cave_sikake_38_39_models_chunk_model_3_vertices
};

NJS_CNK_MODEL pyramid_cave_sikake_38_39_models_chunk_model_3 = {
#include "assets/stg28D/pyramid_cave_sikake_38_39_models_chunk_model_3.inc"
    pyramid_cave_sikake_38_39_models_chunk_model_3_fields_0((Sint32*)&pyramid_cave_sikake_38_39_models_chunk_model_3_vertices, pyramid_cave_sikake_38_39_models_chunk_model_3_polygons)
};

#include "assets/stg28D/debris_and_model_disp.inc"

#ifndef __cdecl
#define __cdecl
#endif
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"
#include "samt/core.h"
#include "common/model_render_info.h"
#include "samt/ninja/njchunk.h"
#include "sa2b_types.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/set.h"
#include "OBJECT/debris_piece_gc.h"





extern NJS_TEXLIST ModelDisplayTextures;
extern NJS_TEXLIST chaoKeyTextures;
extern NJS_TEXLIST pyramid_cave_sikake_38_39_models_texture_list_1;
extern NJS_TEXLIST pyramid_cave_sikake_38_39_models_texture_list_2;
extern NJS_TEXLIST pyramid_cave_sikake_38_39_models_texture_list_3;
extern NJS_CNK_MODEL pyramid_cave_sikake_38_39_models_chunk_model_1;
extern NJS_CNK_MODEL pyramid_cave_sikake_38_39_models_chunk_model_2;
extern NJS_CNK_MODEL pyramid_cave_sikake_38_39_models_chunk_model_3;

NJS_TEXLIST *pyramid_cave_debris_and_model_display_data_texture_lists_1[6] = {
#include "assets/stg28D/pyramid_cave_debris_and_model_display_data_texture_lists_1.inc"
    pyramid_cave_debris_and_model_display_data_texture_lists_1_fields_0(&ModelDisplayTextures, &pyramid_cave_sikake_38_39_models_texture_list_1, &pyramid_cave_sikake_38_39_models_texture_list_2, &pyramid_cave_sikake_38_39_models_texture_list_3, &chaoKeyTextures),
};

DebrisPiece pyramid_cave_debris_and_model_display_data_debris_pieces[9] = {
#include "assets/stg28D/pyramid_cave_debris_and_model_display_data_debris_pieces.inc"
pyramid_cave_debris_and_model_display_data_debris_pieces_fields_0(&pyramid_cave_sikake_38_39_models_texture_list_1, &pyramid_cave_sikake_38_39_models_chunk_model_1, &pyramid_cave_sikake_38_39_models_texture_list_1, &pyramid_cave_sikake_38_39_models_chunk_model_1, &pyramid_cave_sikake_38_39_models_texture_list_1, &pyramid_cave_sikake_38_39_models_chunk_model_1, &pyramid_cave_sikake_38_39_models_texture_list_2, &pyramid_cave_sikake_38_39_models_chunk_model_2, &pyramid_cave_sikake_38_39_models_texture_list_1, &pyramid_cave_sikake_38_39_models_chunk_model_1, &pyramid_cave_sikake_38_39_models_texture_list_2, &pyramid_cave_sikake_38_39_models_chunk_model_2, &pyramid_cave_sikake_38_39_models_texture_list_2, &pyramid_cave_sikake_38_39_models_chunk_model_2, &pyramid_cave_sikake_38_39_models_texture_list_1, &pyramid_cave_sikake_38_39_models_chunk_model_1, &pyramid_cave_sikake_38_39_models_texture_list_3, &pyramid_cave_sikake_38_39_models_chunk_model_3)
};

ModelRenderInfo ModelDisplayCache[3] = {
#include "assets/stg28D/ModelDisplayCache.inc"
    { ModelDisplayCache_fields_0(&ModelDisplayTextures, NULL) },
    { ModelDisplayCache_fields_1(&pyramid_cave_sikake_38_39_models_texture_list_1, NULL) },
    { ModelDisplayCache_fields_2(&pyramid_cave_sikake_38_39_models_texture_list_2, NULL) },
};

CCL_INFO pyramid_cave_debris_and_model_display_data_collision_shapes = {
ASSET_pyramid_cave_debris_and_model_display_data_collision_shapes
};

char RingPlacementTaskName[5] __attribute__((aligned(4))) = "Ring";

char pyramid_cave_sikake_02_128_label_4[14] __attribute__((aligned(4))) = "sikake_02_128";

char pyramid_cave_sikake_51_64_label_2[13] __attribute__((aligned(4))) = "sikake_51_64";

NJS_TEXNAME pyramid_cave_debris_and_model_display_data_texture_list_1_names[2] = { { pyramid_cave_sikake_02_128_label_4, 0x0u, 0x0u }, { pyramid_cave_sikake_51_64_label_2, 0x0u, 0x0u } };

NJS_TEXLIST pyramid_cave_debris_and_model_display_data_texture_list_1 = {
#include "assets/stg28D/pyramid_cave_debris_and_model_display_data_texture_list_1.inc"
    pyramid_cave_debris_and_model_display_data_texture_list_1_fields_0(pyramid_cave_debris_and_model_display_data_texture_list_1_names)
};

char pyramid_cave_sikake_52_32_label_2[13] __attribute__((aligned(4))) = "sikake_52_32";

NJS_TEXNAME pyramid_cave_debris_and_model_display_data_texture_list_2_names[1] = { { pyramid_cave_sikake_52_32_label_2, 0x0u, 0x0u } };

NJS_TEXLIST pyramid_cave_debris_and_model_display_data_texture_list_2 = {
#include "assets/stg28D/pyramid_cave_debris_and_model_display_data_texture_list_2.inc"
    pyramid_cave_debris_and_model_display_data_texture_list_2_fields_0(pyramid_cave_debris_and_model_display_data_texture_list_2_names)
};

NJS_TEXNAME pyramid_cave_debris_and_model_display_data_texture_list_3_names[1] = { { pyramid_cave_sikake_02_128_label_4, 0x0u, 0x0u } };

NJS_TEXLIST pyramid_cave_debris_and_model_display_data_texture_list_3 = {
#include "assets/stg28D/pyramid_cave_debris_and_model_display_data_texture_list_3.inc"
    pyramid_cave_debris_and_model_display_data_texture_list_3_fields_0(pyramid_cave_debris_and_model_display_data_texture_list_3_names)
};

NJS_TEXNAME pyramid_cave_debris_and_model_display_data_texture_list_4_names[1] = { { pyramid_cave_sikake_52_32_label_2, 0x0u, 0x0u } };

NJS_TEXLIST pyramid_cave_debris_and_model_display_data_texture_list_4 = {
#include "assets/stg28D/pyramid_cave_debris_and_model_display_data_texture_list_4.inc"
    pyramid_cave_debris_and_model_display_data_texture_list_4_fields_0(pyramid_cave_debris_and_model_display_data_texture_list_4_names)
};

NJS_TEXLIST *pyramid_cave_debris_and_model_display_data_texture_lists_2[5] = {
#include "assets/stg28D/pyramid_cave_debris_and_model_display_data_texture_lists_2.inc"
    pyramid_cave_debris_and_model_display_data_texture_lists_2_fields_0(&pyramid_cave_debris_and_model_display_data_texture_list_1, &pyramid_cave_debris_and_model_display_data_texture_list_4, &pyramid_cave_debris_and_model_display_data_texture_list_3, &pyramid_cave_debris_and_model_display_data_texture_list_2),
};
