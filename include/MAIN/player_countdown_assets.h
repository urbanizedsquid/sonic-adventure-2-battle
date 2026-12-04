#ifndef MAIN_PLAYER_COUNTDOWN_ASSETS_H
#define MAIN_PLAYER_COUNTDOWN_ASSETS_H

#include <samt/core.h>
#include <samt/sonic/c_colli.h>
#include <samt/ninja/njdraw.h>
#include <stddef.h>

#include <MAIN/number_draw.h>

extern CCL_INFO sonicCollisionInfo[2];

size_assert(CCL_INFO, 0x30);
size_assert(NumberDraw, 0x20);
size_assert(NJS_POLYGON_VTX, 0x10);

#endif
