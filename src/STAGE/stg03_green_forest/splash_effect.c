/** Player-following splash effects for water in Green Forest. */
#include <MAIN/stage_number_api.h>
#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/ninja/njmatrix.h>
#include "include/chao/shared/al_particle_gc_local.h"
#pragma opt_propagation off
typedef NJS_POINT3 Vec3;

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
extern AL_PARTICLE_GC_DESCRIPTOR green_forest_water_splash_particle_records_particle_descriptors_1;
extern AL_PARTICLE_GC_DESCRIPTOR green_forest_water_splash_particle_records_particle_descriptors_3;
extern AL_PARTICLE_GC_DESCRIPTOR green_forest_water_splash_particle_records_particle_descriptors_2;
extern char green_forest_splash_exec_text[];
extern Uint32 green_forest_water_splash_particle_records_unsigned_words;
extern task *green_forest_water_splash_particle_records_task_pointer[];
extern float green_forest_splash_particle_scale;
extern float green_forest_splash_vertical_velocity_scale;
extern float green_forest_splash_exec_float_quarter;
extern float green_forest_splash_base_radius;
extern float green_forest_splash_radius_vertical_scale;
extern AL_PARTICLE_GC *late_AllocParticle(AL_PARTICLE_GC_DESCRIPTOR *);
extern int rand(void);

extern s8 SE_CallAtPoint(s32, const void *, s32, s16, const NJS_POINT3 *);
extern float fabsf(float);
void SplashExec(task *);
void PlayerSplashTaskDestroy(task *);
AL_PARTICLE_GC *RandomizedParticleCreate(Vec3 *position, Vec3 *velocity, float size) {
    AL_PARTICLE_GC *p = late_AllocParticle(&green_forest_water_splash_particle_records_particle_descriptors_1);
    if (p) {
        p->position = *position;
        p->velocity = *velocity;
        p->size = size;
        p->angle = (int)(182.04445f * (80.0f * (0.000030517578125f * rand()) - 40.0f));
        p->angularVelocity = (int)(182.04445f * (0.5f * (0.000030517578125f * rand()) - 0.25f));
        p->animationFrame = 0.0f;
    }
    return p;
}

AL_PARTICLE_GC *CreateSplashParticle(Vec3 *position, Vec3 *velocity, float size) {
    AL_PARTICLE_GC *p = late_AllocParticle(&green_forest_water_splash_particle_records_particle_descriptors_3);
    if (p) {
        p->position = *position;
        p->velocity = *velocity;
        p->size = size;
        p->angle = (int)(182.04445f * (80.0f * (0.000030517578125f * rand()) - 40.0f));
        p->angularVelocity = (int)(182.04445f * (0.5f * (0.000030517578125f * rand()) - 0.25f));
        p->animationFrame = 2.0f * (0.000030517578125f * rand());
        p->color = 0xFFA090FF;
    }
    return p;
}

AL_PARTICLE_GC *SplashCreateParticle(Vec3 *position, Vec3 *velocity, float size) {
    AL_PARTICLE_GC *p = late_AllocParticle(&green_forest_water_splash_particle_records_particle_descriptors_2);
    if (p) {
        p->position = *position;
        p->velocity = *velocity;
        p->size = size;
        p->angle = (int)(182.04445f * (80.0f * (0.000030517578125f * rand()) - 40.0f));
        p->angularVelocity = (int)(182.04445f * (0.5f * (0.000030517578125f * rand()) - 0.25f));
        p->animationFrame = 0.0f;
        p->color = green_forest_water_splash_particle_records_unsigned_words;
    }
    return p;
}

