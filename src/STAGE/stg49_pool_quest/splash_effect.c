/** Pool Quest water splashes, emitted by each player's landing and movement at the surface. */
#include <MAIN/stage_number_api.h>
#pragma opt_propagation off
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
    int opaqueWordBeforeVelocity;
    Vec3 velocity;
    int spin;
}
Particle;
typedef struct Parameters {
    char fields[12];
    unsigned frames;
    float step;
    float drag;
    float gravity;
    float growth;
}
Parameters;
typedef struct Work {
    signed char mode;
    signed char state;
    unsigned char id;
    unsigned char player;
    short flags;
    unsigned short timer;
    int ax;
    int ay;
    int az;
    Vec3 position;
    float speed;
    float vertical;
    float sz;
}
Work;
typedef struct Task Task;
struct Task {
    Task *next, *prev, *parent, *child;
    void (*exec)(Task *);
    void (*display)(Task *);
    void (*destroy)(Task *);
    char fields[24];
    Work *work;
};
typedef struct Player {
    char fields[100];
    float motion;
    char rest[284];
    float speed;
    char more[32];
    unsigned flags;
    int opaqueWordBeforeSurface;
    float surface;
    float ground;
}
Player;
extern Player *playerpwp[];
extern Work *playertwp[];
extern Vec3 *playermwp[];
extern char AquaticMine2pWaterSplashParticleDescriptors_01[];
extern char AquaticMine2pWaterSplashParticleDescriptors_03[];
extern char AquaticMine2pWaterSplashParticleDescriptors_02[];
extern char stg49_splash_exec_name[];
extern unsigned AquaticMine2pWaterSplashUnsignedWord;
extern Task *AquaticMine2pWaterSplashTaskPointers[];
extern float AquaticMine2pWaterSplashFloatValue_01;
extern float AquaticMine2pWaterSplashFloatValue_02;
extern float AquaticMine2pWaterSplashFloatValue_03;
extern float AquaticMine2pWaterSplashFloatValue_04;
extern float AquaticMine2pWaterSplashFloatValue_05;
extern Particle *late_AllocParticle(void *);
extern int rand(void);
extern Task *CreateChildTask(int, void (*)(Task *), Task *), *CreateElementalTask(int, int, void (*)(Task *), void *);
extern void njPushMatrixEx(void);
extern void njUnitMatrix(void *);
extern void njRotateY(void *, int);
extern void njCalcPoint(void *, Vec3 *, Vec3 *);
extern void njCalcVector(void *, Vec3 *, Vec3 *);
extern void njPopMatrixEx(void);
extern void DestroyTask(Task *);
extern void SE_CallAtPoint(int, int, int, short, Vec3 *);
extern float fabsf(float);
void SplashExec(Task *);
void PlayerSplashTaskDestroy(Task *);
Particle *RandomizedParticleCreate(Vec3 *position, Vec3 *velocity, float size) {
    Particle *p = late_AllocParticle(AquaticMine2pWaterSplashParticleDescriptors_01);
    if (p) {
        p->position = *position;
        p->velocity = *velocity;
        p->size = size;
        p->angle = (int)(182.04445f * (80.0f * (0.000030517578125f * rand()) - 40.0f));
        p->spin = (int)(182.04445f * (0.5f * (0.000030517578125f * rand()) - 0.25f));
        p->frame = 0.0f;
    }
    return p;
}

Particle *CreateSplashParticle(Vec3 *position, Vec3 *velocity, float size) {
    Particle *p = late_AllocParticle(AquaticMine2pWaterSplashParticleDescriptors_03);
    if (p) {
        p->position = *position;
        p->velocity = *velocity;
        p->size = size;
        p->angle = (int)(182.04445f * (80.0f * (0.000030517578125f * rand()) - 40.0f));
        p->spin = (int)(182.04445f * (0.5f * (0.000030517578125f * rand()) - 0.25f));
        p->frame = 2.0f * (0.000030517578125f * rand());
        p->color = 0xFFA090FF;
    }
    return p;
}

Particle *SplashCreateParticle(Vec3 *position, Vec3 *velocity, float size) {
    Particle *p = late_AllocParticle(AquaticMine2pWaterSplashParticleDescriptors_02);
    if (p) {
        p->position = *position;
        p->velocity = *velocity;
        p->size = size;
        p->angle = (int)(182.04445f * (80.0f * (0.000030517578125f * rand()) - 40.0f));
        p->spin = (int)(182.04445f * (0.5f * (0.000030517578125f * rand()) - 0.25f));
        p->frame = 0.0f;
        p->color = AquaticMine2pWaterSplashUnsignedWord;
    }
    return p;
}

int SplashUpdateParticle(Parameters *a, Particle *p)
{
    p->angle += p->spin;
    p->size += a->growth;
    p->position.x += p->velocity.x;
    p->position.y += p->velocity.y;
    p->position.z += p->velocity.z;
    p->velocity.x *= a->drag;
    p->velocity.y = a->gravity + p->velocity.y * a->drag;
    p->velocity.z *= a->drag;
    p->frame += a->step;
    if ((short)p->frame >= a->frames) return 0;
    return 1;
}

