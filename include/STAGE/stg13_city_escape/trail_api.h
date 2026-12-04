#ifndef STAGE_STG13_TRAIL_API_H
#define STAGE_STG13_TRAIL_API_H
#include <common/contact_capture_types.h>
/* Exact actual definitions in src/stg13D_20.c, without opaque handle erasure. */
RibbonWork *AL_TrailReservePoints(void *unused,s32 count);
void AL_TrailDraw(const AL_TRAIL_STYLE *,AL_TRAIL_BUFFER *,const NJS_POINT3 *);
void AL_TrailFree(void *unused,AL_TRAIL_BUFFER *);
s32 RemoveOldestTrailPoint(AL_TRAIL_BUFFER *);
#endif
