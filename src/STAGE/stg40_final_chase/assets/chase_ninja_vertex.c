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
extern char stg40_ring_name[8];

char stg40_ring_name[8] __attribute__((aligned(4))) = "RING   ";

#include "samt/core.h"
#include "include/MAIN/set_manager.h"

size_assert(OBJ_ITEMENTRY, 16);
size_assert(OBJ_ITEMTABLE, 8);
extern char stg40_ring_name[8];
extern void ActivationGCInitialize(task *tp);
extern void BunchinInitialize(task *tp);
extern void ChunkPropInitialize(task *tp);
extern void ConditionalSpringBCreate(task *tp);
extern void ConditionalSpringCreate(task *tp);
extern void ObjectMessenger(task *tp);
extern void ObjectLevelUpItem(task *tp);
extern void EnemyKumi(task *tp);
extern void ObjectRocketLauncher(task *tp);
extern void ObjectRocketMissile(task *tp);
extern void ObjectEmerald(task *tp);
extern void ObjectUDReel(task *tp);
extern void PatrolShooterExecute(task *tp);
extern void CompositeEnemyExecuteParent(task *tp);
extern void ContainerWood(task *tp);
extern void HintMonitorInitialize(task *tp);
extern void EnemyGold(task *tp);
extern void ContainerIron(task *tp);
extern void ObjectOri(task *tp);
extern void ObjectEChaos(task *tp);
extern void FloatingRewardUpdate(task *tp);
extern void GoalRingGCInitialize(task *tp);
extern void GroundMonitorUpdate(task *tp);
extern void HintBoxInitialize(task *tp);
extern void InitializeFogZone(task *tp);
extern void InitializeSolidMotion(task *tp);
extern void InteractionGCCreate(task *tp);
extern void ItemMonitorUpdate(task *tp);
extern void LightBarInit(task *tp);
extern void ObjectChaoPipe(task *tp);
extern void ObjectCollisionCylinder(task *tp);
extern void ObjectCollisionRectangle(task *tp);
extern void ObjectCollisionSphere(task *tp);
extern void ObjectCollisionWall(task *tp);
extern void ObjectCollisionWallCircle(task *tp);
extern void ObjectKDasiba(task *tp);
extern void ObjectSavePoint(task *tp);
extern void ObjectSpring(task *tp);
extern void ObjectSpringB(task *tp);
extern void PathEnemyUpdate(task *tp);
extern void PlacementTargetInit(task *tp);
extern void RangeTaskInitialize(task *tp);
extern void Ring(task *tp);
extern void RingPlacementCircleInit(task *tp);
extern void RingPlacementWaveInit(task *tp);
extern void RingTriggerCircleInit(task *tp);
extern void RingTriggerWaveInit(task *tp);
extern void RotatingPlatformInitialize(task *tp);
extern void StageGCResourceTaskInit(task *tp);
extern void TripleSpring(task *tp);
extern void ObjectWSMMLS(task *tp);
extern void InitializeColorScrollProp(task *tp);
extern void ObjectArrow(task *tp);
extern void StageVolumeCreate(task *tp);
extern void ObjectStopLockOn(task *tp);
extern void DashPadUpdate(task *tp);
extern void MobileLandActorUpdate(task *tp);
extern void ObjectFcgCyl0(task *tp);
extern void ObjectChaoContainer(task *tp);
extern void ObjectFcgCyl1(task *tp);
extern void ObjectFcgCylParts(task *tp);
extern void ObjectFcgCylSpark(task *tp);
extern void ObjectFireball(task *tp);
extern void ObjectKDItemBox(task *tp);
extern void ObjectLightSwitch(task *tp);
extern void ObjectLinklink(task *tp);
extern void MeteorRotatingInit(task *tp);
extern void ObjectMeteoSet(task *tp);
extern void ObjectPicCapture(task *tp);
extern void ObjectRingkaz(task *tp);
extern void ObjectSeTunnel(task *tp);
extern void ObjectSignend(task *tp);
extern void ObjectSoapSw(task *tp);
extern void ObjectSolidBox(task *tp);
extern void ObjectSwitch(task *tp);
extern void ObjectFrstage(task *tp);
extern void ObjectSSS(task *tp);
extern void ObjectGlindrb(task *tp);
extern void ObjectSignende(task *tp);
extern void StageObjectRangeExec(task *tp);
extern void ObjectPSkull(task *tp);
extern void ObjectSkull(task *tp);
extern void Minimal_Init(task *tp);

