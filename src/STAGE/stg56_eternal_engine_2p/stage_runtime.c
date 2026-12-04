#include "assets/stg56D/stage_runtime.inc"

#include <STAGE/eternal_engine_2p/moving_platform.h>
#include <STAGE/eternal_engine_2p/flutter_particles.h>
#include <STAGE/eternal_engine_2p/collision_objects.h>

extern AL_PARTICLE_GC_DESCRIPTOR eternal_engine_2p_flare_particles_and_collision_particle_descriptors_01;
extern AL_PARTICLE_GC_DESCRIPTOR eternal_engine_2p_flare_particles_and_collision_particle_descriptors_02;

struct GC_FLUTTER_PARTICLE *CircleEmitParticle(const NJS_POINT3 *position, const NJS_VECTOR *velocity, f32 size)
{
    AL_PARTICLE_GC *particle = late_AllocParticle(&eternal_engine_2p_flare_particles_and_collision_particle_descriptors_01);
    if (particle != NULL) {
        particle->position = *position;
        particle->velocity = *velocity;
        particle->size = size;
        particle->angle = NJM_DEG_ANG((20.0f * ((1.0f / 32768.0f) * rand()) - 10.0f));
        particle->angularVelocity = NJM_DEG_ANG(((1.0f / 32768.0f) * rand() - 0.5f));
        particle->oscillationPhase = 16.0f * ((1.0f / 32768.0f) * rand());
        particle->animationFrame += (1.0f / 32768.0f) * rand();
    }
    return (struct GC_FLUTTER_PARTICLE *)particle;
}

AL_PARTICLE_GC *FlutterParticleCreate(const NJS_POINT3 *position, const NJS_VECTOR *velocity, f32 size)
{
    AL_PARTICLE_GC *particle = late_AllocParticle(&eternal_engine_2p_flare_particles_and_collision_particle_descriptors_02);
    if (particle != NULL) {
        particle->position = *position;
        particle->velocity = *velocity;
        particle->size = size;
        particle->angle = NJM_DEG_ANG((20.0f * ((1.0f / 32768.0f) * rand()) - 10.0f));
        particle->angularVelocity = NJM_DEG_ANG(((1.0f / 32768.0f) * rand() - 0.5f));
        particle->oscillationPhase = 16.0f * ((1.0f / 32768.0f) * rand());
        particle->animationFrame += (1.0f / 32768.0f) * rand();
    }
    return particle;
}

int ReflectStageFlutterPhase(unsigned int value, unsigned int half_period)
{
    unsigned int phase = value % (half_period * 2);
    if (phase >= half_period)
        phase = (half_period * 2) - phase;
    return phase;
}



int UpdateFadingStageFlutterParticle(AL_PARTICLE_GC_DESCRIPTOR *emitter, AL_PARTICLE_GC *p)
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
    p->tilt = ((int)(182.04445f * (ReflectStageFlutterPhase((unsigned int)p->groundHeight, 16) - 8))) + 0x4000;
    p->groundHeight += 0.26666668f;
    if (((unsigned int)((short)((int)p->animationFrame))) >= emitter->frameCount)
  {
        p->animationFrame = (float)(emitter->frameCount - 1);
        p->color = (p->color & 0xFFFFFF) | ((p->color >> 1) & 0xFF000000);
        if (p->color & 0xFF000000)
            return 1;
        else
            return 0;
    }
    return 1;
}



int UpdateStageFlutterParticle(AL_PARTICLE_GC_DESCRIPTOR *emitter, AL_PARTICLE_GC *p)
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
    p->tilt = ((int)(182.04445f * (ReflectStageFlutterPhase((unsigned int)p->groundHeight, 16) - 8))) + 0x4000;
    p->groundHeight += 0.26666668f;
    if (((unsigned int)((short)((int)p->animationFrame))) >= emitter->frameCount)
  {
        p->animationFrame = (float)(emitter->frameCount - 1);
        return 0;
    }
    return 1;
}



const NJS_VECTOR EternalEngine2pStageRuntimeVectors_01 = {
ASSET_EternalEngine2pStageRuntimeVectors_01
};
const NJS_VECTOR EternalEngine2pStageRuntimeVectors_02 = {
ASSET_EternalEngine2pStageRuntimeVectors_02
};

