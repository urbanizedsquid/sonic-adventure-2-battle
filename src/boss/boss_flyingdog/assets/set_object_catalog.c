char flying_dog_sample_m_text[9] __attribute__((aligned(4))) = "SAMPLE M";
char flying_dog_sample_l_text[9] __attribute__((aligned(4))) = "SAMPLE L";
char flying_dog_samplesw_text[9] __attribute__((aligned(4))) = "SAMPLESW";
char flying_dog_light_sw_text[9] __attribute__((aligned(4))) = "LIGHT SW";
char flying_dog_modmod_text[7] __attribute__((aligned(4))) = "MODMOD";
char flying_dog_ring_text[5] __attribute__((aligned(4))) = "RING";
char flying_dog_ringline_text[9] __attribute__((aligned(4))) = "RINGLINE";
char flying_dog_ringcirc_text[9] __attribute__((aligned(4))) = "RINGCIRC";
char flying_dog_springa_text[8] __attribute__((aligned(4))) = "SPRINGA";
char flying_dog_springb_text[8] __attribute__((aligned(4))) = "SPRINGB";
char flying_dog_3_spring_label[8] __attribute__((aligned(4))) = "3SPRING";
char flying_dog_kasoku_text[7] __attribute__((aligned(4))) = "KASOKU";
char flying_dog_savepoint_text[10] __attribute__((aligned(4))) = "SAVEPOINT";
char flying_dog_switch_text[7] __attribute__((aligned(4))) = "SWITCH";
char flying_dog_itembox_text[8] __attribute__((aligned(4))) = "ITEMBOX";
char flying_dog_itemboxair_text[11] __attribute__((aligned(4))) = "ITEMBOXAIR";
char flying_dog_balloon_text[8] __attribute__((aligned(4))) = "BALLOON";
char flying_dog_ironball2_label[10] __attribute__((aligned(4))) = "IRONBALL2";
char flying_dog_bigjump_text[8] __attribute__((aligned(4))) = "BIGJUMP";
char flying_dog_rocketk_text[8] __attribute__((aligned(4))) = "ROCKETK";
char flying_dog_misssile_text[9] __attribute__((aligned(4))) = "MISSSILE";
char flying_dog_bunchin_text[8] __attribute__((aligned(4))) = "BUNCHIN";
char flying_dog_chaopipe_text[9] __attribute__((aligned(4))) = "CHAOPIPE";
char flying_dog_ori_text[4] __attribute__((aligned(4))) = "ORI";
char flying_dog_contwood_text[9] __attribute__((aligned(4))) = "CONTWOOD";
char flying_dog_contiron_text[9] __attribute__((aligned(4))) = "CONTIRON";
char flying_dog_skull_text[6] __attribute__((aligned(4))) = "SKULL";
char flying_dog_udreel_text[7] __attribute__((aligned(4))) = "UDREEL";
char flying_dog_goalring_text[9] __attribute__((aligned(4))) = "GOALRING";
char flying_dog_emerald_text[8] __attribute__((aligned(4))) = "EMERALD";
char flying_dog_dynamite_text[9] __attribute__((aligned(4))) = "DYNAMITE";
char flying_dog_levupdai_text[9] __attribute__((aligned(4))) = "LEVUPDAI";
char flying_dog_e_kumi_text[7] __attribute__((aligned(4))) = "E KUMI";
char flying_dog_e_emi_text[6] __attribute__((aligned(4))) = "E EMI";
char flying_dog_e_ai_text[5] __attribute__((aligned(4))) = "E AI";
char flying_dog_e_kyoko_text[8] __attribute__((aligned(4))) = "E KYOKO";
char flying_dog_e_namie_text[8] __attribute__((aligned(4))) = "E NAMIE";
char flying_dog_e_shouko_text[9] __attribute__((aligned(4))) = "E SHOUKO";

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
void FlyingDogBouncingSwitchExecutor(task *tp);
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
void ObjectMessenger(task *tp);

extern char flying_dog_sample_s_text[];
extern char flying_dog_sample_m_text[];
extern char flying_dog_sample_l_text[];
extern char flying_dog_samplesw_text[];
extern char flying_dog_light_sw_text[];
extern char flying_dog_modmod_text[];
extern char flying_dog_ring_text[];
extern char flying_dog_ringline_text[];
extern char flying_dog_ringcirc_text[];
extern char flying_dog_springa_text[];
extern char flying_dog_springb_text[];
extern char flying_dog_3_spring_label[];
extern char flying_dog_kasoku_text[];
extern char flying_dog_savepoint_text[];
extern char flying_dog_switch_text[];
extern char flying_dog_itembox_text[];
extern char flying_dog_itemboxair_text[];
extern char flying_dog_balloon_text[];
extern char flying_dog_ironball2_label[];
extern char flying_dog_bigjump_text[];
extern char flying_dog_rocketk_text[];
extern char flying_dog_misssile_text[];
extern char flying_dog_bunchin_text[];
extern char flying_dog_chaopipe_text[];
extern char flying_dog_ori_text[];
extern char flying_dog_contwood_text[];
extern char flying_dog_contiron_text[];
extern char flying_dog_skull_text[];
extern char flying_dog_udreel_text[];
extern char flying_dog_goalring_text[];
extern char flying_dog_emerald_text[];
extern char flying_dog_dynamite_text[];
extern char flying_dog_levupdai_text[];
extern char flying_dog_e_kumi_text[];
extern char flying_dog_e_emi_text[];
extern char flying_dog_e_ai_text[];
extern char flying_dog_e_kyoko_text[];
extern char flying_dog_e_namie_text[];
extern char flying_dog_e_shouko_text[];

