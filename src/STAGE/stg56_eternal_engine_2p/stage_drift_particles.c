#include <STAGE/eternal_engine_2p/moving_platform.h>
#include <MAIN/enemy_work_api.h>
#include <STAGE/eternal_engine_2p/drift_particles.h>
#include <STAGE/eternal_engine_2p/collision_objects.h>

extern AL_PARTICLE_GC_DESCRIPTOR EternalEngine2pDriftParticleStyle;
// Spawn the particle with its starting velocity and randomize its rotation and animation frame.
void *CreateDriftParticle(const NJS_POINT3 *position, const NJS_VECTOR *velocity, f32 size)
{
    AL_PARTICLE_GC *particle = late_AllocParticle(&EternalEngine2pDriftParticleStyle);
    if (particle != NULL) {
        particle->position = *position;
        particle->velocity = *velocity;
        particle->size = size;
        particle->angle = (Angle)(182.04445f * (20.0f * (0.000030517578125f * rand()) - 10.0f));
        particle->tilt = 0x4000 + (Angle)(182.04445f * (10.0f * (0.000030517578125f * rand()) - 5.0f));
        particle->angularVelocity = (Angle)(182.04445f * (0.000030517578125f * rand() - 0.5f));
        particle->animationFrame += 0.000030517578125f * rand();
    }
    return particle;
}

s32 DriftParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *emitter, AL_PARTICLE_GC *p)
{
    p->angle += p->angularVelocity;
    p->size += emitter->growth;
    p->position.x += p->velocity.x;
    p->position.y += p->velocity.y;
    p->position.z += p->velocity.z;
    p->velocity.x *= emitter->drag;
    p->velocity.y = emitter->gravity + (p->velocity.y * emitter->drag);
    p->velocity.z *= emitter->drag;
    p->animationFrame += emitter->frameSpeed;
    if (((unsigned int)((short)((int)p->animationFrame))) >= emitter->frameCount)
    {
        p->animationFrame = (float)(emitter->frameCount - 1);
        return 0;
    }
    return 1;
}
// Spawn the particle with its starting velocity and randomize its rotation and animation frame.
void *CreateFloorDriftParticle(const NJS_POINT3 *position, const NJS_VECTOR *velocity, f32 scale, f32 ground_y)
{
    AL_PARTICLE_GC *p = late_AllocParticle(EternalEngine2pFloorDriftParticleStyle);
    if (p)
    {
        p->position = *position;
        p->velocity = *velocity;
        p->size = scale;
        p->angle = (182.044449f) * (((20.0f) * ((3.05175781e-05f) * ((float)rand()))) - (10.0f));
        p->angularVelocity = (182.044449f) * (((3.05175781e-05f) * ((float)rand())) - (0.5f));
        p->tilt = ((int)((182.044449f) * (((10.0f) * ((3.05175781e-05f) * ((float)rand()))) - (5.0f)))) + 0x4000;
        p->groundHeight = ground_y;
        p->animationFrame += (3.05175781e-05f) * ((float)rand());
    }
    return p;
}

s32 FloorDriftParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *emitter, AL_PARTICLE_GC *p)
{
    float speed;
    float magnitude;
    float factor;
    p->angle += p->angularVelocity;
    p->size += emitter->growth;
    p->position.x += p->velocity.x;
    p->position.y += p->velocity.y;
    p->position.z += p->velocity.z;
    p->velocity.x *= emitter->drag;
    p->velocity.y = emitter->gravity + (p->velocity.y * emitter->drag);
    p->velocity.z *= emitter->drag;
    p->animationFrame += emitter->frameSpeed;
    if ((p->velocity.y < (0.0f)) && (p->position.y < ((10.0f) + p->groundHeight)))
    {
        speed = njScalor(&p->velocity);
        p->velocity.y *= (0.939999998f);
        magnitude = njScalor(&p->velocity);
        factor = ((0.99000001f) * speed) / magnitude;
        p->velocity.x *= factor;
        p->velocity.y *= factor;
        p->velocity.z *= factor;
    }
    if (p->position.y < p->groundHeight)
    {
        speed = njScalor(&p->velocity);
        p->velocity.y = (0.0f);
        magnitude = njScalor(&p->velocity);
        if (magnitude < (0.00100000005f))
      {
            p->velocity.x = (0.100000001f) * (((3.05175781e-05f) * ((float)rand())) - (0.5f));
            p->velocity.z = (0.100000001f) * (((3.05175781e-05f) * ((float)rand())) - (0.5f));
            magnitude = njScalor(&p->velocity);
        }
        factor = speed / magnitude;
        p->velocity.x *= factor;
        p->velocity.y *= factor;
        p->velocity.z *= factor;
        p->position.y = p->groundHeight;
    }
    if (((unsigned int)((short)((int)p->animationFrame))) >= emitter->frameCount)
    {
        p->animationFrame = (float)(emitter->frameCount - 1);
        return 0;
    }
    return 1;
}

void ObjectStopLockOn(task *tp)
{
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp))
    {
        EnemyAllocWork(tp);
        CCL_Init(tp, eternal_engine_2p_stage_runtime_private_collision_shapes_02, 1, 2);
        if ((work->ang.x & 1) == 0)
            work->id = 22;
        else
            work->id = 23;
        tp->exec = ObjectStopLockOnExec;
        tp->disp = ObjectStopLockOnDisp;
        tp->dest = StopLockonSensorDestroy;
    }
}



void ObjectStopLockOnDisp(task *tp)
{
}

void StopLockonSensorDestroy(task *tp)
{
    EnemyReleaseGroup( tp );
}


void ObjectStopLockOnExec(task *tp)
{
    if (!CheckRangeOut(tp))
        CCL_Entry(tp);
}
