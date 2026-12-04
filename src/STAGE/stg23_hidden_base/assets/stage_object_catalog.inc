#include "OBJECT/chunk_geometry.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"

size_assert(OBJ_ITEMENTRY, 16);

extern void ObjectChaoPipe(task *);
extern void ObjectSpring(task *);
extern void ObjectSpringB(task *);
extern void Ring(task *);
extern void ObjectModmod(task *);
extern void InitializeFogZone(task *);
extern void ObjectCollisionSphere(task *);
extern void ObjectCollisionCylinder(task *);
extern void ObjectCollisionRectangle(task *);
extern void ObjectCollisionWall(task *);
extern void ObjectCollisionWallCircle(task *);
extern void GlobalLightVolumeInit(task *);
extern void StageVolumeCreate(task *);
extern void ObjectStopLockOn(task *);
extern void Object3Spring(task *);
extern void ObjectKasoku(task *);
extern void MobileLandActorUpdate(task *);
extern void BunchinInitialize(task *);
extern void FallingPlacementInitialize(task *);
extern void ObjectContchao(task *);
extern void ContainerIron(task *);
extern void ContainerWood(task *);
extern void CollisionModeInit(task *);
extern void RingPlacementWaveInit(task *);
extern void RingPlacementCircleInit(task *);
extern void StageGCResourceTaskInit(task *);
extern void PlacementTargetInit(task *);
extern void RangeTaskInitialize(task *);
extern void ObjectEmerald(task *);
extern void GoalRingGCInitialize(task *);
extern void HintBoxInitialize(task *);
extern void ObjectWall(task *);
extern void RotatingPlatformInitialize(task *);
extern void GroundMonitorUpdate(task *);
extern void ItemMonitorUpdate(task *);
extern void FloatingRewardUpdate(task *);
extern void ObjectKDasiba(task *);
extern void InitializeSolidMotion(task *);
extern void ObjectKDItemBox(task *);
extern void RingTriggerWaveInit(task *);
extern void RingTriggerCircleInit(task *);
extern void ConditionalSpringCreate(task *);
extern void ConditionalSpringBCreate(task *);
extern void ActivationGCInitialize(task *);
extern void InteractionGCCreate(task *);
extern void ObjectLevelUpItem(task *);
extern void LightVolumeInit(task *);
extern void ObjectDai(task *);
extern void ObjectMessenger(task *);
extern void ObjectOri(task *);
extern void ObjectRocketLauncher(task *);
extern void ObjectRocketMissile(task *);
extern void ObjectSavePoint(task *);
extern void HintMonitorInitialize(task *);
extern void ObjectPSkull(task *);
extern void ObjectSkull(task *);
extern void ObjectSoapSw(task *);
extern void InitSolidBox(task *);
extern void ObjectSwitch(task *);
extern void BouncingSwitchWeightInit(task *);
extern void ObjectUDReel(task *);
extern void ObjectWSMMLS(task *);
extern void ObjectIronContainer(task *);
extern void PathEnemyUpdate(task *);
extern void ObjectFence(task *);
extern void EnemyGold(task *);
extern void EnemyKumi(task *);
extern void ObjectEShouko(task *);
extern void EnemyShoukoTriggerInit(task *);
extern void LitChunkCreate(task *);
extern void ObjectHashira(task *);
extern void Enemy1000(task *);
extern void EnemyUni(task *);
extern void EnemySaru(task *);
extern void HoverShooterExecute(task *);
extern void ObjectHata2(task *);
extern void ObjectHata(task *);
extern void ObjectKaiten(task *);
extern void CreatePlatform(task *);
extern void InitializeDisplayTask(task *);
extern void CreateOil(task *);
extern void CreatePillar(task *);
extern void ObjectStaff(task *);
extern void ObjectTsubo(task *);
extern void ObjectUgokidai(task *);
extern void ObjectWeed(task *);
extern void ObjectContwood(task *);
extern void Minimal_Init(task *);

