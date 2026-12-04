#ifdef STAGE_25_RING_TARGET_MODELS_BINDINGS
#include "assets/stg25D/chao_key_display_resources.inc"

#include "samt/core.h"
#include "OBJECT/debris_piece_canonical_types.h"
#include "common/model_render_info.h"
#include "samt/ninja/njchunk.h"
#include "samt/sonic/c_colli/ccl_info.h"


extern NJS_TEXLIST ModelDisplayTextures;
extern NJS_TEXLIST chaoKeyTextures;
extern NJS_TEXLIST shared_sikake_38_39_models_texture_lists_4;
extern NJS_TEXLIST shared_sikake_38_39_models_texture_lists_5;
extern NJS_TEXLIST shared_sikake_38_39_models_texture_lists_6;
extern NJS_CNK_MODEL shared_sikake_38_39_models_chunk_models_4;
extern NJS_CNK_MODEL shared_sikake_38_39_models_chunk_models_5;
extern NJS_CNK_MODEL shared_sikake_38_39_models_chunk_models_6;

NJS_TEXLIST *death_chamber_chao_key_display_resources_texture_lists[6] = {
#include "assets/stg25D/death_chamber_chao_key_display_resources_texture_lists.inc"
    death_chamber_chao_key_display_resources_texture_lists_fields_0(&ModelDisplayTextures, &shared_sikake_38_39_models_texture_lists_4, &shared_sikake_38_39_models_texture_lists_5, &shared_sikake_38_39_models_texture_lists_6, &chaoKeyTextures),
};

DebrisPiece death_chamber_chao_key_display_resources_debris_pieces[9] = {
#include "assets/stg25D/death_chamber_chao_key_display_resources_debris_pieces.inc"
death_chamber_chao_key_display_resources_debris_pieces_fields_0(&shared_sikake_38_39_models_texture_lists_4, &shared_sikake_38_39_models_chunk_models_4, &shared_sikake_38_39_models_texture_lists_4, &shared_sikake_38_39_models_chunk_models_4, &shared_sikake_38_39_models_texture_lists_4, &shared_sikake_38_39_models_chunk_models_4, &shared_sikake_38_39_models_texture_lists_5, &shared_sikake_38_39_models_chunk_models_5, &shared_sikake_38_39_models_texture_lists_4, &shared_sikake_38_39_models_chunk_models_4, &shared_sikake_38_39_models_texture_lists_5, &shared_sikake_38_39_models_chunk_models_5, &shared_sikake_38_39_models_texture_lists_5, &shared_sikake_38_39_models_chunk_models_5, &shared_sikake_38_39_models_texture_lists_4, &shared_sikake_38_39_models_chunk_models_4, &shared_sikake_38_39_models_texture_lists_6, &shared_sikake_38_39_models_chunk_models_6)
};

ModelRenderInfo ModelDisplayCache[3] = {
#include "assets/stg25D/ModelDisplayCache.inc"
    { ModelDisplayCache_fields_0(&ModelDisplayTextures, NULL) },
    { ModelDisplayCache_fields_1(&shared_sikake_38_39_models_texture_lists_4, NULL) },
    { ModelDisplayCache_fields_2(&shared_sikake_38_39_models_texture_lists_5, NULL) },
};

CCL_INFO death_chamber_chao_key_display_resources_collision_shapes = {
ASSET_death_chamber_chao_key_display_resources_collision_shapes
};

#include "assets/stg25D/ring_target_models.inc"
#endif

