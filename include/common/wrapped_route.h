#ifndef COMMON_WRAPPED_ROUTE_H
#define COMMON_WRAPPED_ROUTE_H
#include <sa2b_types.h>
#include <samt/sonic/path.h>
#include <samt/ninja/njcollision.h>

size_assert(PATH_TAG, 16);
size_assert(PATH_TABLE, 20);
static_assert(OFFSET_OF(PATH_TAG, points) == 2);
static_assert(OFFSET_OF(PATH_TAG, tblhead) == 8);
static_assert(OFFSET_OF(PATH_TABLE, xpos) == 8);

s32 GetWrappedRoutePoint(PATH_TABLE *, s32, s32, NJS_POINT3 *, Angle *, Angle *);
s32 AdvanceWrappedRoute(PATH_TAG *, s32 *, f32 *, f32, NJS_POINT3 *,
              NJS_VECTOR *, Angle *, Angle *);
#endif
