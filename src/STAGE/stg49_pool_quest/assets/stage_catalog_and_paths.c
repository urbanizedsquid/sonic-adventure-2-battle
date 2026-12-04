#include "assets/stg49D/stage_catalog_and_paths.inc"

#include "include/MAIN/set_manager.h"
#include "MAIN/knuckles_control_local.h"
#include "MAIN/land_palette.h"
#include "samt/sonic/file_ctl.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

size_assert(OBJ_ITEMENTRY, 16);
size_assert(OBJ_ITEMTABLE, 8);
size_assert(PATH_TAG, 16);
size_assert(LIGHT, 32);
size_assert(SUBPRG_HEADER, 24);

extern void BubbleGCEmitterInitialize(task *tp);
extern void BubbleGCPeriodicEmitterInitialize(task *tp);
extern void BunchinInitialize(task *tp);
extern void ChunkPropInitialize(task *tp);
extern void CmDoorInit(task *tp);
extern void ConditionalSpringBCreate(task *tp);
extern void ConditionalSpringCreate(task *tp);
extern void CreateRotatingFixture(task *tp);
extern void ObjectMessenger(task *tp);
extern void ObjectLevelUpItem(task *tp);
extern void EnemyKumi(task *tp);
extern void ObjectRocketLauncher(task *tp);
extern void ObjectRocketMissile(task *tp);
extern void ObjectUDReel(task *tp);
extern void ObjectEEmi(task *tp);
extern void ContainerWood(task *tp);
extern void RotatingPlatformInitialize(task *tp);
extern void HintMonitorInitialize(task *tp);
extern void EnemyGold(task *tp);
extern void ContainerIron(task *tp);
extern void ObjectEGhost(task *tp);
extern void ObjectOri(task *tp);
extern void ObjectEmerald(task *tp);
extern void FloatingRewardUpdate(task *tp);
extern void GoalRingGCInitialize(task *tp);
extern void GroundMonitorUpdate(task *tp);
extern void HintBoxInitialize(task *tp);
extern void InitializeFifthMovingModel(task *tp);
extern void InitializeFirstMovingModel(task *tp);
extern void InitializeFourthMovingModel(task *tp);
extern void InitializeSecondMovingModel(task *tp);
extern void InitializeThirdMovingModel(task *tp);
extern void InteractionGCCreate(task *tp);
extern void ItemMonitorUpdate(task *tp);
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
extern void RotatingPickupInitializeConfinement(task *tp);
extern void ObjectNocolskull(task *tp);
extern void ObjectSign(task *tp);
extern void ObjectDrmcn(task *tp);
extern void ObjectFirziz(task *tp);
extern void TripleSpring(task *tp);
extern void DashPadUpdate(task *tp);
extern void MobileLandActorUpdate(task *tp);
extern void ObjectChaoContainer(task *tp);
extern void ObjectMikiln(task *tp);
extern void InitializeSolidMotion(task *tp);
extern void ObjectMilump(task *tp);
extern void ObjectKDItemBox(task *tp);
extern void ObjectKdwarphole(task *tp);
extern void MiTruck(task *tp);
extern void StageSequenceTriggerInit(task *tp);
extern void ObjectMizukusa(task *tp);
extern void ObjectSgitembox(task *tp);
extern void OscillatingSpringUpdate(task *tp);
extern void RidingOscillatingSpringUpdate(task *tp);
extern void ObjectKskull(task *tp);
extern void ObjectSkull(task *tp);
extern void ObjectSwitch(task *tp);
extern void PressureSwitchMovableInit(task *tp);
extern void ObjectWSMMLS(task *tp);
extern void ObjectUkiasiba(task *tp);
extern void AquaticMineCreateFogManager(task *tp);
extern void ObjectPic(task *tp);
extern void ObjectMitruckp(task *tp);
extern void ObjectMikusa(task *tp);
extern void ObjectMilatti(task *tp);
extern void ObjectMirail(task *tp);
extern void ObjectMiring(task *tp);
extern void ObjectMifence(task *tp);
extern void StageObjectRangeExec(task *tp);
extern void ObjectMiinfo(task *tp);
extern void ObjectMimocl(task *tp);
extern void Minimal_Init(task *tp);
extern void o_ring_M1(task *tp);
extern void AquaticMine2PInit(void);
extern void AquaticMine2PShutdown(void);

extern char stg49_ring_name[];
extern char stg49_spra_name[];
extern char stg49_sprb_name[];
extern char stg49_kasoku_name[];
extern char aquatic_mine_2p_stage_texture_lists_savepoint_name[];
extern char stg49_switch_name[];
extern char stg49_itembox_name[];
extern char stg49_itemboxair_name[];

char aquatic_mine_2p_stage_catalog_and_paths_ironball2_name[10] __attribute__((aligned(4))) = "IRONBALL2";

char stg49_bigjump_name[11] __attribute__((aligned(4))) = "BIGJUMP   ";

char stg49_rocket_name[10] __attribute__((aligned(4))) = "ROCKET   ";

char stg49_modmod_name[8] __attribute__((aligned(4))) = "MODMOD ";

