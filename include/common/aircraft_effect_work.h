#ifndef COMMON_AIRCRAFT_EFFECT_WORK_H
#define COMMON_AIRCRAFT_EFFECT_WORK_H

#include <samt/core.h>
#include <samt/sonic/task.h>

/* The effect has a complete 0x30-byte task-work allocation. Its +08 triple is
 * floating velocity rather than the ordinary taskwk's integer orientation.
 * Both the producer and its update callback use this actual record. */
typedef struct FdogEffectWork {
    s8 mode;
    s8 smode;
    u8 id;
    u8 btimer;
    s16 flag;
    u16 wtimer;
    NJS_VECTOR velocity;
    NJS_POINT3 position;
    f32 opacity;
    f32 decay;
    f32 size;
    colliwk *cwp;
} FdogEffectWork;

#endif
