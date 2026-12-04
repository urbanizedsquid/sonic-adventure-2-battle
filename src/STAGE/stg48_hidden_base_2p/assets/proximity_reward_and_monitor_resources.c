#include "assets/stg48D/scene_tail.inc"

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
#include "samt/ninja/njtexture.h"
#include "stddef.h"
#include <STAGE/stage_texture_binding.h>
typedef struct {
    Uint16 count;
    Uint16 countPadding;
    OBJ_ITEMENTRY *entries;
} StageItemTableGC;
typedef struct {
    Uint32 flags;
    void *entries;
} StagePlayerRegion;
typedef struct {Sint32 axis[3];} StageAxisMap;
typedef struct {
    Uint32 bindingWord;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *drawModel;
} SpringAssetBinding;
typedef struct {
    Uint32 flags;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *clip;
} ClipTextureBinding;
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#include <OBJECT/chunk_geometry.h>
typedef struct {
    Uint32 packed;
    NJS_POINT3 **slot;
} CONTROL_SLOT;
typedef struct {
    NJS_TEXLIST *list;
    Uint32 reserved;
} TextureListReference;


#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
/* Existing domain type from independent_upgrade_helpers_gc_local.h; no unrelated player declarations are needed by this DATA-only provider. */
typedef struct PickupDescriptor {
    int character;
    int equipmentSelectorWord;
    s32 equipment;
    int unlock;
    void (*opaqueCallbackBeforeDisplay)(task*);
    void (*display)(task*);
    void (*update)(task*);
    NJS_CNK_OBJECT *object;
    u32 original20;
} PickupDescriptor;
#include "include/chao/shared/al_particle_gc_local.h"
#include "OBJECT/debris_piece_canonical_types.h"
typedef struct CachedRenderBinding {
    Uint32 flags;
    NJS_TEXLIST *textures;
    void *renderBindingPointer;
    void *cachedModel;
} CachedRenderBinding;
typedef struct RuntimeHarmonic {
    int frequency;
    Float amplitude;
} RuntimeHarmonic;
typedef struct RuntimeRewardAction {
    Sint32 action;
    void (*callback)(task*,Sint32);
} RuntimeRewardAction;
typedef struct {
    NJS_MOTION *motion;
    Sint16 type;
    Sint16 next;
    Float opaqueFloatAfterType;
    Float step;
} VariantMotionEntry;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[14];
    Uint32 end;
} CnkNormalStream14;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[30];
    Uint32 end;
} CnkNormalStream30;
extern void GroundMonitorGrantRing10(task*,Sint32);
extern void GroundMonitorGrantLife(task*,Sint32);
extern void GroundMonitorGrantRing5(task*,Sint32);
extern void GroundMonitorGrantSpecial(task*,Sint32);
extern void GroundMonitorGrantRing20(task*,Sint32);
extern void GroundItemGrantBarrier(task*,Sint32);
extern void GroundItemGrantGrowth(task*,Sint32);
extern void GroundItemGrantMechHP12(task*,Sint32);
extern void GroundItemGrantThunderBarrier(task*,Sint32);
extern void GroundItemGrantNone(task*,Sint32);
extern void GroundItemGrantInvincibility(task*,Sint32);
extern void ItemMonitorGrantRing10(task*,Sint32);
extern void ItemMonitorGrantLife(task*,Sint32);
extern void ItemMonitorGrantRing5(task*,Sint32);
extern void ItemMonitorGrantSpecial(task*,Sint32);
extern void ItemMonitorGrantRing20(task*,Sint32);
extern void GroundMonitorGiveBarrierAndScore(task*,Sint32);
extern void GroundMonitorGrantGrowth(task*,Sint32);
extern void GroundMonitorGrantMechHP12(task*,Sint32);
extern void GroundMonitorGiveThunderBarrierAndScore(task*,Sint32);
extern void GroundMonitorGrantNone(task*,Sint32);
extern void GroundMonitorGiveInvincibilityAndScore(task*,Sint32);
extern NJS_TEXLIST HUDItemIconTextures;
extern NJS_TEXLIST hidden_base_2p_snow_puff_texture_list;
extern char hidden_base_2p_scene_tail_itemp_10ring_texture_name_01[13];
extern char hidden_base_2p_sikake_01_128_texture_name_01[14];
extern char hidden_base_2p_sikake_04_64_texture_name_01[13];
extern Sint16 hidden_base_2p_proximity_reward_model_polygons[60];
extern CnkNormalStream24 hidden_base_2p_vertices_01;
extern NJS_CNK_MODEL ProximityRewardModel;
extern NJS_TEXNAME hidden_base_2p_texture_names_01[3];
extern NJS_TEXLIST ProximityRewardTextures;
extern NJS_POINT3 hidden_base_2p_vertex_arrays_01_attribute_0_points[14];
extern NJS_VECTOR hidden_base_2p_vertex_arrays_01_attribute_1_vectors[14];
extern NJS_TEX hidden_base_2p_vertex_arrays_01_attribute_2_texcoords[50];
extern GJS_ARRAY hidden_base_2p_vertex_arrays_01[4];
extern GJS_MATERIAL proximity_reward_base_model_opaque_meshes_0_materials[10];
extern GJS_MATERIAL proximity_reward_base_model_opaque_meshes_1_materials[1];
extern Uint8 proximity_reward_base_model_opaque_meshes_0_display_list[160];
extern Uint8 proximity_reward_base_model_opaque_meshes_1_display_list[64];
extern GJS_MESHSET proximity_reward_base_model_opaque_meshes[2];
extern GJS_MODEL ProximityRewardBaseModel;
extern NJS_POINT3 hidden_base_2p_vertex_arrays_02_attribute_0_points[37];
extern NJS_VECTOR hidden_base_2p_vertex_arrays_02_attribute_1_vectors[37];
extern NJS_TEX hidden_base_2p_vertex_arrays_02_attribute_2_texcoords[90];
extern GJS_ARRAY hidden_base_2p_vertex_arrays_02[4];
extern GJS_MATERIAL proximity_reward_cover_model_opaque_meshes_0_materials[10];
extern GJS_MATERIAL proximity_reward_cover_model_opaque_meshes_1_materials[1];
extern Uint8 proximity_reward_cover_model_opaque_meshes_0_display_list[320];
extern Uint8 proximity_reward_cover_model_opaque_meshes_1_display_list[64];
extern GJS_MESHSET proximity_reward_cover_model_opaque_meshes[2];
extern GJS_MODEL ProximityRewardCoverModel;
extern NJS_TEXNAME hidden_base_2p_texture_names[3];
extern NJS_TEXLIST hidden_base_2p_texture_list;
extern CCL_INFO GroundMonitorActiveCollision[2];
extern CCL_INFO GroundMonitorBrokenCollision[2];
extern NJS_TEXLIST* hiddenbase_2p_proximity_reward_and_monitor_texture_list_pointers[6];
extern RuntimeRewardAction GroundMonitorActions[11];
extern char ItemGrowthTaskName[11];
extern char hidden_base_2p_itemp_10ring_texture_name_02[13];
extern char hidden_base_2p_sikake_01_128_texture_name_02[14];
extern char hidden_base_2p_sikake_04_64_texture_name_02[13];
extern NJS_TEXNAME hidden_base_2p_texture_names_02[3];
#include <common/item_monitor_assets.h>
extern Sint16 hidden_base_2p_item_monitor_model2_polygons[76];
extern CnkNormalStream30 hidden_base_2p_vertices_02;

