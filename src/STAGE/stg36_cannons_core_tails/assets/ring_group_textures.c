
#include <samt/core.h>
#include <sa2b_types.h>
#include <samt/ninja/njdraw.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njbasic.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli/ccl_info.h>
#include <samt/sonic/uvcng.h>
#include <samt/sonic/land.h>
#ifndef __cdecl
#define __cdecl
#endif
#include <samt/sonic/set.h>
#include <samt/sonic/texture.h>
#include <samt/sonic/light.h>
#include <samt/sonic/path.h>
#include <OBJECT/debris_piece_canonical_types.h>
#include <OBJECT/particle_gc_phase_records.h>
#include <stddef.h>

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv

extern char stg36_ring01_name[7];
extern char stg36_ring02_name[7];
extern char stg36_ring03_name[7];
extern char stg36_ring04_name[7];
extern char stg36_ring05_name[7];
extern char stg36_ring06_name[7];
extern char stg36_ring07_name[7];
extern char stg36_ring08_name[7];
extern NJS_TEXNAME stg36_ring_group_textures_pointer_table[8];
extern NJS_TEXLIST RingGroupTextures;

char stg36_ring01_name[7] __attribute__((aligned(4))) = "ring01";

char stg36_ring02_name[7] __attribute__((aligned(4))) = "ring02";

char stg36_ring03_name[7] __attribute__((aligned(4))) = "ring03";

char stg36_ring04_name[7] __attribute__((aligned(4))) = "ring04";

char stg36_ring05_name[7] __attribute__((aligned(4))) = "ring05";

char stg36_ring06_name[7] __attribute__((aligned(4))) = "ring06";

char stg36_ring07_name[7] __attribute__((aligned(4))) = "ring07";

char stg36_ring08_name[7] __attribute__((aligned(4))) = "ring08";

NJS_TEXNAME stg36_ring_group_textures_pointer_table[8] = {
#include "assets/Boss_Last2D/shared_assets_100_a88_texture_names_copy.inc"
    { shared_assets_100_a88_texture_names_copy_fields_0(stg36_ring01_name) },
    { shared_assets_100_a88_texture_names_copy_fields_1(stg36_ring02_name) },
    { shared_assets_100_a88_texture_names_copy_fields_2(stg36_ring03_name) },
    { shared_assets_100_a88_texture_names_copy_fields_3(stg36_ring04_name) },
    { shared_assets_100_a88_texture_names_copy_fields_4(stg36_ring05_name) },
    { shared_assets_100_a88_texture_names_copy_fields_5(stg36_ring06_name) },
    { shared_assets_100_a88_texture_names_copy_fields_6(stg36_ring07_name) },
    { shared_assets_100_a88_texture_names_copy_fields_7(stg36_ring08_name) },
};

NJS_TEXLIST RingGroupTextures = {
#include "assets/Boss_Last2D/RingGroupTextures.inc"
    RingGroupTextures_fields_0(stg36_ring_group_textures_pointer_table)
};


#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#include "include/chao/shared/al_particle_gc_local.h"

extern NJS_TEXLIST RingGroupTextures;
extern s32 SineParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 SineParticleUpdateFast(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR SineParticleStyle = {
    0x1u, &RingGroupTextures, 0, 8,
    0.0900000036f, 0.980000019f, -0.00999999978f, 0.00100000005f,
    SineParticleUpdate, 40000.0f, NULL, 0u, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR SineParticleFastStyle = {
    0x1u, &RingGroupTextures, 0, 8,
    0.400000006f, 0.970000029f, -0.00150000001f, 0.00499999989f,
    SineParticleUpdateFast, 90000.0f, NULL, 0u, NULL, NULL,
};

char cannons_core_tails_rocket_thrust_textures_roketthrust01_texture_name[14] __attribute__((aligned(4))) = "roketthrust01";
