#include <MAIN/ninja_memory_api.h>
#include <samt/core.h>
#include <samt/shinobi/sg_maloc.h>
#include <Dolphin/OS/OSAlloc.h>
#include <stddef.h>

extern const SYS_MALLOC_IF gSystemHeapAllocator;
extern const SYS_MALLOC_IF *pMemoryManager;
extern OSHeapHandle gSystemHeap;
long OSCheckHeap(OSHeapHandle heap);

#define MEMORY_ASSERT(name, test) typedef char ninja_memory_##name[(test) ? 1 : -1]
MEMORY_ASSERT(manager_size, sizeof(SYS_MALLOC_IF) == 0x10);
MEMORY_ASSERT(allocate, offsetof(SYS_MALLOC_IF, malloc) == 0);
MEMORY_ASSERT(release, offsetof(SYS_MALLOC_IF, free) == 4);
MEMORY_ASSERT(zeroed, offsetof(SYS_MALLOC_IF, calloc) == 8);
MEMORY_ASSERT(resize, offsetof(SYS_MALLOC_IF, realloc) == 0xC);
MEMORY_ASSERT(heap_handle, sizeof(OSHeapHandle) == 4);
#undef MEMORY_ASSERT

void njMemCopy2(void *destination, const void *source, u32 halfwords);
void njMemCopy4(void *destination, const void *source, u32 words);
void njMemCopy32(void *destination, const void *source, u32 blocks);
void FillMemoryBytes(void *destination, u8 value, u32 bytes);
void InitSystemHeap(u8 *memory, u32 bytes);
void *MAlloc(u32 bytes);
void GetSystemHeapInfo(s32 *freeBytes, s32 *reserved);
void *SystemHeapAlloc(u32 bytes);
void SystemHeapFree(void *memory);
void *SystemHeapCalloc(u32 count, u32 size);
void *SystemHeapResize(void *memory, u32 bytes);

void njMemCopy(void *destination, const void *source, u32 bytes)
{
    memmove(destination, source, bytes);
}

void njMemCopy2(void *destination, const void *source, u32 halfwords)
{
    memmove(destination, source, halfwords * 2);
}

void njMemCopy4(void *destination, const void *source, u32 words)
{
    memmove(destination, source, words * 4);
}

void njMemCopy32(void *destination, const void *source, u32 blocks)
{
    memmove(destination, source, blocks * 32);
}

void FillMemoryBytes(void *destination, u8 value, u32 bytes)
{
    memset(destination, value, bytes);
}

void InitSystemHeap(u8 *memory, u32 bytes)
{
    gSystemHeap = OSCreateHeap(memory, (void *)((u32)memory + bytes));
    pMemoryManager = &gSystemHeapAllocator;
}

void *MAlloc(u32 bytes)
{
    return pMemoryManager->malloc(bytes);
}

void *syCalloc(u32 count, u32 size)
{
    return pMemoryManager->calloc(count, size);
}

void syFree(void *memory)
{
    pMemoryManager->free(memory);
}

void GetSystemHeapInfo(s32 *freeBytes, s32 *reserved)
{
    *freeBytes = OSCheckHeap(gSystemHeap);
    *reserved = 0;
}

void *SystemHeapAlloc(u32 bytes)
{
    return OSAllocFromHeap(gSystemHeap, bytes);
}

void SystemHeapFree(void *memory)
{
    OSFreeToHeap(gSystemHeap, memory);
}

void *SystemHeapCalloc(u32 count, u32 size)
{
    u32 bytes;
    void *memory = OSAllocFromHeap(gSystemHeap, bytes = count * size);
    FillMemoryBytes(memory, 0, bytes);
    return memory;
}

/* Original resize copies the requested byte count before releasing memory;
 * requires a readable source of that size; allocation is unchecked. */
void *SystemHeapResize(void *memory, u32 bytes)
{
    void *replacement = OSAllocFromHeap(gSystemHeap, bytes);
    njMemCopy(replacement, memory, bytes);
    OSFreeToHeap(gSystemHeap, memory);
    return replacement;
}

OSHeapHandle gSystemHeap;
const SYS_MALLOC_IF *pMemoryManager;

const SYS_MALLOC_IF gSystemHeapAllocator = {
    SystemHeapAlloc,
    SystemHeapFree,
    SystemHeapCalloc,
    SystemHeapResize,
};
