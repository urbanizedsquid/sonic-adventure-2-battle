#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/c_colli/ccl_info.h"

extern NJS_TEXLIST sky_rail_sdk_scene_assets_texture_list;
extern NJS_TEXLIST sky_rail_vertex_models_texture_list_1;
extern NJS_TEXLIST sky_rail_vertex_models_texture_list_2;
extern NJS_TEXLIST sky_rail_vertex_models_texture_list_3;
extern char sky_rail_objtex_stg06_texture_name[];
extern char sky_rail_efftex_common_texture_name[];
extern char sky_rail_objtex_common_texture_name[];
extern char sky_rail_levupdai_thtex_texture_name[];
extern NJS_TEXLIST upgrade_item_texture_list_05;

TEX_PVMTABLE sky_rail_stage_texture_archive_registry_texture_archive_table[6] = {
    { sky_rail_objtex_stg06_texture_name, &sky_rail_vertex_models_texture_list_3 },
    { sky_rail_efftex_common_texture_name, &sky_rail_vertex_models_texture_list_2 },
    { sky_rail_objtex_common_texture_name, &sky_rail_vertex_models_texture_list_1 },
    { sky_rail_levupdai_thtex_texture_name, &upgrade_item_texture_list_05 },
    { NULL, &sky_rail_sdk_scene_assets_texture_list },
    { NULL, NULL }
};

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
extern char shared_item_catalog_labels_ring_text[8];
extern char shared_item_catalog_labels_spra_text[8];
extern char shared_item_catalog_labels_sprb_text[8];

char shared_item_catalog_labels_ring_text[8] __attribute__((aligned(4))) = "RING   ";

char shared_item_catalog_labels_spra_text[8] __attribute__((aligned(4))) = "SPRA   ";

char shared_item_catalog_labels_sprb_text[8] __attribute__((aligned(4))) = "SPRB   ";
#undef GX_INDEX3
#undef GX_PRIMITIVE

#include "samt/core.h"
#include "samt/ninja/njcommon.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"

size_assert(OBJ_ITEMENTRY, 16);
extern void ObjectChaoPipe(task *);
extern void ObjectSpring(task *);
extern void ObjectSpringB(task *);
extern void Ring(task *);

extern char shared_item_catalog_labels_ring_text[];
extern char shared_item_catalog_labels_spra_text[];
extern char shared_item_catalog_labels_sprb_text[];
extern void ObjectDrmcn(task*);
extern void ObjectCollisionSphere(task*);
extern void ObjectCollisionCylinder(task*);
extern void ObjectCollisionRectangle(task*);
extern void ObjectCollisionWall(task*);
extern void ObjectCollisionWallCircle(task*);
extern void StageVolumeCreate(task *);
extern void Object3Spring(task *);
extern void ObjectKazani(task *);
extern void ObjectKasoku(task *);
extern void ObjectBigjump(task*);
extern void BunchinInitialize(task *);
extern void ObjectContchao(task *);
extern void ContainerIron(task*);
extern void ContainerWood(task*);
extern void RingPlacementWaveInit(task*);
extern void RingPlacementCircleInit(task*);
extern void StageGCResourceTaskInit(task*);
extern void PlacementTargetInit(task *);
extern void RangeTaskInitialize(task *);
extern void ObjectEmerald(task *);
extern void GoalRingGCInitialize(task*);
extern void HintBoxInitialize(task *);
extern void RotatingPlatformInitialize(task *);
extern void GroundMonitorUpdate(task*);
extern void ItemMonitorUpdate(task *);
extern void FloatingRewardUpdate(task *);
extern void ObjectKDasiba(task *);
extern void ObjectKddoor(task *);
extern void ObjectKditembox(task*);
extern void RingTriggerWaveInit(task *);
extern void ObjectRailobja(task*);
extern void RingTriggerCircleInit(task *);
extern void ObjectMoasiba(task*);
extern void ConditionalSpringCreate(task*);
extern void ConditionalSpringBCreate(task*);
extern void ObjectKdwarphole(task *);
extern void InteractionGCCreate(task*);
extern void ObjectLevelUpItem(task *);
extern void LightVolumeInit(task*);
extern void StageSequenceTriggerInit(task*);
extern void ObjectMovent(task *);
extern void ObjectMessenger(task *);
extern void ObjectOri(task*);
extern void ObjectPnp(task*);
extern void StageObjectRangeExec(task *);
extern void ObjectRocketLauncher(task*);
extern void ObjectRocketMissile(task*);
extern void ObjectSavePoint(task*);
extern void HintMonitorInitialize(task *);
extern void OpacityChunkInitialize(task *);
extern void ObjectSoapSw(task*);
extern void ObjectSolidbox(task *);
extern void ObjectSwitch(task *);
extern void ObjectRcross(task *);
extern void ObjectUDReel(task*);
extern void ObjectTim(task *);
extern void ObjectKusa(task *);
extern void ObjectKakasi(task *);
extern void ObjectWSMMLS(task*);
extern void ObjectFence(task *);
extern void ChunkPropInitialize(task *);
extern void ObjectWoodead(task *);
extern void ObjectRailobjcl(task *);
extern void ObjectRailobjcr(task *);
extern void ObjectFirziz(task*);
extern void ObjectMotool(task *);
extern void ObjectRailobjbr(task *);
extern void ObjectRailobjbl(task *);
extern void PathEnemyUpdate(task *);
extern void EnemyGold(task*);
extern void EnemyKumi(task*);
extern void ObjectEEmi(task *);
extern void HoverShooterExecute(task *);
extern void InitializeFogZone(task*);
extern void Minimal_Init(task *);

