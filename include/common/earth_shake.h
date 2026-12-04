#ifndef COMMON_EARTH_SHAKE_H
#define COMMON_EARTH_SHAKE_H

#include <sa2b_types.h>
#include <samt/sonic/task.h>

task *CameraShakeImpulseCreate(const NJS_POINT3 *position, f32 radius, f32 velocity);

#endif
