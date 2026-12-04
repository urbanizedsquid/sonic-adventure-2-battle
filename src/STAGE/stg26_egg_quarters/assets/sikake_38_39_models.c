#include "assets/stg26D/sikake_38_39_models.inc"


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
extern char egg_quarters_sikake_38_128_label_2[14];
extern char egg_quarters_sikake_39_128_label_2[14];
extern NJS_TEXNAME egg_quarters_sikake_38_39_models_texture_names_1[2];
extern NJS_TEXLIST ModelDisplayTextures;
extern NJS_POINT3 egg_quarters_sikake_38_39_models_vertex_arrays_1_components[8];
extern NJS_VECTOR egg_quarters_sikake_38_39_models_vertex_arrays_2_components[8];
extern NJS_TEX egg_quarters_sikake_38_39_models_vertex_arrays_3_components[20];
extern GJS_ARRAY egg_quarters_sikake_38_39_models_vertex_arrays[4];
extern GJS_MATERIAL egg_quarters_sikake_38_39_models_geometry_meshes_1_materials[10];
extern GJS_MATERIAL egg_quarters_sikake_38_39_models_geometry_meshes_2_materials[1];
extern Uint8 egg_quarters_sikake_38_39_models_geometry_meshes_1_display_list[32];
extern Uint8 egg_quarters_sikake_38_39_models_geometry_meshes_2_display_list[96];
extern GJS_MESHSET egg_quarters_sikake_38_39_models_geometry_meshes[2];
extern GJS_MODEL ModelDisplayModel;
extern NJS_TEXNAME egg_quarters_sikake_38_39_models_texture_list_1_names[2];
extern NJS_TEXLIST egg_quarters_sikake_38_39_models_texture_list_1;
extern Sint16 egg_quarters_sikake_38_39_models_chunk_model_1_polygons[76];
extern CnkNormalStream8 egg_quarters_sikake_38_39_models_chunk_model_1_vertices;
extern NJS_CNK_MODEL egg_quarters_sikake_38_39_models_chunk_model_1;
extern NJS_TEXNAME egg_quarters_sikake_38_39_models_texture_list_2_names[1];
extern NJS_TEXLIST egg_quarters_sikake_38_39_models_texture_list_2;
extern Sint16 egg_quarters_sikake_38_39_models_chunk_model_2_polygons[26];
extern CnkNormalStream4 egg_quarters_sikake_38_39_models_chunk_model_2_vertices;
extern NJS_CNK_MODEL egg_quarters_sikake_38_39_models_chunk_model_2;
extern NJS_TEXNAME egg_quarters_sikake_38_39_models_texture_list_3_names[1];
extern NJS_TEXLIST egg_quarters_sikake_38_39_models_texture_list_3;
extern Sint16 egg_quarters_sikake_38_39_models_chunk_model_3_polygons[26];
extern CnkNormalStream4 egg_quarters_sikake_38_39_models_chunk_model_3_vertices;
extern NJS_CNK_MODEL egg_quarters_sikake_38_39_models_chunk_model_3;

char egg_quarters_sikake_38_128_label_2[14] __attribute__((aligned(4))) = "sikake_38_128";

char egg_quarters_sikake_39_128_label_2[14] __attribute__((aligned(4))) = "sikake_39_128";

NJS_TEXNAME egg_quarters_sikake_38_39_models_texture_names_1[2] = {
#include "assets/stg26D/egg_quarters_sikake_38_39_models_texture_names_1.inc"
    { egg_quarters_sikake_38_39_models_texture_names_1_fields_0(egg_quarters_sikake_38_128_label_2) },
    { egg_quarters_sikake_38_39_models_texture_names_1_fields_1(egg_quarters_sikake_39_128_label_2) },
};

NJS_TEXLIST ModelDisplayTextures = {
#include "assets/stg26D/ModelDisplayTextures.inc"
    ModelDisplayTextures_fields_0(egg_quarters_sikake_38_39_models_texture_names_1)
};

NJS_POINT3 egg_quarters_sikake_38_39_models_vertex_arrays_1_components[8] = {
ASSET_egg_quarters_sikake_38_39_models_vertex_arrays_1_components
};

NJS_VECTOR egg_quarters_sikake_38_39_models_vertex_arrays_2_components[8] = {
ASSET_egg_quarters_sikake_38_39_models_vertex_arrays_2_components
};

