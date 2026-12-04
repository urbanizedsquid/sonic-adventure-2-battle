/** Eternal Engine stage setup, reactor encounters and background material animation. */
#include "assets/stg24D/sound_table.inc"

#include <samt/core.h>
#include <samt/sonic/sound.h>

size_assert(SE_TBL, 8);

const SE_TBL eternal_engine_sound_table[29] = {ASSET_eternal_engine_sound_table};

#include <samt/core.h>
#include <include/MAIN/set_manager.h>

char EfftexCommonArchiveName[14] __attribute__((aligned(4))) = "efftex_common";
/* objtex_common */
/* .data+0x13C8: text, 14 semantic bytes. */
char ObjtexCommonArchiveName[14] __attribute__((aligned(4))) = "objtex_common";

#include "samt/ninja/njtexture.h"
#include "samt/sonic/texture.h"

extern char ObjtexStg24ArchiveName[];
extern char EfftexCommonArchiveName[];
extern char ObjtexCommonArchiveName[];
extern NJS_TEXLIST ObjtexStg24Textures;
extern NJS_TEXLIST EfftexCommonTextures;
extern NJS_TEXLIST ObjtexCommonTextures;
extern NJS_TEXLIST eternal_engine_scene_geometry_texture_list;
extern NJS_TEXLIST Bgtex24Textures;

TEX_PVMTABLE ObjectTextureArchives[6] = {
    {ObjtexStg24ArchiveName, &ObjtexStg24Textures},
    {EfftexCommonArchiveName, &EfftexCommonTextures},
    {ObjtexCommonArchiveName, &ObjtexCommonTextures},
    {NULL, &eternal_engine_scene_geometry_texture_list},
    {NULL, &Bgtex24Textures},
    {NULL, NULL},
};

#include <sa2b_types.h>
#include <samt/ninja/njdraw.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njbasic.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli/ccl_info.h>
#include <samt/sonic/uvcng.h>
#include <samt/sonic/land.h>
#ifndef __cdecl
#define __cdecl
#endif
#include <samt/sonic/set.h>

#include <samt/sonic/light.h>
#include <samt/sonic/path.h>
#include <OBJECT/debris_piece_canonical_types.h>
#include <OBJECT/particle_gc_phase_local.h>
#include <stddef.h>

#define __cdecl
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv

extern char setname_ring[8];

char setname_ring[8] __attribute__((aligned(4))) = "RING   ";

#include "samt/ninja/njcommon.h"
#ifndef __cdecl
#define __cdecl
#endif

size_assert(OBJ_ITEMENTRY, 16);
size_assert(OBJ_ITEMTABLE, 8);
extern void ActivationGCInitialize(task *);
extern void BunchinInitialize(task *);
extern void CapsuleBombInit(task *);
extern void ChunkPropInitialize(task *);
extern void ConditionalSpringBCreate(task *);
extern void ConditionalSpringCreate(task *);
extern void ObjectMessenger(task *);
extern void ObjectLevelUpItem(task *);
extern void EnemyKumi(task *);
extern void ObjectRocketLauncher(task *);
extern void ObjectRocketMissile(task *);
extern void ObjectEmerald(task *);
extern void ObjectUDReel(task *);
extern void CompositeEnemyExecuteParent(task *);
extern void ObjectEChaos(task *);
extern void ContainerWood(task *);
extern void HintMonitorInitialize(task *);
extern void EnemyGold(task *);
extern void ContainerIron(task *);
extern void ObjectOri(task *);
extern void GoalRingGCInitialize(task *);
extern void GroundMonitorUpdate(task *);
extern void HintBoxInitialize(task *);
extern void InitializeFogZone(task *);
extern void InitializeSolidMotion(task *);
extern void InteractionGCCreate(task *);
extern void ItemMonitorUpdate(task *);
extern void ObjectChaoPipe(task *);
extern void ObjectCollisionCylinder(task *);
extern void ObjectCollisionRectangle(task *);
extern void ObjectCollisionSphere(task *);
extern void ObjectCollisionWall(task *);
extern void ObjectCollisionWallCircle(task *);
extern void ObjectKDasiba(task *);
extern void ObjectSavePoint(task *);
extern void ObjectSpring(task *);
extern void ObjectSpringB(task *);
extern void PathEnemyUpdate(task *);
extern void PlacementTargetInit(task *);
extern void RailEnemyExecute(task *);
extern void RangeTaskInitialize(task *);
extern void Ring(task *);
extern void RingPlacementCircleInit(task *);
extern void RingPlacementWaveInit(task *);
extern void RingTriggerCircleInit(task *);
extern void RingTriggerWaveInit(task *);
extern void RotatingPlatformInitialize(task *);
extern void SlidingPanelInitialize(task *);
extern void StageGCResourceTaskInit(task *);
extern void ObjectKDItemBox(task *);
extern void ObjectWSMMLS(task *);
extern void ObjectDitch(task *);
extern void StageVolumeCreate(task *);
extern void ObjectStopLockOn(task *);
extern void Object3Spring(task *);
extern void ObjectKasoku(task *);
extern void MobileLandActorUpdate(task *);
extern void ObjectBridgeDyna(task *);
extern void ObjectChaoContainer(task *);
extern void ObjectBridge(task *);
extern void CreateBobbingBeacon(task *);
extern void ObjectItemBoxBalloon(task *);
extern void CreateSlidingBeacon(task *);
extern void ObjectLightSw(task *);
extern void ObjectLinkLink(task *);
extern void FallingPlacementInitialize(task *);
extern void ObjectSwitch(task *);
extern void ObjectEecont(task *);
extern void ObjectSSS(task *);
extern void ObjectKazobj(task *);
extern void ObjectDoryokuro(task *);
extern void ObjectMujingun(task *);
extern void ObjectHatchB(task *);
extern void ObjectHatchA(task *);
extern void ObjectLaststep(task *);
extern void InitMovingStepWithChild(task *);
extern void ObjectLBlue(task *);
extern void ObjectLOrange(task *);
extern void ObjectMachine(task *);
extern void ObjectTank(task *);
extern void ObjectWind(task *);
extern void ObjectWind2(task *);
extern void InitMovingStep(task *);
extern void ObjectLazer(task *);
extern void ObjectSoapSw(task *);
extern void StageObjectRangeExec(task *);
extern void ObjectPSkull(task *);
extern void ObjectSkull(task *);
extern void Minimal_Init(task *);
extern char setname_ring[8];

char setname_ring_linear[12] __attribute__((aligned(4))) = "RING_LINEAR";
char setname_ring_circle[12] __attribute__((aligned(4))) = "RING_CIRCLE";
char setname_spra[8] __attribute__((aligned(4))) = "SPRA   ";
char setname_sprb[8] __attribute__((aligned(4))) = "SPRB   ";
char setname_3spring[8] __attribute__((aligned(4))) = "3SPRING";
char setname_bigjump[11] __attribute__((aligned(4))) = "BIGJUMP   ";
char setname_kasoku[8] __attribute__((aligned(4))) = "KASOKU ";
char setname_savepoint[10] __attribute__((aligned(4))) = "SAVEPOINT";
char setname_switch[10] __attribute__((aligned(4))) = "SWITCH   ";
char setname_itembox[11] __attribute__((aligned(4))) = "ITEMBOX   ";
char setname_itemboxair[14] __attribute__((aligned(4))) = "ITEMBOXAIR   ";
char setname_itemboxballoon[15] __attribute__((aligned(4))) = "ITEMBOXBALLOON";
char setname_levupdai[9] __attribute__((aligned(4))) = "LEVUPDAI";
char setname_goalring[9] __attribute__((aligned(4))) = "GOALRING";
char setname_emerald[8] __attribute__((aligned(4))) = "EMERALD";
char setname_udreel[7] __attribute__((aligned(4))) = "UDREEL";
char setname_ori[4] __attribute__((aligned(4))) = "ORI";
char setname_dynamite[9] __attribute__((aligned(4))) = "DYNAMITE";
char setname_contwood[9] __attribute__((aligned(4))) = "CONTWOOD";
char setname_contiron[9] __attribute__((aligned(4))) = "CONTIRON";
char setname_rocket[10] __attribute__((aligned(4))) = "ROCKET   ";
char setname_rocketmisssile[15] __attribute__((aligned(4))) = "ROCKETMISSSILE";
char setname_schbox[7] __attribute__((aligned(4))) = "SCHBOX";
char setname_hintbox[8] __attribute__((aligned(4))) = "HINTBOX";
char setname_msger[6] __attribute__((aligned(4))) = "MSGER";
char setname_sss[4] __attribute__((aligned(4))) = "SSS";
char setname_solidbox[9] __attribute__((aligned(4))) = "SOLIDBOX";
char setname_dmyobj[7] __attribute__((aligned(4))) = "DMYOBJ";
char setname_soap_sw[8] __attribute__((aligned(4))) = "SOAP SW";
char setname_skull[6] __attribute__((aligned(4))) = "SKULL";
char setname_pskull[7] __attribute__((aligned(4))) = "PSKULL";
char setname_chaopipe[9] __attribute__((aligned(4))) = "CHAOPIPE";
char eternal_engine_minimal_text[8] __attribute__((aligned(4))) = "MINIMAL";
char setname_wsmmls[7] __attribute__((aligned(4))) = "WSMMLS";
char setname_contchao[9] __attribute__((aligned(4))) = "CONTCHAO";
char setname_stoplsd[8] __attribute__((aligned(4))) = "STOPLSD";
char setname_knudai[7] __attribute__((aligned(4))) = "KNUDAI";
char setname_kdasiba[8] __attribute__((aligned(4))) = "KDASIBA";
char setname_kdwarphole[11] __attribute__((aligned(4))) = "KDWARPHOLE";
char setname_kddoor[7] __attribute__((aligned(4))) = "KDDOOR";
char setname_kditembox[10] __attribute__((aligned(4))) = "KDITEMBOX";
char setname_kddrngl[8] __attribute__((aligned(4))) = "KDDRNGL";
char setname_kddrngc[8] __attribute__((aligned(4))) = "KDDRNGC";
char setname_kdspring[9] __attribute__((aligned(4))) = "KDSPRING";
char setname_kdspringb[10] __attribute__((aligned(4))) = "KDSPRINGB";
char setname_sphere[7] __attribute__((aligned(4))) = "SPHERE";
char setname_ccyl[5] __attribute__((aligned(4))) = "CCYL";
char setname_ccube[6] __attribute__((aligned(4))) = "CCUBE";
char setname_cwall[6] __attribute__((aligned(4))) = "CWALL";
char setname_ccircle[8] __attribute__((aligned(4))) = "CCIRCLE";
char setname_modmod[8] __attribute__((aligned(4))) = "MODMOD ";
char setname_effobj0[8] __attribute__((aligned(4))) = "EFFOBJ0";
char setname_eflensf0[9] __attribute__((aligned(4))) = "EFLENSF0";
char setname_bunchin[8] __attribute__((aligned(4))) = "BUNCHIN";
char setname_ironball2[10] __attribute__((aligned(4))) = "IRONBALL2";
char setname_e_kumi[7] __attribute__((aligned(4))) = "E KUMI";
char setname_e_gold[7] __attribute__((aligned(4))) = "E GOLD";
char setname_e_chaos[8] __attribute__((aligned(4))) = "E CHAOS";
char setname_e_path[7] __attribute__((aligned(4))) = "E PATH";
char setname_e_namie[8] __attribute__((aligned(4))) = "E NAMIE";
char setname_linklink[9] __attribute__((aligned(4))) = "LINKLINK";
char setname_light_sw[9] __attribute__((aligned(4))) = "LIGHT SW";
char setname_stoplockon[11] __attribute__((aligned(4))) = "STOPLOCKON";
char setname_big_the_cat[12] __attribute__((aligned(4))) = "BIG THE CAT";
char setname_bridge[7] __attribute__((aligned(4))) = "BRIDGE";
char setname_hatch_a[8] __attribute__((aligned(4))) = "HATCH_A";
char setname_hatch_b[8] __attribute__((aligned(4))) = "HATCH_B";
char setname_step[5] __attribute__((aligned(4))) = "STEP";
char setname_wind[5] __attribute__((aligned(4))) = "WIND";
char setname_wind2[6] __attribute__((aligned(4))) = "WIND2";
char setname_bridge_dyna[12] __attribute__((aligned(4))) = "BRIDGE_DYNA";
char setname_doryokuro[10] __attribute__((aligned(4))) = "DORYOKURO";
char setname_shutter[8] __attribute__((aligned(4))) = "SHUTTER";
char setname_mujingun[9] __attribute__((aligned(4))) = "MUJINGUN";
char setname_kazobj[7] __attribute__((aligned(4))) = "KAZOBJ";
char setname_laststep[9] __attribute__((aligned(4))) = "LASTSTEP";
char setname_camv[5] __attribute__((aligned(4))) = "CAMV";
char setname_camh[5] __attribute__((aligned(4))) = "CAMH";
char setname_capsulebomb_far[16] __attribute__((aligned(4))) = "CAPSULEBOMB_FAR";
char setname_l_orange[9] __attribute__((aligned(4))) = "L_ORANGE";
char setname_l_blue[7] __attribute__((aligned(4))) = "L_BLUE";
char setname_eecont[7] __attribute__((aligned(4))) = "EECONT";
char setname_ditch[6] __attribute__((aligned(4))) = "DITCH";
char setname_machine[8] __attribute__((aligned(4))) = "MACHINE";
char setname_lazer[6] __attribute__((aligned(4))) = "LAZER";
char setname_e_pathchaos[12] __attribute__((aligned(4))) = "E PATHCHAOS";
char setname_stepb[6] __attribute__((aligned(4))) = "STEPB";
char setname_tank[5] __attribute__((aligned(4))) = "TANK";
char setname_capsulebomb[12] __attribute__((aligned(4))) = "CAPSULEBOMB";
char setname_shutter_far[12] __attribute__((aligned(4))) = "SHUTTER_FAR";
char setname_step_far[9] __attribute__((aligned(4))) = "STEP_FAR";
char setname_stepb_far[10] __attribute__((aligned(4))) = "STEPB_FAR";

