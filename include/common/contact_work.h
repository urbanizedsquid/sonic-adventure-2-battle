#ifndef COMMON_CONTACT_WORK_H
#define COMMON_CONTACT_WORK_H
#include <sa2b_types.h>
#include <samt/ninja/njmatrix.h>
#include <samt/sonic/shadow.h>

typedef struct ContactWork {
    NJS_MATRIX matrix;
    NJS_MATRIX rotation;
    s32 flags;
    NJS_VECTOR local_offset;
    f32 ceiling_offset;
    f32 radius;
    f32 floor_offset;
    f32 snap_distance;
    f32 wall_bounce;
    f32 bounce;
    f32 friction;
    f32 drag;
    s32 turn;
    NJS_VECTOR previous_position;
    NJS_VECTOR normal;
    xyyzzxsdwstr query;
    NJS_VECTOR rotated_offset;
    s16 previous_flags;
} ContactWork;

size_assert(ContactWork, 0x188);
static_assert(OFFSET_OF(ContactWork, flags) == 0x60);
static_assert(OFFSET_OF(ContactWork, previous_flags) == 0x184);
#endif
