#ifndef OBJECT_PARTICLE_QUEUE_OWNED_H
#define OBJECT_PARTICLE_QUEUE_OWNED_H
#include <samt/core.h>
#include <samt/sonic/task.h>
/* Packed color/type and actual SDK position, used by both queue consumers. */
typedef struct ParticleQueueEntry {
    unsigned int packed;
    NJS_POINT3 position;
} ParticleQueueEntry;
#endif
