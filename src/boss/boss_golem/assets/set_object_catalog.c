#include "assets/Boss_GolemD/set_object_catalog.inc"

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
void ObjectSoapSw(task *tp);
void StageVolumeCreate(task *tp);
void RangeTaskInitialize(task *tp);
void StageGCResourceTaskInit(task *tp);
void CreateGolemPlatform(task *tp);

extern char egg_golem_sample_s_text[];
extern char egg_golem_sample_m_text[];
extern char egg_golem_sample_l_text[];
extern char egg_golem_samplesw_text[];
extern char egg_golem_light_sw_text[];
extern char egg_golem_modmod_text[];
extern char egg_golem_ring_text_1[];
extern char egg_golem_ringline_text[];
extern char egg_golem_ringcirc_text[];
extern char egg_golem_springa_text[];
extern char egg_golem_springb_text[];
extern char egg_golem_3_spring_label[];
extern char egg_golem_kasoku_text[];
extern char egg_golem_savepoint_text[];
extern char egg_golem_switch_text[];
extern char egg_golem_itembox_text[];
extern char egg_golem_itemboxair_text[];
extern char egg_golem_balloon_text[];
extern char egg_golem_ironball2_label[];
extern char egg_golem_bigjump_text[];
extern char egg_golem_rocketk_text[];
extern char egg_golem_misssile_text[];
extern char egg_golem_bunchin_text[];
extern char egg_golem_chaopipe_text[];
extern char egg_golem_ori_text[];
extern char egg_golem_contwood_text[];
extern char egg_golem_contiron_text[];
extern char egg_golem_skull_text[];
extern char egg_golem_udreel_text[];
extern char egg_golem_goalring_text[];
extern char egg_golem_emerald_text[];
extern char egg_golem_dynamite_text[];
extern char egg_golem_levupdai_text[];
extern char egg_golem_ring_text_2[];
extern char egg_golem_soap_sw_text[];
extern char egg_golem_stoplsd_text[];
extern char egg_golem_effobj0_label[];
extern char egg_golem_dmyobj_text[];
extern char egg_golem_ugokidai_text[];

