#ifdef STAGE_38_PLACEMENT_TARGET_CHUNK_MODELS_BINDINGS
#include "assets/stg38D/breakable_container_models.inc"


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
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckSize_CnkNormalStream8[(sizeof(CnkNormalStream8)==204)?1:-1];
typedef char CheckSize_CnkNormalStream26[(sizeof(CnkNormalStream26)==636)?1:-1];
typedef char CheckSize_CnkNormalStream16[(sizeof(CnkNormalStream16)==396)?1:-1];
typedef char CheckSize_CnkNormalStream22[(sizeof(CnkNormalStream22)==540)?1:-1];
extern char cannons_core_knuckles_breakable_container_models_sikake_18_128_texture_name[14];
extern char cannons_core_knuckles_breakable_container_models_sikake_19_128_texture_name[14];
extern NJS_TEXNAME cannons_core_knuckles_breakable_container_models_texture_names_01[2];
extern NJS_TEXLIST wood_container_texture_list;
extern Sint16 cannons_core_knuckles_wood_container_chunk_model_polygon_commands[86];
extern CnkNormalStream8 cannons_core_knuckles_breakable_container_models_vertex_commands_01;
extern NJS_CNK_MODEL wood_container_chunk_model;
extern NJS_POINT3 cannons_core_knuckles_breakable_container_models_points[8];
extern NJS_VECTOR cannons_core_knuckles_breakable_container_models_vectors[8];
extern NJS_TEX cannons_core_knuckles_breakable_container_models_texcoords[20];
extern GJS_ARRAY cannons_core_knuckles_breakable_container_models_vertex_arrays[4];
extern GJS_MATERIAL cannons_core_knuckles_breakable_container_models_ginja_materials_01[10];
extern GJS_MATERIAL cannons_core_knuckles_breakable_container_models_ginja_materials_02[1];
extern Uint8 cannons_core_knuckles_breakable_container_models_byte_stream_01[32];
extern Uint8 cannons_core_knuckles_breakable_container_models_byte_stream_02[96];
extern GJS_MESHSET cannons_core_knuckles_breakable_container_models_mesh_sets[2];
extern GJS_MODEL wood_container_model;
extern NJS_TEXNAME cannons_core_knuckles_breakable_container_models_texture_descriptors_01[1];
extern NJS_TEXLIST cannons_core_knuckles_breakable_container_models_texture_list_01;
extern Sint16 cannons_core_knuckles_breakable_container_models_model_01_polygon_commands[216];
extern CnkNormalStream26 cannons_core_knuckles_breakable_container_models_vertex_commands_02;
extern NJS_CNK_MODEL cannons_core_knuckles_breakable_container_models_model_01;
extern NJS_TEXNAME cannons_core_knuckles_breakable_container_models_texture_descriptors_02[1];
extern NJS_TEXLIST cannons_core_knuckles_breakable_container_models_texture_list_02;
extern Sint16 cannons_core_knuckles_breakable_container_models_model_02_polygon_commands[132];
extern CnkNormalStream16 cannons_core_knuckles_breakable_container_models_vertex_commands_03;
extern NJS_CNK_MODEL cannons_core_knuckles_breakable_container_models_model_02;
extern NJS_TEXNAME cannons_core_knuckles_breakable_container_models_texture_descriptors_03[1];
extern NJS_TEXLIST cannons_core_knuckles_breakable_container_models_texture_list_03;
extern Sint16 cannons_core_knuckles_breakable_container_models_model_03_polygon_commands[198];
extern CnkNormalStream22 cannons_core_knuckles_breakable_container_models_vertex_commands_04;
extern NJS_CNK_MODEL cannons_core_knuckles_breakable_container_models_model_03;

char cannons_core_knuckles_breakable_container_models_sikake_18_128_texture_name[14] __attribute__((aligned(4))) = "sikake_18_128";

char cannons_core_knuckles_breakable_container_models_sikake_19_128_texture_name[14] __attribute__((aligned(4))) = "sikake_19_128";

