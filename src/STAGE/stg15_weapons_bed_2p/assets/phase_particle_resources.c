#include "samt/core.h"
#include "samt/ninja/njtexture.h"

char weapons_bed_2p_dust01_label_2[7] __attribute__((aligned(4))) = "dust01";
char weapons_bed_2p_dust02_label_2[7] __attribute__((aligned(4))) = "dust02";
char weapons_bed_2p_dust03_label_2[7] __attribute__((aligned(4))) = "dust03";
char weapons_bed_2p_dust04_label_2[7] __attribute__((aligned(4))) = "dust04";
char weapons_bed_2p_dust05_label_2[7] __attribute__((aligned(4))) = "dust05";
char weapons_bed_2p_dust06_label_2[7] __attribute__((aligned(4))) = "dust06";
char weapons_bed_2p_dust07_label_2[7] __attribute__((aligned(4))) = "dust07";
char weapons_bed_2p_dust08_label_2[7] __attribute__((aligned(4))) = "dust08";

size_assert(NJS_TEXNAME, 12);
size_assert(NJS_TEXLIST, 8);

NJS_TEXNAME weapons_bed_2p_phase_particle_resources_texture_list_names[8] = {
#include "assets/stg15D/weapons_bed_2p_phase_particle_resources_texture_list_names.inc"
    { weapons_bed_2p_phase_particle_resources_texture_list_names_fields_0(weapons_bed_2p_dust01_label_2) },
    { weapons_bed_2p_phase_particle_resources_texture_list_names_fields_1(weapons_bed_2p_dust02_label_2) },
    { weapons_bed_2p_phase_particle_resources_texture_list_names_fields_2(weapons_bed_2p_dust03_label_2) },
    { weapons_bed_2p_phase_particle_resources_texture_list_names_fields_3(weapons_bed_2p_dust04_label_2) },
    { weapons_bed_2p_phase_particle_resources_texture_list_names_fields_4(weapons_bed_2p_dust05_label_2) },
    { weapons_bed_2p_phase_particle_resources_texture_list_names_fields_5(weapons_bed_2p_dust06_label_2) },
    { weapons_bed_2p_phase_particle_resources_texture_list_names_fields_6(weapons_bed_2p_dust07_label_2) },
    { weapons_bed_2p_phase_particle_resources_texture_list_names_fields_7(weapons_bed_2p_dust08_label_2) },
};

NJS_TEXLIST weapons_bed_2p_phase_particle_resources_texture_list = {
#include "assets/stg15D/weapons_bed_2p_phase_particle_resources_texture_list.inc"
    weapons_bed_2p_phase_particle_resources_texture_list_fields_0(weapons_bed_2p_phase_particle_resources_texture_list_names)
};

#define DustTextureList weapons_bed_2p_phase_particle_resources_texture_list
#include "src/STAGE/shared/assets/effects/particles/phase_particle_settings.inc"
#undef DustTextureList
