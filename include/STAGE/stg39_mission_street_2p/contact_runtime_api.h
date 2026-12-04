#ifndef STAGE39_CONTACT_RUNTIME_API_H
#define STAGE39_CONTACT_RUNTIME_API_H
#include <common/trail_buffer_api.h>

AL_TRAIL_BUFFER *AL_TrailReservePoints(void *, s32);
void AL_TrailDraw(void *, AL_TRAIL_BUFFER *, NJS_VECTOR *);
void AL_TrailFree(void *, AL_TRAIL_BUFFER *);
int CapturePointPassesDepth(const NJS_POINT3 *, f32);
#endif
