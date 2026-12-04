#include <common/flash_effect.h>

extern NJS_TEXLIST ExplosionTextureList;

AL_PARTICLE_GC_DESCRIPTOR FlashParticleStyle = {
    0x101, &ExplosionTextureList, 0, 8,
    0.4f, 1.0f, 0.0f, 0.0f,
    FlashParticleUpdate, 75000.0f, NULL, 0, NULL, NULL,
};

char FlashManagerName[13] __attribute__((aligned(4))) = "FlashManager";