char stg40_ring_linear_name[12] __attribute__((aligned(4))) = "RING_LINEAR";
char stg40_ring_circle_name[12] __attribute__((aligned(4))) = "RING_CIRCLE";
char stg40_spra_name[8] __attribute__((aligned(4))) = "SPRA   ";
char stg40_sprb_name[8] __attribute__((aligned(4))) = "SPRB   ";
char stg40_3_spring_name[8] __attribute__((aligned(4))) = "3SPRING";
char stg40_bigjump_name[11] __attribute__((aligned(4))) = "BIGJUMP   ";
char stg40_kasoku_name[8] __attribute__((aligned(4))) = "KASOKU ";
char stg40_savepoint_name[10] __attribute__((aligned(4))) = "SAVEPOINT";
char stg40_switch_name[10] __attribute__((aligned(4))) = "SWITCH   ";
char stg40_itembox_name[11] __attribute__((aligned(4))) = "ITEMBOX   ";
char stg40_itemboxair_name[14] __attribute__((aligned(4))) = "ITEMBOXAIR   ";
char stg40_itemboxballoon_name[15] __attribute__((aligned(4))) = "ITEMBOXBALLOON";
char stg40_levupdai_name[9] __attribute__((aligned(4))) = "LEVUPDAI";
char stg40_goalring_name[9] __attribute__((aligned(4))) = "GOALRING";
char stg40_emerald_name[8] __attribute__((aligned(4))) = "EMERALD";
char stg40_udreel_name[7] __attribute__((aligned(4))) = "UDREEL";
char stg40_ori_name[4] __attribute__((aligned(4))) = "ORI";
char stg40_dynamite_name[9] __attribute__((aligned(4))) = "DYNAMITE";
char stg40_contwood_name[9] __attribute__((aligned(4))) = "CONTWOOD";
char stg40_contiron_name[9] __attribute__((aligned(4))) = "CONTIRON";
char stg40_rocket_name[10] __attribute__((aligned(4))) = "ROCKET   ";
char stg40_rocketmisssile_name[15] __attribute__((aligned(4))) = "ROCKETMISSSILE";
char stg40_schbox_name[7] __attribute__((aligned(4))) = "SCHBOX";
char stg40_hintbox_name[8] __attribute__((aligned(4))) = "HINTBOX";
char stg40_msger_name[6] __attribute__((aligned(4))) = "MSGER";
char stg40_sss_name[4] __attribute__((aligned(4))) = "SSS";
char stg40_solidbox_name[9] __attribute__((aligned(4))) = "SOLIDBOX";
char stg40_dmyobj_name[7] __attribute__((aligned(4))) = "DMYOBJ";
char stg40_soap_sw_name[8] __attribute__((aligned(4))) = "SOAP SW";
char stg40_skull_name[6] __attribute__((aligned(4))) = "SKULL";
char stg40_pskull_name[7] __attribute__((aligned(4))) = "PSKULL";
char stg40_chaopipe_name[9] __attribute__((aligned(4))) = "CHAOPIPE";
char stg40_minimal_name[8] __attribute__((aligned(4))) = "MINIMAL";
char stg40_wsmmls_name[7] __attribute__((aligned(4))) = "WSMMLS";
char stg40_contchao_name[9] __attribute__((aligned(4))) = "CONTCHAO";
char stg40_stoplsd_name[8] __attribute__((aligned(4))) = "STOPLSD";
char stg40_knudai_name[7] __attribute__((aligned(4))) = "KNUDAI";
char stg40_kdasiba_name[8] __attribute__((aligned(4))) = "KDASIBA";
char stg40_kdwarphole_name[11] __attribute__((aligned(4))) = "KDWARPHOLE";
char stg40_kddoor_name[7] __attribute__((aligned(4))) = "KDDOOR";
char stg40_kditembox_name[10] __attribute__((aligned(4))) = "KDITEMBOX";
char stg40_kddrngl_name[8] __attribute__((aligned(4))) = "KDDRNGL";
char stg40_kddrngc_name[8] __attribute__((aligned(4))) = "KDDRNGC";
char stg40_kdspring_name[9] __attribute__((aligned(4))) = "KDSPRING";
char stg40_kdspringb_name[10] __attribute__((aligned(4))) = "KDSPRINGB";
char stg40_sphere_name[7] __attribute__((aligned(4))) = "SPHERE";
char stg40_ccyl_name[5] __attribute__((aligned(4))) = "CCYL";
char stg40_ccube_name[6] __attribute__((aligned(4))) = "CCUBE";
char stg40_cwall_name[6] __attribute__((aligned(4))) = "CWALL";
char stg40_ccircle_name[8] __attribute__((aligned(4))) = "CCIRCLE";
char stg40_modmod_name[8] __attribute__((aligned(4))) = "MODMOD ";
char stg40_effobj0_name[8] __attribute__((aligned(4))) = "EFFOBJ0";
char stg40_eflensf0_name[9] __attribute__((aligned(4))) = "EFLENSF0";
char stg40_bunchin_name[8] __attribute__((aligned(4))) = "BUNCHIN";
char stg40_ironball2_name[10] __attribute__((aligned(4))) = "IRONBALL2";
char stg40_e_kumi_name[7] __attribute__((aligned(4))) = "E KUMI";
char stg40_e_gold_name[7] __attribute__((aligned(4))) = "E GOLD";
char stg40_e_chaos_name[8] __attribute__((aligned(4))) = "E CHAOS";
char stg40_e_path_name[7] __attribute__((aligned(4))) = "E PATH";
char stg40_e_namie_name[8] __attribute__((aligned(4))) = "E NAMIE";
char stg40_linklink_name[9] __attribute__((aligned(4))) = "LINKLINK";
char stg40_light_sw_name[9] __attribute__((aligned(4))) = "LIGHT SW";
char stg40_stoplockon_name[11] __attribute__((aligned(4))) = "STOPLOCKON";
char stg40_big_the_cat_name[12] __attribute__((aligned(4))) = "BIG THE CAT";
char stg40_arrow_name[6] __attribute__((aligned(4))) = "ARROW";
char stg40_glindrb_name[8] __attribute__((aligned(4))) = "GLINDRB";
char stg40_frstage_name[8] __attribute__((aligned(4))) = "FRSTAGE";
char stg40_meteo_move_name[11] __attribute__((aligned(4))) = "METEO_MOVE";
char stg40_meteo_set_name[10] __attribute__((aligned(4))) = "METEO_SET";
char stg40_fcg_cyl1_name[9] __attribute__((aligned(4))) = "FCG_CYL1";
char stg40_ringkaz_name[8] __attribute__((aligned(4))) = "RINGKAZ";
char stg40_lightbar_name[9] __attribute__((aligned(4))) = "LIGHTBAR";
char stg40_signend_name[8] __attribute__((aligned(4))) = "SIGNEND";
char stg40_signende_name[9] __attribute__((aligned(4))) = "SIGNENDE";
char stg40_fireball_name[9] __attribute__((aligned(4))) = "FIREBALL";
char stg40_fcg_cyl0_name[9] __attribute__((aligned(4))) = "FCG_CYL0";
char stg40_fcg_cyl_parts_name[14] __attribute__((aligned(4))) = "FCG_CYL_PARTS";
char stg40_fcg_cyl_spark_name[14] __attribute__((aligned(4))) = "FCG_CYL_SPARK";
char stg40_pic_name[4] __attribute__((aligned(4))) = "PIC";
char stg40_e_ai_name[5] __attribute__((aligned(4))) = "E AI";
char stg40_meteo_move_f_name[13] __attribute__((aligned(4))) = "METEO_MOVE_F";
char stg40_se_tunnel_name[10] __attribute__((aligned(4))) = "SE_TUNNEL";