char aquatic_mine_2p_stage_catalog_and_paths_itemboxballoon_name[15] __attribute__((aligned(4))) = "ITEMBOXBALLOON";

char aquatic_mine_2p_stage_catalog_and_paths_goalring_name[9] __attribute__((aligned(4))) = "GOALRING";

char aquatic_mine_2p_stage_catalog_and_paths_emerald_name[8] __attribute__((aligned(4))) = "EMERALD";

char aquatic_mine_2p_stage_catalog_and_paths_bunchin_name[8] __attribute__((aligned(4))) = "BUNCHIN";

char aquatic_mine_2p_stage_catalog_and_paths_ring_linear_name[12] __attribute__((aligned(4))) = "RING_LINEAR";

char aquatic_mine_2p_stage_catalog_and_paths_ring_circle_name[12] __attribute__((aligned(4))) = "RING_CIRCLE";

char aquatic_mine_2p_stage_catalog_and_paths_3spring_name[8] __attribute__((aligned(4))) = "3SPRING";

char aquatic_mine_2p_stage_catalog_and_paths_dynamite_name[9] __attribute__((aligned(4))) = "DYNAMITE";

char aquatic_mine_2p_stage_catalog_and_paths_udreel_name[7] __attribute__((aligned(4))) = "UDREEL";

char stg49_chaopipe_name_01[9] __attribute__((aligned(4))) = "CHAOPIPE";

char aquatic_mine_2p_stage_catalog_and_paths_ori_name[4] __attribute__((aligned(4))) = "ORI";

char stg49_contwood_name_01[9] __attribute__((aligned(4))) = "CONTWOOD";

char stg49_contiron_name_01[9] __attribute__((aligned(4))) = "CONTIRON";

char aquatic_mine_2p_stage_catalog_and_paths_levupdai_name[9] __attribute__((aligned(4))) = "LEVUPDAI";

char aquatic_mine_2p_stage_catalog_and_paths_rocketmisssile_name[15] __attribute__((aligned(4))) = "ROCKETMISSSILE";

char aquatic_mine_2p_stage_catalog_and_paths_skull_name[6] __attribute__((aligned(4))) = "SKULL";

char aquatic_mine_2p_stage_catalog_and_paths_schbox_name[7] __attribute__((aligned(4))) = "SCHBOX";

char aquatic_mine_2p_stage_catalog_and_paths_hintbox_name[8] __attribute__((aligned(4))) = "HINTBOX";

char aquatic_mine_2p_stage_catalog_and_paths_knudai_name[7] __attribute__((aligned(4))) = "KNUDAI";

char aquatic_mine_2p_stage_catalog_and_paths_sss_name[4] __attribute__((aligned(4))) = "SSS";

char stg49_e_emi_name[6] __attribute__((aligned(4))) = "E EMI";

char stg49_e_ghost_name[8] __attribute__((aligned(4))) = "E GHOST";

char stg49_e_kumi_name[7] __attribute__((aligned(4))) = "E KUMI";

char aquatic_mine_2p_stage_catalog_and_paths_kskull_name[7] __attribute__((aligned(4))) = "KSKULL";

char aquatic_mine_2p_stage_catalog_and_paths_pic_name[4] __attribute__((aligned(4))) = "PIC";

char aquatic_mine_2p_stage_catalog_and_paths_drmcn_name[6] __attribute__((aligned(4))) = "DRMCN";

char stg49_firziz_name_01[7] __attribute__((aligned(4))) = "FIRZIZ";

char aquatic_mine_2p_stage_catalog_and_paths_bubble_name[7] __attribute__((aligned(4))) = "BUBBLE";

char aquatic_mine_2p_stage_catalog_and_paths_bubbles_name[8] __attribute__((aligned(4))) = "BUBBLES";

char aquatic_mine_2p_stage_catalog_and_paths_ukiasiba_name[9] __attribute__((aligned(4))) = "UKIASIBA";

char aquatic_mine_2p_stage_catalog_and_paths_mimocl_name[7] __attribute__((aligned(4))) = "MIMOCL";

char stg49_minimal_name_01[8] __attribute__((aligned(4))) = "MINIMAL";

char aquatic_mine_2p_stage_catalog_and_paths_wsmmls_name[7] __attribute__((aligned(4))) = "WSMMLS";

char aquatic_mine_2p_stage_catalog_and_paths_kdasiba_name[8] __attribute__((aligned(4))) = "KDASIBA";

char aquatic_mine_2p_stage_catalog_and_paths_kdwarphole_name[11] __attribute__((aligned(4))) = "KDWARPHOLE";

char aquatic_mine_2p_stage_catalog_and_paths_kddoor_name[7] __attribute__((aligned(4))) = "KDDOOR";

char aquatic_mine_2p_stage_catalog_and_paths_kditembox_name[10] __attribute__((aligned(4))) = "KDITEMBOX";

char aquatic_mine_2p_stage_catalog_and_paths_msger_name[6] __attribute__((aligned(4))) = "MSGER";

char aquatic_mine_2p_stage_catalog_and_paths_mikiln_name[7] __attribute__((aligned(4))) = "MIKILN";

char stg49_contchao_name_01[9] __attribute__((aligned(4))) = "CONTCHAO";

