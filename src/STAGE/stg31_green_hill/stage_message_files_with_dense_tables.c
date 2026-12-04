#include "assets/stg31D/stage_message_files_with_dense_tables.inc"

#include "src/OBJECT/shared/assets/mechanisms/rails/ripple_and_activation_trail.inc"
#include "include/chao/shared/al_particle_gc_local.h"

extern s32 ActivationDriftingParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

f32 ActivationTrailDecay =
ASSET_ActivationTrailDecay
;
f32 ActivationTrailRotateY =
ASSET_ActivationTrailRotateY
;
f32 ActivationTrailRotateX =
ASSET_ActivationTrailRotateX
;
f32 ActivationTrailRotateZ =
ASSET_ActivationTrailRotateZ
;
f32 ActivationTrailSizeDecay =
ASSET_ActivationTrailSizeDecay
;
f32 ActivationTrailMinimumSpeed =
ASSET_ActivationTrailMinimumSpeed
;
f32 ActivationTrailSpread =
ASSET_ActivationTrailSpread
;
u32 ActivationTrailPasses =
ASSET_ActivationTrailPasses
;
char ActivationTrailTaskName[11] __attribute__((aligned(4))) = "WpHoleExec";

AL_PARTICLE_GC_DESCRIPTOR ActivationDriftingStyle = {
    1, &ActivationTrailTextures, 0, 1,
    0.0f, 0.975000024f, 0.00179999997f, -0.00200000009f,
    ActivationDriftingParticleUpdate, 75000.0f, NULL, 0, NULL, NULL,
};

char StageLanguageLetters[8] = {
ASSET_StageLanguageLetters
};

#include <samt/core.h>
#include <samt/sonic/player.h>
#include <string.h>
#include <MAIN/subprogram_local.h>

extern char StageLanguageLetters[];
extern char StageArchiveExtension[];
void *ReadStageOffsetFile(const char *, s32 *);
void *ReadStageDenseFile(const char *, s32 *);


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



char StageArchiveExtension[5] __attribute__((aligned(4))) = ".prs";