extern char setname_ring[];
extern char setname_ring_linear[];
extern char setname_ring_circle[];
extern char setname_spra[];
extern char setname_sprb[];
extern char setname_3spring[];
extern char setname_bigjump[];
extern char setname_kasoku[];
extern char setname_savepoint[];
extern char setname_switch[];
extern char setname_itembox[];
extern char setname_itemboxair[];
extern char setname_itemboxballoon[];
extern char setname_levupdai[];
extern char setname_goalring[];
extern char setname_emerald[];
extern char setname_udreel[];
extern char setname_ori[];
extern char setname_dynamite[];
extern char setname_contwood[];
extern char setname_contiron[];
extern char setname_rocket[];
extern char setname_rocketmisssile[];
extern char setname_schbox[];
extern char setname_hintbox[];
extern char setname_msger[];
extern char setname_sss[];
extern char setname_solidbox[];
extern char setname_dmyobj[];
extern char setname_soap_sw[];
extern char setname_skull[];
extern char setname_pskull[];
extern char setname_chaopipe[];
extern char hidden_base_minimal_text[];
extern char setname_wsmmls[];
extern char setname_contchao[];
extern char setname_stoplsd[];
extern char setname_knudai[];
extern char setname_kdasiba[];
extern char setname_kdwarphole[];
extern char setname_kddoor[];
extern char setname_kditembox[];
extern char setname_kddrngl[];
extern char setname_kddrngc[];
extern char setname_kdspring[];
extern char setname_kdspringb[];
extern char setname_sphere[];
extern char setname_ccyl[];
extern char setname_ccube[];
extern char setname_cwall[];
extern char setname_ccircle[];
extern char setname_modmod[];
extern char setname_effobj0[];
extern char setname_eflensf0[];
extern char setname_bunchin[];
extern char setname_ironball2[];
extern char setname_e_kumi[];
extern char setname_e_uni[];
extern char setname_e_saru[];
extern char setname_e_1000[];
extern char setname_e_shouko[];
extern char setname_e_sw_shouko[];
extern char setname_light_sw[];
extern char setname_tsubo[];
extern char setname_hata[];
extern char setname_hata2[];
extern char setname_dai[];
extern char setname_staff[];
extern char setname_pillar[];
extern char setname_hashira[];
extern char setname_koteidai[];
extern char setname_ugokidai[];
extern char setname_kaiten[];
extern char setname_weed[];
extern char setname_wall[];
extern char setname_block[];
extern char setname_oil[];
extern char setname_e_kyoko[];
extern char setname_e_path[];
extern char setname_stoplockon[];
extern char setname_fence[];
extern char setname_corner[];
extern char setname_e_gold[];
extern char setname_mat[];
extern char setname_g_light_sw[];

