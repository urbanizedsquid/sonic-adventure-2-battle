#include <samt/core.h>
#include <samt/ninja/ninja.h>
#ifndef __cdecl
#define __cdecl
#endif
#include <samt/sonic/set.h>

size_assert(OBJ_ITEMENTRY, 16);

void ObjectSampleS(task *tp);
void ObjectSampleM(task *tp);
void ObjectSampleL(task *tp);
void ObjectSampleSW(task *tp);
void LightVolumeInit(task *tp);
void ChunkPropInitialize(task *tp);
void Ring(task *tp);
void RingPlacementWaveInit(task *tp);
void RingPlacementCircleInit(task *tp);
void ObjectSpring(task *tp);
void ObjectSpringB(task *tp);
void TripleSpring(task *tp);
void DashPadUpdate(task *tp);
void ObjectSavePoint(task *tp);
void BouncingSwitchExec(task *tp);
void GroundMonitorUpdate(task *tp);
void ItemMonitorUpdate(task *tp);
void FloatingRewardUpdate(task *tp);
void RotatingPlatformInitialize(task *tp);
void MobileLandActorUpdate(task *tp);
void ObjectRocketLauncher(task *tp);
void ObjectRocketMissile(task *tp);
void BunchinInitialize(task *tp);
void ObjectChaoPipe(task *tp);
void ObjectOri(task *tp);
void ContainerWood(task *tp);
void ContainerIron(task *tp);
void OpacityChunkInitialize(task *tp);
void ObjectUDReel(task *tp);
void GoalRingGCInitialize(task *tp);
void ObjectEmerald(task *tp);
void PlacementTargetInit(task *tp);
void ObjectLevelUpItem(task *tp);
void EnemyKumi(task *tp);
void ObjectEEmi(task *tp);
void PatrolShooterExecute(task *tp);
void HoverShooterExecute(task *tp);
void CompositeEnemyExecuteParent(task *tp);
void ObjectEShouko(task *tp);
void EnemyShoukoTriggerInit(task *tp);
void ObjectEGhost(task *tp);
void ObjectSoapSw(task *tp);
void StageVolumeCreate(task *tp);
void RangeTaskInitialize(task *tp);
void InitBogySandglass(task *tp);
void BigBogyDoorInit(task *tp);
void InitializeFogZone(task *tp);
void ObjectMessenger(task *tp);

extern char king_boom_boo_sample_s_text[];
extern char king_boom_boo_sample_m_text[];
extern char king_boom_boo_sample_l_text[];
extern char king_boom_boo_samplesw_text[];
extern char king_boom_boo_light_sw_text[];
extern char king_boom_boo_modmod_text[];
extern char king_boom_boo_ring_text[];
extern char king_boom_boo_ringline_text[];
extern char king_boom_boo_ringcirc_text[];
extern char king_boom_boo_springa_text[];
extern char king_boom_boo_springb_text[];
extern char king_boom_boo_3_spring_label[];
extern char king_boom_boo_kasoku_text[];
extern char king_boom_boo_savepoint_text[];
extern char king_boom_boo_switch_text[];
extern char king_boom_boo_itembox_text[];
extern char king_boom_boo_itemboxair_text[];
extern char king_boom_boo_balloon_text[];
extern char king_boom_boo_ironball2_label[];
extern char king_boom_boo_bigjump_text[];
extern char king_boom_boo_rocketk_text[];
extern char king_boom_boo_misssile_text[];
extern char king_boom_boo_bunchin_text[];
extern char king_boom_boo_chaopipe_text[];
extern char king_boom_boo_ori_text[];
extern char king_boom_boo_contwood_text[];
extern char king_boom_boo_contiron_text[];
extern char king_boom_boo_skull_text[];
extern char king_boom_boo_udreel_text[];
extern char king_boom_boo_goalring_text[];
extern char king_boom_boo_emerald_text[];
extern char king_boom_boo_dynamite_text[];
extern char king_boom_boo_levupdai_text[];
extern char king_boom_boo_e_kumi_text[];
extern char king_boom_boo_e_emi_text[];
extern char king_boom_boo_e_ai_text[];
extern char king_boom_boo_e_kyoko_text[];
extern char king_boom_boo_e_namie_text[];
extern char king_boom_boo_e_shouko_text[];
extern char king_boom_boo_e_sw_shouko_text[];
extern char king_boom_boo_e_ghost_text[];
extern char king_boom_boo_soap_sw_text[];
extern char king_boom_boo_stoplsd_text[];
extern char king_boom_boo_effobj0_label[];
extern char king_boom_boo_sandglass_text[];
extern char king_boom_boo_door_text[];

char king_boom_boo_eflensf0_label[] __attribute__((aligned(4))) = "EFLENSF0";
char king_boom_boo_msger_text[] __attribute__((aligned(4))) = "MSGER";

