#include "assets/stg32D/bombfire_motion_setti.inc"

#include "OBJECT/chunk_geometry.h"

typedef struct {
    Sint32 xAxis;
    Sint32 yAxis;
    Sint32 zAxis;
} Stage32AxisMap;
size_assert(Stage32AxisMap, 12);

f32 MeteorHerdBombfireMotionSettingsFloatValue_01 =
ASSET_MeteorHerdBombfireMotionSettingsFloatValue_01
;

f32 MeteorHerdBombfireMotionSettingsFloatValue_02 =
ASSET_MeteorHerdBombfireMotionSettingsFloatValue_02
;

s32 MeteorHerdBombfireMotionSettingsSignedWord =
ASSET_MeteorHerdBombfireMotionSettingsSignedWord
;

f32 MeteorHerdBombfireMotionSettingsFloatValue_03 =
ASSET_MeteorHerdBombfireMotionSettingsFloatValue_03
;

Stage32AxisMap MeteorHerdBombfireMotionSettingsStage32AxisMapValues[6] = {
ASSET_MeteorHerdBombfireMotionSettingsStage32AxisMapValues
};

char EfCrash3DExecTaskName[14] __attribute__((aligned(4))) = "EfCrash3DExec";

#include "assets/stg32D/earth_shake_settings.inc"

#include "OBJECT/chunk_geometry.h"

NJS_VECTOR shared_earth_shake_settings_word_data = {
ASSET_shared_earth_shake_settings_word_data
};

char shared_earth_shake_settings_earth_shake_man_exec_text[18] __attribute__((aligned(4))) = "EarthShakeManExec";

f32 shared_earth_shake_settings_float_values_1 =
ASSET_shared_earth_shake_settings_float_values_1
;
f32 shared_earth_shake_settings_float_values_2 =
ASSET_shared_earth_shake_settings_float_values_2
;
f32 shared_earth_shake_settings_float_values_3 =
ASSET_shared_earth_shake_settings_float_values_3
;

char shared_earth_shake_settings_es_shake_rad_text[11] __attribute__((aligned(4))) = "EsShakeRad";
char meteor_herd_flame_textures_flame01_texture_name[8] __attribute__((aligned(4))) = "flame01";
char meteor_herd_flame_textures_flame02_texture_name[8] __attribute__((aligned(4))) = "flame02";


#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_records.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

extern char meteor_herd_flame_textures_flame01_texture_name[8];
extern char meteor_herd_flame_textures_flame02_texture_name[8];
extern char meteor_herd_flame_textures_flame03_texture_name[8];
extern char meteor_herd_flame_textures_flame04_texture_name[8];
extern char meteor_herd_flame_textures_flame05_texture_name[8];
extern char meteor_herd_flame_textures_flame06_texture_name[8];
extern char meteor_herd_flame_textures_flame07_texture_name[8];
extern char meteor_herd_flame_textures_flame08_texture_name[8];
extern char meteor_herd_flame_textures_flame09_texture_name[8];
extern char meteor_herd_flame_textures_flame10_texture_name[8];
extern NJS_TEXNAME meteor_herd_flame_textures_texture_descriptors[10];
extern NJS_TEXLIST MeteorHerdFlameTexturesTextureList;

char meteor_herd_flame_textures_flame03_texture_name[8] __attribute__((aligned(4))) = "flame03";

char meteor_herd_flame_textures_flame04_texture_name[8] __attribute__((aligned(4))) = "flame04";

char meteor_herd_flame_textures_flame05_texture_name[8] __attribute__((aligned(4))) = "flame05";

char meteor_herd_flame_textures_flame06_texture_name[8] __attribute__((aligned(4))) = "flame06";

char meteor_herd_flame_textures_flame07_texture_name[8] __attribute__((aligned(4))) = "flame07";

char meteor_herd_flame_textures_flame08_texture_name[8] __attribute__((aligned(4))) = "flame08";

char meteor_herd_flame_textures_flame09_texture_name[8] __attribute__((aligned(4))) = "flame09";