OBJ_ITEMENTRY hidden_base_stage_object_catalog_set_objects[89] = {
    { 2u, 2u, 16, 0.0f, (EDIT_FUNC)Ring, setname_ring },
    { 2u, 2u, 32, 0.0f, (EDIT_FUNC)RingPlacementWaveInit, setname_ring_linear },
    { 2u, 2u, 32, 0.0f, (EDIT_FUNC)RingPlacementCircleInit, setname_ring_circle },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectSpring, setname_spra },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectSpringB, setname_sprb },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)Object3Spring, setname_3spring },
    { 6u, 2u, 0, 0.0f, (EDIT_FUNC)MobileLandActorUpdate, setname_bigjump },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectKasoku, setname_kasoku },
    { 14u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectSavePoint, setname_savepoint },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectSwitch, setname_switch },
    { 2u, 2u, 48, 0.0f, (EDIT_FUNC)GroundMonitorUpdate, setname_itembox },
    { 2u, 2u, 48, 0.0f, (EDIT_FUNC)ItemMonitorUpdate, setname_itemboxair },
    { 2u, 2u, 48, 0.0f, (EDIT_FUNC)FloatingRewardUpdate, setname_itemboxballoon },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectLevelUpItem, setname_levupdai },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)GoalRingGCInitialize, setname_goalring },
    { 2u, 2u, 4, 0.0f, (EDIT_FUNC)ObjectEmerald, setname_emerald },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectUDReel, setname_udreel },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectOri, setname_ori },
    { 2u, 2u, 1, 4410000.0f, (EDIT_FUNC)PlacementTargetInit, setname_dynamite },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)ContainerWood, setname_contwood },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)ContainerIron, setname_contiron },
    { 6u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectRocketLauncher, setname_rocket },
    { 6u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectRocketMissile, setname_rocketmisssile },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)HintMonitorInitialize, setname_schbox },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)HintBoxInitialize, setname_hintbox },
    { 3u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectMessenger, setname_msger },
    { 3u, 2u, 0, 0.0f, (EDIT_FUNC)BouncingSwitchWeightInit, setname_sss },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)InitSolidBox, setname_solidbox },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)StageGCResourceTaskInit, setname_dmyobj },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectSoapSw, setname_soap_sw },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectSkull, setname_skull },
    { 3u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectPSkull, setname_pskull },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectChaoPipe, setname_chaopipe },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)Minimal_Init, hidden_base_minimal_text },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectWSMMLS, setname_wsmmls },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectContchao, setname_contchao },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)StageVolumeCreate, setname_stoplsd },
    { 6u, 2u, 1, 1440000.0f, (EDIT_FUNC)InteractionGCCreate, setname_knudai },
    { 6u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectKDasiba, setname_kdasiba },
    { 2u, 2u, 4, 0.0f, (EDIT_FUNC)ActivationGCInitialize, setname_kdwarphole },
    { 6u, 2u, 1, 1000000.0f, (EDIT_FUNC)InitializeSolidMotion, setname_kddoor },
    { 2u, 2u, 48, 0.0f, (EDIT_FUNC)ObjectKDItemBox, setname_kditembox },
    { 2u, 2u, 32, 0.0f, (EDIT_FUNC)RingTriggerWaveInit, setname_kddrngl },
    { 2u, 2u, 32, 0.0f, (EDIT_FUNC)RingTriggerCircleInit, setname_kddrngc },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)ConditionalSpringCreate, setname_kdspring },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)ConditionalSpringBCreate, setname_kdspringb },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectCollisionSphere, setname_sphere },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectCollisionCylinder, setname_ccyl },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectCollisionRectangle, setname_ccube },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectCollisionWall, setname_cwall },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectCollisionWallCircle, setname_ccircle },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectModmod, setname_modmod },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)RangeTaskInitialize, setname_effobj0 },
    { 2u, 2u, 2, 0.0f, (EDIT_FUNC)InitializeFogZone, setname_eflensf0 },
    { 6u, 2u, 0, 0.0f, (EDIT_FUNC)BunchinInitialize, setname_bunchin },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)RotatingPlatformInitialize, setname_ironball2 },
    { 2u, 2u, 4, 0.0f, (EDIT_FUNC)EnemyKumi, setname_e_kumi },
    { 2u, 2u, 4, 0.0f, (EDIT_FUNC)EnemyUni, setname_e_uni },
    { 2u, 2u, 4, 0.0f, (EDIT_FUNC)EnemySaru, setname_e_saru },
    { 2u, 2u, 4, 0.0f, (EDIT_FUNC)Enemy1000, setname_e_1000 },
    { 2u, 2u, 5, 4000000.0f, (EDIT_FUNC)ObjectEShouko, setname_e_shouko },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)EnemyShoukoTriggerInit, setname_e_sw_shouko },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)LightVolumeInit, setname_light_sw },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectTsubo, setname_tsubo },
    { 2u, 2u, 1, 640000.0f, (EDIT_FUNC)ObjectHata, setname_hata },
    { 2u, 2u, 1, 640000.0f, (EDIT_FUNC)ObjectHata2, setname_hata2 },
    { 2u, 2u, 1, 640000.0f, (EDIT_FUNC)ObjectDai, setname_dai },
    { 2u, 2u, 1, 640000.0f, (EDIT_FUNC)ObjectStaff, setname_staff },
    { 2u, 2u, 1, 1000000.0f, (EDIT_FUNC)CreatePillar, setname_pillar },
    { 2u, 2u, 1, 1000000.0f, (EDIT_FUNC)ObjectHashira, setname_hashira },
    { 2u, 2u, 1, 1000000.0f, (EDIT_FUNC)CreatePlatform, setname_koteidai },
    { 14u, 2u, 1, 1000000.0f, (EDIT_FUNC)ObjectUgokidai, setname_ugokidai },
    { 14u, 2u, 1, 1000000.0f, (EDIT_FUNC)ObjectKaiten, setname_kaiten },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectWeed, setname_weed },
    { 2u, 2u, 1, 640000.0f, (EDIT_FUNC)ObjectWall, setname_wall },
    { 2u, 2u, 1, 640000.0f, (EDIT_FUNC)CollisionModeInit, setname_block },
    { 2u, 2u, 1, 9000000.0f, (EDIT_FUNC)CreateOil, setname_oil },
    { 2u, 2u, 4, 0.0f, (EDIT_FUNC)HoverShooterExecute, setname_e_kyoko },
    { 2u, 2u, 4, 0.0f, (EDIT_FUNC)PathEnemyUpdate, setname_e_path },
    { 2u, 2u, 1, 640000.0f, (EDIT_FUNC)ObjectStopLockOn, setname_stoplockon },
    { 2u, 2u, 1, 360000.0f, (EDIT_FUNC)ObjectFence, setname_fence },
    { 2u, 2u, 1, 360000.0f, (EDIT_FUNC)LitChunkCreate, setname_corner },
    { 2u, 2u, 4, 0.0f, (EDIT_FUNC)EnemyGold, setname_e_gold },
    { 2u, 2u, 1, 360000.0f, (EDIT_FUNC)InitializeDisplayTask, setname_mat },
    { 2u, 2u, 1, 1000000.0f, (EDIT_FUNC)GlobalLightVolumeInit, setname_g_light_sw },
    { 2u, 2u, 16, 0.0f, (EDIT_FUNC)Ring, setname_ring },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectContwood, setname_contwood },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectIronContainer, setname_contiron },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)FallingPlacementInitialize, setname_solidbox },
};

size_assert(OBJ_ITEMTABLE, 8);
OBJ_ITEMTABLE hidden_base_stage_object_catalog_set_object_table = {
#include "assets/stg23D/hidden_base_stage_object_catalog_set_object_table.inc"
    hidden_base_stage_object_catalog_set_object_table_fields_0(hidden_base_stage_object_catalog_set_objects)
};
