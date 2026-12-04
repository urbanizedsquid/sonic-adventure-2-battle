#ifndef STAGE17_DEBRIS_API_H
#define STAGE17_DEBRIS_API_H
#include <OBJECT/ef_crash3D.h>
#include <stddef.h>

/* Canonical point, signed yaw and 32-byte input piece. Floor precedes drift. */
void CreateDefaultSandDebris(NJS_POINT3 *origin, s32 yaw, ExplosionPiece_t *pieces,
                 int count, f32 speed, f32 dispersion, f32 floorHeight,
                 NJS_VECTOR *extraVelocity);
size_assert(ExplosionPiece_t,32);
static_assert(offsetof(ExplosionPiece_t,tex)==0);
static_assert(offsetof(ExplosionPiece_t,mdl)==4);
static_assert(offsetof(ExplosionPiece_t,offset)==8);
static_assert(offsetof(ExplosionPiece_t,orientation)==20);
size_assert(NJS_POINT3,12);
size_assert(NJS_ANGLE3,12);
static_assert(offsetof(NJS_POINT3,x)==0 && offsetof(NJS_POINT3,y)==4 && offsetof(NJS_POINT3,z)==8);
static_assert(offsetof(NJS_ANGLE3,x)==0 && offsetof(NJS_ANGLE3,y)==4 && offsetof(NJS_ANGLE3,z)==8);
static_assert(sizeof(s32)==4 && sizeof(int)==4 && sizeof(f32)==4);
#endif
