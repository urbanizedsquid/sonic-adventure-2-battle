/** Loads stage texture archives and the localized message banks used for menus, prompts, and warnings. */
#include "assets/main/resource_load.inc"

#include <sa2b_types.h>
#include <MAIN/texture_list_load_api.h>
#include <samt/sonic/player.h>
#include <samt/sonic/texture.h>
#include <samt/shinobi/sg_maloc.h>
#include <stdio.h>
#include <MAIN/prs_archive_scratch.h>

/* Files are opaque to these loaders. */
typedef struct FileHandle FileHandle;

/* The loaders register up to 32 texture lists and reuse a 512-name scratch buffer. */

size_assert(NJS_TEXNAME, 12);
size_assert(NJS_TEXLIST, 8);
size_assert(TEX_PVMTABLE, 8);
static_assert(OFFSET_OF(Sa2GameState, language) == 0x11);
static_assert(OFFSET_OF(NJS_TEXNAME, filename) == 0);
static_assert(OFFSET_OF(NJS_TEXNAME, attr) == 4);
static_assert(OFFSET_OF(NJS_TEXNAME, texaddr) == 8);

u8 *localizedCardWarningArchive;
u8 *localizedCardWarningArchiveBuffer;
u8 *stageMenuMessageBank;
u8 *localizedTextArchiveBuffer;
extern char *localizedTextArchiveNames[5];
extern char *localizedCardWarningArchiveNames[5];
extern const char resource_load_s_prs_format[7];
static NJS_TEXLIST *registeredTextureLists[32];
NJS_TEXNAME gTextureLoadNameScratch[512];
static_assert(sizeof(registeredTextureLists) == 0x80);
static_assert(sizeof(gTextureLoadNameScratch) == 0x1800);
extern TEX_PVMTABLE *registeredTextureGroups[2];

extern s32 LoadPrsResourceStatus(const char *filename, void *buffer);
extern s32 njReleaseTextureList(NJS_TEXLIST *list);
extern s32 njLoadTexture(NJS_TEXLIST *list);
extern FileHandle *GdfsOpenFile(const char *filename, s32 mode);
extern s32 gdFsGetFileSize(FileHandle *file, s32 *length);
extern s32 gdFsRead(FileHandle *file, s32 sectors, void *buffer);
extern void gdFsClose(FileHandle *file);
extern u32 DecompressPrs(const u8 *input, u8 *output);
extern Int NinjaLoadGvmTextureMemory(void *buffer, NJS_TEXLIST *list);
extern void njInitTextureNameBuffer(NJS_TEXLIST *list, NJS_TEXNAME *names,
                        void *filenameRecords, s32 count);

s32 TextureFilenameEqualsIgnoreAsciiCase(const char *left, const char *right);
s32 LoadNamedTextureList(const char *basename, NJS_TEXLIST *list);

void FreeLocalizedTextureArchives(void)
{
    if (localizedTextArchiveBuffer) {
        syFree(localizedTextArchiveBuffer);
        localizedTextArchiveBuffer = 0;
    }
    if (localizedCardWarningArchiveBuffer) {
        syFree(localizedCardWarningArchiveBuffer);
        localizedCardWarningArchiveBuffer = 0;
    }
}

/** Loads the stage text and card or disc warnings for the active game language. */
void LoadLocalizedTextureArchives(void)
{
    s8 *language = &sa2GameState.language;
    LoadPrsResourceStatus(localizedTextArchiveNames[*language], localizedTextArchiveBuffer);
    stageMenuMessageBank = localizedTextArchiveBuffer;
    LoadPrsResourceStatus(localizedCardWarningArchiveNames[*language], localizedCardWarningArchiveBuffer);
    localizedCardWarningArchive = localizedCardWarningArchiveBuffer;
}

void AllocateLocalizedTextureArchives(void)
{
    localizedTextArchiveBuffer = syCalloc(1, 0x6000);
    stageMenuMessageBank = 0;
    localizedCardWarningArchiveBuffer = syCalloc(1, 0x1000);
    localizedCardWarningArchive = 0;
}

