#include <samt/core.h>
#include <samt/sonic/task.h>
#ifndef __cdecl
#define __cdecl
#endif
#include <samt/sonic/set.h>

size_assert(OBJ_ITEMENTRY, 16);

extern void Ring(task *tp);
extern void RingPlacementWaveInit(task *tp);
extern void RingPlacementCircleInit(task *tp);
extern void ObjectSpring(task *tp);
extern void ObjectSpringB(task *tp);
extern void ObjectSavePoint(task *tp);
extern void TripleSpring(task *tp);
extern void MobileLandActorUpdate(task *tp);
extern void DashPadUpdate(task *tp);
extern void ObjectSwitch(task *tp);
extern void GroundMonitorUpdate(task *tp);
extern void ItemMonitorUpdate(task *tp);
extern void FloatingRewardUpdate(task *tp);
extern void ObjectLevelUpItem(task *tp);
extern void GoalRingGCInitialize(task *tp);
extern void ObjectEmerald(task *tp);
extern void ObjectUDReel(task *tp);
extern void ObjectOri(task *tp);
extern void PlacementTargetInit(task *tp);
extern void ContainerWood(task *tp);
extern void ContainerIron(task *tp);
extern void ObjectRocketLauncher(task *tp);
extern void ObjectRocketMissile(task *tp);
extern void HintMonitorInitialize(task *tp);
extern void HintBoxInitialize(task *tp);
extern void ObjectMessenger(task *tp);
extern void ObjectSSS(task *tp);
extern void ObjectSolidBox(task *tp);
extern void StageGCResourceTaskInit(task *tp);
extern void ObjectSoapSw(task *tp);
extern void ObjectSkull(task *tp);
extern void ObjectPSkull(task *tp);
extern void ObjectChaoPipe(task *tp);
extern void ObjectWSMMLS(task *tp);
extern void ObjectChaoContainer(task *tp);
extern void StageVolumeCreate(task *tp);
extern void InteractionGCCreate(task *tp);
extern void ObjectKDasiba(task *tp);
extern void ActivationGCInitialize(task *tp);
extern void InitializeSolidMotion(task *tp);
extern void ObjectKDItemBox(task *tp);
extern void RingTriggerWaveInit(task *tp);
extern void RingTriggerCircleInit(task *tp);
extern void ConditionalSpringCreate(task *tp);
extern void ConditionalSpringBCreate(task *tp);
extern void ObjectCollisionSphere(task *tp);
extern void ObjectCollisionCylinder(task *tp);
extern void ObjectCollisionRectangle(task *tp);
extern void ObjectCollisionWall(task *tp);
extern void ObjectCollisionWallCircle(task *tp);
extern void ChunkPropInitialize(task *tp);
extern void RangeTaskInitialize(task *tp);
extern void InitializeFogZone(task *tp);
extern void BunchinInitialize(task *tp);
extern void RotatingPlatformInitialize(task *tp);
extern void EnemyKumi(task *tp);
extern void EnemyGold(task *tp);
extern void HoverShooterExecute(task *tp);
extern void ObjectEShouko(task *tp);
extern void EnemyShoukoTriggerInit(task *tp);
extern void ObjectMhmissile(task *tp);
extern void SlidingPlatformInitialize(task *tp);
extern void ObjectMhcontb(task *tp);
extern void ObjectLightSwitch(task *tp);
extern void ObjectMsbrilong(task *tp);
extern void ObjectMsbrishort(task *tp);
extern void ObjectMsbrimini(task *tp);
extern void ObjectMsbrislope(task *tp);
extern void ObjectMhslider(task *tp);
extern void ObjectCover(task *tp);
extern void ObjectRader(task *tp);
extern void LightBarInit(task *tp);
extern void ObjectCbri(task *tp);
extern void ObjectDammy(task *tp);
extern void ObjectBcol(task *tp);
extern void LateralSlidingPlatformInitialize(task *tp);
extern void ObjectBoab(task *tp);
extern void ObjectStopper(task *tp);
extern void ObjectPic(task *tp);
extern void RollingMobileInitialize(task *tp);
extern void ObjectNet(task *tp);
extern void ObjectKamome(task *tp);
extern void ObjectIsland(task *tp);
extern void ObjectTank(task *tp);
extern void StageObjectRangeExec(task *tp);
extern void ObjectLinklink(task *tp);
extern void AttachmentInit(task *tp);
extern void LightingZoneInit(task *tp);

