#ifndef MAIN_DISPLAY_MEMORY_CONFIG_H
#define MAIN_DISPLAY_MEMORY_CONFIG_H
#include <sa2b_types.h>
#include <Dolphin/GX/GXTypes.h>
#include <stddef.h>

typedef struct DisplayMemoryConfig {
    GXRenderModeObj *renderMode;
    u32 retraceInterval;
    void *framebufferA;
    void *framebufferB;
    void *fifoMemory;
    u32 fifoSize;
    u8 *heapMemory;
    u32 heapSize;
} DisplayMemoryConfig;

size_assert(DisplayMemoryConfig, 0x20);
static_assert(offsetof(DisplayMemoryConfig, renderMode) == 0);
static_assert(offsetof(DisplayMemoryConfig, retraceInterval) == 4);
static_assert(offsetof(DisplayMemoryConfig, framebufferA) == 8);
static_assert(offsetof(DisplayMemoryConfig, framebufferB) == 0xC);
static_assert(offsetof(DisplayMemoryConfig, fifoMemory) == 0x10);
static_assert(offsetof(DisplayMemoryConfig, fifoSize) == 0x14);
static_assert(offsetof(DisplayMemoryConfig, heapMemory) == 0x18);
static_assert(offsetof(DisplayMemoryConfig, heapSize) == 0x1C);
#endif
