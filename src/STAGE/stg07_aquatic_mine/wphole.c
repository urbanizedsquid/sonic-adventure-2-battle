/** Aquatic Mine activation trails and localized stage messages. */




#include "OBJECT/wphole.h"

#define TRAIL_RANDOM (0.000030517578125f * (float)rand())
#define TRAIL_ANGLE(v) ((Angle)(182.04444885253906f * (v)))

void ActivationTrailInitializeVelocity(NJS_VECTOR *velocity, u16 *life, f32 speed, u8 flags)
{
    float magnitude = speed;
    float minimum = ActivationTrailMinimumSpeed * magnitude;
    float spread;
    float decay;
    float duration;
    if (flags & 2) {
        magnitude = minimum + magnitude * TRAIL_RANDOM;
    } else {
        spread = ActivationTrailSpread;
        magnitude = minimum + magnitude * ((1.0f - spread) + spread * TRAIL_RANDOM);
    }
    velocity->x = 0.0f;
    velocity->y = magnitude;
    velocity->z = 0.0f;
    njPushMatrixEx();
    njUnitMatrix(NULL);
    njRotateZ(NULL, TRAIL_ANGLE(360.0f * TRAIL_RANDOM));
    njRotateX(NULL, TRAIL_ANGLE(360.0f * TRAIL_RANDOM));
    njCalcPoint(NULL, velocity, velocity);
    njPopMatrix(1);
    decay = logf(ActivationTrailDecay);
    minimum /= magnitude;
    duration = logf(minimum) / decay;
    if (duration > 65000.0f) duration = 65000.0f;
    if (duration < 1.0f) duration = 1.0f;
    *life = (s16)duration;
    if (flags & 1) {
        velocity->x *= minimum;
        velocity->y *= minimum;
        velocity->z *= minimum;
    }
}

task *ActivationGCCreateEffect(const NJS_POINT3 *origin, f32 speed, s32 count,
                             u8 relative, f32 size, task **owner)
/* Range rejection returns immediately; no destructor is installed yet. */
{
    task *task;
    int i;
    task = CreateElementalTask(2, LEV_3, WpHoleExec, ActivationTrailTaskName);
    if (task) {
        task->twp->pos = *origin;
        /* Range rejection returns immediately; no destructor is installed yet. */
        if (CheckRangeOut(task)) return NULL;
        task->mwp = syCalloc(1, sizeof(ActivationTrailWork));
        if (!ACTIVATION_TRAIL(task)) {
            DestroyTask(task);
            return NULL;
        }
        ACTIVATION_TRAIL(task)->velocity = syCalloc(count, sizeof(NJS_VECTOR));
        ACTIVATION_TRAIL(task)->life = syCalloc(count, sizeof(u16));
        if (!ACTIVATION_TRAIL(task)->velocity || !ACTIVATION_TRAIL(task)->life) {
            syFree(ACTIVATION_TRAIL(task)->velocity);
            syFree(ACTIVATION_TRAIL(task)->life);
            syFree(ACTIVATION_TRAIL(task));
            task->mwp = NULL;
            DestroyTask(task);
            return NULL;
        }
        task->disp_sort = ActivationTrailDraw;
        task->exec = WpHoleExec;
        task->dest = ActivationTrailDestroy;
        task->fwp_float = speed;
        task->awp_value = size;
        ACTIVATION_TRAIL(task)->count = count;
        if (relative) relative = 1;
        task->twp->mode = relative;
        for (i = 0; i < count; ++i) {
            ActivationTrailInitializeVelocity(&ACTIVATION_TRAIL(task)->velocity[i],
                                              &ACTIVATION_TRAIL(task)->life[i], speed, relative | 2);
        }
        ACTIVATION_TRAIL(task)->owner = owner;
        if (owner) *owner = task;
        return task;
    }
    return NULL;
}


