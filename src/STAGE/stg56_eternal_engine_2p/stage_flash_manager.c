#include <STAGE/eternal_engine_2p/lens_flare.h>
#include <MAIN/particle_rectangle_api.h>
#include <STAGE/eternal_engine_2p/omochao.h>
#include <STAGE/eternal_engine_2p/flash_particles.h>
#include <STAGE/eternal_engine_2p/item_icons.h>

extern NJS_VECTOR EternalEngine2pFlashBurstHookData;
AL_PARTICLE_GC *CreateStageFlashParticle(const NJS_POINT3 *position, const NJS_VECTOR *velocity, float size, float phase)
{
    AL_PARTICLE_GC *particle = late_AllocParticle(&eternal_engine_2p_flash_particle_style_particle_descriptors);
    if (particle)
    {
        particle->position = *position;
        particle->velocity = *velocity;
        particle->size = size;
        particle->angle = (int)((182.044449f) * ((360.0f) * ((3.05175781e-05f) * ((float)rand()))));
        particle->oscillationPhase = phase;
    }
    return particle;
}

s32 UpdateStageFlashParticle(const AL_PARTICLE_GC_DESCRIPTOR *params, AL_PARTICLE_GC *particle)
{
    particle->angle += particle->angularVelocity;
    particle->size += params->growth;
    particle->position.x += particle->velocity.x;
    particle->position.y += particle->velocity.y;
    particle->position.z += particle->velocity.z;
    particle->velocity.x *= params->drag;
    particle->velocity.y = params->gravity + (particle->velocity.y * params->drag);
    particle->velocity.z *= params->drag;
    particle->animationFrame += params->frameSpeed;
    if (((short)particle->animationFrame) >= params->frameCount)
    {
        return 0;
    }
    return 1;
}

void StageFlashManagerInit(taskwk *twp)
{
    NJS_VECTOR offset;
    offset.x = (0.0f);
    offset.y = (0.0f);
    offset.z = (0.0f);
    CreateStageFlashParticle(&twp->pos, &offset, twp->scl.x, twp->scl.y);
    twp->mode = 1;
}

void StageFlashManagerDestroy(task *tp)
{
    /* This window borrows its caller's work; task cleanup must not free it. */
     tp ->mwp =  0 ;
}


void StageFlashManagerEmit(task *tp)
{
    NJS_VECTOR offset;
    taskwk *twp = tp->twp;
    int i;
    tp->mwp_value += (0.400000006f);
    if (tp->mwp_value > (7.0f))
    {
        twp->mode = 2;
        return;
    }
    for (i = 0; i < twp->btimer; i++)
    {
        offset.x = (0.0500000007f) * (twp->scl.x * (((5.5f) * ((3.05175781e-05f) * ((float)rand()))) - (2.75f)));
        offset.y = (0.0500000007f) * (twp->scl.x * (((5.5f) * ((3.05175781e-05f) * ((float)rand()))) - (2.0f)));
        offset.z = (0.0500000007f) * (twp->scl.x * (((5.5f) * ((3.05175781e-05f) * ((float)rand()))) - (2.75f)));
        SixPointParticle_Create(&twp->pos, &offset, (0.0f), (-100000.0f));
    }
}

void FlashManager(task *tp)
{
    taskwk *twp = tp->twp;
    switch (twp->mode)
    {
    case 0:
        ((task *)tp)->mwp_value = (0.0f);
        tp->dest = StageFlashManagerDestroy;
        StageFlashManagerInit(twp);
        break;
    case 1:
        StageFlashManagerEmit((task *)tp);
        break;
    case 2:
        FreeTask(tp);
        return;
    }
}

void FlashTaskCreate(float x, float y, float z, float size)
{
    NJS_POINT3 position;

    if (motion_spawn_callback) {
        position.x = x;
        position.y = y;
        position.z = z;
        motion_spawn_callback(&position, &EternalEngine2pFlashBurstHookData, size, 0.0f);
    }
    {
        task *tp = CreateElementalTask(2, 3, FlashManager, EternalEngine2pFlashManagerName);
        if (tp) {
            taskwk *work = tp->twp;
            work->pos.x = x;
            work->pos.y = y;
            work->pos.z = z;
            work->scl.x = size;
            work->btimer = 3;
        }
    }
}

void CreateStageFlashManagerWithCount(float x, float y, float z, float scale, unsigned char count, float duration)
{
    NJS_VECTOR position;
    if (motion_spawn_callback)
    {
        position.x = x;
        position.y = y;
        position.z = z;
        motion_spawn_callback(&position, &EternalEngine2pFlashHookDataRecord, scale, (0.0f));
    }
    {
        task *tp = CreateElementalTask(2, 3, FlashManager, EternalEngine2pFlashManagerName);
        if (tp)
        {
            taskwk *twp = tp->twp;
            twp->pos.x = x;
            twp->pos.y = y;
            twp->pos.z = z;
            twp->scl.x = scale;
            twp->btimer = count;
            twp->scl.y = duration;
        }
    }
}

int ProximityRewardDrawIcon(int texture, const NJS_VECTOR *position, int angle, float scale)
{
    if (texture >= 11)
        return 0;
    if (texture == 10)
    {
        int character = GetPlayerCharacter(CurrentCameraNumber);
        if (character >= 0)
            texture += character;
    }
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    njSetTexture(&EternalEngine2pHuditemIconTextures);
    njSetTextureNum(texture);
    njPushMatrix(0);
    njTranslateV(0, position);
    njRotateY(0, angle);
    njScale(0, scale, scale, scale);
    njDrawTexture3DEx(EternalEngine2pWorldItemIconVertices, 4, 1);
    njPopMatrix(1);
    return 1;
}

#include "src/STAGE/stg56_eternal_engine_2p/assets/falling_particle_data.inc"
