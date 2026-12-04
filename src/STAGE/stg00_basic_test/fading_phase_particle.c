/** Short-lived enemy particles whose opacity and size change over their lifetime. */
#include "assets/stg00D/fading_phase_particle.inc"
typedef struct Vec3 {
    float x;
    float y;
    float z;
}
Vec3;
typedef struct Particle {
    int angle;
    float size;
    Vec3 position;
    unsigned color;
    float frame;
    int rotation;
    Vec3 velocity;
    int spin;
    int unused[2];
    float phase;
}
Particle;
typedef struct System {
    char prefix[12];
    unsigned frames;
    float frameStep;
    float drag;
    float gravity;
    float sizeStep;
}
System;
extern System basic_test_item_icon_textures_particle_descriptors;
extern Particle *late_AllocParticle(System *);
extern int rand(void);
Particle *PhaseCreateParticle(Vec3 *position, Vec3 *velocity, float size) {
    Particle *p = late_AllocParticle(&basic_test_item_icon_textures_particle_descriptors);
    if (p) {
        p->position = *position;
        p->velocity = *velocity;
        p->size = size;
        p->angle = (int)(182.04445f * (20.0f * (0.000030517578125f * rand()) - 10.0f));
        p->spin = (int)(182.04445f * (0.000030517578125f * rand() - 0.5f));
        p->phase = 16.0f * (0.000030517578125f * rand());
        p->frame += 0.000030517578125f * rand();
    }
    return p;
}
#pragma opt_propagation on
int ParticleTriangleWave(unsigned phase, unsigned half) {
    unsigned value = phase % (half * 2);
    if (value >= half) value = half * 2 - value;
    return value;
}

int PhaseUpdateFadingParticle(System *s, Particle *p) {
    p->angle += p->spin;
    p->size += s->sizeStep;
    p->position.x += p->velocity.x;
    p->position.y += p->velocity.y;
    p->position.z += p->velocity.z;
    p->velocity.x *= s->drag;
    p->velocity.y = s->gravity + p->velocity.y * s->drag;
    p->velocity.z *= s->drag;
    p->frame += s->frameStep;
    p->rotation = (int)(182.04445f * (ParticleTriangleWave((unsigned)p->phase, 16) - 8)) + 0x4000;
    p->phase += 0.26666668f;
    if ((short)p->frame >= s->frames) {
        p->frame = s->frames - 1;
        p->color = (p->color & 0xFFFFFF) | ((p->color >> 1) & 0xFF000000);
        if (p->color & 0xFF000000) return 1;
        else return 0;
    }
    return 1;
}

typedef struct Angles {
    int x;
    int y;
    int z;
} Angles;
typedef struct Work {
    signed char mode;
    signed char submode;
    unsigned char reserved02;
    unsigned char soundTimer;
    short flags;
    unsigned short phase;
    Angles angle;
    Vec3 position;
    Vec3 scale;
} Work;
typedef struct Task Task;
typedef void (*TaskCallback)(Task *);
struct Task {
    char reserved00[8];
    Task *parent;
    char reserved0C[4];
    TaskCallback exec;
    TaskCallback display;
    TaskCallback destroy;
    char reserved1C[0x18];
    Work *work;
    void *auxiliary;
    void *auxiliary2;
};
typedef struct Object {
    unsigned int flags;
    void *model;
    char reserved08[0x24];
    struct Object *child;
    struct Object *sibling;
} Object;
typedef struct GameState {
    char reserved00[0x7C];
    int frame;
} GameState;
extern GameState sa2GameState;
extern int CheckRangeOut(Task *);
extern void njSetTexture(void *);
extern void njPushMatrixEx(void);
extern void njPopMatrixEx(void);
extern void njTranslateEx(Vec3 *);
extern void njRotateEx(Angles *, int);
extern void njRotateZ(void *, int);
extern void late_DrawModel(void *);
extern void late_DrawModelUV(void *, int, int);
extern void njRotateX(void *, int);
extern void njRotateY(void *, int);
extern void njPopMatrix(int);
extern float njSin(int);
extern void *InterpolatePackedColors(void *, void *, float);
extern void late_DrawModelColor(void *, void *);
extern const Vec3 basic_test_flutter_circle_emitter_vector_records_1;
extern const Vec3 basic_test_flutter_circle_emitter_vector_records_2;
extern void njUnitMatrix(void *);
extern void njCalcPoint(void *, Vec3 *, Vec3 *);
extern void njCalcVector(void *, Vec3 *, Vec3 *);
void FlutterParticleEmitCircle(const Vec3 *position, const Vec3 *velocity, float radius,
                               float scale, int count)
{
    Vec3 baseVelocity = basic_test_flutter_circle_emitter_vector_records_1;
    Vec3 basePosition = basic_test_flutter_circle_emitter_vector_records_2;
    Vec3 particlePosition;
    Vec3 particleVelocity;
    unsigned char i;
    int angleStep = 65536 / count;
    int angle = 0;
    basePosition.z = radius;
    njPushMatrixEx();
    njUnitMatrix(0);
    baseVelocity.y *= scale;
    baseVelocity.z *= scale;
    for (i = 0; i < count; ++i) {
        njRotateY(0, angle);
        njCalcPoint(0, &basePosition, &particlePosition);
        njCalcVector(0, &baseVelocity, &particleVelocity);
        particlePosition.x += position->x;
        particlePosition.y += position->y;
        particlePosition.z += position->z;
        particleVelocity.x += velocity->x;
        particleVelocity.y += velocity->y;
        particleVelocity.z += velocity->z;
        PhaseCreateParticle(&particlePosition, &particleVelocity, scale);
        angle += angleStep;
    }
    njPopMatrixEx();
}

const Vec3 basic_test_flutter_circle_emitter_vector_records_1 = {
ASSET_basic_test_flutter_circle_emitter_vector_records_1
};
const Vec3 basic_test_flutter_circle_emitter_vector_records_2 = {
ASSET_basic_test_flutter_circle_emitter_vector_records_2
};
