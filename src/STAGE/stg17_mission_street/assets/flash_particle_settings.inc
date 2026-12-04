#include "assets/stg17D/flash_particle_data.inc"

#include <samt/ninja/njtexture.h>

char mission_street_exp01_label_2[6] __attribute__((aligned(4))) = "exp01";
char mission_street_exp02_label_2[6] __attribute__((aligned(4))) = "exp02";
char mission_street_exp03_label_2[6] __attribute__((aligned(4))) = "exp03";
char mission_street_exp04_label_2[6] __attribute__((aligned(4))) = "exp04";
char mission_street_exp05_label_2[6] __attribute__((aligned(4))) = "exp05";
char mission_street_exp06_label_2[6] __attribute__((aligned(4))) = "exp06";
char mission_street_exp07_label_2[6] __attribute__((aligned(4))) = "exp07";
char mission_street_exp08_label_2[6] __attribute__((aligned(4))) = "exp08";

NJS_TEXNAME mission_street_flash_particle_data_texture_list_names[8] = {
#include "assets/stg17D/mission_street_flash_particle_data_texture_list_names.inc"
    { mission_street_flash_particle_data_texture_list_names_fields_0(mission_street_exp01_label_2) },
    { mission_street_flash_particle_data_texture_list_names_fields_1(mission_street_exp02_label_2) },
    { mission_street_flash_particle_data_texture_list_names_fields_2(mission_street_exp03_label_2) },
    { mission_street_flash_particle_data_texture_list_names_fields_3(mission_street_exp04_label_2) },
    { mission_street_flash_particle_data_texture_list_names_fields_4(mission_street_exp05_label_2) },
    { mission_street_flash_particle_data_texture_list_names_fields_5(mission_street_exp06_label_2) },
    { mission_street_flash_particle_data_texture_list_names_fields_6(mission_street_exp07_label_2) },
    { mission_street_flash_particle_data_texture_list_names_fields_7(mission_street_exp08_label_2) },
};

NJS_TEXLIST mission_street_flash_particle_data_texture_list = {
#include "assets/stg17D/mission_street_flash_particle_data_texture_list.inc"
    mission_street_flash_particle_data_texture_list_fields_0(mission_street_flash_particle_data_texture_list_names)
};

AL_PARTICLE_GC_DESCRIPTOR FlashParticleStyle = {
    0x101u, &mission_street_flash_particle_data_texture_list, 0, 8,
    0.400000006f, 1.0f, 0.0f, 0.0f,
    FlashParticleUpdate, 75000.0f, NULL, 0x0u, NULL, NULL,
};

char FlashManagerName[13] __attribute__((aligned(4))) = "FlashManager";

NJS_VECTOR FlashBurstHookData = {
ASSET_FlashBurstHookData
};
NJS_VECTOR FlashCountHookData = {
ASSET_FlashCountHookData
};
NJS_VECTOR FlashHookDataRecord = {
ASSET_FlashHookDataRecord
};
