#include "include/chao/shared/ch_chunk_draw_local.h"

void GX_1u16_2(s16 colorIndex) {
    *(volatile s16 *)0xCC008000 = colorIndex;
}

void GX_2u16(s16 u, s16 v) {
    *(volatile s16 *)0xCC008000 = u;
    *(volatile s16 *)0xCC008000 = v;
}

void GX_1u16_1(s16 positionIndex) {
    *(volatile s16 *)0xCC008000 = positionIndex;
}

void GX_1u16_0(s16 normalIndex) {
    *(volatile s16 *)0xCC008000 = normalIndex;
}

void GXEnd(void) {

}

void saCnkDrawPositionColorStrip(s16 *strip, s32 stripCount, s32 doubleSided) {
    s32 verticesLeft;
    s16 vertexIndex;
    s16 signedCount;


    stripCount &= 0x3FFF;
    GXClearVtxDesc();
    GXSetVtxDesc(9, 3);
    GXSetVtxDesc(0xB, 3);
    do {
        signedCount = *strip;
        strip += 1;
        verticesLeft = saCnkSetStripCullMode(signedCount, doubleSided);
        GXBegin(0x98, 0, (u16)verticesLeft);
        do {
            vertexIndex = *strip;
            strip += 1;
            GX_1u16_1(vertexIndex);
            GX_1u16_2(vertexIndex);
        } while (--verticesLeft != 0);
        GXEnd();
        stripCount -= 1;
    } while (stripCount != 0);
}

void saCnkDrawPositionNormalStrip(s16 *strip, s32 stripCount, s32 doubleSided) {
    s32 verticesLeft;
    s16 vertexIndex;
    s16 signedCount;


    stripCount &= 0x3FFF;
    GXClearVtxDesc();
    GXSetVtxDesc(9, 3);
    GXSetVtxDesc(0xA, 3);
    do {
        signedCount = *strip;
        strip += 1;
        verticesLeft = saCnkSetStripCullMode(signedCount, doubleSided);
        GXBegin(0x98, 0, (u16)verticesLeft);
        do {
            vertexIndex = *strip;
            strip += 1;
            GX_1u16_1(vertexIndex);
            GX_1u16_0(vertexIndex);
        } while (--verticesLeft != 0);
        GXEnd();
        stripCount -= 1;
    } while (stripCount != 0);
}

void saCnkDrawPositionNormalColorStrip(s16 *strip, s32 stripCount, s32 doubleSided) {
    s32 verticesLeft;
    s16 vertexIndex;
    s16 signedCount;


    stripCount &= 0x3FFF;
    GXClearVtxDesc();
    GXSetVtxDesc(9, 3);
    GXSetVtxDesc(0xA, 3);
    GXSetVtxDesc(0xB, 3);
    do {
        signedCount = *strip;
        strip += 1;
        verticesLeft = saCnkSetStripCullMode(signedCount, doubleSided);
        GXBegin(0x98, 0, (u16)verticesLeft);
        do {
            vertexIndex = *strip;
            strip += 1;
            GX_1u16_1(vertexIndex);
            GX_1u16_0(vertexIndex);
            GX_1u16_2(vertexIndex);
        } while (--verticesLeft != 0);
        GXEnd();
        stripCount -= 1;
    } while (stripCount != 0);
}

void saCnkDrawStripColorUV(s16 *strip, s32 stripCount, s32 doubleSided) {
    s32 verticesLeft;
    s16 vertexIndex;
    s16 u;
    s16 v;
    s16 signedCount;
    s16 unused;


    stripCount &= 0x3FFF;
    GXClearVtxDesc();
    GXSetVtxDesc(9, 3);
    GXSetVtxDesc(0xB, 3);
    GXSetVtxDesc(0xD, 1);
    do {
        signedCount = *strip;
        strip += 1;
        verticesLeft = saCnkSetStripCullMode(signedCount, doubleSided);
        GXBegin(0x98, 0, (u16)verticesLeft);
        do {
            vertexIndex = strip[0];
            u = strip[1];
            v = strip[2];
            strip += 3;
            GX_1u16_1(vertexIndex);
            GX_1u16_2(vertexIndex);
            GX_2u16(u, v);
        } while (--verticesLeft != 0);
        GXEnd();
        stripCount -= 1;
    } while (stripCount != 0);
}

