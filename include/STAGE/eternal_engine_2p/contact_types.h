#ifndef ETERNAL_ENGINE_2P_CONTACT_TYPES_H
#define ETERNAL_ENGINE_2P_CONTACT_TYPES_H

#include <STAGE/eternal_engine_2p/platform.h>

typedef union StageContactPlane { NJS_PLANE api; struct { NJS_POINT3 position; NJS_VECTOR normal; } vectors; } StageContactPlane;
size_assert(StageContactPlane,24);

#endif