void WpHoleExec(task *task)
{
    int i;
    int count;
    u16 *life;
    float scale;
    if (CheckRangeOut(task)) return;
    njPushMatrixEx();
    njUnitMatrix(NULL);
    if (task->twp->mode) {
        njRotateZ(NULL, TRAIL_ANGLE(-ActivationTrailRotateZ));
        njRotateX(NULL, TRAIL_ANGLE(-ActivationTrailRotateX));
        njRotateY(NULL, TRAIL_ANGLE(-ActivationTrailRotateY));
        scale = 1.0f / ActivationTrailDecay;
        njScale(NULL, scale, scale, scale);
    } else {
        njRotateZ(NULL, TRAIL_ANGLE(ActivationTrailRotateZ));
        njRotateX(NULL, TRAIL_ANGLE(ActivationTrailRotateX));
        njRotateY(NULL, TRAIL_ANGLE(ActivationTrailRotateY));
        scale = ActivationTrailDecay;
        njScale(NULL, scale, scale, scale);
    }
    njCalcPoints(NULL, ACTIVATION_TRAIL(task)->velocity,
                 ACTIVATION_TRAIL(task)->velocity, ACTIVATION_TRAIL(task)->count);
    njPopMatrix(1);
    count = ACTIVATION_TRAIL(task)->count;
    life = ACTIVATION_TRAIL(task)->life;
    for (i = 0; i < count; ++i, ++life) {
        /* Test the old lifetime, including the original u16 wrap at zero. */
        if (!(*life)--) {
            ActivationTrailInitializeVelocity(&ACTIVATION_TRAIL(task)->velocity[i],
                life, task->fwp_float, task->twp->mode);
        }
    }
}

void ActivationTrailDraw(task *task)
{
    unsigned color1;
    unsigned color2;
    unsigned i;
    unsigned color;
    unsigned alpha;
    unsigned alpha2;
    float size;
    float value;
    float pulse;
    njDisableFog();
    gjSetFog();
    njPushMatrixEx();
    njTranslateV(NULL, &task->twp->pos);
    njRotateY(NULL, pCameraLocations[CurrentCameraNumber]->ang.y);
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 10);
    njSetTexture(&ActivationTrailTextures);
    njSetTextureNum(0);
    for (i = 0; i < ActivationTrailPasses; ++i) {
        if ((int)i > 0) {
            if (task->twp->mode) {
                njRotateZ(NULL, TRAIL_ANGLE(-ActivationTrailRotateZ));
                njRotateX(NULL, TRAIL_ANGLE(-ActivationTrailRotateX));
                njRotateY(NULL, TRAIL_ANGLE(-ActivationTrailRotateY));
                size = 1.0f / ActivationTrailDecay;
                njScale(NULL, size, size, size);
            } else {
                njRotateZ(NULL, TRAIL_ANGLE(ActivationTrailRotateZ));
                njRotateX(NULL, TRAIL_ANGLE(ActivationTrailRotateX));
                njRotateY(NULL, TRAIL_ANGLE(ActivationTrailRotateY));
                size = ActivationTrailDecay;
                njScale(NULL, size, size, size);
            }
        }
        size = task->awp_value * powf(ActivationTrailSizeDecay,
                                (float)(ActivationTrailPasses - i - 1));
        color = 255 - ((ActivationTrailPasses - i - 1) << 5);
        color = 0xFF000000 + (color << 16) + (color << 8) + color;
        late_BeginParticleQuads(1);
        late_DrawParticleList(ACTIVATION_TRAIL(task)->velocity, ACTIVATION_TRAIL(task)->count,
                   0.0f, size, size, color, 0);
        late_EndParticleQuads();
    }
    njPopMatrix(1);
    if (task->work.f > 0.01f) {
        value = 255.0f * task->work.f;
        alpha = (unsigned)value;
        if ((unsigned)value > 255) alpha = 255;
        color1 = (alpha << 24) | 0xFFFFFF;
        pulse = 1.0f + 0.3f * (-fabsf(njSin(sa2GameState.stageFrameCount << 8)));
        if ((alpha2 = (unsigned)((255.0f * task->work.f) * pulse)) > 255) alpha2 = 255;
        color2 = (alpha2 << 24) | 0xFFFFFF;
        njSetTexture(&ActivationTrailGlowTextures);
        if (task->twp->smode) {
            late_DrawTexturedBillboard(&task->twp->pos, 0, 0x4000, -(sa2GameState.stageFrameCount * ActivationTrailGlowRate0), 10.0f * task->work.f, 10.0f * task->work.f, color1, 1, 0.0f, 0.0f);
            late_DrawTexturedBillboard(&task->twp->pos, 0, 0x4000, sa2GameState.stageFrameCount * ActivationTrailGlowRate1, 10.0f * task->work.f, 10.0f * task->work.f, color2, 17, 0.0f, 0.0f);
        } else {
            late_DrawTexturedBillboard(&task->twp->pos, 0, 0x4000, sa2GameState.stageFrameCount * ActivationTrailGlowRate0, 10.0f * task->work.f, 10.0f * task->work.f, color1, 1, 0.0f, 0.0f);
            late_DrawTexturedBillboard(&task->twp->pos, 0, 0x4000, -(sa2GameState.stageFrameCount * ActivationTrailGlowRate1), 10.0f * task->work.f, 10.0f * task->work.f, color2, 17, 0.0f, 0.0f);
        }
    }
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    njEnableFog();
    gjSetFog();
}