OBJ_ITEMENTRY king_boom_boo_set_object_catalog_set_objects[48] = {
    { 3, 2, 0, 0.0f, ObjectSampleS, king_boom_boo_sample_s_text },
    { 3, 2, 0, 0.0f, ObjectSampleM, king_boom_boo_sample_m_text },
    { 3, 2, 0, 0.0f, ObjectSampleL, king_boom_boo_sample_l_text },
    { 3, 2, 0, 0.0f, ObjectSampleSW, king_boom_boo_samplesw_text },
    { 2, 2, 0, 0.0f, LightVolumeInit, king_boom_boo_light_sw_text },
    { 2, 2, 0, 0.0f, ChunkPropInitialize, king_boom_boo_modmod_text },
    { 2, 2, 0, 0.0f, Ring, king_boom_boo_ring_text },
    { 2, 2, 0, 0.0f, RingPlacementWaveInit, king_boom_boo_ringline_text },
    { 2, 2, 0, 0.0f, RingPlacementCircleInit, king_boom_boo_ringcirc_text },
    { 2, 2, 0, 0.0f, ObjectSpring, king_boom_boo_springa_text },
    { 2, 2, 0, 0.0f, ObjectSpringB, king_boom_boo_springb_text },
    { 2, 2, 0, 0.0f, TripleSpring, king_boom_boo_3_spring_label },
    { 2, 2, 0, 0.0f, DashPadUpdate, king_boom_boo_kasoku_text },
    { 10, 2, 0, 0.0f, ObjectSavePoint, king_boom_boo_savepoint_text },
    { 2, 2, 0, 0.0f, BouncingSwitchExec, king_boom_boo_switch_text },
    { 2, 2, 0, 0.0f, GroundMonitorUpdate, king_boom_boo_itembox_text },
    { 2, 2, 0, 0.0f, ItemMonitorUpdate, king_boom_boo_itemboxair_text },
    { 2, 2, 0, 0.0f, FloatingRewardUpdate, king_boom_boo_balloon_text },
    { 2, 2, 0, 0.0f, RotatingPlatformInitialize, king_boom_boo_ironball2_label },
    { 6, 2, 0, 0.0f, MobileLandActorUpdate, king_boom_boo_bigjump_text },
    { 6, 2, 0, 0.0f, ObjectRocketLauncher, king_boom_boo_rocketk_text },
    { 6, 2, 0, 0.0f, ObjectRocketMissile, king_boom_boo_misssile_text },
    { 6, 2, 0, 0.0f, BunchinInitialize, king_boom_boo_bunchin_text },
    { 2, 2, 0, 0.0f, ObjectChaoPipe, king_boom_boo_chaopipe_text },
    { 2, 2, 0, 0.0f, ObjectOri, king_boom_boo_ori_text },
    { 2, 2, 0, 0.0f, ContainerWood, king_boom_boo_contwood_text },
    { 2, 2, 0, 0.0f, ContainerIron, king_boom_boo_contiron_text },
    { 2, 2, 0, 0.0f, OpacityChunkInitialize, king_boom_boo_skull_text },
    { 2, 2, 0, 0.0f, ObjectUDReel, king_boom_boo_udreel_text },
    { 2, 2, 0, 0.0f, GoalRingGCInitialize, king_boom_boo_goalring_text },
    { 2, 2, 0, 0.0f, ObjectEmerald, king_boom_boo_emerald_text },
    { 2, 2, 0, 0.0f, PlacementTargetInit, king_boom_boo_dynamite_text },
    { 2, 2, 0, 0.0f, ObjectLevelUpItem, king_boom_boo_levupdai_text },
    { 2, 2, 4, 0.0f, EnemyKumi, king_boom_boo_e_kumi_text },
    { 2, 2, 4, 0.0f, ObjectEEmi, king_boom_boo_e_emi_text },
    { 2, 2, 4, 0.0f, PatrolShooterExecute, king_boom_boo_e_ai_text },
    { 2, 2, 4, 0.0f, HoverShooterExecute, king_boom_boo_e_kyoko_text },
    { 2, 2, 4, 0.0f, CompositeEnemyExecuteParent, king_boom_boo_e_namie_text },
    { 2, 2, 1, 4000000.0f, ObjectEShouko, king_boom_boo_e_shouko_text },
    { 2, 2, 0, 0.0f, EnemyShoukoTriggerInit, king_boom_boo_e_sw_shouko_text },
    { 2, 2, 4, 0.0f, ObjectEGhost, king_boom_boo_e_ghost_text },
    { 2, 2, 0, 0.0f, ObjectSoapSw, king_boom_boo_soap_sw_text },
    { 2, 2, 0, 0.0f, StageVolumeCreate, king_boom_boo_stoplsd_text },
    { 2, 2, 0, 0.0f, RangeTaskInitialize, king_boom_boo_effobj0_label },
    { 3, 2, 1, 4000000.0f, InitBogySandglass, king_boom_boo_sandglass_text },
    { 3, 2, 1, 4000000.0f, BigBogyDoorInit, king_boom_boo_door_text },
    { 2, 2, 2, 0.0f, InitializeFogZone, king_boom_boo_eflensf0_label },
    { 3, 2, 2, 0.0f, ObjectMessenger, king_boom_boo_msger_text },
};

OBJ_ITEMTABLE king_boom_boo_set_object_catalog_set_object_table = {
#include "assets/boss_bigbogyD/king_boom_boo_set_object_catalog_set_object_table.inc"
    king_boom_boo_set_object_catalog_set_object_table_fields_0(king_boom_boo_set_object_catalog_set_objects)
};
