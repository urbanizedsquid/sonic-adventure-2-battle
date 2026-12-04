#include "assets/stg55D/stage_particle_controls.inc"

#include "OBJECT/chunk_geometry.h"

#include "samt/sonic/task.h"

#include "include/chao/shared/al_particle_gc_local.h"

#include "OBJECT/particle_gc_phase_local.h"

#include "common/ef_crash3d.h"

#include "samt/sonic/c_colli/ccl_info.h"

size_assert(AL_PARTICLE_GC_DESCRIPTOR, 56);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[32];
    Uint32 end;
} CnkNormalStream32;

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

NJS_TEXNAME lost_colony_2p_stage_particle_controls_texture_descriptors_01[10] = {
    { TextureNameFlame01, 0x0u, 0x0u },
    { TextureNameFlame02, 0x0u, 0x0u },
    { TextureNameFlame03, 0x0u, 0x0u },
    { TextureNameFlame04, 0x0u, 0x0u },
    { TextureNameFlame05, 0x0u, 0x0u },
    { TextureNameFlame06, 0x0u, 0x0u },
    { TextureNameFlame07, 0x0u, 0x0u },
    { TextureNameFlame08, 0x0u, 0x0u },
    { TextureNameFlame09, 0x0u, 0x0u },
    { TextureNameFlame10, 0x0u, 0x0u },
};

NJS_TEXLIST LostColony2pStageParticleControlsTextureList_01 = {
#include "assets/stg55D/LostColony2pStageParticleControlsTextureList_01.inc"
    LostColony2pStageParticleControlsTextureList_01_fields_0(lost_colony_2p_stage_particle_controls_texture_descriptors_01)
};

extern s32 FallingParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR FallingParticleStyle = {
    0x1u, &LostColony2pStageParticleControlsTextureList_01, 0, 10,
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

NJS_TEXNAME lost_colony_2p_stage_particle_controls_texture_descriptors_02[8] = {
    { TextureNameExp01, 0x0u, 0x0u },
    { TextureNameExp02, 0x0u, 0x0u },
    { TextureNameExp03, 0x0u, 0x0u },
    { TextureNameExp04, 0x0u, 0x0u },
    { TextureNameExp05, 0x0u, 0x0u },
    { TextureNameExp06, 0x0u, 0x0u },
    { TextureNameExp07, 0x0u, 0x0u },
    { TextureNameExp08, 0x0u, 0x0u },
};

NJS_TEXLIST LostColony2pStageParticleControlsTextureList_02 = {
#include "assets/stg55D/LostColony2pStageParticleControlsTextureList_02.inc"
    LostColony2pStageParticleControlsTextureList_02_fields_0(lost_colony_2p_stage_particle_controls_texture_descriptors_02)
};

extern s32 FlashParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR FlashParticleStyle = {
    0x101u, &LostColony2pStageParticleControlsTextureList_02, 0, 8,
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

extern s32 SparkParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

extern s32 FlutterParticleUpdateFading(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 FlutterParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

extern s32 SineParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 SineParticleUpdateFast(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

extern s32 DriftUpdateParticle(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 FloorDriftParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

extern s32 SnowParticleUpdateFading(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 SnowParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 SnowParticleUpdateColored(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
