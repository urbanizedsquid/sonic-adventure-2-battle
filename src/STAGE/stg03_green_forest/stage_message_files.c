/* Localized PRS archive provider for this module. */
#include <samt/core.h>
#include <samt/sonic/player.h>
#include <string.h>
#include <MAIN/subprogram_local.h>

extern char green_forest_stage_message_files_byte_data[];
extern char green_forest_prs_filename[];
void *ReadStageOffsetFile(const char *, s32 *);


void *OpenStageFileAtOffset(const char *stem, s32 *count)
{
    char path[256];
    char language[2];
    void *file;

    language[0] = green_forest_stage_message_files_byte_data[sa2GameState.language];
    language[1] = 0;
    strcpy(path, stem);
    strcat(path, language);
    strcat(path, green_forest_prs_filename);
    file = ReadStageOffsetFile(path, count);
    if (file)
        return file;

    language[0] = green_forest_stage_message_files_byte_data[0];
    language[1] = 0;
    strcpy(path, stem);
    strcat(path, language);
    strcat(path, green_forest_prs_filename);
    file = ReadStageOffsetFile(path, count);
    if (file)
        return file;

    strcpy(path, stem);
    strcat(path, green_forest_prs_filename);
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




/* Keep the Stage03 bindings for the shared provider. */
#include "assets/stg46D/stage_archive_names.inc"

char green_forest_stage_message_files_byte_data[8] = {
ASSET_StageLanguageLetters
};
char green_forest_prs_filename[] __attribute__((aligned(4))) = ".prs";
