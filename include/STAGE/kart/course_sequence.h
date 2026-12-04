#ifndef CARTD_COURSE_SEQUENCE_H
#define CARTD_COURSE_SEQUENCE_H

#include <sa2b_types.h>

typedef struct CartCourseSequence {
    const s8 *ids;
    unsigned int count;
} CartCourseSequence;

size_assert(CartCourseSequence, 8);
static_assert(OFFSET_OF(CartCourseSequence, count) == 4);

extern CartCourseSequence cartCourseSequences[5];

#endif
