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
/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"
#include <STAGE/stage_texture_binding.h>
typedef struct {
    Uint16 count;
    Uint16 countPadding;
    OBJ_ITEMENTRY *entries;
} StageItemTableGC;
typedef struct {
    Uint32 flags;
    void *entries;
} StagePlayerRegion;
typedef struct {Sint32 axis[3];} StageAxisMap;
typedef struct {
    Uint32 bindingWord;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *drawModel;
} SpringAssetBinding;
typedef struct {
    Uint32 flags;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *clip;
} ClipTextureBinding;
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#include "OBJECT/chunk_geometry.h"
typedef struct {
    Uint32 packed;
    NJS_POINT3 **slot;
} CONTROL_SLOT;
typedef struct {
    NJS_TEXLIST *list;
    Uint32 reserved;
} TextureListReference;
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern char mission_2p_ring_texture_names_ring01_name[7];
extern char mission_2p_ring_texture_names_ring02_name[7];
extern char mission_2p_ring_texture_names_ring03_name[7];
extern char mission_2p_mission_prop_texture_keys_ring04_name[7];
extern char mission_2p_mission_prop_texture_keys_ring05_name[7];
extern char mission_2p_mission_prop_texture_keys_ring06_name[7];
extern char mission_2p_mission_prop_texture_keys_ring07_name[7];
extern char mission_2p_mission_prop_texture_keys_ring08_name[7];
extern NJS_TEXNAME mission_2p_mission_prop_texture_keys_texture_names[8];
extern NJS_TEXLIST mission_2p_mission_prop_texture_keys_texture_list;

char mission_2p_mission_prop_texture_keys_ring04_name[7] __attribute__((aligned(4))) = "ring04";

char mission_2p_mission_prop_texture_keys_ring05_name[7] __attribute__((aligned(4))) = "ring05";

char mission_2p_mission_prop_texture_keys_ring06_name[7] __attribute__((aligned(4))) = "ring06";

char mission_2p_mission_prop_texture_keys_ring07_name[7] __attribute__((aligned(4))) = "ring07";

char mission_2p_mission_prop_texture_keys_ring08_name[7] __attribute__((aligned(4))) = "ring08";

NJS_TEXNAME mission_2p_mission_prop_texture_keys_texture_names[8] = {
#include "assets/stg39D/mission_2p_mission_prop_texture_keys_texture_names.inc"
    { mission_2p_mission_prop_texture_keys_texture_names_fields_0(mission_2p_ring_texture_names_ring01_name) },
    { mission_2p_mission_prop_texture_keys_texture_names_fields_1(mission_2p_ring_texture_names_ring02_name) },
    { mission_2p_mission_prop_texture_keys_texture_names_fields_2(mission_2p_ring_texture_names_ring03_name) },
    { mission_2p_mission_prop_texture_keys_texture_names_fields_3(mission_2p_mission_prop_texture_keys_ring04_name) },
    { mission_2p_mission_prop_texture_keys_texture_names_fields_4(mission_2p_mission_prop_texture_keys_ring05_name) },
    { mission_2p_mission_prop_texture_keys_texture_names_fields_5(mission_2p_mission_prop_texture_keys_ring06_name) },
    { mission_2p_mission_prop_texture_keys_texture_names_fields_6(mission_2p_mission_prop_texture_keys_ring07_name) },
    { mission_2p_mission_prop_texture_keys_texture_names_fields_7(mission_2p_mission_prop_texture_keys_ring08_name) },
};

NJS_TEXLIST mission_2p_mission_prop_texture_keys_texture_list = {
#include "assets/stg39D/mission_2p_mission_prop_texture_keys_texture_list.inc"
    mission_2p_mission_prop_texture_keys_texture_list_fields_0(mission_2p_mission_prop_texture_keys_texture_names)
};