extern Sint16 hidden_base_2p_item_monitor_model1_polygons[178];
extern CnkNormalStream14 hidden_base_2p_vertices_03;

extern Sint16 hidden_base_2p_item_monitor_model0_polygons[218];
extern CnkNormalStream14 hidden_base_2p_vertices_04;

extern CCL_INFO ItemMonitorCollision[1];
extern NJS_TEXLIST* hidden_base_2p_texture_list_table_02[4];
extern RuntimeRewardAction ItemMonitorActions[11];
extern NJS_TEXLIST BlendedRadiusChunkTextures;

char hidden_base_2p_scene_tail_itemp_10ring_texture_name_01[13] __attribute__((aligned(4))) = "itemp_10ring";

char hidden_base_2p_sikake_01_128_texture_name_01[14] __attribute__((aligned(4))) = "sikake_01_128";

char hidden_base_2p_sikake_04_64_texture_name_01[13] __attribute__((aligned(4))) = "sikake_04_64";

Sint16 hidden_base_2p_proximity_reward_model_polygons[60] = {
ASSET_scene_tail_signed_halfwords
};

CnkNormalStream24 hidden_base_2p_vertices_01 = {
ASSET_scene_tail_vertex_stream
};

NJS_CNK_MODEL ProximityRewardModel = {
#include "assets/stg48D/ProximityRewardModel.inc"
    ProximityRewardModel_fields_0((Sint32*)&hidden_base_2p_vertices_01, hidden_base_2p_proximity_reward_model_polygons)
};

