#include <samt/core.h>
#include <include/chao/shared/al_particle_gc_local.h>

s32 SineParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
s32 SineParticleUpdateFast(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

char Ring01TextureName[] __attribute__((aligned(4))) = "ring01";
char Ring02TextureName[] __attribute__((aligned(4))) = "ring02";
char Ring03TextureName[] __attribute__((aligned(4))) = "ring03";
char Ring04TextureName[] __attribute__((aligned(4))) = "ring04";
char Ring05TextureName[] __attribute__((aligned(4))) = "ring05";
char Ring06TextureName[] __attribute__((aligned(4))) = "ring06";
char Ring07TextureName[] __attribute__((aligned(4))) = "ring07";
char Ring08TextureName[] __attribute__((aligned(4))) = "ring08";

NJS_TEXNAME flying_dog_ring_particle_texture_bindings_texture_list_names[8] = {
    { Ring01TextureName, 0, 0 },
    { Ring02TextureName, 0, 0 },
    { Ring03TextureName, 0, 0 },
    { Ring04TextureName, 0, 0 },
    { Ring05TextureName, 0, 0 },
    { Ring06TextureName, 0, 0 },
    { Ring07TextureName, 0, 0 },
    { Ring08TextureName, 0, 0 },
};

NJS_TEXLIST flying_dog_ring_particle_texture_bindings_texture_list = {
#include "assets/boss_fdogD/flying_dog_ring_particle_texture_bindings_texture_list.inc"
    flying_dog_ring_particle_texture_bindings_texture_list_fields_0(flying_dog_ring_particle_texture_bindings_texture_list_names)
};

AL_PARTICLE_GC_DESCRIPTOR SineParticleStyle = {
    1, &flying_dog_ring_particle_texture_bindings_texture_list, 0, 8,
    0.09f, 0.98f, -0.01f, 0.001f,
    SineParticleUpdate, 40000.0f, NULL, 0, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR SineParticleFastStyle = {
    1, &flying_dog_ring_particle_texture_bindings_texture_list, 0, 8,
    0.4f, 0.97f, -0.0015f, 0.005f,
    SineParticleUpdateFast, 90000.0f, NULL, 0, NULL, NULL,
};

#include <common/drift_particle.h>

char Roketthrust01TextureName[] __attribute__((aligned(4))) = "roketthrust01";
char Roketthrust02TextureName[] __attribute__((aligned(4))) = "roketthrust02";
char Roketthrust03TextureName[] __attribute__((aligned(4))) = "roketthrust03";
char Roketthrust04TextureName[] __attribute__((aligned(4))) = "roketthrust04";
char Roketthrust05TextureName[] __attribute__((aligned(4))) = "roketthrust05";
char Roketthrust06TextureName[] __attribute__((aligned(4))) = "roketthrust06";
char Roketthrust07TextureName[] __attribute__((aligned(4))) = "roketthrust07";
char Roketthrust08TextureName[] __attribute__((aligned(4))) = "roketthrust08";

NJS_TEXNAME flying_dog_rocket_thrust_particles_texture_list_names[8] = {
#include "assets/boss_fdogD/flying_dog_rocket_thrust_particles_texture_list_names.inc"
    { flying_dog_rocket_thrust_particles_texture_list_names_fields_0(Roketthrust01TextureName) },
    { flying_dog_rocket_thrust_particles_texture_list_names_fields_1(Roketthrust02TextureName) },
    { flying_dog_rocket_thrust_particles_texture_list_names_fields_2(Roketthrust03TextureName) },
    { flying_dog_rocket_thrust_particles_texture_list_names_fields_3(Roketthrust04TextureName) },
    { flying_dog_rocket_thrust_particles_texture_list_names_fields_4(Roketthrust05TextureName) },
    { flying_dog_rocket_thrust_particles_texture_list_names_fields_5(Roketthrust06TextureName) },
    { flying_dog_rocket_thrust_particles_texture_list_names_fields_6(Roketthrust07TextureName) },
    { flying_dog_rocket_thrust_particles_texture_list_names_fields_7(Roketthrust08TextureName) },
};

NJS_TEXLIST flying_dog_rocket_thrust_particles_texture_list = {
#include "assets/boss_fdogD/flying_dog_rocket_thrust_particles_texture_list.inc"
    flying_dog_rocket_thrust_particles_texture_list_fields_0(flying_dog_rocket_thrust_particles_texture_list_names)
};

AL_PARTICLE_GC_DESCRIPTOR DriftParticleStyle = {
    1, &flying_dog_rocket_thrust_particles_texture_list, 0, 8,
    0.5f, 0.93f, 0.007f, 0.07f,
    DriftUpdateParticle, 22500.0f, NULL, 0, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR FloorDriftParticleStyle = {
    1, &flying_dog_rocket_thrust_particles_texture_list, 0, 8,
    0.6f, 0.95f, 0.008f, 0.07f,
    FloorDriftParticleUpdate, 22500.0f, NULL, 0, NULL, NULL,
};