char aquatic_mine_2p_stage_catalog_and_paths_mitool_name[7] __attribute__((aligned(4))) = "MITOOL";

char aquatic_mine_2p_stage_catalog_and_paths_mibar_name[6] __attribute__((aligned(4))) = "MIBAR";

char aquatic_mine_2p_stage_catalog_and_paths_milift_name[7] __attribute__((aligned(4))) = "MILIFT";

char aquatic_mine_2p_stage_catalog_and_paths_miring_name[7] __attribute__((aligned(4))) = "MIRING";

char stg49_milump_name_01[7] __attribute__((aligned(4))) = "MILUMP";

char stg49_mifence_name_01[8] __attribute__((aligned(4))) = "MIFENCE";

char aquatic_mine_2p_stage_catalog_and_paths_kddrngl_name[8] __attribute__((aligned(4))) = "KDDRNGL";

char aquatic_mine_2p_stage_catalog_and_paths_kddrngc_name[8] __attribute__((aligned(4))) = "KDDRNGC";

char aquatic_mine_2p_stage_catalog_and_paths_kdspring_name[9] __attribute__((aligned(4))) = "KDSPRING";

char aquatic_mine_2p_stage_catalog_and_paths_kdspringb_name[10] __attribute__((aligned(4))) = "KDSPRINGB";

char aquatic_mine_2p_stage_catalog_and_paths_miinfo_name[7] __attribute__((aligned(4))) = "MIINFO";

char aquatic_mine_2p_stage_catalog_and_paths_miframe_name[8] __attribute__((aligned(4))) = "MIFRAME";

char stg49_miwood_name_01[7] __attribute__((aligned(4))) = "MIWOOD";

char stg49_mirail_name_01[7] __attribute__((aligned(4))) = "MIRAIL";

char aquatic_mine_2p_stage_catalog_and_paths_milatti_name[8] __attribute__((aligned(4))) = "MILATTI";

char stg49_mizukusa_name_01[9] __attribute__((aligned(4))) = "MIZUKUSA";

char stg49_mitruck_name_01[8] __attribute__((aligned(4))) = "MITRUCK";

char stg49_mitruckp_name_01[9] __attribute__((aligned(4))) = "MITRUCKP";

char stg49_mikusa_name_01[7] __attribute__((aligned(4))) = "MIKUSA";

char stg49_miwoody_name_01[8] __attribute__((aligned(4))) = "MIWOODY";

char aquatic_mine_2p_stage_catalog_and_paths_effobj0_name[8] __attribute__((aligned(4))) = "EFFOBJ0";

char aquatic_mine_2p_stage_catalog_and_paths_sphere_name[7] __attribute__((aligned(4))) = "SPHERE";

char aquatic_mine_2p_stage_catalog_and_paths_ccyl_name[5] __attribute__((aligned(4))) = "CCYL";

char aquatic_mine_2p_stage_catalog_and_paths_ccube_name[6] __attribute__((aligned(4))) = "CCUBE";

char aquatic_mine_2p_stage_catalog_and_paths_cwall_name[6] __attribute__((aligned(4))) = "CWALL";

char aquatic_mine_2p_stage_catalog_and_paths_ccircle_name[8] __attribute__((aligned(4))) = "CCIRCLE";

char aquatic_mine_2p_stage_catalog_and_paths_sgspring_name[9] __attribute__((aligned(4))) = "SGSPRING";

char aquatic_mine_2p_stage_catalog_and_paths_sgspringb_name[10] __attribute__((aligned(4))) = "SGSPRINGB";

char aquatic_mine_2p_stage_catalog_and_paths_sgring_name[7] __attribute__((aligned(4))) = "SGRING";

char aquatic_mine_2p_stage_catalog_and_paths_sgitembox_name[10] __attribute__((aligned(4))) = "SGITEMBOX";

char aquatic_mine_2p_stage_catalog_and_paths_sgschbox_name[9] __attribute__((aligned(4))) = "SGSCHBOX";

char aquatic_mine_2p_stage_catalog_and_paths_emerald_f_name[10] __attribute__((aligned(4))) = "EMERALD_F";

char stg49_big_the_cat_name[12] __attribute__((aligned(4))) = "BIG THE CAT";

char aquatic_mine_2p_stage_catalog_and_paths_linklink_name[9] __attribute__((aligned(4))) = "LINKLINK";

char stg49_e_path_name[7] __attribute__((aligned(4))) = "E PATH";

char stg49_e_gold_name[7] __attribute__((aligned(4))) = "E GOLD";

char aquatic_mine_2p_stage_catalog_and_paths_cmdoor_name[7] __attribute__((aligned(4))) = "CMDOOR";

char aquatic_mine_2p_stage_catalog_and_paths_sign_name[5] __attribute__((aligned(4))) = "SIGN";

char aquatic_mine_2p_stage_catalog_and_paths_nocolskull_name[11] __attribute__((aligned(4))) = "NOCOLSKULL";

char aquatic_mine_2p_stage_catalog_and_paths_searchbox_name[10] __attribute__((aligned(4))) = "searchbox";

