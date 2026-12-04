#ifndef COMMON_OMOCHAO_VECTOR_H
#define COMMON_OMOCHAO_VECTOR_H

#include <sa2b_types.h>

#define F001_VEC_SUBTRACT(dst, left, right) do { \
    f32 *_f001_d = (f32 *)(dst); \
    const f32 *_f001_a = (const f32 *)(left); \
    const f32 *_f001_b = (const f32 *)(right); \
    *_f001_d++ = *_f001_a++ - *_f001_b++; \
    *_f001_d++ = *_f001_a++ - *_f001_b++; \
    *_f001_d = *_f001_a - *_f001_b; \
} while (0)
#define F001_VEC_SCALE(vector, factor) do { \
    f32 *_f001_p = (f32 *)(vector); \
    *_f001_p++ *= (factor); \
    *_f001_p++ *= (factor); \
    *_f001_p *= (factor); \
} while (0)
#define F001_VEC_ACCUMULATE(vector, addend) do { \
    f32 *_f001_d = (f32 *)(vector); \
    const f32 *_f001_a = (const f32 *)(addend); \
    *_f001_d++ += *_f001_a++; \
    *_f001_d++ += *_f001_a++; \
    *_f001_d += *_f001_a; \
} while (0)


#define F001_VEC_ADD(dst, left, right) do { \
    f32 *_f001_d = (f32 *)(dst); \
    const f32 *_f001_a = (const f32 *)(left); \
    const f32 *_f001_b = (const f32 *)(right); \
    *_f001_d++ = *_f001_a++ + *_f001_b++; \
    *_f001_d++ = *_f001_a++ + *_f001_b++; \
    *_f001_d = *_f001_a + *_f001_b; \
} while (0)

#endif
