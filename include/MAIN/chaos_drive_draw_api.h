#ifndef MAIN_CHAOS_DRIVE_DRAW_API_H
#define MAIN_CHAOS_DRIVE_DRAW_API_H
#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/ninja/njcommon.h>

/* Existing provider declarations, factored without changing their contracts. */
void DrawFieldMarkerModel(const NJS_POINT3 *position, const Angle3 *angle,
                 const NJS_VECTOR *scale, s32 index);
#endif
