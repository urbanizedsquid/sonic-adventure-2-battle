#include "assets/stg25D/texture_name.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include <stddef.h>

extern char death_chamber_flame01_label[8];
extern char death_chamber_flame02_label[8];
extern char death_chamber_flame03_label[8];
extern char death_chamber_flame04_label[8];
extern char death_chamber_flame05_label[8];
extern char death_chamber_flame06_label[8];
extern char death_chamber_flame07_label[8];
extern char death_chamber_flame08_label[8];
extern char death_chamber_flame09_label[8];
extern char death_chamber_flame10_label[8];
extern NJS_TEXNAME death_chamber_stage_texture_names_29[10];
extern NJS_TEXLIST death_chamber_stage_texture_lists_28;

char death_chamber_flame01_label[8] ATTRIBUTE_ALIGN(4) = "flame01";

char death_chamber_flame02_label[8] ATTRIBUTE_ALIGN(4) = "flame02";

char death_chamber_flame03_label[8] ATTRIBUTE_ALIGN(4) = "flame03";

char death_chamber_flame04_label[8] ATTRIBUTE_ALIGN(4) = "flame04";

char death_chamber_flame05_label[8] ATTRIBUTE_ALIGN(4) = "flame05";

char death_chamber_flame06_label[8] ATTRIBUTE_ALIGN(4) = "flame06";

char death_chamber_flame07_label[8] ATTRIBUTE_ALIGN(4) = "flame07";

char death_chamber_flame08_label[8] ATTRIBUTE_ALIGN(4) = "flame08";

char death_chamber_flame09_label[8] ATTRIBUTE_ALIGN(4) = "flame09";

char death_chamber_flame10_label[8] ATTRIBUTE_ALIGN(4) = "flame10";

NJS_TEXNAME death_chamber_stage_texture_names_29[10] = {
#include "assets/stg25D/death_chamber_stage_texture_names_29.inc"
    { death_chamber_stage_texture_names_29_fields_0(death_chamber_flame01_label) },
    { death_chamber_stage_texture_names_29_fields_1(death_chamber_flame02_label) },
    { death_chamber_stage_texture_names_29_fields_2(death_chamber_flame03_label) },
    { death_chamber_stage_texture_names_29_fields_3(death_chamber_flame04_label) },
    { death_chamber_stage_texture_names_29_fields_4(death_chamber_flame05_label) },
    { death_chamber_stage_texture_names_29_fields_5(death_chamber_flame06_label) },
    { death_chamber_stage_texture_names_29_fields_6(death_chamber_flame07_label) },
    { death_chamber_stage_texture_names_29_fields_7(death_chamber_flame08_label) },
    { death_chamber_stage_texture_names_29_fields_8(death_chamber_flame09_label) },
    { death_chamber_stage_texture_names_29_fields_9(death_chamber_flame10_label) },
};

NJS_TEXLIST death_chamber_stage_texture_lists_28 = {
#include "assets/stg25D/death_chamber_stage_texture_lists_28.inc"
    death_chamber_stage_texture_lists_28_fields_0(death_chamber_stage_texture_names_29)
};

typedef char NJS_TEXNAMESize[(sizeof(NJS_TEXNAME) == 12) ? 1 : -1];

typedef char NJS_TEXLISTSize[(sizeof(NJS_TEXLIST) == 8) ? 1 : -1];

#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/task.h"
#include "include/chao/shared/al_particle_gc_local.h"


