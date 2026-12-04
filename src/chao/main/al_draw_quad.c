#include "assets/ChaoMain/al_draw_quad.inc"

#include "sa2b_types.h"
#include <include/chao/shared/al_draw_quad.h>
#include "Dolphin/GX/GXGeometry.h"
#include "Dolphin/GX/GXLight.h"
#include "Dolphin/GX/GXTev.h"
#include "Dolphin/GX/GXTexture.h"
#include "Dolphin/GX/GXPixel.h"
#include "Dolphin/GX/GXTransform.h"
#include "Dolphin/mtx.h"
#include "Dolphin/GX/GXHardware.h"
static void GXPosition3f32(f32, f32, f32);
static void GXColor4u8(u8, u8, u8, u8);
static void GXTexCoord2f32(f32, f32);
static void GXEnd(void);
#include "samt/sonic/camera.h"
#include <stddef.h>

typedef struct ChaoQuadWork {
    ChaoQuadTexture *texture;
    GXTexObj object;
} ChaoQuadWork;

size_assert(ChaoQuadWork, 0x24);
size_assert(ChaoQuadTexture, 0x24);
size_assert(GXColor, 4);
size_assert(camposwk, 0x40);
static_assert(offsetof(camposwk, pos) == 0);

GXColor alQuadMaterialColor = {
ASSET_alQuadMaterialColor
};

f32 alQuadProjectionClipDistances[9] = {
ASSET_alQuadProjectionClipDistances
};

s32 alQuadDrawMode;
extern const camposwk *pCameraLocations[4];
#include <MAIN/camera_position_api.h>

extern f32 tanf(f32 angle);

Angle njGetCurrentFov(void);
void gjSetOpaqueDepthMode(void);
void gjSetTranslucentDepthMode(void);
void gjRestoreDepthMode(void);
static void GXSetTexCoordGen(GXTexCoordID destination, GXTexGenType function,
                             GXTexGenSrc source, u32 matrix);
void AL_DrawTextureQuadWork(ChaoQuadWork *, void *, s16, s16, f32, f32, f32, f32, f32);

__declspec(weak) const GXColor alDepthClearTransparentColor = {0, 0, 0, 0};

extern const f32 chaoQuadDepthClearLeftExtent;
extern const f32 chaoQuadDepthClearBottomExtent;
extern const f32 al_draw_quad_float_zero;
extern const f32 al_draw_quad_float_one;
extern const f32 chaoQuadAtlasUvUnitScale;
extern const f32 al_draw_texture_quad_work_float_half;

void AL_ProjectQuadPoint(const NJS_POINT3 *screen, NJS_POINT3 *world)
{
    f32 viewScale;
    f32 depth;

    depth = screen->z;
    viewScale = (-depth * tanf((f32)(NJM_ANG_RAD((f64)(njGetCurrentFov() / 2))))) / 320.0f;
    world->x = (screen->x - 320.0f) * viewScale;
    world->y = ((240.0f - screen->y) * viewScale) +
               pCameraLocations[CurrentCameraNumber]->pos.y;
    world->z = depth + pCameraLocations[CurrentCameraNumber]->pos.z;
}

void AL_ResetQuadColor(void)
{
    alQuadMaterialColor.a = 0xFF;
    alQuadMaterialColor.r = 0xFF;
    alQuadMaterialColor.g = 0xFF;
    alQuadMaterialColor.b = 0xFF;
}

void AL_SetQuadColor(f32 alpha, f32 red, f32 green, f32 blue)
{
    u8 *channels = (u8 *)&alQuadMaterialColor;

    channels[offsetof(GXColor, a)] = (u8)(s32)(255.0f * alpha);
    channels[offsetof(GXColor, r)] = (u8)(s32)(255.0f * red);
    channels[offsetof(GXColor, g)] = (u8)(s32)(255.0f * green);
    channels[offsetof(GXColor, b)] = (u8)(s32)(255.0f * blue);
}

void AL_ResetQuadDrawState(void)
{
    alQuadDrawMode = 0;
}

