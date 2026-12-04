/** Sand Ocean stage setup, canyon backdrop and local player lighting. */
#include "OBJECT/chunk_geometry.h"

#include "samt/core.h"
#include "samt/sonic/task.h"
#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"

size_assert(OBJ_ITEMENTRY, 0x10);
size_assert(OBJ_ITEMTABLE, 8);

extern void BunchinInitialize(task *);
extern void ConditionalSpringBCreate(task *);
extern void ConditionalSpringCreate(task *);
extern void ObjectMessenger(task *);
extern void ObjectLevelUpItem(task *);
extern void EnemyKumi(task *);
extern void ObjectRocketLauncher(task *);
extern void ObjectRocketMissile(task *);
extern void ObjectEmerald(task *);
extern void ObjectUDReel(task *);
extern void HoverShooterExecute(task *);
extern void ObjectEEmi(task *);
extern void ContainerWood(task *);
extern void ObjectEShouko(task *);
extern void EnemyShoukoTriggerInit(task *);
extern void RotatingPlatformInitialize(task *);
extern void HintMonitorInitialize(task *);
extern void EnemyGold(task *);
extern void ContainerIron(task *);
extern void ObjectOri(task *);
extern void GroundMonitorUpdate(task *);
extern void HintBoxInitialize(task *);
extern void InitializeFogZone(task *);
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
extern void RangeTaskInitialize(task *);
extern void Ring(task *);
extern void RingPlacementCircleInit(task *);
extern void RingPlacementWaveInit(task *);
extern void RingTriggerCircleInit(task *);
extern void RingTriggerWaveInit(task *);
extern void StageGCResourceTaskInit(task *);
extern void TorchInitialize(task *);
extern void ObjectKDItemBox(task *);
extern void ObjectWSMMLS(task *);
extern void ObjectModmod(task *);
extern void ObjectDai(task *);
extern void StageVolumeCreate(task *);
extern void ObjectStopLockOn(task *);
extern void Object3Spring(task *);
extern void ObjectKasoku(task *);
extern void MobileLandActorUpdate(task *);
extern void ObjectContchao(task *);
extern void GoalRingGCInitialize(task *);
extern void ObjectItemboxballoon(task *);
extern void InitializeSolidMotion(task *);
extern void ActivationGCInitialize(task *);
extern void SandOceanTargetInit(task *);
extern void LightVolumeInit(task *);
extern void ObjectFence(task *);
extern void LitChunkCreate(task *);
extern void ObjectGrave(task *);
extern void ObjectHako(task *);
extern void MovableObjectStart(task *);
extern void OpacityChunkInitialize(task *);
extern void FallingPlacementInitialize(task *);
extern void ObjectHatadai(task *);
extern void ObjectHata2(task *);
extern void ObjectSwitch(task *);
extern void ObjectHata(task *);
extern void ObjectSss(task *);
extern void ObjectKaiten(task *);
extern void ObjectLight(task *);
extern void ObjectPillar(task *);
extern void OscillatingPlatformInitialize(task *);
extern void ObjectPillar2(task *);
extern void ObjectPillar3(task *);
extern void ObjectPillar4(task *);
extern void ObjectTsubo(task *);
extern void ObjectWallFire(task *);
extern void ObjectFire2(task *);
extern void ObjectFire3(task *);
extern void ObjectFire4(task *);
extern void ObjectGLightSw(task *);
extern void ObjectChimney(task *);
extern void ObjectSoapSw(task *);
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
extern char sand_ocean_minimal_text[];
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
extern char setname_e_emi[];
extern char setname_e_gold[];
extern char setname_e_kyoko[];
extern char setname_e_shouko[];
extern char setname_e_sw_shouko[];
extern char setname_light_sw[];
extern char setname_pillar[];
extern char setname_fence[];
extern char setname_corner[];
extern char setname_ashiba[];
extern char setname_kaiten[];
extern char setname_wall_fire[];
extern char setname_fire2[];
extern char setname_fire3[];
extern char setname_fire4[];
extern char setname_chimney[];
extern char setname_grave[];
extern char setname_tsubo[];
extern char setname_hako[];
extern char setname_dai[];
extern char setname_hata[];
extern char setname_hata2[];
extern char setname_hatadai[];
extern char setname_pillar2[];
extern char setname_pillar3[];
extern char setname_pillar4[];
extern char setname_light[];
extern char setname_taimatsu[];
extern char setname_e_path[];
extern char setname_stoplockon[];
extern char setname_g_light_sw[];