#include "common/sine_particle.h"
// Start a swaying particle with a random angle, spin and initial frame.
AL_PARTICLE_GC *SineParticleCreate(const NJS_POINT3 *position,
                          const NJS_VECTOR *velocity, f32 size)
{
    AL_PARTICLE_GC *particle = late_AllocParticle(&SineParticleStyle);
    if (particle) {
        particle->position = *position;
        particle->velocity = *velocity;
        particle->size = size;
        /* Degree offsets are converted to Ninja angle units. */
        particle->angle = (Angle)(182.04445f * (15.0f * (0.000030517578125f * (f32)rand()) - 7.5f));
        particle->angularVelocity = (Angle)(182.04445f * (0.000030517578125f * (f32)rand() - 0.5f));
        particle->phase = 0;
        particle->animationFrame = 0.5f * (0.000030517578125f * (f32)rand());
    }
    return particle;
}
// Tilt the particle along a sine wave, then fade its last animation frame.
s32 SineParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *style, AL_PARTICLE_GC *particle)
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
    particle->tilt = 0x4000 + (Angle)(182.04445f * (10.0f * njSin(particle->phase)));
    particle->phase = (u32)particle->phase + 0x222u;
    if ((u32)(s16)particle->animationFrame >= style->frameCount) {
        particle->animationFrame = style->frameCount - 1;
        particle->color = (particle->color & 0x00FFFFFF) | ((particle->color >> 1) & 0xFF000000);
        if (particle->color & 0xFF000000)
            return 1;
        else
            return 0;
    }
    return 1;
}
// Start the fast particle variant with a random angle, spin and initial frame.
AL_PARTICLE_GC *MakeParticle(const NJS_POINT3 *position,
                                   const NJS_VECTOR *velocity, f32 size)
{
    AL_PARTICLE_GC *particle = late_AllocParticle(&SineParticleFastStyle);
    if (particle) {
        particle->position = *position;
        particle->velocity = *velocity;
        particle->size = size;
        particle->angle = (Angle)(182.04445f * (10.0f * (0.000030517578125f * (f32)rand()) - 5.0f));
        particle->angularVelocity = (Angle)(182.04445f * (0.000030517578125f * (f32)rand() - 0.5f));
        particle->phase = 0;
        particle->animationFrame = 0.5f * (0.000030517578125f * (f32)rand());
    }
    return particle;
}
// Tilt the particle along a sine wave, then fade its last animation frame.
s32 SineParticleUpdateFast(const AL_PARTICLE_GC_DESCRIPTOR *style, AL_PARTICLE_GC *particle)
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
    particle->tilt = 0x4000 + (Angle)(182.04445f * (10.0f * njSin(particle->phase)));
    particle->phase = (u32)particle->phase + 0x222u;
    if ((u32)(s16)particle->animationFrame >= style->frameCount) {
        particle->animationFrame = style->frameCount - 1;
        particle->color = (particle->color & 0x00FFFFFF) | ((particle->color >> 1) & 0xFF000000);
        if (particle->color & 0xFF000000)
            return 1;
        else
            return 0;
    }
    return 1;
}

#include "samt/core.h"
#include "include/chao/shared/al_particle_gc_local.h"

extern NJS_TEXLIST mission_2p_mission_prop_texture_keys_texture_list;

extern s32 SineParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 SineParticleUpdateFast(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR SineParticleStyle = {
    0x1u, &mission_2p_mission_prop_texture_keys_texture_list, 0, 8,
                                               0.0900000036f, 0.980000019f, -0.00999999978f, 0.00100000005f,
                                               SineParticleUpdate, 40000.0f, NULL, 0x0u, NULL, NULL
};

AL_PARTICLE_GC_DESCRIPTOR SineParticleFastStyle = {
    0x1u, &mission_2p_mission_prop_texture_keys_texture_list, 0, 8,
                                                   0.400000006f, 0.970000029f, -0.00150000001f, 0.00499999989f,
                                                   SineParticleUpdateFast, 90000.0f, NULL, 0x0u, NULL, NULL
};
