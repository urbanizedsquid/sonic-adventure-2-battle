#ifndef CHAO_AL_MODULE_LOADER_H
#define CHAO_AL_MODULE_LOADER_H

#include <sa2b_types.h>
#include <Dolphin/OS/OSModule.h>

typedef struct {
    OSModuleHeader *module;
    void *bss;
    uintptr_t end;
} CHAO_MODULE_SLOT;

typedef struct {
    CHAO_MODULE_SLOT dynamic[4];
    OSModuleHeader *module;
    void *bss;
} CHAO_MODULE_LOADER;

size_assert(CHAO_MODULE_SLOT, 0xC);
size_assert(CHAO_MODULE_LOADER, 0x38);
extern CHAO_MODULE_LOADER chao_module_loader;

void AL_UnloadChaoMotionsModule(void);
void AL_LoadChaoMotionsModule(void);
void AL_UnlinkModuleSlot(int index);
void AL_LinkCompressedModuleSlot(const char *name, int index);
void *AL_LoadResource(const char *name, int *size);
int AL_LoadCompressedResource(const char *path, void *destination, unsigned int *size);
int AL_LoadResourceIntoBuffer(const char *name, void *buffer, int *size);
void AL_InitModuleSlots(void);

#endif
