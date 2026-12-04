#ifndef ETERNAL_ENGINE_2P_PARTICLE_TYPES_H
#define ETERNAL_ENGINE_2P_PARTICLE_TYPES_H

#include <STAGE/eternal_engine_2p/platform.h>

typedef struct StageRectangle {
    f32 x0;
    f32 y0;
    f32 x1;
    f32 y1;
    f32 u0;
    f32 v0;
    f32 u1;
    f32 v1;
} StageRectangle;
/** Two points form the short streak drawn behind a moving particle. */
typedef struct StageParticleTrail {
    union {
        f32 positions[2][3];
        NJS_POINT3 drawPoints[2];
    };
    f32 velocity[3];
    f32 floor;
    int life;
} StageParticleTrail;
typedef struct StageParticleTrailPool {
    StageParticleTrail points[255];
    int head;
    int count;
} StageParticleTrailPool;
/** Six points preserve a ribbon's shape as it drifts. */
typedef struct StageRibbonTrail {
    NJS_POINT3 points[6];
    NJS_VECTOR velocity;
    f32 floor;
    int lifetime;
} StageRibbonTrail;
typedef struct StageRibbonTrailPool {
    StageRibbonTrail trails[255];
    int head;
    int count;
} StageRibbonTrailPool;

size_assert(StageParticleTrail,44);
size_assert(StageRibbonTrail,92);

#endif
