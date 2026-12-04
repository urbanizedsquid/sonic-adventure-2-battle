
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

extern char city_escape_flame01_label[8];
extern char city_escape_flame02_label[8];
extern char shared_flame_textures_flame03_text[8];
extern char shared_flame_textures_flame04_text[8];
extern char shared_flame_textures_flame05_text[8];
extern char shared_flame_textures_flame06_text[8];
extern char shared_flame_textures_flame07_text[8];
extern char shared_flame_textures_flame08_text[8];
extern char shared_flame_textures_flame09_text[8];
extern char shared_flame_textures_flame10_text[8];
extern NJS_TEXNAME shared_flame_textures_texture_names_storage[10];
extern NJS_TEXLIST city_escape_flame_textures_texture_lists;

char shared_flame_textures_flame03_text[8] __attribute__((aligned(4))) = "flame03";

char shared_flame_textures_flame04_text[8] __attribute__((aligned(4))) = "flame04";

char shared_flame_textures_flame05_text[8] __attribute__((aligned(4))) = "flame05";

char shared_flame_textures_flame06_text[8] __attribute__((aligned(4))) = "flame06";

char shared_flame_textures_flame07_text[8] __attribute__((aligned(4))) = "flame07";

char shared_flame_textures_flame08_text[8] __attribute__((aligned(4))) = "flame08";

char shared_flame_textures_flame09_text[8] __attribute__((aligned(4))) = "flame09";

char shared_flame_textures_flame10_text[8] __attribute__((aligned(4))) = "flame10";

NJS_TEXNAME shared_flame_textures_texture_names_storage[10] = {
    { city_escape_flame01_label, 0x0u, 0x0u },
    { city_escape_flame02_label, 0x0u, 0x0u },
    { shared_flame_textures_flame03_text, 0x0u, 0x0u },
    { shared_flame_textures_flame04_text, 0x0u, 0x0u },
    { shared_flame_textures_flame05_text, 0x0u, 0x0u },
    { shared_flame_textures_flame06_text, 0x0u, 0x0u },
    { shared_flame_textures_flame07_text, 0x0u, 0x0u },
    { shared_flame_textures_flame08_text, 0x0u, 0x0u },
    { shared_flame_textures_flame09_text, 0x0u, 0x0u },
    { shared_flame_textures_flame10_text, 0x0u, 0x0u }
};

NJS_TEXLIST city_escape_flame_textures_texture_lists = { shared_flame_textures_texture_names_storage, 10 };

extern s32 FallingParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR FallingParticleStyle = {
    1, &city_escape_flame_textures_texture_lists, 0, 10,
    0.5f, 0.96f, 0.04f, 0.22f,
    FallingParticleUpdate, 75000.0f, NULL, 0, NULL, NULL
};