OBJ_ITEMENTRY eternal_engine_stage_set_catalog_set_objects[93] = {
    {2, 2, 0x0010, 0.0f, Ring, setname_ring},
    {2, 2, 0x0020, 0.0f, RingPlacementWaveInit, setname_ring_linear},
    {2, 2, 0x0020, 0.0f, RingPlacementCircleInit, setname_ring_circle},
    {2, 2, 0x0000, 0.0f, ObjectSpring, setname_spra},
    {2, 2, 0x0000, 0.0f, ObjectSpringB, setname_sprb},
    {2, 2, 0x0000, 0.0f, Object3Spring, setname_3spring},
    {6, 2, 0x0000, 0.0f, MobileLandActorUpdate, setname_bigjump},
    {2, 2, 0x0000, 0.0f, ObjectKasoku, setname_kasoku},
    {14, 2, 0x0000, 0.0f, ObjectSavePoint, setname_savepoint},
    {2, 2, 0x0000, 0.0f, ObjectSwitch, setname_switch},
    {2, 2, 0x0030, 0.0f, GroundMonitorUpdate, setname_itembox},
    {2, 2, 0x0030, 0.0f, ItemMonitorUpdate, setname_itemboxair},
    {2, 2, 0x0030, 0.0f, ObjectItemBoxBalloon, setname_itemboxballoon},
    {2, 2, 0x0000, 0.0f, ObjectLevelUpItem, setname_levupdai},
    {2, 2, 0x0001, 1210000.0f, GoalRingGCInitialize, setname_goalring},
    {2, 2, 0x0004, 0.0f, ObjectEmerald, setname_emerald},
    {2, 2, 0x0000, 0.0f, ObjectUDReel, setname_udreel},
    {2, 2, 0x0001, 1000000.0f, ObjectOri, setname_ori},
    {2, 2, 0x0005, 160000.0f, PlacementTargetInit, setname_dynamite},
    {2, 2, 0x0001, 360000.0f, ContainerWood, setname_contwood},
    {2, 2, 0x0001, 360000.0f, ContainerIron, setname_contiron},
    {6, 2, 0x0000, 0.0f, ObjectRocketLauncher, setname_rocket},
    {6, 2, 0x0000, 0.0f, ObjectRocketMissile, setname_rocketmisssile},
    {2, 2, 0x0000, 0.0f, HintMonitorInitialize, setname_schbox},
    {2, 2, 0x0000, 0.0f, HintBoxInitialize, setname_hintbox},
    {3, 2, 0x0001, 90000.0f, ObjectMessenger, setname_msger},
    {3, 2, 0x0000, 0.0f, ObjectSSS, setname_sss},
    {2, 2, 0x0001, 250000.0f, FallingPlacementInitialize, setname_solidbox},
    {2, 2, 0x0000, 0.0f, StageGCResourceTaskInit, setname_dmyobj},
    {2, 2, 0x0000, 0.0f, ObjectSoapSw, setname_soap_sw},
    {2, 2, 0x0000, 0.0f, ObjectSkull, setname_skull},
    {3, 2, 0x0000, 0.0f, ObjectPSkull, setname_pskull},
    {2, 2, 0x0000, 0.0f, ObjectChaoPipe, setname_chaopipe},
    {2, 2, 0x0000, 0.0f, Minimal_Init, eternal_engine_minimal_text},
    {2, 2, 0x0000, 0.0f, ObjectWSMMLS, setname_wsmmls},
    {2, 2, 0x0000, 0.0f, ObjectChaoContainer, setname_contchao},
    {2, 2, 0x0000, 0.0f, StageVolumeCreate, setname_stoplsd},
    {6, 2, 0x0001, 1000000.0f, InteractionGCCreate, setname_knudai},
    {6, 2, 0x0000, 0.0f, ObjectKDasiba, setname_kdasiba},
    {2, 2, 0x0004, 0.0f, ActivationGCInitialize, setname_kdwarphole},
    {6, 2, 0x0000, 0.0f, InitializeSolidMotion, setname_kddoor},
    {2, 2, 0x0030, 0.0f, ObjectKDItemBox, setname_kditembox},
    {2, 2, 0x0020, 0.0f, RingTriggerWaveInit, setname_kddrngl},
    {2, 2, 0x0020, 0.0f, RingTriggerCircleInit, setname_kddrngc},
    {2, 2, 0x0000, 0.0f, ConditionalSpringCreate, setname_kdspring},
    {2, 2, 0x0000, 0.0f, ConditionalSpringBCreate, setname_kdspringb},
    {2, 2, 0x0000, 0.0f, ObjectCollisionSphere, setname_sphere},
    {2, 2, 0x0000, 0.0f, ObjectCollisionCylinder, setname_ccyl},
    {2, 2, 0x0000, 0.0f, ObjectCollisionRectangle, setname_ccube},
    {2, 2, 0x0000, 0.0f, ObjectCollisionWall, setname_cwall},
    {2, 2, 0x0000, 0.0f, ObjectCollisionWallCircle, setname_ccircle},
    {2, 2, 0x0000, 0.0f, ChunkPropInitialize, setname_modmod},
    {2, 2, 0x0000, 0.0f, RangeTaskInitialize, setname_effobj0},
    {2, 2, 0x0002, 0.0f, InitializeFogZone, setname_eflensf0},
    {6, 2, 0x0000, 0.0f, BunchinInitialize, setname_bunchin},
    {2, 2, 0x0000, 0.0f, RotatingPlatformInitialize, setname_ironball2},
    {2, 2, 0x0004, 0.0f, EnemyKumi, setname_e_kumi},
    {2, 2, 0x0004, 0.0f, EnemyGold, setname_e_gold},
    {2, 2, 0x0004, 0.0f, ObjectEChaos, setname_e_chaos},
    {2, 2, 0x0005, 490000.0f, PathEnemyUpdate, setname_e_path},
    {2, 2, 0x0004, 0.0f, CompositeEnemyExecuteParent, setname_e_namie},
    {2, 2, 0x0000, 0.0f, ObjectLinkLink, setname_linklink},
    {2, 2, 0x0000, 0.0f, ObjectLightSw, setname_light_sw},
    {2, 2, 0x0001, 640000.0f, ObjectStopLockOn, setname_stoplockon},
    {2, 2, 0x0004, 0.0f, StageObjectRangeExec, setname_big_the_cat},
    {6, 2, 0x0001, 640000.0f, ObjectBridge, setname_bridge},
    {6, 2, 0x0001, 640000.0f, ObjectHatchA, setname_hatch_a},
    {6, 2, 0x0001, 640000.0f, ObjectHatchB, setname_hatch_b},
    {6, 2, 0x0001, 360000.0f, InitMovingStepWithChild, setname_step},
    {2, 2, 0x0001, 1000000.0f, ObjectWind, setname_wind},
    {2, 2, 0x0001, 1000000.0f, ObjectWind2, setname_wind2},
    {6, 2, 0x0001, 640000.0f, ObjectBridgeDyna, setname_bridge_dyna},
    {6, 2, 0x0001, 1000000.0f, ObjectDoryokuro, setname_doryokuro},
    {2, 2, 0x0000, 0.0f, SlidingPanelInitialize, setname_shutter},
    {2, 2, 0x0001, 360000.0f, ObjectMujingun, setname_mujingun},
    {2, 2, 0x0001, 1000000.0f, ObjectKazobj, setname_kazobj},
    {6, 2, 0x0001, 1000000.0f, ObjectLaststep, setname_laststep},
    {2, 2, 0x0001, 360000.0f, CreateBobbingBeacon, setname_camv},
    {2, 2, 0x0001, 360000.0f, CreateSlidingBeacon, setname_camh},
    {2, 2, 0x0001, 1440000.0f, CapsuleBombInit, setname_capsulebomb_far},
    {2, 2, 0x0001, 360000.0f, ObjectLOrange, setname_l_orange},
    {2, 2, 0x0001, 360000.0f, ObjectLBlue, setname_l_blue},
    {2, 2, 0x0001, 1000000.0f, ObjectEecont, setname_eecont},
    {2, 2, 0x0000, 0.0f, ObjectDitch, setname_ditch},
    {2, 2, 0x0001, 640000.0f, ObjectMachine, setname_machine},
    {6, 2, 0x0000, 0.0f, ObjectLazer, setname_lazer},
    {2, 2, 0x0004, 0.0f, RailEnemyExecute, setname_e_pathchaos},
    {6, 2, 0x0001, 360000.0f, InitMovingStep, setname_stepb},
    {2, 2, 0x0001, 360000.0f, ObjectTank, setname_tank},
    {2, 2, 0x0001, 360000.0f, CapsuleBombInit, setname_capsulebomb},
    {2, 2, 0x0001, 1000000.0f, SlidingPanelInitialize, setname_shutter_far},
    {6, 2, 0x0001, 1000000.0f, InitMovingStepWithChild, setname_step_far},
    {6, 2, 0x0001, 1000000.0f, InitMovingStep, setname_stepb_far},
};

OBJ_ITEMTABLE eternal_engine_stage_set_catalog_set_object_table = {
#include "assets/stg24D/eternal_engine_stage_set_catalog_set_object_table.inc"
    eternal_engine_stage_set_catalog_set_object_table_fields_0(
        eternal_engine_stage_set_catalog_set_objects)};
PATH_TAG *eternal_engine_stage_set_catalog_path[1] __attribute__((aligned(8))) = {NULL};

