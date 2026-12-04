#ifndef STG52_SPRITE_QUEUE_H
#define STG52_SPRITE_QUEUE_H
#include <samt/core.h>
#include <samt/ninja/njcommon.h>
#include <stddef.h>

/* The low byte selects the renderer kind; the high byte supplies alpha. */
typedef struct QueueEntry {
    unsigned int packed;
    NJS_POINT3 position;
} QueueEntry;
typedef char QueueWord[(sizeof(unsigned int)==4)?1:-1];
typedef char QueuePosition[(sizeof(NJS_POINT3)==12)?1:-1];
typedef char QueueStride[(sizeof(QueueEntry)==16)?1:-1];
typedef char QueuePositionOffset[(offsetof(QueueEntry,position)==4)?1:-1];
extern QueueEntry SpriteQueueEntries[512];
#endif