OBJ_ITEMENTRY sand_ocean_sc0008_set_objects[89] = {
    { 2, 2, 16, 0.0f, Ring, setname_ring },
    { 2, 2, 32, 0.0f, RingPlacementWaveInit, setname_ring_linear },
    { 2, 2, 32, 0.0f, RingPlacementCircleInit, setname_ring_circle },
    { 2, 2, 0, 0.0f, ObjectSpring, setname_spra },
    { 2, 2, 0, 0.0f, ObjectSpringB, setname_sprb },
    { 2, 2, 0, 0.0f, Object3Spring, setname_3spring },
    { 6, 2, 0, 0.0f, MobileLandActorUpdate, setname_bigjump },
    { 2, 2, 0, 0.0f, ObjectKasoku, setname_kasoku },
    { 14, 2, 0, 0.0f, ObjectSavePoint, setname_savepoint },
    { 2, 2, 0, 0.0f, ObjectSwitch, setname_switch },
    { 2, 2, 48, 0.0f, GroundMonitorUpdate, setname_itembox },
    { 2, 2, 48, 0.0f, ItemMonitorUpdate, setname_itemboxair },
    { 2, 2, 48, 0.0f, ObjectItemboxballoon, setname_itemboxballoon },
    { 2, 2, 0, 0.0f, ObjectLevelUpItem, setname_levupdai },
    { 2, 2, 0, 0.0f, GoalRingGCInitialize, setname_goalring },
    { 2, 2, 4, 0.0f, ObjectEmerald, setname_emerald },
    { 2, 2, 0, 0.0f, ObjectUDReel, setname_udreel },
    { 2, 2, 0, 0.0f, ObjectOri, setname_ori },
    { 2, 2, 1, 4410000.0f, SandOceanTargetInit, setname_dynamite },
    { 2, 2, 0, 0.0f, ContainerWood, setname_contwood },
    { 2, 2, 0, 0.0f, ContainerIron, setname_contiron },
    { 6, 2, 0, 0.0f, ObjectRocketLauncher, setname_rocket },
    { 6, 2, 0, 0.0f, ObjectRocketMissile, setname_rocketmisssile },
    { 2, 2, 0, 0.0f, HintMonitorInitialize, setname_schbox },
    { 2, 2, 0, 0.0f, HintBoxInitialize, setname_hintbox },
    { 3, 2, 0, 0.0f, ObjectMessenger, setname_msger },
    { 3, 2, 0, 0.0f, ObjectSss, setname_sss },
    { 2, 2, 0, 0.0f, FallingPlacementInitialize, setname_solidbox },
    { 2, 2, 0, 0.0f, StageGCResourceTaskInit, setname_dmyobj },
    { 2, 2, 0, 0.0f, ObjectSoapSw, setname_soap_sw },
    { 2, 2, 0, 0.0f, OpacityChunkInitialize, setname_skull },
    { 3, 2, 0, 0.0f, MovableObjectStart, setname_pskull },
    { 2, 2, 0, 0.0f, ObjectChaoPipe, setname_chaopipe },
    { 2, 2, 0, 0.0f, Minimal_Init, sand_ocean_minimal_text },
    { 2, 2, 0, 0.0f, ObjectWSMMLS, setname_wsmmls },
    { 2, 2, 0, 0.0f, ObjectContchao, setname_contchao },
    { 2, 2, 0, 0.0f, StageVolumeCreate, setname_stoplsd },
    { 6, 2, 1, 1440000.0f, InteractionGCCreate, setname_knudai },
    { 6, 2, 0, 0.0f, ObjectKDasiba, setname_kdasiba },
    { 2, 2, 4, 0.0f, ActivationGCInitialize, setname_kdwarphole },
    { 6, 2, 0, 0.0f, InitializeSolidMotion, setname_kddoor },
    { 2, 2, 48, 0.0f, ObjectKDItemBox, setname_kditembox },
    { 2, 2, 32, 0.0f, RingTriggerWaveInit, setname_kddrngl },
    { 2, 2, 32, 0.0f, RingTriggerCircleInit, setname_kddrngc },
    { 2, 2, 0, 0.0f, ConditionalSpringCreate, setname_kdspring },
    { 2, 2, 0, 0.0f, ConditionalSpringBCreate, setname_kdspringb },
    { 2, 2, 0, 0.0f, ObjectCollisionSphere, setname_sphere },
    { 2, 2, 0, 0.0f, ObjectCollisionCylinder, setname_ccyl },
    { 2, 2, 0, 0.0f, ObjectCollisionRectangle, setname_ccube },
    { 2, 2, 0, 0.0f, ObjectCollisionWall, setname_cwall },
    { 2, 2, 0, 0.0f, ObjectCollisionWallCircle, setname_ccircle },
    { 2, 2, 0, 0.0f, ObjectModmod, setname_modmod },
    { 2, 2, 0, 0.0f, RangeTaskInitialize, setname_effobj0 },
    { 2, 2, 2, 0.0f, InitializeFogZone, setname_eflensf0 },
    { 6, 2, 0, 0.0f, BunchinInitialize, setname_bunchin },
    { 2, 2, 0, 0.0f, RotatingPlatformInitialize, setname_ironball2 },
    { 2, 2, 4, 0.0f, EnemyKumi, setname_e_kumi },
    { 2, 2, 4, 0.0f, ObjectEEmi, setname_e_emi },
    { 2, 2, 4, 0.0f, EnemyGold, setname_e_gold },
    { 2, 2, 4, 0.0f, HoverShooterExecute, setname_e_kyoko },
    { 2, 2, 5, 4000000.0f, ObjectEShouko, setname_e_shouko },
    { 2, 2, 0, 0.0f, EnemyShoukoTriggerInit, setname_e_sw_shouko },
    { 2, 2, 0, 0.0f, LightVolumeInit, setname_light_sw },
    { 6, 2, 1, 4000000.0f, ObjectPillar, setname_pillar },
    { 2, 2, 1, 360000.0f, ObjectFence, setname_fence },
    { 2, 2, 1, 360000.0f, LitChunkCreate, setname_corner },
    { 14, 2, 1, 360000.0f, OscillatingPlatformInitialize, setname_ashiba },
    { 6, 2, 1, 1000000.0f, ObjectKaiten, setname_kaiten },
    { 2, 2, 0, 0.0f, ObjectWallFire, setname_wall_fire },
    { 2, 2, 1, 1000000.0f, ObjectFire2, setname_fire2 },
    { 2, 2, 1, 1000000.0f, ObjectFire3, setname_fire3 },
    { 2, 2, 1, 1000000.0f, ObjectFire4, setname_fire4 },
    { 2, 2, 1, 25000000.0f, ObjectChimney, setname_chimney },
    { 2, 2, 1, 640000.0f, ObjectGrave, setname_grave },
    { 2, 2, 0, 0.0f, ObjectTsubo, setname_tsubo },
    { 2, 2, 1, 640000.0f, ObjectHako, setname_hako },
    { 2, 2, 1, 640000.0f, ObjectDai, setname_dai },
    { 2, 2, 1, 640000.0f, ObjectHata, setname_hata },
    { 2, 2, 1, 640000.0f, ObjectHata2, setname_hata2 },
    { 2, 2, 1, 1000000.0f, ObjectHatadai, setname_hatadai },
    { 2, 2, 1, 9000000.0f, ObjectPillar2, setname_pillar2 },
    { 2, 2, 1, 9000000.0f, ObjectPillar3, setname_pillar3 },
    { 2, 2, 1, 9000000.0f, ObjectPillar4, setname_pillar4 },
    { 2, 2, 1, 1000000.0f, ObjectLight, setname_light },
    { 2, 2, 0, 0.0f, TorchInitialize, setname_taimatsu },
    { 2, 2, 4, 0.0f, PathEnemyUpdate, setname_e_path },
    { 2, 2, 1, 640000.0f, ObjectStopLockOn, setname_stoplockon },
    { 2, 2, 1, 1000000.0f, ObjectGLightSw, setname_g_light_sw },
    { 2, 2, 16, 0.0f, Ring, setname_ring },
};

OBJ_ITEMTABLE sand_ocean_sc0008_set_object_table = {
#include "assets/stg21D/sand_ocean_sc0008_set_object_table.inc"
    sand_ocean_sc0008_set_object_table_fields_0(sand_ocean_sc0008_set_objects)
};

#include "assets/stg21D/stage_setup_polygon_streams.inc"


