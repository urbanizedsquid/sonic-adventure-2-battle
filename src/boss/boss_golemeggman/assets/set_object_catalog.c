#include "assets/Boss_GolemED/set_object_catalog.inc"

#include "src/boss/boss_golemeggman/assets/golem_arena_set_names.inc"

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
void BouncingSwitchExecutor(task *tp);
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
void InitializeGolemLift(task *tp);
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
void StageGCResourceTaskInit(task *tp);
void CreateGolemPlatform(task *tp);

extern char egg_golem_eggman_sample_s_text[];
extern char egg_golem_eggman_sample_m_text[];
extern char egg_golem_eggman_sample_l_text[];
extern char egg_golem_eggman_samplesw_text[];
extern char egg_golem_eggman_light_sw_text[];
extern char egg_golem_eggman_modmod_text[];
extern char egg_golem_eggman_ring_text[];
extern char egg_golem_eggman_ringline_text[];
extern char egg_golem_eggman_ringcirc_text[];
extern char egg_golem_eggman_springa_text[];
extern char egg_golem_eggman_springb_text[];
extern char egg_golem_eggman_3_spring_label[];
extern char egg_golem_eggman_kasoku_text[];
extern char egg_golem_eggman_savepoint_text[];
extern char egg_golem_eggman_switch_text[];
extern char egg_golem_eggman_itembox_text[];
extern char egg_golem_eggman_itemboxair_text[];
extern char egg_golem_eggman_balloon_text[];
extern char egg_golem_eggman_ironball2_label[];
extern char egg_golem_eggman_bigjump_text[];
extern char egg_golem_eggman_rocketk_text[];
extern char egg_golem_eggman_misssile_text[];
extern char egg_golem_eggman_bunchin_text[];
extern char egg_golem_eggman_chaopipe_text[];
extern char egg_golem_eggman_ori_text[];
extern char egg_golem_eggman_contwood_text[];
extern char egg_golem_eggman_contiron_text[];
extern char egg_golem_eggman_skull_text[];
extern char egg_golem_eggman_udreel_text[];
extern char egg_golem_eggman_goalring_text[];
extern char egg_golem_eggman_emerald_text[];
extern char egg_golem_eggman_dynamite_text[];
extern char egg_golem_eggman_levupdai_text[];
extern char egg_golem_eggman_e_kumi_text[];
extern char egg_golem_eggman_e_emi_text[];
extern char egg_golem_eggman_e_ai_text[];
extern char egg_golem_eggman_e_kyoko_text[];
extern char egg_golem_eggman_e_namie_text[];
extern char egg_golem_eggman_e_shouko_text[];
extern char egg_golem_eggman_e_sw_shouko_text[];
extern char egg_golem_eggman_e_ghost_text[];
extern char egg_golem_eggman_soap_sw_text[];
extern char egg_golem_eggman_stoplsd_text[];
extern char egg_golem_eggman_effobj0_label[];
extern char egg_golem_eggman_dmyobj_text[];
extern char egg_golem_eggman_ugokidai_text[];

