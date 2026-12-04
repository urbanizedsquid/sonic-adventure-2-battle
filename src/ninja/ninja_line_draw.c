#include <ninja/ninja_line_draw_local.h>

u32 ginjaLineColorRgba;
// Set up untextured GX lines with the supplied width, blend mode and packed color.
void gjBeginLineDraw(f32 width, u32 color, s32 blend)
{
    const f32 lineWidth = width;
    const s32 lineBlend = blend;
    const u32 lineColor = color;
    GXLoadPosMtxImm(_nj_current_matrix_ptr_->m, 0);
    GXSetCurrentMtx(0);
    GXSetNumChans(1);
    GXSetChanCtrl(4, 0, 1, 1, 0, 0, 2);
    GXSetNumTexGens(0);
    GXSetTevOrder(0, 0xFF, 0xFF, 4);
    GXSetNumTevStages(1);
    GXSetTevColorIn(0, 15, 10, 12, 15);
    GXSetTevColorOp(0, 0, 0, 0, 1, 0);
    GXSetTevAlphaIn(0, 7, 5, 6, 7);
    GXSetTevAlphaOp(0, 0, 0, 0, 1, 0);
    gjApplyContextBlendMode(lineBlend);
    GXClearVtxDesc();
    GXSetVtxDesc(9, 1);
    GXSetVtxDesc(11, 1);
    GXSetVtxAttrFmt(0, 9, 1, 4, 0);
    GXSetVtxAttrFmt(0, 11, 1, 5, 0);
    ginjaLineColorRgba = ((lineColor & 0xFFFFFF) << 8) | (lineColor >> 24);
    GXSetLineWidth((u8)(12.0f * lineWidth), 0);
}

void gjEndLegacyLineDraw(void)
{
}

void GXEnd(void)
{
}

void gjEmitLineColor(u32 value)
{
    /* Actual hardware FIFO write; volatile expresses its device side effect. */
    *(volatile u32 *)0xCC008000 = value;
}

void gjEmitLinePosition(f32 x, f32 y, f32 z)
{
    volatile f32 *fifo = (volatile f32 *)0xCC008000u;
    *fifo = x;
    *fifo = y;
    *fifo = z;
}

// Emit each line vertex with the color saved at the start of the draw.
void gjDrawLinePairs(const NJS_POINT3 *point, s32 count)
{
    GXBegin(0xa8, 0, (u16)count);
    /* Original precondition: count != 0; preserve the do-loop. */
    do {
        gjEmitLinePosition(point->x, point->y, point->z);
        gjEmitLineColor(ginjaLineColorRgba);
        ++point;
    } while (--count != 0);
    GXEnd();
}