OBJ_ITEMENTRY FinalChaseStagePlacementCatalogPlacementEntries[84] = {
    { 2, 2, 16, 0.0f, Ring, stg40_ring_name },
    { 2, 2, 32, 0.0f, RingPlacementWaveInit, stg40_ring_linear_name },
    { 2, 2, 32, 0.0f, RingPlacementCircleInit, stg40_ring_circle_name },
    { 2, 2, 0, 0.0f, ObjectSpring, stg40_spra_name },
    { 2, 2, 0, 0.0f, ObjectSpringB, stg40_sprb_name },
    { 2, 2, 0, 0.0f, TripleSpring, stg40_3_spring_name },
    { 6, 2, 0, 0.0f, MobileLandActorUpdate, stg40_bigjump_name },
    { 2, 2, 0, 0.0f, DashPadUpdate, stg40_kasoku_name },
    { 14, 2, 0, 0.0f, ObjectSavePoint, stg40_savepoint_name },
    { 2, 2, 0, 0.0f, ObjectSwitch, stg40_switch_name },
    { 2, 2, 48, 0.0f, GroundMonitorUpdate, stg40_itembox_name },
    { 2, 2, 48, 0.0f, ItemMonitorUpdate, stg40_itemboxair_name },
    { 2, 2, 48, 0.0f, FloatingRewardUpdate, stg40_itemboxballoon_name },
    { 2, 2, 0, 0.0f, ObjectLevelUpItem, stg40_levupdai_name },
    { 2, 2, 1, 1210000.0f, GoalRingGCInitialize, stg40_goalring_name },
    { 2, 2, 4, 0.0f, ObjectEmerald, stg40_emerald_name },
    { 2, 2, 0, 0.0f, ObjectUDReel, stg40_udreel_name },
    { 2, 2, 0, 0.0f, ObjectOri, stg40_ori_name },
    { 2, 2, 1, 1210000.0f, PlacementTargetInit, stg40_dynamite_name },
    { 2, 2, 0, 0.0f, ContainerWood, stg40_contwood_name },
    { 2, 2, 0, 0.0f, ContainerIron, stg40_contiron_name },
    { 6, 2, 0, 0.0f, ObjectRocketLauncher, stg40_rocket_name },
    { 6, 2, 0, 0.0f, ObjectRocketMissile, stg40_rocketmisssile_name },
    { 2, 2, 0, 0.0f, HintMonitorInitialize, stg40_schbox_name },
    { 2, 2, 0, 0.0f, HintBoxInitialize, stg40_hintbox_name },
    { 3, 2, 0, 0.0f, ObjectMessenger, stg40_msger_name },
    { 3, 2, 0, 0.0f, ObjectSSS, stg40_sss_name },
    { 2, 2, 0, 0.0f, ObjectSolidBox, stg40_solidbox_name },
    { 2, 2, 0, 0.0f, StageGCResourceTaskInit, stg40_dmyobj_name },
    { 2, 2, 0, 0.0f, ObjectSoapSw, stg40_soap_sw_name },
    { 2, 2, 0, 0.0f, ObjectSkull, stg40_skull_name },
    { 3, 2, 0, 0.0f, ObjectPSkull, stg40_pskull_name },
    { 2, 2, 0, 0.0f, ObjectChaoPipe, stg40_chaopipe_name },
    { 2, 2, 0, 0.0f, Minimal_Init, stg40_minimal_name },
    { 2, 2, 0, 0.0f, ObjectWSMMLS, stg40_wsmmls_name },
    { 2, 2, 0, 0.0f, ObjectChaoContainer, stg40_contchao_name },
    { 2, 2, 0, 0.0f, StageVolumeCreate, stg40_stoplsd_name },
    { 6, 2, 1, 1000000.0f, InteractionGCCreate, stg40_knudai_name },
    { 6, 2, 0, 0.0f, ObjectKDasiba, stg40_kdasiba_name },
    { 2, 2, 4, 0.0f, ActivationGCInitialize, stg40_kdwarphole_name },
    { 6, 2, 0, 0.0f, InitializeSolidMotion, stg40_kddoor_name },
    { 2, 2, 48, 0.0f, ObjectKDItemBox, stg40_kditembox_name },
    { 2, 2, 32, 0.0f, RingTriggerWaveInit, stg40_kddrngl_name },
    { 2, 2, 32, 0.0f, RingTriggerCircleInit, stg40_kddrngc_name },
    { 2, 2, 0, 0.0f, ConditionalSpringCreate, stg40_kdspring_name },
    { 2, 2, 0, 0.0f, ConditionalSpringBCreate, stg40_kdspringb_name },
    { 2, 2, 0, 0.0f, ObjectCollisionSphere, stg40_sphere_name },
    { 2, 2, 0, 0.0f, ObjectCollisionCylinder, stg40_ccyl_name },
    { 2, 2, 0, 0.0f, ObjectCollisionRectangle, stg40_ccube_name },
    { 2, 2, 0, 0.0f, ObjectCollisionWall, stg40_cwall_name },
    { 2, 2, 0, 0.0f, ObjectCollisionWallCircle, stg40_ccircle_name },
    { 2, 2, 0, 0.0f, ChunkPropInitialize, stg40_modmod_name },
    { 2, 2, 0, 0.0f, RangeTaskInitialize, stg40_effobj0_name },
    { 2, 2, 2, 0.0f, InitializeFogZone, stg40_eflensf0_name },
    { 6, 2, 0, 0.0f, BunchinInitialize, stg40_bunchin_name },
    { 2, 2, 0, 0.0f, RotatingPlatformInitialize, stg40_ironball2_name },
    { 2, 2, 4, 0.0f, EnemyKumi, stg40_e_kumi_name },
    { 2, 2, 4, 0.0f, EnemyGold, stg40_e_gold_name },
    { 2, 2, 4, 0.0f, ObjectEChaos, stg40_e_chaos_name },
    { 2, 2, 4, 0.0f, PathEnemyUpdate, stg40_e_path_name },
    { 2, 2, 4, 0.0f, CompositeEnemyExecuteParent, stg40_e_namie_name },
    { 2, 2, 0, 0.0f, ObjectLinklink, stg40_linklink_name },
    { 2, 2, 0, 0.0f, ObjectLightSwitch, stg40_light_sw_name },
    { 2, 2, 1, 640000.0f, ObjectStopLockOn, stg40_stoplockon_name },
    { 2, 2, 4, 0.0f, StageObjectRangeExec, stg40_big_the_cat_name },
    { 2, 2, 1, 360000.0f, ObjectArrow, stg40_arrow_name },
    { 2, 2, 1, 2560000.0f, ObjectGlindrb, stg40_glindrb_name },
    { 6, 2, 1, 2560000.0f, ObjectFrstage, stg40_frstage_name },
    { 2, 2, 0, 0.0f, MeteorRotatingInit, stg40_meteo_move_name },
    { 2, 2, 0, 0.0f, ObjectMeteoSet, stg40_meteo_set_name },
    { 2, 2, 1, 2560000.0f, ObjectFcgCyl1, stg40_fcg_cyl1_name },
    { 2, 2, 1, 2250000.0f, ObjectRingkaz, stg40_ringkaz_name },
    { 2, 2, 1, 640000.0f, LightBarInit, stg40_lightbar_name },
    { 2, 2, 1, 1000000.0f, ObjectSignend, stg40_signend_name },
    { 2, 2, 1, 640000.0f, ObjectSignende, stg40_signende_name },
    { 2, 2, 1, 1000000.0f, ObjectFireball, stg40_fireball_name },
    { 2, 2, 1, 2560000.0f, ObjectFcgCyl0, stg40_fcg_cyl0_name },
    { 2, 2, 1, 2560000.0f, ObjectFcgCylParts, stg40_fcg_cyl_parts_name },
    { 2, 2, 1, 2560000.0f, ObjectFcgCylSpark, stg40_fcg_cyl_spark_name },
    { 3, 2, 0, 0.0f, ObjectPicCapture, stg40_pic_name },
    { 2, 2, 1, 1000000.0f, InitializeColorScrollProp, stg40_pic_name },
    { 2, 2, 4, 0.0f, PatrolShooterExecute, stg40_e_ai_name },
    { 2, 2, 1, 1000000.0f, MeteorRotatingInit, stg40_meteo_move_f_name },
    { 2, 2, 0, 0.0f, ObjectSeTunnel, stg40_se_tunnel_name },
};

