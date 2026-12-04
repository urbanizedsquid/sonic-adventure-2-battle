#ifndef CCL_SEARCH_ENTRY_GC_H
#define CCL_SEARCH_ENTRY_GC_H
#include <samt/core.h>
#include <samt/sonic/task.h>

/* Shared declaration of the existing collision distance/sentinel record. */
typedef struct {
    taskwk *work;
    f32 distance;
} CCL_GC_SEARCH_ENTRY;
#endif
