#ifndef COMMON_EF_CRASH3D_EXTENDED_H
#define COMMON_EF_CRASH3D_EXTENDED_H
#include <common/ef_crash3d.h>
#include <common/debris_velocity.h>

void EfCrash3DExplicitDefault(NJS_POINT3 *origin, NJS_ANGLE3 *angle,
                            f32 scalar, NJS_VECTOR *velocity, void *model,
                            NJS_TEXLIST *textures, u32 flags);
extern DebrisVelocityCreator EfCrash3DExplicitNoSpin;
void EfCrash3DExplicit(const NJS_POINT3 *, const Angle3 *, f32, const NJS_VECTOR *,
                       const Angle3 *, void *, GJS_MODEL *, NJS_TEXLIST *, u32);
#endif