extern char stg57_ring_name[];
extern char stg57_ring_linear_name[];
extern char stg57_ring_circle_name[];
extern char stg57_spra_name[];
extern char stg57_sprb_name[];
extern char metal_harbor_2p_stage_set_catalog_3spring_name[];
extern char stg57_bigjump_name[];
extern char stg57_kasoku_name[];
extern char metal_harbor_2p_stage_set_catalog_savepoint_name[];
extern char stg57_switch_name[];
extern char stg57_itembox_name[];
extern char stg57_itemboxair_name[];
extern char metal_harbor_2p_stage_set_catalog_itemboxballoon_name[];
extern char metal_harbor_2p_stage_set_catalog_levupdai_name[];
extern char metal_harbor_2p_stage_set_catalog_goalring_name[];
extern char metal_harbor_2p_stage_set_catalog_emerald_name[];
extern char metal_harbor_2p_stage_set_catalog_udreel_name[];
extern char metal_harbor_2p_stage_set_catalog_ori_name[];
extern char metal_harbor_2p_stage_set_catalog_dynamite_name[];
extern char metal_harbor_2p_stage_set_catalog_contwood_name[];
extern char metal_harbor_2p_stage_set_catalog_contiron_name[];
extern char stg57_rocket_name[];
extern char metal_harbor_2p_stage_set_catalog_rocketmisssile_name[];
extern char metal_harbor_2p_stage_set_catalog_schbox_name[];
extern char metal_harbor_2p_stage_set_catalog_hintbox_name[];
extern char metal_harbor_2p_stage_set_catalog_msger_name[];
extern char metal_harbor_2p_stage_set_catalog_sss_name[];
extern char metal_harbor_2p_stage_set_catalog_solidbox_name[];
extern char metal_harbor_2p_stage_set_catalog_dmyobj_name[];
extern char stg57_soap_sw_name[];
extern char metal_harbor_2p_stage_set_catalog_skull_name[];
extern char metal_harbor_2p_stage_set_catalog_pskull_name[];
extern char metal_harbor_2p_stage_set_catalog_chaopipe_name[];
extern char metal_harbor_2p_stage_set_catalog_minimal_name[];
extern char metal_harbor_2p_stage_set_catalog_wsmmls_name[];
extern char metal_harbor_2p_stage_set_catalog_contchao_name[];
extern char metal_harbor_2p_stage_set_catalog_stoplsd_name[];
extern char metal_harbor_2p_stage_set_catalog_knudai_name[];
extern char metal_harbor_2p_stage_set_catalog_kdasiba_name[];
extern char metal_harbor_2p_stage_set_catalog_kdwarphole_name[];
extern char metal_harbor_2p_stage_set_catalog_kddoor_name[];
extern char metal_harbor_2p_stage_set_catalog_kditembox_name[];
extern char metal_harbor_2p_stage_set_catalog_kddrngl_name[];
extern char metal_harbor_2p_stage_set_catalog_kddrngc_name[];
extern char metal_harbor_2p_stage_set_catalog_kdspring_name[];
extern char metal_harbor_2p_stage_set_catalog_kdspringb_name[];
extern char metal_harbor_2p_stage_set_catalog_sphere_name[];
extern char metal_harbor_2p_stage_set_catalog_ccyl_name[];
extern char metal_harbor_2p_stage_set_catalog_ccube_name[];
extern char metal_harbor_2p_stage_set_catalog_cwall_name[];
extern char metal_harbor_2p_stage_set_catalog_ccircle_name[];
extern char stg57_modmod_name[];
extern char metal_harbor_2p_stage_set_catalog_effobj0_name[];
extern char metal_harbor_2p_stage_set_catalog_eflensf0_name[];
extern char metal_harbor_2p_stage_set_catalog_bunchin_name[];
extern char metal_harbor_2p_stage_set_catalog_ironball2_name[];
extern char stg57_e_kumi_name[];
extern char stg57_e_gold_name[];
extern char stg57_e_path_name[];
extern char stg57_e_kyoko_name[];
extern char stg57_e_shouko_name[];
extern char stg57_e_sw_shouko_name[];
extern char metal_harbor_2p_stage_set_catalog_mhmissile_name[];
extern char metal_harbor_2p_stage_set_catalog_mhcont_name[];
extern char metal_harbor_2p_stage_set_catalog_mhcontb_name[];
extern char stg57_light_sw_name[];
extern char metal_harbor_2p_stage_set_catalog_msbrilong_name[];
extern char metal_harbor_2p_stage_set_catalog_msbrishort_name[];
extern char metal_harbor_2p_stage_set_catalog_msbrimini_name[];
extern char metal_harbor_2p_stage_set_catalog_msbrislope_name[];
extern char metal_harbor_2p_stage_set_catalog_mhslider_name[];
extern char metal_harbor_2p_stage_set_catalog_cover_name[];
extern char metal_harbor_2p_stage_set_catalog_rader_name[];
extern char metal_harbor_2p_stage_set_catalog_signal_name[];
extern char metal_harbor_2p_stage_set_catalog_cbri_name[];
extern char metal_harbor_2p_stage_set_catalog_dammy_name[];
extern char metal_harbor_2p_stage_set_catalog_bcol_name[];
extern char metal_harbor_2p_stage_set_catalog_mhcont0_name[];
extern char metal_harbor_2p_stage_set_catalog_boab_name[];
extern char metal_harbor_2p_stage_set_catalog_stopper_name[];
extern char metal_harbor_2p_stage_set_catalog_pic_name[];
extern char metal_harbor_2p_stage_set_catalog_truck_name[];
extern char metal_harbor_2p_stage_set_catalog_net_name[];
extern char metal_harbor_2p_stage_set_catalog_kamome_name[];
extern char metal_harbor_2p_stage_set_catalog_mhcont_f_name[];
extern char metal_harbor_2p_stage_set_catalog_signal_f_name[];
extern char metal_harbor_2p_stage_set_catalog_mhcont0_f_name[];
extern char metal_harbor_2p_stage_set_catalog_island_name[];
extern char metal_harbor_2p_stage_set_catalog_tank_name[];
extern char stg57_big_the_cat_name[];
extern char metal_harbor_2p_stage_set_catalog_linklink_name[];
extern char metal_harbor_2p_stage_set_catalog_board_name[];
extern char stg57_g_light_sw_name[];