NJS_TEXNAME hidden_base_2p_texture_names_01[3] = {
#include "assets/stg48D/hidden_base_2p_scene_tail_001124e0_texture_names_01.inc"
    { hidden_base_2p_scene_tail_001124e0_texture_names_01_fields_0(hidden_base_2p_scene_tail_itemp_10ring_texture_name_01) },
    { hidden_base_2p_scene_tail_001124e0_texture_names_01_fields_1(hidden_base_2p_sikake_01_128_texture_name_01) },
    { hidden_base_2p_scene_tail_001124e0_texture_names_01_fields_2(hidden_base_2p_sikake_04_64_texture_name_01) },
};

NJS_TEXLIST ProximityRewardTextures = {
#include "assets/stg48D/ProximityRewardTextures.inc"
    ProximityRewardTextures_fields_0(hidden_base_2p_texture_names_01)
};

NJS_POINT3 hidden_base_2p_vertex_arrays_01_attribute_0_points[14] = {
ASSET_scene_tail_positions
};

NJS_VECTOR hidden_base_2p_vertex_arrays_01_attribute_1_vectors[14] = {
ASSET_scene_tail_normal_stream
};

NJS_TEX hidden_base_2p_vertex_arrays_01_attribute_2_texcoords[50] = {
ASSET_scene_tail_texture_coordinates
};

GJS_ARRAY hidden_base_2p_vertex_arrays_01[4] = {
#include "assets/stg48D/hidden_base_2p_scene_tail_001124e0_vertex_arrays_01.inc"
    { hidden_base_2p_scene_tail_001124e0_vertex_arrays_01_fields_0(hidden_base_2p_vertex_arrays_01_attribute_0_points) },
    { hidden_base_2p_scene_tail_001124e0_vertex_arrays_01_fields_1(hidden_base_2p_vertex_arrays_01_attribute_1_vectors) },
    { hidden_base_2p_scene_tail_001124e0_vertex_arrays_01_fields_2(hidden_base_2p_vertex_arrays_01_attribute_2_texcoords) },
    { hidden_base_2p_scene_tail_001124e0_vertex_arrays_01_fields_3(NULL) },
};

GJS_MATERIAL proximity_reward_base_model_opaque_meshes_0_materials[10] = {
ASSET_scene_tail_materials
};

GJS_MATERIAL proximity_reward_base_model_opaque_meshes_1_materials[1] = {
ASSET_scene_tail_materials_02
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 proximity_reward_base_model_opaque_meshes_0_display_list[160] __attribute__((aligned(32))) = {
ASSET_scene_tail_display_lists
};

Uint8 proximity_reward_base_model_opaque_meshes_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_scene_tail_display_lists_02
};

GJS_MESHSET proximity_reward_base_model_opaque_meshes[2] = {
#include "assets/stg48D/hidden_base_2p_scene_tail_001124e0_mesh_sets_01.inc"
    { hidden_base_2p_scene_tail_001124e0_mesh_sets_01_fields_0(proximity_reward_base_model_opaque_meshes_0_materials, proximity_reward_base_model_opaque_meshes_0_display_list) },
    { hidden_base_2p_scene_tail_001124e0_mesh_sets_01_fields_1(proximity_reward_base_model_opaque_meshes_1_materials, proximity_reward_base_model_opaque_meshes_1_display_list) },
};

GJS_MODEL ProximityRewardBaseModel = {
#include "assets/stg48D/ProximityRewardBaseModel.inc"
    ProximityRewardBaseModel_fields_0(hidden_base_2p_vertex_arrays_01, NULL, proximity_reward_base_model_opaque_meshes, NULL)
};

NJS_POINT3 hidden_base_2p_vertex_arrays_02_attribute_0_points[37] = {
ASSET_scene_tail_positions_02
};

NJS_VECTOR hidden_base_2p_vertex_arrays_02_attribute_1_vectors[37] = {
ASSET_scene_tail_normal_stream_02
};

