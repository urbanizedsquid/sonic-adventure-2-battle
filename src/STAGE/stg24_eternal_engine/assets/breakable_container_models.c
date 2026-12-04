#include "assets/stg24D/breakable_container_models.inc"

#include <samt/core.h>
#include <sa2b_types.h>
#include <samt/ninja/njdraw.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njbasic.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli/ccl_info.h>
#include <samt/sonic/uvcng.h>
#include <samt/sonic/land.h>

#ifndef __cdecl
#define __cdecl
#endif
#include <samt/sonic/set.h>
#include <samt/sonic/texture.h>
#include <samt/sonic/light.h>
#include <samt/sonic/path.h>
#include <OBJECT/debris_piece_canonical_types.h>
#include <OBJECT/particle_gc_phase_local.h>
#include <stddef.h>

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
    CnkNormalVertex vertices[26];
    Uint32 end;
} CnkNormalStream26;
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
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkNormalStream8[(sizeof(CnkNormalStream8) == 204) ? 1 : -1];
typedef char CheckSize_CnkNormalStream26[(sizeof(CnkNormalStream26) == 636) ? 1 : -1];
typedef char CheckSize_CnkNormalStream16[(sizeof(CnkNormalStream16) == 396) ? 1 : -1];
typedef char CheckSize_CnkNormalStream22[(sizeof(CnkNormalStream22) == 540) ? 1 : -1];
extern char eternal_engine_sikake_18_128_label_2[14];
extern char eternal_engine_sikake_19_128_label_2[14];
extern NJS_TEXNAME eternal_engine_breakable_container_models_texture_names_1[2];
extern NJS_TEXLIST wood_container_texture_list;
extern Sint16 eternal_engine_breakable_container_models_signed_halfwords[86];
extern CnkNormalStream8 eternal_engine_breakable_container_models_vertex_commands;
extern NJS_CNK_MODEL wood_container_chunk_model;
extern NJS_POINT3 eternal_engine_breakable_container_models_vertex_arrays_1_components[8];
extern NJS_VECTOR eternal_engine_breakable_container_models_vertex_arrays_2_components[8];
extern NJS_TEX eternal_engine_breakable_container_models_vertex_arrays_3_components[20];
extern GJS_ARRAY eternal_engine_breakable_container_models_vertex_arrays[4];
extern GJS_MATERIAL eternal_engine_breakable_container_models_geometry_meshes_1_materials[10];
extern GJS_MATERIAL eternal_engine_breakable_container_models_geometry_meshes_2_materials[1];
extern Uint8 eternal_engine_breakable_container_models_geometry_meshes_1_display_list[32];
extern Uint8 eternal_engine_breakable_container_models_geometry_meshes_2_display_list[96];
extern GJS_MESHSET eternal_engine_breakable_container_models_geometry_meshes[2];
extern GJS_MODEL wood_container_model;
extern NJS_TEXNAME eternal_engine_breakable_container_models_texture_list_1_names[1];
extern NJS_TEXLIST eternal_engine_breakable_container_models_texture_list_1;
extern Sint16 eternal_engine_breakable_container_models_chunk_model_1_polygons[216];
extern CnkNormalStream26 eternal_engine_breakable_container_models_chunk_model_1_vertices;
extern NJS_CNK_MODEL eternal_engine_breakable_container_models_chunk_model_1;
extern NJS_TEXNAME eternal_engine_breakable_container_models_texture_list_2_names[1];
extern NJS_TEXLIST eternal_engine_breakable_container_models_texture_list_2;
extern Sint16 eternal_engine_breakable_container_models_chunk_model_2_polygons[132];
extern CnkNormalStream16 eternal_engine_breakable_container_models_chunk_model_2_vertices;
extern NJS_CNK_MODEL eternal_engine_breakable_container_models_chunk_model_2;
extern NJS_TEXNAME eternal_engine_breakable_container_models_texture_list_3_names[1];
extern NJS_TEXLIST eternal_engine_breakable_container_models_texture_list_3;
extern Sint16 eternal_engine_breakable_container_models_chunk_model_3_polygons[198];
extern CnkNormalStream22 eternal_engine_breakable_container_models_chunk_model_3_vertices;
extern NJS_CNK_MODEL eternal_engine_breakable_container_models_chunk_model_3;

char eternal_engine_sikake_18_128_label_2[14] __attribute__((aligned(4))) = "sikake_18_128";

