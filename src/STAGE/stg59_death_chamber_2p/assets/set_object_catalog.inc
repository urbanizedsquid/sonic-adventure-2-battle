/* Editable SET object definitions for stg59D. Mode, level, attributes, range, callback, debug name. */
#include "samt/core.h"
#include "samt/ninja/ninja.h"
#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"

size_assert(OBJ_ITEMENTRY, 16);
size_assert(OBJ_ITEMTABLE, 8);

extern void ObjectChaoPipe(struct task *);
extern void ObjectSpring(struct task *);
extern void ObjectSpringB(struct task *);
extern void Ring(struct task *);
extern void ObjectBat(struct task *);
extern void ObjectSolidBox(struct task *);
extern void ObjectCollisionSphere(struct task *);
extern void ObjectCollisionCylinder(struct task *);
extern void ObjectCollisionRectangle(struct task *);
extern void ObjectCollisionWall(struct task *);
extern void ObjectCollisionWallCircle(struct task *);
extern void StageVolumeCreate(struct task *);
extern void TripleSpring(struct task *);
extern void DashPadUpdate(struct task *);
extern void MobileLandActorUpdate(struct task *);
extern void BunchinInitialize(struct task *);
extern void ObjectChaoContainer(struct task *);
extern void RingPlacementWaveInit(struct task *);
extern void RingPlacementCircleInit(struct task *);
extern void StageGCResourceTaskInit(struct task *);
extern void PlacementTargetInit(struct task *);
extern void RangeTaskInitialize(struct task *);
extern void ObjectEmerald(struct task *);
extern void GoalRingGCInitialize(struct task *);
extern void HintBoxInitialize(struct task *);
extern void RotatingPlatformInitialize(struct task *);
extern void ObjectBiribiri(struct task *);
extern void GroundMonitorUpdate(struct task *);
extern void ItemMonitorUpdate(struct task *);
extern void FloatingRewardUpdate(struct task *);
extern void ObjectBug(struct task *);
extern void ObjectKDasiba(struct task *);
extern void ObjectDoort(struct task *);
extern void InitializeSolidMotion(struct task *);
extern void ObjectKDItemBox(struct task *);
extern void RingTriggerWaveInit(struct task *);
extern void RingTriggerCircleInit(struct task *);
extern void ConditionalSpringCreate(struct task *);
extern void ConditionalSpringBCreate(struct task *);
extern void ActivationGCInitialize(struct task *);
extern void InteractionGCCreate(struct task *);
extern void ObjectDoor(struct task *);
extern void ObjectLevelUpItem(struct task *);
extern void ObjectLightSwitch(struct task *);
extern void ObjectMessenger(struct task *);
extern void ObjectOri(struct task *);
extern void ObjectRocketLauncher(struct task *);
extern void ObjectRocketMissile(struct task *);
extern void ObjectSavePoint(struct task *);
extern void HintMonitorInitialize(struct task *);
extern void RotatingPickupInitializeConfinement(struct task *);
extern void ObjectSGItemBox(struct task *);
extern void OscillatingSpringUpdate(struct task *);
extern void RidingOscillatingSpringUpdate(struct task *);
extern void MovableObjectStart(struct task *);
extern void ObjectSkull(struct task *);
extern void ObjectSoapSw(struct task *);
extern void ObjectSwitch(struct task *);
extern void PressureSwitchMovableInit(struct task *);
extern void ObjectUDReel(struct task *);
extern void ObjectWSMMLS(struct task *);
extern void ChunkPropInitialize(struct task *);
extern void EnemyGold(struct task *);
extern void EnemyKumi(struct task *);
extern void ObjectEEmi(struct task *);
extern void ObjectEGhost(struct task *);
extern void Enemy1000(struct task *);
extern void EnemyUni(struct task *);
extern void ObjectDoorLight(struct task *);
extern void HoverShooterExecute(struct task *);
extern void ObjectFan(struct task *);
extern void ObjectMouth(struct task *);
extern void ObjectFirePot(struct task *);
extern void LocalLightInit(struct task *);
extern void CreateLionHead(struct task *);
extern void ObjectMap(struct task *);
extern void ObjectMecha(struct task *);
extern void ObjectMikoshi(struct task *);
extern void ObjectSandglass(struct task *);
extern void ObjectScorpion(struct task *);
extern void ObjectShadow(struct task *);
extern void ObjectShaft(struct task *);
extern void ObjectSpinner(struct task *);
extern void ObjectStore(struct task *);
extern void ObjectTorch2(struct task *);
extern void ObjectTorch(struct task *);
extern void ObjectTreasure(struct task *);
extern void ObjectPainting(struct task *);
extern void ObjectWarp(struct task *);
extern void ObjectWarp2(struct task *);
extern void ObjectWoodContainer(struct task *);
extern void ObjectIronContainer(struct task *);
extern void Minimal_Init(struct task *);
extern void o_ring_M1(struct task *);
extern char stg59_ring_name[];
extern char death_chamber_2p_ring_linear_name[];
extern char death_chamber_2p_ring_circle_name[];
extern char stg59_spra_name[];
extern char stg59_sprb_name[];
extern char death_chamber_2p_set_object_names_3spring_name[];
extern char stg59_bigjump_name[];
extern char stg59_kasoku_name[];
extern char death_chamber_2p_set_object_names_savepoint_name[];
extern char stg59_switch_name[];
extern char stg59_itembox_name[];
extern char stg59_itemboxair_name[];
extern char death_chamber_2p_set_object_names_itemboxballoon_name[];
extern char death_chamber_2p_set_object_names_levupdai_name[];
extern char death_chamber_2p_set_object_names_goalring_name[];
extern char death_chamber_2p_set_object_names_emerald_name[];
extern char death_chamber_2p_set_object_names_udreel_name[];
extern char death_chamber_2p_set_object_names_ori_name[];
extern char death_chamber_2p_set_object_names_dynamite_name[];
extern char death_chamber_2p_set_object_names_contwood_name[];
extern char death_chamber_2p_set_object_names_contiron_name[];
extern char stg59_rocket_name[];
extern char death_chamber_2p_set_object_names_rocketmisssile_name[];
extern char death_chamber_2p_set_object_names_schbox_name[];
extern char death_chamber_2p_set_object_names_hintbox_name[];
extern char death_chamber_2p_set_object_names_msger_name[];
extern char death_chamber_2p_set_object_names_sss_name[];
extern char death_chamber_2p_set_object_names_solidbox_name[];
extern char death_chamber_2p_set_object_names_dmyobj_name[];
extern char stg59_soap_sw_name[];
extern char death_chamber_2p_set_object_names_skull_name[];
extern char death_chamber_2p_set_object_names_pskull_name[];
extern char death_chamber_2p_set_object_names_chaopipe_name[];
extern char death_chamber_2p_set_object_names_minimal_name[];
extern char death_chamber_2p_set_object_names_wsmmls_name[];
extern char death_chamber_2p_set_object_names_contchao_name[];
extern char death_chamber_2p_set_object_names_stoplsd_name[];
extern char death_chamber_2p_set_object_names_knudai_name[];
extern char death_chamber_2p_set_object_names_kdasiba_name[];
extern char death_chamber_2p_set_object_names_kdwarphole_name[];
extern char death_chamber_2p_set_object_names_kddoor_name[];
extern char death_chamber_2p_set_object_names_kditembox_name[];
extern char death_chamber_2p_set_object_names_kddrngl_name[];
extern char death_chamber_2p_set_object_names_kddrngc_name[];
extern char death_chamber_2p_set_object_names_kdspring_name[];
extern char death_chamber_2p_set_object_names_kdspringb_name[];
extern char death_chamber_2p_set_object_names_sphere_name[];
extern char death_chamber_2p_set_object_names_ccyl_name[];
extern char death_chamber_2p_set_object_names_ccube_name[];
extern char death_chamber_2p_set_object_names_cwall_name[];
extern char death_chamber_2p_set_object_names_ccircle_name[];
extern char stg59_modmod_name[];
extern char death_chamber_2p_set_object_names_effobj0_name[];
extern char death_chamber_2p_set_object_names_bunchin_name[];
extern char death_chamber_2p_set_object_names_ironball2_name[];
extern char stg59_e_kyoko_name[];
extern char stg59_e_kumi_name[];
extern char death_chamber_2p_set_object_names_sandglass_name[];
extern char death_chamber_2p_set_object_names_door_name[];
extern char stg59_e_emi_name[];
extern char stg59_light_sw_name[];
extern char stg59_e_gold_name[];
extern char death_chamber_2p_set_object_names_firepot_name[];
extern char death_chamber_2p_set_object_names_mouth_name[];
extern char death_chamber_2p_set_object_names_torch_name[];
extern char death_chamber_2p_set_object_names_torch2_name[];
extern char death_chamber_2p_set_object_names_mikoshi_name[];
extern char death_chamber_2p_set_object_names_treasure_name[];
extern char death_chamber_2p_set_object_names_store_name[];
extern char death_chamber_2p_set_object_names_painting_name[];
extern char death_chamber_2p_set_object_names_shadow_name[];
extern char death_chamber_2p_set_object_names_bat_name[];
extern char death_chamber_2p_set_object_names_taimatsu_name[];
extern char death_chamber_2p_set_object_names_warp_name[];
extern char death_chamber_2p_set_object_names_warp2_name[];
extern char death_chamber_2p_set_object_names_fan_name[];
extern char death_chamber_2p_set_object_names_mecha_name[];
extern char death_chamber_2p_set_object_names_shaft_name[];
extern char death_chamber_2p_set_object_names_spinner_name[];
extern char death_chamber_2p_set_object_names_lionhead_name[];
extern char death_chamber_2p_set_object_names_biribiri_name[];
extern char stg59_door_light_name[];
extern char stg59_e_1000_name[];
extern char stg59_e_ghost_name[];
extern char death_chamber_2p_set_object_names_map_name[];
extern char death_chamber_2p_set_object_names_sg_itembox_name[];
extern char death_chamber_2p_set_object_names_sg_ring_name[];
extern char death_chamber_2p_set_object_names_sg_spra_name[];
extern char death_chamber_2p_set_object_names_sg_sprb_name[];
extern char death_chamber_2p_set_object_names_sg_searchbox_name[];
extern char death_chamber_2p_set_object_names_scorpion_name[];
extern char death_chamber_2p_set_object_names_bug_name[];
extern char stg59_e_uni_name[];
extern char death_chamber_2p_set_object_names_doort_name[];

