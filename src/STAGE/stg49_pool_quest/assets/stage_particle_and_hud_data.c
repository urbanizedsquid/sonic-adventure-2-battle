#include "assets/stg49D/stage_particle_and_hud_data.inc"

#include "OBJECT/chunk_geometry.h"

#include "samt/sonic/task.h"

#include "include/chao/shared/al_particle_gc_local.h"

#include "OBJECT/particle_gc_phase_local.h"

#include "common/ef_crash3d.h"

#include "samt/sonic/c_colli/ccl_info.h"

size_assert(AL_PARTICLE_GC_DESCRIPTOR, 56);
extern NJS_TEXLIST aquatic_mine_2p_model_texture_list;

char TextureNameBombfire[9] __attribute__((aligned(4))) = "bombfire";

NJS_TEXNAME aquatic_mine_2p_stage_particle_and_hud_texture_names_01[1] = {
#include "assets/stg49D/aquatic_mine_2p_stage_particle_and_hud_texture_names_01.inc"
    { aquatic_mine_2p_stage_particle_and_hud_texture_names_01_fields_0(TextureNameBombfire) },
};

NJS_TEXLIST shared_bombfire_model_texture_list = {
#include "assets/stg49D/shared_bombfire_model_texture_list.inc"
    shared_bombfire_model_texture_list_fields_0(aquatic_mine_2p_stage_particle_and_hud_texture_names_01)
};

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[32];
    Uint32 end;
} CnkNormalStream32;

extern Sint16 pool_quest_bombfire_model_chunk_models_polygon_commands[116];
extern CnkNormalStream32 aquatic_mine_2p_stage_particle_and_hud_vertices;

Sint16 pool_quest_bombfire_model_chunk_models_polygon_commands[116] = {
ASSET_lbl_49_data_3ADC0
};

CnkNormalStream32 aquatic_mine_2p_stage_particle_and_hud_vertices = {
ASSET_aquatic_mine_2p_stage_particle_and_hud_vertices
};

NJS_CNK_MODEL shared_bombfire_model_chunk_models = {
#include "assets/stg49D/shared_bombfire_model_chunk_models.inc"
    shared_bombfire_model_chunk_models_fields_0((Sint32 *)&aquatic_mine_2p_stage_particle_and_hud_vertices, pool_quest_bombfire_model_chunk_models_polygon_commands)
};

Uint32 shared_bombfire_model_unsigned_words =
ASSET_shared_bombfire_model_unsigned_words
;
Uint32 shared_bombfire_blend_end_color = 0x10ffff80u;
Float debrisFragmentDrag __attribute__((aligned(8))) = 0.989000022f;
Float debrisFragmentGravity =
ASSET_debrisFragmentGravity
;
Sint32 debrisFragmentBaseLifetime =
ASSET_debrisFragmentBaseLifetime
;
Float debrisFragmentLifetimeVariation =
ASSET_debrisFragmentLifetimeVariation
;

DebrisAxisPermutation debrisFragmentAxisMap[6] = {
ASSET_debrisFragmentAxisMap
};

char debrisFragmentEffectTaskName[14] __attribute__((aligned(4))) = "EfCrash3DExec";

char TextureNameFlame01[8] __attribute__((aligned(4))) = "flame01";
char TextureNameFlame02[8] __attribute__((aligned(4))) = "flame02";
char TextureNameFlame03[8] __attribute__((aligned(4))) = "flame03";
char TextureNameFlame04[8] __attribute__((aligned(4))) = "flame04";
char TextureNameFlame05[8] __attribute__((aligned(4))) = "flame05";
char TextureNameFlame06[8] __attribute__((aligned(4))) = "flame06";
char TextureNameFlame07[8] __attribute__((aligned(4))) = "flame07";
char TextureNameFlame08[8] __attribute__((aligned(4))) = "flame08";
char TextureNameFlame09[8] __attribute__((aligned(4))) = "flame09";
char TextureNameFlame10[8] __attribute__((aligned(4))) = "flame10";

