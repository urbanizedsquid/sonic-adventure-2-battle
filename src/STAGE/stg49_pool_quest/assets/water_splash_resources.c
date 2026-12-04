#include "assets/stg49D/water_splash_resources.inc"

#include "OBJECT/chunk_geometry.h"

#include "samt/sonic/task.h"

#include "include/chao/shared/al_particle_gc_local.h"

char TextureNameSplashA01[11] __attribute__((aligned(4))) = "splash_a01";
char TextureNameSplashA02[11] __attribute__((aligned(4))) = "splash_a02";
char TextureNameSplashA03[11] __attribute__((aligned(4))) = "splash_a03";
char TextureNameSplashA04[11] __attribute__((aligned(4))) = "splash_a04";
char TextureNameSplashA05[11] __attribute__((aligned(4))) = "splash_a05";
char TextureNameSplashA06[11] __attribute__((aligned(4))) = "splash_a06";
char TextureNameSplashA07[11] __attribute__((aligned(4))) = "splash_a07";
char TextureNameSplashA08[11] __attribute__((aligned(4))) = "splash_a08";

NJS_TEXNAME aquatic_mine_2p_water_splash_texture_descriptors[8] = {
#include "assets/stg49D/aquatic_mine_2p_water_splash_texture_descriptors.inc"
    { aquatic_mine_2p_water_splash_texture_descriptors_fields_0(TextureNameSplashA01) },
    { aquatic_mine_2p_water_splash_texture_descriptors_fields_1(TextureNameSplashA02) },
    { aquatic_mine_2p_water_splash_texture_descriptors_fields_2(TextureNameSplashA03) },
    { aquatic_mine_2p_water_splash_texture_descriptors_fields_3(TextureNameSplashA04) },
    { aquatic_mine_2p_water_splash_texture_descriptors_fields_4(TextureNameSplashA05) },
    { aquatic_mine_2p_water_splash_texture_descriptors_fields_5(TextureNameSplashA06) },
    { aquatic_mine_2p_water_splash_texture_descriptors_fields_6(TextureNameSplashA07) },
    { aquatic_mine_2p_water_splash_texture_descriptors_fields_7(TextureNameSplashA08) },
};

NJS_TEXLIST AquaticMine2pWaterSplashTextureList = {
#include "assets/stg49D/AquaticMine2pWaterSplashTextureList.inc"
    AquaticMine2pWaterSplashTextureList_fields_0(aquatic_mine_2p_water_splash_texture_descriptors)
};

extern s32 SplashUpdateParticle(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR AquaticMine2pWaterSplashParticleDescriptors_01 = {
    0x1u, &AquaticMine2pWaterSplashTextureList, 0, 8,
    0.200000003f, 0.930000007f, -0.0250000004f, -0.0399999991f,
    SplashUpdateParticle, 75000.0f, NULL, 0x0u, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR AquaticMine2pWaterSplashParticleDescriptors_02 = {
    0x1u, &AquaticMine2pWaterSplashTextureList, 0, 8,
    0.25f, 0.99000001f, -0.0149999997f, 0.0199999996f,
    SplashUpdateParticle, 75000.0f, NULL, 0x0u, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR AquaticMine2pWaterSplashParticleDescriptors_03 = {
    0x1u, &AquaticMine2pWaterSplashTextureList, 0, 8,
    0.5f, 0.998000026f, -0.0299999993f, 0.00999999978f,
    SplashUpdateParticle, 75000.0f, NULL, 0x0u, NULL, NULL,
};

Uint32 AquaticMine2pWaterSplashUnsignedWord =
ASSET_AquaticMine2pWaterSplashUnsignedWord
;

task *AquaticMine2pWaterSplashTaskPointers[2] = { NULL, NULL };

char stg49_splash_exec_name[11] __attribute__((aligned(4))) = "SplashExec";

Float AquaticMine2pWaterSplashFloatValue_01 =
ASSET_AquaticMine2pWaterSplashFloatValue_01
;
Float AquaticMine2pWaterSplashFloatValue_02 =
ASSET_AquaticMine2pWaterSplashFloatValue_02
;
Float AquaticMine2pWaterSplashFloatValue_03 =
ASSET_AquaticMine2pWaterSplashFloatValue_03
;
Float AquaticMine2pWaterSplashFloatValue_04 =
ASSET_AquaticMine2pWaterSplashFloatValue_04
;
Float AquaticMine2pWaterSplashFloatValue_05 =
ASSET_AquaticMine2pWaterSplashFloatValue_05
;