NJS_TEX egg_quarters_sikake_38_39_models_vertex_arrays_3_components[20] = {
ASSET_egg_quarters_sikake_38_39_models_vertex_arrays_3_components
};

GJS_ARRAY egg_quarters_sikake_38_39_models_vertex_arrays[4] = {
#include "assets/stg26D/egg_quarters_sikake_38_39_models_vertex_arrays.inc"
    { egg_quarters_sikake_38_39_models_vertex_arrays_fields_0(egg_quarters_sikake_38_39_models_vertex_arrays_1_components) },
    { egg_quarters_sikake_38_39_models_vertex_arrays_fields_1(egg_quarters_sikake_38_39_models_vertex_arrays_2_components) },
    { egg_quarters_sikake_38_39_models_vertex_arrays_fields_2(egg_quarters_sikake_38_39_models_vertex_arrays_3_components) },
    { egg_quarters_sikake_38_39_models_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL egg_quarters_sikake_38_39_models_geometry_meshes_1_materials[10] = {
ASSET_egg_quarters_sikake_38_39_models_geometry_meshes_1_materials
};

GJS_MATERIAL egg_quarters_sikake_38_39_models_geometry_meshes_2_materials[1] = {
ASSET_egg_quarters_sikake_38_39_models_geometry_meshes_2_materials
};

Uint8 egg_quarters_sikake_38_39_models_geometry_meshes_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_egg_quarters_sikake_38_39_models_geometry_meshes_1_display_list
};

Uint8 egg_quarters_sikake_38_39_models_geometry_meshes_2_display_list[96] __attribute__((aligned(32))) = {
ASSET_egg_quarters_sikake_38_39_models_geometry_meshes_2_display_list
};

GJS_MESHSET egg_quarters_sikake_38_39_models_geometry_meshes[2] = {
#include "assets/stg26D/egg_quarters_sikake_38_39_models_geometry_meshes.inc"
    { egg_quarters_sikake_38_39_models_geometry_meshes_fields_0(egg_quarters_sikake_38_39_models_geometry_meshes_1_materials, egg_quarters_sikake_38_39_models_geometry_meshes_1_display_list) },
    { egg_quarters_sikake_38_39_models_geometry_meshes_fields_1(egg_quarters_sikake_38_39_models_geometry_meshes_2_materials, egg_quarters_sikake_38_39_models_geometry_meshes_2_display_list) },
};

GJS_MODEL ModelDisplayModel = {
#include "assets/stg26D/ModelDisplayModel.inc"
    ModelDisplayModel_fields_0(egg_quarters_sikake_38_39_models_vertex_arrays, NULL, egg_quarters_sikake_38_39_models_geometry_meshes, NULL)
};

NJS_TEXNAME egg_quarters_sikake_38_39_models_texture_list_1_names[2] = {
#include "assets/stg26D/egg_quarters_sikake_38_39_models_texture_list_1_names.inc"
    { egg_quarters_sikake_38_39_models_texture_list_1_names_fields_0(egg_quarters_sikake_38_128_label_2) },
    { egg_quarters_sikake_38_39_models_texture_list_1_names_fields_1(egg_quarters_sikake_39_128_label_2) },
};

NJS_TEXLIST egg_quarters_sikake_38_39_models_texture_list_1 = {
#include "assets/stg26D/egg_quarters_sikake_38_39_models_texture_list_1.inc"
    egg_quarters_sikake_38_39_models_texture_list_1_fields_0(egg_quarters_sikake_38_39_models_texture_list_1_names)
};

Sint16 egg_quarters_sikake_38_39_models_chunk_model_1_polygons[76] = {
ASSET_egg_quarters_sikake_38_39_models_chunk_model_1_polygons
};

CnkNormalStream8 egg_quarters_sikake_38_39_models_chunk_model_1_vertices = {
ASSET_egg_quarters_sikake_38_39_models_chunk_model_1_vertices
};

NJS_CNK_MODEL egg_quarters_sikake_38_39_models_chunk_model_1 = {
#include "assets/stg26D/egg_quarters_sikake_38_39_models_chunk_model_1.inc"
    egg_quarters_sikake_38_39_models_chunk_model_1_fields_0((Sint32*)&egg_quarters_sikake_38_39_models_chunk_model_1_vertices, egg_quarters_sikake_38_39_models_chunk_model_1_polygons)
};

NJS_TEXNAME egg_quarters_sikake_38_39_models_texture_list_2_names[1] = {
#include "assets/stg26D/egg_quarters_sikake_38_39_models_texture_list_2_names.inc"
    { egg_quarters_sikake_38_39_models_texture_list_2_names_fields_0(egg_quarters_sikake_38_128_label_2) },
};

NJS_TEXLIST egg_quarters_sikake_38_39_models_texture_list_2 = {
#include "assets/stg26D/egg_quarters_sikake_38_39_models_texture_list_2.inc"
    egg_quarters_sikake_38_39_models_texture_list_2_fields_0(egg_quarters_sikake_38_39_models_texture_list_2_names)
};

Sint16 egg_quarters_sikake_38_39_models_chunk_model_2_polygons[26] = {
ASSET_egg_quarters_sikake_38_39_models_chunk_model_2_polygons
};

CnkNormalStream4 egg_quarters_sikake_38_39_models_chunk_model_2_vertices = {
ASSET_egg_quarters_sikake_38_39_models_chunk_model_2_vertices
};

NJS_CNK_MODEL egg_quarters_sikake_38_39_models_chunk_model_2 = {
#include "assets/stg26D/egg_quarters_sikake_38_39_models_chunk_model_2.inc"
    egg_quarters_sikake_38_39_models_chunk_model_2_fields_0((Sint32*)&egg_quarters_sikake_38_39_models_chunk_model_2_vertices, egg_quarters_sikake_38_39_models_chunk_model_2_polygons)
};

NJS_TEXNAME egg_quarters_sikake_38_39_models_texture_list_3_names[1] = {
#include "assets/stg26D/egg_quarters_sikake_38_39_models_texture_list_3_names.inc"
    { egg_quarters_sikake_38_39_models_texture_list_3_names_fields_0(egg_quarters_sikake_39_128_label_2) },
};

NJS_TEXLIST egg_quarters_sikake_38_39_models_texture_list_3 = {
#include "assets/stg26D/egg_quarters_sikake_38_39_models_texture_list_3.inc"
    egg_quarters_sikake_38_39_models_texture_list_3_fields_0(egg_quarters_sikake_38_39_models_texture_list_3_names)
};

Sint16 egg_quarters_sikake_38_39_models_chunk_model_3_polygons[26] = {
ASSET_egg_quarters_sikake_38_39_models_chunk_model_3_polygons
};

CnkNormalStream4 egg_quarters_sikake_38_39_models_chunk_model_3_vertices = {
ASSET_egg_quarters_sikake_38_39_models_chunk_model_3_vertices
};

NJS_CNK_MODEL egg_quarters_sikake_38_39_models_chunk_model_3 = {
#include "assets/stg26D/egg_quarters_sikake_38_39_models_chunk_model_3.inc"
    egg_quarters_sikake_38_39_models_chunk_model_3_fields_0((Sint32*)&egg_quarters_sikake_38_39_models_chunk_model_3_vertices, egg_quarters_sikake_38_39_models_chunk_model_3_polygons)
};

#include "assets/stg26D/chao_key_box_display.inc"

#include "samt/core.h"
#include "OBJECT/debris_piece_canonical_types.h"
#include "common/model_render_info.h"
#include "samt/ninja/njchunk.h"
#include "samt/sonic/c_colli/ccl_info.h"

extern NJS_TEXLIST ModelDisplayTextures;
extern NJS_TEXLIST chaoKeyTextures;
extern NJS_TEXLIST egg_quarters_sikake_38_39_models_texture_list_1;
extern NJS_TEXLIST egg_quarters_sikake_38_39_models_texture_list_2;
extern NJS_TEXLIST egg_quarters_sikake_38_39_models_texture_list_3;
extern NJS_CNK_MODEL egg_quarters_sikake_38_39_models_chunk_model_1;
extern NJS_CNK_MODEL egg_quarters_sikake_38_39_models_chunk_model_2;
extern NJS_CNK_MODEL egg_quarters_sikake_38_39_models_chunk_model_3;

NJS_TEXLIST *egg_quarters_chao_key_box_display_resources_texture_lists[6] = {
#include "assets/stg26D/egg_quarters_chao_key_box_display_resources_texture_lists.inc"
    egg_quarters_chao_key_box_display_resources_texture_lists_fields_0(&ModelDisplayTextures, &egg_quarters_sikake_38_39_models_texture_list_1, &egg_quarters_sikake_38_39_models_texture_list_2, &egg_quarters_sikake_38_39_models_texture_list_3, &chaoKeyTextures),
};

DebrisPiece egg_quarters_chao_key_box_display_resources_debris_pieces[9] = {
#include "assets/stg26D/egg_quarters_chao_key_box_display_resources_debris_pieces.inc"
egg_quarters_chao_key_box_display_resources_debris_pieces_fields_0(&egg_quarters_sikake_38_39_models_texture_list_1, &egg_quarters_sikake_38_39_models_chunk_model_1, &egg_quarters_sikake_38_39_models_texture_list_1, &egg_quarters_sikake_38_39_models_chunk_model_1, &egg_quarters_sikake_38_39_models_texture_list_1, &egg_quarters_sikake_38_39_models_chunk_model_1, &egg_quarters_sikake_38_39_models_texture_list_2, &egg_quarters_sikake_38_39_models_chunk_model_2, &egg_quarters_sikake_38_39_models_texture_list_1, &egg_quarters_sikake_38_39_models_chunk_model_1, &egg_quarters_sikake_38_39_models_texture_list_2, &egg_quarters_sikake_38_39_models_chunk_model_2, &egg_quarters_sikake_38_39_models_texture_list_2, &egg_quarters_sikake_38_39_models_chunk_model_2, &egg_quarters_sikake_38_39_models_texture_list_1, &egg_quarters_sikake_38_39_models_chunk_model_1, &egg_quarters_sikake_38_39_models_texture_list_3, &egg_quarters_sikake_38_39_models_chunk_model_3)
};

ModelRenderInfo ModelDisplayCache[3] = {
#include "assets/stg26D/ModelDisplayCache.inc"
    { ModelDisplayCache_fields_0(&ModelDisplayTextures, NULL) },
    { ModelDisplayCache_fields_1(&egg_quarters_sikake_38_39_models_texture_list_1, NULL) },
    { ModelDisplayCache_fields_2(&egg_quarters_sikake_38_39_models_texture_list_2, NULL) },
};

CCL_INFO egg_quarters_chao_key_box_display_resources_collision_shapes = {
ASSET_egg_quarters_chao_key_box_display_resources_collision_shapes
};

#include "assets/stg26D/placement_target_mode.inc"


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


typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[72];
    Uint32 end;
} CnkNormalStream72;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[60];
    Uint32 end;
} CnkDiffuseStream60;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
typedef char CheckSize_CnkNormalStream72[(sizeof(CnkNormalStream72) == 1740) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream60[(sizeof(CnkDiffuseStream60) == 972) ? 1 : -1];
extern char RingPlacementTaskName[5];
extern char egg_quarters_sikake_02_128_label_4[14];
extern char egg_quarters_sikake_51_64_label_2[13];
extern NJS_TEXNAME egg_quarters_placement_target_models_texture_names_1[2];
#include <common/placement_target_assets.h>
extern Sint16 egg_quarters_placement_target_models_chunk_model_polygons[336];
extern CnkNormalStream72 egg_quarters_placement_target_models_chunk_model_vertices;
extern NJS_CNK_MODEL egg_quarters_placement_target_models_chunk_model;
#include <common/placement_target_assets.h>
extern char egg_quarters_sikake_52_32_label_2[13];
extern NJS_TEXNAME egg_quarters_placement_target_models_texture_list_names[1];
extern NJS_TEXLIST egg_quarters_placement_target_models_texture_list;
extern NJS_TEXNAME egg_quarters_placement_target_models_texture_names_3[1];

extern Sint16 egg_quarters_placement_target_models_signed_halfwords[264];
extern CnkDiffuseStream60 egg_quarters_placement_target_models_vertex_commands;

extern char egg_quarters_sikake_52_32_label_2[13];
extern NJS_TEXNAME egg_quarters_placement_target_models_texture_names_4[1];

char RingPlacementTaskName[5] __attribute__((aligned(4))) = "Ring";

char egg_quarters_sikake_02_128_label_4[14] __attribute__((aligned(4))) = "sikake_02_128";

char egg_quarters_sikake_51_64_label_2[13] __attribute__((aligned(4))) = "sikake_51_64";

NJS_TEXNAME egg_quarters_placement_target_models_texture_names_1[2] = {
#include "assets/stg26D/egg_quarters_placement_target_models_texture_names_1.inc"
    { egg_quarters_placement_target_models_texture_names_1_fields_0(egg_quarters_sikake_02_128_label_4) },
    { egg_quarters_placement_target_models_texture_names_1_fields_1(egg_quarters_sikake_51_64_label_2) },
};

NJS_TEXLIST PlacementTargetBaseTextures = {
#include "assets/stg26D/PlacementTargetBaseTextures.inc"
    PlacementTargetBaseTextures_fields_0(egg_quarters_placement_target_models_texture_names_1)
};

Sint16 egg_quarters_placement_target_models_chunk_model_polygons[336] = {
ASSET_egg_quarters_placement_target_models_chunk_model_polygons
};

CnkNormalStream72 egg_quarters_placement_target_models_chunk_model_vertices = {
ASSET_egg_quarters_placement_target_models_chunk_model_vertices
};

NJS_CNK_MODEL egg_quarters_placement_target_models_chunk_model = {
#include "assets/stg26D/egg_quarters_placement_target_models_chunk_model.inc"
    egg_quarters_placement_target_models_chunk_model_fields_0((Sint32*)&egg_quarters_placement_target_models_chunk_model_vertices, egg_quarters_placement_target_models_chunk_model_polygons)
};

NJS_CNK_OBJECT PlacementTargetChunkObject = {
#include "assets/stg26D/PlacementTargetChunkObject.inc"
    PlacementTargetChunkObject_fields_0(&egg_quarters_placement_target_models_chunk_model, NULL, NULL)
};

char egg_quarters_sikake_52_32_label_2[13] __attribute__((aligned(4))) = "sikake_52_32";

NJS_TEXNAME egg_quarters_placement_target_models_texture_list_names[1] = {
#include "assets/stg26D/egg_quarters_placement_target_models_texture_list_names.inc"
    { egg_quarters_placement_target_models_texture_list_names_fields_0(egg_quarters_sikake_52_32_label_2) },
};

NJS_TEXLIST egg_quarters_placement_target_models_texture_list = {
#include "assets/stg26D/egg_quarters_placement_target_models_texture_list.inc"
    egg_quarters_placement_target_models_texture_list_fields_0(egg_quarters_placement_target_models_texture_list_names)
};

NJS_TEXNAME egg_quarters_placement_target_models_texture_names_3[1] = {
#include "assets/stg26D/egg_quarters_placement_target_models_texture_names_3.inc"
    { egg_quarters_placement_target_models_texture_names_3_fields_0(egg_quarters_sikake_02_128_label_4) },
};

NJS_TEXLIST PlacementTargetAccentTextures = {
#include "assets/stg26D/PlacementTargetAccentTextures.inc"
    PlacementTargetAccentTextures_fields_0(egg_quarters_placement_target_models_texture_names_3)
};

Sint16 egg_quarters_placement_target_models_signed_halfwords[264] = {
ASSET_egg_quarters_placement_target_models_signed_halfwords
};

CnkDiffuseStream60 egg_quarters_placement_target_models_vertex_commands = {
ASSET_egg_quarters_placement_target_models_vertex_commands
};

NJS_CNK_MODEL PlacementTargetAccentModel = {
#include "assets/stg26D/PlacementTargetAccentModel.inc"
    PlacementTargetAccentModel_fields_0((Sint32*)&egg_quarters_placement_target_models_vertex_commands, egg_quarters_placement_target_models_signed_halfwords)
};

NJS_TEXNAME egg_quarters_placement_target_models_texture_names_4[1] = {
#include "assets/stg26D/egg_quarters_placement_target_models_texture_names_4.inc"
    { egg_quarters_placement_target_models_texture_names_4_fields_0(egg_quarters_sikake_52_32_label_2) },
};

NJS_TEXLIST PlacementTargetFlareTextures = {
#include "assets/stg26D/PlacementTargetFlareTextures.inc"
    PlacementTargetFlareTextures_fields_0(egg_quarters_placement_target_models_texture_names_4)
};

NJS_TEXLIST *egg_quarters_placement_target_models_texture_lists[5] = {
#include "assets/stg26D/egg_quarters_placement_target_models_texture_lists.inc"
    egg_quarters_placement_target_models_texture_lists_fields_0(&PlacementTargetBaseTextures, &PlacementTargetFlareTextures, &PlacementTargetAccentTextures, &egg_quarters_placement_target_models_texture_list),
};