s32 SplashUpdateParticle(const AL_PARTICLE_GC_DESCRIPTOR *a, AL_PARTICLE_GC *p) {
    p->angle += p->angularVelocity;
    p->size += a->growth;
    p->position.x += p->velocity.x;
    p->position.y += p->velocity.y;
    p->position.z += p->velocity.z;
    p->velocity.x *= a->drag;
    p->velocity.y = a->gravity + p->velocity.y * a->drag;
    p->velocity.z *= a->drag;
    p->animationFrame += a->frameSpeed;
    if ((short)p->animationFrame >= a->frameCount) return 0;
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

task *CreatePlayerSplashTask(int player, task *parent) {
    task *t;
    if (player < 2 && !green_forest_water_splash_particle_records_task_pointer[player]) {
        switch (GetStageNum()) {
        case 7: green_forest_water_splash_particle_records_unsigned_words = 0xFF404458;
            break;
        case 3: green_forest_water_splash_particle_records_unsigned_words = 0xFF182928;
            break;
        default: green_forest_water_splash_particle_records_unsigned_words = 0xFF8080A0;
            break;
        }
        if (parent) t = CreateChildTask(2, SplashExec, parent);
        else t = CreateElementalTask(2, 1, SplashExec, green_forest_splash_exec_text);
        if (t) {
            Work *w = (Work *)t->twp;
            t->dest = PlayerSplashTaskDestroy;
            w->player = (unsigned char)player;
            green_forest_water_splash_particle_records_task_pointer[player] = t;
            return t;
        }
    }
    return 0;
}

void PlayerSplashTaskDestroy(task *t) {
    Work *w = (Work *)t->twp;
    if (green_forest_water_splash_particle_records_task_pointer[w->player] == t) green_forest_water_splash_particle_records_task_pointer[w->player] = 0;
}

void SplashExec(task *t) {
    int player;
    Work *w = (Work *)t->twp;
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
                velocity.y = green_forest_splash_vertical_velocity_scale * w->vertical;
                velocity.z *= 0.3f;
                radius = green_forest_splash_base_radius + green_forest_splash_radius_vertical_scale * w->vertical;
                if (velocity.y > green_forest_splash_exec_float_quarter) {
                    velocity.y = green_forest_splash_exec_float_quarter;
                    radius += velocity.y - green_forest_splash_exec_float_quarter;
                }
                position = pw->position;
                position.y = *surface;
                SplashEmitParticles(&position, &velocity, radius, green_forest_splash_particle_scale, 12);
                w->timer = 0;
                SE_CallAtPoint(0x7000, 0, 0, 0, &position);
            }
            if ((pw->flags & 1) && (pw->mode == 1 || pw->mode == 25 || pw->mode == 14 || pw->mode == 32) && (*pp)->motion >= 0.1f && ((speed >= 0.0f && w->speed > speed) || (speed >= 15.0f && w->speed < 15.0f && w->speed < speed)) && w->timer > 4) {
                Vec3 velocity = *playermwp[player];
                Vec3 position;
                float radius;
                velocity.x *= 0.3f;
                velocity.y = green_forest_splash_vertical_velocity_scale + 0.002f * (9.0f + 0.000030517578125f * rand());
                velocity.z *= 0.3f;
                radius = green_forest_splash_base_radius;
                position = pw->position;
                position.y = (*pp)->surface;
                SplashEmitParticles(&position, &velocity, radius, green_forest_splash_particle_scale, 5);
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
                radius = green_forest_splash_base_radius;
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

#include "assets/stg03D/splash_effect.inc"

#include "OBJECT/chunk_geometry.h"

#include "samt/sonic/task.h"

#include "include/chao/shared/al_particle_gc_local.h"
extern NJS_TEXLIST SplashTextureList;

extern s32 SplashUpdateParticle(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR green_forest_water_splash_particle_records_particle_descriptors_1 = {
    0x1u, &SplashTextureList, 0, 8,
    0.200000003f, 0.930000007f, -0.0250000004f, -0.0399999991f,
    SplashUpdateParticle, 75000.0f, NULL, 0x0u, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR green_forest_water_splash_particle_records_particle_descriptors_2 = {
    0x1u, &SplashTextureList, 0, 8,
    0.25f, 0.99000001f, -0.0149999997f, 0.0199999996f,
    SplashUpdateParticle, 75000.0f, NULL, 0x0u, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR green_forest_water_splash_particle_records_particle_descriptors_3 = {
    0x1u, &SplashTextureList, 0, 8,
    0.5f, 0.998000026f, -0.0299999993f, 0.00999999978f,
    SplashUpdateParticle, 75000.0f, NULL, 0x0u, NULL, NULL,
};

Uint32 green_forest_water_splash_particle_records_unsigned_words =
ASSET_green_forest_water_splash_particle_records_unsigned_words
;

task *green_forest_water_splash_particle_records_task_pointer[2] = { NULL, NULL };

char green_forest_splash_exec_text[11] __attribute__((aligned(4))) = "SplashExec";

Float green_forest_splash_particle_scale =
ASSET_lbl_3_data_DAB08
;
Float green_forest_splash_vertical_velocity_scale =
ASSET_lbl_3_data_DAB0C
;
Float green_forest_splash_exec_float_quarter =
ASSET_green_forest_splash_exec_float_quarter
;
Float green_forest_splash_base_radius =
ASSET_lbl_3_data_DAB14
;
Float green_forest_splash_radius_vertical_scale =
ASSET_lbl_3_data_DAB18
;