char eternal_engine_spacenbg128_label[12] __attribute__((aligned(4))) = "spacenbg128";
char eternal_engine_spacenbg64_label[11] __attribute__((aligned(4))) = "spacenbg64";
char eternal_engine_tx_light001_label[12] __attribute__((aligned(4))) = "tx_light001";
char eternal_engine_tx_light002_label[12] __attribute__((aligned(4))) = "tx_light002";
char eternal_engine_tx_light003_label[12] __attribute__((aligned(4))) = "tx_light003";

#include "assets/stg24D/model_resources_polygon_streams.inc"

#include "OBJECT/chunk_geometry.h"

/* Ginja vertex arrays, meshes, materials, objects, and GPU commands. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
#define GX_INDEX111(v0,v1,v2) v0,v1,v2
#define GX_INDEX112(v0,v1,v2) v0,v1,((v2)>>8)&255,(v2)&255
#define GX_INDEX11(v0,v1) v0,v1
#define GX_INDEX221(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,v2
#define GX_INDEX222(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,((v2)>>8)&255,(v2)&255
#define GX_INDEX22(v0,v1) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[115];
    Uint32 end;
} CnkDiffuseStream115;
size_assert(CnkDiffuseStream115, 1852);
extern char eternal_engine_tx_light004_label_2[12];
extern char eternal_engine_tx_light005_label_2[12];
extern char eternal_engine_tx_poison001_label_3[13];
extern char eternal_engine_tx_poison002_label_3[13];
extern char eternal_engine_tx_poison003_label_3[13];
extern char eternal_engine_tx_poison004_label_3[13];
extern char eternal_engine_tx_poison005_label_3[13];
extern char eternal_engine_tx_poison006_label_3[13];
extern char eternal_engine_tx_poison007_label_3[13];
extern char eternal_engine_tx_poison008_label_3[13];
extern char eternal_engine_tx_poison009_label_3[13];
extern char eternal_engine_tx_poison010_label_3[13];
extern char eternal_engine_tx_poison011_label_3[13];
extern char eternal_engine_tx_poison012_label_3[13];
extern char eternal_engine_tx_poison013_label_3[13];
extern NJS_TEXNAME Bgtex24TextureNames[20];
extern NJS_TEXLIST Bgtex24Textures;
extern NJS_TEXNAME eternal_engine_model_resources_texture_list_1_names[2];
extern NJS_TEXLIST eternal_engine_model_resources_texture_list_1;
extern Sint16 eternal_engine_model_resources_chunk_object_1_model_polygon_list[926];
extern CnkDiffuseStream115 eternal_engine_model_resources_vertex_list_1;
extern NJS_CNK_MODEL eternal_engine_model_resources_chunk_object_1_model;
extern NJS_CNK_OBJECT eternal_engine_model_resources_chunk_object_1;
extern NJS_TEXNAME eternal_engine_model_resources_texture_list_2_names[2];
extern NJS_TEXLIST eternal_engine_model_resources_texture_list_2;
extern Sint16 eternal_engine_model_resources_chunk_object_2_model_polygon_list[926];
extern CnkDiffuseStream115 eternal_engine_model_resources_vertex_list_2;
extern NJS_CNK_MODEL eternal_engine_model_resources_chunk_object_2_model;
extern NJS_CNK_OBJECT eternal_engine_model_resources_chunk_object_2;
extern char eternal_engine_spacenbg128_label[12];
extern char eternal_engine_spacenbg64_label[11];
extern char eternal_engine_tx_light001_label[12];
extern char eternal_engine_tx_light002_label[12];
extern char eternal_engine_tx_light003_label[12];

char eternal_engine_tx_light004_label_2[12] __attribute__((aligned(4))) = "tx_light004";

char eternal_engine_tx_light005_label_2[12] __attribute__((aligned(4))) = "tx_light005";

char eternal_engine_tx_poison001_label_3[13] __attribute__((aligned(4))) = "tx_poison001";

char eternal_engine_tx_poison002_label_3[13] __attribute__((aligned(4))) = "tx_poison002";

char eternal_engine_tx_poison003_label_3[13] __attribute__((aligned(4))) = "tx_poison003";

char eternal_engine_tx_poison004_label_3[13] __attribute__((aligned(4))) = "tx_poison004";

char eternal_engine_tx_poison005_label_3[13] __attribute__((aligned(4))) = "tx_poison005";

char eternal_engine_tx_poison006_label_3[13] __attribute__((aligned(4))) = "tx_poison006";

char eternal_engine_tx_poison007_label_3[13] __attribute__((aligned(4))) = "tx_poison007";

char eternal_engine_tx_poison008_label_3[13] __attribute__((aligned(4))) = "tx_poison008";

char eternal_engine_tx_poison009_label_3[13] __attribute__((aligned(4))) = "tx_poison009";

char eternal_engine_tx_poison010_label_3[13] __attribute__((aligned(4))) = "tx_poison010";

char eternal_engine_tx_poison011_label_3[13] __attribute__((aligned(4))) = "tx_poison011";

char eternal_engine_tx_poison012_label_3[13] __attribute__((aligned(4))) = "tx_poison012";

char eternal_engine_tx_poison013_label_3[13] __attribute__((aligned(4))) = "tx_poison013";

NJS_TEXNAME Bgtex24TextureNames[20] = {
#include "assets/stg24D/Bgtex24TextureNames.inc"
    {Bgtex24TextureNames_fields_0(eternal_engine_spacenbg128_label)},
    {Bgtex24TextureNames_fields_1(eternal_engine_spacenbg64_label)},
    {Bgtex24TextureNames_fields_2(eternal_engine_tx_light001_label)},
    {Bgtex24TextureNames_fields_3(eternal_engine_tx_light002_label)},
    {Bgtex24TextureNames_fields_4(eternal_engine_tx_light003_label)},
    {Bgtex24TextureNames_fields_5(eternal_engine_tx_light004_label_2)},
    {Bgtex24TextureNames_fields_6(eternal_engine_tx_light005_label_2)},
    {Bgtex24TextureNames_fields_7(eternal_engine_tx_poison001_label_3)},
    {Bgtex24TextureNames_fields_8(eternal_engine_tx_poison002_label_3)},
    {Bgtex24TextureNames_fields_9(eternal_engine_tx_poison003_label_3)},
    {Bgtex24TextureNames_fields_10(eternal_engine_tx_poison004_label_3)},
    {Bgtex24TextureNames_fields_11(eternal_engine_tx_poison005_label_3)},
    {Bgtex24TextureNames_fields_12(eternal_engine_tx_poison006_label_3)},
    {Bgtex24TextureNames_fields_13(eternal_engine_tx_poison007_label_3)},
    {Bgtex24TextureNames_fields_14(eternal_engine_tx_poison008_label_3)},
    {Bgtex24TextureNames_fields_15(eternal_engine_tx_poison009_label_3)},
    {Bgtex24TextureNames_fields_16(eternal_engine_tx_poison010_label_3)},
    {Bgtex24TextureNames_fields_17(eternal_engine_tx_poison011_label_3)},
    {Bgtex24TextureNames_fields_18(eternal_engine_tx_poison012_label_3)},
    {Bgtex24TextureNames_fields_19(eternal_engine_tx_poison013_label_3)},
};

NJS_TEXLIST Bgtex24Textures = {
#include "assets/stg24D/Bgtex24Textures.inc"
    Bgtex24Textures_fields_0(Bgtex24TextureNames)};

NJS_TEXNAME eternal_engine_model_resources_texture_list_1_names[2] = {
#include "assets/stg24D/eternal_engine_model_resources_texture_list_1_names.inc"
    {eternal_engine_model_resources_texture_list_1_names_fields_0(
        eternal_engine_spacenbg128_label)},
    {eternal_engine_model_resources_texture_list_1_names_fields_1(eternal_engine_spacenbg64_label)},
};

NJS_TEXLIST eternal_engine_model_resources_texture_list_1 = {
#include "assets/stg24D/eternal_engine_model_resources_texture_list_1.inc"
    eternal_engine_model_resources_texture_list_1_fields_0(
        eternal_engine_model_resources_texture_list_1_names)};

Sint16 eternal_engine_model_resources_chunk_object_1_model_polygon_list[926] = {
    ASSET_eternal_engine_model_resources_chunk_object_1_model_polygon_list};

CnkDiffuseStream115 eternal_engine_model_resources_vertex_list_1 = {
    ASSET_eternal_engine_model_resources_vertex_list_1};

NJS_CNK_MODEL eternal_engine_model_resources_chunk_object_1_model = {
#include "assets/stg24D/eternal_engine_model_resources_chunk_object_1_model.inc"
    eternal_engine_model_resources_chunk_object_1_model_fields_0(
        (Sint32 *)&eternal_engine_model_resources_vertex_list_1,
        eternal_engine_model_resources_chunk_object_1_model_polygon_list)};

NJS_CNK_OBJECT eternal_engine_model_resources_chunk_object_1 = {
#include "assets/stg24D/eternal_engine_model_resources_chunk_object_1.inc"
    eternal_engine_model_resources_chunk_object_1_fields_0(
        &eternal_engine_model_resources_chunk_object_1_model, NULL, NULL)};

NJS_TEXNAME eternal_engine_model_resources_texture_list_2_names[2] = {
#include "assets/stg24D/eternal_engine_model_resources_texture_list_2_names.inc"
    {eternal_engine_model_resources_texture_list_2_names_fields_0(
        eternal_engine_spacenbg128_label)},
    {eternal_engine_model_resources_texture_list_2_names_fields_1(eternal_engine_spacenbg64_label)},
};

NJS_TEXLIST eternal_engine_model_resources_texture_list_2 = {
#include "assets/stg24D/eternal_engine_model_resources_texture_list_2.inc"
    eternal_engine_model_resources_texture_list_2_fields_0(
        eternal_engine_model_resources_texture_list_2_names)};

Sint16 eternal_engine_model_resources_chunk_object_2_model_polygon_list[926] = {
    ASSET_eternal_engine_model_resources_chunk_object_2_model_polygon_list};

CnkDiffuseStream115 eternal_engine_model_resources_vertex_list_2 = {
    ASSET_eternal_engine_model_resources_vertex_list_2};

NJS_CNK_MODEL eternal_engine_model_resources_chunk_object_2_model = {
#include "assets/stg24D/eternal_engine_model_resources_chunk_object_2_model.inc"
    eternal_engine_model_resources_chunk_object_2_model_fields_0(
        (Sint32 *)&eternal_engine_model_resources_vertex_list_2,
        eternal_engine_model_resources_chunk_object_2_model_polygon_list)};

NJS_CNK_OBJECT eternal_engine_model_resources_chunk_object_2 = {
#include "assets/stg24D/eternal_engine_model_resources_chunk_object_2.inc"
    eternal_engine_model_resources_chunk_object_2_fields_0(
        &eternal_engine_model_resources_chunk_object_2_model, NULL, NULL)};

#include "assets/stg24D/stage_runtime_geometr.inc"

extern NJS_TEXLIST eternal_engine_model_resources_texture_list_1;
extern NJS_TEXLIST eternal_engine_model_resources_texture_list_2;
extern NJS_TEXLIST eternal_engine_vertex_resources_texture_list_1;
extern NJS_TEXLIST eternal_engine_vertex_resources_texture_list_2;

NJS_TEXLIST *eternal_engine_stage_runtime_geometry_texture_lists[5] = {
#include "assets/stg24D/eternal_engine_stage_runtime_geometry_texture_lists.inc"
    eternal_engine_stage_runtime_geometry_texture_lists_fields_0(
        &eternal_engine_model_resources_texture_list_1,
        &eternal_engine_model_resources_texture_list_2,
        &eternal_engine_vertex_resources_texture_list_1,
        &eternal_engine_vertex_resources_texture_list_2),
};
NJS_TEXLIST **BackgroundTextureGroups[2] = {eternal_engine_stage_runtime_geometry_texture_lists,
                                            NULL};
char Bgtex24ArchiveName[8] __attribute__((aligned(4))) = "bgtex24";

#include "MAIN/chunk_texture_animation.h"

#ifndef __cdecl
#define __cdecl
#endif

extern NJS_TEXLIST Bgtex24Textures;
extern char Bgtex24ArchiveName[8] __attribute__((aligned(4)));
extern Sint16 cannons_core_tails_secondary_scene_geometry_model_01_polygon_commands[90];
extern Sint16 cannons_core_tails_secondary_scene_geometry_model_02_polygon_commands[52];
extern Sint16 cannons_core_tails_secondary_scene_geometry_model_03_polygon_commands[26];
extern Sint16 cannons_core_tails_secondary_scene_geometry_01_model_polygon_commands[16];
extern Sint16 cannons_core_tails_secondary_scene_geometry_02_model_polygon_commands[16];
extern Sint16 cannons_core_tails_secondary_scene_geometry_03_model_polygon_commands[16];
extern Sint16 cannons_core_tails_secondary_scene_geometry_04_model_polygon_commands[16];
extern Sint16 cannons_core_tails_secondary_scene_geometry_05_model_polygon_commands[16];
extern Sint16 cannons_core_tails_secondary_scene_geometry_06_model_polygon_commands[16];
extern Sint16 cannons_core_tails_secondary_scene_geometry_07_model_polygon_commands[16];
extern Sint16 cannons_core_tails_secondary_scene_geometry_08_model_polygon_commands[16];
extern Sint16 cannons_core_tails_secondary_scene_geometry_09_model_polygon_commands[16];
extern Sint16 cannons_core_tails_secondary_scene_geometry_10_model_polygon_commands[16];
extern Sint16 cannons_core_tails_secondary_scene_geometry_11_model_polygon_commands[16];
extern Sint16 cannons_core_tails_secondary_scene_geometry_12_model_polygon_commands[16];
extern Sint16 cannons_core_tails_secondary_scene_geometry_13_model_polygon_commands[16];
extern Sint16 cannons_core_tails_secondary_scene_geometry_14_model_polygon_commands[16];
extern Sint16 cannons_core_tails_secondary_scene_geometry_15_model_polygon_commands[16];
extern Sint16 cannons_core_tails_secondary_scene_geometry_16_model_polygon_commands[16];
extern Sint16 cannons_core_tails_secondary_scene_geometry_17_model_polygon_commands[16];
extern Sint16 cannons_core_tails_secondary_scene_geometry_18_model_polygon_commands[16];
extern Sint16 cannons_core_tails_secondary_scene_geometry_19_model_polygon_commands[16];
extern Sint16 cannons_core_tails_secondary_scene_geometry_20_model_polygon_commands[16];
extern Sint16 cannons_core_tails_secondary_scene_geometry_21_model_polygon_commands[16];
extern Sint16 cannons_core_tails_secondary_scene_geometry_22_model_polygon_commands[16];
extern Sint16 cannons_core_tails_secondary_scene_geometry_23_model_polygon_commands[16];
extern Sint16 cannons_core_tails_secondary_scene_geometry_24_model_polygon_commands[16];
extern Sint16 cannons_core_tails_secondary_scene_geometry_25_model_polygon_commands[16];
extern Sint16 cannons_core_tails_secondary_scene_geometry_26_model_polygon_commands[16];
extern Sint16 cannons_core_tails_secondary_scene_geometry_27_model_polygon_commands[16];
extern Sint16 cannons_core_tails_secondary_scene_geometry_28_model_polygon_commands[16];
extern Sint16 cannons_core_tails_secondary_scene_geometry_29_model_polygon_commands[16];
extern Sint16 cannons_core_tails_secondary_scene_geometry_30_model_polygon_commands[16];
extern Sint16 cannons_core_tails_secondary_scene_geometry_31_model_polygon_commands[16];
extern Sint16 cannons_core_tails_secondary_scene_geometry_32_model_polygon_commands[16];
extern Sint16 cannons_core_tails_secondary_scene_geometry_33_model_polygon_commands[16];
extern Sint16 cannons_core_tails_secondary_scene_geometry_34_model_polygon_commands[16];
extern Sint16 cannons_core_tails_secondary_scene_geometry_35_model_polygon_commands[16];
extern Sint16 cannons_core_tails_secondary_scene_geometry_36_model_polygon_commands[16];
extern Sint16 cannons_core_tails_secondary_scene_geometry_37_model_polygon_commands[16];
extern Sint16 cannons_core_tails_secondary_scene_geometry_38_model_polygon_commands[16];
extern Sint16 cannons_core_tails_secondary_scene_geometry_39_model_polygon_commands[16];
extern Sint16 cannons_core_tails_secondary_scene_geometry_40_model_polygon_commands[16];
extern Sint16 cannons_core_tails_secondary_scene_geometry_41_model_polygon_commands[16];
extern Sint16 cannons_core_tails_secondary_scene_geometry_42_model_polygon_commands[16];
extern Sint16 cannons_core_tails_secondary_scene_geometry_43_model_polygon_commands[16];
extern Sint16 cannons_core_tails_secondary_scene_geometry_44_model_polygon_commands[16];
extern Sint16 cannons_core_tails_secondary_scene_geometry_45_model_polygon_commands[16];
extern Sint16 cannons_core_tails_secondary_scene_geometry_46_model_polygon_commands[16];
extern Sint16 cannons_core_tails_secondary_scene_geometry_47_model_polygon_commands[16];
extern Sint16 cannons_core_tails_secondary_scene_geometry_48_model_polygon_commands[16];
extern NJS_MATERIAL cannons_core_tails_secondary_scene_geometry_ninja_materials[1];
extern Sint16 cannons_core_tails_secondary_scene_geometry_49_model_face_indices[14];
extern NJS_MESHSET_GC24 cannons_core_tails_secondary_scene_geometry_49_model_mesh_sets[1];

TEX_PVMTABLE BackgroundTextureArchives[2] = {
    {Bgtex24ArchiveName, &Bgtex24Textures},
    {NULL, NULL},
};

NJS_MATERIAL eternal_engine_stage_runtime_geometry_materials_1[1] = {
    ASSET_eternal_engine_stage_runtime_geometry_materials_1};

Sint16 eternal_engine_stage_runtime_geometry_object_1_model_meshes_1_indices[6] = {
    ASSET_eternal_engine_stage_runtime_geometry_object_1_model_meshes_1_indices};

NJS_MESHSET_GC24 eternal_engine_stage_runtime_geometry_object_1_model_meshes[1] = {
#include "assets/stg24D/eternal_engine_stage_runtime_geometry_object_1_model_meshes.inc"
    {eternal_engine_stage_runtime_geometry_object_1_model_meshes_fields_0(
        eternal_engine_stage_runtime_geometry_object_1_model_meshes_1_indices, NULL, NULL, NULL,
        NULL)},
};

#include "samt/sonic/player.h"
#include "samt/sonic/file_ctl.h"
#include "MAIN/land_palette.h"

size_assert(NJS_MODEL, 40);
size_assert(NJS_OBJECT, 56);
size_assert(SUBPRG_HEADER, 24);

void LoadEternalEngineStage(void);
void CloseStageEnvironment(void);
void CreateObjSetMan(void);

extern NJS_MATERIAL eternal_engine_stage_runtime_geometry_materials_1[1];
extern NJS_MESHSET_GC24 eternal_engine_stage_runtime_geometry_object_1_model_meshes[1];
extern NJS_MATERIAL eternal_engine_stage_runtime_geometry_materials_2[1];
extern NJS_MATERIAL eternal_engine_stage_runtime_geometry_materials_3[1];
extern NJS_MATERIAL eternal_engine_stage_runtime_geometry_materials_4[1];
extern NJS_MATERIAL eternal_engine_stage_runtime_geometry_materials_5[1];
extern NJS_MESHSET_GC24 eternal_engine_stage_runtime_geometry_object_2_model_meshes[1];
extern NJS_MESHSET_GC24 eternal_engine_stage_runtime_geometry_object_3_model_meshes[1];
extern NJS_MESHSET_GC24 eternal_engine_stage_runtime_geometry_object_4_model_meshes[1];
extern NJS_MESHSET_GC24 eternal_engine_stage_runtime_geometry_object_5_model_meshes[1];

NJS_POINT3 eternal_engine_stage_runtime_geometry_points_1[4] = {
    ASSET_eternal_engine_stage_runtime_geometry_points_1};

NJS_VECTOR eternal_engine_stage_runtime_geometry_vectors_1[4] = {
    ASSET_eternal_engine_stage_runtime_geometry_vectors_1};

NJS_MODEL eternal_engine_stage_runtime_geometry_object_1_model = {
#include "assets/stg24D/eternal_engine_stage_runtime_geometry_object_1_model.inc"
    eternal_engine_stage_runtime_geometry_object_1_model_fields_0(
        eternal_engine_stage_runtime_geometry_points_1,
        eternal_engine_stage_runtime_geometry_vectors_1,
        (NJS_MESHSET *)eternal_engine_stage_runtime_geometry_object_1_model_meshes,
        eternal_engine_stage_runtime_geometry_materials_1)};

NJS_OBJECT eternal_engine_stage_runtime_geometry_object_1 = {
#include "assets/stg24D/eternal_engine_stage_runtime_geometry_object_1.inc"
    eternal_engine_stage_runtime_geometry_object_1_fields_0(
        &eternal_engine_stage_runtime_geometry_object_1_model, NULL, NULL)};

NJS_MATERIAL eternal_engine_stage_runtime_geometry_materials_2[1] = {
    ASSET_eternal_engine_stage_runtime_geometry_materials_2};

Sint16 eternal_engine_stage_runtime_geometry_object_2_model_meshes_1_indices[6] = {
    ASSET_eternal_engine_stage_runtime_geometry_object_2_model_meshes_1_indices};

NJS_MESHSET_GC24 eternal_engine_stage_runtime_geometry_object_2_model_meshes[1] = {
#include "assets/stg24D/eternal_engine_stage_runtime_geometry_object_2_model_meshes.inc"
    {eternal_engine_stage_runtime_geometry_object_2_model_meshes_fields_0(
        eternal_engine_stage_runtime_geometry_object_2_model_meshes_1_indices, NULL, NULL, NULL,
        NULL)},
};

NJS_POINT3 eternal_engine_stage_runtime_geometry_points_2[4] = {
    ASSET_eternal_engine_stage_runtime_geometry_points_2};

NJS_VECTOR eternal_engine_stage_runtime_geometry_vectors_2[4] = {
    ASSET_eternal_engine_stage_runtime_geometry_vectors_2};

NJS_MODEL eternal_engine_stage_runtime_geometry_object_2_model = {
#include "assets/stg24D/eternal_engine_stage_runtime_geometry_object_2_model.inc"
    eternal_engine_stage_runtime_geometry_object_2_model_fields_0(
        eternal_engine_stage_runtime_geometry_points_2,
        eternal_engine_stage_runtime_geometry_vectors_2,
        (NJS_MESHSET *)eternal_engine_stage_runtime_geometry_object_2_model_meshes,
        eternal_engine_stage_runtime_geometry_materials_2)};

NJS_OBJECT eternal_engine_stage_runtime_geometry_object_2 = {
#include "assets/stg24D/eternal_engine_stage_runtime_geometry_object_2.inc"
    eternal_engine_stage_runtime_geometry_object_2_fields_0(
        &eternal_engine_stage_runtime_geometry_object_2_model, NULL, NULL)};

NJS_MATERIAL eternal_engine_stage_runtime_geometry_materials_3[1] = {
    ASSET_eternal_engine_stage_runtime_geometry_materials_3};

Sint16 eternal_engine_stage_runtime_geometry_object_3_model_meshes_1_indices[10] = {
    ASSET_eternal_engine_stage_runtime_geometry_object_3_model_meshes_1_indices};

NJS_MESHSET_GC24 eternal_engine_stage_runtime_geometry_object_3_model_meshes[1] = {
#include "assets/stg24D/eternal_engine_stage_runtime_geometry_object_3_model_meshes.inc"
    {eternal_engine_stage_runtime_geometry_object_3_model_meshes_fields_0(
        eternal_engine_stage_runtime_geometry_object_3_model_meshes_1_indices, NULL, NULL, NULL,
        NULL)},
};

NJS_POINT3 eternal_engine_stage_runtime_geometry_points_3[8] = {
    ASSET_eternal_engine_stage_runtime_geometry_points_3};

NJS_VECTOR eternal_engine_stage_runtime_geometry_vectors_3[8] = {
    ASSET_eternal_engine_stage_runtime_geometry_vectors_3};

NJS_MODEL eternal_engine_stage_runtime_geometry_object_3_model = {
#include "assets/stg24D/eternal_engine_stage_runtime_geometry_object_3_model.inc"
    eternal_engine_stage_runtime_geometry_object_3_model_fields_0(
        eternal_engine_stage_runtime_geometry_points_3,
        eternal_engine_stage_runtime_geometry_vectors_3,
        (NJS_MESHSET *)eternal_engine_stage_runtime_geometry_object_3_model_meshes,
        eternal_engine_stage_runtime_geometry_materials_3)};

NJS_OBJECT eternal_engine_stage_runtime_geometry_object_3 = {
#include "assets/stg24D/eternal_engine_stage_runtime_geometry_object_3.inc"
    eternal_engine_stage_runtime_geometry_object_3_fields_0(
        &eternal_engine_stage_runtime_geometry_object_3_model, NULL, NULL)};

NJS_MATERIAL eternal_engine_stage_runtime_geometry_materials_4[1] = {
    ASSET_eternal_engine_stage_runtime_geometry_materials_4};

Sint16 eternal_engine_stage_runtime_geometry_object_4_model_meshes_1_indices[10] = {
    ASSET_eternal_engine_stage_runtime_geometry_object_4_model_meshes_1_indices};

NJS_MESHSET_GC24 eternal_engine_stage_runtime_geometry_object_4_model_meshes[1] = {
#include "assets/stg24D/eternal_engine_stage_runtime_geometry_object_4_model_meshes.inc"
    {eternal_engine_stage_runtime_geometry_object_4_model_meshes_fields_0(
        eternal_engine_stage_runtime_geometry_object_4_model_meshes_1_indices, NULL, NULL, NULL,
        NULL)},
};

NJS_POINT3 eternal_engine_stage_runtime_geometry_points_4[8] = {
    ASSET_eternal_engine_stage_runtime_geometry_points_4};

NJS_VECTOR eternal_engine_stage_runtime_geometry_vectors_4[8] = {
    ASSET_eternal_engine_stage_runtime_geometry_vectors_4};

NJS_MODEL eternal_engine_stage_runtime_geometry_object_4_model = {
#include "assets/stg24D/eternal_engine_stage_runtime_geometry_object_4_model.inc"
    eternal_engine_stage_runtime_geometry_object_4_model_fields_0(
        eternal_engine_stage_runtime_geometry_points_4,
        eternal_engine_stage_runtime_geometry_vectors_4,
        (NJS_MESHSET *)eternal_engine_stage_runtime_geometry_object_4_model_meshes,
        eternal_engine_stage_runtime_geometry_materials_4)};

NJS_OBJECT eternal_engine_stage_runtime_geometry_object_4 = {
#include "assets/stg24D/eternal_engine_stage_runtime_geometry_object_4.inc"
    eternal_engine_stage_runtime_geometry_object_4_fields_0(
        &eternal_engine_stage_runtime_geometry_object_4_model, NULL, NULL)};

NJS_MATERIAL eternal_engine_stage_runtime_geometry_materials_5[1] = {
    ASSET_eternal_engine_stage_runtime_geometry_materials_5};

Sint16 eternal_engine_stage_runtime_geometry_object_5_model_meshes_1_indices[6] = {
    ASSET_eternal_engine_stage_runtime_geometry_object_5_model_meshes_1_indices};

NJS_MESHSET_GC24 eternal_engine_stage_runtime_geometry_object_5_model_meshes[1] = {
#include "assets/stg24D/eternal_engine_stage_runtime_geometry_object_5_model_meshes.inc"
    {eternal_engine_stage_runtime_geometry_object_5_model_meshes_fields_0(
        eternal_engine_stage_runtime_geometry_object_5_model_meshes_1_indices, NULL, NULL, NULL,
        NULL)},
};

NJS_POINT3 eternal_engine_stage_runtime_geometry_points_5[4] = {
    ASSET_eternal_engine_stage_runtime_geometry_points_5};

NJS_VECTOR eternal_engine_stage_runtime_geometry_vectors_5[4] = {
    ASSET_eternal_engine_stage_runtime_geometry_vectors_5};

NJS_MODEL eternal_engine_stage_runtime_geometry_object_5_model = {
#include "assets/stg24D/eternal_engine_stage_runtime_geometry_object_5_model.inc"
    eternal_engine_stage_runtime_geometry_object_5_model_fields_0(
        eternal_engine_stage_runtime_geometry_points_5,
        eternal_engine_stage_runtime_geometry_vectors_5,
        (NJS_MESHSET *)eternal_engine_stage_runtime_geometry_object_5_model_meshes,
        eternal_engine_stage_runtime_geometry_materials_5)};

NJS_OBJECT eternal_engine_stage_runtime_geometry_object_5 = {
#include "assets/stg24D/eternal_engine_stage_runtime_geometry_object_5.inc"
    eternal_engine_stage_runtime_geometry_object_5_fields_0(
        &eternal_engine_stage_runtime_geometry_object_5_model, NULL, NULL)};

PL_KILLCOLLI eternal_engine_stage_runtime_geometry_kill_collision_regions[6] = {
    {0x0003FFFFu, &eternal_engine_stage_runtime_geometry_object_1},
    {0x0003FFFFu, &eternal_engine_stage_runtime_geometry_object_2},
    {0x0003FFFFu, &eternal_engine_stage_runtime_geometry_object_3},
    {0x0003FFFFu, &eternal_engine_stage_runtime_geometry_object_4},
    {0x0003FFFFu, &eternal_engine_stage_runtime_geometry_object_5},
    {0x00000000u, NULL},
};

LIGHT eternal_engine_stage_runtime_geometry_lights[2] = {
    ASSET_eternal_engine_stage_runtime_geometry_lights};

SUBPRG_HEADER eternal_engine_stage_runtime_geometry_subprogram_entries = {
    "STG24   ",
    0,
    {LoadEternalEngineStage, CloseStageEnvironment, (void (*)(task *))CreateObjSetMan},
};

LandPaletteRow eternal_engine_stage_runtime_geometry_land_palette_row_records[13] = {
    ASSET_eternal_engine_stage_runtime_geometry_land_palette_row_records};

NJS_POINT3 eternal_engine_stage_runtime_geometry_points_6 = {
    ASSET_eternal_engine_stage_runtime_geometry_points_6};
NJS_POINT3 eternal_engine_stage_runtime_geometry_points_7 = {
    ASSET_eternal_engine_stage_runtime_geometry_points_7};

char eternal_engine_eternal_engine_bmp_text[19] __attribute__((aligned(4))) = "ETERNAL_ENGINE.BMP";
char eternal_engine_stg24_light_bin_filename[16] __attribute__((aligned(4))) = "stg24_light.bin";
char eternal_engine_e_engine_adx_filename[13] __attribute__((aligned(4))) = "e_engine.adx";
char BgExecTaskName[7] __attribute__((aligned(4))) = "BgExec";
char eternal_engine_mh0024_label[7] __attribute__((aligned(4))) = "mh0024";
char eternal_engine_bh0024_label[7] __attribute__((aligned(4))) = "bh0024";
char eternal_engine_stg24_fog_a_bin_filename[15] __attribute__((aligned(4))) = "stg24_fogA.bin";
char eternal_engine_se_ac_ee_mlt_text[13] __attribute__((aligned(4))) = "se_ac_ee.mlt";
NJS_POINT3 eternal_engine_stage_runtime_geometry_points_8 = {
    ASSET_eternal_engine_stage_runtime_geometry_points_8};
NJS_POINT3 eternal_engine_stage_runtime_geometry_points_9 = {
    ASSET_eternal_engine_stage_runtime_geometry_points_9};
char ObjSetManExecTaskName[14] __attribute__((aligned(4))) = "ObjSetManExec";

#include "assets/stg24D/stage_environment.inc"

#ifndef __cdecl
#define __cdecl
#endif

#include <stddef.h>

#define __cdecl
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[6];
} UVStrip6;
typedef char CheckSize_UVStrip6[(sizeof(UVStrip6) == 28) ? 1 : -1];
typedef struct {
    Sint16 stripnum;
    Sint16 stride;
    UVStrip6 strip0;
} UVProgramStrips6;
typedef char CheckSize_UVProgramStrips6[(sizeof(UVProgramStrips6) == 32) ? 1 : -1];
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[4];
} UVStrip4;
typedef char CheckSize_UVStrip4[(sizeof(UVStrip4) == 20) ? 1 : -1];
typedef struct {
    Sint16 stripnum;
    Sint16 stride;
    UVStrip4 strip0;
    UVStrip4 strip1;
    UVStrip4 strip2;
    UVStrip4 strip3;
} UVProgramStrips4_4_4_4;
typedef char CheckSize_UVProgramStrips4_4_4_4[(sizeof(UVProgramStrips4_4_4_4) == 84) ? 1 : -1];

extern UVProgramStrips6 eternal_engine_stage_resources_uv_program_1;
extern ChunkMaterialAnimationGC eternal_engine_stage_uv_program_1;
extern UVProgramStrips4_4_4_4 eternal_engine_stage_resources_uv_program_2;

UVProgramStrips6 eternal_engine_stage_resources_uv_program_1 = {
    ASSET_eternal_engine_stage_resources_uv_program_1};

ChunkMaterialAnimationGC eternal_engine_stage_uv_program_1 = {
#include "assets/stg24D/eternal_engine_stage_uv_program_1.inc"
    eternal_engine_stage_uv_program_1_fields_0(
        NULL, (const ChunkAnimationKeys *)&eternal_engine_stage_resources_uv_program_1, NULL, NULL,
        NULL)};

UVProgramStrips4_4_4_4 eternal_engine_stage_resources_uv_program_2 = {
    ASSET_eternal_engine_stage_resources_uv_program_2};

#ifndef __cdecl
#define __cdecl
#endif

#define __cdecl
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv

typedef struct {
    Sint16 stripnum;
    Sint16 stride;
    UVStrip4 strip0;
    UVStrip4 strip1;
    UVStrip4 strip2;
    UVStrip4 strip3;
    UVStrip4 strip4;
} UVProgramStrips4_4_4_4_4;
typedef char CheckSize_UVProgramStrips4_4_4_4_4[(sizeof(UVProgramStrips4_4_4_4_4) == 104) ? 1 : -1];
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[3];
} UVStrip3;
typedef char CheckSize_UVStrip3[(sizeof(UVStrip3) == 16) ? 1 : -1];
typedef struct {
    Sint16 stripnum;
    Sint16 stride;
    UVStrip3 strip0;
    UVStrip3 strip1;
    UVStrip3 strip2;
    UVStrip3 strip3;
} UVProgramStrips3_3_3_3;
typedef char CheckSize_UVProgramStrips3_3_3_3[(sizeof(UVProgramStrips3_3_3_3) == 68) ? 1 : -1];
typedef struct {
    Sint16 stripnum;
    Sint16 stride;
    UVStrip4 strip0;
    UVStrip4 strip1;
    UVStrip4 strip2;
} UVProgramStrips4_4_4;
typedef char CheckSize_UVProgramStrips4_4_4[(sizeof(UVProgramStrips4_4_4) == 64) ? 1 : -1];

typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[8];
} UVStrip8;
typedef char CheckSize_UVStrip8[(sizeof(UVStrip8) == 36) ? 1 : -1];
typedef struct {
    Sint16 stripnum;
    Sint16 stride;
    UVStrip4 strip0;
    UVStrip8 strip1;
    UVStrip6 strip2;
} UVProgramStrips4_8_6;
typedef char CheckSize_UVProgramStrips4_8_6[(sizeof(UVProgramStrips4_8_6) == 88) ? 1 : -1];

typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[12];
} UVStrip12;
typedef char CheckSize_UVStrip12[(sizeof(UVStrip12) == 52) ? 1 : -1];
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[20];
} UVStrip20;
typedef char CheckSize_UVStrip20[(sizeof(UVStrip20) == 84) ? 1 : -1];
typedef struct {
    Sint16 stripnum;
    Sint16 stride;
    UVStrip12 strip0;
    UVStrip20 strip1;
    UVStrip20 strip2;
    UVStrip6 strip3;
} UVProgramStrips12_20_20_6;
typedef char
    CheckSize_UVProgramStrips12_20_20_6[(sizeof(UVProgramStrips12_20_20_6) == 252) ? 1 : -1];

extern ChunkMaterialAnimationGC eternal_engine_stage_uv_program_2;
extern UVProgramStrips4_4_4_4_4 eternal_engine_stage_resources_uv_program_3;
extern ChunkMaterialAnimationGC eternal_engine_stage_uv_program_3;
extern UVProgramStrips4_4_4_4 eternal_engine_stage_resources_uv_program_4;
extern ChunkMaterialAnimationGC eternal_engine_stage_uv_program_4;
extern UVProgramStrips3_3_3_3 eternal_engine_stage_resources_uv_program_5;
extern ChunkMaterialAnimationGC eternal_engine_stage_uv_program_5;
extern UVProgramStrips4_4_4 eternal_engine_stage_resources_uv_program_6;
extern ChunkMaterialAnimationGC eternal_engine_stage_uv_program_6;
extern UVProgramStrips4_8_6 eternal_engine_stage_resources_uv_program_7;
extern ChunkMaterialAnimationGC eternal_engine_stage_uv_program_7;
extern UVProgramStrips6 eternal_engine_stage_resources_uv_program_8;
extern ChunkMaterialAnimationGC eternal_engine_stage_uv_program_8;
extern UVProgramStrips6 eternal_engine_stage_resources_uv_program_9;
extern ChunkMaterialAnimationGC eternal_engine_stage_uv_program_9;
extern UVProgramStrips12_20_20_6 eternal_engine_stage_resources_uv_program_10;
extern ChunkMaterialAnimationGC eternal_engine_stage_uv_program_10;

ChunkMaterialAnimationGC eternal_engine_stage_uv_program_2 = {
#include "assets/stg24D/eternal_engine_stage_uv_program_2.inc"
    eternal_engine_stage_uv_program_2_fields_0(
        NULL, (const ChunkAnimationKeys *)&eternal_engine_stage_resources_uv_program_2, NULL, NULL,
        NULL)};

UVProgramStrips4_4_4_4_4 eternal_engine_stage_resources_uv_program_3 = {
    ASSET_eternal_engine_stage_resources_uv_program_3};

ChunkMaterialAnimationGC eternal_engine_stage_uv_program_3 = {
#include "assets/stg24D/eternal_engine_stage_uv_program_3.inc"
    eternal_engine_stage_uv_program_3_fields_0(
        NULL, (const ChunkAnimationKeys *)&eternal_engine_stage_resources_uv_program_3, NULL, NULL,
        NULL)};

UVProgramStrips4_4_4_4 eternal_engine_stage_resources_uv_program_4 = {
    ASSET_eternal_engine_stage_resources_uv_program_4};

ChunkMaterialAnimationGC eternal_engine_stage_uv_program_4 = {
#include "assets/stg24D/eternal_engine_stage_uv_program_4.inc"
    eternal_engine_stage_uv_program_4_fields_0(
        NULL, (const ChunkAnimationKeys *)&eternal_engine_stage_resources_uv_program_4, NULL, NULL,
        NULL)};

UVProgramStrips3_3_3_3 eternal_engine_stage_resources_uv_program_5 = {
    ASSET_eternal_engine_stage_resources_uv_program_5};

ChunkMaterialAnimationGC eternal_engine_stage_uv_program_5 = {
#include "assets/stg24D/eternal_engine_stage_uv_program_5.inc"
    eternal_engine_stage_uv_program_5_fields_0(
        NULL, (const ChunkAnimationKeys *)&eternal_engine_stage_resources_uv_program_5, NULL, NULL,
        NULL)};

UVProgramStrips4_4_4 eternal_engine_stage_resources_uv_program_6 = {
    ASSET_eternal_engine_stage_resources_uv_program_6};

ChunkMaterialAnimationGC eternal_engine_stage_uv_program_6 = {
#include "assets/stg24D/eternal_engine_stage_uv_program_6.inc"
    eternal_engine_stage_uv_program_6_fields_0(
        NULL, (const ChunkAnimationKeys *)&eternal_engine_stage_resources_uv_program_6, NULL, NULL,
        NULL)};

UVProgramStrips4_8_6 eternal_engine_stage_resources_uv_program_7 = {
    ASSET_eternal_engine_stage_resources_uv_program_7};

ChunkMaterialAnimationGC eternal_engine_stage_uv_program_7 = {
#include "assets/stg24D/eternal_engine_stage_uv_program_7.inc"
    eternal_engine_stage_uv_program_7_fields_0(
        NULL, (const ChunkAnimationKeys *)&eternal_engine_stage_resources_uv_program_7, NULL, NULL,
        NULL)};

UVProgramStrips6 eternal_engine_stage_resources_uv_program_8 = {
    ASSET_eternal_engine_stage_resources_uv_program_8};

ChunkMaterialAnimationGC eternal_engine_stage_uv_program_8 = {
#include "assets/stg24D/eternal_engine_stage_uv_program_8.inc"
    eternal_engine_stage_uv_program_8_fields_0(
        NULL, (const ChunkAnimationKeys *)&eternal_engine_stage_resources_uv_program_8, NULL, NULL,
        NULL)};

UVProgramStrips6 eternal_engine_stage_resources_uv_program_9 = {
    ASSET_eternal_engine_stage_resources_uv_program_9};

ChunkMaterialAnimationGC eternal_engine_stage_uv_program_9 = {
#include "assets/stg24D/eternal_engine_stage_uv_program_9.inc"
    eternal_engine_stage_uv_program_9_fields_0(
        NULL, (const ChunkAnimationKeys *)&eternal_engine_stage_resources_uv_program_9, NULL, NULL,
        NULL)};

UVProgramStrips12_20_20_6 eternal_engine_stage_resources_uv_program_10 = {
    ASSET_eternal_engine_stage_resources_uv_program_10};

ChunkMaterialAnimationGC eternal_engine_stage_uv_program_10 = {
#include "assets/stg24D/eternal_engine_stage_uv_program_10.inc"
    eternal_engine_stage_uv_program_10_fields_0(
        NULL, (const ChunkAnimationKeys *)&eternal_engine_stage_resources_uv_program_10, NULL, NULL,
        NULL)};

#include "assets/stg24D/stage_environment_part_02.inc"


#include <MAIN/player_resource_tables_gc.h>
#include <stddef.h>

size_assert(playermot, 8);
static_assert(offsetof(playermot, idx) == 0);
static_assert(offsetof(playermot, num) == 2);
static_assert(offsetof(playermot, mot) == 4);
extern playermot eternal_engine_player_motion_shutdown_table[];

#include <MAIN/player_motion_api.h>


void ResetStagePlayerMotions(void)
{
    playermot *entry = eternal_engine_player_motion_shutdown_table;
    for (;; entry++) {
        if (entry->idx == -1)
            break;
        if (entry->idx >= 0 && entry->idx < 300 && !playerMotionCatalog[entry->idx].mot) {
            NJS_MOTION *data = entry->mot;
            playerMotionCatalog[entry->idx].num = entry->num;
            playerMotionCatalog[entry->idx].mot = data;
        }
    }
}

void PlayerMotionShutdown(void)
{
    const playermot *entry = eternal_engine_player_motion_shutdown_table;
    playerwk *player;
    if ((player = playerpwp[0]) != NULL) {
        RestorePlayerActionPlayback(&player->m);
        playerpwp[player->player]->m.flag |= 4;
        player_stand(playertwp[0], playermwp[0], player);
    }
    player = playerpwp[1];
    if (player != NULL) {
        RestorePlayerActionPlayback(&player->m);
        playerpwp[player->player]->m.flag |= 4;
        player_stand(playertwp[1], playermwp[1], player);
    }
    {
        int i;
        for (i = 0;; i++) {
            if (entry[i].idx == -1)
                break;
            if (entry[i].idx >= 0 && entry[i].idx < 300 &&
                playerMotionCatalog[entry[i].idx].mot == entry[i].mot) {
                playerMotionCatalog[entry[i].idx].mot = NULL;
                playerMotionCatalog[entry[i].idx].num = 0;
            }
        }
    }
}


#include <MAIN/game_state.h>
#include <MAIN/stage_setup_api.h>
#include <MAIN/player_object_callbacks.h>
#include <MAIN/stage_effect_callback_types.h>
#include <MAIN/scene_draw_api.h>
#include <MAIN/player_scene_api.h>
#include <common/trail_buffer_api.h>
#include <common/smoke_particle.h>
#include <OBJECT/fog_data_gc.h>

extern SUBPRG_HEADER eternal_engine_stage_runtime_geometry_subprogram_entries;
extern OBJ_LANDTABLE eternal_engine_scene_land_table;
extern OBJ_ITEMTABLE eternal_engine_stage_set_catalog_set_object_table;
extern OBJ_EDITTABLE *eternal_engine_eternal_engine_stage_task_state_word_state;
extern TEX_PVMTABLE ObjectTextureArchives[];
extern TEX_PVMTABLE BackgroundTextureArchives[];
extern NJS_TEXLIST **ObjectTextureGroups[];
extern NJS_TEXLIST **BackgroundTextureGroups[];
extern task *eternal_engine_eternal_engine_stage_task_state_task_3;
extern PATH_TAG *eternal_engine_stage_set_catalog_path[];
extern LIGHT eternal_engine_stage_runtime_geometry_lights[];
extern PL_KILLCOLLI eternal_engine_stage_runtime_geometry_kill_collision_regions[];
struct LandPaletteRow;
extern NJS_POINT3 eternal_engine_stage_runtime_geometry_points_6;
extern NJS_POINT3 eternal_engine_stage_runtime_geometry_points_7;
extern char eternal_engine_eternal_engine_bmp_text[];
extern char eternal_engine_stg24_light_bin_filename[];
extern char eternal_engine_e_engine_adx_filename[];
extern char BgExecTaskName[];
extern char eternal_engine_mh0024_label[];
extern char eternal_engine_bh0024_label[];
extern char eternal_engine_stg24_fog_a_bin_filename[];
extern char eternal_engine_se_ac_ee_mlt_text[];
extern GC_FOG_DATA eternal_engine_stage_environment_fog_data;
extern const SE_TBL eternal_engine_sound_table[];
const SE_ENTRY eternal_engine_player_motion_shutdown_sound_entry = {
#include "assets/stg24D/eternal_engine_player_motion_shutdown_sound_entry.inc"
    eternal_engine_player_motion_shutdown_sound_entry_fields_0(
        (SE_TBL *)eternal_engine_sound_table)};

void late_InitLandDraw(int, OBJ_LANDTABLE *);
s32 LoadLandMaskBitmap(const char *, const struct LandPaletteRow *, const NJS_POINT3 *,
                       const NJS_POINT3 *);
s32 LoadStageLightFile(const char *);
s32 LoadStageDialogBanks(const char *);
s32 LoadCachedStageMessageFile(const char *);
void ResetStagePlayerMotions(void);
void PlayerMotionShutdown(void);
void FreeStageDialogBanks(void);
void FreeCachedStageMessageFile(void);
void BgExec(task *);
void BgExec_Display(task *);
void BgExec_DisplaySorted(task *);
void BgExec_Destroy(task *);
void DamegeRingScatter(s32);
void HUDItemIconAdd(s32, s32);
void BlendedRadiusChunkDraw(f32, f32);
void CreateFogManager(void);
void FogGCManagerFree(void);
void LoadTimedBurstTexture(void);
s32 FogGCDataLoad(const char *, GC_FOG_DATA *);

void _prolog(void)
{
    SetActiveSubprogram(&eternal_engine_stage_runtime_geometry_subprogram_entries);
}

void _epilog(void)
{
}

void LoadEternalEngineStage(void)
{
    task *tp;

    late_InitLandDraw(0x80, &eternal_engine_scene_land_table);
    LoadLandMaskBitmap(eternal_engine_eternal_engine_bmp_text,
                       eternal_engine_stage_runtime_geometry_land_palette_row_records,
                       &eternal_engine_stage_runtime_geometry_points_6,
                       &eternal_engine_stage_runtime_geometry_points_7);
    LoadTextureResourceGroups(BackgroundTextureArchives, BackgroundTextureGroups);
    CheckTextureResourceGroupsLoaded(BackgroundTextureArchives, BackgroundTextureGroups);
    LoadTextureResourceGroups(ObjectTextureArchives, ObjectTextureGroups);
    CheckTextureResourceGroupsLoaded(ObjectTextureArchives, ObjectTextureGroups);
    eternal_engine_eternal_engine_stage_task_state_word_state = set_read_stage(0, 0x800);
    set_start(&eternal_engine_stage_set_catalog_set_object_table,
              eternal_engine_eternal_engine_stage_task_state_word_state);
    LoadStageCameraArchive();
    CreateParticleCoreTask();
    SetCameraCollisionSecondPoint(0.0f, 1.0f, 0.0f);
    njCnkSetDirectLightIntensity(1.0f, 0.2f);
    njCnkSetDirectLightColor(1.0f, 1.0f, 1.0f);
    SetLightRecord(0, eternal_engine_stage_runtime_geometry_lights);
    SetLightRecord(1, &eternal_engine_stage_runtime_geometry_lights[1]);
    SetLightRecord(2, eternal_engine_stage_runtime_geometry_lights);
    SetLightRecord(3, eternal_engine_stage_runtime_geometry_lights);
    SetPlayerLightIndex(0, 0);
    SetPlayerLightIndex(0, 1);
    SetDefaultPlayerLightIndex(0);
    SetDefaultObjectLightIndex(2);
    LoadStageLightFile(eternal_engine_stg24_light_bin_filename);
    BGM_SetVolume(0);
    StgPlayMusic(eternal_engine_e_engine_adx_filename);
    path_create_manager(eternal_engine_stage_set_catalog_path);
    tp = CreateElementalTask(IM_TWK, LEV_1, BgExec, BgExecTaskName);
    if (tp != NULL) {
        eternal_engine_eternal_engine_stage_task_state_task_3 = tp;
        tp->disp = BgExec_Display;
        tp->disp_sort = BgExec_DisplaySorted;
        tp->dest = BgExec_Destroy;
    }
    CreatePlayerFallDeathTask(eternal_engine_stage_runtime_geometry_kill_collision_regions);
    ResetStagePlayerMotions();
    if (!stagePlayerEffectCallbacks.callback00)
        stagePlayerEffectCallbacks.callback00 = DamegeRingScatter;
    if (!stagePlayerEffectCallbacks.callback08)
        stagePlayerEffectCallbacks.callback08 = HUDItemIconAdd;
    if (!stagePlayerEffectCallbacks.callback28)
        stagePlayerEffectCallbacks.callback28 = BlendedRadiusChunkDraw;
    njEnableFog();
    gjSetFog();
    LoadStageDialogBanks(eternal_engine_mh0024_label);
    LoadCachedStageMessageFile(eternal_engine_bh0024_label);
    CreateBrokenDownSmoke(0, NULL);
    chaos_drive_provider.message_widgets = CreateMessageWindowTask;
    chaos_drive_provider.allocate_trail = AL_TrailReservePoints;
    chaos_drive_provider.draw_trail = DrawStageTrailRibbon;
    chaos_drive_provider.dispose_trail = AL_TrailFree;
    chaos_drive_provider.stageCallbackWords[0] = 0;
    chaos_drive_provider.stageCallbackWords[1] = 0;
    chaos_drive_provider.stageCallbackWords[2] = 0;
    chaos_drive_provider.stageCallbackWords[3] = 0;
    chaos_drive_provider.stageCallbackWords[4] = 0;
    chaos_drive_provider.stageCallbackWords[5] = 0;
    chaos_drive_provider.stageCallbackWords[6] = 0;
    chaos_drive_provider.stageCallbackWords[7] = 0;
    chaos_drive_provider.stageCallbackWords[8] = 0;
    chaos_drive_provider.stageCallbackWords[9] = 0;
    CreateFogManager();
    FogGCDataLoad(eternal_engine_stg24_fog_a_bin_filename,
                  &eternal_engine_stage_environment_fog_data);
    LoadTimedBurstTexture();
    SoundLoadMenuBank(eternal_engine_se_ac_ee_mlt_text,
                      &eternal_engine_player_motion_shutdown_sound_entry);
}

void CloseStageEnvironment(void)
{
    FogGCManagerFree();
    njDisableFog();
    gjSetFog();
    FreeCachedStageMessageFile();
    FreeStageDialogBanks();
    if (stagePlayerEffectCallbacks.callback28 == BlendedRadiusChunkDraw)
        stagePlayerEffectCallbacks.callback28 = 0;
    if (stagePlayerEffectCallbacks.callback00 == DamegeRingScatter)
        stagePlayerEffectCallbacks.callback00 = 0;
    if (stagePlayerEffectCallbacks.callback08 == HUDItemIconAdd)
        stagePlayerEffectCallbacks.callback08 = 0;
    DeleteParticleCoreTask();
    ReleaseTextureResourceGroups(ObjectTextureArchives, ObjectTextureGroups);
    ReleaseTextureResourceGroups(BackgroundTextureArchives, BackgroundTextureGroups);
    set_end();
    if (eternal_engine_eternal_engine_stage_task_state_word_state) {
        FreeResourceBuffer(eternal_engine_eternal_engine_stage_task_state_word_state);
        eternal_engine_eternal_engine_stage_task_state_word_state = 0;
    }
    DestroyLandManagerTask();
    PlayerMotionShutdown();
}

void CreatePlayerMissedTask(s32);
void CheckPlayerMissed(s32 player)
{
    if (playerMissedTaskParent && !playerMissedTaskParent->ctp && playertwp[player] &&
        !(playerpwp[player]->item & 0x4000))
        CreatePlayerMissedTask(player);
}

#include <MAIN/save_payload_gc.h>
extern NJS_POINT3 eternal_engine_stage_runtime_geometry_points_8;
extern NJS_POINT3 eternal_engine_stage_runtime_geometry_points_9;
void ObjectDoryokuro(task *);
s32 EitherPlayerWithinSphere(const NJS_POINT3 *, f32);
s32 voice_play(s32, s32);
float sqrtf(float);
float fabsf(float);

/** Spawns the reactor while its area is occupied and times the voice cues after the player reaches a second region. */
void ObjSetManExec(task *tp)
{
    taskwk *work = tp->twp;
    task *child;
    f32 x;
    f32 y;
    f32 z;
    if (playertwp[0] != NULL &&
        EitherPlayerWithinSphere(&eternal_engine_stage_runtime_geometry_points_8, 1500.0f) != 0) {
        if (tp->ctp == NULL) {
            child = CreateChildTask(2, ObjectDoryokuro, tp);
            if (child != NULL) {
                child->twp->pos = eternal_engine_stage_runtime_geometry_points_8;
                child->twp->ang.x = 0;
                child->twp->ang.y = 0;
                child->twp->ang.z = 0;
            }
        }
    } else if (tp->ctp != NULL)
        FreeTask(tp->ctp);
    if (work->wtimer == 0 && save_sequence_gc.bytes[0x20] == 1) {
        x = eternal_engine_stage_runtime_geometry_points_9.x - playertwp[0]->pos.x;
        y = eternal_engine_stage_runtime_geometry_points_9.y - playertwp[0]->pos.y;
        z = eternal_engine_stage_runtime_geometry_points_9.z - playertwp[0]->pos.z;
        if (sqrtf(x * x + z * z) < 150.0f && fabsf(y) < 30.0f)
            work->wtimer = 1;
    }
    if (work->wtimer != 0) {
        if (work->wtimer == 1)
            voice_play(0xCD, 0);
        if (work->wtimer == 0xF0)
            voice_play(0xCE, 0);
        if (work->wtimer < 10000)
            work->wtimer++;
    }
}

