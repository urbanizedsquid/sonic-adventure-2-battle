#include "assets/stg54D/flutter_particle_create.inc"

#include "include/chao/shared/al_particle_gc_local.h"
#include <sa2b_types.h>
#include <samt/ninja/njmatrix.h>

typedef NJS_VECTOR Vec3;
extern AL_PARTICLE_GC_DESCRIPTOR pyramid_cave_2p_glint_textures_particle_descriptors;
AL_PARTICLE_GC *late_AllocParticle(AL_PARTICLE_GC_DESCRIPTOR *);
extern int rand(void);
AL_PARTICLE_GC *FlutterParticleCreate(Vec3 *position, Vec3 *velocity, float size) {
    AL_PARTICLE_GC *p = late_AllocParticle(&pyramid_cave_2p_glint_textures_particle_descriptors);
    if (p) {
        p->position = *position;
        p->velocity = *velocity;
        p->size = size;
        p->angle = (int)(182.04445f * (20.0f * (0.000030517578125f * rand()) - 10.0f));
        p->angularVelocity = (int)(182.04445f * (0.000030517578125f * rand() - 0.5f));
        p->oscillationPhase = 16.0f * (0.000030517578125f * rand());
        p->animationFrame += 0.000030517578125f * rand();
    }
    return p;
}
#pragma opt_propagation on
int FlutterParticleReflectPhase(unsigned phase, unsigned half) {
    unsigned value = phase % (half * 2);
    if (value >= half) value = half * 2 - value;
    return value;
}

s32 FlutterParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *s, AL_PARTICLE_GC *p) {
    p->angle += p->angularVelocity;
    p->size += s->growth;
    p->position.x += p->velocity.x;
    p->position.y += p->velocity.y;
    p->position.z += p->velocity.z;
    p->velocity.x *= s->drag;
    p->velocity.y = s->gravity + p->velocity.y * s->drag;
    p->velocity.z *= s->drag;
    p->animationFrame += s->frameSpeed;
    p->tilt = (int)(182.04445f * (FlutterParticleReflectPhase((unsigned)p->oscillationPhase, 16) - 8)) + 0x4000;
    p->oscillationPhase += 0.26666668f;
    if ((short)p->animationFrame >= s->frameCount) {
        p->animationFrame = s->frameCount - 1;
        p->color = (p->color & 0xFFFFFF) | ((p->color >> 1) & 0xFF000000);
        if (p->color & 0xFF000000) return 1;
        else return 0;
    }
    return 1;
}

extern const NJS_VECTOR PyramidCave2pSceneVectors_01;
extern const NJS_VECTOR PyramidCave2pSceneVectors_02;
void FlutterParticleEmitCircle(const NJS_VECTOR *center, const NJS_VECTOR *velocity, float radius, float scale, int count) {
    NJS_VECTOR initialVelocity = PyramidCave2pSceneVectors_01;
    NJS_VECTOR initialPosition = PyramidCave2pSceneVectors_02;
    NJS_VECTOR position;
    NJS_VECTOR travel;
    unsigned char i;
    int step = 65536 / count;
    int angle = 0;
    initialPosition.z = radius;
    njPushMatrixEx();
    njUnitMatrix(0);
    initialVelocity.y *= scale;
    initialVelocity.z *= scale;
    for (i = 0; i < count; i++) {
        njRotateY(0, angle);
        njCalcPoint(0, &initialPosition, &position);
        njCalcVector(0, &initialVelocity, &travel);
        position.x += center->x;
        position.y += center->y;
        position.z += center->z;
        travel.x += velocity->x;
        travel.y += velocity->y;
        travel.z += velocity->z;
        FlutterParticleCreate(&position, &travel, scale);
        angle += step;
    }
    njPopMatrixEx();
}

const NJS_VECTOR PyramidCave2pSceneVectors_01 = {
ASSET_PyramidCave2pSceneVectors_01
};
const NJS_VECTOR PyramidCave2pSceneVectors_02 = {
ASSET_PyramidCave2pSceneVectors_02
};