OBJ_ITEMENTRY egg_golem_set_object_catalog_set_objects[46] = {
    { 3, 2, 0, 0.0f, ObjectSampleS, egg_golem_sample_s_text },
    { 3, 2, 0, 0.0f, ObjectSampleM, egg_golem_sample_m_text },
    { 3, 2, 0, 0.0f, ObjectSampleL, egg_golem_sample_l_text },
    { 3, 2, 0, 0.0f, ObjectSampleSW, egg_golem_samplesw_text },
    { 2, 2, 0, 0.0f, LightVolumeInit, egg_golem_light_sw_text },
    { 2, 2, 0, 0.0f, ChunkPropInitialize, egg_golem_modmod_text },
    { 2, 2, 0, 0.0f, Ring, egg_golem_ring_text_1 },
    { 2, 2, 0, 0.0f, RingPlacementWaveInit, egg_golem_ringline_text },
    { 2, 2, 0, 0.0f, RingPlacementCircleInit, egg_golem_ringcirc_text },
    { 2, 2, 0, 0.0f, ObjectSpring, egg_golem_springa_text },
    { 2, 2, 0, 0.0f, ObjectSpringB, egg_golem_springb_text },
    { 2, 2, 0, 0.0f, TripleSpring, egg_golem_3_spring_label },
    { 2, 2, 0, 0.0f, DashPadUpdate, egg_golem_kasoku_text },
    { 10, 2, 0, 0.0f, ObjectSavePoint, egg_golem_savepoint_text },
    { 2, 2, 0, 0.0f, BouncingSwitchExecutor, egg_golem_switch_text },
    { 2, 2, 0, 0.0f, GroundMonitorUpdate, egg_golem_itembox_text },
    { 2, 2, 1, 1000000.0f, ItemMonitorUpdate, egg_golem_itemboxair_text },
    { 2, 2, 0, 0.0f, FloatingRewardUpdate, egg_golem_balloon_text },
    { 2, 2, 0, 0.0f, RotatingPlatformInitialize, egg_golem_ironball2_label },
    { 6, 2, 0, 0.0f, MobileLandActorUpdate, egg_golem_bigjump_text },
    { 6, 2, 0, 0.0f, ObjectRocketLauncher, egg_golem_rocketk_text },
    { 6, 2, 0, 0.0f, ObjectRocketMissile, egg_golem_misssile_text },
    { 6, 2, 0, 0.0f, BunchinInitialize, egg_golem_bunchin_text },
    { 2, 2, 0, 0.0f, ObjectChaoPipe, egg_golem_chaopipe_text },
    { 2, 2, 0, 0.0f, ObjectOri, egg_golem_ori_text },
    { 2, 2, 0, 0.0f, ContainerWood, egg_golem_contwood_text },
    { 2, 2, 0, 0.0f, ContainerIron, egg_golem_contiron_text },
    { 2, 2, 0, 0.0f, OpacityChunkInitialize, egg_golem_skull_text },
    { 2, 2, 1, 100000000.0f, InitializeGolemLift, egg_golem_udreel_text },
    { 2, 2, 0, 0.0f, GoalRingGCInitialize, egg_golem_goalring_text },
    { 2, 2, 0, 0.0f, ObjectEmerald, egg_golem_emerald_text },
    { 2, 2, 0, 0.0f, PlacementTargetInit, egg_golem_dynamite_text },
    { 2, 2, 0, 0.0f, ObjectLevelUpItem, egg_golem_levupdai_text },
    { 2, 2, 16, 0.0f, Ring, egg_golem_ring_text_2 },
    { 2, 2, 16, 0.0f, Ring, egg_golem_ring_text_2 },
    { 2, 2, 16, 0.0f, Ring, egg_golem_ring_text_2 },
    { 2, 2, 16, 0.0f, Ring, egg_golem_ring_text_2 },
    { 2, 2, 16, 0.0f, Ring, egg_golem_ring_text_2 },
    { 2, 2, 16, 0.0f, Ring, egg_golem_ring_text_2 },
    { 2, 2, 16, 0.0f, Ring, egg_golem_ring_text_2 },
    { 2, 2, 16, 0.0f, Ring, egg_golem_ring_text_2 },
    { 2, 2, 0, 0.0f, ObjectSoapSw, egg_golem_soap_sw_text },
    { 2, 2, 0, 0.0f, StageVolumeCreate, egg_golem_stoplsd_text },
    { 2, 2, 0, 0.0f, RangeTaskInitialize, egg_golem_effobj0_label },
    { 2, 2, 2, 0.0f, StageGCResourceTaskInit, egg_golem_dmyobj_text },
    { 14, 2, 1, 1000000.0f, CreateGolemPlatform, egg_golem_ugokidai_text },
};

OBJ_ITEMTABLE egg_golem_set_object_catalog_set_object_table = {
#include "assets/Boss_GolemD/egg_golem_set_object_catalog_set_object_table.inc"
    egg_golem_set_object_catalog_set_object_table_fields_0(egg_golem_set_object_catalog_set_objects)
};

f32 golemArenaLiftPlacementRadius =
ASSET_lbl_87_data_CEF98
;
f32 golemArenaLiftPlacementHeight =
ASSET_lbl_87_data_CEF9C
;
f32 golemArenaLiftUpperTravel =
ASSET_lbl_87_data_CEFA0
;
Angle egg_golem_set_object_catalog_angles =
ASSET_egg_golem_set_object_catalog_angles
;

#include "assets/Boss_GolemD/pillar_textures.inc"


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

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv

extern char KdBs1Hasira4TextureName[15];
extern NJS_TEXNAME egg_golem_pillar_textures_texture_list_names[1];
extern NJS_TEXLIST egg_golem_pillar_textures_texture_list;
extern Sint16 egg_golem_chunk_vertex_model_chunk_model_1_polygons[138];

char KdBs1Hasira4TextureName[15] __attribute__((aligned(4))) = "kd_bs1_hasira4";

