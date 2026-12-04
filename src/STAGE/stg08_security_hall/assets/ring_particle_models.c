#ifndef __cdecl
#define __cdecl
#endif
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"
#include "samt/sonic/task.h"
#include "include/chao/shared/al_particle_gc_local.h"
#include "common/ef_crash3d.h"
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/set.h"





extern s32 DriftUpdateParticle(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 FloorDriftParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern NJS_TEXLIST RingGroupTextures;
extern s32 SineParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 SineParticleUpdateFast(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR SineParticleStyle = {
    0x1u, &RingGroupTextures, 0, 8,
    0.0900000036f, 0.980000019f, -0.00999999978f, 0.00100000005f,
    SineParticleUpdate, 40000.0f, NULL, 0x0u, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR SineParticleFastStyle = {
    0x1u, &RingGroupTextures, 0, 8,
    0.400000006f, 0.970000029f, -0.00150000001f, 0.00499999989f,
    SineParticleUpdateFast, 90000.0f, NULL, 0x0u, NULL, NULL,
};

char security_hall_roketthrust01_label_2[14] __attribute__((aligned(4))) = "roketthrust01";

char security_hall_roketthrust02_label_2[14] __attribute__((aligned(4))) = "roketthrust02";

char security_hall_roketthrust03_label_2[14] __attribute__((aligned(4))) = "roketthrust03";

char security_hall_roketthrust04_label_2[14] __attribute__((aligned(4))) = "roketthrust04";

char security_hall_roketthrust05_label_2[14] __attribute__((aligned(4))) = "roketthrust05";

char security_hall_roketthrust06_label_2[14] __attribute__((aligned(4))) = "roketthrust06";

char security_hall_roketthrust07_label_2[14] __attribute__((aligned(4))) = "roketthrust07";

char security_hall_roketthrust08_label_2[14] __attribute__((aligned(4))) = "roketthrust08";

NJS_TEXNAME security_hall_ring_particle_models_texture_list_names[8] = {
#include "assets/stg08D/security_hall_ring_particle_models_texture_list_names.inc"
    { security_hall_ring_particle_models_texture_list_names_fields_0(security_hall_roketthrust01_label_2) },
    { security_hall_ring_particle_models_texture_list_names_fields_1(security_hall_roketthrust02_label_2) },
    { security_hall_ring_particle_models_texture_list_names_fields_2(security_hall_roketthrust03_label_2) },
    { security_hall_ring_particle_models_texture_list_names_fields_3(security_hall_roketthrust04_label_2) },
    { security_hall_ring_particle_models_texture_list_names_fields_4(security_hall_roketthrust05_label_2) },
    { security_hall_ring_particle_models_texture_list_names_fields_5(security_hall_roketthrust06_label_2) },
    { security_hall_ring_particle_models_texture_list_names_fields_6(security_hall_roketthrust07_label_2) },
    { security_hall_ring_particle_models_texture_list_names_fields_7(security_hall_roketthrust08_label_2) },
};

NJS_TEXLIST security_hall_ring_particle_models_texture_list = {
#include "assets/stg08D/security_hall_ring_particle_models_texture_list.inc"
    security_hall_ring_particle_models_texture_list_fields_0(security_hall_ring_particle_models_texture_list_names)
};

AL_PARTICLE_GC_DESCRIPTOR DriftParticleStyle = {
    0x1u, &security_hall_ring_particle_models_texture_list, 0, 8,
    0.5f, 0.930000007f, 0.00700000022f, 0.0700000003f,
    DriftUpdateParticle, 22500.0f, NULL, 0x0u, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR FloorDriftParticleStyle = {
    0x1u, &security_hall_ring_particle_models_texture_list, 0, 8,
    0.600000024f, 0.949999988f, 0.00800000038f, 0.0700000003f,
    FloorDriftParticleUpdate, 22500.0f, NULL, 0x0u, NULL, NULL,
};
