#include "assets/stg16D/streak_bomb_uv_pattern.inc"

#include <samt/core.h>
#include <samt/ninja/njcommon.h>

typedef struct {
    Sint16 polygonOffset;
    Sint16 keyCount;
    NJS_TEX keys[18];
} BombUvStrip;

typedef struct {
    Sint16 stripCount;
    Sint16 stride;
    BombUvStrip strip;
} BombUvProgram;

size_assert(BombUvProgram, 0x50);

BombUvProgram wild_canyon_streak_bomb_uv_pattern_uv_program = {
ASSET_wild_canyon_streak_bomb_uv_pattern_uv_program
};
