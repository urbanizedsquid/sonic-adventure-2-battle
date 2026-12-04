#ifndef COMMON_WRAPPED_ROUTE_POINT_H
#define COMMON_WRAPPED_ROUTE_POINT_H

#include <common/wrapped_route.h>

/* View the native path table's three coordinates as one vector. */
typedef struct {
    s16 slangx;
    s16 slangz;
    f32 length;
    NJS_POINT3 position;
} RoutePoint;
size_assert(RoutePoint, sizeof(PATH_TABLE));
static_assert(OFFSET_OF(RoutePoint, position) == OFFSET_OF(PATH_TABLE, xpos));

#define DEFINE_WRAPPED_ROUTE_POINT(name_) \
s32 name_(PATH_TABLE *table, s32 count, s32 index, NJS_POINT3 *position, \
                         Angle *angleX, Angle *angleZ) \
{ \
    const RoutePoint *points = (const RoutePoint *)table; \
 \
    while (index < 0) { \
        index += count; \
    } \
    while (index >= count) { \
        index -= count; \
    } \
 \
    *position = points[index].position; \
    *angleX = points[index].slangx; \
    *angleZ = points[index].slangz; \
    return index; \
}

#endif
