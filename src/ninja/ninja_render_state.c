/** Set GX state for Ninja's immediate-mode screen and world primitives. */

#include <sa2b_types.h>
#include <stl/stddef.h>
#include <Dolphin/gx.h>
#include <samt/ninja/njmatrix.h>

extern NJS_MATRIX *_nj_current_matrix_ptr_;

#include <MAIN/ninja_projection.h>
#include <Dolphin/mtx.h>
#include <samt/ninja/njcontext.h>
#include <samt/ninja/njtexture.h>

/* GX uses the same current matrix, projection and texture context as Ninja. */
typedef char render_context_size_assert[sizeof(NJS_CONTEXT) == 0x2C ? 1 : -1];
typedef char render_texture_assert[offsetof(NJS_CONTEXT, texture) == 8 ? 1 : -1];
typedef char render_tsp_assert[offsetof(NJS_CONTEXT, tspparam) == 0xC ? 1 : -1];
typedef char render_bank_assert[offsetof(NJS_CONTEXT, bank) == 0x18 ? 1 : -1];
typedef char render_surface_size_assert[sizeof(NJS_TEXSURFACE) == 0x20 ? 1 : -1];
typedef char render_width_assert[offsetof(NJS_TEXSURFACE, nWidth) == 0xC ? 1 : -1];
typedef char render_height_assert[offsetof(NJS_TEXSURFACE, nHeight) == 0x10 ? 1 : -1];
typedef char render_flags_assert[offsetof(NJS_TEXSURFACE, fSurfaceFlags) == 0x18 ? 1 : -1];
typedef char render_pixels_assert[offsetof(NJS_TEXSURFACE, pSurface) == 0x1C ? 1 : -1];
typedef char render_texobj_size_assert[sizeof(GXTexObj) == 0x20 ? 1 : -1];

typedef char render_projection_size_assert[sizeof(NinjaProjection) == 0x58 ? 1 : -1];
typedef char render_aspect_assert[offsetof(NinjaProjection, aspect) == 0x4C ? 1 : -1];
typedef char render_scale_assert[offsetof(NinjaProjection, inverseHeightScale) == 0x54 ? 1 : -1];
typedef char render_matrix_size_assert[sizeof(Mtx) == 0x30 ? 1 : -1];
typedef char render_fb_width_assert[offsetof(GXRenderModeObj, fbWidth) == 4 ? 1 : -1];
typedef char render_efb_height_assert[offsetof(GXRenderModeObj, efbHeight) == 6 ? 1 : -1];
typedef char render_xfb_height_assert[offsetof(GXRenderModeObj, xfbHeight) == 8 ? 1 : -1];

extern NinjaProjection ninjaProjectionState;
extern GXRenderModeObj *ginjaVideoMode;
extern NJS_CONTEXT *currentGinjaRenderContext;
extern GXTexObj ginjaContextMapTextureObject;
void gjApplyContextBlendMode(Int enabled);
void gjSetOpaqueDepthMode(void);
void gjSetPunchThroughDepthMode(void);
void gjSetTranslucentDepthMode(void);

void gjSetColorPrimitiveVertexFormat(void);
void gjSetTexturePrimitiveVertexFormat(void);
void gjSetPrimitiveColorChannels(s32 channels);
void gjSetOpaquePrimitiveBlendState(void);
void gjSetTranslucentPrimitiveBlendState(void);
void gjSetUntexturedPrimitiveTev(void);
void gjSetTexturedPrimitiveTev(void);
void gjDisablePrimitiveTexCoords(void);
void gjEnablePrimitiveTexCoords(void);
void gjSetPrimitiveTexCoordGen(GXTexCoordID coordinate, GXTexGenType type,
                 GXTexGenSrc source, u32 matrix);

/** Place screen-space primitives using the current display dimensions and projection aspect. */
void gjLoadScreenDrawMatrix(void)
{
    Mtx matrix;
    f32 horizontal;
    f32 inverseHeightScale;

    PSMTXIdentity(matrix);
    inverseHeightScale = ninjaProjectionState.inverseHeightScale;
    horizontal = ninjaProjectionState.aspect /
        ((f32)ginjaVideoMode->fbWidth / (f32)ginjaVideoMode->efbHeight);
    matrix[0][0] = -inverseHeightScale * horizontal;
    matrix[0][2] = horizontal * (0.5f *
        (f32)ginjaVideoMode->fbWidth * inverseHeightScale);
    matrix[1][1] = inverseHeightScale;
    matrix[1][2] = 0.5f * (f32) - (s32)ginjaVideoMode->xfbHeight *
        inverseHeightScale;
    GXLoadPosMtxImm(matrix, 0);
    GXSetCurrentMtx(0);
}

void gjLoadCurrentNinjaMatrix(void)
{
    GXLoadPosMtxImm(_nj_current_matrix_ptr_->m, 0);
}

void gjInitOpaqueColorPrimitive(void)
{
    gjSetOpaquePrimitiveBlendState();
    gjSetColorPrimitiveVertexFormat();
}

void gjInitTranslucentColorPrimitive(void)
{
    gjSetTranslucentPrimitiveBlendState();
    gjSetColorPrimitiveVertexFormat();
}

void gjInitOpaqueTexturePrimitive(void)
{
    gjSetOpaquePrimitiveBlendState();
    gjSetTexturePrimitiveVertexFormat();
}

void gjInitTranslucentTexturePrimitive(void)
{
    gjSetTranslucentPrimitiveBlendState();
    gjSetTexturePrimitiveVertexFormat();
}

void gjEndScreenPrimitive(void)
{
}

