#include "samt/core.h"
#include "samt/ninja/njtexture.h"

char weapons_bed_roketthrust01_label_2[14] __attribute__((aligned(4))) = "roketthrust01";
char weapons_bed_roketthrust02_label_2[14] __attribute__((aligned(4))) = "roketthrust02";
char weapons_bed_roketthrust03_label_2[14] __attribute__((aligned(4))) = "roketthrust03";
char weapons_bed_roketthrust04_label_2[14] __attribute__((aligned(4))) = "roketthrust04";
char weapons_bed_roketthrust05_label_2[14] __attribute__((aligned(4))) = "roketthrust05";
char weapons_bed_roketthrust06_label_2[14] __attribute__((aligned(4))) = "roketthrust06";
char weapons_bed_roketthrust07_label_2[14] __attribute__((aligned(4))) = "roketthrust07";
char weapons_bed_roketthrust08_label_2[14] __attribute__((aligned(4))) = "roketthrust08";

NJS_TEXNAME weapons_bed_rocket_thrust_texture_resources_texture_list_names[8] = {
    { weapons_bed_roketthrust01_label_2, NJD_TEXATTR_TYPE_FILE, 0 },
    { weapons_bed_roketthrust02_label_2, NJD_TEXATTR_TYPE_FILE, 0 },
    { weapons_bed_roketthrust03_label_2, NJD_TEXATTR_TYPE_FILE, 0 },
    { weapons_bed_roketthrust04_label_2, NJD_TEXATTR_TYPE_FILE, 0 },
    { weapons_bed_roketthrust05_label_2, NJD_TEXATTR_TYPE_FILE, 0 },
    { weapons_bed_roketthrust06_label_2, NJD_TEXATTR_TYPE_FILE, 0 },
    { weapons_bed_roketthrust07_label_2, NJD_TEXATTR_TYPE_FILE, 0 },
    { weapons_bed_roketthrust08_label_2, NJD_TEXATTR_TYPE_FILE, 0 },
};

NJS_TEXLIST weapons_bed_rocket_thrust_texture_resources_texture_list = {
#include "assets/stg12D/weapons_bed_rocket_thrust_texture_resources_texture_list.inc"
    weapons_bed_rocket_thrust_texture_resources_texture_list_fields_0(weapons_bed_rocket_thrust_texture_resources_texture_list_names)
};

#include "src/OBJECT/shared/assets/effects/particles/drift_particle_settings.inc"