/** Copies matching texture handles case-insensitively and returns the total destination entry count. */
int CopyTextureHandlesByName(NJS_TEXLIST *destination, const NJS_TEXLIST *source)
{
    int destinationIndex;
    int sourceIndex;
    int targetCount;
    int sourceCount;
    NJS_TEXNAME *candidate;
    NJS_TEXNAME *target;
    target = destination->textures;
    targetCount = destination->nbTexture;
    sourceCount = source->nbTexture;
    for (destinationIndex = 0; destinationIndex < targetCount;) {
        candidate = source->textures;
        for (sourceIndex = 0; sourceIndex < sourceCount;) {
            if (TextureFilenameEqualsIgnoreAsciiCase(candidate->filename, target->filename)) break;
            ++sourceIndex;
            ++candidate;
        }
        if (sourceIndex < sourceCount) {
            target->attr = candidate->attr;
            target->texaddr = candidate->texaddr;
        }
        ++destinationIndex;
        ++target;
    }
    return targetCount;
}

/** Clears borrowed texture handles before releasing the named archives that own them. */
void ReleaseTextureResourceGroups(TEX_PVMTABLE *resources, NJS_TEXLIST ***textureGroups)
{
    TEX_PVMTABLE *entry = resources;
    NJS_TEXLIST ***groups = textureGroups;
    NJS_TEXLIST **lists;
    NJS_TEXLIST *list;
    NJS_TEXNAME *name;
    s32 count;
    while (*groups) {
        lists = *groups++;
        while ((list = *lists) != 0) {
            count = list->nbTexture;
            name = list->textures;
            while (count > 0) {
                name->attr = 0;
                name->texaddr = 0;
                ++name;
                --count;
            }
            ++lists;
        }
    }
    while (entry->ptexlist) {
        if (entry->pname) njReleaseTextureList(entry->ptexlist);
        ++entry;
    }
}

/** Checks every texture binding and waits indefinitely if any entry was left unresolved. */
void CheckTextureResourceGroupsLoaded(TEX_PVMTABLE *resources, NJS_TEXLIST ***textureGroups)
{
    NJS_TEXLIST ***groups = textureGroups;
    NJS_TEXLIST *list;
    NJS_TEXLIST **lists;
    NJS_TEXNAME *name;
    s32 count;
    while (*groups) {
        lists = *groups++;
        while ((list = *lists) != 0) {
            count = list->nbTexture;
            name = list->textures;
            while (count > 0) {
                /* Original code traps on an unloaded entry without reloading it. */
                while (!name->texaddr) { }
                ++name;
                --count;
            }
            ++lists;
        }
    }
}

/** Loads the named archives and binds stage texture lists to their textures by filename. */
void LoadTextureResourceGroups(TEX_PVMTABLE *entries, NJS_TEXLIST ***groups)
{
    NJS_TEXLIST ***group;
    NJS_TEXLIST **lists;
    NJS_TEXLIST *destination;

    while (entries->ptexlist) {
        if (entries->pname) {
            LoadNamedTextureList(entries->pname, entries->ptexlist);
        }
        group = groups;
        while (*group) {
            lists = *group++;
            while (*lists) {
                destination = *lists++;
                CopyTextureHandlesByName(destination, entries->ptexlist);
            }
        }
        ++entries;
    }
}

s32 TextureFilenameEqualsIgnoreAsciiCase(const char *left, const char *right)
{
    s8 a;
    s8 b;
    for (;;) {
        a = *left++;
        b = *right++;
        if (a >= 'A' && a <= 'Z') a += 'a' - 'A';
        if (b >= 'A' && b <= 'Z') b += 'a' - 'A';
        if (a != b) break;
        if (!a) return 1;
    }
    return 0;
}

/** Uses opposite ends of the caller's scratch buffer for compressed input and unpacked texture data. */
Int LoadCompressedTextureArchiveIntoBuffer(const char *filename, NJS_TEXLIST *list, u8 *buffer, s32 capacity)
{
    FileHandle *file;
    s32 delay;
    s32 length;
    s32 sectors;
    u8 *compressed;
    s32 attempts;
    u8 framePaddingLow[272]; // stack padding: match the evidenced Native unused frame gap.
    attempts = 3;
    do {
        file = GdfsOpenFile(filename, 0);
        if (file != NULL)
            break;
        /* Original busy-waits after every failed open, including the last. */
        for (delay = 125; delay != 0; --delay) { }
    } while (--attempts > 0);
    if (file == NULL)
        return -1;
    gdFsGetFileSize(file, &length);
    sectors = (s32)((u32)length + 2047U) >> 11;
    compressed = buffer + capacity - ((u32)sectors << 11);
    attempts = 3;
    do {
        if (gdFsRead(file, sectors, compressed) == 0)
            break;
    } while (--attempts > 0);
    /* Exhausted read retries still proceed to decompression in Original. */
    gdFsClose(file);
    DecompressPrs(compressed, buffer);
    return NinjaLoadGvmTextureMemory(buffer, list);
}