NJS_TEXNAME cannons_core_knuckles_breakable_container_models_texture_names_01[2] = { { cannons_core_knuckles_breakable_container_models_sikake_18_128_texture_name, 0x0u, 0x0u }, { cannons_core_knuckles_breakable_container_models_sikake_19_128_texture_name, 0x0u, 0x0u } };

NJS_TEXLIST wood_container_texture_list = {
#include "assets/stg38D/wood_container_texture_list.inc"
    wood_container_texture_list_fields_0(cannons_core_knuckles_breakable_container_models_texture_names_01)
};

Sint16 cannons_core_knuckles_wood_container_chunk_model_polygon_commands[86] = {
ASSET_lbl_38_data_9B800
};

CnkNormalStream8 cannons_core_knuckles_breakable_container_models_vertex_commands_01 = {
ASSET_cannons_core_knuckles_breakable_container_models_vertex_commands_01
};

NJS_CNK_MODEL wood_container_chunk_model = {
#include "assets/stg38D/wood_container_chunk_model.inc"
    wood_container_chunk_model_fields_0((Sint32*)&cannons_core_knuckles_breakable_container_models_vertex_commands_01, cannons_core_knuckles_wood_container_chunk_model_polygon_commands)
};

NJS_POINT3 cannons_core_knuckles_breakable_container_models_points[8] = {
ASSET_cannons_core_knuckles_breakable_container_models_points
};

NJS_VECTOR cannons_core_knuckles_breakable_container_models_vectors[8] = {
ASSET_cannons_core_knuckles_breakable_container_models_vectors
};

NJS_TEX cannons_core_knuckles_breakable_container_models_texcoords[20] = {
ASSET_cannons_core_knuckles_breakable_container_models_texcoords
};

GJS_ARRAY cannons_core_knuckles_breakable_container_models_vertex_arrays[4] = {
#include "assets/stg38D/cannons/core_knuckles_breakable_container_models_vertex_arrays.inc"
    core_knuckles_breakable_container_models_vertex_arrays_fields_0(cannons_core_knuckles_breakable_container_models_points, cannons_core_knuckles_breakable_container_models_vectors, cannons_core_knuckles_breakable_container_models_texcoords),
};

GJS_MATERIAL cannons_core_knuckles_breakable_container_models_ginja_materials_01[10] = {
ASSET_cannons_core_knuckles_breakable_container_models_ginja_materials_01
};

GJS_MATERIAL cannons_core_knuckles_breakable_container_models_ginja_materials_02[1] = {
ASSET_cannons_core_knuckles_breakable_container_models_ginja_materials_02
};

Uint8 cannons_core_knuckles_breakable_container_models_byte_stream_01[32] __attribute__((aligned(32))) = {
ASSET_cannons_core_knuckles_breakable_container_models_byte_stream_01
};

Uint8 cannons_core_knuckles_breakable_container_models_byte_stream_02[96] __attribute__((aligned(32))) = {
ASSET_cannons_core_knuckles_breakable_container_models_byte_stream_02
};

GJS_MESHSET cannons_core_knuckles_breakable_container_models_mesh_sets[2] = {
#include "assets/stg38D/cannons_core_knuckles_breakable_container_models_mesh_sets.inc"
    { cannons_core_knuckles_breakable_container_models_mesh_sets_fields_0(cannons_core_knuckles_breakable_container_models_ginja_materials_01, cannons_core_knuckles_breakable_container_models_byte_stream_01) },
    { cannons_core_knuckles_breakable_container_models_mesh_sets_fields_1(cannons_core_knuckles_breakable_container_models_ginja_materials_02, cannons_core_knuckles_breakable_container_models_byte_stream_02) },
};

GJS_MODEL wood_container_model = {
#include "assets/stg38D/wood_container_model.inc"
    wood_container_model_fields_0(cannons_core_knuckles_breakable_container_models_vertex_arrays, NULL, cannons_core_knuckles_breakable_container_models_mesh_sets, NULL)
};

NJS_TEXNAME cannons_core_knuckles_breakable_container_models_texture_descriptors_01[1] = { { cannons_core_knuckles_breakable_container_models_sikake_18_128_texture_name, 0x0u, 0x0u } };

