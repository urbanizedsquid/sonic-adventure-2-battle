#ifndef STG25_SPRING_MOTION_CONSTANTS_H
#define STG25_SPRING_MOTION_CONSTANTS_H

#include <samt/core.h>

typedef struct SpringMotionConstant {
    f32 value;
} SpringMotionConstant;

size_assert(SpringMotionConstant, 4);
extern const SpringMotionConstant death_chamber_spring_motion_float_one;
extern const SpringMotionConstant death_chamber_spring_motion_float_zero;
extern const f32 death_chamber_object_sandglass_exec_float_four;
extern const SpringMotionConstant death_chamber_death_chamber2p_spring_motion_spring_motion_constant_03;

#endif
