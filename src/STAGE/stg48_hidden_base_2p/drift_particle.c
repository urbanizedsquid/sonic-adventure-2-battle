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
#define __cdecl
#include <samt/sonic/set.h>
#include <samt/sonic/texture.h>
#include <samt/sonic/light.h>
#include <samt/sonic/path.h>
#include <OBJECT/debris_piece_canonical_types.h>
#include <OBJECT/particle_gc_phase_records.h>
#include <stddef.h>

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv

extern char hidden_base_2p_assets_roketthrust01_name[14];
extern char hiddenbase_2p_drift_particle_text[14];
extern char hiddenbase_2p_drift_particle_text_2[14];
extern char hiddenbase_2p_drift_particle_text_3[14];
extern char hiddenbase_2p_drift_particle_text_4[14];
extern char hiddenbase_2p_drift_particle_text_5[14];
extern char hiddenbase_2p_drift_particle_text_6[14];
extern char hiddenbase_2p_drift_particle_text_7[14];
extern NJS_TEXNAME hiddenbase_2p_drift_particle_texture_names[8];
extern NJS_TEXLIST hidden_base_2p_switch_launcher_local_effects;

char hidden_base_2p_assets_roketthrust01_name[14] __attribute__((aligned(4))) = "roketthrust01";

char hiddenbase_2p_drift_particle_text[14] __attribute__((aligned(4))) = "roketthrust02";

char hiddenbase_2p_drift_particle_text_2[14] __attribute__((aligned(4))) = "roketthrust03";

char hiddenbase_2p_drift_particle_text_3[14] __attribute__((aligned(4))) = "roketthrust04";

char hiddenbase_2p_drift_particle_text_4[14] __attribute__((aligned(4))) = "roketthrust05";

char hiddenbase_2p_drift_particle_text_5[14] __attribute__((aligned(4))) = "roketthrust06";

char hiddenbase_2p_drift_particle_text_6[14] __attribute__((aligned(4))) = "roketthrust07";

char hiddenbase_2p_drift_particle_text_7[14] __attribute__((aligned(4))) = "roketthrust08";

NJS_TEXNAME hiddenbase_2p_drift_particle_texture_names[8] = {
#include "assets/stg48D/hidden_base_2p_assets_100ba0_texture_names.inc"
    { hidden_base_2p_assets_100ba0_texture_names_fields_0(hidden_base_2p_assets_roketthrust01_name) },
    { hidden_base_2p_assets_100ba0_texture_names_fields_1(hiddenbase_2p_drift_particle_text) },
    { hidden_base_2p_assets_100ba0_texture_names_fields_2(hiddenbase_2p_drift_particle_text_2) },
    { hidden_base_2p_assets_100ba0_texture_names_fields_3(hiddenbase_2p_drift_particle_text_3) },
    { hidden_base_2p_assets_100ba0_texture_names_fields_4(hiddenbase_2p_drift_particle_text_4) },
    { hidden_base_2p_assets_100ba0_texture_names_fields_5(hiddenbase_2p_drift_particle_text_5) },
    { hidden_base_2p_assets_100ba0_texture_names_fields_6(hiddenbase_2p_drift_particle_text_6) },
    { hidden_base_2p_assets_100ba0_texture_names_fields_7(hiddenbase_2p_drift_particle_text_7) },
};

NJS_TEXLIST hidden_base_2p_switch_launcher_local_effects = {
#include "assets/stg48D/hidden_base_2p_assets_100ba0_texture_list.inc"
    hidden_base_2p_assets_100ba0_texture_list_fields_0(hiddenbase_2p_drift_particle_texture_names)
};


#include "common/drift_particle.h"



