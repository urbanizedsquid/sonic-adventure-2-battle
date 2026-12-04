#include "assets/main/ninja_gx_primitives.inc"

#include "MAIN/ninja_draw_primitives_local.h"

const GXColor texturedQuadClearFogColor = {
ASSET_texturedQuadClearFogColor
};

void gjBeginTexturedQuadDraw(s32 blendEnabled)
{
    NJS_MATRIX matrix;
    GXColor fogColor;
    f32 inverseScale;
    f32 heightScale;
    f32 aspectScale;
    f32 horizontalOffset;
    f32 verticalOffset;

    PSMTXIdentity(matrix.m);
    heightScale = ninjaProjectionState.inverseHeightScale;

    aspectScale = ninjaProjectionState.aspect /
        ((f32)ginjaVideoMode->fbWidth / (f32)ginjaVideoMode->efbHeight);
    inverseScale = -heightScale;
    matrix.m[0][0] = inverseScale * aspectScale;
    horizontalOffset = 0.5f * (f32)ginjaVideoMode->fbWidth;
    horizontalOffset *= heightScale;
    matrix.m[0][2] = aspectScale * horizontalOffset;
    matrix.m[1][1] = inverseScale;
    verticalOffset = 0.5f * (f32)ginjaVideoMode->xfbHeight;
    verticalOffset *= heightScale;
    matrix.m[1][2] = verticalOffset;
    GXLoadPosMtxImm(matrix.m, GX_PNMTX0);
    GXSetCurrentMtx(GX_PNMTX0);
    GXSetNumChans(1);
    GXSetChanCtrl(GX_COLOR0A0, GX_FALSE, GX_SRC_REG, GX_SRC_VTX,
                  GX_LIGHT_NULL, GX_DF_NONE, GX_AF_NONE);
    GXClearVtxDesc();
    GXSetVtxDesc(GX_VA_POS, GX_DIRECT);
    GXSetVtxDesc(GX_VA_CLR0, GX_DIRECT);
    GXSetVtxDesc(GX_VA_TEX0, GX_DIRECT);
    GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_POS, GX_POS_XYZ, GX_F32, 0);
    GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_TEX0, GX_TEX_ST, GX_F32, 0);
    GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_CLR0, GX_CLR_RGBA, GX_RGBA8, 0);
    GXSetNumTexGens(1);
    gjSetQuadTexCoordGen(GX_TEXCOORD0, GX_TG_MTX3X4, GX_TG_TEX0, GX_IDENTITY);
    GXSetNumTevStages(1);
    GXSetTevOp(GX_TEVSTAGE0, GX_MODULATE);
    GXSetTevOrder(GX_TEVSTAGE0, GX_TEXCOORD0, GX_TEXMAP0, GX_COLOR0A0);
    fogColor = texturedQuadClearFogColor;
    GXSetFog(GX_FOG_NONE, 0.0f, 10.0f,
             0.0f, 10000.0f, fogColor);
    gjApplyContextBlendMode(blendEnabled);
    if (blendEnabled != 0) {
        gjSetTranslucentQuadBlendState();
    } else {
        gjSetOpaqueQuadBlendState();
    }
}

void gjSetQuadTexCoordGen(GXTexCoordID coordinate, GXTexGenType function,
                 GXTexGenSrc source, u32 matrix)
{
    GXSetTexCoordGen2( coordinate ,  function ,  source , matrix,  GX_FALSE ,  GX_PTIDENTITY );
}


void gjSetOpaqueQuadBlendState(void)
{
    gjSetOpaqueDepthMode();
}

void gjSetTranslucentQuadBlendState(void)
{
    NJS_CONTEXT *context = currentGinjaRenderContext;
    NJS_TEXSURFACE *texture = context->texture;

    if (!(context->tspparam & 0x04000000U) && texture != 0 &&
        (s32)texture->Type == 14) {
        gjSetPunchThroughDepthMode();
    } else {
        gjSetTranslucentDepthMode();
    }
}

void gjEndScreenTextureQuad(void) { }

void gjDrawTexturedQuad(const NJS_QUAD_TEXTURE *quad, f32 depth)
{
    f32 inverseDepth;
    f32 left;
    f32 right;
    f32 top;
    f32 bottom;

    GXBegin(GX_QUADS, GX_VTXFMT0, 4);
    inverseDepth = -1.0f / depth;
    left = quad->x1 * inverseDepth;
    right = quad->x2 * inverseDepth;
    top = quad->y1 * inverseDepth;
    bottom = quad->y2 * inverseDepth;
    gjEmitQuadPosition(left, top, inverseDepth);
    gjEmitQuadColor(ginjaQuadColorRgba[0]);
    gjEmitQuadTexCoord(quad->u1, quad->v2);
    gjEmitQuadPosition(left, bottom, inverseDepth);
    gjEmitQuadColor(ginjaQuadColorRgba[0]);
    gjEmitQuadTexCoord(quad->u1, quad->v1);
    gjEmitQuadPosition(right, bottom, inverseDepth);
    gjEmitQuadColor(ginjaQuadColorRgba[0]);
    gjEmitQuadTexCoord(quad->u2, quad->v1);
    gjEmitQuadPosition(right, top, inverseDepth);
    gjEmitQuadColor(ginjaQuadColorRgba[0]);
    gjEmitQuadTexCoord(quad->u2, quad->v2);
    gjEndTexturedQuad();
}