/** Bind the current texture with Ninja's wrap flags and, for indexed pixels, its selected palette bank. */
void gjLoadContextTexMap(void)
{
    NJS_CONTEXT *context = currentGinjaRenderContext;
    NJS_TEXSURFACE *surface = context->texture;
    GXBool mipmap;
    u32 flags;
    GXTexWrapMode wrapV;
    GXTexWrapMode wrapU;

    mipmap = (surface->fSurfaceFlags & NJD_SURFACEFLAGS_MIPMAPED) ?
        GX_TRUE : GX_FALSE;
    flags = context->tspparam;
    wrapV = GX_REPEAT;
    wrapU = GX_REPEAT;

    if (flags & 0x10000) {
        wrapU = GX_CLAMP;
    } else if (flags & 0x40000) {
        wrapU = GX_MIRROR;
    }
    if (flags & 0x8000) {
        wrapV = GX_CLAMP;
    } else if (flags & 0x20000) {
        wrapV = GX_MIRROR;
    }
    if (surface->fSurfaceFlags & NJD_SURFACEFLAGS_PALETTIZED) {
        GXInitTexObjCI(&ginjaContextMapTextureObject, surface->pSurface,
            (u16)surface->nWidth, (u16)surface->nHeight,
            (GXCITexFmt)surface->Type, wrapU, wrapV, mipmap,
                       context->bank);
    } else {
        GXInitTexObj(&ginjaContextMapTextureObject, surface->pSurface,
            (u16)surface->nWidth, (u16)surface->nHeight,
                     (GXTexFmt)surface->Type, wrapU, wrapV, mipmap);
    }
    GXLoadTexObj(&ginjaContextMapTextureObject, GX_TEXMAP0);
}

void gjSetColorPrimitiveVertexFormat(void)
{
    GXClearVtxDesc();
    GXSetVtxDesc(GX_VA_POS, GX_DIRECT);
    GXSetVtxDesc(GX_VA_CLR0, GX_DIRECT);
    GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_POS, GX_POS_XYZ, GX_F32, 0);
    GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_CLR0, GX_CLR_RGBA, GX_RGBA8, 0);
    gjSetPrimitiveColorChannels(1);
    gjSetUntexturedPrimitiveTev();
    gjDisablePrimitiveTexCoords();
}

void gjSetTexturePrimitiveVertexFormat(void)
{
    GXClearVtxDesc();
    GXSetVtxDesc(GX_VA_POS, GX_DIRECT);
    GXSetVtxDesc(GX_VA_CLR0, GX_DIRECT);
    GXSetVtxDesc(GX_VA_TEX0, GX_DIRECT);
    GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_POS, GX_POS_XYZ, GX_F32, 0);
    GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_CLR0, GX_CLR_RGBA, GX_RGBA8, 0);
    GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_TEX0, GX_TEX_ST, GX_F32, 0);
    gjSetPrimitiveColorChannels(1);
    gjSetTexturedPrimitiveTev();
    gjEnablePrimitiveTexCoords();
}

void gjSetPrimitiveColorChannels(s32 channels)
{
    GXSetNumChans(channels);
    GXSetChanCtrl(GX_COLOR0A0, GX_FALSE, GX_SRC_REG, GX_SRC_VTX,
        GX_LIGHT_NULL, GX_DF_NONE, GX_AF_NONE);
    if (channels == 2) {
        GXSetChanCtrl(GX_COLOR1A1, GX_FALSE, GX_SRC_REG, GX_SRC_VTX,
            GX_LIGHT_NULL, GX_DF_NONE, GX_AF_NONE);
    }
}

void gjSetOpaquePrimitiveBlendState(void)
{
    gjApplyContextBlendMode(0);
    gjSetOpaqueDepthMode();
}

void gjSetTranslucentPrimitiveBlendState(void)
{
    NJS_TEXSURFACE *surface = currentGinjaRenderContext->texture;

    gjApplyContextBlendMode(1);
    GXSetAlphaCompare(GX_GREATER, 0, GX_AOP_AND, GX_ALWAYS, 255);
    if (!(currentGinjaRenderContext->tspparam & 0x04000000) && surface &&
        (s32)surface->Type == 14) {
        gjSetPunchThroughDepthMode();
    } else {
        gjSetTranslucentDepthMode();
    }
}

void gjSetUntexturedPrimitiveTev(void)
{
    GXSetNumTevStages(1);
    GXSetTevOp(GX_TEVSTAGE0, GX_PASSCLR);
    GXSetTevOrder(GX_TEVSTAGE0, GX_TEXCOORD_NULL, GX_TEXMAP_NULL, GX_COLOR0A0);
}

void gjSetTexturedPrimitiveTev(void)
{
    GXSetNumTevStages(1);
    GXSetTevOp(GX_TEVSTAGE0, GX_MODULATE);
    GXSetTevOrder(GX_TEVSTAGE0, GX_TEXCOORD0, GX_TEXMAP0, GX_COLOR0A0);
    gjLoadContextTexMap();
}

void gjDisablePrimitiveTexCoords(void)
{
    GXSetNumTexGens(0);
}

void gjEnablePrimitiveTexCoords(void)
{
    GXSetNumTexGens(1);
    gjSetPrimitiveTexCoordGen(GX_TEXCOORD0, GX_TG_MTX3X4, GX_TG_TEX0, GX_IDENTITY);
}

void gjSetPrimitiveTexCoordGen(GXTexCoordID coordinate, GXTexGenType type,
                 GXTexGenSrc source, u32 matrix)
{
    GXSetTexCoordGen2( coordinate ,  type ,  source , matrix,  GX_FALSE ,  GX_PTIDENTITY );
}


GXTexObj ginjaContextMapTextureObject;
