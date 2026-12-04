#include "samt/core.h"
#include "samt/ninja/njtexture.h"

char green_hill_kiran_texture_names_kiran01_texture_name[8] __attribute__((aligned(4))) = "kiran01";
char green_hill_kiran_texture_names_kiran02_texture_name[8] __attribute__((aligned(4))) = "kiran02";
char green_hill_kiran_texture_names_kiran03_texture_name[8] __attribute__((aligned(4))) = "kiran03";
char green_hill_kiran_texture_names_kiran04_texture_name[8] __attribute__((aligned(4))) = "kiran04";

NJS_TEXNAME green_hill_kiran_texture_names_texture_descriptors[4] = {
#include "assets/stg31D/green_hill_kiran_texture_names_texture_descriptors.inc"
    { green_hill_kiran_texture_names_texture_descriptors_fields_0(green_hill_kiran_texture_names_kiran01_texture_name) },
    { green_hill_kiran_texture_names_texture_descriptors_fields_1(green_hill_kiran_texture_names_kiran02_texture_name) },
    { green_hill_kiran_texture_names_texture_descriptors_fields_2(green_hill_kiran_texture_names_kiran03_texture_name) },
    { green_hill_kiran_texture_names_texture_descriptors_fields_3(green_hill_kiran_texture_names_kiran04_texture_name) },
};

NJS_TEXLIST GreenHillKiranTextureNamesTextureList = {
#include "assets/stg31D/GreenHillKiranTextureNamesTextureList.inc"
    GreenHillKiranTextureNamesTextureList_fields_0(green_hill_kiran_texture_names_texture_descriptors)
};