void saCnkDrawStripNormalUV(s16 *strips, s32 stripCount, s32 doubleSided) {
    s32 verticesLeft;
    s16 vertexIndex;
    s16 u;
    s16 v;
    s32 passesLeft;
    s16 *cursor;
    s16 stripsLeft;
    s16 signedCount;

    if ((s32)ChaoChunkUseAlternateStripState != 0) {
        gjSetTranslucentDepthMode();
        passesLeft = 2;
    } else {
        gjSetPunchThroughDepthMode();
        passesLeft = 1;
    }
    stripCount &= 0x3FFF;
    GXClearVtxDesc();
    GXSetVtxDesc(9, 3);
    GXSetVtxDesc(0xA, 3);
    GXSetVtxDesc(0xD, 1);
    do {
        stripsLeft = stripCount;
        cursor = strips;
    loop_5:
        signedCount = *cursor;
        cursor += 1;
        verticesLeft = signedCount;
        if (verticesLeft < 0) {
            verticesLeft = -verticesLeft;
            if ((doubleSided != 0) && ((s32)ChaoChunkUseAlternateStripState == 0)) {
                GXSetCullMode(0);
            } else if (passesLeft == 1) {
                GXSetCullMode(2);
            } else {
                GXSetCullMode(1);
            }
        } else if ((doubleSided != 0) && ((s32)ChaoChunkUseAlternateStripState == 0)) {
            GXSetCullMode(0);
        } else if (passesLeft == 1) {
            GXSetCullMode(1);
        } else {
            GXSetCullMode(2);
        }
        GXBegin(0x98, 0, (u16)verticesLeft);
    loop_19:
        vertexIndex = cursor[0];
        u = cursor[1];
        v = cursor[2];
        cursor += 3;
        GX_1u16_1(vertexIndex);
        GX_1u16_0(vertexIndex);
        GX_2u16(u, v);
        verticesLeft -= 1;
        if (verticesLeft != 0) {
            goto loop_19;
        }
        GXEnd();
        stripsLeft -= 1;
        if (stripsLeft != 0) {
            goto loop_5;
        }
        passesLeft -= 1;
    } while (passesLeft != 0);
}

void saCnkDrawStripNormalColorUV(s16 *strip, s32 stripCount, s32 doubleSided) {
    s32 verticesLeft;
    s16 vertexIndex;
    s16 u;
    s16 v;
    s16 signedCount;
    s16 unused;


    stripCount &= 0x3FFF;
    GXClearVtxDesc();
    GXSetVtxDesc(9, 3);
    GXSetVtxDesc(0xA, 3);
    GXSetVtxDesc(0xB, 3);
    GXSetVtxDesc(0xD, 1);
    do {
        signedCount = *strip;
        strip += 1;
        verticesLeft = saCnkSetStripCullMode(signedCount, doubleSided);
        GXBegin(0x98, 0, (u16)verticesLeft);
        do {
            vertexIndex = strip[0];
            u = strip[1];
            v = strip[2];
            strip += 3;
            GX_1u16_1(vertexIndex);
            GX_1u16_0(vertexIndex);
            GX_1u16_2(vertexIndex);
            GX_2u16(u, v);
        } while (--verticesLeft != 0);
        GXEnd();
        stripCount -= 1;
    } while (stripCount != 0);
}

s16 saCnkSetStripCullMode(s16 signedCount, s32 doubleSided) {
    if (signedCount < 0) {
        signedCount = -signedCount;
        if (doubleSided != 0) {
            GXSetCullMode(0);
        } else {
            GXSetCullMode(2);
        }
    } else if (doubleSided != 0) {
        GXSetCullMode(0);
    } else {
        GXSetCullMode(1);
    }
    return signedCount;
}

void saCnkDrawStripNormal(s16 *strip, s32 stripCount, s32 doubleSided) {
    s32 verticesLeft;
    s16 vertexIndex;
    s16 signedCount;


    stripCount &= 0x3FFF;
    GXClearVtxDesc();
    GXSetVtxDesc(9, 3);
    GXSetVtxDesc(0xA, 3);
    do {
        signedCount = *strip;
        strip += 1;
        verticesLeft = saCnkSetStripCullMode(signedCount, doubleSided);
        GXBegin(0x98, 0, (u16)verticesLeft);
        do {
            vertexIndex = *strip;
            strip += 3;
            GX_1u16_1(vertexIndex);
            GX_1u16_0(vertexIndex);
        } while (--verticesLeft != 0);
        GXEnd();
        stripCount -= 1;
    } while (stripCount != 0);
}

void saCnkSetTexCoordGen(GXTexCoordID dst, GXTexGenType type, GXTexGenSrc src, u32 matrix)
{
    GXSetTexCoordGen2( dst ,  type ,  src , matrix,  FALSE ,  GX_PTIDENTITY );
}


void saCnkSetAlphaOffset(f32 offset) {
    alChunkAlphaOffset = offset;
}

void saCnkReadTextureCommand(s32 flags, s32 textureWord) {
    GXTexWrapMode wrapT;
    GXTexWrapMode wrapS;

    wrapT = 1;
    wrapS = 1;
    if (flags & 0x2000) {
        wrapS = 0;
    } else if (flags & 0x8000) {
        wrapS = 2;
    }
    if (flags & 0x1000) {
        wrapT = 0;
    } else if (flags & 0x4000) {
        wrapT = 2;
    }
    saCnkLoadTexture(textureWord & 0x1FFF, wrapS, wrapT, 0);
}

void saCnkResetTextureCache(void) {
    ChaoChunkTextureCacheState.word = -1;
    ChaoChunkTextureCacheState.half = -1;
}