NJS_TEXLIST cannons_core_knuckles_breakable_container_models_texture_list_01 = { cannons_core_knuckles_breakable_container_models_texture_descriptors_01, 1 };

Sint16 cannons_core_knuckles_breakable_container_models_model_01_polygon_commands[216] = {
ASSET_cannons_core_knuckles_breakable_container_models_model_01_polygon_commands
};

CnkNormalStream26 cannons_core_knuckles_breakable_container_models_vertex_commands_02 = {
ASSET_cannons_core_knuckles_breakable_container_models_vertex_commands_02
};

NJS_CNK_MODEL cannons_core_knuckles_breakable_container_models_model_01 = {
#include "assets/stg38D/cannons_core_knuckles_breakable_container_models_model_01.inc"
    cannons_core_knuckles_breakable_container_models_model_01_fields_0((Sint32*)&cannons_core_knuckles_breakable_container_models_vertex_commands_02, cannons_core_knuckles_breakable_container_models_model_01_polygon_commands)
};

NJS_TEXNAME cannons_core_knuckles_breakable_container_models_texture_descriptors_02[1] = { { cannons_core_knuckles_breakable_container_models_sikake_18_128_texture_name, 0x0u, 0x0u } };

NJS_TEXLIST cannons_core_knuckles_breakable_container_models_texture_list_02 = { cannons_core_knuckles_breakable_container_models_texture_descriptors_02, 1 };

Sint16 cannons_core_knuckles_breakable_container_models_model_02_polygon_commands[132] = {
ASSET_cannons_core_knuckles_breakable_container_models_model_02_polygon_commands
};

CnkNormalStream16 cannons_core_knuckles_breakable_container_models_vertex_commands_03 = {
ASSET_cannons_core_knuckles_breakable_container_models_vertex_commands_03
};

NJS_CNK_MODEL cannons_core_knuckles_breakable_container_models_model_02 = {
#include "assets/stg38D/cannons_core_knuckles_breakable_container_models_model_02.inc"
    cannons_core_knuckles_breakable_container_models_model_02_fields_0((Sint32*)&cannons_core_knuckles_breakable_container_models_vertex_commands_03, cannons_core_knuckles_breakable_container_models_model_02_polygon_commands)
};

NJS_TEXNAME cannons_core_knuckles_breakable_container_models_texture_descriptors_03[1] = { { cannons_core_knuckles_breakable_container_models_sikake_18_128_texture_name, 0x0u, 0x0u } };

NJS_TEXLIST cannons_core_knuckles_breakable_container_models_texture_list_03 = { cannons_core_knuckles_breakable_container_models_texture_descriptors_03, 1 };

Sint16 cannons_core_knuckles_breakable_container_models_model_03_polygon_commands[198] = {
ASSET_cannons_core_knuckles_breakable_container_models_model_03_polygon_commands
};

CnkNormalStream22 cannons_core_knuckles_breakable_container_models_vertex_commands_04 = {
ASSET_cannons_core_knuckles_breakable_container_models_vertex_commands_04
};

NJS_CNK_MODEL cannons_core_knuckles_breakable_container_models_model_03 = {
#include "assets/stg38D/cannons_core_knuckles_breakable_container_models_model_03.inc"
    cannons_core_knuckles_breakable_container_models_model_03_fields_0((Sint32*)&cannons_core_knuckles_breakable_container_models_vertex_commands_04, cannons_core_knuckles_breakable_container_models_model_03_polygon_commands)
};

#include "assets/stg38D/stage_fragment_model.inc"

#include "common/fragment_collapse.h"

extern NJS_TEXLIST wood_container_texture_list;
extern NJS_TEXLIST cannons_core_knuckles_breakable_container_models_texture_list_01;
extern NJS_TEXLIST cannons_core_knuckles_breakable_container_models_texture_list_02;
extern NJS_TEXLIST cannons_core_knuckles_breakable_container_models_texture_list_03;
extern NJS_CNK_MODEL cannons_core_knuckles_breakable_container_models_model_01;
extern NJS_CNK_MODEL cannons_core_knuckles_breakable_container_models_model_02;
extern NJS_CNK_MODEL cannons_core_knuckles_breakable_container_models_model_03;
extern NJS_TEXLIST FragmentCollapseTextures;
extern NJS_TEXLIST weapons_bed_ginja_and_chunk_scenery_models_texture_lists_1;
extern NJS_TEXLIST weapons_bed_ginja_and_chunk_scenery_models_texture_lists_2;
extern NJS_TEXLIST cannons_core_knuckles_breakable_container_models_texture_list_03;