OBJ_ITEMENTRY metal_harbor_2p_object_dispatch_table_placement_entries[93] = {
    { 2, 2, 16, 0.0f, Ring, stg57_ring_name },
    { 2, 2, 32, 0.0f, RingPlacementWaveInit, stg57_ring_linear_name },
    { 2, 2, 32, 0.0f, RingPlacementCircleInit, stg57_ring_circle_name },
    { 2, 2, 0, 0.0f, ObjectSpring, stg57_spra_name },
    { 2, 2, 0, 0.0f, ObjectSpringB, stg57_sprb_name },
    { 2, 2, 0, 0.0f, TripleSpring, metal_harbor_2p_stage_set_catalog_3spring_name },
    { 6, 2, 0, 0.0f, MobileLandActorUpdate, stg57_bigjump_name },
    { 2, 2, 0, 0.0f, DashPadUpdate, stg57_kasoku_name },
    { 14, 2, 0, 0.0f, ObjectSavePoint, metal_harbor_2p_stage_set_catalog_savepoint_name },
    { 2, 2, 0, 0.0f, ObjectSwitch, stg57_switch_name },
    { 2, 2, 48, 0.0f, GroundMonitorUpdate, stg57_itembox_name },
    { 2, 2, 48, 0.0f, ItemMonitorUpdate, stg57_itemboxair_name },
    { 2, 2, 48, 0.0f, FloatingRewardUpdate, metal_harbor_2p_stage_set_catalog_itemboxballoon_name },
    { 2, 2, 0, 0.0f, ObjectLevelUpItem, metal_harbor_2p_stage_set_catalog_levupdai_name },
    { 2, 2, 0, 0.0f, GoalRingGCInitialize, metal_harbor_2p_stage_set_catalog_goalring_name },
    { 2, 2, 4, 0.0f, ObjectEmerald, metal_harbor_2p_stage_set_catalog_emerald_name },
    { 2, 2, 0, 0.0f, ObjectUDReel, metal_harbor_2p_stage_set_catalog_udreel_name },
    { 2, 2, 0, 0.0f, ObjectOri, metal_harbor_2p_stage_set_catalog_ori_name },
    { 2, 2, 0, 0.0f, PlacementTargetInit, metal_harbor_2p_stage_set_catalog_dynamite_name },
    { 2, 2, 0, 0.0f, ContainerWood, metal_harbor_2p_stage_set_catalog_contwood_name },
    { 2, 2, 0, 0.0f, ContainerIron, metal_harbor_2p_stage_set_catalog_contiron_name },
    { 6, 2, 0, 0.0f, ObjectRocketLauncher, stg57_rocket_name },
    { 6, 2, 0, 0.0f, ObjectRocketMissile, metal_harbor_2p_stage_set_catalog_rocketmisssile_name },
    { 2, 2, 0, 0.0f, HintMonitorInitialize, metal_harbor_2p_stage_set_catalog_schbox_name },
    { 2, 2, 0, 0.0f, HintBoxInitialize, metal_harbor_2p_stage_set_catalog_hintbox_name },
    { 3, 2, 0, 0.0f, ObjectMessenger, metal_harbor_2p_stage_set_catalog_msger_name },
    { 3, 2, 0, 0.0f, ObjectSSS, metal_harbor_2p_stage_set_catalog_sss_name },
    { 2, 2, 0, 0.0f, ObjectSolidBox, metal_harbor_2p_stage_set_catalog_solidbox_name },
    { 2, 2, 0, 0.0f, StageGCResourceTaskInit, metal_harbor_2p_stage_set_catalog_dmyobj_name },
    { 2, 2, 0, 0.0f, ObjectSoapSw, stg57_soap_sw_name },
    { 2, 2, 0, 0.0f, ObjectSkull, metal_harbor_2p_stage_set_catalog_skull_name },
    { 3, 2, 0, 0.0f, ObjectPSkull, metal_harbor_2p_stage_set_catalog_pskull_name },
    { 2, 2, 0, 0.0f, ObjectChaoPipe, metal_harbor_2p_stage_set_catalog_chaopipe_name },
    { 2, 2, 0, 0.0f, StageObjectRangeExec, metal_harbor_2p_stage_set_catalog_minimal_name },
    { 2, 2, 0, 0.0f, ObjectWSMMLS, metal_harbor_2p_stage_set_catalog_wsmmls_name },
    { 2, 2, 0, 0.0f, ObjectChaoContainer, metal_harbor_2p_stage_set_catalog_contchao_name },
    { 2, 2, 0, 0.0f, StageVolumeCreate, metal_harbor_2p_stage_set_catalog_stoplsd_name },
    { 6, 2, 1, 1000000.0f, InteractionGCCreate, metal_harbor_2p_stage_set_catalog_knudai_name },
    { 6, 2, 0, 0.0f, ObjectKDasiba, metal_harbor_2p_stage_set_catalog_kdasiba_name },
    { 2, 2, 4, 0.0f, ActivationGCInitialize, metal_harbor_2p_stage_set_catalog_kdwarphole_name },
    { 6, 2, 0, 0.0f, InitializeSolidMotion, metal_harbor_2p_stage_set_catalog_kddoor_name },
    { 2, 2, 48, 0.0f, ObjectKDItemBox, metal_harbor_2p_stage_set_catalog_kditembox_name },
    { 2, 2, 32, 0.0f, RingTriggerWaveInit, metal_harbor_2p_stage_set_catalog_kddrngl_name },
    { 2, 2, 32, 0.0f, RingTriggerCircleInit, metal_harbor_2p_stage_set_catalog_kddrngc_name },
    { 2, 2, 0, 0.0f, ConditionalSpringCreate, metal_harbor_2p_stage_set_catalog_kdspring_name },
    { 2, 2, 0, 0.0f, ConditionalSpringBCreate, metal_harbor_2p_stage_set_catalog_kdspringb_name },
    { 2, 2, 0, 0.0f, ObjectCollisionSphere, metal_harbor_2p_stage_set_catalog_sphere_name },
    { 2, 2, 0, 0.0f, ObjectCollisionCylinder, metal_harbor_2p_stage_set_catalog_ccyl_name },
    { 2, 2, 0, 0.0f, ObjectCollisionRectangle, metal_harbor_2p_stage_set_catalog_ccube_name },
    { 2, 2, 0, 0.0f, ObjectCollisionWall, metal_harbor_2p_stage_set_catalog_cwall_name },
    { 2, 2, 0, 0.0f, ObjectCollisionWallCircle, metal_harbor_2p_stage_set_catalog_ccircle_name },
    { 2, 2, 0, 0.0f, ChunkPropInitialize, stg57_modmod_name },
    { 2, 2, 0, 0.0f, RangeTaskInitialize, metal_harbor_2p_stage_set_catalog_effobj0_name },
    { 2, 2, 2, 0.0f, InitializeFogZone, metal_harbor_2p_stage_set_catalog_eflensf0_name },
    { 6, 2, 0, 0.0f, BunchinInitialize, metal_harbor_2p_stage_set_catalog_bunchin_name },
    { 2, 2, 0, 0.0f, RotatingPlatformInitialize, metal_harbor_2p_stage_set_catalog_ironball2_name },
    { 2, 2, 4, 0.0f, EnemyKumi, stg57_e_kumi_name },
    { 2, 2, 4, 0.0f, EnemyGold, stg57_e_gold_name },
    { 2, 2, 5, 1000000.0f, StageObjectRangeExec, stg57_e_path_name },
    { 2, 2, 4, 0.0f, HoverShooterExecute, stg57_e_kyoko_name },
    { 2, 2, 5, 2250000.0f, ObjectEShouko, stg57_e_shouko_name },
    { 2, 2, 0, 0.0f, EnemyShoukoTriggerInit, stg57_e_sw_shouko_name },
    { 2, 2, 1, 1000000.0f, ObjectMhmissile, metal_harbor_2p_stage_set_catalog_mhmissile_name },
    { 6, 2, 0, 0.0f, SlidingPlatformInitialize, metal_harbor_2p_stage_set_catalog_mhcont_name },
    { 6, 2, 0, 0.0f, ObjectMhcontb, metal_harbor_2p_stage_set_catalog_mhcontb_name },
    { 2, 2, 0, 0.0f, ObjectLightSwitch, stg57_light_sw_name },
    { 6, 2, 1, 490000.0f, ObjectMsbrilong, metal_harbor_2p_stage_set_catalog_msbrilong_name },
    { 6, 2, 1, 250000.0f, ObjectMsbrishort, metal_harbor_2p_stage_set_catalog_msbrishort_name },
    { 6, 2, 1, 360000.0f, ObjectMsbrimini, metal_harbor_2p_stage_set_catalog_msbrimini_name },
    { 6, 2, 1, 360000.0f, ObjectMsbrislope, metal_harbor_2p_stage_set_catalog_msbrislope_name },
    { 6, 2, 0, 0.0f, ObjectMhslider, metal_harbor_2p_stage_set_catalog_mhslider_name },
    { 6, 2, 1, 640000.0f, ObjectCover, metal_harbor_2p_stage_set_catalog_cover_name },
    { 2, 2, 1, 2250000.0f, ObjectRader, metal_harbor_2p_stage_set_catalog_rader_name },
    { 2, 2, 0, 0.0f, LightBarInit, metal_harbor_2p_stage_set_catalog_signal_name },
    { 2, 2, 1, 1000000.0f, ObjectCbri, metal_harbor_2p_stage_set_catalog_cbri_name },
    { 2, 2, 1, 2250000.0f, ObjectDammy, metal_harbor_2p_stage_set_catalog_dammy_name },
    { 2, 2, 0, 0.0f, ObjectBcol, metal_harbor_2p_stage_set_catalog_bcol_name },
    { 6, 2, 0, 0.0f, LateralSlidingPlatformInitialize, metal_harbor_2p_stage_set_catalog_mhcont0_name },
    { 2, 2, 1, 1000000.0f, ObjectBoab, metal_harbor_2p_stage_set_catalog_boab_name },
    { 2, 2, 1, 360000.0f, ObjectStopper, metal_harbor_2p_stage_set_catalog_stopper_name },
    { 3, 2, 0, 0.0f, ObjectPic, metal_harbor_2p_stage_set_catalog_pic_name },
    { 6, 2, 0, 0.0f, RollingMobileInitialize, metal_harbor_2p_stage_set_catalog_truck_name },
    { 2, 2, 0, 0.0f, ObjectNet, metal_harbor_2p_stage_set_catalog_net_name },
    { 2, 2, 1, 810000.0f, ObjectKamome, metal_harbor_2p_stage_set_catalog_kamome_name },
    { 6, 2, 1, 490000.0f, SlidingPlatformInitialize, metal_harbor_2p_stage_set_catalog_mhcont_f_name },
    { 2, 2, 1, 490000.0f, LightBarInit, metal_harbor_2p_stage_set_catalog_signal_f_name },
    { 6, 2, 1, 490000.0f, LateralSlidingPlatformInitialize, metal_harbor_2p_stage_set_catalog_mhcont0_f_name },
    { 2, 2, 1, 4000000.0f, ObjectIsland, metal_harbor_2p_stage_set_catalog_island_name },
    { 6, 2, 1, 490000.0f, ObjectTank, metal_harbor_2p_stage_set_catalog_tank_name },
    { 2, 2, 4, 0.0f, StageObjectRangeExec, stg57_big_the_cat_name },
    { 2, 2, 0, 0.0f, ObjectLinklink, metal_harbor_2p_stage_set_catalog_linklink_name },
    { 3, 2, 1, 640000.0f, AttachmentInit, metal_harbor_2p_stage_set_catalog_board_name },
    { 2, 2, 1, 1000000.0f, LightingZoneInit, stg57_g_light_sw_name },
};