char sky_rail_kasoku_text[8] __attribute__((aligned(4))) = "KASOKU ";
char sky_rail_savepoint_text[10] __attribute__((aligned(4))) = "SAVEPOINT";
char sky_rail_switch_text[10] __attribute__((aligned(4))) = "SWITCH   ";
char sky_rail_itembox_text[11] __attribute__((aligned(4))) = "ITEMBOX   ";
char sky_rail_itemboxair_text[14] __attribute__((aligned(4))) = "ITEMBOXAIR   ";
char sky_rail_ironball2_label[10] __attribute__((aligned(4))) = "IRONBALL2";
char sky_rail_bigjump_text[11] __attribute__((aligned(4))) = "BIGJUMP   ";
char sky_rail_rocket_text[10] __attribute__((aligned(4))) = "ROCKET   ";
char sky_rail_e_kumi_text[7] __attribute__((aligned(4))) = "E KUMI";
char sky_rail_modmod_text[8] __attribute__((aligned(4))) = "MODMOD ";
char sky_rail_itemboxballoon_text[15] __attribute__((aligned(4))) = "ITEMBOXBALLOON";
char sky_rail_goalring_text[9] __attribute__((aligned(4))) = "GOALRING";
char sky_rail_emerald_text[8] __attribute__((aligned(4))) = "EMERALD";
char sky_rail_bunchin_text[8] __attribute__((aligned(4))) = "BUNCHIN";
char sky_rail_ring_linear_text[12] __attribute__((aligned(4))) = "RING_LINEAR";
char sky_rail_ring_circle_text[12] __attribute__((aligned(4))) = "RING_CIRCLE";
char sky_rail_3_spring_label[8] __attribute__((aligned(4))) = "3SPRING";
char sky_rail_dynamite_text[9] __attribute__((aligned(4))) = "DYNAMITE";
char sky_rail_udreel_text[7] __attribute__((aligned(4))) = "UDREEL";
char sky_rail_chaopipe_text[9] __attribute__((aligned(4))) = "CHAOPIPE";
char sky_rail_ori_text[4] __attribute__((aligned(4))) = "ORI";
char sky_rail_contwood_text[9] __attribute__((aligned(4))) = "CONTWOOD";
char sky_rail_contiron_text[9] __attribute__((aligned(4))) = "CONTIRON";
char sky_rail_levupdai_text[9] __attribute__((aligned(4))) = "LEVUPDAI";
char sky_rail_rocketmisssile_text[15] __attribute__((aligned(4))) = "ROCKETMISSSILE";
char sky_rail_skull_text[6] __attribute__((aligned(4))) = "SKULL";
char sky_rail_e_emi_text[6] __attribute__((aligned(4))) = "E EMI";
char sky_rail_e_gold_text[7] __attribute__((aligned(4))) = "E GOLD";
char sky_rail_schbox_text[7] __attribute__((aligned(4))) = "SCHBOX";
char sky_rail_hintbox_text[8] __attribute__((aligned(4))) = "HINTBOX";
char sky_rail_knudai_text[7] __attribute__((aligned(4))) = "KNUDAI";
char sky_rail_light_sw_text[9] __attribute__((aligned(4))) = "LIGHT SW";
char sky_rail_solidbox_text[9] __attribute__((aligned(4))) = "SOLIDBOX";
char sky_rail_dmyobj_text[7] __attribute__((aligned(4))) = "DMYOBJ";
char sky_rail_soap_sw_text[8] __attribute__((aligned(4))) = "SOAP SW";
char sky_rail_pnp_text[4] __attribute__((aligned(4))) = "PNP";
char sky_rail_e_kyoko_text[8] __attribute__((aligned(4))) = "E KYOKO";
char sky_rail_tim_text[4] __attribute__((aligned(4))) = "TIM";
char sky_rail_pskull_text[7] __attribute__((aligned(4))) = "PSKULL";
char sky_rail_drmcn_text[6] __attribute__((aligned(4))) = "DRMCN";
char sky_rail_firziz_text[7] __attribute__((aligned(4))) = "FIRZIZ";
char sky_rail_motool_text[7] __attribute__((aligned(4))) = "MOTOOL";
char sky_rail_moasiba_text[8] __attribute__((aligned(4))) = "MOASIBA";
char sky_rail_woodead_text[8] __attribute__((aligned(4))) = "WOODEAD";
char sky_rail_kakasi_text[7] __attribute__((aligned(4))) = "KAKASI";
char sky_rail_kusa_text[5] __attribute__((aligned(4))) = "KUSA";
char sky_rail_fence_text[6] __attribute__((aligned(4))) = "FENCE";
char sky_rail_rcross_text[7] __attribute__((aligned(4))) = "RCROSS";
char sky_rail_railobja_text[9] __attribute__((aligned(4))) = "RAILOBJA";
char sky_rail_railobjbl_text[10] __attribute__((aligned(4))) = "RAILOBJBL";
char sky_rail_railobjbr_text[10] __attribute__((aligned(4))) = "RAILOBJBR";
char sky_rail_movent_text[7] __attribute__((aligned(4))) = "MOVENT";
char sky_rail_minimal_text[8] __attribute__((aligned(4))) = "MINIMAL";
char sky_rail_railobjcl_text[10] __attribute__((aligned(4))) = "RAILOBJCL";
char sky_rail_railobjcr_text[10] __attribute__((aligned(4))) = "RAILOBJCR";
char sky_rail_wsmmls_text[7] __attribute__((aligned(4))) = "WSMMLS";
char sky_rail_moventf_text[8] __attribute__((aligned(4))) = "MOVENTF";
char sky_rail_motoolf_text[8] __attribute__((aligned(4))) = "MOTOOLF";
char sky_rail_moasibaf_text[9] __attribute__((aligned(4))) = "MOASIBAF";
char sky_rail_timf_text[5] __attribute__((aligned(4))) = "TIMF";
char sky_rail_kdasiba_text[8] __attribute__((aligned(4))) = "KDASIBA";
char sky_rail_kdwarphole_text[11] __attribute__((aligned(4))) = "KDWARPHOLE";
char sky_rail_kddoor_text[7] __attribute__((aligned(4))) = "KDDOOR";
char sky_rail_kditembox_text[10] __attribute__((aligned(4))) = "KDITEMBOX";
char sky_rail_stoplsd_text[8] __attribute__((aligned(4))) = "STOPLSD";
char sky_rail_contchao_text[9] __attribute__((aligned(4))) = "CONTCHAO";
char sky_rail_kddrngl_text[8] __attribute__((aligned(4))) = "KDDRNGL";
char sky_rail_kddrngc_text[8] __attribute__((aligned(4))) = "KDDRNGC";
char sky_rail_kdspring_text[9] __attribute__((aligned(4))) = "KDSPRING";
char sky_rail_kdspringb_text[10] __attribute__((aligned(4))) = "KDSPRINGB";
char sky_rail_effobj0_label[8] __attribute__((aligned(4))) = "EFFOBJ0";
char sky_rail_sphere_text[7] __attribute__((aligned(4))) = "SPHERE";
char sky_rail_ccyl_text[5] __attribute__((aligned(4))) = "CCYL";
char sky_rail_ccube_text[6] __attribute__((aligned(4))) = "CCUBE";
char sky_rail_cwall_text[6] __attribute__((aligned(4))) = "CWALL";
char sky_rail_ccircle_text[8] __attribute__((aligned(4))) = "CCIRCLE";
char sky_rail_msger_text[6] __attribute__((aligned(4))) = "MSGER";
char sky_rail_eflensf0_label[9] __attribute__((aligned(4))) = "EFLENSF0";
char sky_rail_big_the_cat_text[12] __attribute__((aligned(4))) = "BIG THE CAT";
char sky_rail_linklink_text[9] __attribute__((aligned(4))) = "LINKLINK";
char sky_rail_e_path_text[7] __attribute__((aligned(4))) = "E PATH";
char sky_rail_kazani_text[7] __attribute__((aligned(4))) = "KAZANI";

