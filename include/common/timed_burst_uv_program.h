#ifndef COMMON_TIMED_BURST_UV_PROGRAM_H
#define COMMON_TIMED_BURST_UV_PROGRAM_H

#include <samt/core.h>
#include <samt/ninja/njcommon.h>

#define UV_STRIP(count) struct { Sint16 plistoff, adduvnum; NJS_TEX adduvs[count]; }

typedef struct TimedBurstUvProgram {
    Sint16 stripnum;
    Sint16 stride;
    UV_STRIP(14) strip0;
    UV_STRIP(14) strip1;
    UV_STRIP(5) strip2;
    UV_STRIP(14) strip3;
    UV_STRIP(26) strip4;
    UV_STRIP(5) strip5;
    UV_STRIP(3) strip6;
    UV_STRIP(14) strip7;
    UV_STRIP(14) strip8;
    UV_STRIP(14) strip9;
    UV_STRIP(5) strip10;
    UV_STRIP(3) strip11;
    UV_STRIP(14) strip12;
    UV_STRIP(5) strip13;
    UV_STRIP(5) strip14;
    UV_STRIP(14) strip15;
    UV_STRIP(14) strip16;
    UV_STRIP(14) strip17;
    UV_STRIP(26) strip18;
    UV_STRIP(14) strip19;
    UV_STRIP(4) strip20;
    UV_STRIP(4) strip21;
    UV_STRIP(14) strip22;
    UV_STRIP(5) strip23;
} TimedBurstUvProgram;
#undef UV_STRIP
size_assert(TimedBurstUvProgram, 1156);

#endif