OBJ_ITEMENTRY egg_golem_eggman_set_object_catalog_set_objects[46] = {
    { 3, 2, 0, 0.0f, ObjectSampleS, egg_golem_eggman_sample_s_text },
    { 3, 2, 0, 0.0f, ObjectSampleM, egg_golem_eggman_sample_m_text },
    { 3, 2, 0, 0.0f, ObjectSampleL, egg_golem_eggman_sample_l_text },
    { 3, 2, 0, 0.0f, ObjectSampleSW, egg_golem_eggman_samplesw_text },
    { 2, 2, 0, 0.0f, LightVolumeInit, egg_golem_eggman_light_sw_text },
    { 2, 2, 0, 0.0f, ChunkPropInitialize, egg_golem_eggman_modmod_text },
    { 2, 2, 0, 0.0f, Ring, egg_golem_eggman_ring_text },
    { 2, 2, 0, 0.0f, RingPlacementWaveInit, egg_golem_eggman_ringline_text },
    { 2, 2, 0, 0.0f, RingPlacementCircleInit, egg_golem_eggman_ringcirc_text },
    { 2, 2, 0, 0.0f, ObjectSpring, egg_golem_eggman_springa_text },
    { 2, 2, 0, 0.0f, ObjectSpringB, egg_golem_eggman_springb_text },
    { 2, 2, 0, 0.0f, TripleSpring, egg_golem_eggman_3_spring_label },
    { 2, 2, 0, 0.0f, DashPadUpdate, egg_golem_eggman_kasoku_text },
    { 10, 2, 0, 0.0f, ObjectSavePoint, egg_golem_eggman_savepoint_text },
    { 2, 2, 0, 0.0f, BouncingSwitchExecutor, egg_golem_eggman_switch_text },
    { 2, 2, 0, 0.0f, GroundMonitorUpdate, egg_golem_eggman_itembox_text },
    { 2, 2, 1, 1000000.0f, ItemMonitorUpdate, egg_golem_eggman_itemboxair_text },
    { 2, 2, 0, 0.0f, FloatingRewardUpdate, egg_golem_eggman_balloon_text },
    { 2, 2, 0, 0.0f, RotatingPlatformInitialize, egg_golem_eggman_ironball2_label },
    { 6, 2, 0, 0.0f, MobileLandActorUpdate, egg_golem_eggman_bigjump_text },
    { 6, 2, 0, 0.0f, ObjectRocketLauncher, egg_golem_eggman_rocketk_text },
    { 6, 2, 0, 0.0f, ObjectRocketMissile, egg_golem_eggman_misssile_text },
    { 6, 2, 0, 0.0f, BunchinInitialize, egg_golem_eggman_bunchin_text },
    { 2, 2, 0, 0.0f, ObjectChaoPipe, egg_golem_eggman_chaopipe_text },
    { 2, 2, 0, 0.0f, ObjectOri, egg_golem_eggman_ori_text },
    { 2, 2, 0, 0.0f, ContainerWood, egg_golem_eggman_contwood_text },
    { 2, 2, 0, 0.0f, ContainerIron, egg_golem_eggman_contiron_text },
    { 2, 2, 0, 0.0f, OpacityChunkInitialize, egg_golem_eggman_skull_text },
    { 2, 2, 0, 0.0f, InitializeGolemLift, egg_golem_eggman_udreel_text },
    { 2, 2, 0, 0.0f, GoalRingGCInitialize, egg_golem_eggman_goalring_text },
    { 2, 2, 0, 0.0f, ObjectEmerald, egg_golem_eggman_emerald_text },
    { 2, 2, 0, 0.0f, PlacementTargetInit, egg_golem_eggman_dynamite_text },
    { 2, 2, 0, 0.0f, ObjectLevelUpItem, egg_golem_eggman_levupdai_text },
    { 2, 2, 4, 0.0f, EnemyKumi, egg_golem_eggman_e_kumi_text },
    { 2, 2, 4, 0.0f, ObjectEEmi, egg_golem_eggman_e_emi_text },
    { 2, 2, 4, 0.0f, PatrolShooterExecute, egg_golem_eggman_e_ai_text },
    { 2, 2, 4, 0.0f, HoverShooterExecute, egg_golem_eggman_e_kyoko_text },
    { 2, 2, 4, 0.0f, CompositeEnemyExecuteParent, egg_golem_eggman_e_namie_text },
    { 2, 2, 1, 4000000.0f, ObjectEShouko, egg_golem_eggman_e_shouko_text },
    { 2, 2, 0, 0.0f, EnemyShoukoTriggerInit, egg_golem_eggman_e_sw_shouko_text },
    { 2, 2, 4, 0.0f, ObjectEGhost, egg_golem_eggman_e_ghost_text },
    { 2, 2, 0, 0.0f, ObjectSoapSw, egg_golem_eggman_soap_sw_text },
    { 2, 2, 0, 0.0f, StageVolumeCreate, egg_golem_eggman_stoplsd_text },
    { 2, 2, 0, 0.0f, RangeTaskInitialize, egg_golem_eggman_effobj0_label },
    { 2, 2, 2, 0.0f, StageGCResourceTaskInit, egg_golem_eggman_dmyobj_text },
    { 14, 2, 1, 1000000.0f, CreateGolemPlatform, egg_golem_eggman_ugokidai_text },
};

