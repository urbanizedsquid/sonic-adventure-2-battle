/** Impact flashes and the stars they release. */
#include "assets/stg13D/flash_manager.inc"

#include <common/flash_manager.h>

const FlashManagerParameter FlashParticleAngleScale = {ASSET_FlashParticleAngleScale};
const FlashManagerParameter FlashParticleTurnDegrees = {ASSET_FlashParticleTurnDegrees};
const FlashManagerParameter FlashParticleRandomScale = {ASSET_FlashParticleRandomScale};
Particle *FlashParticleCreate(const Vector *position, const Vector *velocity, float size,
                              float parameter)
{
    Particle *particle = late_AllocParticle(&FlashParticleStyle);
    if (particle) {
        particle->position = *position;
        particle->velocity = *velocity;
        particle->size = size;
        particle->angle =
            (int)(FlashParticleAngleScale.value *
                  (FlashParticleTurnDegrees.value * (FlashParticleRandomScale.value * rand())));
        particle->oscillationPhase = parameter;
    }
    return particle;
}

s32 FlashParticleUpdate(const Descriptor *descriptor, Particle *particle)
{
    particle->angle += particle->angularVelocity;
    particle->size += descriptor->growth;
    particle->position.x += particle->velocity.x;
    particle->position.y += particle->velocity.y;
    particle->position.z += particle->velocity.z;
    particle->velocity.x *= descriptor->drag;
    particle->velocity.y = descriptor->gravity + particle->velocity.y * descriptor->drag;
    particle->velocity.z *= descriptor->drag;
    particle->animationFrame += descriptor->frameSpeed;
    if ((unsigned int)(short)(int)particle->animationFrame >= descriptor->frameCount)
        return 0;
    else
        return 1;
}

void FlashTaskInitialize(Work *work)
{
    Vector velocity;
    velocity.x = 0.0f;
    velocity.y = 0.0f;
    velocity.z = 0.0f;
    FlashParticleCreate(&work->pos, &velocity, work->scl.x, work->scl.y);
    work->mode = 1;
}

const FlashManagerParameter FlashManagerPhaseStep = {ASSET_FlashManagerPhaseStep};
const FlashManagerParameter FlashManagerPhaseLimit = {ASSET_FlashManagerPhaseLimit};
const FlashManagerParameter FlashManagerVelocityScale = {ASSET_FlashManagerVelocityScale};
const FlashManagerParameter FlashManagerVelocityRange = {ASSET_FlashManagerVelocityRange};
const FlashManagerParameter FlashManagerHorizontalCenter = {ASSET_FlashManagerHorizontalCenter};
const FlashManagerParameter FlashManagerVerticalCenter = {ASSET_FlashManagerVerticalCenter};
const FlashManagerParameter FlashManagerDefaultGround = {ASSET_FlashManagerDefaultGround};

void FlashTaskDestroy(Object *object)
{
    /* This window borrows its caller's work; task cleanup must not free it. */
     object ->mwp =  NULL ;
}


/** Sends stars drifting from the flash until its emission window closes. */
void FlashTaskEmit(Object *object)
{
    Work *work = object->twp;
    object->mwp_value += FlashManagerPhaseStep.value;
    if (object->mwp_value > FlashManagerPhaseLimit.value) {
        work->mode = 2;
        return;
    } else {
        int i;
        Vector velocity;
        for (i = 0; i < work->btimer; i++) {
            velocity.x = FlashManagerVelocityScale.value *
                         (work->scl.x * (FlashManagerVelocityRange.value *
                                             (FlashParticleRandomScale.value * rand()) -
                                         FlashManagerHorizontalCenter.value));
            velocity.y = FlashManagerVelocityScale.value *
                         (work->scl.x * (FlashManagerVelocityRange.value *
                                             (FlashParticleRandomScale.value * rand()) -
                                         FlashManagerVerticalCenter.value));
            velocity.z = FlashManagerVelocityScale.value *
                         (work->scl.x * (FlashManagerVelocityRange.value *
                                             (FlashParticleRandomScale.value * rand()) -
                                         FlashManagerHorizontalCenter.value));
            SixPointParticle_Create(&work->pos, &velocity, 0.0f, FlashManagerDefaultGround.value);
        }
    }
}

void FlashManager(Object *object)
{
    Work *work = object->twp;
    switch (object->twp->mode) {
    case 0:
        object->mwp_value = 0.0f;
        object->dest = FlashTaskDestroy;
        FlashTaskInitialize(work);
        break;
    case 1:
        FlashTaskEmit(object);
        break;
    case 2:
        FreeTask(object);
        return;
    }
}

void FlashTaskCreate(float x, float y, float z, float size)
{
    Object *object;
    if (motion_spawn_callback) {
        Vector position;
        position.x = x;
        position.y = y;
        position.z = z;
        motion_spawn_callback(&position, &FlashBurstHookData, size, 0.0f);
    }
    object = CreateElementalTask(2, 3, FlashManager, FlashManagerName);
    if (object) {
        Work *work = object->twp;
        work->pos.x = x;
        work->pos.y = y;
        work->pos.z = z;
        work->scl.x = size;
        work->btimer = 3;
    }
}

void FlashTaskCreateCount(float x, float y, float z, float size, unsigned char count)
{
    Object *object;
    if (motion_spawn_callback) {
        Vector position;
        position.x = x;
        position.y = y;
        position.z = z;
        motion_spawn_callback(&position, &FlashCountHookData, size, 0.0f);
    }
    object = CreateElementalTask(2, 3, FlashManager, FlashManagerName);
    if (object) {
        Work *work = object->twp;
        work->pos.x = x;
        work->pos.y = y;
        work->pos.z = z;
        work->scl.x = size;
        work->btimer = count;
    }
}

void FlashTaskCreateWithCount(float x, float y, float z, float size, unsigned char count,
                              float extra)
{
    Object *object;
    if (motion_spawn_callback) {
        Vector position;
        position.x = x;
        position.y = y;
        position.z = z;
        motion_spawn_callback(&position, &FlashHookDataRecord, size, 0.0f);
    }
    object = CreateElementalTask(2, 3, FlashManager, FlashManagerName);
    if (object) {
        Work *work = object->twp;
        work->pos.x = x;
        work->pos.y = y;
        work->pos.z = z;
        work->scl.x = size;
        work->btimer = count;
        work->scl.y = extra;
    }
}



#include "assets/stg11D/explosion_textures.inc"

#include "src/OBJECT/shared/assets/effects/explosions/explosion_textures.inc"

NJS_VECTOR FlashBurstHookData = {
ASSET_FlashBurstHookData
};
NJS_VECTOR FlashCountHookData = {
ASSET_FlashCountHookData
};
NJS_VECTOR FlashHookDataRecord = {
ASSET_FlashHookDataRecord
};