OBJ_ITEMENTRY death_chamber_2p_set_object_catalog_placement_entries[96] = {
    { 2, 2, 16, 0.0f, Ring, stg59_ring_name },
    { 2, 2, 32, 0.0f, RingPlacementWaveInit, death_chamber_2p_ring_linear_name },
    { 2, 2, 32, 0.0f, RingPlacementCircleInit, death_chamber_2p_ring_circle_name },
    { 2, 2, 0, 0.0f, ObjectSpring, stg59_spra_name },
    { 2, 2, 0, 0.0f, ObjectSpringB, stg59_sprb_name },
    { 2, 2, 0, 0.0f, TripleSpring, death_chamber_2p_set_object_names_3spring_name },
    { 6, 2, 0, 0.0f, MobileLandActorUpdate, stg59_bigjump_name },
    { 2, 2, 0, 0.0f, DashPadUpdate, stg59_kasoku_name },
    { 14, 2, 0, 0.0f, ObjectSavePoint, death_chamber_2p_set_object_names_savepoint_name },
    { 2, 2, 0, 0.0f, ObjectSwitch, stg59_switch_name },
    { 2, 2, 48, 0.0f, GroundMonitorUpdate, stg59_itembox_name },
    { 2, 2, 48, 0.0f, ItemMonitorUpdate, stg59_itemboxair_name },
    { 2, 2, 48, 0.0f, FloatingRewardUpdate, death_chamber_2p_set_object_names_itemboxballoon_name },
    { 2, 2, 0, 0.0f, ObjectLevelUpItem, death_chamber_2p_set_object_names_levupdai_name },
    { 2, 2, 0, 0.0f, GoalRingGCInitialize, death_chamber_2p_set_object_names_goalring_name },
    { 2, 2, 132, 0.0f, ObjectEmerald, death_chamber_2p_set_object_names_emerald_name },
    { 2, 2, 0, 0.0f, ObjectUDReel, death_chamber_2p_set_object_names_udreel_name },
    { 2, 2, 0, 0.0f, ObjectOri, death_chamber_2p_set_object_names_ori_name },
    { 2, 2, 0, 0.0f, PlacementTargetInit, death_chamber_2p_set_object_names_dynamite_name },
    { 2, 2, 0, 0.0f, ObjectWoodContainer, death_chamber_2p_set_object_names_contwood_name },
    { 2, 2, 0, 0.0f, ObjectIronContainer, death_chamber_2p_set_object_names_contiron_name },
    { 6, 2, 0, 0.0f, ObjectRocketLauncher, stg59_rocket_name },
    { 6, 2, 0, 0.0f, ObjectRocketMissile, death_chamber_2p_set_object_names_rocketmisssile_name },
    { 2, 2, 0, 0.0f, HintMonitorInitialize, death_chamber_2p_set_object_names_schbox_name },
    { 2, 2, 0, 0.0f, HintBoxInitialize, death_chamber_2p_set_object_names_hintbox_name },
    { 3, 2, 0, 0.0f, ObjectMessenger, death_chamber_2p_set_object_names_msger_name },
    { 3, 2, 0, 0.0f, PressureSwitchMovableInit, death_chamber_2p_set_object_names_sss_name },
    { 2, 2, 0, 0.0f, ObjectSolidBox, death_chamber_2p_set_object_names_solidbox_name },
    { 2, 2, 0, 0.0f, StageGCResourceTaskInit, death_chamber_2p_set_object_names_dmyobj_name },
    { 2, 2, 0, 0.0f, ObjectSoapSw, stg59_soap_sw_name },
    { 2, 2, 0, 0.0f, ObjectSkull, death_chamber_2p_set_object_names_skull_name },
    { 3, 2, 0, 0.0f, MovableObjectStart, death_chamber_2p_set_object_names_pskull_name },
    { 2, 2, 0, 0.0f, ObjectChaoPipe, death_chamber_2p_set_object_names_chaopipe_name },
    { 2, 2, 0, 0.0f, Minimal_Init, death_chamber_2p_set_object_names_minimal_name },
    { 2, 2, 0, 0.0f, ObjectWSMMLS, death_chamber_2p_set_object_names_wsmmls_name },
    { 2, 2, 0, 0.0f, ObjectChaoContainer, death_chamber_2p_set_object_names_contchao_name },
    { 2, 2, 0, 0.0f, StageVolumeCreate, death_chamber_2p_set_object_names_stoplsd_name },
    { 6, 2, 0, 0.0f, InteractionGCCreate, death_chamber_2p_set_object_names_knudai_name },
    { 6, 2, 0, 0.0f, ObjectKDasiba, death_chamber_2p_set_object_names_kdasiba_name },
    { 2, 2, 4, 0.0f, ActivationGCInitialize, death_chamber_2p_set_object_names_kdwarphole_name },
    { 6, 2, 0, 0.0f, InitializeSolidMotion, death_chamber_2p_set_object_names_kddoor_name },
    { 2, 2, 48, 0.0f, ObjectKDItemBox, death_chamber_2p_set_object_names_kditembox_name },
    { 2, 2, 32, 0.0f, RingTriggerWaveInit, death_chamber_2p_set_object_names_kddrngl_name },
    { 2, 2, 32, 0.0f, RingTriggerCircleInit, death_chamber_2p_set_object_names_kddrngc_name },
    { 2, 2, 0, 0.0f, ConditionalSpringCreate, death_chamber_2p_set_object_names_kdspring_name },
    { 2, 2, 0, 0.0f, ConditionalSpringBCreate, death_chamber_2p_set_object_names_kdspringb_name },
    { 2, 2, 0, 0.0f, ObjectCollisionSphere, death_chamber_2p_set_object_names_sphere_name },
    { 2, 2, 0, 0.0f, ObjectCollisionCylinder, death_chamber_2p_set_object_names_ccyl_name },
    { 2, 2, 0, 0.0f, ObjectCollisionRectangle, death_chamber_2p_set_object_names_ccube_name },
    { 2, 2, 0, 0.0f, ObjectCollisionWall, death_chamber_2p_set_object_names_cwall_name },
    { 2, 2, 0, 0.0f, ObjectCollisionWallCircle, death_chamber_2p_set_object_names_ccircle_name },
    { 2, 2, 0, 0.0f, ChunkPropInitialize, stg59_modmod_name },
    { 2, 2, 0, 0.0f, RangeTaskInitialize, death_chamber_2p_set_object_names_effobj0_name },
    { 6, 2, 0, 0.0f, BunchinInitialize, death_chamber_2p_set_object_names_bunchin_name },
    { 2, 2, 0, 0.0f, RotatingPlatformInitialize, death_chamber_2p_set_object_names_ironball2_name },
    { 2, 2, 4, 0.0f, HoverShooterExecute, stg59_e_kyoko_name },
    { 2, 2, 4, 0.0f, EnemyKumi, stg59_e_kumi_name },
    { 7, 2, 1, 1000000.0f, ObjectSandglass, death_chamber_2p_set_object_names_sandglass_name },
    { 7, 2, 1, 1000000.0f, ObjectDoor, death_chamber_2p_set_object_names_door_name },
    { 2, 2, 4, 0.0f, ObjectEEmi, stg59_e_emi_name },
    { 2, 2, 0, 0.0f, ObjectLightSwitch, stg59_light_sw_name },
    { 2, 2, 4, 0.0f, EnemyGold, stg59_e_gold_name },
    { 2, 2, 0, 0.0f, ObjectFirePot, death_chamber_2p_set_object_names_firepot_name },
    { 2, 2, 0, 0.0f, ObjectMouth, death_chamber_2p_set_object_names_mouth_name },
    { 2, 2, 0, 0.0f, ObjectTorch, death_chamber_2p_set_object_names_torch_name },
    { 2, 2, 0, 0.0f, ObjectTorch2, death_chamber_2p_set_object_names_torch2_name },
    { 2, 2, 0, 0.0f, ObjectMikoshi, death_chamber_2p_set_object_names_mikoshi_name },
    { 2, 2, 0, 0.0f, ObjectTreasure, death_chamber_2p_set_object_names_treasure_name },
    { 2, 2, 0, 0.0f, ObjectStore, death_chamber_2p_set_object_names_store_name },
    { 2, 2, 0, 0.0f, ObjectPainting, death_chamber_2p_set_object_names_painting_name },
    { 2, 2, 0, 0.0f, ObjectShadow, death_chamber_2p_set_object_names_shadow_name },
    { 2, 2, 1, 62500.0f, ObjectBat, death_chamber_2p_set_object_names_bat_name },
    { 2, 2, 0, 0.0f, LocalLightInit, death_chamber_2p_set_object_names_taimatsu_name },
    { 2, 2, 1, 360000.0f, ObjectWarp, death_chamber_2p_set_object_names_warp_name },
    { 2, 2, 1, 360000.0f, ObjectWarp2, death_chamber_2p_set_object_names_warp2_name },
    { 2, 2, 0, 0.0f, ObjectFan, death_chamber_2p_set_object_names_fan_name },
    { 2, 2, 0, 0.0f, ObjectMecha, death_chamber_2p_set_object_names_mecha_name },
    { 2, 2, 0, 0.0f, ObjectShaft, death_chamber_2p_set_object_names_shaft_name },
    { 2, 2, 0, 0.0f, ObjectSpinner, death_chamber_2p_set_object_names_spinner_name },
    { 3, 2, 0, 0.0f, CreateLionHead, death_chamber_2p_set_object_names_lionhead_name },
    { 2, 2, 0, 0.0f, ObjectBiribiri, death_chamber_2p_set_object_names_biribiri_name },
    { 2, 2, 0, 0.0f, ObjectDoorLight, stg59_door_light_name },
    { 2, 2, 4, 0.0f, Enemy1000, stg59_e_1000_name },
    { 2, 2, 4, 0.0f, ObjectEGhost, stg59_e_ghost_name },
    { 10, 2, 0, 0.0f, ObjectMap, death_chamber_2p_set_object_names_map_name },
    { 2, 2, 49, 90000.0f, ObjectSGItemBox, death_chamber_2p_set_object_names_sg_itembox_name },
    { 2, 2, 17, 90000.0f, o_ring_M1, death_chamber_2p_set_object_names_sg_ring_name },
    { 2, 2, 1, 90000.0f, OscillatingSpringUpdate, death_chamber_2p_set_object_names_sg_spra_name },
    { 2, 2, 1, 90000.0f, RidingOscillatingSpringUpdate, death_chamber_2p_set_object_names_sg_sprb_name },
    { 2, 2, 1, 90000.0f, RotatingPickupInitializeConfinement, death_chamber_2p_set_object_names_sg_searchbox_name },
    { 2, 2, 1, 160000.0f, ObjectScorpion, death_chamber_2p_set_object_names_scorpion_name },
    { 2, 2, 1, 90000.0f, ObjectBug, death_chamber_2p_set_object_names_bug_name },
    { 2, 2, 4, 0.0f, EnemyUni, stg59_e_uni_name },
    { 2, 2, 16, 0.0f, Ring, stg59_ring_name },
    { 2, 2, 16, 0.0f, Ring, stg59_ring_name },
    { 6, 2, 0, 0.0f, ObjectDoort, death_chamber_2p_set_object_names_doort_name },
};

