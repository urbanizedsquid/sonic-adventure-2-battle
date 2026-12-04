#ifndef COMMON_CAPTURE_CALLBACK_API_H
#define COMMON_CAPTURE_CALLBACK_API_H
#include <samt/core.h>
#include <samt/ninja/njcommon.h>

/* Public callback address arguments are signed32-bit words, as used by the
 * family callers. Implementations convert them to typed angle pointers. */
static_assert(sizeof(s32)==4 && sizeof(uintptr_t)==4);
void BeginStageObjectShadowCapture(void *stateValue,NJS_POINT3 *position,
                    s32 angleXValue,s32 angleYValue,f32 extent,f32 offset);
#endif