char flying_dog_e_sw_shouko_text[] __attribute__((aligned(4))) = "E SW SHOUKO";
char flying_dog_e_ghost_text[] __attribute__((aligned(4))) = "E GHOST";
char flying_dog_soap_sw_text[] __attribute__((aligned(4))) = "SOAP SW";
char flying_dog_stoplsd_text[] __attribute__((aligned(4))) = "STOPLSD";
char flying_dog_effobj0_label[] __attribute__((aligned(4))) = "EFFOBJ0";
char flying_dog_msger_text[] __attribute__((aligned(4))) = "MSGER";

OBJ_ITEMENTRY flying_dog_set_object_catalog_set_objects[45] = {
    { 3, 2, 0, 0.0f, ObjectSampleS, flying_dog_sample_s_text },
    { 3, 2, 0, 0.0f, ObjectSampleM, flying_dog_sample_m_text },
    { 3, 2, 0, 0.0f, ObjectSampleL, flying_dog_sample_l_text },
    { 3, 2, 0, 0.0f, ObjectSampleSW, flying_dog_samplesw_text },
    { 2, 2, 0, 0.0f, LightVolumeInit, flying_dog_light_sw_text },
    { 2, 2, 0, 0.0f, ChunkPropInitialize, flying_dog_modmod_text },
    { 2, 2, 0, 0.0f, Ring, flying_dog_ring_text },
    { 2, 2, 0, 0.0f, RingPlacementWaveInit, flying_dog_ringline_text },
    { 2, 2, 0, 0.0f, RingPlacementCircleInit, flying_dog_ringcirc_text },
    { 2, 2, 0, 0.0f, ObjectSpring, flying_dog_springa_text },
    { 2, 2, 0, 0.0f, ObjectSpringB, flying_dog_springb_text },
    { 2, 2, 0, 0.0f, TripleSpring, flying_dog_3_spring_label },
    { 2, 2, 0, 0.0f, DashPadUpdate, flying_dog_kasoku_text },
    { 10, 2, 0, 0.0f, ObjectSavePoint, flying_dog_savepoint_text },
    { 2, 2, 0, 0.0f, FlyingDogBouncingSwitchExecutor, flying_dog_switch_text },
    { 2, 2, 0, 0.0f, GroundMonitorUpdate, flying_dog_itembox_text },
    { 2, 2, 0, 0.0f, ItemMonitorUpdate, flying_dog_itemboxair_text },
    { 2, 2, 0, 0.0f, FloatingRewardUpdate, flying_dog_balloon_text },
    { 2, 2, 0, 0.0f, RotatingPlatformInitialize, flying_dog_ironball2_label },
    { 6, 2, 0, 0.0f, MobileLandActorUpdate, flying_dog_bigjump_text },
    { 6, 2, 0, 0.0f, ObjectRocketLauncher, flying_dog_rocketk_text },
    { 6, 2, 0, 0.0f, ObjectRocketMissile, flying_dog_misssile_text },
    { 6, 2, 0, 0.0f, BunchinInitialize, flying_dog_bunchin_text },
    { 2, 2, 0, 0.0f, ObjectChaoPipe, flying_dog_chaopipe_text },
    { 2, 2, 0, 0.0f, ObjectOri, flying_dog_ori_text },
    { 2, 2, 0, 0.0f, ContainerWood, flying_dog_contwood_text },
    { 2, 2, 0, 0.0f, ContainerIron, flying_dog_contiron_text },
    { 2, 2, 0, 0.0f, OpacityChunkInitialize, flying_dog_skull_text },
    { 2, 2, 0, 0.0f, ObjectUDReel, flying_dog_udreel_text },
    { 2, 2, 0, 0.0f, GoalRingGCInitialize, flying_dog_goalring_text },
    { 2, 2, 0, 0.0f, ObjectEmerald, flying_dog_emerald_text },
    { 2, 2, 0, 0.0f, PlacementTargetInit, flying_dog_dynamite_text },
    { 2, 2, 0, 0.0f, ObjectLevelUpItem, flying_dog_levupdai_text },
    { 2, 2, 4, 0.0f, EnemyKumi, flying_dog_e_kumi_text },
    { 2, 2, 4, 0.0f, ObjectEEmi, flying_dog_e_emi_text },
    { 2, 2, 4, 0.0f, PatrolShooterExecute, flying_dog_e_ai_text },
    { 2, 2, 4, 0.0f, HoverShooterExecute, flying_dog_e_kyoko_text },
    { 2, 2, 4, 0.0f, CompositeEnemyExecuteParent, flying_dog_e_namie_text },
    { 2, 2, 1, 4000000.0f, ObjectEShouko, flying_dog_e_shouko_text },
    { 2, 2, 0, 0.0f, EnemyShoukoTriggerInit, flying_dog_e_sw_shouko_text },
    { 2, 2, 4, 0.0f, ObjectEGhost, flying_dog_e_ghost_text },
    { 2, 2, 0, 0.0f, ObjectSoapSw, flying_dog_soap_sw_text },
    { 2, 2, 0, 0.0f, StageVolumeCreate, flying_dog_stoplsd_text },
    { 2, 2, 0, 0.0f, RangeTaskInitialize, flying_dog_effobj0_label },
    { 3, 2, 2, 0.0f, ObjectMessenger, flying_dog_msger_text },
};

OBJ_ITEMTABLE flying_dog_set_object_catalog_set_object_table = {
#include "assets/boss_fdogD/flying_dog_set_object_catalog_set_object_table.inc"
    flying_dog_set_object_catalog_set_object_table_fields_0(flying_dog_set_object_catalog_set_objects)
};