char stg49_minimal_name_02[8] __attribute__((aligned(4))) = "minimal";

char stg49_chaopipe_name_02[9] __attribute__((aligned(4))) = "chaopipe";

char stg49_contwood_name_02[9] __attribute__((aligned(4))) = "contwood";

char stg49_contiron_name_02[9] __attribute__((aligned(4))) = "contiron";

char stg49_contchao_name_02[9] __attribute__((aligned(4))) = "contchao";

char aquatic_mine_2p_stage_catalog_and_paths_itemboxair_name[11] __attribute__((aligned(4))) = "itemboxair";

char aquatic_mine_2p_stage_catalog_and_paths_drmcun_name[7] __attribute__((aligned(4))) = "drmcun";

char stg49_firziz_name_02[7] __attribute__((aligned(4))) = "firziz";

char stg49_milump_name_02[7] __attribute__((aligned(4))) = "milump";

char stg49_mifence_name_02[8] __attribute__((aligned(4))) = "mifence";

char stg49_miwood_name_02[7] __attribute__((aligned(4))) = "miwood";

char stg49_mirail_name_02[7] __attribute__((aligned(4))) = "mirail";

char stg49_mizukusa_name_02[9] __attribute__((aligned(4))) = "mizukusa";

char stg49_mitruck_name_02[8] __attribute__((aligned(4))) = "mitruck";

char stg49_mitruckp_name_02[9] __attribute__((aligned(4))) = "mitruckp";

char stg49_mikusa_name_02[7] __attribute__((aligned(4))) = "mikusa";

char stg49_miwoody_name_02[8] __attribute__((aligned(4))) = "miwoody";