#ifdef STAGE_40_RING_TARGET_MODELS_BINDINGS
#include "assets/stg40D/wood_container_texture_list_vertex_streams.inc"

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
/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"
#include <STAGE/stage_texture_binding.h>
typedef struct {
    Uint16 count;
    Uint16 countPadding;
    OBJ_ITEMENTRY *entries;
} StageItemTableGC;
typedef char CheckSize_StageItemTableGC[(sizeof(StageItemTableGC) == 8) ? 1 : -1];
typedef struct {
    Uint32 flags;
    void *entries;
} StagePlayerRegion;
typedef char CheckSize_StagePlayerRegion[(sizeof(StagePlayerRegion) == 8) ? 1 : -1];
typedef struct {Sint32 axis[3];} StageAxisMap;
typedef char CheckSize_StageAxisMap[(sizeof(StageAxisMap) == 12) ? 1 : -1];
typedef struct {
    Uint32 bindingWord;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *drawModel;
} SpringAssetBinding;
typedef char CheckSize_SpringAssetBinding[(sizeof(SpringAssetBinding) == 16) ? 1 : -1];
typedef struct {
    Uint32 flags;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *clip;
} ClipTextureBinding;
typedef char CheckSize_ClipTextureBinding[(sizeof(ClipTextureBinding) == 16) ? 1 : -1];
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#include "OBJECT/chunk_geometry.h"
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24) == 24) ? 1 : -1];
typedef struct {
    Uint32 packed;
    NJS_POINT3 **slot;
} CONTROL_SLOT;
typedef char CheckSize_CONTROL_SLOT[(sizeof(CONTROL_SLOT) == 8) ? 1 : -1];
typedef struct {
    NJS_TEXLIST *list;
    Uint32 reserved;
} TextureListReference;
typedef char CheckSize_TextureListReference[(sizeof(TextureListReference) == 8) ? 1 : -1];
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[8];
    Uint32 end;
} CnkNormalStream8;
typedef char CheckSize_CnkNormalStream8[(sizeof(CnkNormalStream8) == 204) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[26];
    Uint32 end;
} CnkNormalStream26;
typedef char CheckSize_CnkNormalStream26[(sizeof(CnkNormalStream26) == 636) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;
typedef char CheckSize_CnkNormalStream16[(sizeof(CnkNormalStream16) == 396) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[22];
    Uint32 end;
} CnkNormalStream22;
typedef char CheckSize_CnkNormalStream22[(sizeof(CnkNormalStream22) == 540) ? 1 : -1];
extern char final_chase_scene_sikake_18_128_texture_name[14];
extern char final_chase_scene_sikake_19_128_texture_name[14];
extern NJS_TEXNAME final_chase_scene_texture_names_07[2];
extern NJS_TEXLIST wood_container_texture_list;
extern Sint16 final_chase_wood_container_chunk_model_polygon_commands[86];
extern CnkNormalStream8 final_chase_scene_vertices_05_01;
extern NJS_CNK_MODEL wood_container_chunk_model;
extern NJS_POINT3 final_chase_scene_positions_02[8];
extern NJS_VECTOR final_chase_scene_normals_01_02[8];
extern NJS_TEX final_chase_scene_uvs_02_02[20];
extern GJS_ARRAY final_chase_scene_vertex_arrays_02[4];
extern GJS_MATERIAL final_chase_scene_mesh_materials_02[10];
extern GJS_MATERIAL final_chase_scene_mesh_materials_01_02[1];
extern Uint8 final_chase_scene_display_list_02[32];
extern Uint8 final_chase_scene_display_list_01_02[96];
extern GJS_MESHSET final_chase_scene_mesh_sets_02_01[2];
extern GJS_MODEL wood_container_model;
extern NJS_TEXNAME final_chase_scene_texture_descriptors_05_01[1];
extern NJS_TEXLIST final_chase_scene_texture_list_05;
extern Sint16 final_chase_scene_polygons_04[216];
extern CnkNormalStream26 final_chase_scene_vertices_04;
extern NJS_CNK_MODEL final_chase_scene_model_32;
extern NJS_TEXNAME final_chase_scene_texture_descriptors_06_01[1];
extern NJS_TEXLIST final_chase_scene_texture_list_06;
extern Sint16 final_chase_scene_polygons_05[132];
extern CnkNormalStream16 final_chase_scene_vertices_05_02;
extern NJS_CNK_MODEL final_chase_scene_model_33;
extern NJS_TEXNAME final_chase_scene_texture_descriptors_07_01[1];
extern NJS_TEXLIST final_chase_scene_texture_list_07;
extern Sint16 final_chase_scene_polygons_06[198];
extern CnkNormalStream22 final_chase_scene_vertices_06;
extern NJS_CNK_MODEL final_chase_scene_model_34;

char final_chase_scene_sikake_18_128_texture_name[14] __attribute__((aligned(4))) = "sikake_18_128";

char final_chase_scene_sikake_19_128_texture_name[14] __attribute__((aligned(4))) = "sikake_19_128";

NJS_TEXNAME final_chase_scene_texture_names_07[2] = {
#include "assets/stg40D/final_chase_scene_texture_names_07.inc"
    { final_chase_scene_texture_names_07_fields_0(final_chase_scene_sikake_18_128_texture_name) },
    { final_chase_scene_texture_names_07_fields_1(final_chase_scene_sikake_19_128_texture_name) },
};

NJS_TEXLIST wood_container_texture_list = {
#include "assets/stg40D/wood_container_texture_list.inc"
    wood_container_texture_list_fields_0(final_chase_scene_texture_names_07)
};

Sint16 final_chase_wood_container_chunk_model_polygon_commands[86] = {
ASSET_lbl_40_data_80EE0
};

CnkNormalStream8 final_chase_scene_vertices_05_01 = {
ASSET_final_chase_scene_vertices_05_01
};

NJS_CNK_MODEL wood_container_chunk_model = {
#include "assets/stg40D/wood_container_chunk_model.inc"
    wood_container_chunk_model_fields_0((Sint32*)&final_chase_scene_vertices_05_01, final_chase_wood_container_chunk_model_polygon_commands)
};

NJS_POINT3 final_chase_scene_positions_02[8] = {
ASSET_final_chase_scene_positions_02
};

NJS_VECTOR final_chase_scene_normals_01_02[8] = {
ASSET_final_chase_scene_normals_01_02
};

NJS_TEX final_chase_scene_uvs_02_02[20] = {
ASSET_final_chase_scene_uvs_02_02
};

GJS_ARRAY final_chase_scene_vertex_arrays_02[4] = {
#include "assets/stg40D/final_chase_scene_vertex_arrays_02.inc"
    { final_chase_scene_vertex_arrays_02_fields_0(final_chase_scene_positions_02) },
    { final_chase_scene_vertex_arrays_02_fields_1(final_chase_scene_normals_01_02) },
    { final_chase_scene_vertex_arrays_02_fields_2(final_chase_scene_uvs_02_02) },
    { final_chase_scene_vertex_arrays_02_fields_3(NULL) },
};

GJS_MATERIAL final_chase_scene_mesh_materials_02[10] = {
ASSET_final_chase_scene_mesh_materials_02
};

GJS_MATERIAL final_chase_scene_mesh_materials_01_02[1] = {
ASSET_final_chase_scene_mesh_materials_01_02
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 final_chase_scene_display_list_02[32] __attribute__((aligned(32))) = {
ASSET_final_chase_scene_display_list_02
};

Uint8 final_chase_scene_display_list_01_02[96] __attribute__((aligned(32))) = {
ASSET_final_chase_scene_display_list_01_02
};

GJS_MESHSET final_chase_scene_mesh_sets_02_01[2] = {
#include "assets/stg40D/final_chase_scene_mesh_sets_02_01.inc"
    { final_chase_scene_mesh_sets_02_01_fields_0(final_chase_scene_mesh_materials_02, final_chase_scene_display_list_02) },
    { final_chase_scene_mesh_sets_02_01_fields_1(final_chase_scene_mesh_materials_01_02, final_chase_scene_display_list_01_02) },
};

GJS_MODEL wood_container_model = {
#include "assets/stg40D/wood_container_model.inc"
    wood_container_model_fields_0(final_chase_scene_vertex_arrays_02, NULL, final_chase_scene_mesh_sets_02_01, NULL)
};

NJS_TEXNAME final_chase_scene_texture_descriptors_05_01[1] = {
#include "assets/stg40D/final_chase_scene_texture_descriptors_05_01.inc"
    { final_chase_scene_texture_descriptors_05_01_fields_0(final_chase_scene_sikake_18_128_texture_name) },
};

NJS_TEXLIST final_chase_scene_texture_list_05 = {
#include "assets/stg40D/final_chase_scene_texture_list_05.inc"
    final_chase_scene_texture_list_05_fields_0(final_chase_scene_texture_descriptors_05_01)
};

Sint16 final_chase_scene_polygons_04[216] = {
ASSET_final_chase_scene_polygons_04
};

CnkNormalStream26 final_chase_scene_vertices_04 = {
ASSET_final_chase_scene_vertices_04
};

NJS_CNK_MODEL final_chase_scene_model_32 = {
#include "assets/stg40D/final_chase_scene_model_32.inc"
    final_chase_scene_model_32_fields_0((Sint32*)&final_chase_scene_vertices_04, final_chase_scene_polygons_04)
};

NJS_TEXNAME final_chase_scene_texture_descriptors_06_01[1] = {
#include "assets/stg40D/final_chase_scene_texture_descriptors_06_01.inc"
    { final_chase_scene_texture_descriptors_06_01_fields_0(final_chase_scene_sikake_18_128_texture_name) },
};

NJS_TEXLIST final_chase_scene_texture_list_06 = {
#include "assets/stg40D/final_chase_scene_texture_list_06.inc"
    final_chase_scene_texture_list_06_fields_0(final_chase_scene_texture_descriptors_06_01)
};

Sint16 final_chase_scene_polygons_05[132] = {
ASSET_final_chase_scene_polygons_05
};

CnkNormalStream16 final_chase_scene_vertices_05_02 = {
ASSET_final_chase_scene_vertices_05_02
};

NJS_CNK_MODEL final_chase_scene_model_33 = {
#include "assets/stg40D/final_chase_scene_model_33.inc"
    final_chase_scene_model_33_fields_0((Sint32*)&final_chase_scene_vertices_05_02, final_chase_scene_polygons_05)
};

NJS_TEXNAME final_chase_scene_texture_descriptors_07_01[1] = {
#include "assets/stg40D/final_chase_scene_texture_descriptors_07_01.inc"
    { final_chase_scene_texture_descriptors_07_01_fields_0(final_chase_scene_sikake_18_128_texture_name) },
};

NJS_TEXLIST final_chase_scene_texture_list_07 = {
#include "assets/stg40D/final_chase_scene_texture_list_07.inc"
    final_chase_scene_texture_list_07_fields_0(final_chase_scene_texture_descriptors_07_01)
};

Sint16 final_chase_scene_polygons_06[198] = {
ASSET_final_chase_scene_polygons_06
};

CnkNormalStream22 final_chase_scene_vertices_06 = {
ASSET_final_chase_scene_vertices_06
};

NJS_CNK_MODEL final_chase_scene_model_34 = {
#include "assets/stg40D/final_chase_scene_model_34.inc"
    final_chase_scene_model_34_fields_0((Sint32*)&final_chase_scene_vertices_06, final_chase_scene_polygons_06)
};

#include "assets/stg40D/breakable_container_r.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#include "samt/sonic/c_colli/ccl_info.h"

#include "common/fragment_collapse.h"

extern NJS_TEXLIST wood_container_texture_list;
extern NJS_TEXLIST final_chase_scene_texture_list_05;
extern NJS_CNK_MODEL final_chase_scene_model_32;
extern NJS_TEXLIST final_chase_scene_texture_list_06;
extern NJS_CNK_MODEL final_chase_scene_model_33;
extern NJS_TEXLIST final_chase_scene_texture_list_07;
extern NJS_CNK_MODEL final_chase_scene_model_34;

NJS_TEXLIST *FinalChaseBreakableContainerRuntimeTextureListPointers[5] = {
#include "assets/stg40D/FinalChaseBreakableContainerRuntimeTextureListPointers.inc"
    FinalChaseBreakableContainerRuntimeTextureListPointers_fields_0(&wood_container_texture_list, &final_chase_scene_texture_list_05, &final_chase_scene_texture_list_06, &final_chase_scene_texture_list_07),
};

FragmentCollapseSpec wood_container_resource_descriptor[3] = {
#include "assets/stg40D/wood_container_resource_descriptor.inc"
    { wood_container_resource_descriptor_fields_0(&final_chase_scene_texture_list_05, &final_chase_scene_model_32) },
    { wood_container_resource_descriptor_fields_1(&final_chase_scene_texture_list_06, &final_chase_scene_model_33) },
    { wood_container_resource_descriptor_fields_2(&final_chase_scene_texture_list_07, &final_chase_scene_model_34) },
};

FragmentCollapseRenderInfo wood_container_render_bindings[4] = {
#include "assets/stg40D/wood_container_word_values.inc"
    { wood_container_word_values_fields_0(&wood_container_texture_list, 0) },
    { wood_container_word_values_fields_1(&final_chase_scene_texture_list_05, 0) },
    { wood_container_word_values_fields_2(&final_chase_scene_texture_list_06, 0) },
    { wood_container_word_values_fields_3(&final_chase_scene_texture_list_07, 0) },
};

CCL_INFO wood_container_collision_shapes[1] = {
ASSET_wood_container_collision_shapes
};

#include "assets/stg40D/ring_target_models.inc"
#endif

#ifdef STAGE_49_RING_TARGET_MODELS_BINDINGS
#include "assets/stg49D/ring_target_models.inc"
#endif

#ifdef STAGE_51_RING_TARGET_MODELS_BINDINGS
#include "assets/stg51D/iron_container_render_data.inc"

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
#include "common/iron_container.h"





extern NJS_TEXLIST wood_container_texture_list;
extern NJS_TEXLIST woodContainerFirstFragmentTextures;
extern NJS_CNK_MODEL woodContainerFirstFragmentModel;
extern NJS_TEXLIST woodContainerSecondFragmentTextures;
extern NJS_CNK_MODEL woodContainerSecondFragmentModel;
extern NJS_TEXLIST woodContainerThirdFragmentTextures;
extern NJS_CNK_MODEL woodContainerThirdFragmentModel;

NJS_TEXLIST *short_deck_2p_iron_container_render_texture_list_table[5] = {
#include "assets/stg51D/short_deck_2p_iron_container_render_texture_list_table.inc"
    short_deck_2p_iron_container_render_texture_list_table_fields_0(&wood_container_texture_list, &woodContainerFirstFragmentTextures, &woodContainerSecondFragmentTextures, &woodContainerThirdFragmentTextures),
};

IronFragmentSpec wood_container_resource_descriptor[3] = {
#include "assets/stg51D/wood_container_resource_descriptor.inc"
    { wood_container_resource_descriptor_fields_0(&woodContainerFirstFragmentTextures, &woodContainerFirstFragmentModel) },
    { wood_container_resource_descriptor_fields_1(&woodContainerSecondFragmentTextures, &woodContainerSecondFragmentModel) },
    { wood_container_resource_descriptor_fields_2(&woodContainerThirdFragmentTextures, &woodContainerThirdFragmentModel) },
};

IronRenderInfo wood_container_render_bindings[4] = {
#include "assets/stg51D/wood_container_word_values.inc"
    { wood_container_word_values_fields_0(&wood_container_texture_list, NULL) },
    { wood_container_word_values_fields_1(&woodContainerFirstFragmentTextures, NULL) },
    { wood_container_word_values_fields_2(&woodContainerSecondFragmentTextures, NULL) },
    { wood_container_word_values_fields_3(&woodContainerThirdFragmentTextures, NULL) },
};

CCL_INFO wood_container_collision_shapes = {
ASSET_wood_container_collision_shapes
};

#include "assets/stg51D/ring_target_models.inc"
#endif

#ifdef STAGE_55_RING_TARGET_MODELS_BINDINGS
#include "assets/stg55D/wood_container_runtime.inc"

#include "common/wood_container.h"

extern NJS_TEXLIST wood_container_texture_list;
extern NJS_TEXLIST woodContainerFirstFragmentTextures;
extern NJS_CNK_MODEL woodContainerFirstFragmentModel;
extern NJS_TEXLIST woodContainerSecondFragmentTextures;
extern NJS_CNK_MODEL woodContainerSecondFragmentModel;
extern NJS_TEXLIST woodContainerThirdFragmentTextures;
extern NJS_CNK_MODEL woodContainerThirdFragmentModel;

NJS_TEXLIST *lost_colony_2p_wood_container_runtime_texture_list_table[5] = {
#include "assets/stg55D/lost_colony_2p_wood_container_runtime_texture_list_table.inc"
    lost_colony_2p_wood_container_runtime_texture_list_table_fields_0(&wood_container_texture_list, &woodContainerFirstFragmentTextures, &woodContainerSecondFragmentTextures, &woodContainerThirdFragmentTextures),
};

WoodFragmentSpec wood_container_resource_descriptor[3] = {
#include "assets/stg55D/wood_container_resource_descriptor.inc"
    { wood_container_resource_descriptor_fields_0(&woodContainerFirstFragmentTextures, &woodContainerFirstFragmentModel) },
    { wood_container_resource_descriptor_fields_1(&woodContainerSecondFragmentTextures, &woodContainerSecondFragmentModel) },
    { wood_container_resource_descriptor_fields_2(&woodContainerThirdFragmentTextures, &woodContainerThirdFragmentModel) },
};

ModelRenderInfo wood_container_render_bindings[4] = {
#include "assets/stg55D/wood_container_word_values.inc"
    { wood_container_word_values_fields_0(&wood_container_texture_list, NULL) },
    { wood_container_word_values_fields_1(&woodContainerFirstFragmentTextures, NULL) },
    { wood_container_word_values_fields_2(&woodContainerSecondFragmentTextures, NULL) },
    { wood_container_word_values_fields_3(&woodContainerThirdFragmentTextures, NULL) },
};

CCL_INFO wood_container_collision_shapes[1] = {
ASSET_wood_container_collision_shapes
};

#include "assets/stg55D/ring_target_models.inc"
#endif

#include "src/STAGE/shared/assets/collectible/rings/ring_target_models.inc"

#ifdef STAGE_25_RING_TARGET_MODELS_BINDINGS

#include "common/model_render_info.h"
#include "samt/sonic/c_colli/ccl_info.h"

#include <common/placement_target_assets.h>

extern NJS_TEXLIST shared_ring_target_models_texture_lists;

NJS_TEXLIST *death_chamber_ring_target_models_texture_lists[5] = {
#include "assets/stg25D/death_chamber_ring_target_models_texture_lists.inc"
    death_chamber_ring_target_models_texture_lists_fields_0(&PlacementTargetBaseTextures, &PlacementTargetFlareTextures, &PlacementTargetAccentTextures, &shared_ring_target_models_texture_lists),
};

ModelRenderInfo PlacementTargetGinjaModels = {
#include "assets/stg25D/PlacementTargetGinjaModels.inc"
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

#ifdef STAGE_40_RING_TARGET_MODELS_BINDINGS

#include "common/model_render_info.h"
#include "samt/sonic/c_colli/ccl_info.h"

#include <common/placement_target_assets.h>

extern NJS_TEXLIST shared_ring_target_models_texture_lists;

NJS_TEXLIST *final_chase_ring_target_models_texture_list_table[5] = {
#include "assets/stg40D/final_chase_ring_target_models_texture_list_table.inc"
    final_chase_ring_target_models_texture_list_table_fields_0(&PlacementTargetBaseTextures, &PlacementTargetFlareTextures, &PlacementTargetAccentTextures, &shared_ring_target_models_texture_lists),
};

ModelRenderInfo PlacementTargetGinjaModels = {
#include "assets/stg40D/PlacementTargetGinjaModels.inc"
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

#ifdef STAGE_49_RING_TARGET_MODELS_BINDINGS

#include "samt/sonic/c_colli/ccl_info.h"

#include "common/model_render_info.h"

#include <common/placement_target_assets.h>

extern NJS_TEXLIST shared_ring_target_models_texture_lists;

NJS_TEXLIST *aquatic_mine_2p_ring_target_models_texture_list_table[5] = {
#include "assets/stg49D/aquatic_mine_2p_ring_target_models_texture_list_table.inc"
    aquatic_mine_2p_ring_target_models_texture_list_table_fields_0(&PlacementTargetBaseTextures, &PlacementTargetFlareTextures, &PlacementTargetAccentTextures, &shared_ring_target_models_texture_lists),
};

ModelRenderInfo PlacementTargetGinjaModels = {
#include "assets/stg49D/PlacementTargetGinjaModels.inc"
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

#include "assets/stg49D/placementtargetflareoffset.inc"

#include "samt/core.h"

f32 PlacementTargetFlareOffset =
ASSET_PlacementTargetFlareOffset
;
#endif

#ifdef STAGE_51_RING_TARGET_MODELS_BINDINGS

#ifndef __cdecl
#define __cdecl
#endif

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
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/set.h"
#include "common/model_render_info.h"





#include <common/placement_target_assets.h>

extern NJS_TEXLIST shared_ring_target_models_texture_lists;

NJS_TEXLIST *short_deck_2p_ring_target_models_texture_list_table[5] = {
#include "assets/stg51D/short_deck_2p_ring_target_models_texture_list_table.inc"
    short_deck_2p_ring_target_models_texture_list_table_fields_0(&PlacementTargetBaseTextures, &PlacementTargetFlareTextures, &PlacementTargetAccentTextures, &shared_ring_target_models_texture_lists),
};

ModelRenderInfo PlacementTargetGinjaModels = {
#include "assets/stg51D/PlacementTargetGinjaModels.inc"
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

#ifdef STAGE_55_RING_TARGET_MODELS_BINDINGS

#include "common/model_render_info.h"
#include "samt/sonic/c_colli/ccl_info.h"

NJS_TEXLIST *lost_colony_2p_ring_target_models_texture_list_table[5] = {
#include "assets/stg55D/lost_colony_2p_ring_target_models_texture_list_table.inc"
    lost_colony_2p_ring_target_models_texture_list_table_fields_0(&PlacementTargetBaseTextures, &PlacementTargetFlareTextures, &PlacementTargetAccentTextures, &shared_ring_target_models_texture_lists),
};

ModelRenderInfo PlacementTargetGinjaModels = {
#include "assets/stg55D/PlacementTargetGinjaModels.inc"
    PlacementTargetGinjaModels_fields_0(&PlacementTargetBaseTextures, NULL)
};

CCL_INFO PlacementTargetCollision = {
ASSET_PlacementTargetCollision
};

NJS_VECTOR PlacementTargetFlarePoint = {
ASSET_PlacementTargetFlarePoint
};
f32 PlacementTargetFlareSize =
ASSET_PlacementTargetFlareSize
;
f32 PlacementTargetFlareOffset =
ASSET_PlacementTargetFlareOffset
;
#endif