OBJ_ITEMTABLE death_chamber_2p_set_object_catalog_placement_catalog = {
#include "assets/stg59D/death_chamber_2p_set_object_catalog_placement_catalog.inc"
    death_chamber_2p_set_object_catalog_placement_catalog_fields_0(death_chamber_2p_set_object_catalog_placement_entries)
};

#include "assets/stg59D/stage_position_paths.inc"

#include "samt/core.h"
#include "samt/ninja/ninja.h"
#include "samt/sonic/path.h"

size_assert(NJS_POINT3, 12);
size_assert(PATH_TAG, 16);

extern NJS_POINT3 death_chamber_2p_stage_position_paths_positions_01[121];
extern NJS_POINT3 death_chamber_2p_stage_position_paths_positions_02[51];
extern NJS_POINT3 death_chamber_2p_stage_position_paths_positions_03[41];
extern NJS_POINT3 death_chamber_2p_stage_position_paths_positions_04[161];
extern NJS_POINT3 death_chamber_2p_stage_position_paths_positions_05[161];
extern NJS_POINT3 death_chamber_2p_stage_position_paths_positions_06[41];
extern NJS_POINT3 death_chamber_2p_stage_position_paths_positions_07[51];
extern NJS_POINT3 death_chamber_2p_stage_position_paths_positions_08[81];
extern NJS_POINT3 death_chamber_2p_stage_position_paths_positions_09[65];
extern NJS_POINT3 death_chamber_2p_stage_position_paths_positions_10[129];
extern NJS_POINT3 death_chamber_2p_stage_position_paths_positions_11[41];
extern NJS_POINT3 death_chamber_2p_stage_position_paths_positions_12[151];
extern NJS_POINT3 death_chamber_2p_stage_position_paths_positions_13[51];
extern NJS_POINT3 death_chamber_2p_stage_position_paths_positions_14[101];
extern NJS_POINT3 death_chamber_2p_stage_position_paths_positions_15[201];
extern NJS_POINT3 death_chamber_2p_stage_position_paths_positions_16[241];

NJS_POINT3 death_chamber_2p_stage_position_paths_positions_01[121] = {
ASSET_death_chamber_2p_stage_position_paths_positions_01
};

PATH_TAG death_chamber_2p_stage_position_paths_path_01 = {
#include "assets/stg59D/death_chamber_2p_stage_position_paths_path_01.inc"
    death_chamber_2p_stage_position_paths_path_01_fields_0(death_chamber_2p_stage_position_paths_positions_01, NULL)
};

NJS_POINT3 death_chamber_2p_stage_position_paths_positions_02[51] = {
ASSET_death_chamber_2p_stage_position_paths_positions_02
};

PATH_TAG death_chamber_2p_stage_position_paths_path_02 = {
#include "assets/stg59D/death_chamber_2p_stage_position_paths_path_02.inc"
    death_chamber_2p_stage_position_paths_path_02_fields_0(death_chamber_2p_stage_position_paths_positions_02, NULL)
};

NJS_POINT3 death_chamber_2p_stage_position_paths_positions_03[41] = {
ASSET_death_chamber_2p_stage_position_paths_positions_03
};

PATH_TAG death_chamber_2p_stage_position_paths_path_03 = {
#include "assets/stg59D/death_chamber_2p_stage_position_paths_path_03.inc"
    death_chamber_2p_stage_position_paths_path_03_fields_0(death_chamber_2p_stage_position_paths_positions_03, NULL)
};

NJS_POINT3 death_chamber_2p_stage_position_paths_positions_04[161] = {
ASSET_death_chamber_2p_stage_position_paths_positions_04
};

PATH_TAG death_chamber_2p_stage_position_paths_path_04 = {
#include "assets/stg59D/death_chamber_2p_stage_position_paths_path_04.inc"
    death_chamber_2p_stage_position_paths_path_04_fields_0(death_chamber_2p_stage_position_paths_positions_04, NULL)
};

NJS_POINT3 death_chamber_2p_stage_position_paths_positions_05[161] = {
ASSET_death_chamber_2p_stage_position_paths_positions_05
};