void ActivationTrailDestroy(task *task)

{
    if (ACTIVATION_TRAIL(task)->owner && *ACTIVATION_TRAIL(task)->owner == task) {
        *ACTIVATION_TRAIL(task)->owner = NULL;
    }
    syFree(ACTIVATION_TRAIL(task)->velocity);
    syFree(ACTIVATION_TRAIL(task)->life);

    task->fwp = NULL;
    task->awp = NULL;
    syFree(ACTIVATION_TRAIL(task));
    task->mwp = NULL;
}


AL_PARTICLE_GC *DriftingParticleCreate(const NJS_POINT3 *origin,
                                      const NJS_VECTOR *velocity, f32 size)
{
    AL_PARTICLE_GC *particle = late_AllocParticle(&ActivationDriftingStyle);
    if (particle) {
        particle->position = *origin;
        particle->velocity = *velocity;
        particle->size = size;
        particle->angle = TRAIL_ANGLE(360.0f * TRAIL_RANDOM);
        particle->tilt = 0x4000 + TRAIL_ANGLE(20.0f * TRAIL_RANDOM);
        particle->angularVelocity = TRAIL_ANGLE(3.0f * TRAIL_RANDOM - 1.5f);
    }
    return particle;
}

s32 ActivationDriftingParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *style,
                                     AL_PARTICLE_GC *particle)
{
    /* Alive returns the last rand() result, which can itself be zero. */
    int result;
    unsigned alpha;
    particle->angle += particle->angularVelocity;
    particle->size += style->growth;
    particle->position.x += particle->velocity.x;
    particle->position.y += particle->velocity.y;
    particle->position.z += particle->velocity.z;
    if (0.000030517578125f * (float)(result = rand()) < 0.03f) {
        particle->velocity.x += 0.2f * (0.000030517578125f * (float)(result = rand()) - 0.5f);
        particle->velocity.z += 0.2f * (0.000030517578125f * (float)(result = rand()) - 0.5f);
    }
    particle->velocity.x *= style->drag;
    particle->velocity.y = style->gravity + particle->velocity.y * style->drag;
    particle->velocity.z *= style->drag;
    alpha = particle->color >> 24;
    if (alpha < 10 || particle->size < 0.0f) return 0;
    particle->color = (particle->color & 0xFFFFFF) | ((alpha - 2) << 24);
    return result;
}








#include "assets/stg07D/stage_message_files.inc"

#include "src/STAGE/shared/assets/mechanisms/rails/ripple_and_trail_resources.inc"

#include "include/chao/shared/al_particle_gc_local.h"

extern NJS_TEXLIST ActivationTrailTextures;
extern s32 ActivationDriftingParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

Float ActivationTrailDecay =
ASSET_ActivationTrailDecay
;
Float ActivationTrailRotateY =
ASSET_ActivationTrailRotateY
;
Float ActivationTrailRotateX =
ASSET_ActivationTrailRotateX
;
Float ActivationTrailRotateZ =
ASSET_ActivationTrailRotateZ
;
Float ActivationTrailSizeDecay =
ASSET_ActivationTrailSizeDecay
;
Float ActivationTrailMinimumSpeed =
ASSET_ActivationTrailMinimumSpeed
;
Float ActivationTrailSpread =
ASSET_ActivationTrailSpread
;
u32 ActivationTrailPasses =
ASSET_ActivationTrailPasses
;