OBJ_ITEMTABLE egg_golem_eggman_set_object_catalog_set_object_table = {
#include "assets/Boss_GolemED/egg_golem_eggman_set_object_catalog_set_object_table.inc"
    egg_golem_eggman_set_object_catalog_set_object_table_fields_0(egg_golem_eggman_set_object_catalog_set_objects)
};
f32 eggmanGolemArenaLiftPlacementRadius =
ASSET_lbl_88_data_CA478
;
f32 eggmanGolemArenaLiftPlacementHeight =
ASSET_lbl_88_data_CA47C
;
f32 eggmanGolemArenaLiftUpperTravel =
ASSET_lbl_88_data_CA480
;
s32 egg_golem_eggman_set_object_catalog_signed_words =
ASSET_egg_golem_eggman_set_object_catalog_signed_words
;

#include "assets/Boss_GolemED/hasira4_strip_t.inc"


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

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

extern char KdBs1Hasira4TextureName[15];
extern NJS_TEXNAME egg_golem_eggman_hasira4_strip_textures_texture_list_names[1];
extern NJS_TEXLIST egg_golem_eggman_hasira4_strip_textures_texture_list;
extern Sint16 egg_golem_eggman_arena_scene_models_chunk_model_1_polygons[138];

char KdBs1Hasira4TextureName[15] __attribute__((aligned(4))) = "kd_bs1_hasira4";

NJS_TEXNAME egg_golem_eggman_hasira4_strip_textures_texture_list_names[1] = {
#include "assets/Boss_GolemED/egg_golem_eggman_hasira4_strip_textures_texture_list_names.inc"
    { egg_golem_eggman_hasira4_strip_textures_texture_list_names_fields_0(KdBs1Hasira4TextureName) },
};

NJS_TEXLIST egg_golem_eggman_hasira4_strip_textures_texture_list = {
#include "assets/Boss_GolemED/egg_golem_eggman_hasira4_strip_textures_texture_list.inc"
    egg_golem_eggman_hasira4_strip_textures_texture_list_fields_0(egg_golem_eggman_hasira4_strip_textures_texture_list_names)
};

Sint16 egg_golem_eggman_arena_scene_models_chunk_model_1_polygons[138] = {
ASSET_egg_golem_eggman_arena_scene_models_chunk_model_1_polygons
};

#include "assets/Boss_GolemED/arena_scene_mod.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/uvcng.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[40];
    Uint32 end;
} CnkDiffuseStream40;
size_assert(CnkDiffuseStream40, 652);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[25];
    Uint32 end;
} CnkDiffuseStream25;
size_assert(CnkDiffuseStream25, 412);

extern Sint16 egg_golem_eggman_arena_scene_models_chunk_model_1_polygons[];
extern char KdBs1Hasira4TextureName[15];
extern NJS_TEXLIST egg_golem_eggman_hasira4_strip_textures_texture_list;

CnkDiffuseStream40 egg_golem_eggman_arena_scene_models_chunk_model_1_vertices = {
ASSET_egg_golem_eggman_arena_scene_models_chunk_model_1_vertices
};

NJS_CNK_MODEL egg_golem_eggman_arena_scene_models_chunk_model_1 = {
#include "assets/Boss_GolemED/egg_golem_eggman_arena_scene_models_chunk_model_1.inc"
    egg_golem_eggman_arena_scene_models_chunk_model_1_fields_0((Sint32*)&egg_golem_eggman_arena_scene_models_chunk_model_1_vertices, egg_golem_eggman_arena_scene_models_chunk_model_1_polygons)
};

Sint16 egg_golem_eggman_arena_scene_models_signed_halfwords[106] = {
ASSET_egg_golem_eggman_arena_scene_models_signed_halfwords
};

