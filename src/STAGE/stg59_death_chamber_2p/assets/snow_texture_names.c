#include "assets/stg59D/snow_texture_names.inc"


#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "common/snow_particle.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

extern char death_chamber_2p_snow_texture_names_snowp01_name[8];
extern char death_chamber_2p_snow_texture_names_snowp02_name[8];
extern char death_chamber_2p_snow_texture_names_snowp03_name[8];

char death_chamber_2p_snow_texture_names_snowp01_name[8] __attribute__((aligned(4))) = "snowp01";

char death_chamber_2p_snow_texture_names_snowp02_name[8] __attribute__((aligned(4))) = "snowp02";

char death_chamber_2p_snow_texture_names_snowp03_name[8] __attribute__((aligned(4))) = "snowp03";

char death_chamber_2p_snow_texture_names_snowp04_name[8] = {
ASSET_death_chamber_2p_snow_texture_names_snowp04_name
};
char death_chamber_2p_snow_texture_names_snowp05_name[8] = {
ASSET_death_chamber_2p_snow_texture_names_snowp05_name
};
char death_chamber_2p_snow_texture_names_snowp06_name[8] = {
ASSET_death_chamber_2p_snow_texture_names_snowp06_name
};
char death_chamber_2p_snow_texture_names_snowp07_name[8] = {
ASSET_death_chamber_2p_snow_texture_names_snowp07_name
};
char death_chamber_2p_snow_texture_names_snowp08_name[8] = {
ASSET_death_chamber_2p_snow_texture_names_snowp08_name
};

NJS_TEXNAME death_chamber_2p_snow_texture_names_texture_names[8] = {
#include "assets/stg59D/death_chamber_2p_snow_texture_names_texture_names.inc"
    { death_chamber_2p_snow_texture_names_texture_names_fields_0(death_chamber_2p_snow_texture_names_snowp01_name) },
    { death_chamber_2p_snow_texture_names_texture_names_fields_1(death_chamber_2p_snow_texture_names_snowp02_name) },
    { death_chamber_2p_snow_texture_names_texture_names_fields_2(death_chamber_2p_snow_texture_names_snowp03_name) },
    { death_chamber_2p_snow_texture_names_texture_names_fields_3(death_chamber_2p_snow_texture_names_snowp04_name) },
    { death_chamber_2p_snow_texture_names_texture_names_fields_4(death_chamber_2p_snow_texture_names_snowp05_name) },
    { death_chamber_2p_snow_texture_names_texture_names_fields_5(death_chamber_2p_snow_texture_names_snowp06_name) },
    { death_chamber_2p_snow_texture_names_texture_names_fields_6(death_chamber_2p_snow_texture_names_snowp07_name) },
    { death_chamber_2p_snow_texture_names_texture_names_fields_7(death_chamber_2p_snow_texture_names_snowp08_name) },
};

NJS_TEXLIST death_chamber_2p_snow_texture_names_texture_list = {
#include "assets/stg59D/death_chamber_2p_snow_texture_names_texture_list.inc"
    death_chamber_2p_snow_texture_names_texture_list_fields_0(death_chamber_2p_snow_texture_names_texture_names)
};

AL_PARTICLE_GC_DESCRIPTOR SnowParticleFadingStyle = {
    1, &death_chamber_2p_snow_texture_names_texture_list, 0, 8,
    0.25f, 0.97f, 0.008f, 0.35f,
    SnowParticleUpdateFading, 75000.0f, NULL, 0, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR SnowParticleStyle = {
    1, &death_chamber_2p_snow_texture_names_texture_list, 0, 8,
    0.2f, 0.96f, 0.0065f, 0.05f,
    SnowParticleUpdate, 22500.0f, NULL, 0, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR SnowParticleColoredStyle = {
    0x101, &death_chamber_2p_snow_texture_names_texture_list, 0, 8,
    0.2f, 0.96f, 0.0065f, 0.05f,
    SnowParticleUpdateColored, 75000.0f, NULL, 0, NULL, NULL,
};

u32 SnowParticleColor =
ASSET_SnowParticleColor
;
