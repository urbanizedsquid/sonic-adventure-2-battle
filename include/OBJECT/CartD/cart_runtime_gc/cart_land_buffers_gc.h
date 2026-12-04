#ifndef CART_LAND_BUFFERS_GC_H
#define CART_LAND_BUFFERS_GC_H
#include <samt/core.h>
#include <stddef.h>
#include <samt/ninja/njcommon.h>
#include <samt/ninja/njbasic.h>
#include <samt/ninja/gjmodel.h>
#include <samt/sonic/course.h>
/* Complete48B placement records written by70E4 from actual SDK course
 * models. The two model paths are deliberately distinct GJS/BASIC types. */
typedef struct CartLandInstanceGC48 {
    int kind;
    NJS_POINT3 position;
    GJS_OBJECT *displayObject;
    NJS_OBJECT *collisionObject;
    Angle angle;
    NJS_DIRECT_HEAD *directDisplay;
    int states[4];
} CartLandInstanceGC48;
extern s32 cart_course_piece_count;
extern CartLandInstanceGC48 cart_course_instances_cart_land_instance_gc48_values[512];
typedef char cart_land48[(sizeof(CartLandInstanceGC48)==48)?1:-1];
typedef char cart_land_display10[(offsetof(CartLandInstanceGC48,displayObject)==0x10)?1:-1];
typedef char cart_land_collision14[(offsetof(CartLandInstanceGC48,collisionObject)==0x14)?1:-1];
typedef char cart_land_direct1C[(offsetof(CartLandInstanceGC48,directDisplay)==0x1C)?1:-1];
typedef char cart_land_states20[(offsetof(CartLandInstanceGC48,states)==0x20)?1:-1];
#endif
