#ifndef OBJECT_STG05_POSITION_REGISTRY_H
#define OBJECT_STG05_POSITION_REGISTRY_H
#include <samt/core.h>
#include <samt/ninja/njcommon.h>
#include <stl/stddef.h>

/* Live positions retained by the pressure-sensitive spring platforms. */
extern NJS_POINT3 *PressureSwitchPositions[16];

/* Return the inserted/cleared table slot, or null when no slot matches. */
NJS_POINT3 **PressureSwitchRegisterPoint(NJS_POINT3 *position);
NJS_POINT3 **PressureSwitchUnregisterPoint(NJS_POINT3 *position);

typedef char Stg05RegistryPointSize[sizeof(NJS_POINT3)==12?1:-1];
typedef char Stg05RegistryPointX[offsetof(NJS_POINT3,x)==0?1:-1];
typedef char Stg05RegistryPointY[offsetof(NJS_POINT3,y)==4?1:-1];
typedef char Stg05RegistryPointZ[offsetof(NJS_POINT3,z)==8?1:-1];
typedef char Stg05RegistryPointerSize[sizeof(NJS_POINT3*)==4?1:-1];
typedef char Stg05RegistryTableSize[sizeof(PressureSwitchPositions)==0x40?1:-1];
#endif