NJS_TEXLIST *CannonsCoreKnucklesStageFragmentModelRecordsTextureListPointers[5] = {
    &wood_container_texture_list, &cannons_core_knuckles_breakable_container_models_texture_list_01,
    &cannons_core_knuckles_breakable_container_models_texture_list_02,
    &cannons_core_knuckles_breakable_container_models_texture_list_03, NULL
};

FragmentCollapseSpec wood_container_resource_descriptor[3] = {
#include "assets/stg38D/wood_container_resource_descriptor.inc"
    { wood_container_resource_descriptor_fields_0(&cannons_core_knuckles_breakable_container_models_texture_list_01, &cannons_core_knuckles_breakable_container_models_model_01) },
    { wood_container_resource_descriptor_fields_1(&cannons_core_knuckles_breakable_container_models_texture_list_02, &cannons_core_knuckles_breakable_container_models_model_02) },
    { wood_container_resource_descriptor_fields_2(&cannons_core_knuckles_breakable_container_models_texture_list_03, &cannons_core_knuckles_breakable_container_models_model_03) },
};

FragmentCollapseRenderInfo wood_container_render_bindings[4] = {
#include "assets/stg38D/wood_container_word_values.inc"
    { wood_container_word_values_fields_0(&wood_container_texture_list, 0) },
    { wood_container_word_values_fields_1(&cannons_core_knuckles_breakable_container_models_texture_list_01, 0) },
    { wood_container_word_values_fields_2(&cannons_core_knuckles_breakable_container_models_texture_list_02, 0) },
    { wood_container_word_values_fields_3(&cannons_core_knuckles_breakable_container_models_texture_list_03, 0) },
};

CCL_INFO wood_container_collision_shapes[1] = {
ASSET_wood_container_collision_shapes
};

#include "samt/core.h"

char RingPlacementTaskName[5] __attribute__((aligned(4))) = "Ring";

#include "assets/stg38D/placement_target_mode.inc"
#endif

#ifdef STAGE_41_PLACEMENT_TARGET_CHUNK_MODELS_BINDINGS
#include "assets/stg41D/breakable_container_runtime.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#include "samt/sonic/c_colli/ccl_info.h"

#include "common/model_render_info.h"

#include "common/wood_container.h"

extern NJS_TEXLIST wood_container_texture_list;
extern NJS_TEXLIST woodContainerFirstFragmentTextures;
extern NJS_TEXLIST woodContainerSecondFragmentTextures;
extern NJS_TEXLIST woodContainerThirdFragmentTextures;
extern NJS_CNK_MODEL woodContainerFirstFragmentModel;
extern NJS_CNK_MODEL woodContainerSecondFragmentModel;
extern NJS_CNK_MODEL woodContainerThirdFragmentModel;

NJS_TEXLIST *wild_canyon_2p_breakable_container_runtime_texture_list_table[5] = { &wood_container_texture_list, &woodContainerFirstFragmentTextures, &woodContainerSecondFragmentTextures, &woodContainerThirdFragmentTextures, NULL };

WoodFragmentSpec wood_container_resource_descriptor[3] = {
#include "assets/stg41D/wood_container_resource_descriptor.inc"
    { wood_container_resource_descriptor_fields_0(&woodContainerFirstFragmentTextures, &woodContainerFirstFragmentModel) },
    { wood_container_resource_descriptor_fields_1(&woodContainerSecondFragmentTextures, &woodContainerSecondFragmentModel) },
    { wood_container_resource_descriptor_fields_2(&woodContainerThirdFragmentTextures, &woodContainerThirdFragmentModel) },
};

