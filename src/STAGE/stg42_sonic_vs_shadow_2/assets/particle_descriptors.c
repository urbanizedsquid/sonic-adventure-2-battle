#include "assets/stg42D/particle_descriptors.inc"

#include <common/flash_effect.h>

extern s32 FallingParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

char sonic_vs_shadow_final_particle_descriptors_flame01_name[] = {
ASSET_sonic_vs_shadow_final_particle_descriptors_flame01_name
};
char sonic_vs_shadow_final_particle_descriptors_flame02_name[] = {
ASSET_sonic_vs_shadow_final_particle_descriptors_flame02_name
};
char sonic_vs_shadow_final_particle_descriptors_flame03_name[] = {
ASSET_sonic_vs_shadow_final_particle_descriptors_flame03_name
};
char sonic_vs_shadow_final_particle_descriptors_flame04_name[] = {
ASSET_sonic_vs_shadow_final_particle_descriptors_flame04_name
};
char sonic_vs_shadow_final_particle_descriptors_flame05_name[] = {
ASSET_sonic_vs_shadow_final_particle_descriptors_flame05_name
};
char sonic_vs_shadow_final_particle_descriptors_flame06_name[] = {
ASSET_sonic_vs_shadow_final_particle_descriptors_flame06_name
};
char sonic_vs_shadow_final_particle_descriptors_flame07_name[] = {
ASSET_sonic_vs_shadow_final_particle_descriptors_flame07_name
};
char sonic_vs_shadow_final_particle_descriptors_flame08_name[] = {
ASSET_sonic_vs_shadow_final_particle_descriptors_flame08_name
};
char sonic_vs_shadow_final_particle_descriptors_flame09_name[] = {
ASSET_sonic_vs_shadow_final_particle_descriptors_flame09_name
};
char sonic_vs_shadow_final_particle_descriptors_flame10_name[] = {
ASSET_sonic_vs_shadow_final_particle_descriptors_flame10_name
};

NJS_TEXNAME sonic_vs_shadow_final_particle_descriptors_01_texture_names[] = {
#include "assets/stg42D/sonic_vs_shadow_final_particle_descriptors_01_texture_names.inc"
    { sonic_vs_shadow_final_particle_descriptors_01_texture_names_fields_0(sonic_vs_shadow_final_particle_descriptors_flame01_name) },
    { sonic_vs_shadow_final_particle_descriptors_01_texture_names_fields_1(sonic_vs_shadow_final_particle_descriptors_flame02_name) },
    { sonic_vs_shadow_final_particle_descriptors_01_texture_names_fields_2(sonic_vs_shadow_final_particle_descriptors_flame03_name) },
    { sonic_vs_shadow_final_particle_descriptors_01_texture_names_fields_3(sonic_vs_shadow_final_particle_descriptors_flame04_name) },
    { sonic_vs_shadow_final_particle_descriptors_01_texture_names_fields_4(sonic_vs_shadow_final_particle_descriptors_flame05_name) },
    { sonic_vs_shadow_final_particle_descriptors_01_texture_names_fields_5(sonic_vs_shadow_final_particle_descriptors_flame06_name) },
    { sonic_vs_shadow_final_particle_descriptors_01_texture_names_fields_6(sonic_vs_shadow_final_particle_descriptors_flame07_name) },
    { sonic_vs_shadow_final_particle_descriptors_01_texture_names_fields_7(sonic_vs_shadow_final_particle_descriptors_flame08_name) },
    { sonic_vs_shadow_final_particle_descriptors_01_texture_names_fields_8(sonic_vs_shadow_final_particle_descriptors_flame09_name) },
    { sonic_vs_shadow_final_particle_descriptors_01_texture_names_fields_9(sonic_vs_shadow_final_particle_descriptors_flame10_name) },
};
NJS_TEXLIST sonic_vs_shadow_final_particle_descriptors_texture_list_01 = {
#include "assets/stg42D/sonic_vs_shadow_final_particle_descriptors_texture_list_01.inc"
    sonic_vs_shadow_final_particle_descriptors_texture_list_01_fields_0(sonic_vs_shadow_final_particle_descriptors_01_texture_names)
};
AL_PARTICLE_GC_DESCRIPTOR sonic_vs_shadow_final_particle_descriptors_particle_descriptors = {
    1, &sonic_vs_shadow_final_particle_descriptors_texture_list_01, 0, 10, 0.5f, 0.96f, 0.04f, 0.22f,
    FallingParticleUpdate, 75000.0f, NULL, 0, NULL, NULL,
};