/* The SDK square root rounds its last Newton step to single precision. */
extern double __frsqrte(double);

__declspec(weak) float sqrtf(float x)
{
    static const double half = 0.5;
    static const double three = 3.0;
    volatile float rounded;

    if (x > 0.0f) {
        double guess = __frsqrte((double)x);
        guess = half * guess * (three - guess * guess * x);
        guess = half * guess * (three - guess * guess * x);
        guess = half * guess * (three - guess * guess * x);
        rounded = (float)(x * guess);
        return rounded;
    }
    return x;
}

void ObjSetManExec(task *);
void CheckPlayerMissed(s32);
GC_FOG_DATA eternal_engine_stage_environment_fog_data;
int eternal_engine_eternal_engine_stage_task_state_signed_words;
task *eternal_engine_eternal_engine_stage_task_state_task_4;
task *eternal_engine_eternal_engine_stage_task_state_task_3;
OBJ_EDITTABLE *eternal_engine_eternal_engine_stage_task_state_word_state;
f32 eternal_engine_eternal_engine_stage_task_state_float_values_2;
f32 eternal_engine_eternal_engine_stage_task_state_float_values_1;
task *eternal_engine_eternal_engine_stage_task_state_task_2;
task *eternal_engine_eternal_engine_stage_task_state_task_1;
#include <common/stage_hit_region_query.h>