OBJ_ITEMTABLE metal_harbor_2p_object_dispatch_table_placement_catalog = {
#include "assets/stg57D/metal_harbor_2p_object_dispatch_table_placement_catalog.inc"
    metal_harbor_2p_object_dispatch_table_placement_catalog_fields_0(metal_harbor_2p_object_dispatch_table_placement_entries)
};

#include "assets/stg57D/object_dispatch_table.inc"

#include "samt/core.h"
#include "samt/sonic/path.h"
#include "samt/sonic/task.h"

size_assert(PATH_TABLE, 20);
size_assert(PATH_TAG, 16);

extern void path_rail_init(task *);
extern void path_join_step(task *);

PATH_TABLE metal_harbor_2p_stage_paths_and_sea_texture_key_path_table_01[50] = {
ASSET_metal_harbor_2p_stage_paths_and_sea_texture_key_path_table_01
};

PATH_TAG metal_harbor_2p_stage_paths_and_sea_texture_key_path_01 = {
#include "assets/stg57D/metal_harbor_2p_stage_paths_and_sea_texture_key_path_01.inc"
    metal_harbor_2p_stage_paths_and_sea_texture_key_path_01_fields_0(metal_harbor_2p_stage_paths_and_sea_texture_key_path_table_01, (void *)path_join_step)
};

