#ifndef COMMON_TRAIL_BUFFER_API_H
#define COMMON_TRAIL_BUFFER_API_H
#include <common/trail_buffer_types.h>

/* Existing trail-buffer allocation, rendering and release interfaces. */
AL_TRAIL_BUFFER *AL_TrailReservePoints(void *, s32);
void DrawStageTrailRibbon(void *, AL_TRAIL_BUFFER *, NJS_VECTOR *);
void AL_TrailFree(void *, AL_TRAIL_BUFFER *);
#endif