extern task *eternal_engine_eternal_engine_stage_task_state_task_4;
extern char ObjSetManExecTaskName[];
void SelectFogManagerData(GC_FOG_DATA *);
void SetPlayerPositionWithHistory(s32, f32, f32, f32);
static_assert(offsetof(playerwk, p.weight) == 0x138);
typedef union StageContact {
    StageHitRegionResult result;
    f32 components[sizeof(StageHitRegionResult) / sizeof(f32)];
} StageContact;
size_assert(StageContact, sizeof(StageHitRegionResult));
void ObjSetManDest(task *tp)
{
    if (tp == eternal_engine_eternal_engine_stage_task_state_task_4) {
        eternal_engine_eternal_engine_stage_task_state_task_4 = NULL;
    }
}

void CreateObjSetMan(void)
{
    u8 saveGap[4]; // stack padding
    StageContact response;
    union {
        NJS_POINT3 point;
        f32 components[3];
    } position;
    NJS_POINT3 raised;
    u8 contactGap[4]; // stack padding
    s32 i;
    if (!eternal_engine_eternal_engine_stage_task_state_task_4) {
        eternal_engine_eternal_engine_stage_task_state_task_4 =
            CreateElementalTask(IM_TWK, LEV_2, ObjSetManExec, ObjSetManExecTaskName);
        if (eternal_engine_eternal_engine_stage_task_state_task_4)
            eternal_engine_eternal_engine_stage_task_state_task_4->dest = ObjSetManDest;
    }
    SelectFogManagerData(&eternal_engine_stage_environment_fog_data);
    for (i = 0; i < 2; ++i) {
        if (playertwp[i]) {
            QueryStageHitRegion(&playertwp[i]->pos, &response.result);
            if (response.result.flags & 2) {
                f32 *out;
                const f32 *offset;
                position.point = playertwp[i]->pos;
                out = position.components;
                offset = &response.components[OFFSET_OF(StageHitRegionResult, velocity) / sizeof(f32)];
                *out++ += *offset++;
                *out++ += *offset++;
                *out += *offset;
                SetPlayerPositionWithHistory(i, position.point.x, position.point.y,
                                             position.point.z);
            }
            if (response.result.flags & 4) {
                raised = playertwp[i]->pos;
                raised.y += playerpwp[i]->p.weight;
                SetPlayerPositionWithHistory(i, raised.x, raised.y, raised.z);
            }
            if (response.result.flags & 8)
                CheckPlayerMissed(i);
        }
    }
}

