#include <MAIN/ninja_motion_local.h>

void njStartChunkMotion(NJS_MOTION *motion, Float frame);
void njSetChunkMotionCallback(void (*callback)(NJS_CNK_OBJECT *));

void njStartChunkMotion(NJS_MOTION *motion, Float frame)
{
    NinjaStartObjectMotion(motion, frame);
}

void njSetChunkMotionCallback(void (*callback)(NJS_CNK_OBJECT *))
{
    njCnkSetMotionCallback(callback);
}
