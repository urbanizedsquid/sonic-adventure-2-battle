/** Draw animated sprite frames as textured quads in screen space or facing the camera in the world. */

#include "assets/main/ninja_billboard_draw.inc"

#include <MAIN/ninja_billboard_draw_local.h>

/** Use a frame's sprite pivot and atlas bounds to place and texture the quad at the requested depth. */
void gjDrawScreenBillboard(const NJS_SPRITE *sprite, s32 animationIndex, f32 depth, u32 attributes)
{
    NJS_TEXANIM *animation;
    f32 originX;
    f32 originY;
    f32 projectedDepth;
    f32 leftOffset;
    f32 topOffset;
    f32 rightOffset;
    f32 bottomOffset;
    f32 u0;
    f32 v0;
    f32 u1;
    f32 v1;
    f32 screenScaleX;
    f32 screenScaleY;
    f32 swapU;
    f32 swapV;
    f32 cosine;
    f32 topY;
    f32 sine;
    f32 leftCos;
    f32 rightCos;
    f32 rightX;
    f32 leftSin;
    f32 rightSin;
    f32 bottomY;
    f32 topSin;
    f32 topCos;
    f32 bottomSin;
    f32 bottomCos;
    f32 firstX;
    f32 firstY;
    f32 secondX;
    f32 secondY;
    f32 thirdX;
    f32 thirdY;
    f32 fourthX;
    f32 fourthY;
    s32 centerX;
    s32 centerY;
    u32 packedColor;

    packedColor = -1U;
    njSetTexture(sprite->tlist);
    animation = &sprite->tanim[animationIndex];
    njSetTextureNum((u32)animation->texid);
    if (attributes & NJD_SPRITE_COLOR) {
        NJS_ARGB color = ginjaMaterialColorOffset;
        packedColor = ((u32)(255.0f * color.b) << 8) |
                      (((u32)(255.0f * color.g) << 16) |
                       ((u32)(255.0f * color.a) | ((u32)(255.0f * color.r) << 24)));
    }
    gjLoadScreenDrawMatrix();
    if (attributes & NJD_SPRITE_ALPHA) {
        gjInitTranslucentTexturePrimitive();
    } else {
        gjInitOpaqueTexturePrimitive();
    }
    GXBegin(GX_TRIANGLESTRIP, GX_VTXFMT0, 4);
    if (depth < -1.0f) {
        projectedDepth = depth;
    } else {
        projectedDepth = -1.0f;
    }
    u0 = (1.0f / 256.0f) * (f32)animation->u1;
    v0 = (1.0f / 256.0f) * (f32)animation->v1;
    u1 = (1.0f / 256.0f) * (f32)animation->u2;
    v1 = (1.0f / 256.0f) * (f32)animation->v2;
    if (attributes & NJD_SPRITE_HFLIP) {
        swapU = u0;
        u0 = u1;
        u1 = swapU;
    }
    if (attributes & NJD_SPRITE_VFLIP) {
        swapV = v0;
        v0 = v1;
        v1 = swapV;
    }
    screenScaleX = _nj_screen_.ax;
    screenScaleY = _nj_screen_.ay;

    centerX = animation->cx;
    leftOffset = screenScaleX * ((f32)-centerX * sprite->sx);
    centerY = animation->cy;
    topOffset = screenScaleY * ((f32)-centerY * sprite->sy);
    rightOffset = screenScaleX * (sprite->sx * (f32)(animation->sx - centerX));
    bottomOffset = screenScaleY * (sprite->sy * (f32)(animation->sy - centerY));
    originX = sprite->p.x;
    originY = sprite->p.y;

    if (attributes & NJD_SPRITE_ANGLE) {
        sine = njSin(sprite->ang);
        cosine = njCos(sprite->ang);
        leftCos = leftOffset * cosine;
        topSin = topOffset * sine;
        firstX = originX + (leftCos - topSin);
        leftSin = leftOffset * sine;
        topCos = topOffset * cosine;
        firstY = originY + (leftSin + topCos);
        bottomSin = bottomOffset * sine;
        secondX = originX + (leftCos - bottomSin);
        bottomCos = bottomOffset * cosine;
        secondY = originY + (leftSin + bottomCos);
        rightCos = rightOffset * cosine;
        thirdX = originX + (rightCos - topSin);
        rightSin = rightOffset * sine;
        thirdY = originY + (rightSin + topCos);
        fourthX = originX + (rightCos - bottomSin);
        fourthY = originY + (rightSin + bottomCos);
    } else {
        firstX = leftOffset + originX;
        topY = topOffset + originY;
        firstY = topY;
        secondX = firstX;
        bottomY = bottomOffset + originY;
        secondY = bottomY;
        rightX = rightOffset + originX;
        thirdX = rightX;
        thirdY = topY;
        fourthX = rightX;
        fourthY = bottomY;
    }

    gjEmitBillboardPosition(firstX * projectedDepth, firstY * projectedDepth, projectedDepth);
    gjEmitBillboardColor(packedColor);
    gjEmitBillboardTexCoord(u0, v0);
    gjEmitBillboardPosition(secondX * projectedDepth, secondY * projectedDepth, projectedDepth);
    gjEmitBillboardColor(packedColor);
    gjEmitBillboardTexCoord(u0, v1);
    gjEmitBillboardPosition(thirdX * projectedDepth, thirdY * projectedDepth, projectedDepth);
    gjEmitBillboardColor(packedColor);
    gjEmitBillboardTexCoord(u1, v0);
    gjEmitBillboardPosition(fourthX * projectedDepth, fourthY * projectedDepth, projectedDepth);
    gjEmitBillboardColor(packedColor);
    gjEmitBillboardTexCoord(u1, v1);
    gjEndBillboardVertices();
    gjEndScreenPrimitive();
}

