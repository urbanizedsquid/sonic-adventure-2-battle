#include <common/drifting_particle.h>

char Sikake3732TextureName[] __attribute__((aligned(4))) = "sikake_37_32";

NJS_TEXNAME flying_dog_activation_trail_texture_texture_list_names[1] = {
#include "assets/boss_fdogD/flying_dog_activation_trail_texture_texture_list_names.inc"
    { flying_dog_activation_trail_texture_texture_list_names_fields_0(Sikake3732TextureName) },
};

NJS_TEXLIST flying_dog_activation_trail_texture_texture_list = {
#include "assets/boss_fdogD/flying_dog_activation_trail_texture_texture_list.inc"
    flying_dog_activation_trail_texture_texture_list_fields_0(flying_dog_activation_trail_texture_texture_list_names)
};

AL_PARTICLE_GC_DESCRIPTOR ActivationDriftingStyle = {
    1, &flying_dog_activation_trail_texture_texture_list, 0, 1,
    0.0f, 0.975f, 0.0018f, -0.002f,
    ActivationDriftingParticleUpdate, 75000.0f, NULL, 0, NULL, NULL
};