OBJ_ITEMENTRY aquatic_mine_2p_stage_catalog_and_paths_placement_entries[111] = {
    { 2, 2, 0x10, 0.0f, Ring, stg49_ring_name },
    { 2, 2, 0x0, 0.0f, ObjectSpring, stg49_spra_name },
    { 2, 2, 0x0, 0.0f, ObjectSpringB, stg49_sprb_name },
    { 2, 2, 0x0, 0.0f, DashPadUpdate, stg49_kasoku_name },
    { 14, 2, 0x0, 0.0f, ObjectSavePoint, aquatic_mine_2p_stage_texture_lists_savepoint_name },
    { 2, 2, 0x4, 0.0f, ObjectSwitch, stg49_switch_name },
    { 2, 2, 0x30, 0.0f, GroundMonitorUpdate, stg49_itembox_name },
    { 2, 2, 0x30, 0.0f, ItemMonitorUpdate, stg49_itemboxair_name },
    { 2, 2, 0x0, 0.0f, RotatingPlatformInitialize, aquatic_mine_2p_stage_catalog_and_paths_ironball2_name },
    { 6, 2, 0x0, 0.0f, MobileLandActorUpdate, stg49_bigjump_name },
    { 6, 2, 0x0, 0.0f, ObjectRocketLauncher, stg49_rocket_name },
    { 2, 2, 0x0, 0.0f, ChunkPropInitialize, stg49_modmod_name },
    { 2, 2, 0x30, 0.0f, FloatingRewardUpdate, aquatic_mine_2p_stage_catalog_and_paths_itemboxballoon_name },
    { 2, 2, 0x0, 0.0f, GoalRingGCInitialize, aquatic_mine_2p_stage_catalog_and_paths_goalring_name },
    { 2, 2, 0x84, 0.0f, ObjectEmerald, aquatic_mine_2p_stage_catalog_and_paths_emerald_name },
    { 6, 2, 0x0, 0.0f, BunchinInitialize, aquatic_mine_2p_stage_catalog_and_paths_bunchin_name },
    { 2, 2, 0x20, 0.0f, RingPlacementWaveInit, aquatic_mine_2p_stage_catalog_and_paths_ring_linear_name },
    { 2, 2, 0x20, 0.0f, RingPlacementCircleInit, aquatic_mine_2p_stage_catalog_and_paths_ring_circle_name },
    { 2, 2, 0x0, 0.0f, TripleSpring, aquatic_mine_2p_stage_catalog_and_paths_3spring_name },
    { 2, 2, 0x0, 0.0f, PlacementTargetInit, aquatic_mine_2p_stage_catalog_and_paths_dynamite_name },
    { 2, 2, 0x0, 0.0f, ObjectUDReel, aquatic_mine_2p_stage_catalog_and_paths_udreel_name },
    { 2, 2, 0x0, 0.0f, ObjectChaoPipe, stg49_chaopipe_name_01 },
    { 2, 2, 0x0, 0.0f, ObjectOri, aquatic_mine_2p_stage_catalog_and_paths_ori_name },
    { 2, 2, 0x0, 0.0f, ContainerWood, stg49_contwood_name_01 },
    { 2, 2, 0x0, 0.0f, ContainerIron, stg49_contiron_name_01 },
    { 2, 2, 0x0, 0.0f, ObjectLevelUpItem, aquatic_mine_2p_stage_catalog_and_paths_levupdai_name },
    { 6, 2, 0x0, 0.0f, ObjectRocketMissile, aquatic_mine_2p_stage_catalog_and_paths_rocketmisssile_name },
    { 2, 2, 0x0, 0.0f, ObjectSkull, aquatic_mine_2p_stage_catalog_and_paths_skull_name },
    { 2, 2, 0x0, 0.0f, HintMonitorInitialize, aquatic_mine_2p_stage_catalog_and_paths_schbox_name },
    { 2, 2, 0x0, 0.0f, HintBoxInitialize, aquatic_mine_2p_stage_catalog_and_paths_hintbox_name },
    { 2, 2, 0x0, 0.0f, InteractionGCCreate, aquatic_mine_2p_stage_catalog_and_paths_knudai_name },
    { 3, 2, 0x0, 0.0f, PressureSwitchMovableInit, aquatic_mine_2p_stage_catalog_and_paths_sss_name },
    { 2, 2, 0x5, 62500.0f, ObjectEEmi, stg49_e_emi_name },
    { 2, 2, 0x5, 62500.0f, ObjectEGhost, stg49_e_ghost_name },
    { 2, 2, 0x5, 62500.0f, EnemyKumi, stg49_e_kumi_name },
    { 3, 2, 0x0, 0.0f, ObjectKskull, aquatic_mine_2p_stage_catalog_and_paths_kskull_name },
    { 3, 2, 0x0, 0.0f, ObjectPic, aquatic_mine_2p_stage_catalog_and_paths_pic_name },
    { 2, 2, 0x0, 0.0f, ObjectDrmcn, aquatic_mine_2p_stage_catalog_and_paths_drmcn_name },
    { 2, 2, 0x0, 0.0f, ObjectFirziz, stg49_firziz_name_01 },
    { 2, 2, 0x0, 0.0f, BubbleGCPeriodicEmitterInitialize, aquatic_mine_2p_stage_catalog_and_paths_bubble_name },
    { 2, 2, 0x0, 0.0f, BubbleGCEmitterInitialize, aquatic_mine_2p_stage_catalog_and_paths_bubbles_name },
    { 6, 2, 0x0, 0.0f, ObjectUkiasiba, aquatic_mine_2p_stage_catalog_and_paths_ukiasiba_name },
    { 6, 2, 0x1, 1000000.0f, ObjectMimocl, aquatic_mine_2p_stage_catalog_and_paths_mimocl_name },
    { 2, 2, 0x0, 0.0f, Minimal_Init, stg49_minimal_name_01 },
    { 2, 2, 0x0, 0.0f, ObjectWSMMLS, aquatic_mine_2p_stage_catalog_and_paths_wsmmls_name },
    { 6, 2, 0x1, 1000000.0f, ObjectKDasiba, aquatic_mine_2p_stage_catalog_and_paths_kdasiba_name },
    { 2, 2, 0x4, 0.0f, ObjectKdwarphole, aquatic_mine_2p_stage_catalog_and_paths_kdwarphole_name },
    { 6, 2, 0x0, 0.0f, InitializeSolidMotion, aquatic_mine_2p_stage_catalog_and_paths_kddoor_name },
    { 2, 2, 0x30, 0.0f, ObjectKDItemBox, aquatic_mine_2p_stage_catalog_and_paths_kditembox_name },
    { 3, 2, 0x0, 0.0f, ObjectMessenger, aquatic_mine_2p_stage_catalog_and_paths_msger_name },
    { 6, 2, 0x1, 810000.0f, ObjectMikiln, aquatic_mine_2p_stage_catalog_and_paths_mikiln_name },
    { 2, 2, 0x0, 0.0f, ObjectChaoContainer, stg49_contchao_name_01 },
    { 6, 2, 0x1, 1000000.0f, CreateRotatingFixture, aquatic_mine_2p_stage_catalog_and_paths_mitool_name },
    { 6, 2, 0x0, 0.0f, InitializeThirdMovingModel, aquatic_mine_2p_stage_catalog_and_paths_mibar_name },
    { 6, 2, 0x0, 0.0f, InitializeSecondMovingModel, aquatic_mine_2p_stage_catalog_and_paths_milift_name },
    { 2, 2, 0x1, 1000000.0f, ObjectMiring, aquatic_mine_2p_stage_catalog_and_paths_miring_name },
    { 6, 2, 0x0, 0.0f, ObjectMilump, stg49_milump_name_01 },
    { 2, 2, 0x1, 810000.0f, ObjectMifence, stg49_mifence_name_01 },
    { 2, 2, 0x20, 0.0f, RingTriggerWaveInit, aquatic_mine_2p_stage_catalog_and_paths_kddrngl_name },
    { 2, 2, 0x20, 0.0f, RingTriggerCircleInit, aquatic_mine_2p_stage_catalog_and_paths_kddrngc_name },
    { 2, 2, 0x0, 0.0f, ConditionalSpringCreate, aquatic_mine_2p_stage_catalog_and_paths_kdspring_name },
    { 2, 2, 0x0, 0.0f, ConditionalSpringBCreate, aquatic_mine_2p_stage_catalog_and_paths_kdspringb_name },
    { 6, 2, 0x1, 1000000.0f, ObjectMiinfo, aquatic_mine_2p_stage_catalog_and_paths_miinfo_name },
    { 6, 2, 0x1, 1000000.0f, InitializeFirstMovingModel, aquatic_mine_2p_stage_catalog_and_paths_miframe_name },
    { 6, 2, 0x0, 0.0f, InitializeFourthMovingModel, stg49_miwood_name_01 },
    { 2, 2, 0x0, 0.0f, ObjectMirail, stg49_mirail_name_01 },
    { 2, 2, 0x1, 810000.0f, ObjectMilatti, aquatic_mine_2p_stage_catalog_and_paths_milatti_name },
    { 2, 2, 0x0, 0.0f, ObjectMizukusa, stg49_mizukusa_name_01 },
    { 6, 2, 0x1, 810000.0f, MiTruck, stg49_mitruck_name_01 },
    { 2, 2, 0x1, 810000.0f, ObjectMitruckp, stg49_mitruckp_name_01 },
    { 2, 2, 0x0, 0.0f, ObjectMikusa, stg49_mikusa_name_01 },
    { 6, 2, 0x0, 0.0f, InitializeFifthMovingModel, stg49_miwoody_name_01 },
    { 2, 2, 0x0, 0.0f, RangeTaskInitialize, aquatic_mine_2p_stage_catalog_and_paths_effobj0_name },
    { 2, 2, 0x0, 0.0f, ObjectCollisionSphere, aquatic_mine_2p_stage_catalog_and_paths_sphere_name },
    { 2, 2, 0x0, 0.0f, ObjectCollisionCylinder, aquatic_mine_2p_stage_catalog_and_paths_ccyl_name },
    { 2, 2, 0x0, 0.0f, ObjectCollisionRectangle, aquatic_mine_2p_stage_catalog_and_paths_ccube_name },
    { 2, 2, 0x0, 0.0f, ObjectCollisionWall, aquatic_mine_2p_stage_catalog_and_paths_cwall_name },
    { 2, 2, 0x0, 0.0f, ObjectCollisionWallCircle, aquatic_mine_2p_stage_catalog_and_paths_ccircle_name },
    { 2, 2, 0x0, 0.0f, OscillatingSpringUpdate, aquatic_mine_2p_stage_catalog_and_paths_sgspring_name },
    { 2, 2, 0x0, 0.0f, RidingOscillatingSpringUpdate, aquatic_mine_2p_stage_catalog_and_paths_sgspringb_name },
    { 2, 2, 0x0, 0.0f, OscillatingSpringUpdate, aquatic_mine_2p_stage_catalog_and_paths_sgspring_name },
    { 2, 2, 0x0, 0.0f, RidingOscillatingSpringUpdate, aquatic_mine_2p_stage_catalog_and_paths_sgspringb_name },
    { 2, 2, 0x10, 0.0f, o_ring_M1, aquatic_mine_2p_stage_catalog_and_paths_sgring_name },
    { 2, 2, 0x30, 0.0f, ObjectSgitembox, aquatic_mine_2p_stage_catalog_and_paths_sgitembox_name },
    { 2, 2, 0x0, 0.0f, RotatingPickupInitializeConfinement, aquatic_mine_2p_stage_catalog_and_paths_sgschbox_name },
    { 2, 2, 0x85, 1000000.0f, ObjectEmerald, aquatic_mine_2p_stage_catalog_and_paths_emerald_f_name },
    { 2, 2, 0x4, 0.0f, StageObjectRangeExec, stg49_big_the_cat_name },
    { 2, 2, 0x0, 0.0f, StageSequenceTriggerInit, aquatic_mine_2p_stage_catalog_and_paths_linklink_name },
    { 2, 2, 0x5, 1000000.0f, PathEnemyUpdate, stg49_e_path_name },
    { 2, 2, 0x5, 62500.0f, EnemyGold, stg49_e_gold_name },
    { 2, 2, 0x0, 0.0f, CmDoorInit, aquatic_mine_2p_stage_catalog_and_paths_cmdoor_name },
    { 2, 2, 0x0, 0.0f, ObjectSign, aquatic_mine_2p_stage_catalog_and_paths_sign_name },
    { 2, 2, 0x0, 0.0f, ObjectNocolskull, aquatic_mine_2p_stage_catalog_and_paths_nocolskull_name },
    { 2, 2, 0x1, 40000.0f, HintMonitorInitialize, aquatic_mine_2p_stage_catalog_and_paths_searchbox_name },
    { 2, 2, 0x1, 40000.0f, Minimal_Init, stg49_minimal_name_02 },
    { 2, 2, 0x1, 40000.0f, ObjectChaoPipe, stg49_chaopipe_name_02 },
    { 2, 2, 0x1, 62500.0f, ContainerWood, stg49_contwood_name_02 },
    { 2, 2, 0x1, 62500.0f, ContainerIron, stg49_contiron_name_02 },
    { 2, 2, 0x1, 62500.0f, ObjectChaoContainer, stg49_contchao_name_02 },
    { 2, 2, 0x31, 40000.0f, ItemMonitorUpdate, aquatic_mine_2p_stage_catalog_and_paths_itemboxair_name },
    { 2, 2, 0x1, 40000.0f, ObjectDrmcn, aquatic_mine_2p_stage_catalog_and_paths_drmcun_name },
    { 2, 2, 0x1, 40000.0f, ObjectFirziz, stg49_firziz_name_02 },
    { 6, 2, 0x1, 40000.0f, ObjectMilump, stg49_milump_name_02 },
    { 2, 2, 0x1, 40000.0f, ObjectMifence, stg49_mifence_name_02 },
    { 6, 2, 0x1, 40000.0f, InitializeFourthMovingModel, stg49_miwood_name_02 },
    { 2, 2, 0x1, 40000.0f, ObjectMirail, stg49_mirail_name_02 },
    { 2, 2, 0x1, 40000.0f, ObjectMizukusa, stg49_mizukusa_name_02 },
    { 6, 2, 0x1, 40000.0f, MiTruck, stg49_mitruck_name_02 },
    { 2, 2, 0x1, 40000.0f, ObjectMitruckp, stg49_mitruckp_name_02 },
    { 2, 2, 0x1, 40000.0f, ObjectMikusa, stg49_mikusa_name_02 },
    { 6, 2, 0x1, 40000.0f, InitializeFifthMovingModel, stg49_miwoody_name_02 },
};