typedef struct {
    NJS_CNK_OBJECT *object;
    ChunkMaterialAnimationGC *animation;
    u32 reservedWord; /* Zero in each of the ten native table entries. */
} StageMaterialEntry;
size_assert(StageMaterialEntry, 12);
extern NJS_CNK_OBJECT eternal_engine_vertex_resources_chunk_object_4;
extern NJS_CNK_OBJECT eternal_engine_vertex_resources_chunk_object_2;
extern NJS_CNK_OBJECT eternal_engine_vertex_resources_chunk_object_3;
extern NJS_CNK_OBJECT eternal_engine_vertex_resources_chunk_object_5;
extern NJS_CNK_OBJECT eternal_engine_vertex_resources_chunk_object_6;
extern NJS_CNK_OBJECT eternal_engine_vertex_resources_chunk_object_7;
extern NJS_CNK_OBJECT eternal_engine_vertex_resources_chunk_object_8;
extern NJS_CNK_OBJECT eternal_engine_vertex_resources_chunk_object_9;
extern NJS_CNK_OBJECT eternal_engine_vertex_resources_chunk_object_10;
extern NJS_CNK_OBJECT eternal_engine_vertex_resources_chunk_object_11;
extern ChunkMaterialAnimationGC eternal_engine_stage_uv_program_1;
extern ChunkMaterialAnimationGC eternal_engine_stage_uv_program_2;
extern ChunkMaterialAnimationGC eternal_engine_stage_uv_program_3;
extern ChunkMaterialAnimationGC eternal_engine_stage_uv_program_4;
extern ChunkMaterialAnimationGC eternal_engine_stage_uv_program_5;
extern ChunkMaterialAnimationGC eternal_engine_stage_uv_program_6;
extern ChunkMaterialAnimationGC eternal_engine_stage_uv_program_7;
extern ChunkMaterialAnimationGC eternal_engine_stage_uv_program_8;
extern ChunkMaterialAnimationGC eternal_engine_stage_uv_program_9;
extern ChunkMaterialAnimationGC eternal_engine_stage_uv_program_10;
StageMaterialEntry eternal_engine_stage_environment_stage_material_entry_records[10] = {
    {&eternal_engine_vertex_resources_chunk_object_4, &eternal_engine_stage_uv_program_1, 0},
    {&eternal_engine_vertex_resources_chunk_object_2, &eternal_engine_stage_uv_program_2, 0},
    {&eternal_engine_vertex_resources_chunk_object_3, &eternal_engine_stage_uv_program_3, 0},
    {&eternal_engine_vertex_resources_chunk_object_5, &eternal_engine_stage_uv_program_4, 0},
    {&eternal_engine_vertex_resources_chunk_object_6, &eternal_engine_stage_uv_program_5, 0},
    {&eternal_engine_vertex_resources_chunk_object_7, &eternal_engine_stage_uv_program_6, 0},
    {&eternal_engine_vertex_resources_chunk_object_8, &eternal_engine_stage_uv_program_7, 0},
    {&eternal_engine_vertex_resources_chunk_object_9, &eternal_engine_stage_uv_program_8, 0},
    {&eternal_engine_vertex_resources_chunk_object_10, &eternal_engine_stage_uv_program_9, 0},
    {&eternal_engine_vertex_resources_chunk_object_11, &eternal_engine_stage_uv_program_10, 0},
};
s32 eternal_engine_stage_environment_signed_words_1 =
    ASSET_eternal_engine_stage_environment_signed_words_1;