NJS_TEXNAME egg_golem_pillar_textures_texture_list_names[1] = {
#include "assets/Boss_GolemD/egg_golem_pillar_textures_texture_list_names.inc"
    { egg_golem_pillar_textures_texture_list_names_fields_0(KdBs1Hasira4TextureName) },
};

NJS_TEXLIST egg_golem_pillar_textures_texture_list = {
#include "assets/Boss_GolemD/egg_golem_pillar_textures_texture_list.inc"
    egg_golem_pillar_textures_texture_list_fields_0(egg_golem_pillar_textures_texture_list_names)
};

Sint16 egg_golem_chunk_vertex_model_chunk_model_1_polygons[138] = {
ASSET_egg_golem_chunk_vertex_model_chunk_model_1_polygons
};

#include "assets/Boss_GolemD/chunk_vertex_mod.inc"

/* Editable SDK scene assets recovered from original pointer graphs and GPU command streams. Historical asset names are unknown. */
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
typedef struct {
    Uint32 flags;
    void *entries;
} StagePlayerRegion;
typedef struct {Sint32 axis[3];} StageAxisMap;
typedef struct {
    Uint32 bindingWord;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *drawModel;
} SpringAssetBinding;
typedef struct {
    Uint32 flags;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *clip;
} ClipTextureBinding;
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#include <OBJECT/chunk_geometry.h>
typedef struct {
    Uint32 packed;
    NJS_POINT3 **slot;
} CONTROL_SLOT;
typedef struct {
    NJS_TEXLIST *list;
    Uint32 reserved;
} TextureListReference;


#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[40];
    Uint32 end;
} CnkDiffuseStream40;
extern Sint16 egg_golem_chunk_vertex_model_chunk_model_1_polygons[138];
extern CnkDiffuseStream40 egg_golem_chunk_vertex_model_vertex_list_1;
extern NJS_CNK_MODEL egg_golem_chunk_vertex_model_chunk_model_1;

CnkDiffuseStream40 egg_golem_chunk_vertex_model_vertex_list_1 = {
ASSET_egg_golem_chunk_vertex_model_vertex_list_1
};

NJS_CNK_MODEL egg_golem_chunk_vertex_model_chunk_model_1 = {
#include "assets/Boss_GolemD/egg_golem_chunk_vertex_model_chunk_model_1.inc"
    egg_golem_chunk_vertex_model_chunk_model_1_fields_0((Sint32*)&egg_golem_chunk_vertex_model_vertex_list_1, egg_golem_chunk_vertex_model_chunk_model_1_polygons)
};

typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[3];
} UVStrip3;
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[5];
} UVStrip5;
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[8];
} UVStrip8;
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[11];
} UVStrip11;
typedef struct {
    Sint16 stripnum;
    Sint16 stride;
    UVStrip3 strip0;
    UVStrip3 strip1;
    UVStrip11 strip2;
    UVStrip8 strip3;
    UVStrip3 strip4;
    UVStrip8 strip5;
    UVStrip5 strip6;
    UVStrip3 strip7;
} ArenaUvProgram;

size_assert(ArenaUvProgram, 0xD4);

ArenaUvProgram egg_golem_chunk_vertex_model_arena_uv_program_records = {
ASSET_egg_golem_chunk_vertex_model_arena_uv_program_records
};

UVCHANGEINFO egg_golem_chunk_vertex_model_uv_program = {
#include "assets/Boss_GolemD/egg_golem_chunk_vertex_model_uv_program.inc"
    egg_golem_chunk_vertex_model_uv_program_fields_0(NULL, (s16*)&egg_golem_chunk_vertex_model_arena_uv_program_records, NULL, NULL, NULL)
};

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[25];
    Uint32 end;
} CnkDiffuseStream25;
extern char KdBs1Hasira4TextureName[15];
extern char DzBs1Ryuusa0001TextureName[19];
extern NJS_TEXNAME egg_golem_chunk_vertex_model_texture_list_1_names[1];
extern NJS_TEXLIST egg_golem_chunk_vertex_model_texture_list_1;
extern Sint16 egg_golem_chunk_vertex_model_chunk_object_model_polygon_list[154];
extern CnkDiffuseStream25 egg_golem_chunk_vertex_model_vertex_list_2;
extern NJS_CNK_MODEL egg_golem_chunk_vertex_model_chunk_object_model;
extern NJS_CNK_OBJECT egg_golem_chunk_vertex_model_chunk_object;
extern NJS_TEXNAME egg_golem_chunk_vertex_model_texture_list_2_names[2];
extern NJS_TEXLIST egg_golem_chunk_vertex_model_texture_list_2;