void AL_ClearQuadDepth(f32 depth)
{
    GXColor clearColor = alDepthClearTransparentColor;
    Mtx matrix;
    f32 worldLeft;
    f32 worldRight;
    f32 worldTop;
    f32 worldBottom;
    f32 viewScale;
    u8 alpha;
    u8 blue;
    u8 green;

    GXSetZMode(1U, GX_ALWAYS, 1U);
    GXSetZCompLoc(1U);
    GXSetColorUpdate(0U);
    GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_POS, GX_POS_XYZ, GX_F32, 0U);
    GXClearVtxDesc();
    GXSetVtxDesc(GX_VA_POS, GX_DIRECT);
    GXSetVtxDesc(GX_VA_CLR0, GX_DIRECT);
    GXSetNumChans(1U);
    GXSetChanCtrl(GX_COLOR0A0, 0U, GX_SRC_VTX, GX_SRC_VTX, 0U, GX_DF_NONE, GX_AF_NONE);
    GXSetNumTexGens(0U);
    GXSetNumTevStages(1U);
    GXSetTevOp(GX_TEVSTAGE0, GX_PASSCLR);
    GXSetTevOrder(GX_TEVSTAGE0, GX_TEXCOORD_NULL, GX_TEXMAP_NULL, GX_COLOR0A0);
    PSMTXIdentity(matrix);
    GXLoadPosMtxImm(matrix, 0U);
    GXSetCurrentMtx(0U);
    viewScale = ((depth / alQuadProjectionClipDistances[0]) *
                 tanf((f32)(NJM_ANG_RAD((f64)(njGetCurrentFov() / 2))))) / 320.0f;
    worldLeft = chaoQuadDepthClearLeftExtent * viewScale;
    worldRight = 320.0f * viewScale;
    worldTop = 240.0f * viewScale;
    worldBottom = chaoQuadDepthClearBottomExtent * viewScale;
    GXBegin(GX_QUADS, GX_VTXFMT0, 4U);
    GXPosition3f32(worldLeft, worldTop, depth);
    GXColor4u8(clearColor.r, green = clearColor.g, blue = clearColor.b, alpha = clearColor.a);
    GXPosition3f32(worldRight, worldTop, depth);
    GXColor4u8(clearColor.r, green, blue, alpha);
    GXPosition3f32(worldRight, worldBottom, depth);
    GXColor4u8(clearColor.r, green, blue, alpha);
    GXPosition3f32(worldLeft, worldBottom, depth);
    GXColor4u8(clearColor.r, green, blue, alpha);
    GXEnd();
    GXSetColorUpdate(1U);
    gjRestoreDepthMode();
}

