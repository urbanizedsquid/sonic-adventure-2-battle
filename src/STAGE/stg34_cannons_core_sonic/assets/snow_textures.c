#include "assets/stg34D/snow_textures.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include <stddef.h>

char cannons_core_sonic_snow_textures_snowp01_texture_name[8] ATTRIBUTE_ALIGN(4) = "snowp01";

char cannons_core_sonic_snow_textures_snowp02_texture_name[8] ATTRIBUTE_ALIGN(4) = "snowp02";

char cannons_core_sonic_snow_textures_snowp03_texture_name[8] ATTRIBUTE_ALIGN(4) = "snowp03";

char cannons_core_sonic_snow_textures_snowp04_texture_name[8] ATTRIBUTE_ALIGN(4) = "snowp04";

char cannons_core_sonic_snow_textures_snowp05_texture_name[8] ATTRIBUTE_ALIGN(4) = "snowp05";

char cannons_core_sonic_snow_textures_snowp06_texture_name[8] ATTRIBUTE_ALIGN(4) = "snowp06";

char cannons_core_sonic_snow_textures_snowp07_texture_name[8] ATTRIBUTE_ALIGN(4) = "snowp07";

char cannons_core_sonic_snow_textures_snowp08_texture_name[8] ATTRIBUTE_ALIGN(4) = "snowp08";

extern char cannons_core_sonic_snow_textures_snowp01_texture_name[8];
extern char cannons_core_sonic_snow_textures_snowp02_texture_name[8];
extern char cannons_core_sonic_snow_textures_snowp03_texture_name[8];
extern char cannons_core_sonic_snow_textures_snowp04_texture_name[8];
extern char cannons_core_sonic_snow_textures_snowp05_texture_name[8];
extern char cannons_core_sonic_snow_textures_snowp06_texture_name[8];
extern char cannons_core_sonic_snow_textures_snowp07_texture_name[8];
extern char cannons_core_sonic_snow_textures_snowp08_texture_name[8];
extern NJS_TEXNAME cannons_core_sonic_snow_textures_texture_names[8];
extern NJS_TEXLIST cannons_core_sonic_snow_textures_texture_list;

NJS_TEXNAME cannons_core_sonic_snow_textures_texture_names[8] = {
#include "assets/stg34D/cannons_core_sonic_snow_textures_texture_names.inc"
    { cannons_core_sonic_snow_textures_texture_names_fields_0(cannons_core_sonic_snow_textures_snowp01_texture_name) },
    { cannons_core_sonic_snow_textures_texture_names_fields_1(cannons_core_sonic_snow_textures_snowp02_texture_name) },
    { cannons_core_sonic_snow_textures_texture_names_fields_2(cannons_core_sonic_snow_textures_snowp03_texture_name) },
    { cannons_core_sonic_snow_textures_texture_names_fields_3(cannons_core_sonic_snow_textures_snowp04_texture_name) },
    { cannons_core_sonic_snow_textures_texture_names_fields_4(cannons_core_sonic_snow_textures_snowp05_texture_name) },
    { cannons_core_sonic_snow_textures_texture_names_fields_5(cannons_core_sonic_snow_textures_snowp06_texture_name) },
    { cannons_core_sonic_snow_textures_texture_names_fields_6(cannons_core_sonic_snow_textures_snowp07_texture_name) },
    { cannons_core_sonic_snow_textures_texture_names_fields_7(cannons_core_sonic_snow_textures_snowp08_texture_name) },
};

NJS_TEXLIST cannons_core_sonic_snow_textures_texture_list = {
#include "assets/stg34D/cannons_core_sonic_snow_textures_texture_list.inc"
    cannons_core_sonic_snow_textures_texture_list_fields_0(cannons_core_sonic_snow_textures_texture_names)
};

#include "include/chao/shared/al_particle_gc_local.h"

size_assert(AL_PARTICLE_GC_DESCRIPTOR, 56);

extern s32 SnowParticleUpdateFading(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 SnowParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 SnowParticleUpdateColored(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

extern NJS_TEXLIST cannons_core_sonic_snow_textures_texture_list;

AL_PARTICLE_GC_DESCRIPTOR SnowParticleFadingStyle = {
    1, &cannons_core_sonic_snow_textures_texture_list, 0, 8,
    0.25f, 0.97f, 0.008f, 0.35f,
    SnowParticleUpdateFading, 75000.0f, NULL, 0, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR SnowParticleStyle = {
    1, &cannons_core_sonic_snow_textures_texture_list, 0, 8,
    0.2f, 0.96f, 0.0065f, 0.05f,
    SnowParticleUpdate, 22500.0f, NULL, 0, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR SnowParticleColoredStyle = {
    0x101, &cannons_core_sonic_snow_textures_texture_list, 0, 8,
    0.2f, 0.96f, 0.0065f, 0.05f,
    SnowParticleUpdateColored, 75000.0f, NULL, 0, NULL, NULL,
};

u32 SnowParticleColor =
ASSET_SnowParticleColor
;
