#ifndef __EF_CRASH3D_H_
#define __EF_CRASH3D_H_

#include "sa2b_types.h"
#include "samt/ninja/ninja.h"

typedef struct DebrisPiece {
  NJS_TEXLIST * tex;
  NJS_CNK_MODEL* mdl;
  NJS_VECTOR offset;
  NJS_ANGLE3 orientation;
} ExplosionPiece_t;

void CreateExplosionEffect(NJS_VECTOR *center, Angle yRotation,
                                   ExplosionPiece_t *pieces, int count, f32,
                                   f32, f32, NJS_VECTOR *velocity);

void EfCrash3DCreateFragmentsWithRadius(const NJS_VECTOR *origin, Angle yaw,
                                        const ExplosionPiece_t *pieces, s32 count,
                                        f32 speed, f32 dispersion, f32 floorHeight,
                                        const NJS_VECTOR *extraVelocity, u32 flags,
                                        f32 radiusDenominator);

#endif // !__EF_CRASH3D_H_
