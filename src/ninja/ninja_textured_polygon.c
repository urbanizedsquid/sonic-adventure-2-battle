#include <MAIN/ninja_billboard_draw_local.h>
// Project the screen strip by reciprocal depth and send its colors and UVs.
void gjDrawScreenTextureStrip(const NJS_TEXTURE_VTX *vertex, int count, int blend)
{
    float inverse;
    float numerator;
    gjLoadScreenDrawMatrix();
    if (blend) gjInitTranslucentTexturePrimitive(); else gjInitOpaqueTexturePrimitive();
    GXBegin(0x98, 0, (u16)count);
    numerator = -1.0f;
    while (count > 0) {
        inverse = numerator / vertex->z;
        GXNormal3f32(vertex->x * inverse, vertex->y * inverse, inverse);
        GXColor1u32(((vertex->col & 0x00FFFFFFu) << 8) | ((vertex->col & 0xFF000000u) >> 24));
        GXPosition2f32(vertex->u, vertex->v);
        ++vertex;
        --count;
    }
    gjEndScreenTextureStrip();
    gjEndScreenPrimitive();
}

void gjEndScreenTextureStrip(void) { }

void GXPosition2f32(f32 x, f32 y)
{
    volatile f32 *fifo = (volatile f32 *)0xCC008000u;
    *fifo = x;
    *fifo = y;
}


void GXColor1u32(u32 color)
{
    volatile u32 *fifo = (volatile u32 *)0xCC008000u;
    *fifo = color;
}

void GXNormal3f32(f32 x, f32 y, f32 z)
{
    volatile f32 *fifo = (volatile f32 *)0xCC008000u;
    *fifo = x;
    *fifo = y;
    *fifo = z;
}