char ActivationTrailTaskName[11] __attribute__((aligned(4))) = "WpHoleExec";

AL_PARTICLE_GC_DESCRIPTOR ActivationDriftingStyle = {
    1u, &ActivationTrailTextures, 0u, 1u,
    0.0f, 0.975f, 0.0018f, -0.002f,
    ActivationDriftingParticleUpdate, 75000.0f, NULL, 0u, NULL, NULL,
};

#include "assets/stg41D/stage_archive_names.inc"

char StageLanguageLetters[8] = {
ASSET_StageLanguageLetters
};
char StageArchiveExtension[] __attribute__((aligned(4))) = ".prs";

#include <samt/core.h>
#include <samt/sonic/player.h>
#include <string.h>
#include <MAIN/subprogram_local.h>

extern char StageLanguageLetters[];
extern char StageArchiveExtension[];
void *ReadStageOffsetFile(const char *, s32 *);
void *ReadStageDenseFile(const char *, s32 *);
// Try the current language, the first language and finally the unsuffixed filename.

void *OpenStageDenseFile(const char *stem, s32 *count)
{
    char path[256];
    char language[2];
    void *file;

    language[0] = StageLanguageLetters[sa2GameState.language];
    language[1] = 0;
    strcpy(path, stem);
    strcat(path, language);
    strcat(path, StageArchiveExtension);
    file = ReadStageDenseFile(path, count);
    if (file)
        return file;

    language[0] = StageLanguageLetters[0];
    language[1] = 0;
    strcpy(path, stem);
    strcat(path, language);
    strcat(path, StageArchiveExtension);
    file = ReadStageDenseFile(path, count);
    if (file)
        return file;

    strcpy(path, stem);
    strcat(path, StageArchiveExtension);
    file = ReadStageDenseFile(path, count);
    if (file)
        return file;
    return NULL;
}
void *OpenStageOffsetFile(const char *stem, s32 *count)
{
    char path[256];
    char language[2];
    void *file;

    language[0] = StageLanguageLetters[sa2GameState.language];
    language[1] = 0;
    strcpy(path, stem);
    strcat(path, language);
    strcat(path, StageArchiveExtension);
    file = ReadStageOffsetFile(path, count);
    if (file)
        return file;

    language[0] = StageLanguageLetters[0];
    language[1] = 0;
    strcpy(path, stem);
    strcat(path, language);
    strcat(path, StageArchiveExtension);
    file = ReadStageOffsetFile(path, count);
    if (file)
        return file;

    strcpy(path, stem);
    strcat(path, StageArchiveExtension);
    file = ReadStageOffsetFile(path, count);
    if (file)
        return file;
    return NULL;
}

typedef struct StageFileOffset {
    void *base;
    u32 offset;
} StageFileOffset;
size_assert(StageFileOffset, 8);
// Load the archive and relocate its nonzero offsets up to the end marker.
void *ReadStageOffsetFile(const char *path, s32 *outCount)
{
    StageFileOffset file;
    u32 *entry;
    u32 count;

    file.base = LoadPrsResourceAlloc(path);
    entry = file.base;
    if (!file.base)
        return NULL;

    for (count = 0; (file.offset = *entry) != 0xFFFFFFFFu; ++count, ++entry) {
        if (file.offset != 0)
            *entry = file.offset + (u32)file.base;
    }
    if (outCount)
        *outCount = count;
    return file.base;
}

// Load the archive and relocate every offset up to the end marker, including zero.
void *ReadStageDenseFile(const char *path, s32 *outCount)
{
    StageFileOffset file;
    u32 *entry;
    u32 count;

    file.base = LoadPrsResourceAlloc(path);
    entry = file.base;
    if (!file.base)
        return NULL;

    for (count = 0; (file.offset = *entry) != 0xFFFFFFFFu; ++count, ++entry) {
        *entry = file.offset + (u32)file.base;
    }
    if (outCount)
        *outCount = count;
    return file.base;
}
