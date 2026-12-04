/** The player-following water splash task and its particle effects. */
#include "OBJECT/chunk_geometry.h"

struct Parameters;
struct Particle;

typedef struct LegacyParticleStyle {
    u32 flags;
    NJS_TEXLIST *textures;
    u32 firstFrame;
    u32 frameCount;
    f32 frameSpeed;
    f32 drag;
    f32 gravity;
    f32 growth;
    int (*update)(struct Parameters *, struct Particle *);
    f32 range;
    const void *initialParticle;
    u32 opaqueWordBeforeParticles;
    struct Particle *particles;
    struct LegacyParticleStyle *next;
} LegacyParticleStyle;
size_assert(LegacyParticleStyle, 56);

extern int SplashUpdateParticle(struct Parameters*,struct Particle*);

char aquatic_mine_splash_a01_label_2[11] __attribute__((aligned(4))) = "splash_a01";

char aquatic_mine_splash_a02_label_2[11] __attribute__((aligned(4))) = "splash_a02";

char aquatic_mine_splash_a03_label_2[11] __attribute__((aligned(4))) = "splash_a03";

char aquatic_mine_splash_a04_label_2[11] __attribute__((aligned(4))) = "splash_a04";

char aquatic_mine_splash_a05_label_2[11] __attribute__((aligned(4))) = "splash_a05";

char aquatic_mine_splash_a06_label_2[11] __attribute__((aligned(4))) = "splash_a06";

char aquatic_mine_splash_a07_label_2[11] __attribute__((aligned(4))) = "splash_a07";

char aquatic_mine_splash_a08_label_2[11] __attribute__((aligned(4))) = "splash_a08";

NJS_TEXNAME aquatic_mine_stage_particle_style_resources_texture_list_names[8] = {
    { aquatic_mine_splash_a01_label_2, 0x0u, 0x0u },
    { aquatic_mine_splash_a02_label_2, 0x0u, 0x0u },
    { aquatic_mine_splash_a03_label_2, 0x0u, 0x0u },
    { aquatic_mine_splash_a04_label_2, 0x0u, 0x0u },
    { aquatic_mine_splash_a05_label_2, 0x0u, 0x0u },
    { aquatic_mine_splash_a06_label_2, 0x0u, 0x0u },
    { aquatic_mine_splash_a07_label_2, 0x0u, 0x0u },
    { aquatic_mine_splash_a08_label_2, 0x0u, 0x0u }
};

NJS_TEXLIST aquatic_mine_stage_particle_style_resources_texture_list = {
#include "assets/stg07D/aquatic_mine_stage_particle_style_resources_texture_list.inc"
    aquatic_mine_stage_particle_style_resources_texture_list_fields_0(aquatic_mine_stage_particle_style_resources_texture_list_names)
};

LegacyParticleStyle aquatic_mine_stage_particle_style_resources_particle_styles_1 = { 1u, &aquatic_mine_stage_particle_style_resources_texture_list, 0u, 8u, 0.20000000298023224f, 0.9300000071525574f, -0.02500000037252903f, -0.03999999910593033f, SplashUpdateParticle, 75000.0f, NULL, 0u, NULL, NULL };

LegacyParticleStyle aquatic_mine_stage_particle_style_resources_particle_styles_2 = { 1u, &aquatic_mine_stage_particle_style_resources_texture_list, 0u, 8u, 0.25f, 0.9900000095367432f, -0.014999999664723873f, 0.019999999552965164f, SplashUpdateParticle, 75000.0f, NULL, 0u, NULL, NULL };

LegacyParticleStyle aquatic_mine_stage_particle_style_resources_particle_styles_3 = { 1u, &aquatic_mine_stage_particle_style_resources_texture_list, 0u, 8u, 0.5f, 0.9980000257492065f, -0.029999999329447746f, 0.009999999776482582f, SplashUpdateParticle, 75000.0f, NULL, 0u, NULL, NULL };
#include "samt/core.h"

typedef struct Task Task;