NJS_TEXNAME aquatic_mine_2p_stage_particle_and_hud_01_texture_names[10] = {
#include "assets/stg49D/aquatic_mine_2p_stage_particle_and_hud_01_texture_names.inc"
    { aquatic_mine_2p_stage_particle_and_hud_01_texture_names_fields_0(TextureNameFlame01) },
    { aquatic_mine_2p_stage_particle_and_hud_01_texture_names_fields_1(TextureNameFlame02) },
    { aquatic_mine_2p_stage_particle_and_hud_01_texture_names_fields_2(TextureNameFlame03) },
    { aquatic_mine_2p_stage_particle_and_hud_01_texture_names_fields_3(TextureNameFlame04) },
    { aquatic_mine_2p_stage_particle_and_hud_01_texture_names_fields_4(TextureNameFlame05) },
    { aquatic_mine_2p_stage_particle_and_hud_01_texture_names_fields_5(TextureNameFlame06) },
    { aquatic_mine_2p_stage_particle_and_hud_01_texture_names_fields_6(TextureNameFlame07) },
    { aquatic_mine_2p_stage_particle_and_hud_01_texture_names_fields_7(TextureNameFlame08) },
    { aquatic_mine_2p_stage_particle_and_hud_01_texture_names_fields_8(TextureNameFlame09) },
    { aquatic_mine_2p_stage_particle_and_hud_01_texture_names_fields_9(TextureNameFlame10) },
};

NJS_TEXLIST aquatic_mine_2p_stage_particle_and_hud_texture_list_01 = {
#include "assets/stg49D/aquatic_mine_2p_stage_particle_and_hud_texture_list_01.inc"
    aquatic_mine_2p_stage_particle_and_hud_texture_list_01_fields_0(aquatic_mine_2p_stage_particle_and_hud_01_texture_names)
};

extern s32 FallingParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR FallingParticleStyle = {
    0x1u, &aquatic_mine_2p_stage_particle_and_hud_texture_list_01, 0, 10,
    0.5f, 0.959999979f, 0.0399999991f, 0.219999999f,
    FallingParticleUpdate, 75000.0f, NULL, 0x0u, NULL, NULL,
};

char TextureNameExp01[6] __attribute__((aligned(4))) = "exp01";
char TextureNameExp02[6] __attribute__((aligned(4))) = "exp02";
char TextureNameExp03[6] __attribute__((aligned(4))) = "exp03";
char TextureNameExp04[6] __attribute__((aligned(4))) = "exp04";
char TextureNameExp05[6] __attribute__((aligned(4))) = "exp05";
char TextureNameExp06[6] __attribute__((aligned(4))) = "exp06";
char TextureNameExp07[6] __attribute__((aligned(4))) = "exp07";
char TextureNameExp08[6] __attribute__((aligned(4))) = "exp08";

NJS_TEXNAME aquatic_mine_2p_stage_particle_and_hud_02_texture_names[8] = {
#include "assets/stg49D/aquatic_mine_2p_stage_particle_and_hud_02_texture_names.inc"
    { aquatic_mine_2p_stage_particle_and_hud_02_texture_names_fields_0(TextureNameExp01) },
    { aquatic_mine_2p_stage_particle_and_hud_02_texture_names_fields_1(TextureNameExp02) },
    { aquatic_mine_2p_stage_particle_and_hud_02_texture_names_fields_2(TextureNameExp03) },
    { aquatic_mine_2p_stage_particle_and_hud_02_texture_names_fields_3(TextureNameExp04) },
    { aquatic_mine_2p_stage_particle_and_hud_02_texture_names_fields_4(TextureNameExp05) },
    { aquatic_mine_2p_stage_particle_and_hud_02_texture_names_fields_5(TextureNameExp06) },
    { aquatic_mine_2p_stage_particle_and_hud_02_texture_names_fields_6(TextureNameExp07) },
    { aquatic_mine_2p_stage_particle_and_hud_02_texture_names_fields_7(TextureNameExp08) },
};