void BgExec(task *tp)
{
    u32 i;
    for (i = 0; i < 10; i++)
        AnimateChunkMaterial(
            eternal_engine_stage_environment_stage_material_entry_records[i].object->model,
            eternal_engine_stage_environment_stage_material_entry_records[i].animation,
            sa2GameState.stageFrameCount * eternal_engine_stage_environment_signed_words_1);
}

#include <common/model_render_info.h>

extern NJS_TEXLIST eternal_engine_model_resources_texture_list_1;

ModelRenderInfo eternal_engine_stage_environment_model_render_info[2] = {
#include "assets/stg24D/eternal_engine_stage_environment_model_render_info.inc"
    {eternal_engine_stage_environment_model_render_info_fields_0(
        &eternal_engine_model_resources_texture_list_1, NULL)},
    {eternal_engine_stage_environment_model_render_info_fields_1(
        &eternal_engine_model_resources_texture_list_1, NULL)},
};
s32 eternal_engine_stage_environment_signed_words_2 =
    ASSET_eternal_engine_stage_environment_signed_words_2;
s32 eternal_engine_stage_environment_signed_words_3 =
    ASSET_eternal_engine_stage_environment_signed_words_3;
s32 eternal_engine_stage_environment_signed_words_4 =
    ASSET_eternal_engine_stage_environment_signed_words_4;

