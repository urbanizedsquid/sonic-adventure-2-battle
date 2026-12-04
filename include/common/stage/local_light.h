#ifndef STAGE_LOCAL_LIGHT_H
#define STAGE_LOCAL_LIGHT_H

#include <samt/core.h>
#include <samt/ninja/njcommon.h>

typedef NJS_POINT3 Vector;
typedef struct Influence {
    Vector direction;
    float directScale;
    float ambientScale;
    Vector color;
} Influence;

size_assert(Influence, 0x20);
Influence *RegisterLocalLight(Influence *input, int channel, Vector *position, float radius);
void DisturbLocalLight(Influence *input);

#endif
