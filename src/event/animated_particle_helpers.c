#include "assets/eventD/animated_particle_helpers.inc"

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
extern System event_spark_and_collision_settings_particle_descriptors;
extern Particle *late_AllocParticle(System *);
extern int rand(void);
Particle *CreateEventRockingParticle(Vec3 *position, Vec3 *velocity, float size) {
    Particle *p = late_AllocParticle(&event_spark_and_collision_settings_particle_descriptors);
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

int GetEventRockingPhase(unsigned phase, unsigned half) {
    unsigned value = phase % (half * 2);
    if (value >= half) value = half * 2 - value;
    return value;
}

int UpdateEventRockingParticle(System *s, Particle *p) {
    p->angle += p->spin;
    p->size += s->sizeStep;
    p->position.x += p->velocity.x;
    p->position.y += p->velocity.y;
    p->position.z += p->velocity.z;
    p->velocity.x *= s->drag;
    p->velocity.y = s->gravity + p->velocity.y * s->drag;
    p->velocity.z *= s->drag;
    p->frame += s->frameStep;
    p->rotation = (int)(182.04445f * (GetEventRockingPhase((unsigned)p->phase, 16) - 8)) + 0x4000;
    p->phase += 0.26666668f;
    if ((short)p->frame >= s->frames) {
        p->frame = s->frames - 1;
        return 0;
    }
    return 1;
}

#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli.h>

size_assert(taskwk, 0x30);
size_assert(CCL_INFO, 0x30);
extern void CCL_CalcRangeFromWork(colliwk *collision);
const float EventAnimatedParticleHelpersFloatValues[2] = {
ASSET_EventAnimatedParticleHelpersFloatValues
};
void SetStaticCollisionDimensions(taskwk *object)
{
    CCL_INFO *scale = object->cwp->info;
    scale->a = EventAnimatedParticleHelpersFloatValues[0] + object->scl.x;
    scale->b = EventAnimatedParticleHelpersFloatValues[0] + object->scl.y;
    scale->c = EventAnimatedParticleHelpersFloatValues[0] + object->scl.z;
    CCL_CalcRangeFromWork(object->cwp);
}

#include "common/static_collision_tasks.h"

#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli.h>


int32_t CheckRangeOut(task *);
void SetStaticCollisionDimensions(taskwk *);
extern CCL_INFO shared_static_collision_tasks_collision_shapes_1[1];
extern CCL_INFO shared_static_collision_tasks_collision_shapes_2[1];
extern CCL_INFO shared_static_collision_tasks_collision_shapes_3[1];
extern CCL_INFO shared_static_collision_tasks_collision_shapes_4[1];
size_assert(CCL_INFO, 0x30);

void ObjectCollisionSphere(task *tp)
{
    taskwk *twp = tp->twp;
    if (!CheckRangeOut(tp)) {
        switch (twp->mode) {
        case 0:
            CCL_Init(tp, shared_static_collision_tasks_collision_shapes_1, 1, 4);
            SetStaticCollisionDimensions(twp);
            twp->mode = 1;
            break;
        case 1:
            CCL_Entry(tp);
            break;
        default:
            twp->mode = 0;
            break;
        }
    }
}

void ObjectCollisionCylinder(task *tp)
{
    taskwk *twp = tp->twp;
    if (!CheckRangeOut(tp)) {
        switch (twp->mode) {
        case 0:
            CCL_Init(tp, shared_static_collision_tasks_collision_shapes_2, 1, 4);
            SetStaticCollisionDimensions(twp);
            twp->mode = 1;
            break;
        case 1:
            CCL_Entry(tp);
            break;
        default:
            twp->mode = 0;
            break;
        }
    }
}

void ObjectCollisionRectangle(task *tp)
{
    taskwk *twp = tp->twp;
    if (!CheckRangeOut(tp)) {
        switch (twp->mode) {
        case 0:
            CCL_Init(tp, shared_static_collision_tasks_collision_shapes_3, 1, 4);
            SetStaticCollisionDimensions(twp);
            twp->mode = 1;
            break;
        case 1:
            CCL_Entry(tp);
            break;
        default:
            twp->mode = 0;
            break;
        }
    }
}

void ObjectCollisionWall(task *tp)
{
    taskwk *twp = tp->twp;
    if (!CheckRangeOut(tp)) {
        switch (twp->mode) {
        case 0:
            CCL_Init(tp, shared_static_collision_tasks_collision_shapes_4, 1, 8);
            SetStaticCollisionDimensions(twp);
            twp->mode = 1;
            break;
        case 1:
            CCL_Entry(tp);
            break;
        default:
            twp->mode = 0;
            break;
        }
    }
}
