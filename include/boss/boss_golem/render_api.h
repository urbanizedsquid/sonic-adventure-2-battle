#ifndef OBJECT_GOLEM_RENDER_API_H
#define OBJECT_GOLEM_RENDER_API_H

#include <samt/core.h>
#include <samt/ninja/njcommon.h>
#include <samt/ninja/njmotion.h>

typedef NJS_VECTOR Vec3;
typedef void GolemScaledModelDraw(NJS_CNK_MODEL *model, const NJS_VECTOR *scale);
extern GolemScaledModelDraw DrawPlatformBase;
extern GolemScaledModelDraw DrawPlatformBase;

typedef void GolemScaledMotionDraw(NJS_CNK_OBJECT *object, NJS_MOTION *motion,
                                   NJS_MOTION *shape, f32 frame, const NJS_VECTOR *scale);
extern GolemScaledMotionDraw GolemDrawScaledMotion;
extern GolemScaledMotionDraw GolemDrawScaledMotion;

#endif
