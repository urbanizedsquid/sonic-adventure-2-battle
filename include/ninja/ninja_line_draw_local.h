#ifndef MAIN_NINJA_LINE_DRAW_LOCAL_H
#define MAIN_NINJA_LINE_DRAW_LOCAL_H
#include <sa2b_types.h>
#include <samt/ninja/njmatrix.h>
#include <Dolphin/GX/GXAttr.h>
#include <Dolphin/GX/GXGeometry.h>
#include <Dolphin/GX/GXTransform.h>
#include <Dolphin/GX/GXLight.h>
#include <Dolphin/GX/GXTev.h>
#include <stl/stddef.h>

typedef char line_point_assert[sizeof(NJS_POINT3) == 12 ? 1 : -1];
typedef char line_point_z_assert[offsetof(NJS_POINT3, z) == 8 ? 1 : -1];
typedef char line_matrix_assert[sizeof(NJS_MATRIX) == 48 ? 1 : -1];
typedef char line_color_assert[sizeof(u32) == 4 ? 1 : -1];

extern NJS_MATRIX *_nj_current_matrix_ptr_;
/* Line color is followed by four bytes of native section alignment. */
extern u32 ginjaLineColorRgba;
extern const f32 ginjaLineWidthScale;
void gjApplyContextBlendMode(Int enabled);

void gjBeginLineDraw(f32 width, u32 color, s32 blend);
void gjEndLegacyLineDraw(void);
void GXEnd(void);
void gjEmitLineColor(u32 value);
void gjEmitLinePosition(f32 x, f32 y, f32 z);
void gjDrawLinePairs(const NJS_POINT3 *point, s32 count);
#endif