NJS_TEXLIST aquatic_mine_2p_stage_particle_and_hud_texture_list_02 = {
#include "assets/stg49D/aquatic_mine_2p_stage_particle_and_hud_texture_list_02.inc"
    aquatic_mine_2p_stage_particle_and_hud_texture_list_02_fields_0(aquatic_mine_2p_stage_particle_and_hud_02_texture_names)
};

extern s32 FlashParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR FlashParticleStyle = {
    0x101u, &aquatic_mine_2p_stage_particle_and_hud_texture_list_02, 0, 8,
    0.400000006f, 1.0f, 0.0f, 0.0f,
    FlashParticleUpdate, 75000.0f, NULL, 0x0u, NULL, NULL,
};

char FlashManagerName[13] __attribute__((aligned(4))) = "FlashManager";

NJS_VECTOR FlashBurstHookData = {
ASSET_FlashBurstHookData
};
NJS_VECTOR FlashHookDataRecord = {
ASSET_FlashHookDataRecord
};

char aquatic_mine_2p_stage_particle_and_hud_itemp_10ring_name[13] __attribute__((aligned(4))) = "itemp_10ring";
char aquatic_mine_2p_stage_particle_and_hud_itemp_20ring_name[13] __attribute__((aligned(4))) = "itemp_20ring";
char aquatic_mine_2p_stage_particle_and_hud_itemp_5ring_name[12] __attribute__((aligned(4))) = "itemp_5ring";
char aquatic_mine_2p_stage_particle_and_hud_itemp_barrier_name[14] __attribute__((aligned(4))) = "itemp_barrier";
char aquatic_mine_2p_stage_particle_and_hud_itemp_bomb_name[11] __attribute__((aligned(4))) = "itemp_bomb";
char aquatic_mine_2p_stage_particle_and_hud_itemp_life_name[11] __attribute__((aligned(4))) = "itemp_life";
char aquatic_mine_2p_stage_particle_and_hud_itemp_magnet_name[13] __attribute__((aligned(4))) = "itemp_magnet";
char aquatic_mine_2p_stage_particle_and_hud_itemp_randomring_name[17] __attribute__((aligned(4))) = "itemp_randomring";
char aquatic_mine_2p_stage_particle_and_hud_itemp_speed_name[12] __attribute__((aligned(4))) = "itemp_speed";
char aquatic_mine_2p_stage_particle_and_hud_itemp_super_name[12] __attribute__((aligned(4))) = "itemp_super";
char aquatic_mine_2p_stage_particle_and_hud_itemp_1up_name[10] __attribute__((aligned(4))) = "itemp_1up";
char aquatic_mine_2p_stage_particle_and_hud_itemp_1up4_name[11] __attribute__((aligned(4))) = "itemp_1up4";
char aquatic_mine_2p_stage_particle_and_hud_itemp_1up3_name[11] __attribute__((aligned(4))) = "itemp_1up3";
char aquatic_mine_2p_stage_particle_and_hud_itemp_1up6_name[11] __attribute__((aligned(4))) = "itemp_1up6";
char aquatic_mine_2p_stage_particle_and_hud_itemp_1up2_name[11] __attribute__((aligned(4))) = "itemp_1up2";
char aquatic_mine_2p_stage_particle_and_hud_itemp_1up5_name[11] __attribute__((aligned(4))) = "itemp_1up5";