NJS_TEX hidden_base_2p_vertex_arrays_02_attribute_2_texcoords[90] = {
ASSET_scene_tail_texture_coordinates_02
};

GJS_ARRAY hidden_base_2p_vertex_arrays_02[4] = {
#include "assets/stg48D/hidden_base_2p_scene_tail_001124e0_vertex_arrays_02.inc"
    { hidden_base_2p_scene_tail_001124e0_vertex_arrays_02_fields_0(hidden_base_2p_vertex_arrays_02_attribute_0_points) },
    { hidden_base_2p_scene_tail_001124e0_vertex_arrays_02_fields_1(hidden_base_2p_vertex_arrays_02_attribute_1_vectors) },
    { hidden_base_2p_scene_tail_001124e0_vertex_arrays_02_fields_2(hidden_base_2p_vertex_arrays_02_attribute_2_texcoords) },
    { hidden_base_2p_scene_tail_001124e0_vertex_arrays_02_fields_3(NULL) },
};

GJS_MATERIAL proximity_reward_cover_model_opaque_meshes_0_materials[10] = {
ASSET_scene_tail_materials_04
};

GJS_MATERIAL proximity_reward_cover_model_opaque_meshes_1_materials[1] = {
ASSET_scene_tail_materials_03
};

Uint8 proximity_reward_cover_model_opaque_meshes_0_display_list[320] __attribute__((aligned(32))) = {
ASSET_scene_tail_display_lists_04
};

Uint8 proximity_reward_cover_model_opaque_meshes_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_scene_tail_display_lists_03
};

GJS_MESHSET proximity_reward_cover_model_opaque_meshes[2] = {
#include "assets/stg48D/hidden_base_2p_scene_tail_001124e0_mesh_sets_02.inc"
    { hidden_base_2p_scene_tail_001124e0_mesh_sets_02_fields_0(proximity_reward_cover_model_opaque_meshes_0_materials, proximity_reward_cover_model_opaque_meshes_0_display_list) },
    { hidden_base_2p_scene_tail_001124e0_mesh_sets_02_fields_1(proximity_reward_cover_model_opaque_meshes_1_materials, proximity_reward_cover_model_opaque_meshes_1_display_list) },
};

GJS_MODEL ProximityRewardCoverModel = {
#include "assets/stg48D/ProximityRewardCoverModel.inc"
    ProximityRewardCoverModel_fields_0(hidden_base_2p_vertex_arrays_02, NULL, proximity_reward_cover_model_opaque_meshes, NULL)
};

NJS_TEXNAME hidden_base_2p_texture_names[3] = {
#include "assets/stg48D/hidden_base_2p_scene_tail_001124e0_texture_names.inc"
    { hidden_base_2p_scene_tail_001124e0_texture_names_fields_0(hidden_base_2p_scene_tail_itemp_10ring_texture_name_01) },
    { hidden_base_2p_scene_tail_001124e0_texture_names_fields_1(hidden_base_2p_sikake_01_128_texture_name_01) },
    { hidden_base_2p_scene_tail_001124e0_texture_names_fields_2(hidden_base_2p_sikake_04_64_texture_name_01) },
};

NJS_TEXLIST hidden_base_2p_texture_list = {
#include "assets/stg48D/hidden_base_2p_scene_tail_001124e0_texture_list.inc"
    hidden_base_2p_scene_tail_001124e0_texture_list_fields_0(hidden_base_2p_texture_names)
};

CCL_INFO GroundMonitorActiveCollision[2] = {
ASSET_GroundMonitorActiveCollision
};

CCL_INFO GroundMonitorBrokenCollision[2] = {
ASSET_GroundMonitorBrokenCollision
};

NJS_TEXLIST* hiddenbase_2p_proximity_reward_and_monitor_texture_list_pointers[6] = { &ProximityRewardTextures, &hidden_base_2p_texture_list, &HUDItemIconTextures, &hidden_base_2p_snow_puff_texture_list, &BlendedRadiusChunkTextures, NULL };