void SplashEmitParticles(Vec3 *position, Vec3 *velocity, float radius, float scale, int count)
{
    Vec3 localVelocity = {
        0.0f, 0.03f, 0.07f
    };
    Vec3 localPosition = {
        0.0f, 0.0f, 0.0f
    };
    Vec3 p;
    Vec3 v;
    unsigned char i;
    int step = 65536 / count;
    int angle = 0;
    localPosition.z = radius;
    njPushMatrixEx();
    njUnitMatrix(0);
    localVelocity.y *= scale;
    localVelocity.z *= scale;
    for (i = 0; i < count; i++) {
        angle = (int)(angle + 0.5f * (step * (0.000030517578125f * rand())));
        njRotateY(0, angle);
        njCalcPoint(0, &localPosition, &p);
        njCalcVector(0, &localVelocity, &v);
        p.x += position->x;
        p.y += position->y;
        p.z += position->z;
        v.x += velocity->x;
        v.y += velocity->y;
        v.z += velocity->z;
        SplashCreateParticle(&p, &v, scale);
        angle += step;
    }
    njPopMatrixEx();
}

Task *CreatePlayerSplashTask(int player, Task *parent) {
    Task *t;
    if (player < 2 && !AquaticMine2pWaterSplashTaskPointers[player]) {
        switch (GetStageNum()) {
        case 7: AquaticMine2pWaterSplashUnsignedWord = 0xFF404458;
            break;
        case 3: AquaticMine2pWaterSplashUnsignedWord = 0xFF182928;
            break;
        default: AquaticMine2pWaterSplashUnsignedWord = 0xFF8080A0;
            break;
        }
        if (parent) t = CreateChildTask(2, SplashExec, parent);
        else t = CreateElementalTask(2, 1, SplashExec, stg49_splash_exec_name);
        if (t) {
            Work *w = t->work;
            t->destroy = PlayerSplashTaskDestroy;
            w->player = (unsigned char)player;
            AquaticMine2pWaterSplashTaskPointers[player] = t;
            return t;
        }
    }
    return 0;
}

void PlayerSplashTaskDestroy(Task *t) {
    Work *w = t->work;
    if (AquaticMine2pWaterSplashTaskPointers[w->player] == t) AquaticMine2pWaterSplashTaskPointers[w->player] = 0;
}

/** Emits a larger splash on landing and smaller bursts as the player changes speed near the surface. */
void SplashExec(Task *t) {
    int player;
    Work *w = t->work;
    Player **pp;
    Work *pw;
    float speed;
    player = w->player;
    pw = playertwp[player];
    if (!pw) {
        DestroyTask(t);
        return;
    }
    pp = &playerpwp[player];
    speed = (*pp)->speed;
    if ((*pp)->flags & 0x2002) {
        float *surface = &(*pp)->surface;
        if (*surface - (*pp)->ground < 3.0f) {
            if ((pw->flags & (w->flags ^ pw->flags) & 1) && w->timer > 12) {
                Vec3 velocity = *playermwp[player];
                Vec3 position;
                float radius;
                velocity.x *= 0.3f;
                velocity.y = AquaticMine2pWaterSplashFloatValue_02 * w->vertical;
                velocity.z *= 0.3f;
                radius = AquaticMine2pWaterSplashFloatValue_04 + AquaticMine2pWaterSplashFloatValue_05 * w->vertical;
                if (velocity.y > AquaticMine2pWaterSplashFloatValue_03) {
                    velocity.y = AquaticMine2pWaterSplashFloatValue_03;
                    radius += velocity.y - AquaticMine2pWaterSplashFloatValue_03;
                }
                position = pw->position;
                position.y = *surface;
                SplashEmitParticles(&position, &velocity, radius, AquaticMine2pWaterSplashFloatValue_01, 12);
                w->timer = 0;
                SE_CallAtPoint(0x7000, 0, 0, 0, &position);
            }
            if ((pw->flags & 1) && (pw->mode == 1 || pw->mode == 25 || pw->mode == 14 || pw->mode == 32) && (*pp)->motion >= 0.1f && ((speed >= 0.0f && w->speed > speed) || (speed >= 15.0f && w->speed < 15.0f && w->speed < speed)) && w->timer > 4) {
                Vec3 velocity = *playermwp[player];
                Vec3 position;
                float radius;
                velocity.x *= 0.3f;
                velocity.y = AquaticMine2pWaterSplashFloatValue_02 + 0.002f * (9.0f + 0.000030517578125f * rand());
                velocity.z *= 0.3f;
                radius = AquaticMine2pWaterSplashFloatValue_04;
                position = pw->position;
                position.y = (*pp)->surface;
                SplashEmitParticles(&position, &velocity, radius, AquaticMine2pWaterSplashFloatValue_01, 5);
                w->timer = 0;
                SE_CallAtPoint(0x7000, 0, 0, 0, &position);
            }
            else if ((pw->flags & 1) && (pw->mode == 12 || pw->mode == 27) && speed >= 0.0f && w->speed > speed && w->timer > 4) {
                Vec3 velocity = *playermwp[player];
                Vec3 position;
                float radius;
                velocity.x *= 0.3f;
                velocity.y = 0.1f;
                velocity.z *= 0.3f;
                radius = AquaticMine2pWaterSplashFloatValue_04;
                position = pw->position;
                position.y = (*pp)->surface;
                SplashEmitParticles(&position, &velocity, radius, 2.1f, 6);
                w->timer = 0;
                SE_CallAtPoint(0x7000, 0, 0, 0, &position);
            }
        }
    }
    w->flags = pw->flags;
    w->vertical = fabsf(playermwp[player]->y);
    ++w->timer;
    w->speed = speed;
}