PATH_TABLE metal_harbor_2p_stage_paths_and_sea_texture_key_path_table_02[50] = {
ASSET_metal_harbor_2p_stage_paths_and_sea_texture_key_path_table_02
};

PATH_TAG metal_harbor_2p_stage_paths_and_sea_texture_key_path_02 = {
#include "assets/stg57D/metal_harbor_2p_stage_paths_and_sea_texture_key_path_02.inc"
    metal_harbor_2p_stage_paths_and_sea_texture_key_path_02_fields_0(metal_harbor_2p_stage_paths_and_sea_texture_key_path_table_02, (void *)path_join_step)
};

PATH_TABLE metal_harbor_2p_stage_paths_and_sea_texture_key_path_table_03[50] = {
ASSET_metal_harbor_2p_stage_paths_and_sea_texture_key_path_table_03
};

PATH_TAG metal_harbor_2p_stage_paths_and_sea_texture_key_path_03 = {
#include "assets/stg57D/metal_harbor_2p_stage_paths_and_sea_texture_key_path_03.inc"
    metal_harbor_2p_stage_paths_and_sea_texture_key_path_03_fields_0(metal_harbor_2p_stage_paths_and_sea_texture_key_path_table_03, (void *)path_join_step)
};

PATH_TABLE metal_harbor_2p_stage_paths_and_sea_texture_key_path_table_04[20] = {
ASSET_metal_harbor_2p_stage_paths_and_sea_texture_key_path_table_04
};