void AL_DrawColorQuad(GXColor color, f32 left, f32 top, f32 right, f32 bottom, f32 depth)
{
    Mtx matrix;
    f32 worldLeft;
    f32 worldTop;
    f32 worldRight;
    f32 worldBottom;
    f32 viewScale;
    f32 projectedScale;
    f32 worldDepth;

    GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_POS, GX_POS_XYZ, GX_F32, 0U);
    GXClearVtxDesc();
    GXSetVtxDesc(GX_VA_POS, GX_DIRECT);
    GXSetVtxDesc(GX_VA_CLR0, GX_DIRECT);
    GXSetNumChans(1U);
    GXSetChanCtrl(GX_COLOR0A0, 0U, GX_SRC_VTX, GX_SRC_VTX, 0U, GX_DF_NONE, GX_AF_NONE);
    GXSetNumTexGens(0U);
    GXSetNumTevStages(1U);
    GXSetTevOp(GX_TEVSTAGE0, GX_PASSCLR);
    GXSetTevOrder(GX_TEVSTAGE0, GX_TEXCOORD_NULL, GX_TEXMAP_NULL, GX_COLOR0A0);
    if (color.a == 0xFF) {
        gjSetOpaqueDepthMode();
    } else {
        gjSetTranslucentDepthMode();
    }
    switch (alQuadDrawMode) {
    case 0:
        GXSetBlendMode(GX_BM_BLEND, GX_BL_SRCALPHA, GX_BL_INVSRCALPHA, GX_LO_NOOP);
        break;
    case 1:
        GXSetBlendMode(GX_BM_BLEND, GX_BL_ONE, GX_BL_ONE, GX_LO_NOOP);
        break;
    }
    PSMTXIdentity(matrix);
    GXLoadPosMtxImm(matrix, 0U);
    GXSetCurrentMtx(0U);
    if (depth >= al_draw_quad_float_zero) {
        worldDepth = alQuadProjectionClipDistances[0] +
            ((alQuadProjectionClipDistances[1] - alQuadProjectionClipDistances[0]) / (al_draw_quad_float_one + depth));
    } else {
        worldDepth = alQuadProjectionClipDistances[1] + depth;
    }
    viewScale = ((worldDepth / alQuadProjectionClipDistances[0]) *
                 tanf((f32)(NJM_ANG_RAD((f64)(njGetCurrentFov() / 2)))));
    projectedScale = viewScale / 320.0f;
    worldLeft = (left - 320.0f) * projectedScale;
    worldRight = (right - 320.0f) * projectedScale;
    worldTop = (240.0f - top) * projectedScale;
    worldBottom = (240.0f - bottom) * projectedScale;
    GXBegin(GX_QUADS, GX_VTXFMT0, 4U);
    GXPosition3f32(worldLeft, worldTop, worldDepth);
    GXColor4u8(color.r, color.g, color.b, color.a);
    GXPosition3f32(worldRight, worldTop, worldDepth);
    GXColor4u8(color.r, color.g, color.b, color.a);
    GXPosition3f32(worldRight, worldBottom, worldDepth);
    GXColor4u8(color.r, color.g, color.b, color.a);
    GXPosition3f32(worldLeft, worldBottom, worldDepth);
    GXColor4u8(color.r, color.g, color.b, color.a);
    GXEnd();
}