char DzBs1Ryuusa0001TextureName[19] __attribute__((aligned(4))) = "dz_bs1_ryuusa_0001";

NJS_TEXNAME egg_golem_chunk_vertex_model_texture_list_1_names[1] = {
#include "assets/Boss_GolemD/egg_golem_chunk_vertex_model_texture_list_1_names.inc"
    { egg_golem_chunk_vertex_model_texture_list_1_names_fields_0(DzBs1Ryuusa0001TextureName) },
};

NJS_TEXLIST egg_golem_chunk_vertex_model_texture_list_1 = {
#include "assets/Boss_GolemD/egg_golem_chunk_vertex_model_texture_list_1.inc"
    egg_golem_chunk_vertex_model_texture_list_1_fields_0(egg_golem_chunk_vertex_model_texture_list_1_names)
};

Sint16 egg_golem_chunk_vertex_model_chunk_object_model_polygon_list[154] = {
ASSET_egg_golem_chunk_vertex_model_chunk_object_model_polygon_list
};

CnkDiffuseStream25 egg_golem_chunk_vertex_model_vertex_list_2 = {
ASSET_egg_golem_chunk_vertex_model_vertex_list_2
};

NJS_CNK_MODEL egg_golem_chunk_vertex_model_chunk_object_model = {
#include "assets/Boss_GolemD/egg_golem_chunk_vertex_model_chunk_object_model.inc"
    egg_golem_chunk_vertex_model_chunk_object_model_fields_0((Sint32*)&egg_golem_chunk_vertex_model_vertex_list_2, egg_golem_chunk_vertex_model_chunk_object_model_polygon_list)
};

NJS_CNK_OBJECT egg_golem_chunk_vertex_model_chunk_object = {
#include "assets/Boss_GolemD/egg_golem_chunk_vertex_model_chunk_object.inc"
    egg_golem_chunk_vertex_model_chunk_object_fields_0(&egg_golem_chunk_vertex_model_chunk_object_model, NULL, NULL)
};

NJS_TEXNAME egg_golem_chunk_vertex_model_texture_list_2_names[2] = {
#include "assets/Boss_GolemD/egg_golem_chunk_vertex_model_texture_list_2_names.inc"
    { egg_golem_chunk_vertex_model_texture_list_2_names_fields_0(DzBs1Ryuusa0001TextureName) },
    { egg_golem_chunk_vertex_model_texture_list_2_names_fields_1(KdBs1Hasira4TextureName) },
};

NJS_TEXLIST egg_golem_chunk_vertex_model_texture_list_2 = {
#include "assets/Boss_GolemD/egg_golem_chunk_vertex_model_texture_list_2.inc"
    egg_golem_chunk_vertex_model_texture_list_2_fields_0(egg_golem_chunk_vertex_model_texture_list_2_names)
};

extern NJS_TEXLIST egg_golem_pillar_textures_texture_list;

NJS_TEXLIST *egg_golem_chunk_vertex_model_texture_lists[3] = {
#include "assets/Boss_GolemD/egg_golem_chunk_vertex_model_texture_lists.inc"
    egg_golem_chunk_vertex_model_texture_lists_fields_0(&egg_golem_pillar_textures_texture_list, &egg_golem_chunk_vertex_model_texture_list_1),
};

#include "assets/Boss_GolemD/arena_background.inc"

#include <samt/core.h>
#include <samt/sonic/texture.h>

extern NJS_TEXLIST *egg_golem_chunk_vertex_model_texture_lists[];
extern NJS_TEXLIST egg_golem_chunk_vertex_model_texture_list_2;

NJS_TEXLIST **egg_golem_arena_background_textures_texture_lists[] = {
    egg_golem_chunk_vertex_model_texture_lists, NULL,
};