extern task* HUDItemIconTasks[2];
extern NJS_TEXLIST HUDItemIconTextures;
extern NJS_TEXTURE_VTX WorldItemIconVertices[4];
extern char aquatic_mine_2p_stage_particle_and_hud_itemp_10ring_name[13];
extern char aquatic_mine_2p_stage_particle_and_hud_itemp_20ring_name[13];
extern char aquatic_mine_2p_stage_particle_and_hud_itemp_5ring_name[12];
extern char aquatic_mine_2p_stage_particle_and_hud_itemp_barrier_name[14];
extern char aquatic_mine_2p_stage_particle_and_hud_itemp_bomb_name[11];
extern char aquatic_mine_2p_stage_particle_and_hud_itemp_life_name[11];
extern char aquatic_mine_2p_stage_particle_and_hud_itemp_magnet_name[13];
extern char aquatic_mine_2p_stage_particle_and_hud_itemp_randomring_name[17];
extern char aquatic_mine_2p_stage_particle_and_hud_itemp_speed_name[12];
extern char aquatic_mine_2p_stage_particle_and_hud_itemp_super_name[12];
extern char aquatic_mine_2p_stage_particle_and_hud_itemp_1up_name[10];
extern char aquatic_mine_2p_stage_particle_and_hud_itemp_1up4_name[11];
extern char aquatic_mine_2p_stage_particle_and_hud_itemp_1up3_name[11];
extern char aquatic_mine_2p_stage_particle_and_hud_itemp_1up6_name[11];
extern char aquatic_mine_2p_stage_particle_and_hud_itemp_1up2_name[11];
extern char aquatic_mine_2p_stage_particle_and_hud_itemp_1up5_name[11];
extern NJS_TEXNAME aquatic_mine_2p_stage_particle_and_hud_texture_names_02[19];

NJS_TEXNAME aquatic_mine_2p_stage_particle_and_hud_texture_names_02[19] = {
#include "assets/stg49D/aquatic_mine_2p_stage_particle_and_hud_texture_names_02.inc"
    { aquatic_mine_2p_stage_particle_and_hud_texture_names_02_fields_0(aquatic_mine_2p_stage_particle_and_hud_itemp_10ring_name) },
    { aquatic_mine_2p_stage_particle_and_hud_texture_names_02_fields_1(aquatic_mine_2p_stage_particle_and_hud_itemp_20ring_name) },
    { aquatic_mine_2p_stage_particle_and_hud_texture_names_02_fields_2(aquatic_mine_2p_stage_particle_and_hud_itemp_5ring_name) },
    { aquatic_mine_2p_stage_particle_and_hud_texture_names_02_fields_3(aquatic_mine_2p_stage_particle_and_hud_itemp_barrier_name) },
    { aquatic_mine_2p_stage_particle_and_hud_texture_names_02_fields_4(aquatic_mine_2p_stage_particle_and_hud_itemp_bomb_name) },
    { aquatic_mine_2p_stage_particle_and_hud_texture_names_02_fields_5(aquatic_mine_2p_stage_particle_and_hud_itemp_life_name) },
    { aquatic_mine_2p_stage_particle_and_hud_texture_names_02_fields_6(aquatic_mine_2p_stage_particle_and_hud_itemp_magnet_name) },
    { aquatic_mine_2p_stage_particle_and_hud_texture_names_02_fields_7(aquatic_mine_2p_stage_particle_and_hud_itemp_randomring_name) },
    { aquatic_mine_2p_stage_particle_and_hud_texture_names_02_fields_8(aquatic_mine_2p_stage_particle_and_hud_itemp_speed_name) },
    { aquatic_mine_2p_stage_particle_and_hud_texture_names_02_fields_9(aquatic_mine_2p_stage_particle_and_hud_itemp_super_name) },
    { aquatic_mine_2p_stage_particle_and_hud_texture_names_02_fields_10(aquatic_mine_2p_stage_particle_and_hud_itemp_1up_name) },
    { aquatic_mine_2p_stage_particle_and_hud_texture_names_02_fields_11(aquatic_mine_2p_stage_particle_and_hud_itemp_1up4_name) },
    { aquatic_mine_2p_stage_particle_and_hud_texture_names_02_fields_12(aquatic_mine_2p_stage_particle_and_hud_itemp_1up3_name) },
    { aquatic_mine_2p_stage_particle_and_hud_texture_names_02_fields_13(aquatic_mine_2p_stage_particle_and_hud_itemp_1up6_name) },
    { aquatic_mine_2p_stage_particle_and_hud_texture_names_02_fields_14(aquatic_mine_2p_stage_particle_and_hud_itemp_1up2_name) },
    { aquatic_mine_2p_stage_particle_and_hud_texture_names_02_fields_15(aquatic_mine_2p_stage_particle_and_hud_itemp_1up5_name) },
    { aquatic_mine_2p_stage_particle_and_hud_texture_names_02_fields_16(aquatic_mine_2p_stage_particle_and_hud_itemp_1up3_name) },
    { aquatic_mine_2p_stage_particle_and_hud_texture_names_02_fields_17(aquatic_mine_2p_stage_particle_and_hud_itemp_1up6_name) },
    { aquatic_mine_2p_stage_particle_and_hud_texture_names_02_fields_18(aquatic_mine_2p_stage_particle_and_hud_itemp_1up_name) },
};