#include <samt/sonic/camera_position_work.h>

typedef NJS_POINT3 Vec;
typedef struct {
    unsigned flags;
    void *model;
    Vec position;
    Angle3 angles;
} Object;
typedef struct {
    Vec position;
    float depth;
    Object *object;
    int objectMaskPrefix;
    int mask;
    int objectMaskTail;
} Entry;
typedef struct {
    short count;
    char pad[14];
    Entry *entries;
} Scene;
extern int CurrentCameraNumber;
extern const camposwk *pCameraLocations[];
extern int eternal_engine_eternal_engine_stage_task_state_signed_words;
extern Scene eternal_engine_land_uv_texture_name_land_table,
    eternal_engine_land_and_poison_tables_land_table;
extern NJS_TEXLIST eternal_engine_vertex_resources_texture_list_2;
extern NJS_TEXLIST eternal_engine_vertex_resources_texture_list_1;
extern NJS_CNK_OBJECT eternal_engine_model_resources_chunk_object_1;
extern NJS_CNK_OBJECT eternal_engine_model_resources_chunk_object_2;
#include <MAIN/clipped_model_api.h>

void njCnkDrawDirectObject(const NJS_CNK_OBJECT *);
struct task;
extern struct task *eternal_engine_eternal_engine_stage_task_state_task_3;

void BgExec_Destroy(struct task *tp)
{
    if (eternal_engine_eternal_engine_stage_task_state_task_3 == tp) {
        eternal_engine_eternal_engine_stage_task_state_task_3 = 0;
    }
}

void BgExec_Display(task *tp)
{ /* Original unreferenced stack words above point and below texture. */
    int original_unused_high;
    Vec point;
    NJS_TEXLIST texture;
    int count;
    Entry *entry;
    int mask;
    Object *object;
    unsigned frame;
    float x;
    float z;
    x = -11.f - pCameraLocations[CurrentCameraNumber]->pos.x;
    z = -9150.f - pCameraLocations[CurrentCameraNumber]->pos.z;
    if (!(x * x + z * z < 32400.f)) {
        njDisableFog();
        gjSetFog();
        njSetTexture(&eternal_engine_model_resources_texture_list_1);
        njPushMatrixEx();
        njTranslateEx(&pCameraLocations[CurrentCameraNumber]->pos);
        njRotateX(0,
                  eternal_engine_stage_environment_signed_words_2 * sa2GameState.stageFrameCount +
                      0x3000);
        njPushMatrixEx();
        njRotateY(0,
                  eternal_engine_stage_environment_signed_words_3 * sa2GameState.stageFrameCount);
        if (eternal_engine_eternal_engine_stage_task_state_signed_words) {
            ds_DrawModelClip(eternal_engine_stage_environment_model_render_info[0].cachedModel);
            njPopMatrixEx();
            njPushMatrixEx();
            njScale(0, .7f, .75f, .7f);
            njRotateX(0, 0x1000);
            njRotateY(0, eternal_engine_stage_environment_signed_words_4 *
                             sa2GameState.stageFrameCount);
            ds_DrawModelClip(eternal_engine_stage_environment_model_render_info[1].cachedModel);
        } else {
            njCnkDrawDirectObject(&eternal_engine_model_resources_chunk_object_1);
            njPopMatrixEx();
            njPushMatrixEx();
            njScale(0, .7f, .75f, .7f);
            njRotateX(0, 0x1000);
            njRotateY(0, eternal_engine_stage_environment_signed_words_4 *
                             sa2GameState.stageFrameCount);
            njCnkDrawDirectObject(&eternal_engine_model_resources_chunk_object_2);
        }
        njPopMatrix(2);
        njEnableFog();
        gjSetFog();
    }
    if (CurrentCameraNumber == 0)
        mask = sa2GameState.playerStatus.landDrawMask[0];
    else
        mask = sa2GameState.playerStatus.landDrawMask[1];
    count = eternal_engine_land_uv_texture_name_land_table.count;
    entry = eternal_engine_land_uv_texture_name_land_table.entries;
    njPushMatrixEx();
    texture = eternal_engine_vertex_resources_texture_list_2;
    frame = (sa2GameState.stageFrameCount >> 1) % 9;
    if ((int)frame >= 5)
        frame = 9 - frame;
    texture.textures += frame;
    texture.nbTexture = 1;
    njSetTexture(&texture);
    while (count--) {
        if (!entry->mask || (entry->mask & mask)) {
            njCalcPoint(0, &entry->position, &point);
            point.z = -point.z;
            if (point.z < 2000.f && point.z > -entry->depth) {
                object = entry->object;
                njTranslateEx(&object->position);
                njRotateEx(&object->angles, 0);
                njCnkDrawDirectModel(object->model);
                njPopMatrixEx();
                njPushMatrixEx();
            }
        }
        ++entry;
    }
    njPopMatrixEx();
}

void BgExec_DisplaySorted(task *tp)
{ /* Original unreferenced stack words between point/texture and below texture. */
    Vec point;
    int original_unused_middle;
    NJS_TEXLIST texture;
    int count;
    Entry *entry;
    int mask;
    Object *object;
    if (CurrentCameraNumber == 0)
        mask = sa2GameState.playerStatus.landDrawMask[0];
    else
        mask = sa2GameState.playerStatus.landDrawMask[1];
    count = eternal_engine_land_and_poison_tables_land_table.count;
    entry = eternal_engine_land_and_poison_tables_land_table.entries;
    njPushMatrixEx();
    texture = eternal_engine_vertex_resources_texture_list_1;
    texture.textures += (sa2GameState.stageFrameCount >> 1) % 13;
    texture.nbTexture = 1;
    njSetTexture(&texture);
    while (count--) {
        if (!entry->mask || (entry->mask & mask)) {
            njCalcPoint(0, &entry->position, &point);
            point.z = -point.z;
            if (point.z < 2000.f && point.z > -entry->depth) {
                object = entry->object;
                njTranslateEx(&object->position);
                njRotateEx(&object->angles, 0);
                njCnkDrawDirectModel(object->model);
                njPopMatrixEx();
                njPushMatrixEx();
            }
        }
        ++entry;
    }
    njPopMatrixEx();
}
