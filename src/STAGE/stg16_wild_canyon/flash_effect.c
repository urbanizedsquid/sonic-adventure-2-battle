/** Stage actors share setup for short-lived flashes, with each stage supplying its own sprite and particle resources. */
#include "assets/stg16D/flash_effect.inc"

#include "samt/core.h"
#include "samt/ninja/njtexture.h"

extern char wild_canyon_exp01_label[6];

char TextureNameExp02[6] __attribute__((aligned(8))) = "exp02";
char TextureNameExp03[6] __attribute__((aligned(8))) = "exp03";
char TextureNameExp04[6] __attribute__((aligned(8))) = "exp04";
char TextureNameExp05[6] __attribute__((aligned(8))) = "exp05";
char TextureNameExp06[6] __attribute__((aligned(8))) = "exp06";
char TextureNameExp07[6] __attribute__((aligned(8))) = "exp07";
char TextureNameExp08[6] __attribute__((aligned(8))) = "exp08";

NJS_TEXNAME wild_canyon_flash_effect_texture_list_names[8] = {
#include "assets/stg16D/wild_canyon_flash_effect_texture_list_names.inc"
    { wild_canyon_flash_effect_texture_list_names_fields_0(wild_canyon_exp01_label) },
    { wild_canyon_flash_effect_texture_list_names_fields_1(TextureNameExp02) },
    { wild_canyon_flash_effect_texture_list_names_fields_2(TextureNameExp03) },
    { wild_canyon_flash_effect_texture_list_names_fields_3(TextureNameExp04) },
    { wild_canyon_flash_effect_texture_list_names_fields_4(TextureNameExp05) },
    { wild_canyon_flash_effect_texture_list_names_fields_5(TextureNameExp06) },
    { wild_canyon_flash_effect_texture_list_names_fields_6(TextureNameExp07) },
    { wild_canyon_flash_effect_texture_list_names_fields_7(TextureNameExp08) },
};

NJS_TEXLIST wild_canyon_flash_effect_texture_list = {
#include "assets/stg16D/wild_canyon_flash_effect_texture_list.inc"
    wild_canyon_flash_effect_texture_list_fields_0(wild_canyon_flash_effect_texture_list_names)
};


#include <common/flash_effect.h>


AL_PARTICLE_GC *FlashParticleCreate(const NJS_POINT3 *position, const NJS_VECTOR *velocity, f32 size, f32 parameter)
{
    AL_PARTICLE_GC *particle = late_AllocParticle(&FlashParticleStyle);
    if (particle != NULL) {
        particle->position = *position;
        particle->velocity = *velocity;
        particle->size = size;
        particle->angle = (s32)(182.04445f * (360.0f * (0.000030517578125f * rand())));
        /* The shared float word at 0x38 carries this effect's opaque parameter.
         * Its updater leaves the word unchanged. */
        particle->oscillationPhase = parameter;
    }
    return particle;
}

s32 FlashParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *style, AL_PARTICLE_GC *particle)
/** Moves and grows a flash particle until its last animation frame. */
{
    particle->angle = (s32)((u32)particle->angle + (u32)particle->angularVelocity);
    particle->size += style->growth;
    particle->position.x += particle->velocity.x;
    particle->position.y += particle->velocity.y;
    particle->position.z += particle->velocity.z;
    particle->velocity.x *= style->drag;
    particle->velocity.y = style->gravity + particle->velocity.y * style->drag;
    particle->velocity.z *= style->drag;
    particle->animationFrame += style->frameSpeed;
    if ((u32)(s16)(s32)particle->animationFrame >= style->frameCount) return 0;
    return 1;
}

void FlashTaskInitialize(taskwk *twp)
{
    NJS_VECTOR velocity;
    velocity.x = 0.0f;
    velocity.y = 0.0f;
    velocity.z = 0.0f;
    FlashParticleCreate(&twp->pos, &velocity, twp->scl.x, twp->scl.y);
    twp->mode = 1;
}

void FlashTaskDestroy(task *tp)
{
    /* This window borrows its caller's work; task cleanup must not free it. */
     tp ->mwp =  NULL ;
}


/** Emits a brief cloud of stars, then hands the flash off to its final phase. */
void FlashTaskEmit(task *tp)
{
    taskwk *twp = tp->twp;
    tp->mwp_value += 0.4f;
    if (tp->mwp_value > 7.0f) {
        twp->mode = 2;
    } else {
        s32 i;
        for (i = 0; i < twp->btimer; ++i) {
            NJS_VECTOR velocity;
            velocity.x = 0.05f * ((5.5f * (0.000030517578125f * rand()) - 2.75f) * twp->scl.x);
            velocity.y = 0.05f * ((5.5f * (0.000030517578125f * rand()) - 2.0f) * twp->scl.x);
            velocity.z = 0.05f * ((5.5f * (0.000030517578125f * rand()) - 2.75f) * twp->scl.x);
            SixPointParticle_Create(&twp->pos, &velocity, 0.0f, -100000.0f);
        }
    }
}

void FlashManager(task *tp)
{
    taskwk *twp = tp->twp;
    switch (twp->mode) {
    case 0:
        tp->mwp_value = 0.0f;
        tp->dest = FlashTaskDestroy;
        FlashTaskInitialize(twp);
        break;
    case 1: FlashTaskEmit(tp);
    break;
    case 2: FreeTask(tp);
    return;
    default: break;
    }
}

void FlashTaskCreate(f32 x, f32 y, f32 z, f32 scale)
{
    task *tp;
    if (motion_spawn_callback != NULL) {
        NJS_POINT3 position;
        position.x = x;
        position.y = y;
        position.z = z;
        motion_spawn_callback(&position, &FlashBurstHookData, scale, 0.0f);
    }
    tp = CreateElementalTask(2, 3, FlashManager, FlashManagerName);
    if (tp != NULL) {
        taskwk *twp = tp->twp;
        twp->pos.x = x;
        twp->pos.y = y;
        twp->pos.z = z;
        twp->scl.x = scale;
        twp->btimer = 3;
    }
}

/* The task work byte retains the low eight bits of the requested count. */
void FlashTaskCreateWithCount(f32 x, f32 y, f32 z, f32 scale, u8 count, f32 secondScale)
{
    task *tp;
    if (motion_spawn_callback != NULL) {
        NJS_POINT3 position;
        position.x = x;
        position.y = y;
        position.z = z;
        motion_spawn_callback(&position, &FlashHookDataRecord, scale, 0.0f);
    }
    tp = CreateElementalTask(2, 3, FlashManager, FlashManagerName);
    if (tp != NULL) {
        taskwk *twp = tp->twp;
        twp->pos.x = x;
        twp->pos.y = y;
        twp->pos.z = z;
        twp->scl.x = scale;
        twp->btimer = count;
        twp->scl.y = secondScale;
    }
}





#include "include/chao/shared/al_particle_gc_local.h"

extern NJS_TEXLIST wild_canyon_flash_effect_texture_list;
extern s32 FlashParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR FlashParticleStyle = {
    0x101, &wild_canyon_flash_effect_texture_list,  0,        8,
    0.4f, 1.0f, 0.0f, 0.0f,
    FlashParticleUpdate, 75000.0f, NULL, 0,    NULL, NULL,
};

#include "samt/core.h"
#include "samt/ninja/njcommon.h"

char FlashManagerName[13] __attribute__((aligned(4))) = "FlashManager";

NJS_VECTOR FlashBurstHookData = {
ASSET_FlashBurstHookData
};
NJS_VECTOR FlashHookDataRecord = {
ASSET_FlashHookDataRecord
};
