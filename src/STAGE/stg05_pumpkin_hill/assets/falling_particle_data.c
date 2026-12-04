#include "src/STAGE/shared/assets/effects/particles/falling_particle_data.inc"

#include "assets/stg05D/flash_particle_data.inc"

#include "samt/core.h"
#include "samt/ninja/njtexture.h"
#include "include/chao/shared/al_particle_gc_local.h"

extern s32 FlashParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

char pumpkin_hill_exp01_label_2[6] __attribute__((aligned(4))) = "exp01";

char pumpkin_hill_exp02_label_2[6] __attribute__((aligned(4))) = "exp02";

char pumpkin_hill_exp03_label_2[6] __attribute__((aligned(4))) = "exp03";

char pumpkin_hill_exp04_label_2[6] __attribute__((aligned(4))) = "exp04";

char pumpkin_hill_exp05_label_2[6] __attribute__((aligned(4))) = "exp05";

char pumpkin_hill_exp06_label_2[6] __attribute__((aligned(4))) = "exp06";

char pumpkin_hill_exp07_label_2[6] __attribute__((aligned(4))) = "exp07";

char pumpkin_hill_exp08_label_2[6] __attribute__((aligned(4))) = "exp08";

NJS_TEXNAME pumpkin_hill_flash_particle_data_texture_list_names[8] = {
#include "assets/stg05D/pumpkin_hill_flash_particle_data_texture_list_names.inc"
    { pumpkin_hill_flash_particle_data_texture_list_names_fields_0(pumpkin_hill_exp01_label_2) },
    { pumpkin_hill_flash_particle_data_texture_list_names_fields_1(pumpkin_hill_exp02_label_2) },
    { pumpkin_hill_flash_particle_data_texture_list_names_fields_2(pumpkin_hill_exp03_label_2) },
    { pumpkin_hill_flash_particle_data_texture_list_names_fields_3(pumpkin_hill_exp04_label_2) },
    { pumpkin_hill_flash_particle_data_texture_list_names_fields_4(pumpkin_hill_exp05_label_2) },
    { pumpkin_hill_flash_particle_data_texture_list_names_fields_5(pumpkin_hill_exp06_label_2) },
    { pumpkin_hill_flash_particle_data_texture_list_names_fields_6(pumpkin_hill_exp07_label_2) },
    { pumpkin_hill_flash_particle_data_texture_list_names_fields_7(pumpkin_hill_exp08_label_2) },
};

NJS_TEXLIST pumpkin_hill_flash_particle_data_texture_list = {
#include "assets/stg05D/pumpkin_hill_flash_particle_data_texture_list.inc"
    pumpkin_hill_flash_particle_data_texture_list_fields_0(pumpkin_hill_flash_particle_data_texture_list_names)
};

AL_PARTICLE_GC_DESCRIPTOR FlashParticleStyle = {
    0x101u, &pumpkin_hill_flash_particle_data_texture_list, 0, 8,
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