UVCHANGEINFO egg_golem_eggman_arena_scene_models_uv_program = {
#include "assets/Boss_GolemED/egg_golem_eggman_arena_scene_models_uv_program.inc"
    egg_golem_eggman_arena_scene_models_uv_program_fields_0(NULL, egg_golem_eggman_arena_scene_models_signed_halfwords, NULL, NULL, NULL)
};

char DzBs1Ryuusa0001TextureName[] __attribute__((aligned(4))) = "dz_bs1_ryuusa_0001";
NJS_TEXNAME egg_golem_eggman_arena_scene_models_texture_list_1_names[1] = {
#include "assets/Boss_GolemED/egg_golem_eggman_arena_scene_models_texture_list_1_names.inc"
    { egg_golem_eggman_arena_scene_models_texture_list_1_names_fields_0(DzBs1Ryuusa0001TextureName) },
};
NJS_TEXLIST egg_golem_eggman_arena_scene_models_texture_list_1 = {
#include "assets/Boss_GolemED/egg_golem_eggman_arena_scene_models_texture_list_1.inc"
    egg_golem_eggman_arena_scene_models_texture_list_1_fields_0(egg_golem_eggman_arena_scene_models_texture_list_1_names)
};

Sint16 egg_golem_eggman_arena_scene_models_chunk_object_model_polygons[154] = {
ASSET_egg_golem_eggman_arena_scene_models_chunk_object_model_polygons
};

CnkDiffuseStream25 egg_golem_eggman_arena_scene_models_chunk_object_model_vertices = {
ASSET_egg_golem_eggman_arena_scene_models_chunk_object_model_vertices
};

NJS_CNK_MODEL egg_golem_eggman_arena_scene_models_chunk_object_model = {
#include "assets/Boss_GolemED/egg_golem_eggman_arena_scene_models_chunk_object_model.inc"
    egg_golem_eggman_arena_scene_models_chunk_object_model_fields_0((Sint32*)&egg_golem_eggman_arena_scene_models_chunk_object_model_vertices, egg_golem_eggman_arena_scene_models_chunk_object_model_polygons)
};

NJS_CNK_OBJECT egg_golem_eggman_arena_scene_models_chunk_object = {
#include "assets/Boss_GolemED/egg_golem_eggman_arena_scene_models_chunk_object.inc"
    egg_golem_eggman_arena_scene_models_chunk_object_fields_0(&egg_golem_eggman_arena_scene_models_chunk_object_model)
};

NJS_TEXNAME egg_golem_eggman_arena_scene_models_texture_list_2_names[2] = {
#include "assets/Boss_GolemED/egg_golem_eggman_arena_scene_models_texture_list_2_names.inc"
    { egg_golem_eggman_arena_scene_models_texture_list_2_names_fields_0(DzBs1Ryuusa0001TextureName) },
    { egg_golem_eggman_arena_scene_models_texture_list_2_names_fields_1(KdBs1Hasira4TextureName) },
};

NJS_TEXLIST egg_golem_eggman_arena_scene_models_texture_list_2 = {
#include "assets/Boss_GolemED/egg_golem_eggman_arena_scene_models_texture_list_2.inc"
    egg_golem_eggman_arena_scene_models_texture_list_2_fields_0(egg_golem_eggman_arena_scene_models_texture_list_2_names)
};
NJS_TEXLIST *egg_golem_eggman_arena_scene_models_texture_lists[3] = {
#include "assets/Boss_GolemED/egg_golem_eggman_arena_scene_models_texture_lists.inc"
    egg_golem_eggman_arena_scene_models_texture_lists_fields_0(&egg_golem_eggman_hasira4_strip_textures_texture_list, &egg_golem_eggman_arena_scene_models_texture_list_1),
};

#include <samt/core.h>
#include <samt/sonic/texture.h>

extern NJS_TEXLIST *egg_golem_eggman_arena_scene_models_texture_lists[];
extern NJS_TEXLIST egg_golem_eggman_arena_scene_models_texture_list_2;