void AL_DrawTextureQuad(ChaoQuadTexture *texture, f32 left, f32 top, f32 right, f32 bottom, f32 depth)
{
    f32 worldLeft;
    f32 worldTop;
    f32 worldRight;
    f32 worldBottom;
    f32 uLeft;
    f32 uRight;
    f32 vTop;
    f32 vBottom;
    f32 viewScale;
    f32 projectedScale;
    f32 worldDepth;
    ChaoQuadTexture *descriptor;
    NJS_TEXMANAGE *manage;
    NJS_TEXSYSTEM *system;
    NJS_TEXSURFACE *surface;
    GXBool mipmap;

    {
        ChaoQuadWork localWork;
        localWork.texture = texture;
        manage = (NJS_TEXMANAGE *)texture->tlist->textures[texture->texIndex].texaddr;
        system = manage->texsys;
        surface = &system->texsurface;
        mipmap = (surface->fSurfaceFlags & NJD_SURFACEFLAGS_MIPMAPED) ? GX_TRUE : GX_FALSE;
        if (surface->fSurfaceFlags & NJD_SURFACEFLAGS_PALETTIZED) {
            GXInitTexObjCI(&localWork.object, surface->pSurface,
                           (u16)surface->nWidth, (u16)surface->nHeight,
                           (GXCITexFmt)surface->Type, GX_REPEAT, GX_REPEAT,
                           mipmap, manage->bank);
        } else {
            GXInitTexObj(&localWork.object, surface->pSurface,
                         (u16)surface->nWidth, (u16)surface->nHeight,
                         (GXTexFmt)surface->Type, GX_REPEAT, GX_REPEAT, mipmap);
        }
        GXLoadTexObj(&localWork.object, GX_TEXMAP0);
        descriptor = localWork.texture;
    }
    GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_POS, GX_POS_XYZ, GX_F32, 0U);
    GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_TEX0, GX_TEX_ST, GX_F32, 0U);
    GXClearVtxDesc();
    GXSetVtxDesc(GX_VA_POS, GX_DIRECT);
    GXSetVtxDesc(GX_VA_TEX0, GX_DIRECT);
    GXSetNumChans(1U);
    GXSetChanCtrl(GX_COLOR0A0, 0U, GX_SRC_REG, GX_SRC_REG, 0U, GX_DF_NONE, GX_AF_NONE);
    GXSetChanMatColor(GX_COLOR0A0, alQuadMaterialColor);
    GXSetChanAmbColor(GX_COLOR0A0, alQuadMaterialColor);
    GXSetNumTexGens(1U);
    GXSetTexCoordGen(GX_TEXCOORD0, GX_TG_MTX3X4, GX_TG_TEX0, 0x3CU);
    GXSetNumTevStages(1U);
    GXSetTevOp(GX_TEVSTAGE0, GX_MODULATE);
    GXSetTevOrder(GX_TEVSTAGE0, GX_TEXCOORD0, GX_TEXMAP0, GX_COLOR0A0);
    gjSetTranslucentDepthMode();
    switch (alQuadDrawMode) {
    case 0:
        GXSetBlendMode(GX_BM_BLEND, GX_BL_SRCALPHA, GX_BL_INVSRCALPHA, GX_LO_NOOP);
        break;
    case 1:
        GXSetBlendMode(GX_BM_BLEND, GX_BL_ONE, GX_BL_ONE, GX_LO_NOOP);
        break;
    }
    {
        Mtx matrix;
        PSMTXIdentity(matrix);
        GXLoadPosMtxImm(matrix, 0U);
        GXSetCurrentMtx(0U);
    }
    uLeft = chaoQuadAtlasUvUnitScale * descriptor->uLeft;
    uRight = chaoQuadAtlasUvUnitScale * descriptor->uRight;
    vTop = chaoQuadAtlasUvUnitScale * descriptor->vTop;
    vBottom = chaoQuadAtlasUvUnitScale * descriptor->vBottom;
    if (depth >= al_draw_quad_float_zero) {
        worldDepth = alQuadProjectionClipDistances[0] +
            ((alQuadProjectionClipDistances[1] - alQuadProjectionClipDistances[0]) / (al_draw_quad_float_one + depth));
    } else {
        worldDepth = alQuadProjectionClipDistances[1] + depth;
    }
    viewScale = ((worldDepth / alQuadProjectionClipDistances[0]) *
                 tanf((f32)(NJM_ANG_RAD((f64)(njGetCurrentFov() / 2)))));
    projectedScale = viewScale / 320.0f;
    worldLeft = (left - 320.0f) * projectedScale;
    worldRight = (right - 320.0f) * projectedScale;
    worldTop = (240.0f - top) * projectedScale;
    worldBottom = (240.0f - bottom) * projectedScale;
    GXBegin(GX_QUADS, GX_VTXFMT0, 4U);
    GXPosition3f32(worldLeft, worldTop, worldDepth);
    GXTexCoord2f32(uLeft, vTop);
    GXPosition3f32(worldRight, worldTop, worldDepth);
    GXTexCoord2f32(uRight, vTop);
    GXPosition3f32(worldRight, worldBottom, worldDepth);
    GXTexCoord2f32(uRight, vBottom);
    GXPosition3f32(worldLeft, worldBottom, worldDepth);
    GXTexCoord2f32(uLeft, vBottom);
    GXEnd();
}

