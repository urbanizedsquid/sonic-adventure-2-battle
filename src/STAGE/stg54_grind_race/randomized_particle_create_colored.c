#include "assets/stg54D/randomized_particle_create_colored.inc"

#include <include/chao/shared/al_particle_gc_local.h>
#include <stdlib.h>

size_assert(AL_PARTICLE_GC, 0x40);
size_assert(AL_PARTICLE_GC_DESCRIPTOR, 0x38);
extern AL_PARTICLE_GC *late_AllocParticle(AL_PARTICLE_GC_DESCRIPTOR *);
extern AL_PARTICLE_GC_DESCRIPTOR pyramid_cave_2p_splash_textures_particle_descriptors;
extern const f32 PyramidCave2pSceneFloatConstant_01;

AL_PARTICLE_GC *RandomizedParticleCreateColored(const NJS_POINT3 *position,
                                                const NJS_VECTOR *velocity, f32 size)
{
    AL_PARTICLE_GC *particle =
        late_AllocParticle(&pyramid_cave_2p_splash_textures_particle_descriptors);
    if (particle != NULL) {
        particle->position = *position;
        particle->velocity = *velocity;
        particle->size = size;
        particle->angle = (s32)(182.04445f * (80.0f * ((1.0f / 32768.0f) * rand()) - 40.0f));
        particle->angularVelocity =
            (s32)(182.04445f * (0.5f * ((1.0f / 32768.0f) * rand()) - 0.25f));
        particle->animationFrame =
            PyramidCave2pSceneFloatConstant_01 * ((1.0f / 32768.0f) * rand());
        particle->color = 0xFFA090FF;
    }
    return particle;
}

s32 IntegrateGrowingParticle(const AL_PARTICLE_GC_DESCRIPTOR *style, AL_PARTICLE_GC *particle)
{
    particle->angle = (Angle)((u32)particle->angle + (u32)particle->angularVelocity);
    particle->size += style->growth;
    particle->position.x += particle->velocity.x;
    particle->position.y += particle->velocity.y;
    particle->position.z += particle->velocity.z;
    particle->velocity.x *= style->drag;
    particle->velocity.y = style->gravity + particle->velocity.y * style->drag;
    particle->velocity.z *= style->drag;
    particle->animationFrame += style->frameSpeed;
    if ((u32)(s16)(s32)particle->animationFrame >= style->frameCount)
        return 0;
    return 1;
}

const f32 PyramidCave2pSceneFloatConstant_01 = ASSET_PyramidCave2pSceneFloatConstant_01;

/* Load the localized filename, then default language, then unsuffixed fallback.
   The resource begins with offsets terminated by -1; relocate nonzero entries. */
typedef struct GameState {
    unsigned char prefix[0x11];
    signed char language;
} GameState;
extern GameState sa2GameState;
extern char stg54_jefsg_name[];
extern char grind_race_prs_text[];
extern char *strcpy(char *, const char *);
extern char *strcat(char *, const char *);
extern void *LoadPrsResourceAlloc(const char *);
void *ReadStageOffsetFile(const char *, unsigned int *);
void *LoadLocalizedStageMessageFile(const char *stem, unsigned int *count)
{
    char filename[256];
    char language[2];
    void *resource;
    language[0] = stg54_jefsg_name[sa2GameState.language];
    language[1] = 0;
    strcpy(filename, stem);
    strcat(filename, language);
    strcat(filename, grind_race_prs_text);
    resource = ReadStageOffsetFile(filename, count);
    if (resource)
        return resource;
    language[0] = stg54_jefsg_name[0];
    language[1] = 0;
    strcpy(filename, stem);
    strcat(filename, language);
    strcat(filename, grind_race_prs_text);
    resource = ReadStageOffsetFile(filename, count);
    if (resource)
        return resource;
    strcpy(filename, stem);
    strcat(filename, grind_race_prs_text);
    resource = ReadStageOffsetFile(filename, count);
    if (resource)
        return resource;
    return 0;
}

void *ReadStageOffsetFile(const char *filename, unsigned int *count)
{
    unsigned char *base = LoadPrsResourceAlloc(filename);
    unsigned int offset;
    unsigned int *cursor = (unsigned int *)base;
    unsigned int n;
    /* Eight original local bytes in this helper are unreferenced. Their type
    is unknown; retain the evidenced frame reservation. */
    unsigned char unusedFrame[8];
    if (!base)
        return 0;
    for (n = 0; (offset = *cursor) != 0xffffffffu; ++n, ++cursor) {
        if (offset)
            *cursor = offset + (unsigned int)base;
    }
    if (count)
        *count = n;
    return base;
}

#ifdef RANDOMIZED_PARTICLE_CREATE_COLORED_OWNS_GRIND_RACE_MODELS
#include "src/STAGE/stg54_grind_race/assets/splash_textures.inc"
#endif