/** Loads the named PRS texture archive through shared scratch space and passes it to the GVM loader. */
s32 LoadNamedTextureArchive(const char *basename, NJS_TEXLIST *list)
{
    FileHandle *file;
    s32 delay;
    s32 length;
    s32 sectors;
    u8 *compressed;
    s32 attempts;
    char filename[256];
    u8 framePaddingLow[16]; // stack padding: match the evidenced Native unused frame gap.
    sprintf(filename, resource_load_s_prs_format, basename);
    attempts = 3;
    do {
        file = GdfsOpenFile(filename, 0);
        if (file != NULL)
            break;
        /* Original busy-waits after every failed open, including the last. */
        for (delay = 125; delay != 0; --delay) { }
    } while (--attempts > 0);
    if (file == NULL)
        return -1;
    gdFsGetFileSize(file, &length);
    sectors = (s32)((u32)length + 2047U) >> 11;
    compressed = (u8 *)OSPhysicalToCached(PRS_READ_LIMIT_PHYSICAL) - ((u32)sectors << 11);
    attempts = 3;
    do {
        if (gdFsRead(file, sectors, compressed) == 0)
            break;
    } while (--attempts > 0);
    /* Exhausted read retries still proceed to decompression in Original. */
    gdFsClose(file);
    DecompressPrs(compressed, OSPhysicalToCached(PRS_OUTPUT_BUFFER_PHYSICAL));
    NinjaLoadGvmTextureMemory(OSPhysicalToCached(PRS_OUTPUT_BUFFER_PHYSICAL), list);
    return 1;
}

/** Allocates a texture list and its handle entries together after reading the archive. */
NJS_TEXLIST *CreateTextureListFromArchive(const char *basename)
{
    NJS_TEXLIST temporary;

    char filename_records[512][28];
    NJS_TEXLIST *result;
    NJS_TEXNAME *names;
    s32 count;
    s32 index;
    njInitTextureNameBuffer(&temporary, gTextureLoadNameScratch, filename_records, 512);
    LoadNamedTextureArchive(basename, &temporary);
    count = (s32)temporary.nbTexture;
    result = syCalloc(1, (u32)count * sizeof(NJS_TEXNAME) + sizeof(NJS_TEXLIST));
    if (result == NULL)
        return NULL;
    names = result->textures = (NJS_TEXNAME *)(result + 1);
    result->nbTexture = (u32)count;
    for (index = count - 1; index >= 0; --index) {
        names[index].texaddr = gTextureLoadNameScratch[index].texaddr;
        names[index].attr = gTextureLoadNameScratch[index].attr;
    }
    return result;
}

/** Fills an existing texture list in archive order using caller-supplied scratch space. */
void LoadTextureListFromCompressedArchive(const char *filename, NJS_TEXLIST *list, u8 *buffer, s32 capacity)
{
    NJS_TEXLIST temporary;

    char filename_records[512][28];
    NJS_TEXNAME *destination;
    s32 count;
    s32 index;
    njInitTextureNameBuffer(&temporary, gTextureLoadNameScratch, filename_records, 512);
    LoadCompressedTextureArchiveIntoBuffer(filename, &temporary, buffer, capacity);
    count = (s32)list->nbTexture;
    destination = list->textures;
    for (index = 0; index < count; ++index) {
        destination[index].texaddr = gTextureLoadNameScratch[index].texaddr;
        destination[index].attr = gTextureLoadNameScratch[index].attr;
    }
}