OBJ_ITEMTABLE aquatic_mine_2p_stage_catalog_and_paths_placement_catalog = { 111, aquatic_mine_2p_stage_catalog_and_paths_placement_entries };

NJS_POINT3 aquatic_mine_2p_stage_catalog_and_paths_positions_01[121];
extern NJS_POINT3 aquatic_mine_2p_stage_catalog_and_paths_positions_02[51];
extern NJS_POINT3 aquatic_mine_2p_stage_catalog_and_paths_positions_03[41];
extern NJS_POINT3 aquatic_mine_2p_stage_catalog_and_paths_positions_04[161];
extern NJS_POINT3 aquatic_mine_2p_stage_catalog_and_paths_positions_05[161];
extern NJS_POINT3 aquatic_mine_2p_stage_catalog_and_paths_positions_06[41];
extern NJS_POINT3 aquatic_mine_2p_stage_catalog_and_paths_positions_07[51];
extern NJS_POINT3 aquatic_mine_2p_stage_catalog_and_paths_positions_08[81];

NJS_POINT3 aquatic_mine_2p_stage_catalog_and_paths_positions_01[121] = {
ASSET_aquatic_mine_2p_stage_catalog_and_paths_positions_01
};

PATH_TAG aquatic_mine_2p_stage_catalog_and_paths_path_01 = {
#include "assets/stg49D/aquatic_mine_2p_stage_catalog_and_paths_path_01.inc"
    aquatic_mine_2p_stage_catalog_and_paths_path_01_fields_0(aquatic_mine_2p_stage_catalog_and_paths_positions_01, NULL)
};