PATH_TAG death_chamber_2p_stage_position_paths_path_05 = {
#include "assets/stg59D/death_chamber_2p_stage_position_paths_path_05.inc"
    death_chamber_2p_stage_position_paths_path_05_fields_0(death_chamber_2p_stage_position_paths_positions_05, NULL)
};

NJS_POINT3 death_chamber_2p_stage_position_paths_positions_06[41] = {
ASSET_death_chamber_2p_stage_position_paths_positions_06
};

PATH_TAG death_chamber_2p_stage_position_paths_path_06 = {
#include "assets/stg59D/death_chamber_2p_stage_position_paths_path_06.inc"
    death_chamber_2p_stage_position_paths_path_06_fields_0(death_chamber_2p_stage_position_paths_positions_06, NULL)
};

NJS_POINT3 death_chamber_2p_stage_position_paths_positions_07[51] = {
ASSET_death_chamber_2p_stage_position_paths_positions_07
};

PATH_TAG death_chamber_2p_stage_position_paths_path_07 = {
#include "assets/stg59D/death_chamber_2p_stage_position_paths_path_07.inc"
    death_chamber_2p_stage_position_paths_path_07_fields_0(death_chamber_2p_stage_position_paths_positions_07, NULL)
};

NJS_POINT3 death_chamber_2p_stage_position_paths_positions_08[81] = {
ASSET_death_chamber_2p_stage_position_paths_positions_08
};

PATH_TAG death_chamber_2p_stage_position_paths_path_08 = {
#include "assets/stg59D/death_chamber_2p_stage_position_paths_path_08.inc"
    death_chamber_2p_stage_position_paths_path_08_fields_0(death_chamber_2p_stage_position_paths_positions_08, NULL)
};

NJS_POINT3 death_chamber_2p_stage_position_paths_positions_09[65] = {
ASSET_death_chamber_2p_stage_position_paths_positions_09
};

PATH_TAG death_chamber_2p_stage_position_paths_path_09 = {
#include "assets/stg59D/death_chamber_2p_stage_position_paths_path_09.inc"
    death_chamber_2p_stage_position_paths_path_09_fields_0(death_chamber_2p_stage_position_paths_positions_09, NULL)
};

NJS_POINT3 death_chamber_2p_stage_position_paths_positions_10[129] = {
ASSET_death_chamber_2p_stage_position_paths_positions_10
};

PATH_TAG death_chamber_2p_stage_position_paths_path_10 = {
#include "assets/stg59D/death_chamber_2p_stage_position_paths_path_10.inc"
    death_chamber_2p_stage_position_paths_path_10_fields_0(death_chamber_2p_stage_position_paths_positions_10, NULL)
};

NJS_POINT3 death_chamber_2p_stage_position_paths_positions_11[41] = {
ASSET_death_chamber_2p_stage_position_paths_positions_11
};

PATH_TAG death_chamber_2p_stage_position_paths_path_11 = {
#include "assets/stg59D/death_chamber_2p_stage_position_paths_path_11.inc"
    death_chamber_2p_stage_position_paths_path_11_fields_0(death_chamber_2p_stage_position_paths_positions_11, NULL)
};

NJS_POINT3 death_chamber_2p_stage_position_paths_positions_12[151] = {
ASSET_death_chamber_2p_stage_position_paths_positions_12
};

PATH_TAG death_chamber_2p_stage_position_paths_path_12 = {
#include "assets/stg59D/death_chamber_2p_stage_position_paths_path_12.inc"
    death_chamber_2p_stage_position_paths_path_12_fields_0(death_chamber_2p_stage_position_paths_positions_12, NULL)
};

NJS_POINT3 death_chamber_2p_stage_position_paths_positions_13[51] = {
ASSET_death_chamber_2p_stage_position_paths_positions_13
};

PATH_TAG death_chamber_2p_stage_position_paths_path_13 = {
#include "assets/stg59D/death_chamber_2p_stage_position_paths_path_13.inc"
    death_chamber_2p_stage_position_paths_path_13_fields_0(death_chamber_2p_stage_position_paths_positions_13, NULL)
};

NJS_POINT3 death_chamber_2p_stage_position_paths_positions_14[101] = {
ASSET_death_chamber_2p_stage_position_paths_positions_14
};

PATH_TAG death_chamber_2p_stage_position_paths_path_14 = {
#include "assets/stg59D/death_chamber_2p_stage_position_paths_path_14.inc"
    death_chamber_2p_stage_position_paths_path_14_fields_0(death_chamber_2p_stage_position_paths_positions_14, NULL)
};

NJS_POINT3 death_chamber_2p_stage_position_paths_positions_15[201] = {
ASSET_death_chamber_2p_stage_position_paths_positions_15
};

PATH_TAG death_chamber_2p_stage_position_paths_path_15 = {
#include "assets/stg59D/death_chamber_2p_stage_position_paths_path_15.inc"
    death_chamber_2p_stage_position_paths_path_15_fields_0(death_chamber_2p_stage_position_paths_positions_15, NULL)
};

NJS_POINT3 death_chamber_2p_stage_position_paths_positions_16[241] = {
ASSET_death_chamber_2p_stage_position_paths_positions_16
};

PATH_TAG death_chamber_2p_stage_position_paths_path_16 = {
#include "assets/stg59D/death_chamber_2p_stage_position_paths_path_16.inc"
    death_chamber_2p_stage_position_paths_path_16_fields_0(death_chamber_2p_stage_position_paths_positions_16, NULL)
};

#include "assets/stg59D/treasure_hint_table.inc"

/* Factored complete typed definitions for stg59D .data 0xa94c8..0xa9970. */
#include "include/STAGE/stg59_death_chamber_2p/environment_private.h"

size_assert(TreasureHintEntry, 8);

TreasureHintEntry death_chamber_2p_treasure_hint_table_treasure_hint_entry_values[149] = {
ASSET_death_chamber_2p_treasure_hint_table_treasure_hint_entry_values
};

#include "samt/core.h"
#include "samt/ninja/ninja.h"
#include "samt/sonic/path.h"

extern PATH_TAG death_chamber_2p_stage_position_paths_path_01;
extern PATH_TAG death_chamber_2p_stage_position_paths_path_02;
extern PATH_TAG death_chamber_2p_stage_position_paths_path_03;
extern PATH_TAG death_chamber_2p_stage_position_paths_path_04;
extern PATH_TAG death_chamber_2p_stage_position_paths_path_05;
extern PATH_TAG death_chamber_2p_stage_position_paths_path_06;
extern PATH_TAG death_chamber_2p_stage_position_paths_path_07;
extern PATH_TAG death_chamber_2p_stage_position_paths_path_08;
extern PATH_TAG death_chamber_2p_stage_position_paths_path_09;
extern PATH_TAG death_chamber_2p_stage_position_paths_path_10;
extern PATH_TAG death_chamber_2p_stage_position_paths_path_11;
extern PATH_TAG death_chamber_2p_stage_position_paths_path_12;
extern PATH_TAG death_chamber_2p_stage_position_paths_path_13;
extern PATH_TAG death_chamber_2p_stage_position_paths_path_14;
extern PATH_TAG death_chamber_2p_stage_position_paths_path_15;
extern PATH_TAG death_chamber_2p_stage_position_paths_path_16;

PATH_TAG *death_chamber_2p_path_registry_path_pointers_01[1] = { NULL };

PATH_TAG *death_chamber_2p_path_registry_path_pointers_02[17] = {
#include "assets/stg59D/death_chamber_2p_path_registry_path_pointers_02.inc"
    death_chamber_2p_path_registry_path_pointers_02_fields_0(&death_chamber_2p_stage_position_paths_path_01, &death_chamber_2p_stage_position_paths_path_02, &death_chamber_2p_stage_position_paths_path_03, &death_chamber_2p_stage_position_paths_path_04, &death_chamber_2p_stage_position_paths_path_05, &death_chamber_2p_stage_position_paths_path_06, &death_chamber_2p_stage_position_paths_path_07, &death_chamber_2p_stage_position_paths_path_08, &death_chamber_2p_stage_position_paths_path_09, &death_chamber_2p_stage_position_paths_path_10, &death_chamber_2p_stage_position_paths_path_11, &death_chamber_2p_stage_position_paths_path_12, &death_chamber_2p_stage_position_paths_path_13, &death_chamber_2p_stage_position_paths_path_14, &death_chamber_2p_stage_position_paths_path_15, &death_chamber_2p_stage_position_paths_path_16),
};

#include "assets/stg59D/background_models.inc"
#include "assets/stg59D/background_models_part_02.inc"


