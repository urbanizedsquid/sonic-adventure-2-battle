#ifndef COMMON_HARMONIC_TERM_GC_H
#define COMMON_HARMONIC_TERM_GC_H
#include <common/reuse_task_gc.h>
typedef struct HarmonicTerm {
    int frequency;
    float amplitude;
} HarmonicTerm;
size_assert(HarmonicTerm,8);
static_assert(offsetof(HarmonicTerm,frequency)==0);
static_assert(offsetof(HarmonicTerm,amplitude)==4);
#endif