PATH_TAG metal_harbor_2p_stage_paths_and_sea_texture_key_path_04 = {
#include "assets/stg57D/metal_harbor_2p_stage_paths_and_sea_texture_key_path_04.inc"
    metal_harbor_2p_stage_paths_and_sea_texture_key_path_04_fields_0(metal_harbor_2p_stage_paths_and_sea_texture_key_path_table_04, (void *)path_join_step)
};

PATH_TABLE metal_harbor_2p_stage_paths_and_sea_texture_key_path_table_05[16] = {
ASSET_metal_harbor_2p_stage_paths_and_sea_texture_key_path_table_05
};

PATH_TAG metal_harbor_2p_stage_paths_and_sea_texture_key_path_05 = {
#include "assets/stg57D/metal_harbor_2p_stage_paths_and_sea_texture_key_path_05.inc"
    metal_harbor_2p_stage_paths_and_sea_texture_key_path_05_fields_0(metal_harbor_2p_stage_paths_and_sea_texture_key_path_table_05, (void *)path_rail_init)
};

PATH_TABLE metal_harbor_2p_stage_paths_and_sea_texture_key_path_table_06[16] = {
ASSET_metal_harbor_2p_stage_paths_and_sea_texture_key_path_table_06
};

PATH_TAG metal_harbor_2p_stage_paths_and_sea_texture_key_path_06 = {
#include "assets/stg57D/metal_harbor_2p_stage_paths_and_sea_texture_key_path_06.inc"
    metal_harbor_2p_stage_paths_and_sea_texture_key_path_06_fields_0(metal_harbor_2p_stage_paths_and_sea_texture_key_path_table_06, (void *)path_rail_init)
};

