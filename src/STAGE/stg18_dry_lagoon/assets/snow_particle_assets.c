#include "assets/stg18D/snow_particle_assets.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include <stddef.h>

extern char dry_lagoon_snowp01_label[8];

char dry_lagoon_snowp01_label[8] ATTRIBUTE_ALIGN(4) = "snowp01";

extern char dry_lagoon_snowp02_label[8];
extern char dry_lagoon_snowp03_label[8];
extern char dry_lagoon_snowp04_label[8];
extern char dry_lagoon_snowp05_label[8];
extern char dry_lagoon_snowp06_label[8];
extern char dry_lagoon_snowp07_label[8];
extern char dry_lagoon_snowp08_label[8];
extern NJS_TEXNAME dry_lagoon_stage_texture_names_40[8];
extern NJS_TEXLIST dry_lagoon_stage_texture_lists_40;

char dry_lagoon_snowp02_label[8] ATTRIBUTE_ALIGN(4) = "snowp02";

char dry_lagoon_snowp03_label[8] ATTRIBUTE_ALIGN(4) = "snowp03";

char dry_lagoon_snowp04_label[8] ATTRIBUTE_ALIGN(4) = "snowp04";

char dry_lagoon_snowp05_label[8] ATTRIBUTE_ALIGN(4) = "snowp05";

char dry_lagoon_snowp06_label[8] ATTRIBUTE_ALIGN(4) = "snowp06";

char dry_lagoon_snowp07_label[8] ATTRIBUTE_ALIGN(4) = "snowp07";

char dry_lagoon_snowp08_label[8] ATTRIBUTE_ALIGN(4) = "snowp08";

NJS_TEXNAME dry_lagoon_stage_texture_names_40[8] = {
#include "assets/stg18D/dry_lagoon_stage_texture_names_40.inc"
    { dry_lagoon_stage_texture_names_40_fields_0(dry_lagoon_snowp01_label) },
    { dry_lagoon_stage_texture_names_40_fields_1(dry_lagoon_snowp02_label) },
    { dry_lagoon_stage_texture_names_40_fields_2(dry_lagoon_snowp03_label) },
    { dry_lagoon_stage_texture_names_40_fields_3(dry_lagoon_snowp04_label) },
    { dry_lagoon_stage_texture_names_40_fields_4(dry_lagoon_snowp05_label) },
    { dry_lagoon_stage_texture_names_40_fields_5(dry_lagoon_snowp06_label) },
    { dry_lagoon_stage_texture_names_40_fields_6(dry_lagoon_snowp07_label) },
    { dry_lagoon_stage_texture_names_40_fields_7(dry_lagoon_snowp08_label) },
};

NJS_TEXLIST dry_lagoon_stage_texture_lists_40 = {
#include "assets/stg18D/dry_lagoon_stage_texture_lists_40.inc"
    dry_lagoon_stage_texture_lists_40_fields_0(dry_lagoon_stage_texture_names_40)
};

typedef char NJS_TEXNAMESize[(sizeof(NJS_TEXNAME) == 12) ? 1 : -1];

typedef char NJS_TEXLISTSize[(sizeof(NJS_TEXLIST) == 8) ? 1 : -1];

#include <common/snow_particle.h>

AL_PARTICLE_GC_DESCRIPTOR SnowParticleFadingStyle = {
    1, &dry_lagoon_stage_texture_lists_40, 0, 8,
    0.25f, 0.97f, 0.008f, 0.35f,
    SnowParticleUpdateFading, 75000.0f, NULL, 0, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR SnowParticleStyle = {
    1, &dry_lagoon_stage_texture_lists_40, 0, 8,
    0.2f, 0.96f, 0.0065f, 0.05f,
    SnowParticleUpdate, 22500.0f, NULL, 0, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR SnowParticleColoredStyle = {
    0x101, &dry_lagoon_stage_texture_lists_40, 0, 8,
    0.2f, 0.96f, 0.0065f, 0.05f,
    SnowParticleUpdateColored, 75000.0f, NULL, 0, NULL, NULL,
};

u32 SnowParticleColor =
ASSET_SnowParticleColor
;