NJS_TEXLIST **egg_golem_eggman_arena_background_textures_texture_lists[] = {
    egg_golem_eggman_arena_scene_models_texture_lists, NULL,
};

char egg_golem_eggman_bgbossgoleme_text[] __attribute__((aligned(4))) = "bgbossgoleme";

TEX_PVMTABLE egg_golem_eggman_arena_background_textures_texture_archive_table[] = {
    { egg_golem_eggman_bgbossgoleme_text, &egg_golem_eggman_arena_scene_models_texture_list_2 },
    { NULL, NULL },
};

#include "assets/Boss_GolemED/arena_collision.inc"

#include "assets/Boss_GolemED/basic_model_obj.inc"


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

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24)==24)?1:-1];
extern NJS_MATERIAL egg_golem_eggman_basic_model_object_ninja_materials[1];
extern Sint16 egg_golem_eggman_basic_model_object_model_meshes_1_indices[6];
extern NJS_MESHSET_GC24 egg_golem_eggman_basic_model_object_model_meshes[1];
extern NJS_POINT3 egg_golem_eggman_basic_model_object_model_points[4];
extern NJS_VECTOR egg_golem_eggman_basic_model_object_model_normals[4];
extern NJS_MODEL egg_golem_eggman_basic_model_object_model;
extern NJS_OBJECT egg_golem_eggman_basic_model_object;

NJS_MATERIAL egg_golem_eggman_basic_model_object_ninja_materials[1] = {
ASSET_egg_golem_eggman_basic_model_object_ninja_materials
};

Sint16 egg_golem_eggman_basic_model_object_model_meshes_1_indices[6] = {
ASSET_egg_golem_eggman_basic_model_object_model_meshes_1_indices
};