NJS_POINT3 aquatic_mine_2p_stage_catalog_and_paths_positions_02[51] = {
ASSET_aquatic_mine_2p_stage_catalog_and_paths_positions_02
};

PATH_TAG aquatic_mine_2p_stage_catalog_and_paths_path_02 = {
#include "assets/stg49D/aquatic_mine_2p_stage_catalog_and_paths_path_02.inc"
    aquatic_mine_2p_stage_catalog_and_paths_path_02_fields_0(aquatic_mine_2p_stage_catalog_and_paths_positions_02, NULL)
};

NJS_POINT3 aquatic_mine_2p_stage_catalog_and_paths_positions_03[41] = {
ASSET_aquatic_mine_2p_stage_catalog_and_paths_positions_03
};

PATH_TAG aquatic_mine_2p_stage_catalog_and_paths_path_03 = {
#include "assets/stg49D/aquatic_mine_2p_stage_catalog_and_paths_path_03.inc"
    aquatic_mine_2p_stage_catalog_and_paths_path_03_fields_0(aquatic_mine_2p_stage_catalog_and_paths_positions_03, NULL)
};

NJS_POINT3 aquatic_mine_2p_stage_catalog_and_paths_positions_04[161] = {
ASSET_aquatic_mine_2p_stage_catalog_and_paths_positions_04
};

PATH_TAG aquatic_mine_2p_stage_catalog_and_paths_path_04 = {
#include "assets/stg49D/aquatic_mine_2p_stage_catalog_and_paths_path_04.inc"
    aquatic_mine_2p_stage_catalog_and_paths_path_04_fields_0(aquatic_mine_2p_stage_catalog_and_paths_positions_04, NULL)
};

NJS_POINT3 aquatic_mine_2p_stage_catalog_and_paths_positions_05[161] = {
ASSET_aquatic_mine_2p_stage_catalog_and_paths_positions_05
};

PATH_TAG aquatic_mine_2p_stage_catalog_and_paths_path_05 = {
#include "assets/stg49D/aquatic_mine_2p_stage_catalog_and_paths_path_05.inc"
    aquatic_mine_2p_stage_catalog_and_paths_path_05_fields_0(aquatic_mine_2p_stage_catalog_and_paths_positions_05, NULL)
};

