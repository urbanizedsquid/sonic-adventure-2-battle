#include "src/STAGE/shared/assets/final_rush/geometry/final_rush_bombfire_model.inc"

#include "assets/stg14D/crash_and_flash_particles.inc"

char debrisFragmentEffectTaskName[14] __attribute__((aligned(4))) = "EfCrash3DExec";


#include <samt/core.h>
#include <samt/ninja/njtexture.h>
#include <include/chao/shared/al_particle_gc_local.h>

size_assert(NJS_TEXNAME, 12);
size_assert(NJS_TEXLIST, 8);

char radical_highway_flame01_label_2[] __attribute__((aligned(4))) = "flame01";
char radical_highway_flame02_label_2[] __attribute__((aligned(4))) = "flame02";
char radical_highway_flame03_label_2[] __attribute__((aligned(4))) = "flame03";
char radical_highway_flame04_label_2[] __attribute__((aligned(4))) = "flame04";
char radical_highway_flame05_label_2[] __attribute__((aligned(4))) = "flame05";
char radical_highway_flame06_label_2[] __attribute__((aligned(4))) = "flame06";
char radical_highway_flame07_label_2[] __attribute__((aligned(4))) = "flame07";
char radical_highway_flame08_label_2[] __attribute__((aligned(4))) = "flame08";
char radical_highway_flame09_label_2[] __attribute__((aligned(4))) = "flame09";
char radical_highway_flame10_label_2[] __attribute__((aligned(4))) = "flame10";

NJS_TEXNAME radical_highway_particle_texture_list_names[10] = {
#include "assets/boss_bigbogyD/king_boom_boo_particle_texture_list_names.inc"
    { king_boom_boo_particle_texture_list_names_fields_0(radical_highway_flame01_label_2) },
    { king_boom_boo_particle_texture_list_names_fields_1(radical_highway_flame02_label_2) },
    { king_boom_boo_particle_texture_list_names_fields_2(radical_highway_flame03_label_2) },
    { king_boom_boo_particle_texture_list_names_fields_3(radical_highway_flame04_label_2) },
    { king_boom_boo_particle_texture_list_names_fields_4(radical_highway_flame05_label_2) },
    { king_boom_boo_particle_texture_list_names_fields_5(radical_highway_flame06_label_2) },
    { king_boom_boo_particle_texture_list_names_fields_6(radical_highway_flame07_label_2) },
    { king_boom_boo_particle_texture_list_names_fields_7(radical_highway_flame08_label_2) },
    { king_boom_boo_particle_texture_list_names_fields_8(radical_highway_flame09_label_2) },
    { king_boom_boo_particle_texture_list_names_fields_9(radical_highway_flame10_label_2) },
};

NJS_TEXLIST radical_highway_crash_and_flash_particles_texture_lists_1 = {
#include "assets/boss_bigbogyD/king_boom_boo_particle_texture_list.inc"
    king_boom_boo_particle_texture_list_fields_0(radical_highway_particle_texture_list_names)
};

s32 FallingParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
s32 FlashParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR FallingParticleStyle = {
    1, &radical_highway_crash_and_flash_particles_texture_lists_1, 0, 10,
    0.5f, 0.96f, 0.04f, 0.22f,
    FallingParticleUpdate, 75000.0f, NULL, 0, NULL, NULL
};

char radical_highway_exp01_label_2[] __attribute__((aligned(4))) = "exp01";
char radical_highway_exp02_label_2[] __attribute__((aligned(4))) = "exp02";
char radical_highway_exp03_label_2[] __attribute__((aligned(4))) = "exp03";
char radical_highway_exp04_label_2[] __attribute__((aligned(4))) = "exp04";
char radical_highway_exp05_label_2[] __attribute__((aligned(4))) = "exp05";
char radical_highway_exp06_label_2[] __attribute__((aligned(4))) = "exp06";
char radical_highway_exp07_label_2[] __attribute__((aligned(4))) = "exp07";
char radical_highway_exp08_label_2[] __attribute__((aligned(4))) = "exp08";

NJS_TEXNAME radical_highway_particle_texture_list_texture_names[8] = {
#include "assets/boss_bigbogyD/king_boom_boo_particle_texture_list_texture_names.inc"
    { king_boom_boo_particle_texture_list_texture_names_fields_0(radical_highway_exp01_label_2) },
    { king_boom_boo_particle_texture_list_texture_names_fields_1(radical_highway_exp02_label_2) },
    { king_boom_boo_particle_texture_list_texture_names_fields_2(radical_highway_exp03_label_2) },
    { king_boom_boo_particle_texture_list_texture_names_fields_3(radical_highway_exp04_label_2) },
    { king_boom_boo_particle_texture_list_texture_names_fields_4(radical_highway_exp05_label_2) },
    { king_boom_boo_particle_texture_list_texture_names_fields_5(radical_highway_exp06_label_2) },
    { king_boom_boo_particle_texture_list_texture_names_fields_6(radical_highway_exp07_label_2) },
    { king_boom_boo_particle_texture_list_texture_names_fields_7(radical_highway_exp08_label_2) },
};

NJS_TEXLIST radical_highway_crash_and_flash_particles_texture_lists_2 = {
#include "assets/boss_bigbogyD/king_boom_boo_particle_texture_list_texture_lists.inc"
    king_boom_boo_particle_texture_list_texture_lists_fields_0(radical_highway_particle_texture_list_texture_names)
};

AL_PARTICLE_GC_DESCRIPTOR FlashParticleStyle = {
    0x101, &radical_highway_crash_and_flash_particles_texture_lists_2, 0, 8,
    0.4f, 1.0f, 0.0f, 0.0f,
    FlashParticleUpdate, 75000.0f, NULL, 0, NULL, NULL
};

char FlashManagerName[13] __attribute__((aligned(4))) = "FlashManager";

NJS_VECTOR FlashBurstHookData = {
ASSET_FlashBurstHookData
};