ModelRenderInfo wood_container_render_bindings[4] = {
#include "assets/stg41D/wood_container_word_values.inc"
    { wood_container_word_values_fields_0(&wood_container_texture_list, NULL) },
    { wood_container_word_values_fields_1(&woodContainerFirstFragmentTextures, NULL) },
    { wood_container_word_values_fields_2(&woodContainerSecondFragmentTextures, NULL) },
    { wood_container_word_values_fields_3(&woodContainerThirdFragmentTextures, NULL) },
};

CCL_INFO wood_container_collision_shapes[1] = {
ASSET_wood_container_collision_shapes
};

char RingPlacementTaskName[5] __attribute__((aligned(4))) = "Ring";

#include "assets/stg41D/breakable_container_runtime_collision.inc"
#endif

#include "src/OBJECT/shared/assets/terrain/placement/placement_target_chunk_models.inc"

#ifdef STAGE_38_PLACEMENT_TARGET_CHUNK_MODELS_BINDINGS

#include "samt/sonic/c_colli/ccl_info.h"

#include "common/model_render_info.h"

extern NJS_TEXLIST PlacementTargetBaseTextures;
extern NJS_TEXLIST PlacementTargetFlareTextures;
extern NJS_TEXLIST PlacementTargetAccentTextures;
extern NJS_TEXLIST shared_placement_target_texture_list;

NJS_TEXLIST *cannons_core_knuckles_placement_target_models_texture_list_table[5] = { &PlacementTargetBaseTextures, &PlacementTargetFlareTextures, &PlacementTargetAccentTextures, &shared_placement_target_texture_list, NULL };

ModelRenderInfo PlacementTargetGinjaModels = {
#include "assets/stg38D/PlacementTargetGinjaModels.inc"
    PlacementTargetGinjaModels_fields_0(&PlacementTargetBaseTextures, NULL)
};

CCL_INFO PlacementTargetCollision = {
ASSET_PlacementTargetCollision
};

NJS_VECTOR PlacementTargetFlarePoint = {
ASSET_PlacementTargetFlarePoint
};

Float PlacementTargetFlareSize =
ASSET_PlacementTargetFlareSize
;
#endif

#ifdef STAGE_41_PLACEMENT_TARGET_CHUNK_MODELS_BINDINGS

#ifndef __cdecl
#define __cdecl
#endif

#include "common/model_render_info.h"


#include <common/placement_target_assets.h>

extern NJS_TEXLIST shared_placement_target_texture_list;

NJS_TEXLIST *wild_canyon_2p_placement_target_models_texture_list_table[5] = {
#include "assets/stg41D/wild_canyon_2p_placement_target_models_texture_list_table.inc"
    wild_canyon_2p_placement_target_models_texture_list_table_fields_0(&PlacementTargetBaseTextures, &PlacementTargetFlareTextures, &PlacementTargetAccentTextures, &shared_placement_target_texture_list),
};

ModelRenderInfo PlacementTargetGinjaModels = {
#include "assets/stg41D/PlacementTargetGinjaModels.inc"
    PlacementTargetGinjaModels_fields_0(&PlacementTargetBaseTextures, NULL)
};

CCL_INFO PlacementTargetCollision = {
ASSET_PlacementTargetCollision
};

NJS_POINT3 PlacementTargetFlarePoint = {
ASSET_PlacementTargetFlarePoint
};

f32 PlacementTargetFlareSize =
ASSET_PlacementTargetFlareSize
;

f32 PlacementTargetFlareOffset =
ASSET_PlacementTargetFlareOffset
;
#endif

#ifdef STAGE_57_PLACEMENT_TARGET_CHUNK_MODELS_BINDINGS

NJS_TEXLIST *metal_harbor_2p_placement_target_models_texture_list_table[5] = {
#include "assets/stg57D/metal_harbor_2p_placement_target_models_texture_list_table.inc"
    metal_harbor_2p_placement_target_models_texture_list_table_fields_0(&PlacementTargetBaseTextures, &PlacementTargetFlareTextures, &PlacementTargetAccentTextures, &shared_placement_target_texture_list),
};
#endif