OBJ_ITEMTABLE FinalChaseStagePlacementCatalogPlacementCatalog = {
#include "assets/stg40D/FinalChaseStagePlacementCatalogPlacementCatalog.inc"
    FinalChaseStagePlacementCatalogPlacementCatalog_fields_0(FinalChaseStagePlacementCatalogPlacementEntries)
};

#include "assets/stg40D/chase_ninja_vertex.inc"

#include "samt/core.h"
#include "samt/sonic/path.h"
#include "samt/sonic/task.h"

size_assert(PATH_TABLE, 20);
size_assert(PATH_TAG, 16);

extern void path_rail_init(task *tp);

PATH_TABLE final_chase_stage_angle_paths_path_table_01[85] = {
ASSET_final_chase_stage_angle_paths_path_table_01
};

PATH_TAG final_chase_stage_angle_paths_path_01 = {
#include "assets/stg40D/final_chase_stage_angle_paths_path_01.inc"
    final_chase_stage_angle_paths_path_01_fields_0(final_chase_stage_angle_paths_path_table_01, path_rail_init)
};

PATH_TABLE final_chase_stage_angle_paths_path_table_02[140] = {
ASSET_final_chase_stage_angle_paths_path_table_02
};

PATH_TAG final_chase_stage_angle_paths_path_02 = {
#include "assets/stg40D/final_chase_stage_angle_paths_path_02.inc"
    final_chase_stage_angle_paths_path_02_fields_0(final_chase_stage_angle_paths_path_table_02, path_rail_init)
};