void AL_DrawTextureQuadWork(ChaoQuadWork *work, void *unused, s16 anchorX, s16 anchorY,
                 f32 x, f32 y, f32 depth, f32 scaleX, f32 scaleY)
{
    f32 width;
    f32 height;
    NJS_POINT2 scale;
    f32 uLeft;
    f32 uRight;
    f32 vTop;
    f32 vBottom;
    f32 left;
    f32 top;
    f32 right;
    f32 bottom;
    f32 worldLeft;
    f32 worldRight;
    f32 worldTop;
    f32 worldBottom;
    f32 viewScale;
    f32 projectedScale;
    ChaoQuadTexture *texture;

    texture = work->texture;
    GXLoadTexObj(&work->object, GX_TEXMAP0);
    GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_POS, GX_POS_XYZ, GX_F32, 0U);
    GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_TEX0, GX_TEX_ST, GX_F32, 0U);
    GXClearVtxDesc();
    GXSetVtxDesc(GX_VA_POS, GX_DIRECT);
    GXSetVtxDesc(GX_VA_TEX0, GX_DIRECT);
    GXSetNumChans(1U);
    GXSetChanCtrl(GX_COLOR0A0, 0U, GX_SRC_REG, GX_SRC_REG, 0U, GX_DF_NONE, GX_AF_NONE);
    GXSetChanMatColor(GX_COLOR0A0, alQuadMaterialColor);
    GXSetChanAmbColor(GX_COLOR0A0, alQuadMaterialColor);
    GXSetNumTexGens(1U);
    GXSetTexCoordGen(GX_TEXCOORD0, GX_TG_MTX3X4, GX_TG_TEX0, 0x3CU);
    GXSetNumTevStages(1U);
    GXSetTevOp(GX_TEVSTAGE0, GX_MODULATE);
    GXSetTevOrder(GX_TEVSTAGE0, GX_TEXCOORD0, GX_TEXMAP0, GX_COLOR0A0);
    gjSetTranslucentDepthMode();
    switch (alQuadDrawMode) {
    case 0:
        GXSetBlendMode(GX_BM_BLEND, GX_BL_SRCALPHA, GX_BL_INVSRCALPHA, GX_LO_NOOP);
        break;
    case 1:
        GXSetBlendMode(GX_BM_BLEND, GX_BL_ONE, GX_BL_ONE, GX_LO_NOOP);
        break;
    }
    {
        Mtx matrix;

        PSMTXIdentity(matrix);
        GXLoadPosMtxImm(matrix, 0U);
        GXSetCurrentMtx(0U);
    }
    scale.x = scaleX;
    scale.y = scaleY;
    width = texture->width * scale.x;
    height = texture->height * scale.y;
    if (texture->normalizedUV != 0) {
        uLeft = texture->uLeft;
        uRight = texture->uRight;
        vTop = texture->vTop;
        vBottom = texture->vBottom;
    } else {
        uLeft = chaoQuadAtlasUvUnitScale * texture->uLeft;
        uRight = chaoQuadAtlasUvUnitScale * texture->uRight;
        vTop = chaoQuadAtlasUvUnitScale * texture->vTop;
        vBottom = chaoQuadAtlasUvUnitScale * texture->vBottom;
    }
    if (depth >= al_draw_quad_float_zero) {
        depth = alQuadProjectionClipDistances[0] +
            ((alQuadProjectionClipDistances[1] - alQuadProjectionClipDistances[0]) / (al_draw_quad_float_one + depth));
    } else {
        depth = alQuadProjectionClipDistances[1] + depth;
    }
    switch (anchorX) {
    case 0:
        left = -((al_draw_texture_quad_work_float_half * width) - x);
        break;
    case 1:
        left = x - width;
        break;
    default:
        left = x;
        break;
    }
    right = left + width;
    switch (anchorY) {
    case 0:
        top = -((al_draw_texture_quad_work_float_half * height) - y);
        break;
    case 1:
        top = y - height;
        break;
    default:
        top = y;
        break;
    }
    bottom = top + height;
    viewScale = ((depth / alQuadProjectionClipDistances[0]) *
                 tanf((f32)(NJM_ANG_RAD((f64)(njGetCurrentFov() / 2)))));
    projectedScale = viewScale / 320.0f;
    worldLeft = (left - 320.0f) * projectedScale;
    worldRight = (right - 320.0f) * projectedScale;
    worldTop = (240.0f - top) * projectedScale;
    worldBottom = (240.0f - bottom) * projectedScale;
    GXBegin(GX_QUADS, GX_VTXFMT0, 4U);
    GXPosition3f32(worldLeft, worldTop, depth);
    GXTexCoord2f32(uLeft, vTop);
    GXPosition3f32(worldRight, worldTop, depth);
    GXTexCoord2f32(uRight, vTop);
    GXPosition3f32(worldRight, worldBottom, depth);
    GXTexCoord2f32(uRight, vBottom);
    GXPosition3f32(worldLeft, worldBottom, depth);
    GXTexCoord2f32(uLeft, vBottom);
    GXEnd();
}

