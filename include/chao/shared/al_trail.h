#ifndef CHAO_AL_TRAIL_H
#define CHAO_AL_TRAIL_H
#include <common/trail_types.h>
AL_TRAIL_BUFFER *AL_TrailReservePoints(const AL_TRAIL_STYLE *style, s32 capacity);
void AL_TrailDraw(const AL_TRAIL_STYLE *style, AL_TRAIL_BUFFER *trail, const NJS_POINT3 *position);
void AL_TrailFree(const AL_TRAIL_STYLE *style, AL_TRAIL_BUFFER *trail);
#endif
