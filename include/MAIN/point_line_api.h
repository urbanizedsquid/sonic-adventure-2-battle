#ifndef MAIN_POINT_LINE_API_H
#define MAIN_POINT_LINE_API_H
#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/ninja/njcommon.h>

/* Existing provider declarations, factored without changing their contracts. */
void line_draw_points(const NJS_POINT3 *first,const NJS_POINT3 *second);
#endif
