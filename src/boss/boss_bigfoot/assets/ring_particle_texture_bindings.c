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

NJS_TEXNAME big_foot_ring_particle_texture_bindings_texture_list_names[8] = {
#include "assets/boss_bigfootD/big_foot_ring_particle_texture_bindings_texture_list_names.inc"
    { big_foot_ring_particle_texture_bindings_texture_list_names_fields_0(Ring01TextureName) },
    { big_foot_ring_particle_texture_bindings_texture_list_names_fields_1(Ring02TextureName) },
    { big_foot_ring_particle_texture_bindings_texture_list_names_fields_2(Ring03TextureName) },
    { big_foot_ring_particle_texture_bindings_texture_list_names_fields_3(Ring04TextureName) },
    { big_foot_ring_particle_texture_bindings_texture_list_names_fields_4(Ring05TextureName) },
    { big_foot_ring_particle_texture_bindings_texture_list_names_fields_5(Ring06TextureName) },
    { big_foot_ring_particle_texture_bindings_texture_list_names_fields_6(Ring07TextureName) },
    { big_foot_ring_particle_texture_bindings_texture_list_names_fields_7(Ring08TextureName) },
};

NJS_TEXLIST big_foot_ring_particle_texture_bindings_texture_list = {
#include "assets/boss_bigfootD/big_foot_ring_particle_texture_bindings_texture_list.inc"
    big_foot_ring_particle_texture_bindings_texture_list_fields_0(big_foot_ring_particle_texture_bindings_texture_list_names)
};

AL_PARTICLE_GC_DESCRIPTOR SineParticleStyle = {
    1, &big_foot_ring_particle_texture_bindings_texture_list, 0, 8,
    0.09f, 0.98f, -0.01f, 0.001f,
    SineParticleUpdate, 40000.0f, NULL, 0, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR SineParticleFastStyle = {
    1, &big_foot_ring_particle_texture_bindings_texture_list, 0, 8,
    0.4f, 0.97f, -0.0015f, 0.005f,
    SineParticleUpdateFast, 90000.0f, NULL, 0, NULL, NULL,
};