NJS_POINT3 aquatic_mine_2p_stage_catalog_and_paths_positions_06[41] = {
ASSET_aquatic_mine_2p_stage_catalog_and_paths_positions_06
};

PATH_TAG aquatic_mine_2p_stage_catalog_and_paths_path_06 = {
#include "assets/stg49D/aquatic_mine_2p_stage_catalog_and_paths_path_06.inc"
    aquatic_mine_2p_stage_catalog_and_paths_path_06_fields_0(aquatic_mine_2p_stage_catalog_and_paths_positions_06, NULL)
};

NJS_POINT3 aquatic_mine_2p_stage_catalog_and_paths_positions_07[51] = {
ASSET_aquatic_mine_2p_stage_catalog_and_paths_positions_07
};

PATH_TAG aquatic_mine_2p_stage_catalog_and_paths_path_07 = {
#include "assets/stg49D/aquatic_mine_2p_stage_catalog_and_paths_path_07.inc"
    aquatic_mine_2p_stage_catalog_and_paths_path_07_fields_0(aquatic_mine_2p_stage_catalog_and_paths_positions_07, NULL)
};

NJS_POINT3 aquatic_mine_2p_stage_catalog_and_paths_positions_08[81] = {
ASSET_aquatic_mine_2p_stage_catalog_and_paths_positions_08
};

PATH_TAG aquatic_mine_2p_stage_catalog_and_paths_path_08 = {
#include "assets/stg49D/aquatic_mine_2p_stage_catalog_and_paths_path_08.inc"
    aquatic_mine_2p_stage_catalog_and_paths_path_08_fields_0(aquatic_mine_2p_stage_catalog_and_paths_positions_08, NULL)
};

PATH_TAG * aquatic_mine_2p_stage_catalog_and_paths_path_pointers[8] = {
    &aquatic_mine_2p_stage_catalog_and_paths_path_01, &aquatic_mine_2p_stage_catalog_and_paths_path_02,
    &aquatic_mine_2p_stage_catalog_and_paths_path_03, &aquatic_mine_2p_stage_catalog_and_paths_path_04,
    &aquatic_mine_2p_stage_catalog_and_paths_path_05, &aquatic_mine_2p_stage_catalog_and_paths_path_06,
    &aquatic_mine_2p_stage_catalog_and_paths_path_07, &aquatic_mine_2p_stage_catalog_and_paths_path_08,
};

TreasureHintEntry aquatic_mine_2p_stage_catalog_and_paths_treasure_hint_entry_values[149] = {
ASSET_aquatic_mine_2p_stage_catalog_and_paths_treasure_hint_entry_values
};

LIGHT aquatic_mine_2p_stage_catalog_and_paths_lighting_values[2] = {
ASSET_aquatic_mine_2p_stage_catalog_and_paths_lighting_values
};

SUBPRG_HEADER StageSubprogram = {
    "STG49   ", 0, { AquaticMine2PInit, AquaticMine2PShutdown, AquaticMineCreateFogManager },
};

LandPaletteRow aquatic_mine_2p_stage_catalog_and_paths_land_palette_row_values[5] = {
ASSET_aquatic_mine_2p_stage_catalog_and_paths_land_palette_row_values
};

NJS_POINT3 aquatic_mine_2p_stage_catalog_and_paths_positions_09 = {
ASSET_aquatic_mine_2p_stage_catalog_and_paths_positions_09
};
NJS_POINT3 aquatic_mine_2p_stage_catalog_and_paths_positions_10 = {
ASSET_aquatic_mine_2p_stage_catalog_and_paths_positions_10
};

char aquatic_mine_2p_stage_catalog_and_paths_water_bmp_name[10] __attribute__((aligned(4))) = "WATER.BMP";

char aquatic_mine_2p_stage_catalog_and_paths_stg49_light_bin_name[16] __attribute__((aligned(4))) = "stg49_light.bin";

char aquatic_mine_2p_stage_catalog_and_paths_a_mine_adx_name[11] __attribute__((aligned(4))) = "A_MINE.ADX";

char aquatic_mine_2p_stage_catalog_and_paths_fogexec_name[8] __attribute__((aligned(4))) = "FogExec";

char aquatic_mine_2p_stage_catalog_and_paths_bgexec_name[7] __attribute__((aligned(4))) = "BgExec";

char aquatic_mine_2p_stage_catalog_and_paths_stg49_fog_bin_name[14] __attribute__((aligned(4))) = "stg49_fog.bin";

char aquatic_mine_2p_stage_catalog_and_paths_mh0049_name[7] __attribute__((aligned(4))) = "mh0049";

char aquatic_mine_2p_stage_catalog_and_paths_bh0049_name[7] __attribute__((aligned(4))) = "bh0049";

char aquatic_mine_2p_stage_catalog_and_paths_eh0049_name[7] __attribute__((aligned(4))) = "eh0049";

char aquatic_mine_2p_stage_catalog_and_paths_se_ac_am_mlt_name[13] __attribute__((aligned(4))) = "se_ac_am.mlt";

char TaskLightControllerName[15] __attribute__((aligned(4))) = "EfObjLightExec";

char StageLightFileSuffix[8] __attribute__((aligned(4))) = "_gc.bin";