char eternal_engine_sikake_19_128_label_2[14] __attribute__((aligned(4))) = "sikake_19_128";

NJS_TEXNAME eternal_engine_breakable_container_models_texture_names_1[2] = {
#include "assets/stg24D/eternal_engine_breakable_container_models_texture_names_1.inc"
    { eternal_engine_breakable_container_models_texture_names_1_fields_0(eternal_engine_sikake_18_128_label_2) },
    { eternal_engine_breakable_container_models_texture_names_1_fields_1(eternal_engine_sikake_19_128_label_2) },
};

NJS_TEXLIST wood_container_texture_list = {
#include "assets/stg24D/wood_container_texture_list.inc"
    wood_container_texture_list_fields_0(eternal_engine_breakable_container_models_texture_names_1)
};

Sint16 eternal_engine_breakable_container_models_signed_halfwords[86] = {
ASSET_eternal_engine_breakable_container_models_signed_halfwords
};

CnkNormalStream8 eternal_engine_breakable_container_models_vertex_commands = {
ASSET_eternal_engine_breakable_container_models_vertex_commands
};

NJS_CNK_MODEL wood_container_chunk_model = {
#include "assets/stg24D/wood_container_chunk_model.inc"
    wood_container_chunk_model_fields_0((Sint32*)&eternal_engine_breakable_container_models_vertex_commands, eternal_engine_breakable_container_models_signed_halfwords)
};

NJS_POINT3 eternal_engine_breakable_container_models_vertex_arrays_1_components[8] = {
ASSET_eternal_engine_breakable_container_models_vertex_arrays_1_components
};

NJS_VECTOR eternal_engine_breakable_container_models_vertex_arrays_2_components[8] = {
ASSET_eternal_engine_breakable_container_models_vertex_arrays_2_components
};

NJS_TEX eternal_engine_breakable_container_models_vertex_arrays_3_components[20] = {
ASSET_eternal_engine_breakable_container_models_vertex_arrays_3_components
};