char meteor_herd_flame_textures_flame10_texture_name[8] __attribute__((aligned(4))) = "flame10";

NJS_TEXNAME meteor_herd_flame_textures_texture_descriptors[10] = {
#include "assets/stg32D/meteor_herd_flame_textures_texture_descriptors.inc"
    { meteor_herd_flame_textures_texture_descriptors_fields_0(meteor_herd_flame_textures_flame01_texture_name) },
    { meteor_herd_flame_textures_texture_descriptors_fields_1(meteor_herd_flame_textures_flame02_texture_name) },
    { meteor_herd_flame_textures_texture_descriptors_fields_2(meteor_herd_flame_textures_flame03_texture_name) },
    { meteor_herd_flame_textures_texture_descriptors_fields_3(meteor_herd_flame_textures_flame04_texture_name) },
    { meteor_herd_flame_textures_texture_descriptors_fields_4(meteor_herd_flame_textures_flame05_texture_name) },
    { meteor_herd_flame_textures_texture_descriptors_fields_5(meteor_herd_flame_textures_flame06_texture_name) },
    { meteor_herd_flame_textures_texture_descriptors_fields_6(meteor_herd_flame_textures_flame07_texture_name) },
    { meteor_herd_flame_textures_texture_descriptors_fields_7(meteor_herd_flame_textures_flame08_texture_name) },
    { meteor_herd_flame_textures_texture_descriptors_fields_8(meteor_herd_flame_textures_flame09_texture_name) },
    { meteor_herd_flame_textures_texture_descriptors_fields_9(meteor_herd_flame_textures_flame10_texture_name) },
};

NJS_TEXLIST MeteorHerdFlameTexturesTextureList = {
#include "assets/stg32D/MeteorHerdFlameTexturesTextureList.inc"
    MeteorHerdFlameTexturesTextureList_fields_0(meteor_herd_flame_textures_texture_descriptors)
};

#include <include/chao/shared/al_particle_gc_local.h>
#include <stdlib.h>

size_assert(AL_PARTICLE_GC, 0x40);
size_assert(AL_PARTICLE_GC_DESCRIPTOR, 0x38);
extern AL_PARTICLE_GC *late_AllocParticle(AL_PARTICLE_GC_DESCRIPTOR *);
extern AL_PARTICLE_GC_DESCRIPTOR FallingParticleStyle;


// Spawn a falling particle with random spin at the first animation frame.
AL_PARTICLE_GC *FallingParticleCreate(const NJS_POINT3 *position, const NJS_VECTOR *velocity, float scale)
{
    AL_PARTICLE_GC *particle = late_AllocParticle(&FallingParticleStyle);
    if (particle)
    {
        particle->position = *position;
        particle->velocity = *velocity;
        particle->size = scale;
        particle->angle = (int)(182.04445f * (80.0f * (0.000030517578f * (float)rand()) - 40.0f));
        particle->angularVelocity = (int)(182.04445f * (0.5f * (0.000030517578f * (float)rand()) - 0.25f));
        particle->animationFrame = 0.0f;
    }
    return particle;
}
// Apply drag and gravity until the animation reaches its frame count.
s32 FallingParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *style, AL_PARTICLE_GC *particle)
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
    if ((u32)(s16)particle->animationFrame >= style->frameCount) return 0;
    return 1;
}

#include "OBJECT/chunk_geometry.h"

#include "include/chao/shared/al_particle_gc_local.h"

extern NJS_TEXLIST MeteorHerdFlameTexturesTextureList;
extern s32 FallingParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR FallingParticleStyle = {
    1u,    &MeteorHerdFlameTexturesTextureList,    0,        10,
    0.5f, 0.96f, 0.04f, 0.22f,
    FallingParticleUpdate, 75000.0f, NULL, 0u,   NULL,  NULL,
};

char shared_explosion_textures_archive_name_exp01[6] __attribute__((aligned(4))) = "exp01";