NJS_TEXLIST HUDItemIconTextures = {
#include "assets/stg49D/HUDItemIconTextures.inc"
    HUDItemIconTextures_fields_0(aquatic_mine_2p_stage_particle_and_hud_texture_names_02)
};

NJS_TEXTURE_VTX WorldItemIconVertices[4] = {
ASSET_WorldItemIconVertices
};

task* HUDItemIconTasks[2] = { NULL, NULL };

char HUDItemIconTaskName[15] __attribute__((aligned(4))) = "itemBoxManager";

char aquatic_mine_2p_stage_particle_and_hud_kiran01_name[8] __attribute__((aligned(8))) = "kiran01";
char aquatic_mine_2p_stage_particle_and_hud_kiran02_name[8] __attribute__((aligned(4))) = "kiran02";
char aquatic_mine_2p_stage_particle_and_hud_kiran03_name[8] __attribute__((aligned(4))) = "kiran03";
char aquatic_mine_2p_stage_particle_and_hud_kiran04_name[8] __attribute__((aligned(4))) = "kiran04";

NJS_TEXNAME aquatic_mine_2p_stage_particle_and_hud_03_texture_names[4] = {
#include "assets/stg49D/aquatic_mine_2p_stage_particle_and_hud_03_texture_names.inc"
    { aquatic_mine_2p_stage_particle_and_hud_03_texture_names_fields_0(aquatic_mine_2p_stage_particle_and_hud_kiran01_name) },
    { aquatic_mine_2p_stage_particle_and_hud_03_texture_names_fields_1(aquatic_mine_2p_stage_particle_and_hud_kiran02_name) },
    { aquatic_mine_2p_stage_particle_and_hud_03_texture_names_fields_2(aquatic_mine_2p_stage_particle_and_hud_kiran03_name) },
    { aquatic_mine_2p_stage_particle_and_hud_03_texture_names_fields_3(aquatic_mine_2p_stage_particle_and_hud_kiran04_name) },
};

NJS_TEXLIST aquatic_mine_2p_stage_particle_and_hud_texture_list_03 = {
#include "assets/stg49D/aquatic_mine_2p_stage_particle_and_hud_texture_list_03.inc"
    aquatic_mine_2p_stage_particle_and_hud_texture_list_03_fields_0(aquatic_mine_2p_stage_particle_and_hud_03_texture_names)
};

extern s32 SparkParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR SparkParticleStyle = {
    0x1u, &aquatic_mine_2p_stage_particle_and_hud_texture_list_03, 0, 4,
    0.0700000003f, 0.980000019f, -0.00999999978f, 0.00499999989f,
    SparkParticleUpdate, 40000.0f, NULL, 0x0u, NULL, NULL,
};

Uint32 FogGCDensityModes[6] = {
ASSET_FogGCDensityModes
};

char FogGCExecutorName[12] __attribute__((aligned(4))) = "FogTaskExec";
char aquatic_mine_2p_stage_particle_and_hud_fogtaskmanexec_name[15] __attribute__((aligned(4))) = "FogtaskManExec";

