#include <MAIN/ninja_billboard_draw_local.h>
// Draw the strip with reciprocal depth and convert its packed colors to RGBA.
void chDrawBillboardColorRectangle(const NJS_POLYGON_VTX *vertices, int count, int mode) {
    int remaining;
    const NJS_POLYGON_VTX *vertex;
    float numerator;
    gjLoadScreenDrawMatrix();
    GXSetNumChans(1);
    GXSetChanCtrl(4, 0, 1, 1, 0, 0, 2);
    GXSetNumTexGens(0);
    GXSetTevOrder(0, 255, 255, 4);
    GXSetNumTevStages(1);
    GXSetTevColorIn(0, 15, 10, 12, 15);
    GXSetTevColorOp(0, 0, 0, 0, 1, 0);
    GXSetTevAlphaIn(0, 7, 5, 6, 7);
    GXSetTevAlphaOp(0, 0, 0, 0, 1, 0);
    gjApplyContextBlendMode(mode);
    if (mode == 0) gjSetOpaqueDepthMode(); else gjSetTranslucentDepthMode();
    GXClearVtxDesc();
    GXSetVtxDesc(9, 1);
    GXSetVtxDesc(11, 1);
    GXSetVtxAttrFmt(0, 9, 1, 4, 0);
    GXSetVtxAttrFmt(0, 11, 1, 5, 0);
    remaining = count;
    vertex = vertices;
    GXBegin(0x98, 0, (unsigned short)remaining);
    numerator = -1.0f;
    /* Native requires a positive count and enters the loop before decrementing. */
    do {
        float reciprocal = numerator / vertex->z;
        gjEmitBillboardStripPosition(vertex->x * reciprocal, vertex->y * reciprocal, reciprocal);
        gjEmitBillboardStripColor(((vertex->col & 0xFFFFFF) << 8) | (vertex->col >> 24));
        ++vertex;
    } while (--remaining);
    gjEndBillboardColorStrip();
}

void gjEndBillboardColorStrip(void) { }

void gjEmitBillboardStripColor(u32 value) { volatile u32 *fifo = (volatile u32 *)0xCC008000u;
    *fifo = value; }

void gjEmitBillboardStripPosition(f32 x, f32 y, f32 z)
{
    volatile f32 *fifo = (volatile f32 *)0xCC008000u;
    *fifo = x;
    *fifo = y;
    *fifo = z;
}