void FlutterParticleEmitCircle(NJS_VECTOR *origin, NJS_VECTOR *velocity, float height, float speed, int count)
{
    NJS_VECTOR direction = EternalEngine2pStageRuntimeVectors_01;
    NJS_VECTOR offset = EternalEngine2pStageRuntimeVectors_02;
    NJS_VECTOR position;
    NJS_VECTOR motion;
    unsigned char i;
    int step = 0x10000 / count;
    int angle = 0;
    offset.z = height;
    njPushMatrixEx();
    njUnitMatrix(0);
    direction.y *= speed;
    direction.z *= speed;
    for (i = 0; i < count; i++)
  {
        njRotateY(0, angle);
        njCalcPoint(0, &offset, &position);
        njCalcVector(0, &direction, &motion);
        position.x += origin->x;
        position.y += origin->y;
        position.z += origin->z;
        motion.x += velocity->x;
        motion.y += velocity->y;
        motion.z += velocity->z;
        CircleEmitParticle(&position, &motion, speed);
        angle += step;
    }

    njPopMatrixEx();
}



void UpdateObjectCollisionSize(taskwk *twp)
{
    CCL_INFO *shape = ((colliwk *)twp->cwp)->info;
    shape->a = EternalEngine2pStageRuntimeFloatConstant_01 + twp->scl.x;
    shape->b = EternalEngine2pStageRuntimeFloatConstant_01 + twp->scl.y;
    shape->c = EternalEngine2pStageRuntimeFloatConstant_01 + twp->scl.z;
    CCL_CalcRangeFromWork(twp->cwp);
}


// Set the collision shape from the placement once and register it on later in-range updates.
void ObjectSphere(task *tp)
{
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp))
  {
        switch (work->mode)
    {
        case 0:
            CCL_Init(tp, eternal_engine_2p_flare_particles_and_collision_collision_shapes_01, 1, 4);
            UpdateObjectCollisionSize(work);
            work->mode = 1;
            break;

        case 1:
            CCL_Entry(tp);
            break;

        default:
            work->mode = 0;
            break;

    }

  }
}


// Set the collision shape from the placement once and register it on later in-range updates.
void ObjectCcyl(task *tp)
{
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp))
  {
        switch (work->mode)
    {
        case 0:
            CCL_Init(tp, eternal_engine_2p_flare_particles_and_collision_collision_shapes_02, 1, 4);
            UpdateObjectCollisionSize(work);
            work->mode = 1;
            break;

        case 1:
            CCL_Entry(tp);
            break;

        default:
            work->mode = 0;
            break;

    }

  }
}


// Set the collision shape from the placement once and register it on later in-range updates.
void ObjectCcube(task *tp)
{
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp))
  {
        switch (work->mode)
    {
        case 0:
            CCL_Init(tp, eternal_engine_2p_flare_particles_and_collision_collision_shapes_03, 1, 4);
            UpdateObjectCollisionSize(work);
            work->mode = 1;
            break;

        case 1:
            CCL_Entry(tp);
            break;

        default:
            work->mode = 0;
            break;

    }

  }
}


// Set the collision shape from the placement once and register it on later in-range updates.
void ObjectCwall(task *tp)
{
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp))
  {
        switch (work->mode)
    {
        case 0:
            CCL_Init(tp, eternal_engine_2p_flare_particles_and_collision_collision_shapes_04, 1, 8);
            UpdateObjectCollisionSize(work);
            work->mode = 1;
            break;

        case 1:
            CCL_Entry(tp);
            break;

        default:
            work->mode = 0;
            break;

    }

  }
}



void ObjectCollisionWallCircle(task *tp)
{
    taskwk *work = tp->twp;
    if (!CheckRangeOutWithR(tp, EternalEngine2pStageRuntimeFloatConstant_02))
  {
        switch (work->mode)
    {
        case 0:
            CCL_Init(tp, EternalEngine2pCollisionWallCircleInfo, 1, 8);
            UpdateObjectCollisionSize(work);
            work->mode = 1;
            break;

        case 1:
            CCL_Entry(tp);
            break;

        default:
            work->mode = 0;
            break;

    }

  }
}

const f32 EternalEngine2pStageRuntimeFloatConstant_01 =
ASSET_EternalEngine2pStageRuntimeFloatConstant_01
;
const f32 EternalEngine2pStageRuntimeFloatConstant_02 =
ASSET_EternalEngine2pStageRuntimeFloatConstant_02
;