PATH_TABLE final_chase_stage_angle_paths_path_table_03[4] = {
ASSET_final_chase_stage_angle_paths_path_table_03
};

PATH_TAG final_chase_stage_angle_paths_path_03 = {
#include "assets/stg40D/final_chase_stage_angle_paths_path_03.inc"
    final_chase_stage_angle_paths_path_03_fields_0(final_chase_stage_angle_paths_path_table_03, path_rail_init)
};

PATH_TABLE final_chase_stage_angle_paths_path_table_04[24] = {
ASSET_final_chase_stage_angle_paths_path_table_04
};

PATH_TAG final_chase_stage_angle_paths_path_04 = {
#include "assets/stg40D/final_chase_stage_angle_paths_path_04.inc"
    final_chase_stage_angle_paths_path_04_fields_0(final_chase_stage_angle_paths_path_table_04, path_rail_init)
};

PATH_TABLE final_chase_stage_angle_paths_path_table_05[64] = {
ASSET_final_chase_stage_angle_paths_path_table_05
};

PATH_TAG final_chase_stage_angle_paths_path_05 = {
#include "assets/stg40D/final_chase_stage_angle_paths_path_05.inc"
    final_chase_stage_angle_paths_path_05_fields_0(final_chase_stage_angle_paths_path_table_05, path_rail_init)
};

PATH_TABLE final_chase_stage_angle_paths_path_table_06[20] = {
ASSET_final_chase_stage_angle_paths_path_table_06
};

PATH_TAG final_chase_stage_angle_paths_path_06 = {
#include "assets/stg40D/final_chase_stage_angle_paths_path_06.inc"
    final_chase_stage_angle_paths_path_06_fields_0(final_chase_stage_angle_paths_path_table_06, path_rail_init)
};

PATH_TABLE final_chase_stage_angle_paths_path_table_07[41] = {
ASSET_final_chase_stage_angle_paths_path_table_07
};

PATH_TAG final_chase_stage_angle_paths_path_07 = {
#include "assets/stg40D/final_chase_stage_angle_paths_path_07.inc"
    final_chase_stage_angle_paths_path_07_fields_0(final_chase_stage_angle_paths_path_table_07, path_rail_init)
};

PATH_TABLE final_chase_stage_angle_paths_path_table_08[26] = {
ASSET_final_chase_stage_angle_paths_path_table_08
};

PATH_TAG final_chase_stage_angle_paths_path_08 = {
#include "assets/stg40D/final_chase_stage_angle_paths_path_08.inc"
    final_chase_stage_angle_paths_path_08_fields_0(final_chase_stage_angle_paths_path_table_08, path_rail_init)
};

PATH_TABLE final_chase_stage_angle_paths_path_table_09[5] = {
ASSET_final_chase_stage_angle_paths_path_table_09
};

PATH_TAG final_chase_stage_angle_paths_path_09 = {
#include "assets/stg40D/final_chase_stage_angle_paths_path_09.inc"
    final_chase_stage_angle_paths_path_09_fields_0(final_chase_stage_angle_paths_path_table_09, path_rail_init)
};

PATH_TABLE final_chase_stage_angle_paths_path_table_10[21] = {
ASSET_final_chase_stage_angle_paths_path_table_10
};

PATH_TAG final_chase_stage_angle_paths_path_10 = {
#include "assets/stg40D/final_chase_stage_angle_paths_path_10.inc"
    final_chase_stage_angle_paths_path_10_fields_0(final_chase_stage_angle_paths_path_table_10, path_rail_init)
};

PATH_TABLE final_chase_stage_angle_paths_path_table_11[34] = {
ASSET_final_chase_stage_angle_paths_path_table_11
};

PATH_TAG final_chase_stage_angle_paths_path_11 = {
#include "assets/stg40D/final_chase_stage_angle_paths_path_11.inc"
    final_chase_stage_angle_paths_path_11_fields_0(final_chase_stage_angle_paths_path_table_11, path_rail_init)
};

PATH_TAG *final_chase_stage_angle_paths_path_pointers[12] = {
#include "assets/stg40D/final_chase_stage_angle_paths_path_pointers.inc"
    final_chase_stage_angle_paths_path_pointers_fields_0(&final_chase_stage_angle_paths_path_11, &final_chase_stage_angle_paths_path_10, &final_chase_stage_angle_paths_path_09, &final_chase_stage_angle_paths_path_08, &final_chase_stage_angle_paths_path_07, &final_chase_stage_angle_paths_path_06, &final_chase_stage_angle_paths_path_05, &final_chase_stage_angle_paths_path_04, &final_chase_stage_angle_paths_path_03, &final_chase_stage_angle_paths_path_02, &final_chase_stage_angle_paths_path_01),
};

