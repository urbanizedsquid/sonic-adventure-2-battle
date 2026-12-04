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
#define __cdecl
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
typedef char CheckSize_StageItemTableGC[(sizeof(StageItemTableGC) == 8) ? 1 : -1];
typedef struct {
    Uint32 flags;
    void *entries;
} StagePlayerRegion;
typedef char CheckSize_StagePlayerRegion[(sizeof(StagePlayerRegion) == 8) ? 1 : -1];
typedef struct {Sint32 axis[3];} StageAxisMap;
typedef char CheckSize_StageAxisMap[(sizeof(StageAxisMap) == 12) ? 1 : -1];
typedef struct {
    Uint32 bindingWord;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *drawModel;
} SpringAssetBinding;
typedef char CheckSize_SpringAssetBinding[(sizeof(SpringAssetBinding) == 16) ? 1 : -1];
typedef struct {
    Uint32 flags;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *clip;
} ClipTextureBinding;
typedef char CheckSize_ClipTextureBinding[(sizeof(ClipTextureBinding) == 16) ? 1 : -1];
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#include "OBJECT/chunk_geometry.h"
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24) == 24) ? 1 : -1];
typedef struct {
    Uint32 packed;
    NJS_POINT3 **slot;
} CONTROL_SLOT;
typedef char CheckSize_CONTROL_SLOT[(sizeof(CONTROL_SLOT) == 8) ? 1 : -1];
typedef struct {
    NJS_TEXLIST *list;
    Uint32 reserved;
} TextureListReference;
typedef char CheckSize_TextureListReference[(sizeof(TextureListReference) == 8) ? 1 : -1];
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern char final_chase_scene_splash_a01_texture_name[11];
extern char final_chase_scene_splash_a02_texture_name[11];
extern char final_chase_scene_splash_a03_texture_name[11];
extern char final_chase_scene_splash_a04_texture_name[11];
extern char final_chase_scene_splash_a05_texture_name[11];
extern char final_chase_scene_splash_a06_texture_name[11];
extern char final_chase_scene_splash_a07_texture_name[11];
extern char final_chase_scene_splash_a08_texture_name[11];
extern NJS_TEXNAME final_chase_scene_texture_descriptors_06[8];
extern NJS_TEXLIST FinalChaseSceneTextureList_06;

char final_chase_scene_splash_a01_texture_name[11] __attribute__((aligned(4))) = "splash_a01";

char final_chase_scene_splash_a02_texture_name[11] __attribute__((aligned(4))) = "splash_a02";

char final_chase_scene_splash_a03_texture_name[11] __attribute__((aligned(4))) = "splash_a03";

char final_chase_scene_splash_a04_texture_name[11] __attribute__((aligned(4))) = "splash_a04";

char final_chase_scene_splash_a05_texture_name[11] __attribute__((aligned(4))) = "splash_a05";

char final_chase_scene_splash_a06_texture_name[11] __attribute__((aligned(4))) = "splash_a06";

char final_chase_scene_splash_a07_texture_name[11] __attribute__((aligned(4))) = "splash_a07";

char final_chase_scene_splash_a08_texture_name[11] __attribute__((aligned(4))) = "splash_a08";

NJS_TEXNAME final_chase_scene_texture_descriptors_06[8] = {
#include "assets/stg40D/final_chase_scene_texture_descriptors_06.inc"
    { final_chase_scene_texture_descriptors_06_fields_0(final_chase_scene_splash_a01_texture_name) },
    { final_chase_scene_texture_descriptors_06_fields_1(final_chase_scene_splash_a02_texture_name) },
    { final_chase_scene_texture_descriptors_06_fields_2(final_chase_scene_splash_a03_texture_name) },
    { final_chase_scene_texture_descriptors_06_fields_3(final_chase_scene_splash_a04_texture_name) },
    { final_chase_scene_texture_descriptors_06_fields_4(final_chase_scene_splash_a05_texture_name) },
    { final_chase_scene_texture_descriptors_06_fields_5(final_chase_scene_splash_a06_texture_name) },
    { final_chase_scene_texture_descriptors_06_fields_6(final_chase_scene_splash_a07_texture_name) },
    { final_chase_scene_texture_descriptors_06_fields_7(final_chase_scene_splash_a08_texture_name) },
};

NJS_TEXLIST FinalChaseSceneTextureList_06 = {
#include "assets/stg40D/FinalChaseSceneTextureList_06.inc"
    FinalChaseSceneTextureList_06_fields_0(final_chase_scene_texture_descriptors_06)
};

#include <common/randomized_particle.h>
// Spawn a particle with a random starting angle and spin.

#include <common/randomized_particle.h>
// Spawn a particle with a random starting angle and spin.
struct Particle *RandomizedParticleCreate(NJS_POINT3 *position, NJS_VECTOR *velocity, f32 size)
{
    AL_PARTICLE_GC *particle = late_AllocParticle(&RandomizedParticleStyle);
    if (particle != NULL) {
        particle->position = *position;
        particle->velocity = *velocity;
        particle->size = size;
        particle->angle = NJM_DEG_ANG((80.0f * ((1.0f / 32768.0f) * rand()) - 40.0f));
        particle->angularVelocity = NJM_DEG_ANG((0.5f * ((1.0f / 32768.0f) * rand()) - 0.25f));
        particle->animationFrame = 0.0f;
    }
    return (struct Particle *)particle;
}
// Spawn the coloured variant with a random spin and starting frame.
struct Particle *RandomizedParticleCreateColored(const NJS_POINT3 *position, const NJS_VECTOR *velocity, f32 size)
{
    AL_PARTICLE_GC *particle = late_AllocParticle(&RandomizedParticleColoredStyle);
    if (particle != NULL) {
        particle->position = *position;
        particle->velocity = *velocity;
        particle->size = size;
        particle->angle = NJM_DEG_ANG((80.0f * ((1.0f / 32768.0f) * rand()) - 40.0f));
        particle->angularVelocity = NJM_DEG_ANG((0.5f * ((1.0f / 32768.0f) * rand()) - 0.25f));
        particle->animationFrame = 2.0f * ((1.0f / 32768.0f) * rand());
        particle->color = 0xFFA090FF;
    }
    return (struct Particle *)particle;
}
// Apply drag and gravity until the animation reaches its frame count.
s32 RandomizedParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *style, AL_PARTICLE_GC *particle)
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

#include "samt/core.h"
#include "include/chao/shared/al_particle_gc_local.h"

extern NJS_TEXLIST FinalChaseSceneTextureList_06;

extern s32 RandomizedParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR RandomizedParticleStyle = {
    0x1u, &FinalChaseSceneTextureList_06, 0, 8,
                                                     0.200000003f, 0.930000007f, -0.0250000004f, -0.0399999991f,
                                                     RandomizedParticleUpdate, 75000.0f, NULL, 0x0u, NULL, NULL
};

AL_PARTICLE_GC_DESCRIPTOR RandomizedParticleColoredStyle = {
    0x1u,           &FinalChaseSceneTextureList_06,       0,        8,
    0.5f, 0.998000026f, -0.0299999993f, 0.00999999978f,
    RandomizedParticleUpdate, 75000.0f, NULL, 0x0u, NULL,         NULL
};