Uint32 pool_quest_ring_seed_color[2] __attribute__((aligned(8))) = {
ASSET_lbl_49_data_3B758
};

Float RingSeedDrag =
ASSET_RingSeedDrag
;
Float RingSeedBounce =
ASSET_RingSeedBounce
;
Float RingSeedGravity =
ASSET_RingSeedGravity
;
char RingSeedTaskName[12] __attribute__((aligned(4))) = "LnSparkExec";

GC_FLOAT_PHASE_INITIAL aquatic_mine_2p_stage_particle_and_hud_gc_float_phase_initial = { 0, 1.0f, { 0.0f, 0.0f, 0.0f }, 0xB0080810u, 0.0f, 16384, { 0.0f, 0.0f, 0.0f }, 0, NULL, 0u, 0.0f };

extern s32 FlutterParticleUpdateFading(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 FlutterParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR aquatic_mine_2p_stage_particle_and_hud_particle_descriptors_01 = {
    0x2u, &aquatic_mine_2p_model_texture_list, 0, 8,
    0.109999999f, 0.980000019f, 0.00650000013f, 0.0299999993f,
    FlutterParticleUpdateFading, 75000.0f, &aquatic_mine_2p_stage_particle_and_hud_gc_float_phase_initial, 0x0u, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR aquatic_mine_2p_stage_particle_and_hud_particle_descriptors_02 = {
    0x2u, &aquatic_mine_2p_model_texture_list, 0, 8,
    0.0599999987f, 0.980000019f, -0.00100000005f, 0.0500000007f,
    FlutterParticleUpdate, 22500.0f, &aquatic_mine_2p_stage_particle_and_hud_gc_float_phase_initial, 0x0u, NULL, NULL,
};

task *aquatic_mine_2p_stage_particle_and_hud_task_pointers[2] = { NULL, NULL };

char aquatic_mine_2p_stage_particle_and_hud_muddyexec_name[10] __attribute__((aligned(4))) = "MuddyExec";

CCL_INFO collisionSphereInfo[1] = {
ASSET_collisionSphereInfo
};
CCL_INFO collisionCylinderInfo[1] = {
ASSET_collisionCylinderInfo
};
CCL_INFO collisionRectangleInfo[1] = {
ASSET_collisionRectangleInfo
};
CCL_INFO collisionWallInfo[1] = {
ASSET_collisionWallInfo
};
CCL_INFO collisionWallCircleInfo[1] = {
ASSET_collisionWallCircleInfo
};

char TextureNameRing01[7] __attribute__((aligned(4))) = "ring01";
char TextureNameRing02[7] __attribute__((aligned(4))) = "ring02";
char TextureNameRing03[7] __attribute__((aligned(4))) = "ring03";
char TextureNameRing04[7] __attribute__((aligned(4))) = "ring04";
char TextureNameRing05[7] __attribute__((aligned(4))) = "ring05";
char TextureNameRing06[7] __attribute__((aligned(4))) = "ring06";
char TextureNameRing07[7] __attribute__((aligned(4))) = "ring07";
char TextureNameRing08[7] __attribute__((aligned(4))) = "ring08";

NJS_TEXNAME aquatic_mine_2p_stage_particle_and_hud_texture_names_03[8] = {
#include "assets/stg49D/aquatic_mine_2p_stage_particle_and_hud_texture_names_03.inc"
    { aquatic_mine_2p_stage_particle_and_hud_texture_names_03_fields_0(TextureNameRing01) },
    { aquatic_mine_2p_stage_particle_and_hud_texture_names_03_fields_1(TextureNameRing02) },
    { aquatic_mine_2p_stage_particle_and_hud_texture_names_03_fields_2(TextureNameRing03) },
    { aquatic_mine_2p_stage_particle_and_hud_texture_names_03_fields_3(TextureNameRing04) },
    { aquatic_mine_2p_stage_particle_and_hud_texture_names_03_fields_4(TextureNameRing05) },
    { aquatic_mine_2p_stage_particle_and_hud_texture_names_03_fields_5(TextureNameRing06) },
    { aquatic_mine_2p_stage_particle_and_hud_texture_names_03_fields_6(TextureNameRing07) },
    { aquatic_mine_2p_stage_particle_and_hud_texture_names_03_fields_7(TextureNameRing08) },
};

NJS_TEXLIST RingGroupTextures = {
#include "assets/stg49D/RingGroupTextures.inc"
    RingGroupTextures_fields_0(aquatic_mine_2p_stage_particle_and_hud_texture_names_03)
};

extern s32 SineParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 SineParticleUpdateFast(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR SineParticleStyle = {
    0x1u, &RingGroupTextures, 0, 8,
    0.0900000036f, 0.980000019f, -0.00999999978f, 0.00100000005f,
    SineParticleUpdate, 40000.0f, NULL, 0x0u, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR SineParticleFastStyle = {
    0x1u, &RingGroupTextures, 0, 8,
    0.400000006f, 0.970000029f, -0.00150000001f, 0.00499999989f,
    SineParticleUpdateFast, 90000.0f, NULL, 0x0u, NULL, NULL,
};

char TextureNameRoketthrust01[14] __attribute__((aligned(4))) = "roketthrust01";
char TextureNameRoketthrust02[14] __attribute__((aligned(4))) = "roketthrust02";
char TextureNameRoketthrust03[14] __attribute__((aligned(4))) = "roketthrust03";
char TextureNameRoketthrust04[14] __attribute__((aligned(4))) = "roketthrust04";
char TextureNameRoketthrust05[14] __attribute__((aligned(4))) = "roketthrust05";
char TextureNameRoketthrust06[14] __attribute__((aligned(4))) = "roketthrust06";
char TextureNameRoketthrust07[14] __attribute__((aligned(4))) = "roketthrust07";
char TextureNameRoketthrust08[14] __attribute__((aligned(4))) = "roketthrust08";

NJS_TEXNAME aquatic_mine_2p_stage_particle_and_hud_04_texture_names[8] = {
#include "assets/stg49D/aquatic_mine_2p_stage_particle_and_hud_04_texture_names.inc"
    { aquatic_mine_2p_stage_particle_and_hud_04_texture_names_fields_0(TextureNameRoketthrust01) },
    { aquatic_mine_2p_stage_particle_and_hud_04_texture_names_fields_1(TextureNameRoketthrust02) },
    { aquatic_mine_2p_stage_particle_and_hud_04_texture_names_fields_2(TextureNameRoketthrust03) },
    { aquatic_mine_2p_stage_particle_and_hud_04_texture_names_fields_3(TextureNameRoketthrust04) },
    { aquatic_mine_2p_stage_particle_and_hud_04_texture_names_fields_4(TextureNameRoketthrust05) },
    { aquatic_mine_2p_stage_particle_and_hud_04_texture_names_fields_5(TextureNameRoketthrust06) },
    { aquatic_mine_2p_stage_particle_and_hud_04_texture_names_fields_6(TextureNameRoketthrust07) },
    { aquatic_mine_2p_stage_particle_and_hud_04_texture_names_fields_7(TextureNameRoketthrust08) },
};

NJS_TEXLIST aquatic_mine_2p_stage_particle_and_hud_texture_list_04 = {
#include "assets/stg49D/aquatic_mine_2p_stage_particle_and_hud_texture_list_04.inc"
    aquatic_mine_2p_stage_particle_and_hud_texture_list_04_fields_0(aquatic_mine_2p_stage_particle_and_hud_04_texture_names)
};

extern s32 DriftUpdateParticle(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 FloorDriftParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR DriftParticleStyle = {
    0x1u, &aquatic_mine_2p_stage_particle_and_hud_texture_list_04, 0, 8,
    0.5f, 0.930000007f, 0.00700000022f, 0.0700000003f,
    DriftUpdateParticle, 22500.0f, NULL, 0x0u, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR FloorDriftParticleStyle = {
    0x1u, &aquatic_mine_2p_stage_particle_and_hud_texture_list_04, 0, 8,
    0.600000024f, 0.949999988f, 0.00800000038f, 0.0700000003f,
    FloorDriftParticleUpdate, 22500.0f, NULL, 0x0u, NULL, NULL,
};

char TextureNameSnowp01[8] __attribute__((aligned(4))) = "snowp01";
char TextureNameSnowp02[8] __attribute__((aligned(4))) = "snowp02";
char TextureNameSnowp03[8] __attribute__((aligned(4))) = "snowp03";
char TextureNameSnowp04[8] __attribute__((aligned(4))) = "snowp04";
char TextureNameSnowp05[8] __attribute__((aligned(4))) = "snowp05";
char TextureNameSnowp06[8] __attribute__((aligned(4))) = "snowp06";
char TextureNameSnowp07[8] __attribute__((aligned(4))) = "snowp07";
char TextureNameSnowp08[8] __attribute__((aligned(4))) = "snowp08";

NJS_TEXNAME aquatic_mine_2p_stage_particle_and_hud_05_texture_names[8] = {
#include "assets/stg49D/aquatic_mine_2p_stage_particle_and_hud_05_texture_names.inc"
    { aquatic_mine_2p_stage_particle_and_hud_05_texture_names_fields_0(TextureNameSnowp01) },
    { aquatic_mine_2p_stage_particle_and_hud_05_texture_names_fields_1(TextureNameSnowp02) },
    { aquatic_mine_2p_stage_particle_and_hud_05_texture_names_fields_2(TextureNameSnowp03) },
    { aquatic_mine_2p_stage_particle_and_hud_05_texture_names_fields_3(TextureNameSnowp04) },
    { aquatic_mine_2p_stage_particle_and_hud_05_texture_names_fields_4(TextureNameSnowp05) },
    { aquatic_mine_2p_stage_particle_and_hud_05_texture_names_fields_5(TextureNameSnowp06) },
    { aquatic_mine_2p_stage_particle_and_hud_05_texture_names_fields_6(TextureNameSnowp07) },
    { aquatic_mine_2p_stage_particle_and_hud_05_texture_names_fields_7(TextureNameSnowp08) },
};

NJS_TEXLIST aquatic_mine_2p_stage_particle_and_hud_texture_list_05 = {
#include "assets/stg49D/aquatic_mine_2p_stage_particle_and_hud_texture_list_05.inc"
    aquatic_mine_2p_stage_particle_and_hud_texture_list_05_fields_0(aquatic_mine_2p_stage_particle_and_hud_05_texture_names)
};

extern s32 SnowParticleUpdateFading(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 SnowParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 SnowParticleUpdateColored(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR SnowParticleFadingStyle = {
    0x1u, &aquatic_mine_2p_stage_particle_and_hud_texture_list_05, 0, 8,
    0.25f, 0.970000029f, 0.00800000038f, 0.349999994f,
    SnowParticleUpdateFading, 75000.0f, NULL, 0x0u, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR SnowParticleStyle = {
    0x1u, &aquatic_mine_2p_stage_particle_and_hud_texture_list_05, 0, 8,
    0.200000003f, 0.959999979f, 0.00650000013f, 0.0500000007f,
    SnowParticleUpdate, 22500.0f, NULL, 0x0u, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR SnowParticleColoredStyle = {
    0x101u, &aquatic_mine_2p_stage_particle_and_hud_texture_list_05, 0, 8,
    0.200000003f, 0.959999979f, 0.00650000013f, 0.0500000007f,
    SnowParticleUpdateColored, 75000.0f, NULL, 0x0u, NULL, NULL,
};

Uint32 SnowParticleColor =
ASSET_SnowParticleColor
;