OBJ_ITEMENTRY sky_rail_stage_object_catalog_set_objects[85] = {
    { 2u, 2u, 16, 0.0f, (EDIT_FUNC)Ring, shared_item_catalog_labels_ring_text },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectSpring, shared_item_catalog_labels_spra_text },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectSpringB, shared_item_catalog_labels_sprb_text },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectKasoku, sky_rail_kasoku_text },
    { 14u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectSavePoint, sky_rail_savepoint_text },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectSwitch, sky_rail_switch_text },
    { 2u, 2u, 48, 0.0f, (EDIT_FUNC)GroundMonitorUpdate, sky_rail_itembox_text },
    { 2u, 2u, 48, 0.0f, (EDIT_FUNC)ItemMonitorUpdate, sky_rail_itemboxair_text },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)RotatingPlatformInitialize, sky_rail_ironball2_label },
    { 6u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectBigjump, sky_rail_bigjump_text },
    { 6u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectRocketLauncher, sky_rail_rocket_text },
    { 2u, 2u, 4, 0.0f, (EDIT_FUNC)EnemyKumi, sky_rail_e_kumi_text },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)ChunkPropInitialize, sky_rail_modmod_text },
    { 2u, 2u, 48, 0.0f, (EDIT_FUNC)FloatingRewardUpdate, sky_rail_itemboxballoon_text },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)GoalRingGCInitialize, sky_rail_goalring_text },
    { 2u, 2u, 4, 0.0f, (EDIT_FUNC)ObjectEmerald, sky_rail_emerald_text },
    { 6u, 2u, 0, 0.0f, (EDIT_FUNC)BunchinInitialize, sky_rail_bunchin_text },
    { 2u, 2u, 32, 0.0f, (EDIT_FUNC)RingPlacementWaveInit, sky_rail_ring_linear_text },
    { 2u, 2u, 32, 0.0f, (EDIT_FUNC)RingPlacementCircleInit, sky_rail_ring_circle_text },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)Object3Spring, sky_rail_3_spring_label },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)PlacementTargetInit, sky_rail_dynamite_text },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectUDReel, sky_rail_udreel_text },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectChaoPipe, sky_rail_chaopipe_text },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectOri, sky_rail_ori_text },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)ContainerWood, sky_rail_contwood_text },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)ContainerIron, sky_rail_contiron_text },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectLevelUpItem, sky_rail_levupdai_text },
    { 6u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectRocketMissile, sky_rail_rocketmisssile_text },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)OpacityChunkInitialize, sky_rail_skull_text },
    { 2u, 2u, 4, 0.0f, (EDIT_FUNC)ObjectEEmi, sky_rail_e_emi_text },
    { 2u, 2u, 4, 0.0f, (EDIT_FUNC)EnemyGold, sky_rail_e_gold_text },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)HintMonitorInitialize, sky_rail_schbox_text },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)HintBoxInitialize, sky_rail_hintbox_text },
    { 6u, 2u, 1, 1000000.0f, (EDIT_FUNC)InteractionGCCreate, sky_rail_knudai_text },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)LightVolumeInit, sky_rail_light_sw_text },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectSolidbox, sky_rail_solidbox_text },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)StageGCResourceTaskInit, sky_rail_dmyobj_text },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectSoapSw, sky_rail_soap_sw_text },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectPnp, sky_rail_pnp_text },
    { 2u, 2u, 4, 0.0f, (EDIT_FUNC)HoverShooterExecute, sky_rail_e_kyoko_text },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectTim, sky_rail_tim_text },
    { 3u, 2u, 0, 0.0f, (EDIT_FUNC)StageObjectRangeExec, sky_rail_pskull_text },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectDrmcn, sky_rail_drmcn_text },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectFirziz, sky_rail_firziz_text },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectMotool, sky_rail_motool_text },
    { 6u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectMoasiba, sky_rail_moasiba_text },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectWoodead, sky_rail_woodead_text },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectKakasi, sky_rail_kakasi_text },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectKusa, sky_rail_kusa_text },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectFence, sky_rail_fence_text },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectRcross, sky_rail_rcross_text },
    { 6u, 2u, 1, 810000.0f, (EDIT_FUNC)ObjectRailobja, sky_rail_railobja_text },
    { 2u, 2u, 1, 810000.0f, (EDIT_FUNC)ObjectRailobjbl, sky_rail_railobjbl_text },
    { 2u, 2u, 1, 810000.0f, (EDIT_FUNC)ObjectRailobjbr, sky_rail_railobjbr_text },
    { 6u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectMovent, sky_rail_movent_text },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)Minimal_Init, sky_rail_minimal_text },
    { 2u, 2u, 1, 810000.0f, (EDIT_FUNC)ObjectRailobjcl, sky_rail_railobjcl_text },
    { 2u, 2u, 1, 810000.0f, (EDIT_FUNC)ObjectRailobjcr, sky_rail_railobjcr_text },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectWSMMLS, sky_rail_wsmmls_text },
    { 6u, 2u, 1, 810000.0f, (EDIT_FUNC)ObjectMovent, sky_rail_moventf_text },
    { 2u, 2u, 1, 810000.0f, (EDIT_FUNC)ObjectMotool, sky_rail_motoolf_text },
    { 6u, 2u, 1, 810000.0f, (EDIT_FUNC)ObjectMoasiba, sky_rail_moasibaf_text },
    { 2u, 2u, 1, 810000.0f, (EDIT_FUNC)ObjectTim, sky_rail_timf_text },
    { 6u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectKDasiba, sky_rail_kdasiba_text },
    { 2u, 2u, 4, 0.0f, (EDIT_FUNC)ObjectKdwarphole, sky_rail_kdwarphole_text },
    { 6u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectKddoor, sky_rail_kddoor_text },
    { 2u, 2u, 48, 0.0f, (EDIT_FUNC)ObjectKditembox, sky_rail_kditembox_text },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)StageVolumeCreate, sky_rail_stoplsd_text },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectContchao, sky_rail_contchao_text },
    { 2u, 2u, 32, 0.0f, (EDIT_FUNC)RingTriggerWaveInit, sky_rail_kddrngl_text },
    { 2u, 2u, 32, 0.0f, (EDIT_FUNC)RingTriggerCircleInit, sky_rail_kddrngc_text },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)ConditionalSpringCreate, sky_rail_kdspring_text },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)ConditionalSpringBCreate, sky_rail_kdspringb_text },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)RangeTaskInitialize, sky_rail_effobj0_label },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectCollisionSphere, sky_rail_sphere_text },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectCollisionCylinder, sky_rail_ccyl_text },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectCollisionRectangle, sky_rail_ccube_text },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectCollisionWall, sky_rail_cwall_text },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectCollisionWallCircle, sky_rail_ccircle_text },
    { 3u, 2u, 0, 0.0f, (EDIT_FUNC)ObjectMessenger, sky_rail_msger_text },
    { 2u, 2u, 2, 0.0f, (EDIT_FUNC)InitializeFogZone, sky_rail_eflensf0_label },
    { 2u, 2u, 4, 0.0f, (EDIT_FUNC)StageObjectRangeExec, sky_rail_big_the_cat_text },
    { 2u, 2u, 0, 0.0f, (EDIT_FUNC)StageSequenceTriggerInit, sky_rail_linklink_text },
    { 2u, 2u, 5, 1000000.0f, (EDIT_FUNC)PathEnemyUpdate, sky_rail_e_path_text },
    { 2u, 2u, 5, 1690000.0f, (EDIT_FUNC)ObjectKazani, sky_rail_kazani_text },
};

size_assert(OBJ_ITEMTABLE, 8);
OBJ_ITEMTABLE sky_rail_stage_object_catalog_set_object_table = {
#include "assets/stg06D/sky_rail_stage_object_catalog_set_object_table.inc"
    sky_rail_stage_object_catalog_set_object_table_fields_0(sky_rail_stage_object_catalog_set_objects)
};
