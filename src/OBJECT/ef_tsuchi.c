#include "OBJECT/ef_tsuchi.h"
// Spawn dust with a random starting angle and animation frame.
AL_PARTICLE_GC *SpinningParticleCreate(const NJS_POINT3 *position,
                                     const NJS_VECTOR *vector, f32 scale)
{
    AL_PARTICLE_GC *effect = late_AllocParticle(&SpinningParticleDescriptor);
    if (effect != NULL) {
        effect->position = *position;
        effect->velocity = *vector;
        effect->size = scale;
        effect->angle = (int)(182.04445f *
            (360.0f * (0.000030517578125f * (f32)rand()) - 180.0f));
        effect->animationFrame = 0.2f * (0.000030517578125f * (f32)rand());
        effect->angularVelocity = (int)(182.04445f *
            (0.8f * (0.000030517578125f * (f32)rand()) - 0.4f));
    }
    return effect;
}
