#ifndef STG59_SPRING_MOTION_CONSTANTS_H
#define STG59_SPRING_MOTION_CONSTANTS_H

#include <samt/core.h>

typedef struct SpringMotionConstant {
    f32 value;
} SpringMotionConstant;

size_assert(SpringMotionConstant, 4);
extern const SpringMotionConstant DeathChamber2pSpringMotionSpringMotionConstant_01;
extern const SpringMotionConstant DeathChamber2pSpringMotionSpringMotionConstant_02;
extern const f32 DeathChamber2pSpringMotionFloatConstant;
extern const SpringMotionConstant DeathChamber2pSpringMotionSpringMotionConstant_03;

#endif