void AL_DrawTextureQuadEx(ChaoQuadTexture *texture, f32 x, f32 y, f32 depth, f32 scaleX, f32 scaleY,
                          void *unused, s16 anchorX, s16 anchorY)
{
    NJS_TEXMANAGE *manage;
    NJS_TEXSYSTEM *system;
    NJS_TEXSURFACE *surface;
    GXBool mipmap;
    ChaoQuadWork localWork;

    localWork.texture = texture;
    manage = (NJS_TEXMANAGE *)texture->tlist->textures[texture->texIndex].texaddr;
    system = manage->texsys;
    surface = &system->texsurface;
    mipmap = (surface->fSurfaceFlags & NJD_SURFACEFLAGS_MIPMAPED) ? GX_TRUE : GX_FALSE;
    if (surface->fSurfaceFlags & NJD_SURFACEFLAGS_PALETTIZED) {
        GXInitTexObjCI(&localWork.object, surface->pSurface,
                       (u16)surface->nWidth, (u16)surface->nHeight,
                       (GXCITexFmt)surface->Type, GX_REPEAT, GX_REPEAT,
                       mipmap, manage->bank);
    } else {
        GXInitTexObj(&localWork.object, surface->pSurface,
                     (u16)surface->nWidth, (u16)surface->nHeight,
                     (GXTexFmt)surface->Type, GX_REPEAT, GX_REPEAT, mipmap);
    }
    AL_DrawTextureQuadWork(&localWork, unused, anchorX, anchorY, x, y, depth, scaleX, scaleY);
}

void AL_DrawTextureQuadDefault(ChaoQuadTexture *texture, f32 x, f32 y, f32 depth, s16 anchorX, s16 anchorY)
{
    AL_DrawTextureQuadEx(texture, x, y, depth, al_draw_quad_float_one, al_draw_quad_float_one, NULL, anchorX, anchorY);
}

const f32 chaoQuadDepthClearLeftExtent =
ASSET_lbl_60_rodata_98DC
;
const f32 chaoQuadDepthClearBottomExtent =
ASSET_lbl_60_rodata_98E0
;
const f32 al_draw_quad_float_zero =
ASSET_al_draw_quad_float_zero
;
const f32 al_draw_quad_float_one =
ASSET_al_draw_quad_float_one
;
const f32 chaoQuadAtlasUvUnitScale =
ASSET_al_draw_quad_float_values
;
const f32 al_draw_texture_quad_work_float_half =
ASSET_al_draw_texture_quad_work_float_half
;

static void GXEnd(void)
{
}

static void GXSetTexCoordGen(GXTexCoordID destination, GXTexGenType function,
                             GXTexGenSrc source, u32 matrix)
{
    GXSetTexCoordGen2( destination ,  function ,  source , matrix,  FALSE ,  GX_PTIDENTITY );
}


static void GXColor4u8(const u8 r, const u8 g, const u8 b, const u8 a)
{
    GXWGFifo.u8 = r;
    GXWGFifo.u8 = g;
    GXWGFifo.u8 = b;
    GXWGFifo.u8 = a;
}

static void GXPosition3f32(f32 x, f32 y, f32 z)
{
    GXWGFifo.f32 = x;
    GXWGFifo.f32 = y;
    GXWGFifo.f32 = z;
}

static void GXTexCoord2f32(const f32 u, const f32 v)
{
    GXWGFifo.f32 = u;
    GXWGFifo.f32 = v;
}

