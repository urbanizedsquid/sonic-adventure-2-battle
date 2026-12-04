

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

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv

extern char weapons_bed_2p_ring01_label_2[7];
extern char weapons_bed_2p_ring02_label_2[7];
extern char weapons_bed_2p_ring03_label_2[7];
extern char weapons_bed_2p_ring04_label_2[7];
extern char weapons_bed_2p_ring05_label_2[7];
extern char weapons_bed_2p_ring06_label_2[7];
extern char weapons_bed_2p_ring07_label_2[7];
extern char weapons_bed_2p_ring08_label_2[7];
extern NJS_TEXNAME weapons_bed_2p_shared_ring_textures_texture_names[8];
extern NJS_TEXLIST RingGroupTextures;

char weapons_bed_2p_ring01_label_2[7] __attribute__((aligned(4))) = "ring01";

char weapons_bed_2p_ring02_label_2[7] __attribute__((aligned(4))) = "ring02";

char weapons_bed_2p_ring03_label_2[7] __attribute__((aligned(4))) = "ring03";

char weapons_bed_2p_ring04_label_2[7] __attribute__((aligned(4))) = "ring04";

char weapons_bed_2p_ring05_label_2[7] __attribute__((aligned(4))) = "ring05";

char weapons_bed_2p_ring06_label_2[7] __attribute__((aligned(4))) = "ring06";

char weapons_bed_2p_ring07_label_2[7] __attribute__((aligned(4))) = "ring07";

char weapons_bed_2p_ring08_label_2[7] __attribute__((aligned(4))) = "ring08";

NJS_TEXNAME weapons_bed_2p_shared_ring_textures_texture_names[8] = {
#include "assets/Boss_GolemD/shared_ring_textures_texture_names.inc"
    { shared_ring_textures_texture_names_fields_0(weapons_bed_2p_ring01_label_2) },
    { shared_ring_textures_texture_names_fields_1(weapons_bed_2p_ring02_label_2) },
    { shared_ring_textures_texture_names_fields_2(weapons_bed_2p_ring03_label_2) },
    { shared_ring_textures_texture_names_fields_3(weapons_bed_2p_ring04_label_2) },
    { shared_ring_textures_texture_names_fields_4(weapons_bed_2p_ring05_label_2) },
    { shared_ring_textures_texture_names_fields_5(weapons_bed_2p_ring06_label_2) },
    { shared_ring_textures_texture_names_fields_6(weapons_bed_2p_ring07_label_2) },
    { shared_ring_textures_texture_names_fields_7(weapons_bed_2p_ring08_label_2) },
};

NJS_TEXLIST RingGroupTextures = {
#include "assets/Boss_GolemD/shared_ring_textures_texture_lists.inc"
    shared_ring_textures_texture_lists_fields_0(weapons_bed_2p_shared_ring_textures_texture_names)
};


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

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv

extern char weapons_bed_2p_roketthrust01_label_2[14];
extern char weapons_bed_2p_roketthrust02_label_2[14];
extern char weapons_bed_2p_roketthrust03_label_2[14];
extern char weapons_bed_2p_roketthrust04_label_2[14];
extern char weapons_bed_2p_roketthrust05_label_2[14];
extern char weapons_bed_2p_roketthrust06_label_2[14];
extern char weapons_bed_2p_roketthrust07_label_2[14];
extern char weapons_bed_2p_roketthrust08_label_2[14];
extern NJS_TEXNAME weapons_bed_2p_shared_rocket_thrust_textures_texture_names[8];
extern NJS_TEXLIST weapons_bed_2p_ring_and_thrust_particles_texture_lists;

char weapons_bed_2p_roketthrust01_label_2[14] __attribute__((aligned(4))) = "roketthrust01";

char weapons_bed_2p_roketthrust02_label_2[14] __attribute__((aligned(4))) = "roketthrust02";

char weapons_bed_2p_roketthrust03_label_2[14] __attribute__((aligned(4))) = "roketthrust03";

char weapons_bed_2p_roketthrust04_label_2[14] __attribute__((aligned(4))) = "roketthrust04";

char weapons_bed_2p_roketthrust05_label_2[14] __attribute__((aligned(4))) = "roketthrust05";

char weapons_bed_2p_roketthrust06_label_2[14] __attribute__((aligned(4))) = "roketthrust06";

char weapons_bed_2p_roketthrust07_label_2[14] __attribute__((aligned(4))) = "roketthrust07";

char weapons_bed_2p_roketthrust08_label_2[14] __attribute__((aligned(4))) = "roketthrust08";

NJS_TEXNAME weapons_bed_2p_shared_rocket_thrust_textures_texture_names[8] = {
#include "assets/Boss_GolemD/shared_rocket_thrust_textures_texture_names.inc"
    { shared_rocket_thrust_textures_texture_names_fields_0(weapons_bed_2p_roketthrust01_label_2) },
    { shared_rocket_thrust_textures_texture_names_fields_1(weapons_bed_2p_roketthrust02_label_2) },
    { shared_rocket_thrust_textures_texture_names_fields_2(weapons_bed_2p_roketthrust03_label_2) },
    { shared_rocket_thrust_textures_texture_names_fields_3(weapons_bed_2p_roketthrust04_label_2) },
    { shared_rocket_thrust_textures_texture_names_fields_4(weapons_bed_2p_roketthrust05_label_2) },
    { shared_rocket_thrust_textures_texture_names_fields_5(weapons_bed_2p_roketthrust06_label_2) },
    { shared_rocket_thrust_textures_texture_names_fields_6(weapons_bed_2p_roketthrust07_label_2) },
    { shared_rocket_thrust_textures_texture_names_fields_7(weapons_bed_2p_roketthrust08_label_2) },
};

NJS_TEXLIST weapons_bed_2p_ring_and_thrust_particles_texture_lists = {
#include "assets/Boss_GolemD/shared_rocket_thrust_textures_texture_lists.inc"
    shared_rocket_thrust_textures_texture_lists_fields_0(weapons_bed_2p_shared_rocket_thrust_textures_texture_names)
};



extern NJS_TEXLIST weapons_bed_2p_ring_and_thrust_particles_texture_lists;
extern s32 DriftUpdateParticle(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 FloorDriftParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR DriftParticleStyle = {
    0x1u, &weapons_bed_2p_ring_and_thrust_particles_texture_lists, 0, 8,
    0.5f, 0.930000007f, 0.00700000022f, 0.0700000003f,
    DriftUpdateParticle, 22500.0f, NULL, 0u, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR FloorDriftParticleStyle = {
    0x1u, &weapons_bed_2p_ring_and_thrust_particles_texture_lists, 0, 8,
    0.600000024f, 0.949999988f, 0.00800000038f, 0.0700000003f,
    FloorDriftParticleUpdate, 22500.0f, NULL, 0u, NULL, NULL,
};
