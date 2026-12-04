
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include <include/chao/shared/al_particle_gc_local.h>
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

extern char egg_golem_eggman_exp01_label_2[6];
extern char egg_golem_eggman_exp02_label_2[6];
extern char egg_golem_eggman_exp03_label_2[6];
extern char egg_golem_eggman_exp04_label_2[6];
extern char egg_golem_eggman_exp05_label_2[6];
extern char egg_golem_eggman_exp06_label_2[6];
extern char egg_golem_eggman_exp07_label_2[6];
extern char egg_golem_eggman_exp08_label_2[6];
extern NJS_TEXNAME egg_golem_eggman_explosion_textures_texture_list_names[8];
extern NJS_TEXLIST egg_golem_eggman_explosion_textures_texture_list;

extern NJS_TEXLIST shared_flame_textures_texture_lists;

s32 FallingParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR FallingParticleStyle = {
    1, &shared_flame_textures_texture_lists, 0, 10,
    0.5f, 0.96f, 0.04f, 0.22f,
    FallingParticleUpdate, 75000.0f, NULL, 0, NULL, NULL
};

char egg_golem_eggman_exp01_label_2[6] __attribute__((aligned(4))) = "exp01";
char egg_golem_eggman_exp02_label_2[6] __attribute__((aligned(4))) = "exp02";
char egg_golem_eggman_exp03_label_2[6] __attribute__((aligned(4))) = "exp03";

char egg_golem_eggman_exp04_label_2[6] __attribute__((aligned(4))) = "exp04";

char egg_golem_eggman_exp05_label_2[6] __attribute__((aligned(4))) = "exp05";

char egg_golem_eggman_exp06_label_2[6] __attribute__((aligned(4))) = "exp06";

char egg_golem_eggman_exp07_label_2[6] __attribute__((aligned(4))) = "exp07";

char egg_golem_eggman_exp08_label_2[6] __attribute__((aligned(4))) = "exp08";

NJS_TEXNAME egg_golem_eggman_explosion_textures_texture_list_names[8] = {
#include "assets/Boss_GolemED/egg_golem_eggman_explosion_textures_texture_list_names.inc"
    { egg_golem_eggman_explosion_textures_texture_list_names_fields_0(egg_golem_eggman_exp01_label_2) },
    { egg_golem_eggman_explosion_textures_texture_list_names_fields_1(egg_golem_eggman_exp02_label_2) },
    { egg_golem_eggman_explosion_textures_texture_list_names_fields_2(egg_golem_eggman_exp03_label_2) },
    { egg_golem_eggman_explosion_textures_texture_list_names_fields_3(egg_golem_eggman_exp04_label_2) },
    { egg_golem_eggman_explosion_textures_texture_list_names_fields_4(egg_golem_eggman_exp05_label_2) },
    { egg_golem_eggman_explosion_textures_texture_list_names_fields_5(egg_golem_eggman_exp06_label_2) },
    { egg_golem_eggman_explosion_textures_texture_list_names_fields_6(egg_golem_eggman_exp07_label_2) },
    { egg_golem_eggman_explosion_textures_texture_list_names_fields_7(egg_golem_eggman_exp08_label_2) },
};

NJS_TEXLIST egg_golem_eggman_explosion_textures_texture_list = {
#include "assets/Boss_GolemED/egg_golem_eggman_explosion_textures_texture_list.inc"
    egg_golem_eggman_explosion_textures_texture_list_fields_0(egg_golem_eggman_explosion_textures_texture_list_names)
};

s32 FlashParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR FlashParticleStyle = {
    0x101, &egg_golem_eggman_explosion_textures_texture_list, 0, 8,
    0.4f, 1.0f, 0.0f, 0.0f,
    FlashParticleUpdate, 75000.0f, NULL, 0, NULL, NULL
};

char FlashManagerName[13] __attribute__((aligned(4))) = "FlashManager";
