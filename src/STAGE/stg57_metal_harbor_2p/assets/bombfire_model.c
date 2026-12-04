


#include "assets/stg57D/bombfire_model.inc"

#include "src/OBJECT/shared/assets/effects/explosions/bombfire_model.inc"





#include "samt/sonic/task.h"

#include "include/chao/shared/al_particle_gc_local.h"

#include "OBJECT/particle_gc_phase_local.h"

#include "common/ef_crash3d.h"

#include "samt/sonic/c_colli/ccl_info.h"

size_assert(AL_PARTICLE_GC_DESCRIPTOR, 56);

Uint32 shared_bombfire_model_unsigned_words =
ASSET_shared_bombfire_model_unsigned_words
;
Uint32 shared_bombfire_blend_end_color =
ASSET_shared_bombfire_blend_end_color
;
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

NJS_TEXNAME metal_harbor_2p_bombfire_model_texture_descriptors_01[10] = {
#include "assets/stg57D/metal_harbor_2p_bombfire_model_texture_descriptors_01.inc"
    { metal_harbor_2p_bombfire_model_texture_descriptors_01_fields_0(TextureNameFlame01) },
    { metal_harbor_2p_bombfire_model_texture_descriptors_01_fields_1(TextureNameFlame02) },
    { metal_harbor_2p_bombfire_model_texture_descriptors_01_fields_2(TextureNameFlame03) },
    { metal_harbor_2p_bombfire_model_texture_descriptors_01_fields_3(TextureNameFlame04) },
    { metal_harbor_2p_bombfire_model_texture_descriptors_01_fields_4(TextureNameFlame05) },
    { metal_harbor_2p_bombfire_model_texture_descriptors_01_fields_5(TextureNameFlame06) },
    { metal_harbor_2p_bombfire_model_texture_descriptors_01_fields_6(TextureNameFlame07) },
    { metal_harbor_2p_bombfire_model_texture_descriptors_01_fields_7(TextureNameFlame08) },
    { metal_harbor_2p_bombfire_model_texture_descriptors_01_fields_8(TextureNameFlame09) },
    { metal_harbor_2p_bombfire_model_texture_descriptors_01_fields_9(TextureNameFlame10) },
};

NJS_TEXLIST metal_harbor_2p_bombfire_model_texture_list_01 = {
#include "assets/stg57D/metal_harbor_2p_bombfire_model_texture_list_01.inc"
    metal_harbor_2p_bombfire_model_texture_list_01_fields_0(metal_harbor_2p_bombfire_model_texture_descriptors_01)
};

extern s32 FallingParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR FallingParticleStyle = {
    0x1u, &metal_harbor_2p_bombfire_model_texture_list_01, 0, 10,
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

NJS_TEXNAME metal_harbor_2p_bombfire_model_texture_descriptors_02[8] = {
#include "assets/stg57D/metal_harbor_2p_bombfire_model_texture_descriptors_02.inc"
    { metal_harbor_2p_bombfire_model_texture_descriptors_02_fields_0(TextureNameExp01) },
    { metal_harbor_2p_bombfire_model_texture_descriptors_02_fields_1(TextureNameExp02) },
    { metal_harbor_2p_bombfire_model_texture_descriptors_02_fields_2(TextureNameExp03) },
    { metal_harbor_2p_bombfire_model_texture_descriptors_02_fields_3(TextureNameExp04) },
    { metal_harbor_2p_bombfire_model_texture_descriptors_02_fields_4(TextureNameExp05) },
    { metal_harbor_2p_bombfire_model_texture_descriptors_02_fields_5(TextureNameExp06) },
    { metal_harbor_2p_bombfire_model_texture_descriptors_02_fields_6(TextureNameExp07) },
    { metal_harbor_2p_bombfire_model_texture_descriptors_02_fields_7(TextureNameExp08) },
};

NJS_TEXLIST metal_harbor_2p_bombfire_model_texture_list_02 = {
#include "assets/stg57D/metal_harbor_2p_bombfire_model_texture_list_02.inc"
    metal_harbor_2p_bombfire_model_texture_list_02_fields_0(metal_harbor_2p_bombfire_model_texture_descriptors_02)
};

extern s32 FlashParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR FlashParticleStyle = {
    0x101u, &metal_harbor_2p_bombfire_model_texture_list_02, 0, 8,
    0.400000006f, 1.0f, 0.0f, 0.0f,
    FlashParticleUpdate, 75000.0f, NULL, 0x0u, NULL, NULL,
};

char FlashManagerName[13] __attribute__((aligned(4))) = "FlashManager";

NJS_VECTOR FlashBurstHookData = {
ASSET_FlashBurstHookData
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
