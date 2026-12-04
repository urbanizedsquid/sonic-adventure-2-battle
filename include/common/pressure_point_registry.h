#ifndef COMMON_PRESSURE_POINT_REGISTRY_H
#define COMMON_PRESSURE_POINT_REGISTRY_H

#include <samt/core.h>
#include <samt/ninja/njcommon.h>

extern NJS_POINT3 *PressureSwitchPositions[16];
static_assert(sizeof(PressureSwitchPositions) == 0x40);
size_assert(NJS_POINT3, 0xC);

NJS_POINT3 **PressureSwitchRegisterPoint(NJS_POINT3 *point);
NJS_POINT3 **PressureSwitchUnregisterPoint(NJS_POINT3 *point);

#endif
