/* Chunk drawing converts material colors between float ARGB and GX RGBA
 * bytes. GQR1 scales and converts the channels during paired loads and
 * stores. */
#include <MAIN/ninja_chunk_draw_local.h>

/* Use GQR1 to quantize float color channels into bytes. Store red and green together and alpha in the fourth byte. */
asm void njConvertArgbFloatToRgba8(const f32 *argb, u8 *rgba)
{
    nofralloc

    li          r0, 0x804
    oris        r0, r0, 0x804
    mtspr       913, r0 // GQR1
    lfs         fp0, 0x0(r3)
    psq_st      fp0, 0x3(r4), 1, 1
    psq_l       fp0, 0x4(r3), 0, 0
    psq_st      fp0, 0x0(r4), 0, 1
    lfs         fp0, 0xc(r3)
    psq_st      fp0, 0x2(r4), 1, 1
    blr
}

/* Use GQR1 to expand the input bytes to floats. Load red and green together and put alpha first in the output. */
asm void njConvertRgba8ToArgbFloat(const u8 *rgba, f32 *argb)
{
    nofralloc

    li          r0, 0x804
    oris        r0, r0, 0x804
    mtspr       913, r0 // GQR1
    psq_l       fp0, 0x3(r3), 1, 1
    stfs        fp0, 0x0(r4)
    psq_l       fp0, 0x0(r3), 0, 1
    psq_st      fp0, 0x4(r4), 0, 0
    psq_l       fp0, 0x2(r3), 1, 1
    stfs        fp0, 0xc(r4)
    blr
}