/** Fills an existing texture list with the handles from the named archive in archive order. */
s32 LoadNamedTextureList(const char *basename, NJS_TEXLIST *list)
{
    NJS_TEXLIST temporary;

    char filename_records[512][28];
    NJS_TEXNAME *destination;
    s32 count;
    s32 index;
    s32 status;
    njInitTextureNameBuffer(&temporary, gTextureLoadNameScratch, filename_records, 512);
    status = LoadNamedTextureArchive(basename, &temporary);
    count = (s32)list->nbTexture;
    destination = list->textures;
    for (index = 0; index < count; ++index) {
        destination[index].texaddr = gTextureLoadNameScratch[index].texaddr;
        destination[index].attr = gTextureLoadNameScratch[index].attr;
    }
    return status;
}

void ReleaseRegisteredTextureLists(void)
{
    NJS_TEXLIST **entry = registeredTextureLists;
    while (*entry) {
        njReleaseTextureList(*entry);
        *entry++ = 0;
    }
}

/** Loads an indexed collection of startup texture lists. */
void LoadRegisteredTextureGroup(int group)
{
    NJS_TEXLIST **loaded;
    TEX_PVMTABLE *entry;
    NJS_TEXLIST *textures;
    if ((entry = registeredTextureGroups[group]) == 0) {
        registeredTextureLists[0] = 0;
    } else {
        loaded = registeredTextureLists;
        textures = entry->ptexlist;
        while (textures) {
            if (entry->pname) LoadNamedTextureList(entry->pname, textures);
            else njLoadTexture(textures);
            /* Original code repeatedly writes this first slot; it does not advance loaded. */
            *loaded = textures;
            textures = (++entry)->ptexlist;
        }
        *loaded = 0;
    }
}

const char japaneseTextArchiveFilename[] ATTRIBUTE_ALIGN(4) = "text_j.prs";
const char englishTextArchiveFilename[] ATTRIBUTE_ALIGN(4) = "text_e.prs";
const char frenchTextArchiveFilename[] ATTRIBUTE_ALIGN(4) = "text_f.prs";
const char spanishTextArchiveFilename[] ATTRIBUTE_ALIGN(4) = "text_s.prs";
const char germanTextArchiveFilename[] ATTRIBUTE_ALIGN(4) = "text_g.prs";
const char japaneseCardWarningArchiveFilename[] ATTRIBUTE_ALIGN(4) = "mcwarn_j.prs";
const char englishCardWarningArchiveFilename[] ATTRIBUTE_ALIGN(4) = "mcwarn_e.prs";
const char frenchCardWarningArchiveFilename[] ATTRIBUTE_ALIGN(4) = "mcwarn_f.prs";
const char spanishCardWarningArchiveFilename[] ATTRIBUTE_ALIGN(4) = "mcwarn_s.prs";
const char germanCardWarningArchiveFilename[] ATTRIBUTE_ALIGN(4) = "mcwarn_g.prs";

char *localizedTextArchiveNames[5] = {
    japaneseTextArchiveFilename, englishTextArchiveFilename, frenchTextArchiveFilename, spanishTextArchiveFilename, germanTextArchiveFilename
};

char *localizedCardWarningArchiveNames[5] = {
    japaneseCardWarningArchiveFilename, englishCardWarningArchiveFilename, frenchCardWarningArchiveFilename, spanishCardWarningArchiveFilename, germanCardWarningArchiveFilename
};

const char resource_load_al_panel_text[] ATTRIBUTE_ALIGN(8) = "AL_PANEL";
const char resource_load_chaosdrive_tex_text[] ATTRIBUTE_ALIGN(4) = "CHAOSDRIVE_TEX";

const char resource_load_console_text[8] = {
ASSET_resource_load_console_text
};
const char resource_load_s_prs_format[7] = {
ASSET_resource_load_s_prs_format
};

extern NJS_TEXLIST consoleHudTextureList;
extern const NJS_TEXLIST alPanelTextureList;
extern NJS_TEXLIST chaosDriveTextures;

TEX_PVMTABLE consoleChaoPanelAndDriveArchives[4] = {
    {(char *)resource_load_console_text, &consoleHudTextureList},
    {(char *)resource_load_al_panel_text, (NJS_TEXLIST *)&alPanelTextureList},
    {(char *)resource_load_chaosdrive_tex_text, &chaosDriveTextures},
    {NULL, NULL},
};
TEX_PVMTABLE *registeredTextureGroups[2] = {
#include "assets/main/registeredTextureGroups.inc"
    registeredTextureGroups_fields_0(consoleChaoPanelAndDriveArchives),
};
