
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

extern char pyramid_cave_roketthrust01_label_2[14];
extern char pyramid_cave_roketthrust02_label_2[14];
extern char pyramid_cave_roketthrust03_label_2[14];
extern char pyramid_cave_roketthrust04_label_2[14];
extern char pyramid_cave_roketthrust05_label_2[14];
extern char pyramid_cave_roketthrust06_label_2[14];
extern char pyramid_cave_roketthrust07_label_2[14];
extern char pyramid_cave_roketthrust08_label_2[14];
extern NJS_TEXNAME pyramid_cave_rocket_thrust_textures_texture_list_names[8];
extern NJS_TEXLIST pyramid_cave_rocket_thrust_textures_texture_list;

char pyramid_cave_roketthrust02_label_2[14] __attribute__((aligned(4))) = "roketthrust02";

char pyramid_cave_roketthrust03_label_2[14] __attribute__((aligned(4))) = "roketthrust03";

char pyramid_cave_roketthrust04_label_2[14] __attribute__((aligned(4))) = "roketthrust04";

char pyramid_cave_roketthrust05_label_2[14] __attribute__((aligned(4))) = "roketthrust05";

char pyramid_cave_roketthrust06_label_2[14] __attribute__((aligned(4))) = "roketthrust06";

char pyramid_cave_roketthrust07_label_2[14] __attribute__((aligned(4))) = "roketthrust07";

char pyramid_cave_roketthrust08_label_2[14] __attribute__((aligned(4))) = "roketthrust08";

NJS_TEXNAME pyramid_cave_rocket_thrust_textures_texture_list_names[8] = {
#include "assets/stg28D/pyramid_cave_rocket_thrust_textures_texture_list_names.inc"
    { pyramid_cave_rocket_thrust_textures_texture_list_names_fields_0(pyramid_cave_roketthrust01_label_2) },
    { pyramid_cave_rocket_thrust_textures_texture_list_names_fields_1(pyramid_cave_roketthrust02_label_2) },
    { pyramid_cave_rocket_thrust_textures_texture_list_names_fields_2(pyramid_cave_roketthrust03_label_2) },
    { pyramid_cave_rocket_thrust_textures_texture_list_names_fields_3(pyramid_cave_roketthrust04_label_2) },
    { pyramid_cave_rocket_thrust_textures_texture_list_names_fields_4(pyramid_cave_roketthrust05_label_2) },
    { pyramid_cave_rocket_thrust_textures_texture_list_names_fields_5(pyramid_cave_roketthrust06_label_2) },
    { pyramid_cave_rocket_thrust_textures_texture_list_names_fields_6(pyramid_cave_roketthrust07_label_2) },
    { pyramid_cave_rocket_thrust_textures_texture_list_names_fields_7(pyramid_cave_roketthrust08_label_2) },
};

NJS_TEXLIST pyramid_cave_rocket_thrust_textures_texture_list = {
#include "assets/stg28D/pyramid_cave_rocket_thrust_textures_texture_list.inc"
    pyramid_cave_rocket_thrust_textures_texture_list_fields_0(pyramid_cave_rocket_thrust_textures_texture_list_names)
};

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"
#include "include/chao/shared/al_particle_gc_local.h"





extern s32 DriftUpdateParticle(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 FloorDriftParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern NJS_TEXLIST pyramid_cave_rocket_thrust_textures_texture_list;

AL_PARTICLE_GC_DESCRIPTOR DriftParticleStyle = {
    0x1u, &pyramid_cave_rocket_thrust_textures_texture_list, 0, 8,
    0.5f, 0.930000007f, 0.00700000022f, 0.0700000003f,
    DriftUpdateParticle, 22500.0f, NULL, 0u, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR FloorDriftParticleStyle = {
    0x1u, &pyramid_cave_rocket_thrust_textures_texture_list, 0, 8,
    0.600000024f, 0.949999988f, 0.00800000038f, 0.0700000003f,
    FloorDriftParticleUpdate, 22500.0f, NULL, 0u, NULL, NULL,
};
