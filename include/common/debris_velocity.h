#ifndef COMMON_DEBRIS_VELOCITY_H
#define COMMON_DEBRIS_VELOCITY_H

#include <sa2b_types.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njtexture.h>

typedef void DebrisVelocityCreator(const NJS_POINT3 *origin, const Angle3 *angle, f32 floorHeight,
                                  const NJS_VECTOR *velocity, void *model,
                                  GJS_MODEL *cachedModel, NJS_TEXLIST *textures,
                                  u32 flags);

#endif
