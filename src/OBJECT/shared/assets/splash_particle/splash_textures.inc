#if defined(SPLASH_EFFECT_TEXTURES_SCOPED_BINDINGS)
#define city_escape_splash_textures_texture_list iron_gate_splash_effect_textures_texture_lists
#define city_escape_splash_a01_label iron_gate_splash_a01_label
#define city_escape_splash_a02_label iron_gate_splash_a02_label
#define city_escape_splash_a03_label iron_gate_splash_a03_label
#define city_escape_splash_a04_label iron_gate_splash_a04_label
#endif


#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "include/chao/shared/al_particle_gc_local.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

extern char city_escape_splash_a01_label[11];
extern char city_escape_splash_a02_label[11];
extern char city_escape_splash_a03_label[11];
extern char city_escape_splash_a04_label[11];
extern char shared_splash_effect_textures_splash_a05_text[11];
extern char shared_splash_effect_textures_splash_a06_text[11];
extern char shared_splash_effect_textures_splash_a07_text[11];
extern char shared_splash_effect_textures_splash_a08_text[11];
extern NJS_TEXNAME shared_splash_textures_texture_names[8];
extern NJS_TEXLIST city_escape_splash_textures_texture_list;

char shared_splash_effect_textures_splash_a05_text[11] __attribute__((aligned(4))) = "splash_a05";

char shared_splash_effect_textures_splash_a06_text[11] __attribute__((aligned(4))) = "splash_a06";

char shared_splash_effect_textures_splash_a07_text[11] __attribute__((aligned(4))) = "splash_a07";

char shared_splash_effect_textures_splash_a08_text[11] __attribute__((aligned(4))) = "splash_a08";

NJS_TEXNAME shared_splash_textures_texture_names[8] = {
#include "assets/stg13D/shared_splash_textures_texture_names.inc"
    { shared_splash_textures_texture_names_fields_0(city_escape_splash_a01_label) },
    { shared_splash_textures_texture_names_fields_1(city_escape_splash_a02_label) },
    { shared_splash_textures_texture_names_fields_2(city_escape_splash_a03_label) },
    { shared_splash_textures_texture_names_fields_3(city_escape_splash_a04_label) },
    { shared_splash_textures_texture_names_fields_4(shared_splash_effect_textures_splash_a05_text) },
    { shared_splash_textures_texture_names_fields_5(shared_splash_effect_textures_splash_a06_text) },
    { shared_splash_textures_texture_names_fields_6(shared_splash_effect_textures_splash_a07_text) },
    { shared_splash_textures_texture_names_fields_7(shared_splash_effect_textures_splash_a08_text) },
};

NJS_TEXLIST city_escape_splash_textures_texture_list = {
#include "assets/stg13D/city_escape_splash_textures_texture_list.inc"
    city_escape_splash_textures_texture_list_fields_0(shared_splash_textures_texture_names)
};

extern s32 RandomizedParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR RandomizedParticleStyle = {
    1, &city_escape_splash_textures_texture_list, 0, 8,
    0.2f, 0.93f, -0.025f, -0.04f,
    RandomizedParticleUpdate, 75000.0f, NULL, 0, NULL, NULL
};

AL_PARTICLE_GC_DESCRIPTOR RandomizedParticleColoredStyle = {
    1, &city_escape_splash_textures_texture_list, 0, 8,
    0.5f, 0.998f, -0.03f, 0.01f,
    RandomizedParticleUpdate, 75000.0f, NULL, 0, NULL, NULL
};