char egg_golem_bgbossgolem_text[] __attribute__((aligned(4))) = "bgbossgolem";

TEX_PVMTABLE egg_golem_arena_background_textures_texture_archive_table[] = {
    { egg_golem_bgbossgolem_text, &egg_golem_chunk_vertex_model_texture_list_2 },
    { NULL, NULL },
};

#include <samt/ninja/njbasic.h>
#include <samt/sonic/light.h>
#include <samt/sonic/player.h>


size_assert(NJS_MESHSET_GC24, 24);

NJS_MATERIAL egg_golem_arena_background_textures_materials[1] = {
ASSET_egg_golem_arena_background_textures_materials
};

Sint16 egg_golem_arena_background_textures_object_model_meshes_1_indices[6] = {
ASSET_egg_golem_arena_background_textures_object_model_meshes_1_indices
};

NJS_MESHSET_GC24 egg_golem_arena_background_textures_object_model_meshes[1] = {
#include "assets/Boss_GolemD/egg_golem_arena_background_textures_object_model_meshes.inc"
    { egg_golem_arena_background_textures_object_model_meshes_fields_0(egg_golem_arena_background_textures_object_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 egg_golem_arena_background_textures_points_1[4] = {
ASSET_egg_golem_arena_background_textures_points_1
};

NJS_VECTOR egg_golem_arena_background_textures_vectors[4] = {
ASSET_egg_golem_arena_background_textures_vectors
};

NJS_MODEL egg_golem_arena_background_textures_object_model = {
#include "assets/Boss_GolemD/egg_golem_arena_background_textures_object_model.inc"
    egg_golem_arena_background_textures_object_model_fields_0(egg_golem_arena_background_textures_points_1, egg_golem_arena_background_textures_vectors, (NJS_MESHSET*)&egg_golem_arena_background_textures_object_model_meshes, egg_golem_arena_background_textures_materials)
};

NJS_OBJECT egg_golem_arena_background_textures_object = {
#include "assets/Boss_GolemD/egg_golem_arena_background_textures_object.inc"
    egg_golem_arena_background_textures_object_fields_0(&egg_golem_arena_background_textures_object_model, NULL, NULL)
};

PL_KILLCOLLI egg_golem_arena_background_textures_kill_collision_regions[2] = {
#include "assets/Boss_GolemD/egg_golem_arena_background_textures_kill_collision_regions.inc"
    { egg_golem_arena_background_textures_kill_collision_regions_fields_0(&egg_golem_arena_background_textures_object) },
    { egg_golem_arena_background_textures_kill_collision_regions_fields_1(NULL) },
};

LIGHT egg_golem_arena_background_textures_lights[2] = {
ASSET_egg_golem_arena_background_textures_lights
};

NJS_POINT3 egg_golem_arena_background_textures_points_2 = {
ASSET_egg_golem_arena_background_textures_points_2
};

#include <samt/sonic/file_ctl.h>

void GolemStageInit(void);
void GolemStageExit(void);
void GolemStageCreateBoss(task *);

size_assert(SUBPRG_HEADER, 0x18);

SUBPRG_HEADER egg_golem_arena_background_textures_subprogram_entries = {
    "GOLEM   ", 0, { GolemStageInit, GolemStageExit, GolemStageCreateBoss },
};

char egg_golem_set_b_golem_s_bin_filename[] __attribute__((aligned(4))) = "set_b_Golem_s.bin";
char egg_golem_set_b_golem_u_bin_filename[] __attribute__((aligned(4))) = "set_b_Golem_u.bin";
char egg_golem_titletex_golem_texture_name[] __attribute__((aligned(4))) = "titletex_golem";
char egg_golem_boss_02b_adx_filename[] __attribute__((aligned(4))) = "boss_02b.adx";
char egg_golem_mh0054_label[] __attribute__((aligned(4))) = "mh0054";
char egg_golem_bg_exec_text[] __attribute__((aligned(4))) = "BgExec";
char egg_golem_se_ac_sgl_mlt_text[] __attribute__((aligned(4))) = "se_ac_sgl.mlt";
