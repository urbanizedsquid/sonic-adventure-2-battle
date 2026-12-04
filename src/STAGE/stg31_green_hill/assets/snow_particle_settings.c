/* Use the shared snow names with their Green Hill symbols. */

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_records.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

extern char stg31_snowp01_name[8];
extern char stg31_snowp02_name[8];
extern char stg31_snowp03_name[8];
extern char stg31_snowp04_name[8];
extern char stg31_snowp05_name[8];
extern char stg31_snowp06_name[8];
extern char stg31_snowp07_name[8];
extern char stg31_snowp08_name[8];
extern NJS_TEXNAME stg31_snow_textures_pointer_table[8];
extern NJS_TEXLIST GreenHillParticleEmitterTextureList_02;

char stg31_snowp01_name[8] __attribute__((aligned(4))) = "snowp01";

char stg31_snowp02_name[8] __attribute__((aligned(4))) = "snowp02";

char stg31_snowp03_name[8] __attribute__((aligned(4))) = "snowp03";

char stg31_snowp04_name[8] __attribute__((aligned(4))) = "snowp04";

char stg31_snowp05_name[8] __attribute__((aligned(4))) = "snowp05";

char stg31_snowp06_name[8] __attribute__((aligned(4))) = "snowp06";

char stg31_snowp07_name[8] __attribute__((aligned(4))) = "snowp07";

char stg31_snowp08_name[8] __attribute__((aligned(4))) = "snowp08";

NJS_TEXNAME stg31_snow_textures_pointer_table[8] = {
#include "assets/boss_last1D/boss_last1_snow_textures_texture_names.inc"
    { boss_last1_snow_textures_texture_names_fields_0(stg31_snowp01_name) },
    { boss_last1_snow_textures_texture_names_fields_1(stg31_snowp02_name) },
    { boss_last1_snow_textures_texture_names_fields_2(stg31_snowp03_name) },
    { boss_last1_snow_textures_texture_names_fields_3(stg31_snowp04_name) },
    { boss_last1_snow_textures_texture_names_fields_4(stg31_snowp05_name) },
    { boss_last1_snow_textures_texture_names_fields_5(stg31_snowp06_name) },
    { boss_last1_snow_textures_texture_names_fields_6(stg31_snowp07_name) },
    { boss_last1_snow_textures_texture_names_fields_7(stg31_snowp08_name) },
};

NJS_TEXLIST GreenHillParticleEmitterTextureList_02 = {
#include "assets/boss_last1D/boss_last1_snow_textures_texture_list.inc"
    boss_last1_snow_textures_texture_list_fields_0(stg31_snow_textures_pointer_table)
};

#include "common/snow_particle.h"

extern NJS_TEXLIST GreenHillParticleEmitterTextureList_02;

AL_PARTICLE_GC_DESCRIPTOR SnowParticleFadingStyle = {
    1, &GreenHillParticleEmitterTextureList_02, 0, 8,
    0.25f, 0.97f, 0.008f, 0.35f,
    SnowParticleUpdateFading, 75000.0f, NULL, 0, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR SnowParticleStyle = {
    1, &GreenHillParticleEmitterTextureList_02, 0, 8,
    0.2f, 0.96f, 0.0065f, 0.05f,
    SnowParticleUpdate, 22500.0f, NULL, 0, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR SnowParticleColoredStyle = {
    0x101, &GreenHillParticleEmitterTextureList_02, 0, 8,
    0.2f, 0.96f, 0.0065f, 0.05f,
    SnowParticleUpdateColored, 75000.0f, NULL, 0, NULL, NULL,
};

#include "src/OBJECT/shared/assets/effects/particles/snow_particle_color.inc"
