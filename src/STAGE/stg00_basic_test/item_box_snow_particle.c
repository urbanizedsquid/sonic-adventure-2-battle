/** Fading and oscillating particle variants used by item boxes. */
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
    int tilt;
    Vec3 speed;
    int angularSpeed;
    char reserved[8];
    float phase;
}
Particle;
typedef struct Effect {
    char prefix[12];
    unsigned frames;
    float frameStep;
    float drag;
    float gravity;
    float sizeStep;
}
Effect;
extern Effect basic_test_snow_textures_particle_descriptors_1;
extern Effect basic_test_snow_textures_particle_descriptors_2;
extern Particle *late_AllocParticle(Effect *);
extern int rand(void);
Particle *ItemBoxCreateSnowParticle(Vec3 *position, Vec3 *speed, float size) {
    Particle *p = late_AllocParticle(&basic_test_snow_textures_particle_descriptors_1);
    if (p) {
        p->position = *position;
        p->speed = *speed;
        p->size = size;
        p->angle = 182.04445f * (80.0f * (0.000030517578125f * rand()) - 40.0f);
        p->angularSpeed = 182.04445f * (0.000030517578125f * rand() - 0.5f);
        p->phase = 16.0f * (0.000030517578125f * rand());
        p->frame += 0.000030517578125f * rand();
    }
    return p;
}

int ItemBoxSnowTriangleWave(unsigned value, unsigned limit) {
    unsigned period = limit * 2;
    unsigned remainder = value % period;
    if (remainder >= limit) remainder = period - remainder;
    return remainder;
}

int ItemBoxSnowUpdateFadingParticle(Effect *e, Particle *p) {
    p->angle += p->angularSpeed;
    p->size += e->sizeStep;
    p->position.x += p->speed.x;
    p->position.y += p->speed.y;
    p->position.z += p->speed.z;
    p->speed.x *= e->drag;
    p->speed.y = e->gravity + p->speed.y * e->drag;
    p->speed.z *= e->drag;
    p->frame += e->frameStep;
    p->tilt = 0x4000 + (int)(182.04445f * (ItemBoxSnowTriangleWave((unsigned)p->phase, 16) - 8));
    p->phase += 0.26666668f;
    if ((short)p->frame >= e->frames) {
        p->frame = e->frames - 1;
        p->color = (p->color & 0xFFFFFF) | ((p->color >> 1) & 0xFF000000);
        if (p->color & 0xFF000000) return 1;
        else return 0;
    }
    return 1;
}

Particle *SnowParticleCreate(Vec3 *position, Vec3 *speed, float size) {
    Particle *p = late_AllocParticle(&basic_test_snow_textures_particle_descriptors_2);
    if (p) {
        p->position = *position;
        p->speed = *speed;
        p->size = size;
        p->angle = 182.04445f * (80.0f * (0.000030517578125f * rand()) - 40.0f);
        p->angularSpeed = 182.04445f * (1.3f * (0.000030517578125f * rand()) - 0.6f);
        p->phase = 16.0f * (0.000030517578125f * rand());
        p->frame += 0.000030517578125f * rand();
    }
    return p;
}

int ItemBoxSnowUpdateOscillatingParticle(Effect *e, Particle *p) {
    p->angle += p->angularSpeed;
    p->size += e->sizeStep;
    p->position.x += p->speed.x;
    p->position.y += p->speed.y;
    p->position.z += p->speed.z;
    p->speed.x *= e->drag;
    p->speed.y = e->gravity + p->speed.y * e->drag;
    p->speed.z *= e->drag;
    p->frame += e->frameStep;
    p->tilt = 0x4000 + (int)(182.04445f * (ItemBoxSnowTriangleWave((unsigned)p->phase, 16) - 8));
    p->phase += 0.26666668f;
    if ((short)p->frame >= e->frames) {
        p->frame = e->frames - 1;
        return 0;
    }
    return 1;
}
