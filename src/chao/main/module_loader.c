#include "assets/ChaoMain/module_loader.inc"

#include <include/chao/shared/al_module_loader.h>

/* File loading and decompression for the Chao runtime and REL loader. */
#include <sa2b_types.h>
#include <Dolphin/OS/OSModule.h>
#include <MAIN/subprogram_local.h>


/* Four dynamic slots precede the startup module/BSS pointers in Native storage. */

extern int AL_LoadResourceIntoBuffer(const char *, void *, int *);
extern const char ChaoResourceExpandMessage[];

void AL_InitModuleSlots(void)
{
    CHAO_MODULE_SLOT *slots = chao_module_loader.dynamic;
    int i;
    for (i = 0; i < 4; ++i) {
        slots[i].module = NULL;
        slots[i].bss = NULL;
        slots[i].end = 0;
    }
    slots[0].end = (uintptr_t)relAlignedBssEnd;
}

int AL_LoadResourceIntoBuffer(const char *name, void *buffer, int *out_size)
{
    int result = 0;
    s32 size;
    int blocks;
    FileHandle *file;
    file = GdfsOpenFile(name, 0);
    if (!file) {
        result = -1;
        return result;
    }
    gdFsGetFileSize(file, &size);
    blocks = (size + 2047) >> 11;
    if (out_size)
        *out_size = size;
    gdFsRead(file, blocks, buffer);
    gdFsClose(file);
    return result;
}

int AL_LoadCompressedResource(const char *path, void *destination, unsigned int *size)
{
    int status;
    void *compressed = MAlloc(GetResourceFileSize(path));
    if (AL_LoadResourceIntoBuffer(path, compressed, &status) == 0 && status >= 0) {
        *size = DecompressPrs(compressed, destination);
        OSReport(ChaoResourceExpandMessage, path, *size);
    }
    syFree(compressed);
    return 0;
}

void *AL_LoadResource(const char *name, int *out_size)
{
    s32 size;
    int blocks;
    FileHandle *file;
    void *buffer;

    file = GdfsOpenFile(name, 0);
    if (!file)
        return 0;
    gdFsGetFileSize(file, &size);
    blocks = (size + 2047) >> 11;
    if (out_size)
        *out_size = size;
    buffer = syCalloc(1, size);
    gdFsRead(file, blocks, buffer);
    gdFsClose(file);
    return buffer;
}



#include <sa2b_types.h>
#include <Dolphin/OS/OSModule.h>
#include <Dolphin/OS/OSTime.h>
#include <Dolphin/OS/OSError.h>
#include <samt/shinobi/sg_maloc.h>
#include <string.h>

#include <include/chao/shared/al_module_loader.h>

typedef struct ModuleFileName {
    char name[17];
} ModuleFileName;

size_assert(OSModuleInfo, 0x20);
size_assert(OSModuleHeader, 0x48);
size_assert(ModuleFileName, 17);
static_assert(OFFSET_OF(OSModuleHeader, bssSize) == 0x20);
static_assert(OFFSET_OF(OSModuleHeader, prolog) == 0x34);
static_assert(OFFSET_OF(OSModuleHeader, epilog) == 0x38);
static_assert(OFFSET_OF(CHAO_MODULE_LOADER, module) == 0x30);
static_assert(OFFSET_OF(CHAO_MODULE_LOADER, bss) == 0x34);
extern const ModuleFileName module_file_name;
extern const char module_loader_loading_s_format[];
extern const char module_loader_header_x_format[];
extern const char module_loader_bss_x_format[];
extern const char module_loader_prs_text[];
extern const char module_loader_bssend_x_format[];
extern void *AL_LoadResource(const char *, int *);
extern int AL_LoadCompressedResource(const char *, void *, unsigned int *);
void AL_UnlinkModuleSlot(int index);
void AL_LinkCompressedModuleSlot(const char *name, int index) {
    char path[32];
    unsigned int size;
    CHAO_MODULE_SLOT *slots = chao_module_loader.dynamic;
    unsigned int destination = (slots[index - 1].end + (OSGetTick() & 255) + 31) & ~31u;
    AL_UnlinkModuleSlot(index);
    OSReport(module_loader_loading_s_format, name);
    strcpy(path, name);
    strcpy(path, name);
    strcat(path, module_loader_prs_text);
    if (AL_LoadCompressedResource(path, (void *)destination, &size) == 0) {
        slots[index].module = (OSModuleHeader *)destination;
        slots[index].bss = (void *)((destination + size + 31) & ~31u);
        slots[index].end = ((unsigned int)slots[index].bss + slots[index].module->bssSize + 31) & ~31u;
        OSLink(&slots[index].module->info, slots[index].bss);
        ((void (*)(void))slots[index].module->prolog)();
    }
    OSReport(module_loader_header_x_format, slots[index].module);
    OSReport(module_loader_bss_x_format, slots[index].bss);
    OSReport(module_loader_bssend_x_format, slots[index].end);
}

void AL_UnlinkModuleSlot(int index) {
    CHAO_MODULE_SLOT *slots = chao_module_loader.dynamic;
    if (index && slots[index].module) {
        ((void (*)(void))slots[index].module->epilog)();
        OSUnlink(&slots[index].module->info);
        slots[index].module = 0;
        slots[index].bss = 0;
        slots[index].end = 0;
    }
}

void AL_LoadChaoMotionsModule(void) {
    /* The fixed filename occupies 17 bytes. */
    char path[60];
    int size;
    CHAO_MODULE_LOADER *state = (CHAO_MODULE_LOADER *)&chao_module_loader.dynamic[0];
    *(ModuleFileName *)path = module_file_name;
    state->module = AL_LoadResource(path, &size);
    state->bss = syCalloc(1, state->module->bssSize + 1);
    OSLink(&state->module->info, state->bss);
    ((void (*)(void))state->module->prolog)();
    OSReport(module_loader_loading_s_format, path);
    OSReport(module_loader_header_x_format, state->module);
    OSReport(module_loader_bss_x_format, state->bss);
}

void AL_UnloadChaoMotionsModule(void)
{
    CHAO_MODULE_LOADER *state = (CHAO_MODULE_LOADER *)&chao_module_loader.dynamic[0];
    if (state->module) {
        OSUnlink(&state->module->info);
        syFree(state->module);
        state->module = NULL;
    }
    if (state->bss) {
        syFree(state->bss);
        state->bss = NULL;
    }
}

CHAO_MODULE_LOADER chao_module_loader;

const ModuleFileName module_file_name = {"ChaoMotionsD.rel"};
const char module_loader_loading_s_format[] = {
ASSET_module_loader_loading_s_format
};
const char module_loader_header_x_format[] = {
ASSET_module_loader_header_x_format
};
const char module_loader_bss_x_format[] = {
ASSET_module_loader_bss_x_format
};
const char module_loader_prs_text[] = {
ASSET_module_loader_prs_text
};
const char module_loader_bssend_x_format[] = {
ASSET_module_loader_bssend_x_format
};

const char ChaoResourceExpandMessage[] ATTRIBUTE_ALIGN(4) = "Expanding %s SIZE:%x\n\n";