void gjEndBillboardVertices(void) {

}

void gjEmitBillboardTexCoord(f32 x, f32 y)
{
    volatile f32 *fifo = (volatile f32 *)0xCC008000u;
    *fifo = x;
    *fifo = y;
}


void gjEmitBillboardColor(u32 value) { volatile u32 *fifo = (volatile u32 *)0xCC008000u;
    *fifo = value; }

void gjEmitBillboardPosition(f32 x, f32 y, f32 z)
{
    volatile f32 *fifo = (volatile f32 *)0xCC008000u;
    *fifo = x;
    *fifo = y;
    *fifo = z;
}

// Project the world sprite and draw its animated texture facing the camera.
void gjDrawWorldBillboard(const NJS_SPRITE *sprite, s32 animationIndex, u32 attributes)
{
    NJS_VECTOR viewPosition;
    NJS_TEXTURE_VTX vertices[4];
    NJS_ARGB color;
    NJS_POINT2 screenScale;
    NJS_TEXANIM *animation;
    f32 projectedDepth;
    f32 projectionScale;
    f32 leftOffset;
    f32 rightOffset;
    f32 topOffset;
    f32 bottomOffset;
    NJS_POINT2 rotation;
    f32 u0;
    f32 v0;
    f32 u1;
    f32 v1;
    f32 originX;
    f32 originY;
    s16 centerX;
    s16 centerY;
    u32 packedColor;

    packedColor = -1U;
    njCalcPoint(NULL, &sprite->p, &viewPosition);
    njSetTexture(sprite->tlist);
    animation = &sprite->tanim[animationIndex];
    njSetTextureNum((u32)animation->texid);
    if (attributes & NJD_SPRITE_COLOR) {
        color = ginjaMaterialColorOffset;
        packedColor = ((u32)(255.0f * color.b) << 8) |
                      (((u32)(255.0f * color.g) << 16) |
                       ((u32)(255.0f * color.a) | ((u32)(255.0f * color.r) << 24)));
    }
    gjLoadScreenDrawMatrix();
    if (attributes & NJD_SPRITE_ALPHA) {
        gjInitTranslucentTexturePrimitive();
    } else {
        gjInitOpaqueTexturePrimitive();
    }
    GXBegin(GX_TRIANGLESTRIP, GX_VTXFMT0, 4);
    if (viewPosition.z < -1.0f) {
        projectedDepth = viewPosition.z;
    } else {
        projectedDepth = -1.0f;
    }

    u0 = (1.0f / 256.0f) * (f32)animation->u1;
    v0 = (1.0f / 256.0f) * (f32)animation->v1;
    u1 = (1.0f / 256.0f) * (f32)animation->u2;
    v1 = (1.0f / 256.0f) * (f32)animation->v2;
    if (attributes & NJD_SPRITE_HFLIP) {
        f32 swapU = u0;
        u0 = u1;
        u1 = swapU;
    }
    if (attributes & NJD_SPRITE_VFLIP) {
        f32 swapV = v0;
        v0 = v1;
        v1 = swapV;
    }

    projectionScale = _nj_screen_.dist / -projectedDepth;
    screenScale.x = _nj_screen_.ax;
    screenScale.y = _nj_screen_.ay;
    originX = _nj_screen_.cx + (projectionScale * (viewPosition.x * screenScale.x));
    originY = _nj_screen_.cy + (projectionScale * (-viewPosition.y * screenScale.y));

    centerX = animation->cx;
    leftOffset = projectionScale * ((f32)-centerX * sprite->sx);
    rightOffset = projectionScale * (sprite->sx * (f32)(animation->sx - centerX));
    centerY = animation->cy;
    topOffset = projectionScale * ((f32)-centerY * sprite->sy);
    bottomOffset = projectionScale * (sprite->sy * (f32)(animation->sy - centerY));

    if (attributes & NJD_SPRITE_ANGLE) {
        rotation.y = njSin(sprite->ang);
        rotation.x = njCos(sprite->ang);
        vertices[0].x = originX + screenScale.x *
            (leftOffset * rotation.x - topOffset * rotation.y);
        vertices[0].y = originY + screenScale.y *
            (leftOffset * rotation.y + topOffset * rotation.x);
        vertices[1].x = originX + screenScale.x *
            (leftOffset * rotation.x - bottomOffset * rotation.y);
        vertices[1].y = originY + screenScale.y *
            (leftOffset * rotation.y + bottomOffset * rotation.x);
        vertices[2].x = originX + screenScale.x *
            (rightOffset * rotation.x - topOffset * rotation.y);
        vertices[2].y = originY + screenScale.y *
            (rightOffset * rotation.y + topOffset * rotation.x);
        vertices[3].x = originX + screenScale.x *
            (rightOffset * rotation.x - bottomOffset * rotation.y);
        vertices[3].y = originY + screenScale.y *
            (rightOffset * rotation.y + bottomOffset * rotation.x);
    } else {
        vertices[0].x = originX + (leftOffset * screenScale.x);
        vertices[0].y = originY + (topOffset * screenScale.y);
        vertices[1].x = vertices[0].x;
        vertices[1].y = originY + (bottomOffset * screenScale.y);
        vertices[2].x = originX + (rightOffset * screenScale.x);
        vertices[2].y = vertices[0].y;
        vertices[3].x = vertices[2].x;
        vertices[3].y = vertices[1].y;
    }

    gjEmitBillboardPosition(vertices[0].x * projectedDepth,
                vertices[0].y * projectedDepth, projectedDepth);
    vertices[0].col = packedColor;
    gjEmitBillboardColor(vertices[0].col);
    gjEmitBillboardTexCoord(u0, v0);
    gjEmitBillboardPosition(vertices[1].x * projectedDepth,
                vertices[1].y * projectedDepth, projectedDepth);
    vertices[1].col = packedColor;
    gjEmitBillboardColor(vertices[1].col);
    gjEmitBillboardTexCoord(u0, v1);
    gjEmitBillboardPosition(vertices[2].x * projectedDepth,
                vertices[2].y * projectedDepth, projectedDepth);
    vertices[2].col = packedColor;
    gjEmitBillboardColor(vertices[2].col);
    gjEmitBillboardTexCoord(u1, v0);
    gjEmitBillboardPosition(vertices[3].x * projectedDepth,
                vertices[3].y * projectedDepth, projectedDepth);
    vertices[3].col = packedColor;
    gjEmitBillboardColor(vertices[3].col);
    gjEmitBillboardTexCoord(u1, v1);
    gjEndBillboardVertices();
    gjEndScreenPrimitive();
}

