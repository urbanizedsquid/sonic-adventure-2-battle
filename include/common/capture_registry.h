#ifndef COMMON_CAPTURE_REGISTRY_H
#define COMMON_CAPTURE_REGISTRY_H
#include <samt/sonic/task.h>

/* Only the 256 task entries are consumed by the nearest-container renderer.
 * Preserve the final unrecovered word of the actual 0x404-byte registry. */
typedef struct WoodTaskRegistry {
    task *entries[256];
    u32 entryTableTail;
} WoodTaskRegistry;

#endif