PATH_TABLE metal_harbor_2p_stage_paths_and_sea_texture_key_path_table_07[16] = {
ASSET_metal_harbor_2p_stage_paths_and_sea_texture_key_path_table_07
};

PATH_TAG metal_harbor_2p_stage_paths_and_sea_texture_key_path_07 = {
#include "assets/stg57D/metal_harbor_2p_stage_paths_and_sea_texture_key_path_07.inc"
    metal_harbor_2p_stage_paths_and_sea_texture_key_path_07_fields_0(metal_harbor_2p_stage_paths_and_sea_texture_key_path_table_07, (void *)path_rail_init)
};

PATH_TABLE metal_harbor_2p_stage_paths_and_sea_texture_key_path_table_08[16] = {
ASSET_metal_harbor_2p_stage_paths_and_sea_texture_key_path_table_08
};

PATH_TAG metal_harbor_2p_stage_paths_and_sea_texture_key_path_08 = {
#include "assets/stg57D/metal_harbor_2p_stage_paths_and_sea_texture_key_path_08.inc"
    metal_harbor_2p_stage_paths_and_sea_texture_key_path_08_fields_0(metal_harbor_2p_stage_paths_and_sea_texture_key_path_table_08, (void *)path_rail_init)
};

PATH_TAG *metal_harbor_2p_stage_paths_and_sea_texture_key_path_pointers[9] = {
    &metal_harbor_2p_stage_paths_and_sea_texture_key_path_01, &metal_harbor_2p_stage_paths_and_sea_texture_key_path_02,
    &metal_harbor_2p_stage_paths_and_sea_texture_key_path_03, &metal_harbor_2p_stage_paths_and_sea_texture_key_path_04,
    &metal_harbor_2p_stage_paths_and_sea_texture_key_path_05, &metal_harbor_2p_stage_paths_and_sea_texture_key_path_06,
    &metal_harbor_2p_stage_paths_and_sea_texture_key_path_07, &metal_harbor_2p_stage_paths_and_sea_texture_key_path_08,
    NULL,
};

char metal_harbor_2p_stage_paths_and_sea_texture_key_tx_sea001_name[10] __attribute__((aligned(4))) = "tx_sea001";