#include <MAIN/ninja_chunk_motion_local.h>

/* Preserve the motion/shape arguments and select the Original draw callback. */
void njCnkDrawDirectShapeMotion(NJS_CNK_OBJECT *object, NJS_MOTION *motion, NJS_MOTION *shape, f32 frame)
{
    njDrawChunkShapeMotionCallback(object, motion, shape, frame, njCnkDrawDirectModel);
}

void njCnkDrawDirectShapeMotionLink(NJS_CNK_OBJECT *object, NJS_MOTION_LINK *motion, NJS_MOTION_LINK *shape, f32 frame)
{
    njDrawChunkShapeMotionLinkCallback(object, motion, shape, frame, njCnkDrawDirectModel);
}

void njCnkDrawCachedShapeMotionLink(NJS_CNK_OBJECT *object, NJS_MOTION_LINK *motion, NJS_MOTION_LINK *shape, f32 frame)
{
    njDrawChunkShapeMotionLinkCallback(object, motion, shape, frame, njCnkCacheDrawModel);
}

void njCnkDrawCachedShapeMotion(NJS_CNK_OBJECT *object, NJS_MOTION *motion, NJS_MOTION *shape, f32 frame)
{
    njDrawChunkShapeMotionCallback(object, motion, shape, frame, njCnkCacheDrawModel);
}

