/** Stage actors share setup for short-lived flashes, with each stage supplying its own sprite and particle resources. */
#include <samt/core.h>
#include <sa2b_types.h>
#include <samt/ninja/njdraw.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njbasic.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli/ccl_info.h>
#include <samt/sonic/uvcng.h>
#include <samt/sonic/land.h>

#ifndef __cdecl
#define __cdecl
#endif
#include <samt/sonic/set.h>
#include <samt/sonic/texture.h>
#include <samt/sonic/light.h>
#include <samt/sonic/path.h>
#include <OBJECT/debris_piece_canonical_types.h>
#include <stddef.h>

extern char eternal_engine_exp01_label[6];
extern char eternal_engine_exp02_label_2[6];
extern char eternal_engine_exp03_label_2[6];
extern char eternal_engine_exp04_label_2[6];
extern char eternal_engine_exp05_label_2[6];
extern char eternal_engine_exp06_label_2[6];
extern char eternal_engine_exp07_label_2[6];
extern char eternal_engine_exp08_label_2[6];
extern NJS_TEXNAME eternal_engine_explosion_textures_texture_list_names[8];
extern NJS_TEXLIST eternal_engine_explosion_textures_texture_list;

char eternal_engine_exp02_label_2[6] __attribute__((aligned(4))) = "exp02";

char eternal_engine_exp03_label_2[6] __attribute__((aligned(4))) = "exp03";

char eternal_engine_exp04_label_2[6] __attribute__((aligned(4))) = "exp04";

char eternal_engine_exp05_label_2[6] __attribute__((aligned(4))) = "exp05";

char eternal_engine_exp06_label_2[6] __attribute__((aligned(4))) = "exp06";

char eternal_engine_exp07_label_2[6] __attribute__((aligned(4))) = "exp07";

char eternal_engine_exp08_label_2[6] __attribute__((aligned(4))) = "exp08";

NJS_TEXNAME eternal_engine_explosion_textures_texture_list_names[8] = {
#include "assets/stg24D/eternal_engine_explosion_textures_texture_list_names.inc"
    { eternal_engine_explosion_textures_texture_list_names_fields_0(eternal_engine_exp01_label) },
    { eternal_engine_explosion_textures_texture_list_names_fields_1(eternal_engine_exp02_label_2) },
    { eternal_engine_explosion_textures_texture_list_names_fields_2(eternal_engine_exp03_label_2) },
    { eternal_engine_explosion_textures_texture_list_names_fields_3(eternal_engine_exp04_label_2) },
    { eternal_engine_explosion_textures_texture_list_names_fields_4(eternal_engine_exp05_label_2) },
    { eternal_engine_explosion_textures_texture_list_names_fields_5(eternal_engine_exp06_label_2) },
    { eternal_engine_explosion_textures_texture_list_names_fields_6(eternal_engine_exp07_label_2) },
    { eternal_engine_explosion_textures_texture_list_names_fields_7(eternal_engine_exp08_label_2) },
};

NJS_TEXLIST eternal_engine_explosion_textures_texture_list = {
#include "assets/stg24D/eternal_engine_explosion_textures_texture_list.inc"
    eternal_engine_explosion_textures_texture_list_fields_0(eternal_engine_explosion_textures_texture_list_names)
};

#include "assets/stg24D/flash_effect.inc"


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





#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#include "include/chao/shared/al_particle_gc_local.h"

extern NJS_TEXLIST eternal_engine_explosion_textures_texture_list;
extern s32 FlashParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR FlashParticleStyle = {
    0x101u, &eternal_engine_explosion_textures_texture_list,  0,        8,
    0.400000006f, 1.0f, 0.0f, 0.0f,
    FlashParticleUpdate, 75000.0f, NULL, 0u,           NULL, NULL,
};

char FlashManagerName[13] __attribute__((aligned(4))) = "FlashManager";

NJS_VECTOR FlashBurstHookData = {
ASSET_FlashBurstHookData
};

NJS_VECTOR FlashHookDataRecord = {
ASSET_FlashHookDataRecord
};
