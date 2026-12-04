#ifndef COMMON_MIZUGOMI_FIELD_H
#define COMMON_MIZUGOMI_FIELD_H

#include <common/mizugomi.h>

/* The field helpers allocate one float offset per point. */
typedef struct MizugomiFieldWork {
    MizugomiWork base;
    f32 *offsets;
} MizugomiFieldWork;
size_assert(MizugomiFieldWork,16);
static_assert(offsetof(MizugomiFieldWork,offsets)==12);

void UpdateRisingField(task *);
void DrawPointField(task *);
void UpdateDirectionalField(task *);

#endif