RuntimeRewardAction GroundMonitorActions[11] = {
    { 8, GroundMonitorGrantSpecial },
    { 2, GroundMonitorGrantRing5 },
    { 10, GroundMonitorGrantLife },
    { 0, GroundMonitorGrantRing10 },
    { 1, GroundMonitorGrantRing20 },
    { 3, GroundItemGrantBarrier },
    { 4, GroundItemGrantGrowth },
    { 5, GroundItemGrantMechHP12 },
    { 6, GroundItemGrantThunderBarrier },
    { 7, GroundItemGrantNone },
    { 9, GroundItemGrantInvincibility }
};

char ItemGrowthTaskName[11] __attribute__((aligned(4))) = "ExpManExec";

char hidden_base_2p_itemp_10ring_texture_name_02[13] __attribute__((aligned(8))) = "itemp_10ring";

char hidden_base_2p_sikake_01_128_texture_name_02[14] __attribute__((aligned(4))) = "sikake_01_128";

char hidden_base_2p_sikake_04_64_texture_name_02[13] __attribute__((aligned(4))) = "sikake_04_64";

NJS_TEXNAME hidden_base_2p_texture_names_02[3] = {
#include "assets/stg48D/hidden_base_2p_scene_tail_001124e0_texture_names_02.inc"
    { hidden_base_2p_scene_tail_001124e0_texture_names_02_fields_0(hidden_base_2p_itemp_10ring_texture_name_02) },
    { hidden_base_2p_scene_tail_001124e0_texture_names_02_fields_1(hidden_base_2p_sikake_01_128_texture_name_02) },
    { hidden_base_2p_scene_tail_001124e0_texture_names_02_fields_2(hidden_base_2p_sikake_04_64_texture_name_02) },
};

NJS_TEXLIST ItemMonitorTextures = {
#include "assets/stg48D/ItemMonitorTextures.inc"
    ItemMonitorTextures_fields_0(hidden_base_2p_texture_names_02)
};

Sint16 hidden_base_2p_item_monitor_model2_polygons[76] = {
ASSET_scene_tail_signed_halfwords_02
};

CnkNormalStream30 hidden_base_2p_vertices_02 = {
ASSET_scene_tail_vertex_stream_02
};

NJS_CNK_MODEL ItemMonitorModel2 = {
#include "assets/stg48D/ItemMonitorModel2.inc"
    ItemMonitorModel2_fields_0((Sint32*)&hidden_base_2p_vertices_02, hidden_base_2p_item_monitor_model2_polygons)
};

Sint16 hidden_base_2p_item_monitor_model1_polygons[178] = {
ASSET_scene_tail_signed_halfwords_03
};

CnkNormalStream14 hidden_base_2p_vertices_03 = {
ASSET_scene_tail_vertex_stream_03
};

NJS_CNK_MODEL ItemMonitorModel1 = {
#include "assets/stg48D/ItemMonitorModel1.inc"
    ItemMonitorModel1_fields_0((Sint32*)&hidden_base_2p_vertices_03, hidden_base_2p_item_monitor_model1_polygons)
};

Sint16 hidden_base_2p_item_monitor_model0_polygons[218] = {
ASSET_scene_tail_signed_halfwords_04
};

CnkNormalStream14 hidden_base_2p_vertices_04 = {
ASSET_scene_tail_vertex_stream_04
};

NJS_CNK_MODEL ItemMonitorModel0 = {
#include "assets/stg48D/ItemMonitorModel0.inc"
    ItemMonitorModel0_fields_0((Sint32*)&hidden_base_2p_vertices_04, hidden_base_2p_item_monitor_model0_polygons)
};

CCL_INFO ItemMonitorCollision[1] = {
ASSET_ItemMonitorCollision
};

NJS_TEXLIST* hidden_base_2p_texture_list_table_02[4] = { &ItemMonitorTextures, &HUDItemIconTextures, &hidden_base_2p_snow_puff_texture_list, NULL };

RuntimeRewardAction ItemMonitorActions[11] = {
    { 8, ItemMonitorGrantSpecial },
    { 2, ItemMonitorGrantRing5 },
    { 10, ItemMonitorGrantLife },
    { 0, ItemMonitorGrantRing10 },
    { 1, ItemMonitorGrantRing20 },
    { 3, GroundMonitorGiveBarrierAndScore },
    { 4, GroundMonitorGrantGrowth },
    { 5, GroundMonitorGrantMechHP12 },
    { 6, GroundMonitorGiveThunderBarrierAndScore },
    { 7, GroundMonitorGrantNone },
    { 9, GroundMonitorGiveInvincibilityAndScore }
};