#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[65];
    Uint32 end;
} CnkDiffuseStream65;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[4];
    Uint32 end;
} CnkDiffuseStream4;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[7];
    Uint32 end;
} CnkDiffuseStream7;
size_assert(CnkDiffuseStream7, 124);
typedef char CheckSize_CnkDiffuseStream65[(sizeof(CnkDiffuseStream65) == 1052) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream4[(sizeof(CnkDiffuseStream4) == 76) ? 1 : -1];
extern char TextureNameKdSoGc03[11];
extern NJS_TEXNAME sand_ocean_kd_so_hosi_models_texture_list_3_names[3];
extern NJS_TEXLIST sand_ocean_kd_so_hosi_models_texture_list_3;
extern Sint16 sand_ocean_kd_so_hosi_models_chunk_model_3_polygons[458];
extern CnkDiffuseStream65 sand_ocean_kd_so_hosi_models_chunk_model_3_vertices;
extern NJS_CNK_MODEL sand_ocean_kd_so_hosi_models_chunk_model_3;
extern char sand_ocean_kd_so_tuki1_label_2[12];
extern NJS_TEXNAME sand_ocean_kd_so_hosi_models_texture_list_4_names[1];
extern NJS_TEXLIST sand_ocean_kd_so_hosi_models_texture_list_4;
extern Sint16 sand_ocean_kd_so_hosi_models_chunk_model_4_polygons[26];
extern CnkDiffuseStream4 sand_ocean_kd_so_hosi_models_chunk_model_4_vertices;
extern NJS_CNK_MODEL sand_ocean_kd_so_hosi_models_chunk_model_4;
extern char sand_ocean_kd_so_hosi1_label_2[12];
extern char sand_ocean_kd_so_hosi3_label_2[12];
extern NJS_TEXNAME Bgtex21TextureNames[8];
extern NJS_TEXLIST Bgtex21Textures;

PATH_TAG *sand_ocean_kd_so_hosi_models_route_table[1] = { NULL };

char sand_ocean_kd_so_pyramid1_label_2[15] = {
ASSET_sand_ocean_kd_so_pyramid1_label_2
};
NJS_TEXNAME sand_ocean_kd_so_hosi_models_texture_list_1_names[1] = {
#include "assets/stg21D/sand_ocean_kd_so_hosi_models_texture_list_1_names.inc"
    { sand_ocean_kd_so_hosi_models_texture_list_1_names_fields_0(sand_ocean_kd_so_pyramid1_label_2) },
};
NJS_TEXLIST sand_ocean_kd_so_hosi_models_texture_list_1 = {
#include "assets/stg21D/sand_ocean_kd_so_hosi_models_texture_list_1.inc"
    sand_ocean_kd_so_hosi_models_texture_list_1_fields_0(sand_ocean_kd_so_hosi_models_texture_list_1_names)
};

Sint16 sand_ocean_kd_so_hosi_models_chunk_model_1_polygons[26] = {
ASSET_sand_ocean_kd_so_hosi_models_chunk_model_1_polygons
};

CnkDiffuseStream4 sand_ocean_kd_so_hosi_models_vertex_list_1 = {
ASSET_sand_ocean_kd_so_hosi_models_vertex_list_1
};

NJS_CNK_MODEL sand_ocean_kd_so_hosi_models_chunk_model_1 = {
#include "assets/stg21D/sand_ocean_kd_so_hosi_models_chunk_model_1.inc"
    sand_ocean_kd_so_hosi_models_chunk_model_1_fields_0((Sint32*)&sand_ocean_kd_so_hosi_models_vertex_list_1, sand_ocean_kd_so_hosi_models_chunk_model_1_polygons)
};

char sand_ocean_kd_so_pyramid2_label_2[15] = {
ASSET_sand_ocean_kd_so_pyramid2_label_2
};
NJS_TEXNAME sand_ocean_kd_so_hosi_models_texture_list_2_names[1] = {
#include "assets/stg21D/sand_ocean_kd_so_hosi_models_texture_list_2_names.inc"
    { sand_ocean_kd_so_hosi_models_texture_list_2_names_fields_0(sand_ocean_kd_so_pyramid2_label_2) },
};
NJS_TEXLIST sand_ocean_kd_so_hosi_models_texture_list_2 = {
#include "assets/stg21D/sand_ocean_kd_so_hosi_models_texture_list_2.inc"
    sand_ocean_kd_so_hosi_models_texture_list_2_fields_0(sand_ocean_kd_so_hosi_models_texture_list_2_names)
};

Sint16 sand_ocean_kd_so_hosi_models_chunk_model_2_polygons[36] = {
ASSET_sand_ocean_kd_so_hosi_models_chunk_model_2_polygons
};

CnkDiffuseStream7 sand_ocean_kd_so_hosi_models_vertex_list_2 = {
ASSET_sand_ocean_kd_so_hosi_models_vertex_list_2
};

NJS_CNK_MODEL sand_ocean_kd_so_hosi_models_chunk_model_2 = {
#include "assets/stg21D/sand_ocean_kd_so_hosi_models_chunk_model_2.inc"
    sand_ocean_kd_so_hosi_models_chunk_model_2_fields_0((Sint32*)&sand_ocean_kd_so_hosi_models_vertex_list_2, sand_ocean_kd_so_hosi_models_chunk_model_2_polygons)
};

char TextureNameKdSoGc01[11] = {
ASSET_TextureNameKdSoGc01
};
char TextureNameKdSoGc02[11] = {
ASSET_TextureNameKdSoGc02
};

char TextureNameKdSoGc03[11] __attribute__((aligned(4))) = "kd_so_gc03";

NJS_TEXNAME sand_ocean_kd_so_hosi_models_texture_list_3_names[3] = {
#include "assets/stg21D/sand_ocean_kd_so_hosi_models_texture_list_3_names.inc"
    { sand_ocean_kd_so_hosi_models_texture_list_3_names_fields_0(TextureNameKdSoGc01) },
    { sand_ocean_kd_so_hosi_models_texture_list_3_names_fields_1(TextureNameKdSoGc02) },
    { sand_ocean_kd_so_hosi_models_texture_list_3_names_fields_2(TextureNameKdSoGc03) },
};

NJS_TEXLIST sand_ocean_kd_so_hosi_models_texture_list_3 = {
#include "assets/stg21D/sand_ocean_kd_so_hosi_models_texture_list_3.inc"
    sand_ocean_kd_so_hosi_models_texture_list_3_fields_0(sand_ocean_kd_so_hosi_models_texture_list_3_names)
};

Sint16 sand_ocean_kd_so_hosi_models_chunk_model_3_polygons[458] = {
ASSET_sand_ocean_kd_so_hosi_models_chunk_model_3_polygons
};

CnkDiffuseStream65 sand_ocean_kd_so_hosi_models_chunk_model_3_vertices = {
ASSET_sand_ocean_kd_so_hosi_models_chunk_model_3_vertices
};

NJS_CNK_MODEL sand_ocean_kd_so_hosi_models_chunk_model_3 = {
#include "assets/stg21D/sand_ocean_kd_so_hosi_models_chunk_model_3.inc"
    sand_ocean_kd_so_hosi_models_chunk_model_3_fields_0((Sint32*)&sand_ocean_kd_so_hosi_models_chunk_model_3_vertices, sand_ocean_kd_so_hosi_models_chunk_model_3_polygons)
};

char sand_ocean_kd_so_tuki1_label_2[12] __attribute__((aligned(4))) = "kd_so_tuki1";

NJS_TEXNAME sand_ocean_kd_so_hosi_models_texture_list_4_names[1] = {
#include "assets/stg21D/sand_ocean_kd_so_hosi_models_texture_list_4_names.inc"
    { sand_ocean_kd_so_hosi_models_texture_list_4_names_fields_0(sand_ocean_kd_so_tuki1_label_2) },
};

NJS_TEXLIST sand_ocean_kd_so_hosi_models_texture_list_4 = {
#include "assets/stg21D/sand_ocean_kd_so_hosi_models_texture_list_4.inc"
    sand_ocean_kd_so_hosi_models_texture_list_4_fields_0(sand_ocean_kd_so_hosi_models_texture_list_4_names)
};

Sint16 sand_ocean_kd_so_hosi_models_chunk_model_4_polygons[26] = {
ASSET_sand_ocean_kd_so_hosi_models_chunk_model_4_polygons
};

CnkDiffuseStream4 sand_ocean_kd_so_hosi_models_chunk_model_4_vertices = {
ASSET_sand_ocean_kd_so_hosi_models_chunk_model_4_vertices
};

NJS_CNK_MODEL sand_ocean_kd_so_hosi_models_chunk_model_4 = {
#include "assets/stg21D/sand_ocean_kd_so_hosi_models_chunk_model_4.inc"
    sand_ocean_kd_so_hosi_models_chunk_model_4_fields_0((Sint32*)&sand_ocean_kd_so_hosi_models_chunk_model_4_vertices, sand_ocean_kd_so_hosi_models_chunk_model_4_polygons)
};

char sand_ocean_kd_so_hosi1_label_2[12] __attribute__((aligned(4))) = "kd_so_hosi1";

char sand_ocean_kd_so_hosi3_label_2[12] __attribute__((aligned(4))) = "kd_so_hosi3";

NJS_TEXNAME Bgtex21TextureNames[8] = {
#include "assets/stg21D/Bgtex21TextureNames.inc"
    { Bgtex21TextureNames_fields_0(TextureNameKdSoGc01) },
    { Bgtex21TextureNames_fields_1(TextureNameKdSoGc02) },
    { Bgtex21TextureNames_fields_2(TextureNameKdSoGc03) },
    { Bgtex21TextureNames_fields_3(sand_ocean_kd_so_hosi1_label_2) },
    { Bgtex21TextureNames_fields_4(sand_ocean_kd_so_hosi3_label_2) },
    { Bgtex21TextureNames_fields_5(sand_ocean_kd_so_pyramid1_label_2) },
    { Bgtex21TextureNames_fields_6(sand_ocean_kd_so_pyramid2_label_2) },
    { Bgtex21TextureNames_fields_7(sand_ocean_kd_so_tuki1_label_2) },
};

NJS_TEXLIST Bgtex21Textures = {
#include "assets/stg21D/Bgtex21Textures.inc"
    Bgtex21Textures_fields_0(Bgtex21TextureNames)
};

NJS_TEXLIST *sand_ocean_kd_so_hosi_models_texture_lists[5] = {
#include "assets/stg21D/sand_ocean_kd_so_hosi_models_texture_lists.inc"
    sand_ocean_kd_so_hosi_models_texture_lists_fields_0(&sand_ocean_kd_so_hosi_models_texture_list_1, &sand_ocean_kd_so_hosi_models_texture_list_2, &sand_ocean_kd_so_hosi_models_texture_list_3, &sand_ocean_kd_so_hosi_models_texture_list_4),
};
NJS_TEXLIST **BackgroundTextureGroups[2] = { sand_ocean_kd_so_hosi_models_texture_lists, NULL };
char Bgtex21ArchiveName[8] ATTRIBUTE_ALIGN(4) = "bgtex21";
TEX_PVMTABLE BackgroundTextureArchives[2] = {
    { Bgtex21ArchiveName, &Bgtex21Textures },
    { NULL, NULL },
};
NJS_MATERIAL sand_ocean_kd_so_hosi_models_materials[1] = {
ASSET_sand_ocean_kd_so_hosi_models_materials
};

#include "assets/stg21D/basic_model_quartet.inc"


#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"
#include <samt/sonic/player.h>

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24) == 24) ? 1 : -1];
extern NJS_MATERIAL sand_ocean_kd_so_hosi_models_materials[1];
extern Sint16 sand_ocean_basic_model_quartet_object_1_model_meshes_1_indices[40];
extern NJS_MESHSET_GC24 sand_ocean_basic_model_quartet_object_1_model_meshes[1];
extern NJS_POINT3 sand_ocean_basic_model_quartet_object_1_model_points[20];
extern NJS_VECTOR sand_ocean_basic_model_quartet_object_1_model_normals[20];
extern NJS_MODEL sand_ocean_basic_model_quartet_object_1_model;
extern NJS_OBJECT sand_ocean_basic_model_quartet_object_1;
extern NJS_MATERIAL sand_ocean_basic_model_quartet_ninja_materials_1[1];
extern Sint16 sand_ocean_basic_model_quartet_object_2_model_meshes_1_indices[6];
extern NJS_MESHSET_GC24 sand_ocean_basic_model_quartet_object_2_model_meshes[1];
extern NJS_POINT3 sand_ocean_basic_model_quartet_object_2_model_points[4];
extern NJS_VECTOR sand_ocean_basic_model_quartet_object_2_model_normals[4];
extern NJS_MODEL sand_ocean_basic_model_quartet_object_2_model;
extern NJS_OBJECT sand_ocean_basic_model_quartet_object_2;
extern NJS_MATERIAL sand_ocean_basic_model_quartet_ninja_materials_2[1];
extern Sint16 sand_ocean_basic_model_quartet_object_3_model_meshes_1_indices[6];
extern NJS_MESHSET_GC24 sand_ocean_basic_model_quartet_object_3_model_meshes[1];
extern NJS_POINT3 sand_ocean_basic_model_quartet_object_3_model_points[4];
extern NJS_VECTOR sand_ocean_basic_model_quartet_object_3_model_normals[4];
extern NJS_MODEL sand_ocean_basic_model_quartet_object_3_model;
extern NJS_OBJECT sand_ocean_basic_model_quartet_object_3;
extern NJS_MATERIAL sand_ocean_basic_model_quartet_ninja_materials_3[1];
extern Sint16 sand_ocean_basic_model_quartet_object_4_model_meshes_1_indices[6];
extern NJS_MESHSET_GC24 sand_ocean_basic_model_quartet_object_4_model_meshes[1];
extern NJS_POINT3 sand_ocean_basic_model_quartet_object_4_model_points[4];
extern NJS_VECTOR sand_ocean_basic_model_quartet_object_4_model_normals[4];
extern NJS_MODEL sand_ocean_basic_model_quartet_object_4_model;
extern NJS_OBJECT sand_ocean_basic_model_quartet_object_4;