#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_records.h"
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
    CnkDiffuseVertex vertices[32];
    Uint32 end;
} CnkDiffuseStream32;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[40];
    Uint32 end;
} CnkDiffuseStream40;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[8];
    Uint32 end;
} CnkDiffuseStream8;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[320];
    Uint32 end;
} CnkDiffuseStream320;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[128];
    Uint32 end;
} CnkDiffuseStream128;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[4];
    Uint32 end;
} CnkDiffuseStream4;
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream32[(sizeof(CnkDiffuseStream32) == 524) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream40[(sizeof(CnkDiffuseStream40) == 652) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream8[(sizeof(CnkDiffuseStream8) == 140) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream320[(sizeof(CnkDiffuseStream320) == 5132) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream128[(sizeof(CnkDiffuseStream128) == 2060) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream4[(sizeof(CnkDiffuseStream4) == 76) ? 1 : -1];
extern char death_chamber_2p_background_models_kd_dc_hasira92_name[15];
extern NJS_TEXNAME death_chamber_2p_background_models_01_texture_names[1];

extern Sint16 death_chamber_2p_background_models_model_01_polygon_commands[124];
extern CnkDiffuseStream32 death_chamber_2p_background_models_vertex_commands_01;
extern char death_chamber_2p_background_models_kd_dc_hasira92_name[15];

extern NJS_TEXNAME death_chamber_2p_background_models_02_texture_names[1];
extern NJS_TEXLIST death_chamber_2p_background_models_texture_list_02;
extern Sint16 death_chamber_2p_background_models_model_02_polygon_commands[152];
extern CnkDiffuseStream32 death_chamber_2p_background_models_vertex_commands_02;

extern NJS_TEXNAME death_chamber_2p_background_models_03_texture_names[1];
extern NJS_TEXLIST death_chamber_2p_background_models_texture_list_03;
extern Sint16 death_chamber_2p_background_models_model_03_polygon_commands[140];
extern CnkDiffuseStream40 death_chamber_2p_background_models_vertex_commands_03;

extern NJS_TEXNAME death_chamber_2p_background_models_04_texture_names[1];

extern Sint16 death_chamber_2p_background_models_model_04_polygon_commands[52];
extern CnkDiffuseStream8 death_chamber_2p_background_models_vertex_commands_04;

extern NJS_TEXNAME death_chamber_2p_background_models_05_texture_names[1];

extern Sint16 death_chamber_2p_background_models_model_05_polygon_commands[130];
extern CnkDiffuseStream32 death_chamber_2p_background_models_vertex_commands_05;

extern NJS_TEXNAME death_chamber_2p_background_models_06_texture_names[1];

extern Sint16 death_chamber_2p_background_models_model_06_polygon_commands[52];
extern CnkDiffuseStream8 death_chamber_2p_background_models_vertex_commands_06;

extern NJS_TEXNAME death_chamber_2p_background_models_07_texture_names[1];

extern Sint16 death_chamber_2p_background_models_model_07_polygon_commands[44];
extern CnkDiffuseStream8 death_chamber_2p_background_models_vertex_commands_07;

extern NJS_TEXNAME death_chamber_2p_background_models_08_texture_names[1];

extern Sint16 death_chamber_2p_background_models_model_08_polygon_commands[44];
extern CnkDiffuseStream8 death_chamber_2p_background_models_vertex_commands_08;

extern char death_chamber_2p_background_models_kd_dc_ckabe1_name[13];
extern NJS_TEXNAME death_chamber_2p_background_models_09_texture_names[1];

extern Sint16 death_chamber_2p_background_models_model_polygon_commands[2516];
extern CnkDiffuseStream320 death_chamber_2p_background_models_vertex_commands_09;
extern NJS_CNK_MODEL death_chamber_2p_background_models_model;

extern NJS_MKEY_F death_chamber_2p_background_models_float_keys[57];
extern NJS_MDATA2 death_chamber_2p_background_models_motion_tracks[1];

extern NJS_TEXNAME death_chamber_2p_background_models_10_texture_names[1];
extern NJS_TEXLIST death_chamber_2p_background_models_texture_list_10;
extern Sint16 death_chamber_2p_background_models_model_10_polygon_commands[578];
extern CnkDiffuseStream128 death_chamber_2p_background_models_vertex_commands_10;

extern NJS_TEXNAME death_chamber_2p_background_models_11_texture_names[1];
extern NJS_TEXLIST death_chamber_2p_background_models_texture_list_11;
extern char death_chamber_2p_background_models_kd_dc_water01_name[14];
extern Sint16 death_chamber_2p_background_models_model_11_polygon_commands[26];
extern CnkDiffuseStream4 death_chamber_2p_background_models_vertex_commands_11;

extern Sint16 death_chamber_2p_background_models_model_12_polygon_commands[26];
extern CnkDiffuseStream4 death_chamber_2p_background_models_vertex_commands_12;

extern Sint16 death_chamber_2p_background_models_model_13_polygon_commands[26];
extern CnkDiffuseStream4 death_chamber_2p_background_models_vertex_commands_13;

extern char death_chamber_2p_background_models_kd_dc_water02_name[14];
extern char death_chamber_2p_background_models_kd_dc_water03_name[14];
extern char death_chamber_2p_background_models_kd_dc_water04_name[14];
extern char death_chamber_2p_background_models_kd_dc_water05_name[14];
extern char death_chamber_2p_background_models_kd_dc_water06_name[14];
extern char death_chamber_2p_background_models_kd_dc_water07_name[14];
extern char death_chamber_2p_background_models_kd_dc_water08_name[14];
extern char death_chamber_2p_background_models_kd_dc_water09_name[14];
extern char death_chamber_2p_background_models_kd_dc_water10_name[14];
extern char death_chamber_2p_background_models_kd_dc_water11_name[14];
extern char death_chamber_2p_background_models_kd_dc_water12_name[14];
extern char death_chamber_2p_background_models_kd_dc_water13_name[14];
extern char death_chamber_2p_background_models_kd_dc_water14_name[14];
extern NJS_TEXNAME death_chamber_2p_background_models_12_texture_names[14];

char death_chamber_2p_background_models_kd_dc_hasira92_name[15] __attribute__((aligned(4))) = "kd_dc_hasira92";

NJS_TEXNAME death_chamber_2p_background_models_01_texture_names[1] = {
#include "assets/stg59D/death_chamber_2p_background_models_01_texture_names.inc"
    { death_chamber_2p_background_models_01_texture_names_fields_0(death_chamber_2p_background_models_kd_dc_hasira92_name) },
};

NJS_TEXLIST death_chamber_2p_background_models_texture_list_01 = {
#include "assets/stg59D/death_chamber_2p_background_models_texture_list_01.inc"
    death_chamber_2p_background_models_texture_list_01_fields_0(death_chamber_2p_background_models_01_texture_names)
};

Sint16 death_chamber_2p_background_models_model_01_polygon_commands[124] = {
ASSET_death_chamber_2p_background_models_model_01_polygon_commands
};

CnkDiffuseStream32 death_chamber_2p_background_models_vertex_commands_01 = {
ASSET_death_chamber_2p_background_models_vertex_commands_01
};

NJS_CNK_MODEL death_chamber_2p_background_models_model_01 = {
#include "assets/stg59D/death_chamber_2p_background_models_model_01.inc"
    death_chamber_2p_background_models_model_01_fields_0((Sint32*)&death_chamber_2p_background_models_vertex_commands_01, death_chamber_2p_background_models_model_01_polygon_commands)
};

NJS_TEXNAME death_chamber_2p_background_models_02_texture_names[1] = {
#include "assets/stg59D/death_chamber_2p_background_models_02_texture_names.inc"
    { death_chamber_2p_background_models_02_texture_names_fields_0(death_chamber_2p_background_models_kd_dc_hasira92_name) },
};

NJS_TEXLIST death_chamber_2p_background_models_texture_list_02 = {
#include "assets/stg59D/death_chamber_2p_background_models_texture_list_02.inc"
    death_chamber_2p_background_models_texture_list_02_fields_0(death_chamber_2p_background_models_02_texture_names)
};

Sint16 death_chamber_2p_background_models_model_02_polygon_commands[152] = {
ASSET_death_chamber_2p_background_models_model_02_polygon_commands
};

CnkDiffuseStream32 death_chamber_2p_background_models_vertex_commands_02 = {
ASSET_death_chamber_2p_background_models_vertex_commands_02
};

NJS_CNK_MODEL death_chamber_2p_background_models_model_02 = {
#include "assets/stg59D/death_chamber_2p_background_models_model_02.inc"
    death_chamber_2p_background_models_model_02_fields_0((Sint32*)&death_chamber_2p_background_models_vertex_commands_02, death_chamber_2p_background_models_model_02_polygon_commands)
};

NJS_TEXNAME death_chamber_2p_background_models_03_texture_names[1] = {
#include "assets/stg59D/death_chamber_2p_background_models_03_texture_names.inc"
    { death_chamber_2p_background_models_03_texture_names_fields_0(death_chamber_2p_background_models_kd_dc_hasira92_name) },
};

NJS_TEXLIST death_chamber_2p_background_models_texture_list_03 = {
#include "assets/stg59D/death_chamber_2p_background_models_texture_list_03.inc"
    death_chamber_2p_background_models_texture_list_03_fields_0(death_chamber_2p_background_models_03_texture_names)
};

Sint16 death_chamber_2p_background_models_model_03_polygon_commands[140] = {
ASSET_death_chamber_2p_background_models_model_03_polygon_commands
};

CnkDiffuseStream40 death_chamber_2p_background_models_vertex_commands_03 = {
ASSET_death_chamber_2p_background_models_vertex_commands_03
};

NJS_CNK_MODEL death_chamber_2p_background_models_model_03 = {
#include "assets/stg59D/death_chamber_2p_background_models_model_03.inc"
    death_chamber_2p_background_models_model_03_fields_0((Sint32*)&death_chamber_2p_background_models_vertex_commands_03, death_chamber_2p_background_models_model_03_polygon_commands)
};

NJS_TEXNAME death_chamber_2p_background_models_04_texture_names[1] = {
#include "assets/stg59D/death_chamber_2p_background_models_04_texture_names.inc"
    { death_chamber_2p_background_models_04_texture_names_fields_0(death_chamber_2p_background_models_kd_dc_hasira92_name) },
};

NJS_TEXLIST death_chamber_2p_background_models_texture_list_04 = {
#include "assets/stg59D/death_chamber_2p_background_models_texture_list_04.inc"
    death_chamber_2p_background_models_texture_list_04_fields_0(death_chamber_2p_background_models_04_texture_names)
};

Sint16 death_chamber_2p_background_models_model_04_polygon_commands[52] = {
ASSET_death_chamber_2p_background_models_model_04_polygon_commands
};

CnkDiffuseStream8 death_chamber_2p_background_models_vertex_commands_04 = {
ASSET_death_chamber_2p_background_models_vertex_commands_04
};

NJS_CNK_MODEL death_chamber_2p_background_models_model_04 = {
#include "assets/stg59D/death_chamber_2p_background_models_model_04.inc"
    death_chamber_2p_background_models_model_04_fields_0((Sint32*)&death_chamber_2p_background_models_vertex_commands_04, death_chamber_2p_background_models_model_04_polygon_commands)
};

NJS_TEXNAME death_chamber_2p_background_models_05_texture_names[1] = {
#include "assets/stg59D/death_chamber_2p_background_models_05_texture_names.inc"
    { death_chamber_2p_background_models_05_texture_names_fields_0(death_chamber_2p_background_models_kd_dc_hasira92_name) },
};

NJS_TEXLIST death_chamber_2p_background_models_texture_list_05 = {
#include "assets/stg59D/death_chamber_2p_background_models_texture_list_05.inc"
    death_chamber_2p_background_models_texture_list_05_fields_0(death_chamber_2p_background_models_05_texture_names)
};

Sint16 death_chamber_2p_background_models_model_05_polygon_commands[130] = {
ASSET_death_chamber_2p_background_models_model_05_polygon_commands
};

CnkDiffuseStream32 death_chamber_2p_background_models_vertex_commands_05 = {
ASSET_death_chamber_2p_background_models_vertex_commands_05
};

NJS_CNK_MODEL death_chamber_2p_background_models_model_05 = {
#include "assets/stg59D/death_chamber_2p_background_models_model_05.inc"
    death_chamber_2p_background_models_model_05_fields_0((Sint32*)&death_chamber_2p_background_models_vertex_commands_05, death_chamber_2p_background_models_model_05_polygon_commands)
};

NJS_TEXNAME death_chamber_2p_background_models_06_texture_names[1] = {
#include "assets/stg59D/death_chamber_2p_background_models_06_texture_names.inc"
    { death_chamber_2p_background_models_06_texture_names_fields_0(death_chamber_2p_background_models_kd_dc_hasira92_name) },
};

NJS_TEXLIST death_chamber_2p_background_models_texture_list_06 = {
#include "assets/stg59D/death_chamber_2p_background_models_texture_list_06.inc"
    death_chamber_2p_background_models_texture_list_06_fields_0(death_chamber_2p_background_models_06_texture_names)
};

Sint16 death_chamber_2p_background_models_model_06_polygon_commands[52] = {
ASSET_death_chamber_2p_background_models_model_06_polygon_commands
};

CnkDiffuseStream8 death_chamber_2p_background_models_vertex_commands_06 = {
ASSET_death_chamber_2p_background_models_vertex_commands_06
};

NJS_CNK_MODEL death_chamber_2p_background_models_model_06 = {
#include "assets/stg59D/death_chamber_2p_background_models_model_06.inc"
    death_chamber_2p_background_models_model_06_fields_0((Sint32*)&death_chamber_2p_background_models_vertex_commands_06, death_chamber_2p_background_models_model_06_polygon_commands)
};

NJS_TEXNAME death_chamber_2p_background_models_07_texture_names[1] = {
#include "assets/stg59D/death_chamber_2p_background_models_07_texture_names.inc"
    { death_chamber_2p_background_models_07_texture_names_fields_0(death_chamber_2p_background_models_kd_dc_hasira92_name) },
};

NJS_TEXLIST death_chamber_2p_background_models_texture_list_07 = {
#include "assets/stg59D/death_chamber_2p_background_models_texture_list_07.inc"
    death_chamber_2p_background_models_texture_list_07_fields_0(death_chamber_2p_background_models_07_texture_names)
};

Sint16 death_chamber_2p_background_models_model_07_polygon_commands[44] = {
ASSET_death_chamber_2p_background_models_model_07_polygon_commands
};

CnkDiffuseStream8 death_chamber_2p_background_models_vertex_commands_07 = {
ASSET_death_chamber_2p_background_models_vertex_commands_07
};

NJS_CNK_MODEL death_chamber_2p_background_models_model_07 = {
#include "assets/stg59D/death_chamber_2p_background_models_model_07.inc"
    death_chamber_2p_background_models_model_07_fields_0((Sint32*)&death_chamber_2p_background_models_vertex_commands_07, death_chamber_2p_background_models_model_07_polygon_commands)
};

NJS_TEXNAME death_chamber_2p_background_models_08_texture_names[1] = {
#include "assets/stg59D/death_chamber_2p_background_models_08_texture_names.inc"
    { death_chamber_2p_background_models_08_texture_names_fields_0(death_chamber_2p_background_models_kd_dc_hasira92_name) },
};

NJS_TEXLIST death_chamber_2p_background_models_texture_list_08 = {
#include "assets/stg59D/death_chamber_2p_background_models_texture_list_08.inc"
    death_chamber_2p_background_models_texture_list_08_fields_0(death_chamber_2p_background_models_08_texture_names)
};

Sint16 death_chamber_2p_background_models_model_08_polygon_commands[44] = {
ASSET_death_chamber_2p_background_models_model_08_polygon_commands
};

CnkDiffuseStream8 death_chamber_2p_background_models_vertex_commands_08 = {
ASSET_death_chamber_2p_background_models_vertex_commands_08
};

NJS_CNK_MODEL death_chamber_2p_background_models_model_08 = {
#include "assets/stg59D/death_chamber_2p_background_models_model_08.inc"
    death_chamber_2p_background_models_model_08_fields_0((Sint32*)&death_chamber_2p_background_models_vertex_commands_08, death_chamber_2p_background_models_model_08_polygon_commands)
};

char death_chamber_2p_background_models_kd_dc_ckabe1_name[13] __attribute__((aligned(4))) = "kd_dc_ckabe1";

NJS_TEXNAME death_chamber_2p_background_models_09_texture_names[1] = {
#include "assets/stg59D/death_chamber_2p_background_models_09_texture_names.inc"
    { death_chamber_2p_background_models_09_texture_names_fields_0(death_chamber_2p_background_models_kd_dc_ckabe1_name) },
};

NJS_TEXLIST death_chamber_2p_background_models_texture_list_09 = {
#include "assets/stg59D/death_chamber_2p_background_models_texture_list_09.inc"
    death_chamber_2p_background_models_texture_list_09_fields_0(death_chamber_2p_background_models_09_texture_names)
};

Sint16 death_chamber_2p_background_models_model_polygon_commands[2516] = {
ASSET_death_chamber_2p_background_models_model_polygon_commands
};

CnkDiffuseStream320 death_chamber_2p_background_models_vertex_commands_09 = {
ASSET_death_chamber_2p_background_models_vertex_commands_09
};

NJS_CNK_MODEL death_chamber_2p_background_models_model = {
#include "assets/stg59D/death_chamber_2p_background_models_model.inc"
    death_chamber_2p_background_models_model_fields_0((Sint32*)&death_chamber_2p_background_models_vertex_commands_09, death_chamber_2p_background_models_model_polygon_commands)
};

NJS_CNK_OBJECT death_chamber_2p_background_models_object = {
#include "assets/stg59D/death_chamber_2p_background_models_object.inc"
    death_chamber_2p_background_models_object_fields_0(&death_chamber_2p_background_models_model, NULL, NULL)
};

NJS_MKEY_F death_chamber_2p_background_models_float_keys[57] = {
ASSET_death_chamber_2p_background_models_float_keys
};

NJS_MDATA2 death_chamber_2p_background_models_motion_tracks[1] = {
#include "assets/stg59D/death_chamber_2p_background_models_motion_tracks.inc"
    { death_chamber_2p_background_models_motion_tracks_fields_0(death_chamber_2p_background_models_float_keys, NULL) },
};

NJS_MOTION death_chamber_2p_background_models_motion = {
#include "assets/stg59D/death_chamber_2p_background_models_motion.inc"
    death_chamber_2p_background_models_motion_fields_0(death_chamber_2p_background_models_motion_tracks)
};

NJS_TEXNAME death_chamber_2p_background_models_10_texture_names[1] = {
#include "assets/stg59D/death_chamber_2p_background_models_10_texture_names.inc"
    { death_chamber_2p_background_models_10_texture_names_fields_0(death_chamber_2p_background_models_kd_dc_ckabe1_name) },
};

NJS_TEXLIST death_chamber_2p_background_models_texture_list_10 = {
#include "assets/stg59D/death_chamber_2p_background_models_texture_list_10.inc"
    death_chamber_2p_background_models_texture_list_10_fields_0(death_chamber_2p_background_models_10_texture_names)
};

Sint16 death_chamber_2p_background_models_model_10_polygon_commands[578] = {
ASSET_death_chamber_2p_background_models_model_10_polygon_commands
};

CnkDiffuseStream128 death_chamber_2p_background_models_vertex_commands_10 = {
ASSET_death_chamber_2p_background_models_vertex_commands_10
};

NJS_CNK_MODEL death_chamber_2p_background_models_model_10 = {
#include "assets/stg59D/death_chamber_2p_background_models_model_10.inc"
    death_chamber_2p_background_models_model_10_fields_0((Sint32*)&death_chamber_2p_background_models_vertex_commands_10, death_chamber_2p_background_models_model_10_polygon_commands)
};

NJS_TEXNAME death_chamber_2p_background_models_11_texture_names[1] = {
#include "assets/stg59D/death_chamber_2p_background_models_11_texture_names.inc"
    { death_chamber_2p_background_models_11_texture_names_fields_0(death_chamber_2p_background_models_kd_dc_hasira92_name) },
};

NJS_TEXLIST death_chamber_2p_background_models_texture_list_11 = {
#include "assets/stg59D/death_chamber_2p_background_models_texture_list_11.inc"
    death_chamber_2p_background_models_texture_list_11_fields_0(death_chamber_2p_background_models_11_texture_names)
};

char death_chamber_2p_background_models_kd_dc_water01_name[14] __attribute__((aligned(4))) = "kd_dc_water01";

Sint16 death_chamber_2p_background_models_model_11_polygon_commands[26] = {
ASSET_death_chamber_2p_background_models_model_11_polygon_commands
};

CnkDiffuseStream4 death_chamber_2p_background_models_vertex_commands_11 = {
ASSET_death_chamber_2p_background_models_vertex_commands_11
};

NJS_CNK_MODEL death_chamber_2p_background_models_model_11 = {
#include "assets/stg59D/death_chamber_2p_background_models_model_11.inc"
    death_chamber_2p_background_models_model_11_fields_0((Sint32*)&death_chamber_2p_background_models_vertex_commands_11, death_chamber_2p_background_models_model_11_polygon_commands)
};

Sint16 death_chamber_2p_background_models_model_12_polygon_commands[26] = {
ASSET_death_chamber_2p_background_models_model_12_polygon_commands
};

CnkDiffuseStream4 death_chamber_2p_background_models_vertex_commands_12 = {
ASSET_death_chamber_2p_background_models_vertex_commands_12
};

NJS_CNK_MODEL death_chamber_2p_background_models_model_12 = {
#include "assets/stg59D/death_chamber_2p_background_models_model_12.inc"
    death_chamber_2p_background_models_model_12_fields_0((Sint32*)&death_chamber_2p_background_models_vertex_commands_12, death_chamber_2p_background_models_model_12_polygon_commands)
};

Sint16 death_chamber_2p_background_models_model_13_polygon_commands[26] = {
ASSET_death_chamber_2p_background_models_model_13_polygon_commands
};

CnkDiffuseStream4 death_chamber_2p_background_models_vertex_commands_13 = {
ASSET_death_chamber_2p_background_models_vertex_commands_13
};

NJS_CNK_MODEL death_chamber_2p_background_models_model_13 = {
#include "assets/stg59D/death_chamber_2p_background_models_model_13.inc"
    death_chamber_2p_background_models_model_13_fields_0((Sint32*)&death_chamber_2p_background_models_vertex_commands_13, death_chamber_2p_background_models_model_13_polygon_commands)
};

char death_chamber_2p_background_models_kd_dc_water02_name[14] __attribute__((aligned(4))) = "kd_dc_water02";

char death_chamber_2p_background_models_kd_dc_water03_name[14] __attribute__((aligned(4))) = "kd_dc_water03";

char death_chamber_2p_background_models_kd_dc_water04_name[14] __attribute__((aligned(4))) = "kd_dc_water04";

char death_chamber_2p_background_models_kd_dc_water05_name[14] __attribute__((aligned(4))) = "kd_dc_water05";

char death_chamber_2p_background_models_kd_dc_water06_name[14] __attribute__((aligned(4))) = "kd_dc_water06";

char death_chamber_2p_background_models_kd_dc_water07_name[14] __attribute__((aligned(4))) = "kd_dc_water07";

char death_chamber_2p_background_models_kd_dc_water08_name[14] __attribute__((aligned(4))) = "kd_dc_water08";

char death_chamber_2p_background_models_kd_dc_water09_name[14] __attribute__((aligned(4))) = "kd_dc_water09";

char death_chamber_2p_background_models_kd_dc_water10_name[14] __attribute__((aligned(4))) = "kd_dc_water10";

char death_chamber_2p_background_models_kd_dc_water11_name[14] __attribute__((aligned(4))) = "kd_dc_water11";

char death_chamber_2p_background_models_kd_dc_water12_name[14] __attribute__((aligned(4))) = "kd_dc_water12";

char death_chamber_2p_background_models_kd_dc_water13_name[14] __attribute__((aligned(4))) = "kd_dc_water13";

char death_chamber_2p_background_models_kd_dc_water14_name[14] __attribute__((aligned(4))) = "kd_dc_water14";

NJS_TEXNAME death_chamber_2p_background_models_12_texture_names[14] = {
#include "assets/stg59D/death_chamber_2p_background_models_12_texture_names.inc"
    { death_chamber_2p_background_models_12_texture_names_fields_0(death_chamber_2p_background_models_kd_dc_water01_name) },
    { death_chamber_2p_background_models_12_texture_names_fields_1(death_chamber_2p_background_models_kd_dc_water02_name) },
    { death_chamber_2p_background_models_12_texture_names_fields_2(death_chamber_2p_background_models_kd_dc_water03_name) },
    { death_chamber_2p_background_models_12_texture_names_fields_3(death_chamber_2p_background_models_kd_dc_water04_name) },
    { death_chamber_2p_background_models_12_texture_names_fields_4(death_chamber_2p_background_models_kd_dc_water05_name) },
    { death_chamber_2p_background_models_12_texture_names_fields_5(death_chamber_2p_background_models_kd_dc_water06_name) },
    { death_chamber_2p_background_models_12_texture_names_fields_6(death_chamber_2p_background_models_kd_dc_water07_name) },
    { death_chamber_2p_background_models_12_texture_names_fields_7(death_chamber_2p_background_models_kd_dc_water08_name) },
    { death_chamber_2p_background_models_12_texture_names_fields_8(death_chamber_2p_background_models_kd_dc_water09_name) },
    { death_chamber_2p_background_models_12_texture_names_fields_9(death_chamber_2p_background_models_kd_dc_water10_name) },
    { death_chamber_2p_background_models_12_texture_names_fields_10(death_chamber_2p_background_models_kd_dc_water11_name) },
    { death_chamber_2p_background_models_12_texture_names_fields_11(death_chamber_2p_background_models_kd_dc_water12_name) },
    { death_chamber_2p_background_models_12_texture_names_fields_12(death_chamber_2p_background_models_kd_dc_water13_name) },
    { death_chamber_2p_background_models_12_texture_names_fields_13(death_chamber_2p_background_models_kd_dc_water14_name) },
};

NJS_TEXLIST death_chamber_2p_background_models_texture_list_12 = {
#include "assets/stg59D/death_chamber_2p_background_models_texture_list_12.inc"
    death_chamber_2p_background_models_texture_list_12_fields_0(death_chamber_2p_background_models_12_texture_names)
};

#include "assets/stg59D/background_archive_an.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/file_ctl.h"
#include "samt/sonic/light.h"
#include "samt/sonic/player.h"
#include "samt/sonic/texture.h"

extern NJS_TEXLIST death_chamber_2p_background_models_texture_list_02;
extern NJS_TEXLIST death_chamber_2p_background_models_texture_list_03;

extern NJS_TEXLIST death_chamber_2p_background_models_texture_list_10;
extern NJS_TEXLIST death_chamber_2p_background_models_texture_list_11;
extern NJS_TEXLIST death_chamber_2p_scene_geometry_texture_list;
extern void DeathChamber2PInitialize(void);
extern void DeathChamber2PShutdown(void);
extern void DeathChamberStageExec(task *);

size_assert(NJS_MATERIAL, 20);
size_assert(NJS_MESHSET_GC24, 24);
size_assert(NJS_MODEL, 40);
size_assert(PL_KILLCOLLI, 8);
size_assert(LIGHT, 32);
size_assert(SUBPRG_HEADER, 24);

NJS_TEXLIST *death_chamber_2p_background_archive_and_death_plane_texture_list_table_01[11] = {
    &death_chamber_2p_background_models_texture_list_01, &death_chamber_2p_background_models_texture_list_02, &death_chamber_2p_background_models_texture_list_03,
    &death_chamber_2p_background_models_texture_list_04, &death_chamber_2p_background_models_texture_list_05, &death_chamber_2p_background_models_texture_list_06,
    &death_chamber_2p_background_models_texture_list_07, &death_chamber_2p_background_models_texture_list_08, &death_chamber_2p_background_models_texture_list_09,
    &death_chamber_2p_background_models_texture_list_10, NULL
};
NJS_TEXLIST **death_chamber_2p_background_archive_and_death_plane_texture_list_table_02[2] = { death_chamber_2p_background_archive_and_death_plane_texture_list_table_01, NULL };
char death_chamber_2p_background_archive_and_death_plane_bgtex25_name[8] = "bgtex25";
TEX_PVMTABLE death_chamber_2p_background_archive_and_death_plane_texture_archives[3] = {
    { death_chamber_2p_background_archive_and_death_plane_bgtex25_name, &death_chamber_2p_background_models_texture_list_11 },
    { NULL, &death_chamber_2p_scene_geometry_texture_list },
    { NULL, NULL }
};

NJS_MATERIAL death_chamber_2p_background_archive_and_death_plane_materials[1] = {
ASSET_death_chamber_2p_background_archive_and_death_plane_materials
};
Sint16 death_chamber_2p_background_archive_and_death_plane_model_face_indices[5] = {
ASSET_lbl_59_data_AE830
};
NJS_MESHSET_GC24 death_chamber_2p_background_archive_and_death_plane_model_mesh_sets[1] = {
#include "assets/stg59D/death_chamber_2p_background_archive_and_deat_odel_mesh_sets.inc"
death_chamber_2p_background_archive_and_deat_odel_mesh_sets_fields_0(death_chamber_2p_background_archive_and_death_plane_model_face_indices)
};
NJS_POINT3 death_chamber_2p_background_archive_and_death_plane_positions[4] = {
ASSET_death_chamber_2p_background_archive_and_death_plane_positions
};
NJS_VECTOR death_chamber_2p_background_archive_and_death_plane_normals[4] = {
ASSET_death_chamber_2p_background_archive_and_death_plane_normals
};
NJS_MODEL death_chamber_2p_background_archive_and_death_plane_model = {
#include "assets/stg59D/death_chamber_2p_background_archive_and_death_plane_model.inc"
    death_chamber_2p_background_archive_and_death_plane_model_fields_0(death_chamber_2p_background_archive_and_death_plane_positions, death_chamber_2p_background_archive_and_death_plane_normals, (NJS_MESHSET *)death_chamber_2p_background_archive_and_death_plane_model_mesh_sets, death_chamber_2p_background_archive_and_death_plane_materials)
};
NJS_OBJECT death_chamber_2p_background_archive_and_death_plane_object = {
#include "assets/stg59D/death_chamber_2p_background_archive_and_death_plane_object.inc"
    death_chamber_2p_background_archive_and_death_plane_object_fields_0(&death_chamber_2p_background_archive_and_death_plane_model)
};
PL_KILLCOLLI death_chamber_2p_background_archive_and_death_plane_pl_killcolli_values[2] = { { 0x0003FFFF, &death_chamber_2p_background_archive_and_death_plane_object }, { 0, NULL } };
LIGHT death_chamber_2p_background_archive_and_death_plane_lighting_values[2] = {
    { 0.2f, -1.0f, 0.3f, 0.75f, 0.3f, 1.0f, 1.0f, 1.0f },
    { 0.2f, -1.0f, 0.3f, 0.75f, 0.3f, 1.0f, 1.0f, 1.0f }
};
SUBPRG_HEADER death_chamber_2p_background_archive_and_death_plane_subprg_header = {
    "STG25   ", 0, { DeathChamber2PInitialize, DeathChamber2PShutdown, DeathChamberStageExec }
};

char death_chamber_2p_background_archive_and_death_plane_bgclip_name[7] __attribute__((aligned(4))) = "BgClip";
char death_chamber_2p_background_archive_and_death_plane_stg59_light_bin_name[16] __attribute__((aligned(4))) = "stg59_light.bin";
char death_chamber_2p_background_archive_and_death_plane_d_chambr_adx_name[13] __attribute__((aligned(4))) = "d_chambr.adx";
char death_chamber_2p_background_archive_and_death_plane_fogexec_name[8] __attribute__((aligned(4))) = "FogExec";
char death_chamber_2p_background_archive_and_death_plane_bgexec_name[7] __attribute__((aligned(4))) = "BgExec";
char death_chamber_2p_background_archive_and_death_plane_stg25_fog_bin_name[14] __attribute__((aligned(4))) = "stg25_fog.bin";
char death_chamber_2p_background_archive_and_death_plane_eh0025_name[7] __attribute__((aligned(4))) = "eh0025";
char death_chamber_2p_background_archive_and_death_plane_mh0025_name[7] __attribute__((aligned(4))) = "mh0025";
char death_chamber_2p_background_archive_and_death_plane_bh0025_name[7] __attribute__((aligned(4))) = "bh0025";
char death_chamber_2p_background_archive_and_death_plane_se_ac_dc_mlt_name[13] __attribute__((aligned(4))) = "se_ac_dc.mlt";

s32 death_chamber_2p_background_archive_and_death_plane_signed_word = 64;

#include "assets/stg59D/set_object_catalog.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_records.h"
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
extern s32 death_chamber_2p_chamber_animation_cue_volume =
ASSET_lbl_59_data_AE9F0
;
f32 death_chamber_2p_chamber_animation_audio_range =
ASSET_lbl_59_data_AE9F4
;
s32 death_chamber_2p_chamber_animation_rumble_intensity =
ASSET_lbl_59_data_AE9F8
;
s32 death_chamber_2p_chamber_animation_rumble_frequency =
ASSET_lbl_59_data_AE9FC
;
f32 death_chamber_2p_chamber_animation_rumble_range =
ASSET_lbl_59_data_AEA00
;
s32 death_chamber_2p_height_zone_ambience_bottom_volume =
ASSET_lbl_59_data_AEA04
;
s32 death_chamber_2p_height_zone_ambience_top_volume =
ASSET_lbl_59_data_AEA08
;
f32 death_chamber_2p_height_zone_ambience_vertical_range =
ASSET_lbl_59_data_AEA0C
;

char TaskLightControllerName[15];

char TaskLightControllerName[15] __attribute__((aligned(4))) = "EfObjLightExec";