void gjEndTexturedQuad(void) { }

void gjEmitQuadTexCoord(f32 u, f32 v)
{
    GX_WRITE_F32(u);
    GX_WRITE_F32(v);
}

void gjEmitQuadColor(u32 color)
{
    GX_WRITE_U32(color);
}

void gjEmitQuadPosition(f32 x, f32 y, f32 z)
{
    GX_WRITE_F32(x);
    GX_WRITE_F32(y);
    GX_WRITE_F32(z);
}

void gjSetQuadTextureAndColor(s32 index, u32 color)
{
    gjSetQuadColor(color);
    gjSetQuadTextureIndex(index);
}

void gjSetQuadTextureIndex(s32 index)
{
    gjLoadContextTexture(index, 0, 0, 0);
}

void gjSetQuadColor(u32 argb)
{
    ginjaQuadColorRgba[0] = ((argb & 0x00FFFFFFU) << 8) |
                    ((argb & 0xFF000000U) >> 24);
}

void gjEndFrameTimerReset(void) { }

void gjBeginFrameTimerReset(void) { }

void gjResetFrameTimerChannel(u32 value) { }

void gjSetFrameTimerTicks(u32 value) { }

void gjBeginColoredStrip(s32 blendEnabled)
{
    GXLoadPosMtxImm(_nj_current_matrix_ptr_->m, GX_PNMTX0);
    GXSetCurrentMtx(GX_PNMTX0);
    GXSetNumChans(1);
    GXSetChanCtrl(GX_COLOR0A0, GX_FALSE, GX_SRC_VTX, GX_SRC_VTX,
                  GX_LIGHT_NULL, GX_DF_NONE, GX_AF_NONE);
    GXSetNumTexGens(0);
    GXSetTevOrder(GX_TEVSTAGE0, GX_TEXCOORD_NULL, GX_TEXMAP_NULL, GX_COLOR0A0);
    GXSetNumTevStages(1);
    GXSetTevColorIn(GX_TEVSTAGE0, GX_CC_ZERO, GX_CC_RASC, GX_CC_ONE, GX_CC_ZERO);
    GXSetTevColorOp(GX_TEVSTAGE0, GX_TEV_ADD, GX_TB_ZERO, GX_CS_SCALE_1,
                    GX_TRUE, GX_TEVPREV);
    GXSetTevAlphaIn(GX_TEVSTAGE0, GX_CA_ZERO, GX_CA_RASA, GX_CA_KONST, GX_CA_ZERO);
    GXSetTevAlphaOp(GX_TEVSTAGE0, GX_TEV_ADD, GX_TB_ZERO, GX_CS_SCALE_1,
                    GX_TRUE, GX_TEVPREV);
    gjApplyContextBlendMode(blendEnabled);
    GXClearVtxDesc();
    GXSetVtxDesc(GX_VA_POS, GX_DIRECT);
    GXSetVtxDesc(GX_VA_CLR0, GX_DIRECT);
    GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_POS, GX_POS_XYZ, GX_F32, 0);
    GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_CLR0, GX_CLR_RGBA, GX_RGBA8, 0);
}

void gjEndUntexturedPolygon(void) { }

void gjEmitColoredStrip(const NJS_POLYGON_VTX *vertices, s32 count)
{
    s32 i;
    GXBegin(GX_TRIANGLESTRIP, GX_VTXFMT0, (u16)count);
    for (i = 0; i < count; ++i) {
        u32 color;
        gjEmitStripPosition(vertices->x, vertices->y, vertices->z);
        color = vertices->col;
        gjEmitStripColor((color & 0x00FF0000) >> 16,
                    (color & 0x0000FF00) >> 8,
                    color & 0x000000FF,
                         (color & 0xFF000000) >> 24);
        ++vertices;
    }
    gjEndColoredStripVertices();
}

void gjEndColoredStripVertices(void) { }

void gjEmitStripColor(u8 red, u8 green, u8 blue, u8 alpha)
{
    GX_WRITE_U8(red);
    GX_WRITE_U8(green);
    GX_WRITE_U8(blue);
    GX_WRITE_U8(alpha);
}

void gjEmitStripPosition(f32 x, f32 y, f32 z)
{
    GX_WRITE_F32(x);
    GX_WRITE_F32(y);
    GX_WRITE_F32(z);
}

void gjDrawColoredStrip(const NJS_POLYGON_VTX *vertices, s32 count, s32 blendEnabled)
{
    gjBeginColoredStrip(blendEnabled);
    gjEmitColoredStrip(vertices, count);
    gjEndUntexturedPolygon();
}

u32 ginjaQuadColorRgba[2];