unsigned int aquatic_mine_splash_task_settings_unsigned_words = 0xFF404458u;
Task *aquatic_mine_player_splash_tasks[2] = { NULL, NULL };
char aquatic_mine_splash_exec_text[11] = "SplashExec";
f32 aquatic_mine_splash_particle_scale = 2.1f;
f32 aquatic_mine_splash_vertical_velocity_scale = 0.15f;
f32 aquatic_mine_splash_exec_float_quarter = 0.25f;
f32 aquatic_mine_splash_base_radius = 1.4f;
f32 aquatic_mine_splash_radius_vertical_scale = 0.3f;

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
struct LegacyParticleStyle;
extern struct LegacyParticleStyle aquatic_mine_stage_particle_style_resources_particle_styles_1;
extern struct LegacyParticleStyle aquatic_mine_stage_particle_style_resources_particle_styles_3;
extern struct LegacyParticleStyle aquatic_mine_stage_particle_style_resources_particle_styles_2;
extern char aquatic_mine_splash_exec_text[];
extern unsigned aquatic_mine_splash_task_settings_unsigned_words;
extern Task *aquatic_mine_player_splash_tasks[];
extern float aquatic_mine_splash_particle_scale;
extern float aquatic_mine_splash_vertical_velocity_scale;
extern float aquatic_mine_splash_exec_float_quarter;
extern float aquatic_mine_splash_base_radius;
extern float aquatic_mine_splash_radius_vertical_scale;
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
    Particle *p = late_AllocParticle(&aquatic_mine_stage_particle_style_resources_particle_styles_1);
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
    Particle *p = late_AllocParticle(&aquatic_mine_stage_particle_style_resources_particle_styles_3);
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
    Particle *p = late_AllocParticle(&aquatic_mine_stage_particle_style_resources_particle_styles_2);
    if (p) {
        p->position = *position;
        p->velocity = *velocity;
        p->size = size;
        p->angle = (int)(182.04445f * (80.0f * (0.000030517578125f * rand()) - 40.0f));
        p->spin = (int)(182.04445f * (0.5f * (0.000030517578125f * rand()) - 0.25f));
        p->frame = 0.0f;
        p->color = aquatic_mine_splash_task_settings_unsigned_words;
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
    if (player < 2 && !aquatic_mine_player_splash_tasks[player]) {
        switch (GetStageNum()) {
        case 7: aquatic_mine_splash_task_settings_unsigned_words = 0xFF404458;
            break;
        case 3: aquatic_mine_splash_task_settings_unsigned_words = 0xFF182928;
            break;
        default: aquatic_mine_splash_task_settings_unsigned_words = 0xFF8080A0;
            break;
        }
        if (parent) t = CreateChildTask(2, SplashExec, parent);
        else t = CreateElementalTask(2, 1, SplashExec, aquatic_mine_splash_exec_text);
        if (t) {
            Work *w = t->work;
            t->destroy = PlayerSplashTaskDestroy;
            w->player = (unsigned char)player;
            aquatic_mine_player_splash_tasks[player] = t;
            return t;
        }
    }
    return 0;
}

void PlayerSplashTaskDestroy(Task *t) {
    Work *w = t->work;
    if (aquatic_mine_player_splash_tasks[w->player] == t) aquatic_mine_player_splash_tasks[w->player] = 0;
}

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
                velocity.y = aquatic_mine_splash_vertical_velocity_scale * w->vertical;
                velocity.z *= 0.3f;
                radius = aquatic_mine_splash_base_radius + aquatic_mine_splash_radius_vertical_scale * w->vertical;
                if (velocity.y > aquatic_mine_splash_exec_float_quarter) {
                    velocity.y = aquatic_mine_splash_exec_float_quarter;
                    radius += velocity.y - aquatic_mine_splash_exec_float_quarter;
                }
                position = pw->position;
                position.y = *surface;
                SplashEmitParticles(&position, &velocity, radius, aquatic_mine_splash_particle_scale, 12);
                w->timer = 0;
                SE_CallAtPoint(0x7000, 0, 0, 0, &position);
            }
            if ((pw->flags & 1) && (pw->mode == 1 || pw->mode == 25 || pw->mode == 14 || pw->mode == 32) && (*pp)->motion >= 0.1f && ((speed >= 0.0f && w->speed > speed) || (speed >= 15.0f && w->speed < 15.0f && w->speed < speed)) && w->timer > 4) {
                Vec3 velocity = *playermwp[player];
                Vec3 position;
                float radius;
                velocity.x *= 0.3f;
                velocity.y = aquatic_mine_splash_vertical_velocity_scale + 0.002f * (9.0f + 0.000030517578125f * rand());
                velocity.z *= 0.3f;
                radius = aquatic_mine_splash_base_radius;
                position = pw->position;
                position.y = (*pp)->surface;
                SplashEmitParticles(&position, &velocity, radius, aquatic_mine_splash_particle_scale, 5);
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
                radius = aquatic_mine_splash_base_radius;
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
