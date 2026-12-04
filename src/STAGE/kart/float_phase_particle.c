#include "assets/CartD/float_phase_particle.inc"

#include <include/chao/shared/al_particle_gc_local.h>
typedef NJS_POINT3 Vector;
typedef AL_PARTICLE_GC Particle;
typedef AL_PARTICLE_GC_DESCRIPTOR ParticleParams;

extern NJS_TEXLIST cart_ring_textures_texture_list;
s32 SineParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern AL_PARTICLE_GC *late_AllocParticle(AL_PARTICLE_GC_DESCRIPTOR *);

AL_PARTICLE_GC_DESCRIPTOR CartFloatPhaseParticleParticleDescriptors = {
    1, &cart_ring_textures_texture_list, 0, 8,
    0.4f, 0.97f, -0.0015f, 0.005f,
    SineParticleUpdate, 90000.0f,
    NULL, 0, NULL, NULL,
};
extern int rand(void);
const float CartFloatPhaseParticleFloatValues_01[1] = {
ASSET_CartFloatPhaseParticleFloatValues_01
};
const float CartFloatPhaseParticleFloatValues_02[1] = {
ASSET_CartFloatPhaseParticleFloatValues_02
};
const float CartFloatPhaseParticleFloatValues_03[1] = {
ASSET_CartFloatPhaseParticleFloatValues_03
};
extern const float CartFloatPhaseParticleFloatValues_05[2];
extern const float CartFloatPhaseParticleFloatValues_04[1];
// Start a particle with a random rotation, spin, and animation frame.
Particle *SineParticleCreate(const Vector *position, const Vector *velocity, float size)
{
    Particle *particle = late_AllocParticle(&CartFloatPhaseParticleParticleDescriptors);
    if (particle) {
        particle->position = *position;
        particle->velocity = *velocity;
        particle->size = size;
        particle->angle = (int)(CartFloatPhaseParticleFloatValues_01[0] * (CartFloatPhaseParticleFloatValues_04[0] * (CartFloatPhaseParticleFloatValues_02[0] * rand()) - CartFloatPhaseParticleFloatValues_05[0]));
        particle->angularVelocity = (int)(CartFloatPhaseParticleFloatValues_01[0] * (CartFloatPhaseParticleFloatValues_02[0] * rand() - CartFloatPhaseParticleFloatValues_03[0]));
        particle->phase = 0;
        particle->animationFrame = CartFloatPhaseParticleFloatValues_03[0] * (CartFloatPhaseParticleFloatValues_02[0] * rand());
    }
    return particle;
}

const float CartFloatPhaseParticleFloatValues_04[1] = {
ASSET_CartFloatPhaseParticleFloatValues_04
};
// Tilt the moving particle around a quarter turn and halve its alpha on the last frame.
s32 SineParticleUpdate(const ParticleParams *params, Particle *particle)
{
    particle->angle += particle->angularVelocity;
    particle->size += params->growth;
    particle->position.x += particle->velocity.x;
    particle->position.y += particle->velocity.y;
    particle->position.z += particle->velocity.z;
    particle->velocity.x *= params->drag;
    particle->velocity.y = params->gravity + particle->velocity.y * params->drag;
    particle->velocity.z *= params->drag;
    particle->animationFrame += params->frameSpeed;
    particle->tilt = (int)(CartFloatPhaseParticleFloatValues_01[0] * (CartFloatPhaseParticleFloatValues_04[0] * njSin(particle->phase))) + 0x4000;
    particle->phase += 0x222;
    if ((short)particle->animationFrame >= params->frameCount) {
        particle->animationFrame = params->frameCount - 1;
        particle->color = (particle->color & 0x00FFFFFF) | ((particle->color >> 1) & 0xFF000000);
        if (particle->color & 0xFF000000) return 1;
        return 0;
    }
    return 1;
}

const float CartFloatPhaseParticleFloatValues_05[2] = {
ASSET_CartFloatPhaseParticleFloatValues_05
};