NJS_MESHSET_GC24 egg_golem_eggman_basic_model_object_model_meshes[1] = {
#include "assets/Boss_GolemED/egg_golem_eggman_basic_model_object_model_meshes.inc"
    { egg_golem_eggman_basic_model_object_model_meshes_fields_0(egg_golem_eggman_basic_model_object_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 egg_golem_eggman_basic_model_object_model_points[4] = {
ASSET_egg_golem_eggman_basic_model_object_model_points
};

NJS_VECTOR egg_golem_eggman_basic_model_object_model_normals[4] = {
ASSET_egg_golem_eggman_basic_model_object_model_normals
};

NJS_MODEL egg_golem_eggman_basic_model_object_model = {
#include "assets/Boss_GolemED/egg_golem_eggman_basic_model_object_model.inc"
    egg_golem_eggman_basic_model_object_model_fields_0(egg_golem_eggman_basic_model_object_model_points, egg_golem_eggman_basic_model_object_model_normals, (NJS_MESHSET*)&egg_golem_eggman_basic_model_object_model_meshes, egg_golem_eggman_basic_model_object_ninja_materials)
};

NJS_OBJECT egg_golem_eggman_basic_model_object = {
#include "assets/Boss_GolemED/egg_golem_eggman_basic_model_object.inc"
    egg_golem_eggman_basic_model_object_fields_0(&egg_golem_eggman_basic_model_object_model, NULL, NULL)
};

#include "samt/core.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/player.h"
#include "samt/sonic/light.h"

extern NJS_OBJECT egg_golem_eggman_basic_model_object;

PL_KILLCOLLI egg_golem_eggman_arena_collision_and_lighting_kill_collision_regions[2] = {
    { 0x0103FFFF, &egg_golem_eggman_basic_model_object },
    { 0, NULL },
};

LIGHT egg_golem_eggman_arena_collision_and_lighting_lights[2] = {
ASSET_egg_golem_eggman_arena_collision_and_lighting_lights
};

NJS_VECTOR egg_golem_eggman_arena_collision_and_lighting_vectors = {
ASSET_egg_golem_eggman_arena_collision_and_lighting_vectors
};

#include <samt/sonic/file_ctl.h>

extern void GolemStageInit(void);
extern void GolemStageExit(void);
extern void GolemStageCreateBoss(task *);

SUBPRG_HEADER egg_golem_eggman_arena_collision_and_lighting_subprogram_entries = {
    "GOLEME  ", 0, { GolemStageInit, GolemStageExit, GolemStageCreateBoss },
};
char egg_golem_eggman_set_b_golem_e_s_bin_filename[20] __attribute__((aligned(4))) = "set_b_Golem_e_s.bin";

#include "assets/Boss_GolemED/arena_runtime_s.inc"
#include "assets/Boss_GolemED/arena_runtime_s_runtime_records.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njtexture.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[32];
    Uint32 end;
} CnkNormalStream32;
size_assert(CnkNormalStream32, 780);

char egg_golem_eggman_set_b_golem_e_u_bin_filename[] __attribute__((aligned(4))) = "set_b_Golem_e_u.bin";
char egg_golem_eggman_titletex_golem_texture_name[] __attribute__((aligned(4))) = "titletex_golem";
char egg_golem_eggman_boss_02b_adx_filename[] __attribute__((aligned(4))) = "boss_02b.adx";
char egg_golem_eggman_mh0057_label[] __attribute__((aligned(4))) = "mh0057";
char egg_golem_eggman_bg_exec_text[] __attribute__((aligned(4))) = "BgExec";
char egg_golem_eggman_se_ac_egl_mlt_text[] __attribute__((aligned(4))) = "se_ac_egl.mlt";

s32 egg_golem_eggman_arena_runtime_settings_signed_words_1 =
ASSET_egg_golem_eggman_arena_runtime_settings_signed_words_1
;
s32 egg_golem_eggman_arena_runtime_settings_signed_words_2 =
ASSET_egg_golem_eggman_arena_runtime_settings_signed_words_2
;
f32 egg_golem_eggman_create_golem_udreels_float_one_2 =
ASSET_egg_golem_eggman_create_golem_udreels_float_one_2
;
char egg_golem_eggman_object_golem_udreel_text[] __attribute__((aligned(4))) = "ObjectGolemUdreel";

NJS_VECTOR captureContactDirection __attribute__((aligned(8))) = {
ASSET_captureContactDirection
};

char egg_golem_eggman_bombfire_text_2[] __attribute__((aligned(8))) = "bombfire";
NJS_TEXNAME egg_golem_eggman_arena_runtime_settings_texture_names[1] = {
#include "assets/Boss_GolemED/egg_golem_eggman_arena_runtime_settings_texture_names.inc"
    { egg_golem_eggman_arena_runtime_settings_texture_names_fields_0(egg_golem_eggman_bombfire_text_2) },
};
NJS_TEXLIST groundMonitorBombfireTextureList = {
#include "assets/Boss_GolemED/shared_arena_runtime_settings_texture_lists_copy.inc"
    shared_arena_runtime_settings_texture_lists_copy_fields_0(egg_golem_eggman_arena_runtime_settings_texture_names)
};

Sint16 egg_golem_eggman_arena_runtime_settings_signed_halfwords[116] = {
ASSET_egg_golem_eggman_arena_runtime_settings_signed_halfwords
};

CnkNormalStream32 egg_golem_eggman_arena_runtime_settings_vertex_commands = {
ASSET_egg_golem_eggman_arena_runtime_settings_vertex_commands
};

NJS_CNK_MODEL shared_arena_runtime_settings_chunk_models = {
#include "assets/Boss_GolemED/shared_arena_runtime_settings_chunk_models.inc"
    shared_arena_runtime_settings_chunk_models_fields_0((Sint32*)&egg_golem_eggman_arena_runtime_settings_vertex_commands, egg_golem_eggman_arena_runtime_settings_signed_halfwords)
};

u32 shared_arena_runtime_settings_unsigned_words_1 =
ASSET_shared_arena_runtime_settings_unsigned_words_1
;
u32 shared_arena_runtime_settings_unsigned_words_2 =
ASSET_shared_arena_runtime_settings_unsigned_words_2
;