#include "assets/stg40D/ninja_vertex_assets.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"

/* Ninja scene models, vertex commands, and their typed resources. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[114];
    Uint32 end;
} CnkDiffuseStream114;
size_assert(CnkDiffuseStream114,1836);
extern char final_chase_ninja_vertex_earth512_2_name[11];
extern char final_chase_ninja_vertex_space32_4_texture_name_01[10];
extern char final_chase_ninja_vertex_space64_20_name[11];
extern char final_chase_ninja_vertex_spacenbg128_texture_name_01[12];
extern char final_chase_ninja_vertex_spacenbg64_texture_name_01[11];
extern char final_chase_ninja_vertex_y_co8_11_name[9];
extern NJS_TEXNAME final_chase_ninja_vertex_01_texture_names[6];
extern NJS_TEXLIST final_chase_ninja_vertex_texture_list_01;
extern char final_chase_ninja_vertex_spacenbg64_texture_name_02[11];
extern NJS_TEXNAME final_chase_ninja_vertex_02_texture_names[1];
extern NJS_TEXLIST final_chase_ninja_vertex_texture_list_02;
extern Sint16 final_chase_ninja_vertex_01_model_polygons[834];
extern CnkDiffuseStream114 final_chase_ninja_vertex_01_vertices;
extern NJS_CNK_MODEL final_chase_ninja_vertex_01_model;
extern NJS_CNK_OBJECT final_chase_ninja_vertex_object_01;
extern char final_chase_ninja_vertex_spacenbg128_texture_name_02[12];
extern NJS_TEXNAME final_chase_ninja_vertex_03_texture_names[2];
extern NJS_TEXLIST final_chase_ninja_vertex_texture_list_03;
extern Sint16 final_chase_ninja_vertex_02_model_polygons[836];
extern CnkDiffuseStream114 final_chase_ninja_vertex_02_vertices;
extern NJS_CNK_MODEL final_chase_ninja_vertex_02_model;
extern NJS_CNK_OBJECT final_chase_ninja_vertex_object_02;
extern NJS_TEXNAME final_chase_ninja_vertex_04_texture_names[2];
extern NJS_TEXLIST final_chase_ninja_vertex_texture_list_04;
extern char final_chase_ninja_vertex_et64_3_name[7];
extern char final_chase_ninja_vertex_space128_17_name[12];
extern char final_chase_ninja_vertex_space128_2_name[11];
extern char final_chase_ninja_vertex_space128_3_name[11];
extern char final_chase_ninja_vertex_space128_4_name[11];
extern char final_chase_ninja_vertex_space128_7_name[11];
extern char final_chase_ninja_vertex_space128_9_name[11];
extern char final_chase_ninja_vertex_space256_1_name[11];
extern char final_chase_ninja_vertex_space256_7_name[11];
extern char final_chase_ninja_vertex_space32_4_texture_name_02[10];
extern char final_chase_ninja_vertex_space32_7_name[10];
extern char final_chase_ninja_vertex_space512_1_name[11];
extern char final_chase_ninja_vertex_space512_2_name[11];
extern char final_chase_ninja_vertex_space64_18_name[11];
extern char final_chase_ninja_vertex_space64_19_name[11];
extern char final_chase_ninja_vertex_space64_9_name[10];
extern NJS_TEXNAME final_chase_ninja_vertex_05_texture_names[17];
extern NJS_TEXLIST final_chase_ninja_vertex_texture_list_05;
extern NJS_POINT3 final_chase_ninja_vertex_positions[114];
extern Uint32 final_chase_vertex_01_vertex_arrays_colors_01[114];
extern NJS_TEX final_chase_ninja_vertex_uvs[264];
extern GJS_ARRAY final_chase_vertex_01_vertex_arrays[4];
extern GJS_MATERIAL final_chase_ninja_vertex_materials_01[10];
extern GJS_MATERIAL final_chase_ninja_vertex_materials_02[1];

char final_chase_ninja_vertex_earth512_2_name[11] __attribute__((aligned(4))) = "earth512_2";

char final_chase_ninja_vertex_space32_4_texture_name_01[10] __attribute__((aligned(4))) = "SPACE32_4";

char final_chase_ninja_vertex_space64_20_name[11] __attribute__((aligned(4))) = "space64_20";

char final_chase_ninja_vertex_spacenbg128_texture_name_01[12] __attribute__((aligned(4))) = "SPACENBG128";

char final_chase_ninja_vertex_spacenbg64_texture_name_01[11] __attribute__((aligned(4))) = "SPACENBG64";

char final_chase_ninja_vertex_y_co8_11_name[9] __attribute__((aligned(4))) = "y_co8_11";

NJS_TEXNAME final_chase_ninja_vertex_01_texture_names[6] = {
#include "assets/stg40D/final_chase_ninja_vertex_01_texture_names.inc"
    { final_chase_ninja_vertex_01_texture_names_fields_0(final_chase_ninja_vertex_earth512_2_name) },
    { final_chase_ninja_vertex_01_texture_names_fields_1(final_chase_ninja_vertex_space32_4_texture_name_01) },
    { final_chase_ninja_vertex_01_texture_names_fields_2(final_chase_ninja_vertex_space64_20_name) },
    { final_chase_ninja_vertex_01_texture_names_fields_3(final_chase_ninja_vertex_spacenbg128_texture_name_01) },
    { final_chase_ninja_vertex_01_texture_names_fields_4(final_chase_ninja_vertex_spacenbg64_texture_name_01) },
    { final_chase_ninja_vertex_01_texture_names_fields_5(final_chase_ninja_vertex_y_co8_11_name) },
};

NJS_TEXLIST final_chase_ninja_vertex_texture_list_01 = {
#include "assets/stg40D/final_chase_ninja_vertex_texture_list_01.inc"
    final_chase_ninja_vertex_texture_list_01_fields_0(final_chase_ninja_vertex_01_texture_names)
};

char final_chase_ninja_vertex_spacenbg64_texture_name_02[11] __attribute__((aligned(4))) = "spacenbg64";

NJS_TEXNAME final_chase_ninja_vertex_02_texture_names[1] = {
#include "assets/stg40D/final_chase_ninja_vertex_02_texture_names.inc"
    { final_chase_ninja_vertex_02_texture_names_fields_0(final_chase_ninja_vertex_spacenbg64_texture_name_02) },
};

NJS_TEXLIST final_chase_ninja_vertex_texture_list_02 = {
#include "assets/stg40D/final_chase_ninja_vertex_texture_list_02.inc"
    final_chase_ninja_vertex_texture_list_02_fields_0(final_chase_ninja_vertex_02_texture_names)
};

Sint16 final_chase_ninja_vertex_01_model_polygons[834] = {
ASSET_final_chase_ninja_vertex_01_model_polygons
};

CnkDiffuseStream114 final_chase_ninja_vertex_01_vertices = {
ASSET_final_chase_ninja_vertex_01_vertices
};

NJS_CNK_MODEL final_chase_ninja_vertex_01_model = {
#include "assets/stg40D/final_chase_ninja_vertex_01_model.inc"
    final_chase_ninja_vertex_01_model_fields_0((Sint32*)&final_chase_ninja_vertex_01_vertices, final_chase_ninja_vertex_01_model_polygons)
};

NJS_CNK_OBJECT final_chase_ninja_vertex_object_01 = {
#include "assets/stg40D/final_chase_ninja_vertex_object_01.inc"
    final_chase_ninja_vertex_object_01_fields_0(&final_chase_ninja_vertex_01_model, NULL, NULL)
};

char final_chase_ninja_vertex_spacenbg128_texture_name_02[12] __attribute__((aligned(4))) = "spacenbg128";

NJS_TEXNAME final_chase_ninja_vertex_03_texture_names[2] = {
#include "assets/stg40D/final_chase_ninja_vertex_03_texture_names.inc"
    { final_chase_ninja_vertex_03_texture_names_fields_0(final_chase_ninja_vertex_spacenbg128_texture_name_02) },
    { final_chase_ninja_vertex_03_texture_names_fields_1(final_chase_ninja_vertex_spacenbg64_texture_name_02) },
};

NJS_TEXLIST final_chase_ninja_vertex_texture_list_03 = {
#include "assets/stg40D/final_chase_ninja_vertex_texture_list_03.inc"
    final_chase_ninja_vertex_texture_list_03_fields_0(final_chase_ninja_vertex_03_texture_names)
};

Sint16 final_chase_ninja_vertex_02_model_polygons[836] = {
ASSET_final_chase_ninja_vertex_02_model_polygons
};

CnkDiffuseStream114 final_chase_ninja_vertex_02_vertices = {
ASSET_final_chase_ninja_vertex_02_vertices
};

NJS_CNK_MODEL final_chase_ninja_vertex_02_model = {
#include "assets/stg40D/final_chase_ninja_vertex_02_model.inc"
    final_chase_ninja_vertex_02_model_fields_0((Sint32*)&final_chase_ninja_vertex_02_vertices, final_chase_ninja_vertex_02_model_polygons)
};

NJS_CNK_OBJECT final_chase_ninja_vertex_object_02 = {
#include "assets/stg40D/final_chase_ninja_vertex_object_02.inc"
    final_chase_ninja_vertex_object_02_fields_0(&final_chase_ninja_vertex_02_model, NULL, NULL)
};

NJS_TEXNAME final_chase_ninja_vertex_04_texture_names[2] = {
#include "assets/stg40D/final_chase_ninja_vertex_04_texture_names.inc"
    { final_chase_ninja_vertex_04_texture_names_fields_0(final_chase_ninja_vertex_earth512_2_name) },
    { final_chase_ninja_vertex_04_texture_names_fields_1(final_chase_ninja_vertex_y_co8_11_name) },
};

NJS_TEXLIST final_chase_ninja_vertex_texture_list_04 = {
#include "assets/stg40D/final_chase_ninja_vertex_texture_list_04.inc"
    final_chase_ninja_vertex_texture_list_04_fields_0(final_chase_ninja_vertex_04_texture_names)
};

char final_chase_ninja_vertex_et64_3_name[7] __attribute__((aligned(4))) = "et64_3";

char final_chase_ninja_vertex_space128_17_name[12] __attribute__((aligned(4))) = "space128_17";

char final_chase_ninja_vertex_space128_2_name[11] __attribute__((aligned(4))) = "space128_2";

char final_chase_ninja_vertex_space128_3_name[11] __attribute__((aligned(4))) = "space128_3";

char final_chase_ninja_vertex_space128_4_name[11] __attribute__((aligned(4))) = "space128_4";

char final_chase_ninja_vertex_space128_7_name[11] __attribute__((aligned(4))) = "space128_7";

char final_chase_ninja_vertex_space128_9_name[11] __attribute__((aligned(4))) = "space128_9";

char final_chase_ninja_vertex_space256_1_name[11] __attribute__((aligned(4))) = "space256_1";

char final_chase_ninja_vertex_space256_7_name[11] __attribute__((aligned(4))) = "space256_7";

char final_chase_ninja_vertex_space32_4_texture_name_02[10] __attribute__((aligned(4))) = "space32_4";

char final_chase_ninja_vertex_space32_7_name[10] __attribute__((aligned(4))) = "space32_7";

char final_chase_ninja_vertex_space512_1_name[11] __attribute__((aligned(4))) = "space512_1";

char final_chase_ninja_vertex_space512_2_name[11] __attribute__((aligned(4))) = "space512_2";

char final_chase_ninja_vertex_space64_18_name[11] __attribute__((aligned(4))) = "space64_18";

char final_chase_ninja_vertex_space64_19_name[11] __attribute__((aligned(4))) = "space64_19";

char final_chase_ninja_vertex_space64_9_name[10] __attribute__((aligned(4))) = "space64_9";

NJS_TEXNAME final_chase_ninja_vertex_05_texture_names[17] = {
#include "assets/stg40D/final_chase_ninja_vertex_05_texture_names.inc"
    { final_chase_ninja_vertex_05_texture_names_fields_0(final_chase_ninja_vertex_et64_3_name) },
    { final_chase_ninja_vertex_05_texture_names_fields_1(final_chase_ninja_vertex_space128_17_name) },
    { final_chase_ninja_vertex_05_texture_names_fields_2(final_chase_ninja_vertex_space128_2_name) },
    { final_chase_ninja_vertex_05_texture_names_fields_3(final_chase_ninja_vertex_space128_3_name) },
    { final_chase_ninja_vertex_05_texture_names_fields_4(final_chase_ninja_vertex_space128_4_name) },
    { final_chase_ninja_vertex_05_texture_names_fields_5(final_chase_ninja_vertex_space128_7_name) },
    { final_chase_ninja_vertex_05_texture_names_fields_6(final_chase_ninja_vertex_space128_9_name) },
    { final_chase_ninja_vertex_05_texture_names_fields_7(final_chase_ninja_vertex_space256_1_name) },
    { final_chase_ninja_vertex_05_texture_names_fields_8(final_chase_ninja_vertex_space256_7_name) },
    { final_chase_ninja_vertex_05_texture_names_fields_9(final_chase_ninja_vertex_space32_4_texture_name_02) },
    { final_chase_ninja_vertex_05_texture_names_fields_10(final_chase_ninja_vertex_space32_7_name) },
    { final_chase_ninja_vertex_05_texture_names_fields_11(final_chase_ninja_vertex_space512_1_name) },
    { final_chase_ninja_vertex_05_texture_names_fields_12(final_chase_ninja_vertex_space512_2_name) },
    { final_chase_ninja_vertex_05_texture_names_fields_13(final_chase_ninja_vertex_space64_18_name) },
    { final_chase_ninja_vertex_05_texture_names_fields_14(final_chase_ninja_vertex_space64_19_name) },
    { final_chase_ninja_vertex_05_texture_names_fields_15(final_chase_ninja_vertex_space64_20_name) },
    { final_chase_ninja_vertex_05_texture_names_fields_16(final_chase_ninja_vertex_space64_9_name) },
};

NJS_TEXLIST final_chase_ninja_vertex_texture_list_05 = {
#include "assets/stg40D/final_chase_ninja_vertex_texture_list_05.inc"
    final_chase_ninja_vertex_texture_list_05_fields_0(final_chase_ninja_vertex_05_texture_names)
};

NJS_POINT3 final_chase_ninja_vertex_positions[114] = {
ASSET_final_chase_ninja_vertex_positions
};

Uint32 final_chase_vertex_01_vertex_arrays_colors_01[114] = {
ASSET_final_chase_vertex_01_vertex_arrays_colors_01
};

NJS_TEX final_chase_ninja_vertex_uvs[264] = {
ASSET_final_chase_ninja_vertex_uvs
};

GJS_ARRAY final_chase_vertex_01_vertex_arrays[4] = {
#include "assets/stg40D/final_chase_vertex_01_vertex_arrays.inc"
    { final_chase_vertex_01_vertex_arrays_fields_0(final_chase_ninja_vertex_positions) },
    { final_chase_vertex_01_vertex_arrays_fields_1(final_chase_vertex_01_vertex_arrays_colors_01) },
    { final_chase_vertex_01_vertex_arrays_fields_2(final_chase_ninja_vertex_uvs) },
    { final_chase_vertex_01_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL final_chase_ninja_vertex_materials_01[10] = {
ASSET_final_chase_ninja_vertex_materials_01
};

GJS_MATERIAL final_chase_ninja_vertex_materials_02[1] = {
ASSET_final_chase_ninja_vertex_materials_02
};

GJS_MATERIAL final_chase_ninja_vertex_materials_03[1] = {
ASSET_final_chase_ninja_vertex_materials_03
};
