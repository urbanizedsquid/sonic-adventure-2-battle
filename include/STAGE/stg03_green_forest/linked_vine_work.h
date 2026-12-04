#ifndef STG03_JUNGLE_LINKED_VINE_WORK_H
#define STG03_JUNGLE_LINKED_VINE_WORK_H

#include <sa2b_types.h>
#include <samt/ninja/njchunk.h>
#include <stddef.h>

// The linked vine stores the model chain and the calculated rider transform.
typedef struct {
    NJS_POINT3 anchor;
    NJS_CNK_OBJECT *objects;
    s32 count;
    Angle pitch;
    Angle yaw;
    NJS_POINT3 endpoint;
    s32 capture_timer;
    Angle extension;
    Angle base;
    union {
        f32 rate;
        Angle heading;
    };
    f32 acceleration;
    f32 speed;
    f32 limit;
    f32 threshold;
    f32 progress;
    f32 maxTilt;
} LinkedVineWork;

typedef struct {
    LinkedVineWork vine;
    s32 frame;
} RollingVineWork;

size_assert(LinkedVineWork, 0x50);
size_assert(RollingVineWork, 0x54);
static_assert(offsetof(LinkedVineWork, objects) == 0x0C);
static_assert(offsetof(LinkedVineWork, endpoint) == 0x1C);
static_assert(offsetof(RollingVineWork, frame) == 0x50);

#endif