// Spawn the particle with its starting velocity and randomize its rotation and animation frame.
void *CreateDriftParticle(const NJS_POINT3 *position, const NJS_VECTOR *velocity, f32 size)
{
    AL_PARTICLE_GC *particle = late_AllocParticle(&DriftParticleStyle);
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

s32 DriftUpdateParticle(const AL_PARTICLE_GC_DESCRIPTOR *style, AL_PARTICLE_GC *particle)
{
    particle->angle = (u32)particle->angle + (u32)particle->angularVelocity;
    particle->size += style->growth;
    particle->position.x += particle->velocity.x;
    particle->position.y += particle->velocity.y;
    particle->position.z += particle->velocity.z;
    particle->velocity.x *= style->drag;
    particle->velocity.y = style->gravity + particle->velocity.y * style->drag;
    particle->velocity.z *= style->drag;
    particle->animationFrame += style->frameSpeed;
    if ((u32)(s16)particle->animationFrame >= style->frameCount) {
        particle->animationFrame = (f32)(style->frameCount - 1);
        return 0;
    }
    return 1;
}
// Spawn the particle with its starting velocity and randomize its rotation and animation frame.
void *CreateFloorDriftParticle(const NJS_POINT3 *position, const NJS_VECTOR *velocity, f32 size, f32 groundHeight)
{
    AL_PARTICLE_GC *particle = late_AllocParticle(&FloorDriftParticleStyle);
    if (particle != NULL) {
        particle->position = *position;
        particle->velocity = *velocity;
        particle->size = size;
        particle->angle = (Angle)(182.04445f * (20.0f * (0.000030517578125f * rand()) - 10.0f));
        particle->angularVelocity = (Angle)(182.04445f * (0.000030517578125f * rand() - 0.5f));
        particle->tilt = 0x4000 + (Angle)(182.04445f * (10.0f * (0.000030517578125f * rand()) - 5.0f));
        particle->groundHeight = groundHeight;
        particle->animationFrame += 0.000030517578125f * rand();
    }
    return particle;
}

s32 FloorDriftParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *style, AL_PARTICLE_GC *particle)
{
    f32 speed;
    f32 scale;
    particle->angle = (u32)particle->angle + (u32)particle->angularVelocity;
    particle->size += style->growth;
    particle->position.x += particle->velocity.x;
    particle->position.y += particle->velocity.y;
    particle->position.z += particle->velocity.z;
    particle->velocity.x *= style->drag;
    particle->velocity.y = style->gravity + particle->velocity.y * style->drag;
    particle->velocity.z *= style->drag;
    particle->animationFrame += style->frameSpeed;
    /* Ease descending motion near the floor while retaining 99% of speed. */
    if (particle->velocity.y < 0.0f && particle->position.y < 10.0f + particle->groundHeight) {
        speed = njScalor(&particle->velocity);
        particle->velocity.y *= 0.94f;
        scale = (0.99f * speed) / njScalor(&particle->velocity);
        particle->velocity.x *= scale;
        particle->velocity.y *= scale;
        particle->velocity.z *= scale;
    }
    /* At the floor, redirect the original speed into the horizontal plane.
     * Supply a small random direction when that projection is near zero. */
    if (particle->position.y < particle->groundHeight) {
        speed = njScalor(&particle->velocity);
        particle->velocity.y = 0.0f;
        scale = njScalor(&particle->velocity);
        if (scale < 0.001f) {
            particle->velocity.x = 0.1f * (0.000030517578125f * rand() - 0.5f);
            particle->velocity.z = 0.1f * (0.000030517578125f * rand() - 0.5f);
            scale = njScalor(&particle->velocity);
        }
        scale = speed / scale;
        particle->velocity.x *= scale;
        particle->velocity.y *= scale;
        particle->velocity.z *= scale;
        particle->position.y = particle->groundHeight;
    }
    if ((u32)(s16)particle->animationFrame >= style->frameCount) {
        particle->animationFrame = (f32)(style->frameCount - 1);
        return 0;
    }
    return 1;
}






#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"
#include "include/chao/shared/al_particle_gc_local.h"





extern s32 DriftUpdateParticle(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 FloorDriftParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern NJS_TEXLIST hidden_base_2p_switch_launcher_local_effects;

AL_PARTICLE_GC_DESCRIPTOR DriftParticleStyle = {
    0x1u, &hidden_base_2p_switch_launcher_local_effects, 0, 8,
    0.5f, 0.930000007f, 0.00700000022f, 0.0700000003f,
    DriftUpdateParticle, 22500.0f, NULL, 0u, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR FloorDriftParticleStyle = {
    0x1u, &hidden_base_2p_switch_launcher_local_effects, 0, 8,
    0.600000024f, 0.949999988f, 0.00800000038f, 0.0700000003f,
    FloorDriftParticleUpdate, 22500.0f, NULL, 0u, NULL, NULL,
};
