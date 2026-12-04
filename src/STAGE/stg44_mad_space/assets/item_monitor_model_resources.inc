#include "src/STAGE/shared/assets/mad_space_ground_monitor_ring_texture.inc"

#include "assets/stg44D/item_monitor_resource.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[30];
    Uint32 end;
} CnkNormalStream30;
size_assert(CnkNormalStream30, 732);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[14];
    Uint32 end;
} CnkNormalStream14;
size_assert(CnkNormalStream14, 348);

extern char mad_space_item_monitor_itemp_10ring_texture_name[13];

char TextureNameSikake01128[14] __attribute__((aligned(4))) = "sikake_01_128";

char mad_space_item_monitor_sikake_04_64_texture_name[13] __attribute__((aligned(4))) = "sikake_04_64";

NJS_TEXNAME mad_space_item_monitor_texture_descriptors[3] = {
#include "assets/stg44D/mad_space_item_monitor_texture_descriptors.inc"
    { mad_space_item_monitor_texture_descriptors_fields_0(mad_space_item_monitor_itemp_10ring_texture_name) },
    { mad_space_item_monitor_texture_descriptors_fields_1(TextureNameSikake01128) },
    { mad_space_item_monitor_texture_descriptors_fields_2(mad_space_item_monitor_sikake_04_64_texture_name) },
};

NJS_TEXLIST mad_space_item_monitor_texture_list = {
#include "assets/stg44D/mad_space_item_monitor_texture_list.inc"
    mad_space_item_monitor_texture_list_fields_0(mad_space_item_monitor_texture_descriptors)
};

Sint16 mad_space_item_monitor_polygons_01[76] = {
ASSET_mad_space_item_monitor_polygons_01
};

CnkNormalStream30 mad_space_item_monitor_vertices_01 = {
ASSET_mad_space_item_monitor_vertices_01
};

NJS_CNK_MODEL mad_space_item_monitor_model_01 = {
#include "assets/stg44D/mad_space_item_monitor_model_01.inc"
    mad_space_item_monitor_model_01_fields_0((Sint32 *)&mad_space_item_monitor_vertices_01, mad_space_item_monitor_polygons_01)
};

Sint16 mad_space_item_monitor_polygons_02[178] = {
ASSET_mad_space_item_monitor_polygons_02
};

CnkNormalStream14 mad_space_item_monitor_vertices_02 = {
ASSET_mad_space_item_monitor_vertices_02
};

NJS_CNK_MODEL mad_space_item_monitor_model_02 = {
#include "assets/stg44D/mad_space_item_monitor_model_02.inc"
    mad_space_item_monitor_model_02_fields_0((Sint32 *)&mad_space_item_monitor_vertices_02, mad_space_item_monitor_polygons_02)
};

Sint16 mad_space_item_monitor_polygons_03[218] = {
ASSET_mad_space_item_monitor_polygons_03
};

CnkNormalStream14 mad_space_item_monitor_vertices_03 = {
ASSET_mad_space_item_monitor_vertices_03
};

NJS_CNK_MODEL mad_space_item_monitor_model_03 = {
#include "assets/stg44D/mad_space_item_monitor_model_03.inc"
    mad_space_item_monitor_model_03_fields_0((Sint32 *)&mad_space_item_monitor_vertices_03, mad_space_item_monitor_polygons_03)
};

#include "assets/stg44D/floating_monitor_rewa.inc"

#include "samt/core.h"

#include "sa2b_types.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include <stddef.h>
#include "samt/ninja/njtexture.h"


extern NJS_TEXLIST HUDItemIconTextures;
extern NJS_TEXLIST SnowPuffTextureList;
extern NJS_TEXLIST mad_space_item_monitor_texture_list;
extern void ItemMonitorGrantRing10(struct task *, s32);
extern void ItemMonitorGrantLife(struct task *, s32);
extern void ItemMonitorGrantRing5(struct task *, s32);
extern void ItemMonitorGrantSpeedUp(struct task *, s32);
extern void ItemMonitorGrantRing20(struct task *, s32);
extern void GroundMonitorGiveBarrierAndScore(struct task *, s32);
extern void GroundMonitorGrantGrowth(struct task *, s32);
extern void GroundMonitorGrantMechHP12(struct task *, s32);
extern void GroundMonitorGiveThunderBarrierAndScore(struct task *, s32);
extern void GroundMonitorGrantNone(struct task *, s32);
extern void GroundMonitorGiveInvincibilityAndScore(struct task *, s32);

CCL_INFO MadSpaceItemMonitorCollision[1] = {
ASSET_MadSpaceItemMonitorCollision
};

NJS_TEXLIST *MadSpaceFloatingMonitorRewardsAndCollisionTextureListPointers[4] = { &mad_space_item_monitor_texture_list, &HUDItemIconTextures, &SnowPuffTextureList, NULL };

Reward MadSpaceFloatingMonitorRewardsAndCollisionGcRewardEntryValues[11] = {
    { 8, ItemMonitorGrantSpeedUp },
    { 2, ItemMonitorGrantRing5 },
    { 10, ItemMonitorGrantLife },
    { 0, ItemMonitorGrantRing10 },
    { 1, ItemMonitorGrantRing20 },
    { 3, GroundMonitorGiveBarrierAndScore },
    { 4, GroundMonitorGrantGrowth },
    { 5, GroundMonitorGrantMechHP12 },
    { 6, GroundMonitorGiveThunderBarrierAndScore },
    { 7, GroundMonitorGrantNone },
    { 9, GroundMonitorGiveInvincibilityAndScore },
};
