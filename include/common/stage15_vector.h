#ifndef COMMON_STAGE15_VECTOR_H
#define COMMON_STAGE15_VECTOR_H
#include <sa2b_types.h>
typedef union Stage15Vector {
    NJS_VECTOR vector;
    f32 components[3];
} Stage15Vector;
size_assert(Stage15Vector,12);
#endif