Sint16 sand_ocean_basic_model_quartet_object_1_model_meshes_1_indices[40] = {
ASSET_sand_ocean_basic_model_quartet_object_1_model_meshes_1_indices
};

NJS_MESHSET_GC24 sand_ocean_basic_model_quartet_object_1_model_meshes[1] = {
#include "assets/stg21D/sand_ocean_basic_model_quartet_object_1_model_meshes.inc"
    { sand_ocean_basic_model_quartet_object_1_model_meshes_fields_0(sand_ocean_basic_model_quartet_object_1_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 sand_ocean_basic_model_quartet_object_1_model_points[20] = {
ASSET_sand_ocean_basic_model_quartet_object_1_model_points
};

NJS_VECTOR sand_ocean_basic_model_quartet_object_1_model_normals[20] = {
ASSET_sand_ocean_basic_model_quartet_object_1_model_normals
};

NJS_MODEL sand_ocean_basic_model_quartet_object_1_model = {
#include "assets/stg21D/sand_ocean_basic_model_quartet_object_1_model.inc"
    sand_ocean_basic_model_quartet_object_1_model_fields_0(sand_ocean_basic_model_quartet_object_1_model_points, sand_ocean_basic_model_quartet_object_1_model_normals, (NJS_MESHSET*)&sand_ocean_basic_model_quartet_object_1_model_meshes, sand_ocean_kd_so_hosi_models_materials)
};

NJS_OBJECT sand_ocean_basic_model_quartet_object_1 = {
#include "assets/stg21D/sand_ocean_basic_model_quartet_object_1.inc"
    sand_ocean_basic_model_quartet_object_1_fields_0(&sand_ocean_basic_model_quartet_object_1_model, NULL, NULL)
};

NJS_MATERIAL sand_ocean_basic_model_quartet_ninja_materials_1[1] = {
ASSET_sand_ocean_basic_model_quartet_ninja_materials_1
};

Sint16 sand_ocean_basic_model_quartet_object_2_model_meshes_1_indices[6] = {
ASSET_sand_ocean_basic_model_quartet_object_2_model_meshes_1_indices
};

NJS_MESHSET_GC24 sand_ocean_basic_model_quartet_object_2_model_meshes[1] = {
#include "assets/stg21D/sand_ocean_basic_model_quartet_object_2_model_meshes.inc"
    { sand_ocean_basic_model_quartet_object_2_model_meshes_fields_0(sand_ocean_basic_model_quartet_object_2_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 sand_ocean_basic_model_quartet_object_2_model_points[4] = {
ASSET_sand_ocean_basic_model_quartet_object_2_model_points
};

NJS_VECTOR sand_ocean_basic_model_quartet_object_2_model_normals[4] = {
ASSET_sand_ocean_basic_model_quartet_object_2_model_normals
};

NJS_MODEL sand_ocean_basic_model_quartet_object_2_model = {
#include "assets/stg21D/sand_ocean_basic_model_quartet_object_2_model.inc"
    sand_ocean_basic_model_quartet_object_2_model_fields_0(sand_ocean_basic_model_quartet_object_2_model_points, sand_ocean_basic_model_quartet_object_2_model_normals, (NJS_MESHSET*)&sand_ocean_basic_model_quartet_object_2_model_meshes, sand_ocean_basic_model_quartet_ninja_materials_1)
};

NJS_OBJECT sand_ocean_basic_model_quartet_object_2 = {
#include "assets/stg21D/sand_ocean_basic_model_quartet_object_2.inc"
    sand_ocean_basic_model_quartet_object_2_fields_0(&sand_ocean_basic_model_quartet_object_2_model, NULL, NULL)
};

NJS_MATERIAL sand_ocean_basic_model_quartet_ninja_materials_2[1] = {
ASSET_sand_ocean_basic_model_quartet_ninja_materials_2
};

Sint16 sand_ocean_basic_model_quartet_object_3_model_meshes_1_indices[6] = {
ASSET_sand_ocean_basic_model_quartet_object_3_model_meshes_1_indices
};

NJS_MESHSET_GC24 sand_ocean_basic_model_quartet_object_3_model_meshes[1] = {
#include "assets/stg21D/sand_ocean_basic_model_quartet_object_3_model_meshes.inc"
    { sand_ocean_basic_model_quartet_object_3_model_meshes_fields_0(sand_ocean_basic_model_quartet_object_3_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 sand_ocean_basic_model_quartet_object_3_model_points[4] = {
ASSET_sand_ocean_basic_model_quartet_object_3_model_points
};

NJS_VECTOR sand_ocean_basic_model_quartet_object_3_model_normals[4] = {
ASSET_sand_ocean_basic_model_quartet_object_3_model_normals
};

NJS_MODEL sand_ocean_basic_model_quartet_object_3_model = {
#include "assets/stg21D/sand_ocean_basic_model_quartet_object_3_model.inc"
    sand_ocean_basic_model_quartet_object_3_model_fields_0(sand_ocean_basic_model_quartet_object_3_model_points, sand_ocean_basic_model_quartet_object_3_model_normals, (NJS_MESHSET*)&sand_ocean_basic_model_quartet_object_3_model_meshes, sand_ocean_basic_model_quartet_ninja_materials_2)
};

NJS_OBJECT sand_ocean_basic_model_quartet_object_3 = {
#include "assets/stg21D/sand_ocean_basic_model_quartet_object_3.inc"
    sand_ocean_basic_model_quartet_object_3_fields_0(&sand_ocean_basic_model_quartet_object_3_model, NULL, NULL)
};

NJS_MATERIAL sand_ocean_basic_model_quartet_ninja_materials_3[1] = {
ASSET_sand_ocean_basic_model_quartet_ninja_materials_3
};

Sint16 sand_ocean_basic_model_quartet_object_4_model_meshes_1_indices[6] = {
ASSET_sand_ocean_basic_model_quartet_object_4_model_meshes_1_indices
};

NJS_MESHSET_GC24 sand_ocean_basic_model_quartet_object_4_model_meshes[1] = {
#include "assets/stg21D/sand_ocean_basic_model_quartet_object_4_model_meshes.inc"
    { sand_ocean_basic_model_quartet_object_4_model_meshes_fields_0(sand_ocean_basic_model_quartet_object_4_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 sand_ocean_basic_model_quartet_object_4_model_points[4] = {
ASSET_sand_ocean_basic_model_quartet_object_4_model_points
};

NJS_VECTOR sand_ocean_basic_model_quartet_object_4_model_normals[4] = {
ASSET_sand_ocean_basic_model_quartet_object_4_model_normals
};

NJS_MODEL sand_ocean_basic_model_quartet_object_4_model = {
#include "assets/stg21D/sand_ocean_basic_model_quartet_object_4_model.inc"
    sand_ocean_basic_model_quartet_object_4_model_fields_0(sand_ocean_basic_model_quartet_object_4_model_points, sand_ocean_basic_model_quartet_object_4_model_normals, (NJS_MESHSET*)&sand_ocean_basic_model_quartet_object_4_model_meshes, sand_ocean_basic_model_quartet_ninja_materials_3)
};

NJS_OBJECT sand_ocean_basic_model_quartet_object_4 = {
#include "assets/stg21D/sand_ocean_basic_model_quartet_object_4.inc"
    sand_ocean_basic_model_quartet_object_4_fields_0(&sand_ocean_basic_model_quartet_object_4_model, NULL, NULL)
};

PL_KILLCOLLI sand_ocean_basic_model_quartet_kill_collision_regions[5] = {
#include "assets/stg21D/sand_ocean_basic_model_quartet_kill_collision_regions.inc"
    { sand_ocean_basic_model_quartet_kill_collision_regions_fields_0(&sand_ocean_basic_model_quartet_object_1) },
    { sand_ocean_basic_model_quartet_kill_collision_regions_fields_1(&sand_ocean_basic_model_quartet_object_2) },
    { sand_ocean_basic_model_quartet_kill_collision_regions_fields_2(&sand_ocean_basic_model_quartet_object_3) },
    { sand_ocean_basic_model_quartet_kill_collision_regions_fields_3(&sand_ocean_basic_model_quartet_object_4) },
    { sand_ocean_basic_model_quartet_kill_collision_regions_fields_4(NULL) },
};

#include "assets/stg21D/stage_setup.inc"

#include "assets/stg21D/stage_lighting_coefficients.inc"

#include "samt/core.h"
#include "samt/sonic/light.h"

size_assert(LIGHT, 0x20);

LIGHT sand_ocean_stage_lighting_coefficients_lights[2] = {
ASSET_sand_ocean_stage_lighting_coefficients_lights
};
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/file_ctl.h>
#include <samt/sonic/c_colli/ccl_info.h>
#include <MAIN/stage_setup_api.h>
#include <common/trail_buffer_api.h>
#include <samt/sonic/land.h>
#include <samt/sonic/player.h>
#include <MAIN/player_object_callbacks.h>
#include <MAIN/stage_effect_callback_types.h>
#include <MAIN/scene_draw_api.h>
#include <samt/ninja/njmatrix.h>
#include <OBJECT/fog_data_gc.h>

#include <samt/sonic/camera.h>
#include <common/smoke_particle.h>
#include <common/player_dust.h>

extern GC_FOG_DATA sand_ocean_stage_scene_storage_fog_data;
extern OBJ_EDITTABLE *sand_ocean_stage_scene_storage_word_state;
extern OBJ_LANDTABLE sand_ocean_land_scene_models_land_table;
extern TEX_PVMTABLE ObjectTextureArchives[];
extern TEX_PVMTABLE BackgroundTextureArchives[];
extern NJS_TEXLIST **ObjectTextureGroups[];
extern NJS_TEXLIST **BackgroundTextureGroups[];
extern OBJ_ITEMTABLE sand_ocean_sc0008_set_object_table;
extern PATH_TAG *sand_ocean_kd_so_hosi_models_route_table[];
extern LIGHT sand_ocean_stage_lighting_coefficients_lights[];
extern PL_KILLCOLLI sand_ocean_basic_model_quartet_kill_collision_regions[];
extern char BgClipTaskName[];
extern char sand_ocean_stg21_light_bin_filename[];
extern char sand_ocean_s_ocean_adx_filename[];
extern char sand_ocean_t9_eggma_adx_filename[];
extern char BgExecTaskName[];
extern char sand_ocean_stg21_fog_bin_filename[];
extern char sand_ocean_mh0021_label[];
extern char sand_ocean_se_ac_so_mlt_text[];
extern s32 sand_ocean_stage_setup_signed_words[];
extern s32 CurrentCameraNumber;
#include <MAIN/camera_position_api.h>
extern NJS_TEXLIST sand_ocean_kd_so_hosi_models_texture_list_3;
extern NJS_TEXLIST sand_ocean_kd_so_hosi_models_texture_list_1;
extern NJS_TEXLIST sand_ocean_kd_so_hosi_models_texture_list_2;
extern NJS_TEXLIST sand_ocean_kd_so_hosi_models_texture_list_4;
extern NJS_CNK_MODEL sand_ocean_kd_so_hosi_models_chunk_model_3;
extern NJS_CNK_MODEL sand_ocean_kd_so_hosi_models_chunk_model_1;
extern NJS_CNK_MODEL sand_ocean_kd_so_hosi_models_chunk_model_2;
extern NJS_CNK_MODEL sand_ocean_kd_so_hosi_models_chunk_model_4;
void BgClip(task *);
void BgExec(task *);
void StageSetupDisplay(task *);
void StageSetupDestroy(task *);
void LandSetTableWithFarClip(const OBJ_LANDTABLE *, f32);
void gjSetAmbient(f32, f32, f32);
void DamegeRingScatter(s32);
void HUDItemIconAdd(s32, s32);
void BlendedRadiusChunkDraw(f32, f32);
s32 LoadStageLightFile(const char *);
s32 LoadStageDialogBanks(const char *);
void CreateFogManager(const char *, GC_FOG_DATA *);
void FogGCManagerFree(void);
void DestroyTaskLightController(void);
task *CreateTaskLightController(void);
void RegisterStagePlayerMotions(void);
void PlayerMotionShutdown(void);
void PrepareDaiModelColors(void);
void LoadTimedBurstTexture(void);
void FreeStageDialogBanks(void);
void DrawSandOceanAnimatedScenery(void);
s8 SoundStartOwnedFor(u32, const task *, s32, s16, s32);
const SE_TBL sand_ocean_stage_setup_sound_table[9] = {
ASSET_sand_ocean_stage_setup_sound_table
};
const SE_ENTRY sand_ocean_stage_setup_sound_entry = {
#include "assets/stg21D/sand_ocean_stage_setup_sound_entry.inc"
    sand_ocean_stage_setup_sound_entry_fields_0((SE_TBL *)sand_ocean_stage_setup_sound_table)
};
void LoadSandOceanStage(void)
{
    task *background;
    gjSetBackColor(0x70714, 0x70714, 0x70714);
    CreateElementalTask(IM_TWK, LEV_0, BgClip, BgClipTaskName);
    LandSetTableWithFarClip(&sand_ocean_land_scene_models_land_table, 5000.0f);
    LoadTextureResourceGroups(ObjectTextureArchives, ObjectTextureGroups);
    CheckTextureResourceGroupsLoaded(ObjectTextureArchives, ObjectTextureGroups);
    LoadTextureResourceGroups(BackgroundTextureArchives, BackgroundTextureGroups);
    CheckTextureResourceGroupsLoaded(BackgroundTextureArchives, BackgroundTextureGroups);
    sand_ocean_stage_scene_storage_word_state = set_read_stage(0, 2048);
    set_start(&sand_ocean_sc0008_set_object_table, sand_ocean_stage_scene_storage_word_state);
    LoadStageCameraArchive();
    CreateParticleCoreTask();
    gjSetAmbient(0.3f, 0.1f, 0.1f);
    SetCameraCollisionSecondPoint(0.0f, 1.0f, 0.0f);
    njCnkSetDirectLightIntensity(1.0f, 0.2f);
    njCnkSetDirectLightColor(1.0f, 1.0f, 1.0f);
    SetLightRecord(0, &sand_ocean_stage_lighting_coefficients_lights[0]);
    SetLightRecord(1, &sand_ocean_stage_lighting_coefficients_lights[1]);
    SetLightRecord(2, &sand_ocean_stage_lighting_coefficients_lights[0]);
    SetLightRecord(3, &sand_ocean_stage_lighting_coefficients_lights[0]);
    SetPlayerLightIndex(0, 0);
    SetPlayerLightIndex(0, 1);
    SetDefaultPlayerLightIndex(0);
    SetDefaultObjectLightIndex(2);
    LoadStageLightFile(sand_ocean_stg21_light_bin_filename);
    BGM_SetVolume(0);
    if (!sa2GameState.demoMode)
        StgPlayMusic(sand_ocean_s_ocean_adx_filename);
    else
        StgPlayMusic(sand_ocean_t9_eggma_adx_filename);
    path_create_manager(sand_ocean_kd_so_hosi_models_route_table);
    background = CreateElementalTask(IM_TWK, LEV_1, BgExec, BgExecTaskName);
    if (background) {
        background->disp = StageSetupDisplay;
        background->dest = StageSetupDestroy;
    }
    CreatePlayerFallDeathTask(sand_ocean_basic_model_quartet_kill_collision_regions);
    RegisterStagePlayerMotions();
    if (!stagePlayerEffectCallbacks.callback00)
        stagePlayerEffectCallbacks.callback00 = DamegeRingScatter;
    if (!stagePlayerEffectCallbacks.callback08)
        stagePlayerEffectCallbacks.callback08 = HUDItemIconAdd;
    if (!stagePlayerEffectCallbacks.callback28)
        stagePlayerEffectCallbacks.callback28 = BlendedRadiusChunkDraw;
    CreatePlayerDustTask(0, 0);
    if (sa2GameState.TWO_PLAYER == 1)
        CreatePlayerDustTask(1, 0);
    CreateFogManager(sand_ocean_stg21_fog_bin_filename, &sand_ocean_stage_scene_storage_fog_data);
    njDisableFog();
    gjSetFog();
    CreateTaskLightController();
    LoadStageDialogBanks(sand_ocean_mh0021_label);
    CreateBrokenDownSmoke(0, 0);
    chaos_drive_provider.message_widgets = CreateMessageWindowTask;
    chaos_drive_provider.allocate_trail = AL_TrailReservePoints;
    chaos_drive_provider.draw_trail = DrawStageTrailRibbon;
    chaos_drive_provider.dispose_trail = AL_TrailFree;
    chaos_drive_provider.get_hud_texture = NULL;
    chaos_drive_provider.get_number_icon = NULL;
    chaos_drive_provider.get_hud_mode = NULL;
    chaos_drive_provider.saveGarden = NULL;
    chaos_drive_provider.selectMode = NULL;
    chaos_drive_provider.waitTasks = NULL;
    chaos_drive_provider.pause = NULL;
    chaos_drive_provider.query = NULL;
    chaos_drive_provider.moviePauseWord = 0;
    chaos_drive_provider.reset = NULL;

    njClipZ(-3.0f, -50000.0f);
    SoundLoadMenuBank(sand_ocean_se_ac_so_mlt_text, &sand_ocean_stage_setup_sound_entry);
    sa2GameState.landMaskControlBytes[0] = 1;
    PrepareDaiModelColors();
    LoadTimedBurstTexture();
}

void CloseStageEnvironment(void)
{
    FreeStageDialogBanks();
    DestroyTaskLightController();
    FogGCManagerFree();
    njDisableFog();
    gjSetFog();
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
    if (sand_ocean_stage_scene_storage_word_state) {
        FreeResourceBuffer(sand_ocean_stage_scene_storage_word_state);
        sand_ocean_stage_scene_storage_word_state = 0;
    }
    DestroyLandManagerTask();
    PlayerMotionShutdown();
}

void StageMainUpdate(task *tp) { }

void BgExec(task *tp) { SoundStartOwnedFor(8, tp, 0, (short)sand_ocean_stage_setup_signed_words[0], 15); }



void StageSetupDestroy(task *tp)
{
}


void StageSetupDisplay(task *tp)
{
    NJS_POINT3 point;
    njDisableFog();
    gjSetFog();
    njSetTexture(&sand_ocean_kd_so_hosi_models_texture_list_3);
    njCnkDrawDirectModel(&sand_ocean_kd_so_hosi_models_chunk_model_3);
    if ((s32)sa2GameState.playerStatus.playerFlags[0] & 0x3E) {
        njSetTexture(&sand_ocean_kd_so_hosi_models_texture_list_1);
        njCnkDrawDirectModel(&sand_ocean_kd_so_hosi_models_chunk_model_1);
    }
    if ((s32)sa2GameState.playerStatus.playerFlags[0] & 0xC0) {
        njSetTexture(&sand_ocean_kd_so_hosi_models_texture_list_2);
        njCnkDrawDirectModel(&sand_ocean_kd_so_hosi_models_chunk_model_2);
    }
    njPushMatrixEx();
    njTranslate(NULL, -3500.0f, 4500.0f, -20000.0f);
    njGetTranslation(NULL, &point);
    njPushMatrixEx();
    njUnitMatrix(NULL);
    njTranslateEx(&point);
    njRotateX(NULL, 0x8000);
    njSetTexture(&sand_ocean_kd_so_hosi_models_texture_list_4);
    njCnkDrawDirectModel(&sand_ocean_kd_so_hosi_models_chunk_model_4);
    njPopMatrixEx();
    njPopMatrixEx();
    njEnableFog();
    gjSetFog();
    DrawSandOceanAnimatedScenery();
}

void BgClip(task *tp)
{
    const NJS_POINT3 *camera = &pCameraLocations[CurrentCameraNumber]->pos;
    NJS_POINT3 position = *camera;
    if (position.z > -1250.0f)
        sa2GameState.playerStatus.playerFlags[0] = 2;
    else if (position.z > -1925.0f)
        sa2GameState.playerStatus.playerFlags[0] = 4;
    else if (position.z > -2275.0f)
        sa2GameState.playerStatus.playerFlags[0] = 8;
    else if (position.z < -5930.0f && position.x < 3060.0f)
        sa2GameState.playerStatus.playerFlags[0] = 0x100;
    else if (position.x < 2510.0f)
        sa2GameState.playerStatus.playerFlags[0] = 0x10;
    else if (position.z > -4600.0f && position.x < 2860.0f)
        sa2GameState.playerStatus.playerFlags[0] = 0x20;
    else if (position.z > -4600.0f)
        sa2GameState.playerStatus.playerFlags[0] = 0x40;
    else
        sa2GameState.playerStatus.playerFlags[0] = 0x80;
}

size_assert(SUBPRG_HEADER, 24);
size_assert(CCL_INFO, 48);

SUBPRG_HEADER StageSubprogram = {
    "STG21   ", 0, {LoadSandOceanStage, CloseStageEnvironment, StageMainUpdate},
};

char BgClipTaskName[] __attribute__((aligned(4))) = "BgClip";
char sand_ocean_stg21_light_bin_filename[] __attribute__((aligned(4))) = "stg21_light.bin";
char sand_ocean_s_ocean_adx_filename[] __attribute__((aligned(4))) = "S_OCEAN.ADX";
char sand_ocean_t9_eggma_adx_filename[] __attribute__((aligned(4))) = "t9_eggma.ADX";
char BgExecTaskName[] __attribute__((aligned(4))) = "BgExec";
char sand_ocean_stg21_fog_bin_filename[] __attribute__((aligned(4))) = "stg21_fog.bin";
char sand_ocean_mh0021_label[] __attribute__((aligned(4))) = "mh0021";
char sand_ocean_se_ac_so_mlt_text[] __attribute__((aligned(4))) = "se_ac_so.mlt";
s32 sand_ocean_stage_setup_signed_words[1] = {
ASSET_sand_ocean_stage_setup_signed_words
};
s32 sand_ocean_global_light_player_hits[2] = {
ASSET_sand_ocean_global_light_player_hits
};
s32 sand_ocean_global_light_previous_hits[2] = {
ASSET_sand_ocean_global_light_previous_hits
};

CCL_INFO sand_ocean_stage_setup_collision_shapes[4] = {
ASSET_sand_ocean_stage_setup_collision_shapes
};




#include <samt/sonic/c_colli.h>
int32_t CheckRangeOut(task *);

extern task *GlobalLightManager;
extern char GlobalLightManagerName[];
void ObjectGlobalLightManager(task *);
void UpdateGlobalLightContacts(task *);
void GlobalLightDisplay(task *);
void CCL_CalcRangeFromWork(colliwk *);

extern CCL_INFO sand_ocean_stage_setup_collision_shapes[4];

void ObjectGLightSw(task *tp)
{
    taskwk *work = tp->twp;

    if (CheckRangeOut(tp))
        return;
    if (!GlobalLightManager) {
        task *manager = CreateElementalTask(2, 1, ObjectGlobalLightManager, GlobalLightManagerName);
        if (!manager)
            return;
        GlobalLightManager = manager;
    }
    work->wtimer = work->ang.z & 3;
    work->ang.x = 0;
    work->ang.z &= ~0xFF;
    CCL_Init(tp, &sand_ocean_stage_setup_collision_shapes[work->wtimer], 1, CID_OBJECT);
    work->cwp->info->a = work->scl.x;
    work->cwp->info->b = work->scl.y;
    work->cwp->info->c = work->scl.z;
    if (work->wtimer == 0)
        work->cwp->info->angz = work->ang.z;
    CCL_CalcRangeFromWork(work->cwp);
    tp->exec = UpdateGlobalLightContacts;
    tp->disp = GlobalLightDisplay;
}

void GlobalLightDisplay(task *tp)
{
}

#include <samt/core.h>


extern s32 sand_ocean_global_light_player_hits[2];
s32 CheckRangeOut(task *tp);
void UpdateGlobalLight(task *tp);

s32 IsGlobalLightPlayerHit(colliwk *cwp, s32 player)
{
    CCL_HIT_INFO *hit = cwp->hit_info;
    CCL_HIT_INFO *end = cwp->hit_info + 16;

    for (; hit < end; ++hit) {
        if (hit->hit_num == -1)
            break;
        if (hit->hit_tp->twp->cwp->id == 0 && hit->hit_num == 0 &&
            player == IsThisTaskPlayer(hit->hit_tp))
            return 1;
    }
    return 0;
}

void UpdateGlobalLightContacts(task *tp)
{
    colliwk *cwp = tp->twp->cwp;
    s32 player;

    if (CheckRangeOut(tp))
        return;

    for (player = 0; player < 2; ++player) {
        if (IsGlobalLightPlayerHit(cwp, player))
            sand_ocean_global_light_player_hits[player] = 1;
    }
    CCL_Entry(tp);
}

void ObjectGlobalLightManager(task *tp)
{
     tp ->exec = UpdateGlobalLight;
}


extern s32 sand_ocean_global_light_previous_hits[2];
extern s8 currentStageLightIndex;
void SetPlayerLightIndex(s32, s32);

/** Applies the region's player lighting on entry and restores the stage lighting on exit. */
void UpdateGlobalLight(task *tp)
{
    s32 player;

    for (player = 0; player < 2; ++player) {
        if (sand_ocean_global_light_player_hits[player]) {
            if (!sand_ocean_global_light_previous_hits[player])
                SetPlayerLightIndex(5, player);
        } else if (sand_ocean_global_light_previous_hits[player]) {
            SetPlayerLightIndex(currentStageLightIndex, player);
        }

        sand_ocean_global_light_previous_hits[player] = sand_ocean_global_light_player_hits[player];
        sand_ocean_global_light_player_hits[player] = 0;
    }
}




char GlobalLightManagerName[25] __attribute__((aligned(4))) = "ObjectGlobalLightManager";

task *GlobalLightManager;