extern NJS_TEXLIST death_chamber_stage_texture_lists_28;
extern s32 FallingParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR FallingParticleStyle = {
    0x1u, &death_chamber_stage_texture_lists_28, 0, 10,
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

NJS_TEXNAME death_chamber_stage_texture_names_30[8] = {
#include "assets/stg25D/death_chamber_stage_texture_names_30.inc"
    { death_chamber_stage_texture_names_30_fields_0(TextureNameExp01) },
    { death_chamber_stage_texture_names_30_fields_1(TextureNameExp02) },
    { death_chamber_stage_texture_names_30_fields_2(TextureNameExp03) },
    { death_chamber_stage_texture_names_30_fields_3(TextureNameExp04) },
    { death_chamber_stage_texture_names_30_fields_4(TextureNameExp05) },
    { death_chamber_stage_texture_names_30_fields_5(TextureNameExp06) },
    { death_chamber_stage_texture_names_30_fields_6(TextureNameExp07) },
    { death_chamber_stage_texture_names_30_fields_7(TextureNameExp08) },
};

NJS_TEXLIST death_chamber_stage_texture_lists_29 = {
#include "assets/stg25D/death_chamber_stage_texture_lists_29.inc"
    death_chamber_stage_texture_lists_29_fields_0(death_chamber_stage_texture_names_30)
};

extern s32 FlashParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR FlashParticleStyle = {
    0x101u, &death_chamber_stage_texture_lists_29, 0, 8,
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

char TextureNameItemp10ring[13] __attribute__((aligned(4))) = "itemp_10ring";
char TextureNameItemp20ring[13] __attribute__((aligned(4))) = "itemp_20ring";
char TextureNameItemp5ring[12] __attribute__((aligned(4))) = "itemp_5ring";
char TextureNameItempBarrier[14] __attribute__((aligned(4))) = "itemp_barrier";
char TextureNameItempBomb[11] __attribute__((aligned(4))) = "itemp_bomb";
char TextureNameItempLife[11] __attribute__((aligned(4))) = "itemp_life";
char TextureNameItempMagnet[13] __attribute__((aligned(4))) = "itemp_magnet";
char TextureNameItempRandomring[17] __attribute__((aligned(4))) = "itemp_randomring";
char TextureNameItempSpeed[12] __attribute__((aligned(4))) = "itemp_speed";
char TextureNameItempSuper[12] __attribute__((aligned(4))) = "itemp_super";
char TextureNameItemp1up[10] __attribute__((aligned(4))) = "itemp_1up";
char TextureNameItemp1up4[11] __attribute__((aligned(4))) = "itemp_1up4";
char TextureNameItemp1up3[11] __attribute__((aligned(4))) = "itemp_1up3";
char TextureNameItemp1up6[11] __attribute__((aligned(4))) = "itemp_1up6";
char TextureNameItemp1up2[11] __attribute__((aligned(4))) = "itemp_1up2";
char TextureNameItemp1up5[11] __attribute__((aligned(4))) = "itemp_1up5";

extern task* HUDItemIconTasks[2];
extern NJS_TEXLIST HUDItemIconTextures;
extern NJS_TEXTURE_VTX WorldItemIconVertices[4];
extern char TextureNameItemp10ring[13];
extern char TextureNameItemp20ring[13];
extern char TextureNameItemp5ring[12];
extern char TextureNameItempBarrier[14];
extern char TextureNameItempBomb[11];
extern char TextureNameItempLife[11];
extern char TextureNameItempMagnet[13];
extern char TextureNameItempRandomring[17];
extern char TextureNameItempSpeed[12];
extern char TextureNameItempSuper[12];
extern char TextureNameItemp1up[10];
extern char TextureNameItemp1up4[11];
extern char TextureNameItemp1up3[11];
extern char TextureNameItemp1up6[11];
extern char TextureNameItemp1up2[11];
extern char TextureNameItemp1up5[11];
extern NJS_TEXNAME death_chamber_stage_texture_names_31[19];

NJS_TEXNAME death_chamber_stage_texture_names_31[19] = {
#include "assets/stg25D/death_chamber_stage_texture_names_31.inc"
    { death_chamber_stage_texture_names_31_fields_0(TextureNameItemp10ring) },
    { death_chamber_stage_texture_names_31_fields_1(TextureNameItemp20ring) },
    { death_chamber_stage_texture_names_31_fields_2(TextureNameItemp5ring) },
    { death_chamber_stage_texture_names_31_fields_3(TextureNameItempBarrier) },
    { death_chamber_stage_texture_names_31_fields_4(TextureNameItempBomb) },
    { death_chamber_stage_texture_names_31_fields_5(TextureNameItempLife) },
    { death_chamber_stage_texture_names_31_fields_6(TextureNameItempMagnet) },
    { death_chamber_stage_texture_names_31_fields_7(TextureNameItempRandomring) },
    { death_chamber_stage_texture_names_31_fields_8(TextureNameItempSpeed) },
    { death_chamber_stage_texture_names_31_fields_9(TextureNameItempSuper) },
    { death_chamber_stage_texture_names_31_fields_10(TextureNameItemp1up) },
    { death_chamber_stage_texture_names_31_fields_11(TextureNameItemp1up4) },
    { death_chamber_stage_texture_names_31_fields_12(TextureNameItemp1up3) },
    { death_chamber_stage_texture_names_31_fields_13(TextureNameItemp1up6) },
    { death_chamber_stage_texture_names_31_fields_14(TextureNameItemp1up2) },
    { death_chamber_stage_texture_names_31_fields_15(TextureNameItemp1up5) },
    { death_chamber_stage_texture_names_31_fields_16(TextureNameItemp1up3) },
    { death_chamber_stage_texture_names_31_fields_17(TextureNameItemp1up6) },
    { death_chamber_stage_texture_names_31_fields_18(TextureNameItemp1up) },
};

NJS_TEXLIST HUDItemIconTextures = {
#include "assets/stg25D/HUDItemIconTextures.inc"
    HUDItemIconTextures_fields_0(death_chamber_stage_texture_names_31)
};

NJS_TEXTURE_VTX WorldItemIconVertices[4] = {
ASSET_WorldItemIconVertices
};

task* HUDItemIconTasks[2] = { NULL, NULL };

char HUDItemIconTaskName[15] __attribute__((aligned(4))) = "itemBoxManager";

#include "assets/stg25D/fogtask_man_exec_task.inc"


extern char death_chamber_kiran01_label[8];
extern char death_chamber_kiran02_label[8];

char death_chamber_kiran01_label[8] ATTRIBUTE_ALIGN(8) = "kiran01";

char death_chamber_kiran02_label[8] ATTRIBUTE_ALIGN(4) = "kiran02";

extern char death_chamber_kiran03_label[8];
extern char death_chamber_kiran04_label[8];
extern NJS_TEXNAME death_chamber_stage_texture_names_32[4];
extern NJS_TEXLIST death_chamber_stage_texture_lists_30;

char death_chamber_kiran03_label[8] ATTRIBUTE_ALIGN(4) = "kiran03";

char death_chamber_kiran04_label[8] ATTRIBUTE_ALIGN(4) = "kiran04";

NJS_TEXNAME death_chamber_stage_texture_names_32[4] = {
#include "assets/stg25D/death_chamber_stage_texture_names_32.inc"
    { death_chamber_stage_texture_names_32_fields_0(death_chamber_kiran01_label) },
    { death_chamber_stage_texture_names_32_fields_1(death_chamber_kiran02_label) },
    { death_chamber_stage_texture_names_32_fields_2(death_chamber_kiran03_label) },
    { death_chamber_stage_texture_names_32_fields_3(death_chamber_kiran04_label) },
};

NJS_TEXLIST death_chamber_stage_texture_lists_30 = {
#include "assets/stg25D/death_chamber_stage_texture_lists_30.inc"
    death_chamber_stage_texture_lists_30_fields_0(death_chamber_stage_texture_names_32)
};

typedef char NJS_TEXNAMESize[(sizeof(NJS_TEXNAME) == 12) ? 1 : -1];

typedef char NJS_TEXLISTSize[(sizeof(NJS_TEXLIST) == 8) ? 1 : -1];


extern NJS_TEXLIST death_chamber_stage_texture_lists_30;
s32 SparkParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR SparkParticleStyle = {
    0x1u, &death_chamber_stage_texture_lists_30, 0, 4,
    0.0700000003f, 0.980000019f, -0.00999999978f, 0.00499999989f,
    SparkParticleUpdate, 40000.0f, NULL, 0x0u, NULL, NULL,
};

Uint32 FogGCDensityModes[6] = {
ASSET_FogGCDensityModes
};

char FogGCExecutorName[12] __attribute__((aligned(4))) = "FogTaskExec";

char FogtaskManExecTaskName[15] __attribute__((aligned(4))) = "FogtaskManExec";

char TextureNameLens01[7] __attribute__((aligned(8))) = "lens01";
char TextureNameLens02[7] __attribute__((aligned(4))) = "lens02";
char TextureNameLens03[7] __attribute__((aligned(4))) = "lens03";
char TextureNameLens04[7] __attribute__((aligned(4))) = "lens04";
char TextureNameLens05[7] __attribute__((aligned(4))) = "lens05";
char TextureNameLens06[7] __attribute__((aligned(4))) = "lens06";
char TextureNameLens07[7] __attribute__((aligned(4))) = "lens07";
char TextureNamePanlight[9] __attribute__((aligned(4))) = "panlight";

NJS_TEXNAME death_chamber_stage_texture_names_33[8] = {
#include "assets/stg25D/death_chamber_stage_texture_names_33.inc"
    { death_chamber_stage_texture_names_33_fields_0(TextureNameLens01) },
    { death_chamber_stage_texture_names_33_fields_1(TextureNameLens02) },
    { death_chamber_stage_texture_names_33_fields_2(TextureNameLens03) },
    { death_chamber_stage_texture_names_33_fields_3(TextureNameLens04) },
    { death_chamber_stage_texture_names_33_fields_4(TextureNameLens05) },
    { death_chamber_stage_texture_names_33_fields_5(TextureNameLens06) },
    { death_chamber_stage_texture_names_33_fields_6(TextureNameLens07) },
    { death_chamber_stage_texture_names_33_fields_7(TextureNamePanlight) },
};
NJS_TEXLIST death_chamber_stage_texture_lists_31 = {
#include "assets/stg25D/death_chamber_stage_texture_lists_31.inc"
    death_chamber_stage_texture_lists_31_fields_0(death_chamber_stage_texture_names_33)
};

#include "OBJECT/particle_gc_phase_local.h"


extern NJS_TEXLIST death_chamber_surface_particle_settings_texture_list;
extern s32 FlutterParticleUpdateFading(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 FlutterParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

Uint32 death_chamber_ring_seed_color[2] __attribute__((aligned(8))) = {
ASSET_death_chamber_ring_seed_color
};

f32 death_chamber_ring_seed_drag =
ASSET_lbl_25_data_D2B70
;

f32 death_chamber_ring_seed_bounce =
ASSET_lbl_25_data_D2B74
;

f32 death_chamber_ring_seed_gravity =
ASSET_lbl_25_data_D2B78
;

char RingSeedTaskName[12] __attribute__((aligned(4))) = "LnSparkExec";

GC_FLOAT_PHASE_INITIAL death_chamber_stage_resources_particle_initial_state = {
#include "assets/stg25D/death_chamber_stage_resources_particle_initial_state.inc"
    death_chamber_stage_resources_particle_initial_state_fields_0(NULL)
};

AL_PARTICLE_GC_DESCRIPTOR FlutterParticleFadingStyle = {
    0x2u, &death_chamber_surface_particle_settings_texture_list, 0, 8,
    0.109999999f, 0.980000019f, 0.00650000013f, 0.0299999993f,
    FlutterParticleUpdateFading, 75000.0f, &death_chamber_stage_resources_particle_initial_state, 0x0u, NULL, NULL
};

AL_PARTICLE_GC_DESCRIPTOR FlutterParticleStyle = {
    0x2u, &death_chamber_surface_particle_settings_texture_list, 0, 8,
    0.0599999987f, 0.980000019f, -0.00100000005f, 0.0500000007f,
    FlutterParticleUpdate, 22500.0f, &death_chamber_stage_resources_particle_initial_state, 0x0u, NULL, NULL
};