void njCnkCacheDrawShapeMotionCallback(NJS_CNK_OBJECT *object, NJS_MOTION *motion, NJS_MOTION *shape, f32 frame)
{
    njDrawChunkShapeMotionObjectCallback(object, motion, shape, frame, njCnkCacheDrawModel);
}

#include <sa2b_types.h>
#include <Dolphin/GX/GXFifo.h>
#include <MAIN/runtime_video.h>
#include <MAIN/ninja_point_hooks.h>
#include <samt/ninja/njmatrix.h>
#include <Dolphin/gx.h>
#include <Dolphin/OS/OSError.h>
#include <stl/stddef.h>

size_assert(NJS_POINT3, 12);
size_assert(NJS_MATRIX, 48);
static_assert(offsetof(NJS_POINT3, x) == 0);
static_assert(offsetof(NJS_POINT3, y) == 4);
static_assert(offsetof(NJS_POINT3, z) == 8);

extern NJS_MATRIX *_nj_current_matrix_ptr_;
extern u32 ginjaPointColorRgba;
extern const f32 ginjaPointSizeScale;

void gjApplyContextBlendMode(Int enabled);
void gjEndPointVertices(void);
void gjEmitPointColor(u32 color);
void gjEmitPointPosition(f32 x, f32 y, f32 z);

void gjBeginPointDraw(u32 argb)
{
    GXLoadPosMtxImm(_nj_current_matrix_ptr_->m, 0);
    GXSetCurrentMtx(0);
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
    gjApplyContextBlendMode(0);
    GXClearVtxDesc();
    GXSetVtxDesc(GX_VA_POS, GX_DIRECT);
    GXSetVtxDesc(GX_VA_CLR0, GX_DIRECT);
    GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_POS, GX_POS_XYZ, GX_F32, 0);
    GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_CLR0, GX_CLR_RGBA, GX_RGBA8, 0);
    ginjaPointColorRgba = ((argb & 0xFFFFFF) << 8) | (argb >> 24);
}

void gjEndPointDraw(void)
{
}

void gjDrawPoints(const NJS_POINT3 *points, s32 count, f32 size)
{
    GXSetPointSize((u8)(ginjaPointSizeScale * size), GX_TO_ZERO);
    GXBegin(GX_POINTS, GX_VTXFMT0, count);
    /* Original emits a point even when count is zero. */
    do {
        gjEmitPointPosition(points->x, points->y, points->z);
        gjEmitPointColor(ginjaPointColorRgba);
        ++points;
        --count;
    } while (count != 0);
    gjEndPointVertices();
}

void gjEndPointVertices(void)
{
}

void gjEmitPointColor(u32 color)
{
    GXWGFifo.u32 = color;
}


void gjEmitPointPosition(f32 x, f32 y, f32 z)
{
    GXWGFifo.f32 = x;
    GXWGFifo.f32 = y;
    GXWGFifo.f32 = z;
}

/* These default-driver hooks are genuine four-byte returns in Original. */
void njPointDriverBegin(int mode, unsigned int color, int flags)
{
}

void njPointDriverEnd(void)
{
}

void njPointDriverDraw(const void *point, int count, float size_x, float size_y)
{
}

/* The model is unused: Original returns only its second argument, unchanged. */
void *ds_CopyModelToBuffer(const void *model, void *buffer)
{
    return buffer;
}

u32 ds_GetModelBufferSize(const void *model)
{
    return 0;
}


void ds_DrawModelClip(void *model)
{
}

void njSetLegacyLightIntensity(f32 value0, f32 value1)
{
}

void njSetLegacyLightColor(f32 value0, f32 value1, f32 value2)
{
}

void njCommitLegacyDrawState(void)
{
}

/* This platform reports that the legacy fog-table entry points are unsupported. */
void njGenerateFogTable3(void *table, f32 start, f32 end)
{
    OSReport("njGenerateFogTable3 is not implemented.\n");
}

void njSetFogTable(void *table)
{
    OSReport("njSetFogTable is not implemented.\n");
}

u32 ginjaPointColorRgba ATTRIBUTE_ALIGN(8);

#include <samt/core.h>

const f32 ginjaPointSizeScale =
ASSET_ginjaPointSizeScale
;
