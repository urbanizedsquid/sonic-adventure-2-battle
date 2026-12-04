#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include <stddef.h>

extern char dry_lagoon_kiran01_label[8];
extern char dry_lagoon_kiran02_label[8];
extern char dry_lagoon_kiran03_label[8];

char dry_lagoon_kiran01_label[8] ATTRIBUTE_ALIGN(4) = "kiran01";

char dry_lagoon_kiran02_label[8] ATTRIBUTE_ALIGN(4) = "kiran02";

char dry_lagoon_kiran03_label[8] ATTRIBUTE_ALIGN(4) = "kiran03";

extern char dry_lagoon_kiran01_label[8];
extern char dry_lagoon_kiran02_label[8];
extern char dry_lagoon_kiran03_label[8];
extern char dry_lagoon_kiran04_label[8];
extern NJS_TEXNAME dry_lagoon_kiran_textures_texture_list_names[4];
extern NJS_TEXLIST dry_lagoon_kiran_textures_texture_list;

char dry_lagoon_kiran04_label[8] ATTRIBUTE_ALIGN(4) = "kiran04";

NJS_TEXNAME dry_lagoon_kiran_textures_texture_list_names[4] = {
#include "assets/stg18D/dry_lagoon_kiran_textures_texture_list_names.inc"
    { dry_lagoon_kiran_textures_texture_list_names_fields_0(dry_lagoon_kiran01_label) },
    { dry_lagoon_kiran_textures_texture_list_names_fields_1(dry_lagoon_kiran02_label) },
    { dry_lagoon_kiran_textures_texture_list_names_fields_2(dry_lagoon_kiran03_label) },
    { dry_lagoon_kiran_textures_texture_list_names_fields_3(dry_lagoon_kiran04_label) },
};

NJS_TEXLIST dry_lagoon_kiran_textures_texture_list = {
#include "assets/stg18D/dry_lagoon_kiran_textures_texture_list.inc"
    dry_lagoon_kiran_textures_texture_list_fields_0(dry_lagoon_kiran_textures_texture_list_names)
};

typedef char NJS_TEXNAMESize[(sizeof(NJS_TEXNAME) == 12) ? 1 : -1];

typedef char NJS_TEXLISTSize[(sizeof(NJS_TEXLIST) == 8) ? 1 : -1];

#include <include/chao/shared/al_particle_gc_local.h>
#include <common/spark_particle.h>

AL_PARTICLE_GC_DESCRIPTOR SparkParticleStyle = {
    1, &dry_lagoon_kiran_textures_texture_list, 0, 4,
    0.07f, 0.98f, -0.01f, 0.005f,
    SparkParticleUpdate, 40000.0f, NULL, 0, NULL, NULL,
};