GJS_ARRAY eternal_engine_breakable_container_models_vertex_arrays[4] = {
#include "assets/stg24D/eternal_engine_breakable_container_models_vertex_arrays.inc"
    { eternal_engine_breakable_container_models_vertex_arrays_fields_0(eternal_engine_breakable_container_models_vertex_arrays_1_components) },
    { eternal_engine_breakable_container_models_vertex_arrays_fields_1(eternal_engine_breakable_container_models_vertex_arrays_2_components) },
    { eternal_engine_breakable_container_models_vertex_arrays_fields_2(eternal_engine_breakable_container_models_vertex_arrays_3_components) },
    { eternal_engine_breakable_container_models_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL eternal_engine_breakable_container_models_geometry_meshes_1_materials[10] = {
ASSET_eternal_engine_breakable_container_models_geometry_meshes_1_materials
};

GJS_MATERIAL eternal_engine_breakable_container_models_geometry_meshes_2_materials[1] = {
ASSET_eternal_engine_breakable_container_models_geometry_meshes_2_materials
};

Uint8 eternal_engine_breakable_container_models_geometry_meshes_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_eternal_engine_breakable_container_models_geometry_meshes_1_display_list
};

Uint8 eternal_engine_breakable_container_models_geometry_meshes_2_display_list[96] __attribute__((aligned(32))) = {
ASSET_eternal_engine_breakable_container_models_geometry_meshes_2_display_list
};

GJS_MESHSET eternal_engine_breakable_container_models_geometry_meshes[2] = {
#include "assets/stg24D/eternal_engine_breakable_container_models_geometry_meshes.inc"
    { eternal_engine_breakable_container_models_geometry_meshes_fields_0(eternal_engine_breakable_container_models_geometry_meshes_1_materials, eternal_engine_breakable_container_models_geometry_meshes_1_display_list) },
    { eternal_engine_breakable_container_models_geometry_meshes_fields_1(eternal_engine_breakable_container_models_geometry_meshes_2_materials, eternal_engine_breakable_container_models_geometry_meshes_2_display_list) },
};

GJS_MODEL wood_container_model = {
#include "assets/stg24D/wood_container_model.inc"
    wood_container_model_fields_0(eternal_engine_breakable_container_models_vertex_arrays, NULL, eternal_engine_breakable_container_models_geometry_meshes, NULL)
};

NJS_TEXNAME eternal_engine_breakable_container_models_texture_list_1_names[1] = { { eternal_engine_sikake_18_128_label_2, 0x0u, 0x0u } };

NJS_TEXLIST eternal_engine_breakable_container_models_texture_list_1 = {
#include "assets/stg24D/eternal_engine_breakable_container_models_texture_list_1.inc"
    eternal_engine_breakable_container_models_texture_list_1_fields_0(eternal_engine_breakable_container_models_texture_list_1_names)
};

Sint16 eternal_engine_breakable_container_models_chunk_model_1_polygons[216] = {
ASSET_eternal_engine_breakable_container_models_chunk_model_1_polygons
};

CnkNormalStream26 eternal_engine_breakable_container_models_chunk_model_1_vertices = {
ASSET_eternal_engine_breakable_container_models_chunk_model_1_vertices
};

NJS_CNK_MODEL eternal_engine_breakable_container_models_chunk_model_1 = {
#include "assets/stg24D/eternal_engine_breakable_container_models_chunk_model_1.inc"
    eternal_engine_breakable_container_models_chunk_model_1_fields_0((Sint32*)&eternal_engine_breakable_container_models_chunk_model_1_vertices, eternal_engine_breakable_container_models_chunk_model_1_polygons)
};

NJS_TEXNAME eternal_engine_breakable_container_models_texture_list_2_names[1] = { { eternal_engine_sikake_18_128_label_2, 0x0u, 0x0u } };

NJS_TEXLIST eternal_engine_breakable_container_models_texture_list_2 = {
#include "assets/stg24D/eternal_engine_breakable_container_models_texture_list_2.inc"
    eternal_engine_breakable_container_models_texture_list_2_fields_0(eternal_engine_breakable_container_models_texture_list_2_names)
};

Sint16 eternal_engine_breakable_container_models_chunk_model_2_polygons[132] = {
ASSET_eternal_engine_breakable_container_models_chunk_model_2_polygons
};

CnkNormalStream16 eternal_engine_breakable_container_models_chunk_model_2_vertices = {
ASSET_eternal_engine_breakable_container_models_chunk_model_2_vertices
};

NJS_CNK_MODEL eternal_engine_breakable_container_models_chunk_model_2 = {
#include "assets/stg24D/eternal_engine_breakable_container_models_chunk_model_2.inc"
    eternal_engine_breakable_container_models_chunk_model_2_fields_0((Sint32*)&eternal_engine_breakable_container_models_chunk_model_2_vertices, eternal_engine_breakable_container_models_chunk_model_2_polygons)
};

NJS_TEXNAME eternal_engine_breakable_container_models_texture_list_3_names[1] = { { eternal_engine_sikake_18_128_label_2, 0x0u, 0x0u } };

NJS_TEXLIST eternal_engine_breakable_container_models_texture_list_3 = {
#include "assets/stg24D/eternal_engine_breakable_container_models_texture_list_3.inc"
    eternal_engine_breakable_container_models_texture_list_3_fields_0(eternal_engine_breakable_container_models_texture_list_3_names)
};

Sint16 eternal_engine_breakable_container_models_chunk_model_3_polygons[198] = {
ASSET_eternal_engine_breakable_container_models_chunk_model_3_polygons
};

CnkNormalStream22 eternal_engine_breakable_container_models_chunk_model_3_vertices = {
ASSET_eternal_engine_breakable_container_models_chunk_model_3_vertices
};

NJS_CNK_MODEL eternal_engine_breakable_container_models_chunk_model_3 = {
#include "assets/stg24D/eternal_engine_breakable_container_models_chunk_model_3.inc"
    eternal_engine_breakable_container_models_chunk_model_3_fields_0((Sint32*)&eternal_engine_breakable_container_models_chunk_model_3_vertices, eternal_engine_breakable_container_models_chunk_model_3_polygons)
};

#include "assets/stg24D/breakable_container_r.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#include "samt/sonic/c_colli/ccl_info.h"

#include "common/model_render_info.h"

#include "common/wood_container.h"


extern NJS_TEXLIST eternal_engine_breakable_container_models_texture_list_1;
extern NJS_TEXLIST eternal_engine_breakable_container_models_texture_list_2;
extern NJS_TEXLIST eternal_engine_breakable_container_models_texture_list_3;
extern NJS_CNK_MODEL eternal_engine_breakable_container_models_chunk_model_1;
extern NJS_CNK_MODEL eternal_engine_breakable_container_models_chunk_model_2;
extern NJS_CNK_MODEL eternal_engine_breakable_container_models_chunk_model_3;

NJS_TEXLIST *eternal_engine_breakable_container_resource_data_texture_lists[5] = { &wood_container_texture_list, &eternal_engine_breakable_container_models_texture_list_1, &eternal_engine_breakable_container_models_texture_list_2, &eternal_engine_breakable_container_models_texture_list_3, NULL };

WoodFragmentSpec wood_container_resource_descriptor[3] = {
#include "assets/stg24D/wood_container_resource_descriptor.inc"
    { wood_container_resource_descriptor_fields_0(&eternal_engine_breakable_container_models_texture_list_1, &eternal_engine_breakable_container_models_chunk_model_1) },
    { wood_container_resource_descriptor_fields_1(&eternal_engine_breakable_container_models_texture_list_2, &eternal_engine_breakable_container_models_chunk_model_2) },
    { wood_container_resource_descriptor_fields_2(&eternal_engine_breakable_container_models_texture_list_3, &eternal_engine_breakable_container_models_chunk_model_3) },
};

ModelRenderInfo wood_container_render_bindings[4] = {
#include "assets/stg24D/wood_container_word_values.inc"
    { wood_container_word_values_fields_0(&wood_container_texture_list, NULL) },
    { wood_container_word_values_fields_1(&eternal_engine_breakable_container_models_texture_list_1, NULL) },
    { wood_container_word_values_fields_2(&eternal_engine_breakable_container_models_texture_list_2, NULL) },
    { wood_container_word_values_fields_3(&eternal_engine_breakable_container_models_texture_list_3, NULL) },
};

CCL_INFO wood_container_collision_shapes[1] = {
ASSET_wood_container_collision_shapes
};

char RingPlacementTaskName[5] __attribute__((aligned(4))) = "Ring";

#include "assets/stg24D/placement_target_mode.inc"

#include <samt/core.h>
#include <sa2b_types.h>
#include <samt/ninja/njdraw.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njbasic.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli/ccl_info.h>
#include <samt/sonic/uvcng.h>
#include <samt/sonic/land.h>

#ifndef __cdecl
#define __cdecl
#endif
#include <samt/sonic/set.h>
#include <samt/sonic/texture.h>
#include <samt/sonic/light.h>
#include <samt/sonic/path.h>
#include <OBJECT/debris_piece_canonical_types.h>
#include <OBJECT/particle_gc_phase_local.h>
#include <stddef.h>

#include "OBJECT/chunk_geometry.h"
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
extern char eternal_engine_sikake_02_128_label_2[14];
extern char eternal_engine_sikake_51_64_label_2[13];
extern NJS_TEXNAME eternal_engine_placement_target_models_texture_names_1[2];
#include <common/placement_target_assets.h>
extern Sint16 eternal_engine_placement_target_models_chunk_model_polygons[336];
extern CnkNormalStream72 eternal_engine_placement_target_models_chunk_model_vertices;
extern NJS_CNK_MODEL eternal_engine_placement_target_models_chunk_model;
#include <common/placement_target_assets.h>
extern char eternal_engine_sikake_52_32_label_2[13];
extern NJS_TEXNAME eternal_engine_placement_target_models_texture_list_names[1];
extern NJS_TEXLIST eternal_engine_placement_target_models_texture_list;
extern NJS_TEXNAME eternal_engine_placement_target_models_texture_names_3[1];

extern Sint16 eternal_engine_placement_target_models_signed_halfwords[264];
extern CnkDiffuseStream60 eternal_engine_placement_target_models_vertex_commands;

extern NJS_TEXNAME eternal_engine_placement_target_models_texture_names_4[1];

char eternal_engine_sikake_02_128_label_2[14] __attribute__((aligned(4))) = "sikake_02_128";

char eternal_engine_sikake_51_64_label_2[13] __attribute__((aligned(4))) = "sikake_51_64";

NJS_TEXNAME eternal_engine_placement_target_models_texture_names_1[2] = {
#include "assets/stg24D/eternal_engine_placement_target_models_texture_names_1.inc"
    { eternal_engine_placement_target_models_texture_names_1_fields_0(eternal_engine_sikake_02_128_label_2) },
    { eternal_engine_placement_target_models_texture_names_1_fields_1(eternal_engine_sikake_51_64_label_2) },
};

NJS_TEXLIST PlacementTargetBaseTextures = {
#include "assets/stg24D/PlacementTargetBaseTextures.inc"
    PlacementTargetBaseTextures_fields_0(eternal_engine_placement_target_models_texture_names_1)
};

Sint16 eternal_engine_placement_target_models_chunk_model_polygons[336] = {
ASSET_eternal_engine_placement_target_models_chunk_model_polygons
};

CnkNormalStream72 eternal_engine_placement_target_models_chunk_model_vertices = {
ASSET_eternal_engine_placement_target_models_chunk_model_vertices
};

NJS_CNK_MODEL eternal_engine_placement_target_models_chunk_model = {
#include "assets/stg24D/eternal_engine_placement_target_models_chunk_model.inc"
    eternal_engine_placement_target_models_chunk_model_fields_0((Sint32*)&eternal_engine_placement_target_models_chunk_model_vertices, eternal_engine_placement_target_models_chunk_model_polygons)
};

NJS_CNK_OBJECT PlacementTargetChunkObject = {
#include "assets/stg24D/PlacementTargetChunkObject.inc"
    PlacementTargetChunkObject_fields_0(&eternal_engine_placement_target_models_chunk_model, NULL, NULL)
};

char eternal_engine_sikake_52_32_label_2[13] __attribute__((aligned(4))) = "sikake_52_32";

NJS_TEXNAME eternal_engine_placement_target_models_texture_list_names[1] = {
#include "assets/stg24D/eternal_engine_placement_target_models_texture_list_names.inc"
    { eternal_engine_placement_target_models_texture_list_names_fields_0(eternal_engine_sikake_52_32_label_2) },
};

NJS_TEXLIST eternal_engine_placement_target_models_texture_list = {
#include "assets/stg24D/eternal_engine_placement_target_models_texture_list.inc"
    eternal_engine_placement_target_models_texture_list_fields_0(eternal_engine_placement_target_models_texture_list_names)
};

NJS_TEXNAME eternal_engine_placement_target_models_texture_names_3[1] = {
#include "assets/stg24D/eternal_engine_placement_target_models_texture_names_3.inc"
    { eternal_engine_placement_target_models_texture_names_3_fields_0(eternal_engine_sikake_02_128_label_2) },
};

NJS_TEXLIST PlacementTargetAccentTextures = {
#include "assets/stg24D/PlacementTargetAccentTextures.inc"
    PlacementTargetAccentTextures_fields_0(eternal_engine_placement_target_models_texture_names_3)
};

Sint16 eternal_engine_placement_target_models_signed_halfwords[264] = {
ASSET_eternal_engine_placement_target_models_signed_halfwords
};

CnkDiffuseStream60 eternal_engine_placement_target_models_vertex_commands = {
ASSET_eternal_engine_placement_target_models_vertex_commands
};

NJS_CNK_MODEL PlacementTargetAccentModel = {
#include "assets/stg24D/PlacementTargetAccentModel.inc"
    PlacementTargetAccentModel_fields_0((Sint32*)&eternal_engine_placement_target_models_vertex_commands, eternal_engine_placement_target_models_signed_halfwords)
};

NJS_TEXNAME eternal_engine_placement_target_models_texture_names_4[1] = {
#include "assets/stg24D/eternal_engine_placement_target_models_texture_names_4.inc"
    { eternal_engine_placement_target_models_texture_names_4_fields_0(eternal_engine_sikake_52_32_label_2) },
};

NJS_TEXLIST PlacementTargetFlareTextures = {
#include "assets/stg24D/PlacementTargetFlareTextures.inc"
    PlacementTargetFlareTextures_fields_0(eternal_engine_placement_target_models_texture_names_4)
};

extern NJS_TEXLIST eternal_engine_placement_target_models_texture_list;

NJS_TEXLIST *eternal_engine_placement_target_models_texture_lists[5] = {
#include "assets/stg24D/eternal_engine_placement_target_models_texture_lists.inc"
    eternal_engine_placement_target_models_texture_lists_fields_0(&PlacementTargetBaseTextures, &PlacementTargetFlareTextures, &PlacementTargetAccentTextures, &eternal_engine_placement_target_models_texture_list),
};