char sonic_vs_shadow_final_particle_descriptors_exp01_name[] __attribute__((aligned(4))) = "exp01";
char sonic_vs_shadow_final_particle_descriptors_exp02_name[] __attribute__((aligned(4))) = "exp02";
char sonic_vs_shadow_final_particle_descriptors_exp03_name[] __attribute__((aligned(4))) = "exp03";
char sonic_vs_shadow_final_particle_descriptors_exp04_name[] __attribute__((aligned(4))) = "exp04";
char sonic_vs_shadow_final_particle_descriptors_exp05_name[] __attribute__((aligned(4))) = "exp05";
char sonic_vs_shadow_final_particle_descriptors_exp06_name[] __attribute__((aligned(4))) = "exp06";
char sonic_vs_shadow_final_particle_descriptors_exp07_name[] __attribute__((aligned(4))) = "exp07";
char sonic_vs_shadow_final_particle_descriptors_exp08_name[] __attribute__((aligned(4))) = "exp08";

NJS_TEXNAME sonic_vs_shadow_final_particle_descriptors_02_texture_names[] = {
#include "assets/stg42D/sonic_vs_shadow_final_particle_descriptors_02_texture_names.inc"
    { sonic_vs_shadow_final_particle_descriptors_02_texture_names_fields_0(sonic_vs_shadow_final_particle_descriptors_exp01_name) },
    { sonic_vs_shadow_final_particle_descriptors_02_texture_names_fields_1(sonic_vs_shadow_final_particle_descriptors_exp02_name) },
    { sonic_vs_shadow_final_particle_descriptors_02_texture_names_fields_2(sonic_vs_shadow_final_particle_descriptors_exp03_name) },
    { sonic_vs_shadow_final_particle_descriptors_02_texture_names_fields_3(sonic_vs_shadow_final_particle_descriptors_exp04_name) },
    { sonic_vs_shadow_final_particle_descriptors_02_texture_names_fields_4(sonic_vs_shadow_final_particle_descriptors_exp05_name) },
    { sonic_vs_shadow_final_particle_descriptors_02_texture_names_fields_5(sonic_vs_shadow_final_particle_descriptors_exp06_name) },
    { sonic_vs_shadow_final_particle_descriptors_02_texture_names_fields_6(sonic_vs_shadow_final_particle_descriptors_exp07_name) },
    { sonic_vs_shadow_final_particle_descriptors_02_texture_names_fields_7(sonic_vs_shadow_final_particle_descriptors_exp08_name) },
};
NJS_TEXLIST sonic_vs_shadow_final_particle_descriptors_texture_list_02 = {
#include "assets/stg42D/sonic_vs_shadow_final_particle_descriptors_texture_list_02.inc"
    sonic_vs_shadow_final_particle_descriptors_texture_list_02_fields_0(sonic_vs_shadow_final_particle_descriptors_02_texture_names)
};
AL_PARTICLE_GC_DESCRIPTOR FlashParticleStyle = {
    0x101, &sonic_vs_shadow_final_particle_descriptors_texture_list_02, 0, 8, 0.4f, 1.0f, 0.0f, 0.0f,
    FlashParticleUpdate, 75000.0f, NULL, 0, NULL, NULL,
};
char FlashManagerName[13] __attribute__((aligned(4))) = "FlashManager";
NJS_VECTOR FlashBurstHookData = {
ASSET_FlashBurstHookData
};
