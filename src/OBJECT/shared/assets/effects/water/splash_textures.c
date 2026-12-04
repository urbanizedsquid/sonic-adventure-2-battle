#if defined(SPLASH_TEXTURES_COSMIC_WALL_2P)
#include "src/STAGE/stg53_cosmic_wall_2p/assets/splash_textures_stage_resources.inc"
#endif


#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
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

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv

extern char egg_golem_splash_a01_label[11];
extern char egg_golem_splash_a02_label[11];
extern char egg_golem_splash_a03_label_2[11];
extern char egg_golem_splash_a04_label_2[11];
extern char egg_golem_splash_a05_label_2[11];
extern char egg_golem_splash_a06_label_2[11];
extern char egg_golem_splash_a07_label_2[11];
extern char egg_golem_splash_a08_label_2[11];
extern NJS_TEXNAME egg_golem_splash_textures_texture_list_names[8];
extern NJS_TEXLIST egg_golem_splash_textures_texture_list;

char egg_golem_splash_a03_label_2[11] __attribute__((aligned(4))) = "splash_a03";

char egg_golem_splash_a04_label_2[11] __attribute__((aligned(4))) = "splash_a04";

char egg_golem_splash_a05_label_2[11] __attribute__((aligned(4))) = "splash_a05";

char egg_golem_splash_a06_label_2[11] __attribute__((aligned(4))) = "splash_a06";

char egg_golem_splash_a07_label_2[11] __attribute__((aligned(4))) = "splash_a07";

char egg_golem_splash_a08_label_2[11] __attribute__((aligned(4))) = "splash_a08";

NJS_TEXNAME egg_golem_splash_textures_texture_list_names[8] = {
#include "assets/Boss_GolemD/egg_golem_splash_textures_texture_list_names.inc"
    { egg_golem_splash_textures_texture_list_names_fields_0(egg_golem_splash_a01_label) },
    { egg_golem_splash_textures_texture_list_names_fields_1(egg_golem_splash_a02_label) },
    { egg_golem_splash_textures_texture_list_names_fields_2(egg_golem_splash_a03_label_2) },
    { egg_golem_splash_textures_texture_list_names_fields_3(egg_golem_splash_a04_label_2) },
    { egg_golem_splash_textures_texture_list_names_fields_4(egg_golem_splash_a05_label_2) },
    { egg_golem_splash_textures_texture_list_names_fields_5(egg_golem_splash_a06_label_2) },
    { egg_golem_splash_textures_texture_list_names_fields_6(egg_golem_splash_a07_label_2) },
    { egg_golem_splash_textures_texture_list_names_fields_7(egg_golem_splash_a08_label_2) },
};

NJS_TEXLIST egg_golem_splash_textures_texture_list = {
#include "assets/Boss_GolemD/egg_golem_splash_textures_texture_list.inc"
    egg_golem_splash_textures_texture_list_fields_0(egg_golem_splash_textures_texture_list_names)
};

s32 RandomizedParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR RandomizedParticleStyle = {
    1, &egg_golem_splash_textures_texture_list, 0, 8,
    0.2f, 0.93f, -0.025f, -0.04f,
    RandomizedParticleUpdate, 75000.0f, NULL, 0, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR RandomizedParticleColoredStyle = {
    1, &egg_golem_splash_textures_texture_list, 0, 8,
    0.5f, 0.998f, -0.03f, 0.01f,
    RandomizedParticleUpdate, 75000.0f, NULL, 0, NULL, NULL,
};

#if defined(SPLASH_TEXTURES_COSMIC_WALL_2P)
#define SPLASH_TEXTURES_BOUND_RUNTIME
#include "src/STAGE/stg53_cosmic_wall_2p/assets/splash_textures_stage_resources.inc"
#undef SPLASH_TEXTURES_BOUND_RUNTIME
#endif
