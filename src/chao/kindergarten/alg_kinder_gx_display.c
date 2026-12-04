#include "assets/ChaoStgKinder/alg_kinder_gx_display.inc"

#include "chao/kindergarten/kindergarten.h"

const GXColor KinderTexturedMenuFogColor = {
ASSET_KinderTexturedMenuFogColor
};
const GXColor KinderSolidMenuFogColor = {
ASSET_KinderSolidMenuFogColor
};


void AL_KinderSetMenuTexcoordGen(int coord, int type, int source, u32 matrix)
{
    GXSetTexCoordGen2( coord ,  type ,  source , matrix,  0 ,  125 );
}

// Set the menu transform and configure GX for textured, vertex-colored quads.
void AL_KinderBeginTexturedMenuDraw(void)
{
    struct {
        Mtx rows;
    } __attribute__((aligned(8))) transform;
    f32 ratio;
    PSMTXIdentity(transform.rows);
    ratio = ninjaProjectionState.aspect / ((f32)ginjaVideoMode->fbWidth / (f32)ginjaVideoMode->efbHeight);
    transform.rows[0][0] = -ninjaProjectionState.inverseHeightScale * ratio;
    {
        f32 centerX = 0.5f * (f32)ginjaVideoMode->fbWidth;
        centerX *= ninjaProjectionState.inverseHeightScale;
        transform.rows[0][2] = ratio * centerX;
    }
    transform.rows[1][1] = ninjaProjectionState.inverseHeightScale;
    {
        f32 centerY = 0.5f * (f32) - (s32)ginjaVideoMode->xfbHeight;
        centerY *= ninjaProjectionState.inverseHeightScale;
        transform.rows[1][2] = centerY;
    }
    GXLoadPosMtxImm(transform.rows, 0);
    GXSetCurrentMtx(0);
    GXSetNumChans(1);
    GXSetChanCtrl(GX_COLOR0A0, GX_DISABLE, GX_SRC_REG, GX_SRC_VTX, 0, GX_DF_NONE, GX_AF_NONE);
    GXClearVtxDesc();
    GXSetVtxDesc(GX_VA_POS, GX_DIRECT);
    GXSetVtxDesc(GX_VA_CLR0, GX_DIRECT);
    GXSetVtxDesc(GX_VA_TEX0, GX_DIRECT);
    GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_POS, GX_POS_XYZ, GX_F32, 0);
    GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_TEX0, GX_TEX_ST, GX_F32, 0);
    GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_CLR0, GX_CLR_RGBA, GX_RGBA8, 0);
    GXSetNumTexGens(1);
    AL_KinderSetMenuTexcoordGen(GX_TEXCOORD0, GX_TG_MTX3X4, GX_TG_TEX0, 60);
    GXSetNumTevStages(1);
    GXSetTevOp(GX_TEVSTAGE0, GX_MODULATE);
    GXSetTevOrder(GX_TEVSTAGE0, GX_TEXCOORD0, GX_TEXMAP0, GX_COLOR0A0);
    GXSetAlphaCompare(GX_ALWAYS, 0, GX_AOP_AND, GX_ALWAYS, 255);
    GXSetFog(GX_FOG_NONE, 0.0f, 10.0f, 0.0f, 10000.0f, KinderTexturedMenuFogColor);
}

void AL_KinderFinishTexturedMenuDraw(void) {
}
// Write one pair of texture coordinates to the GX FIFO.
void AL_KinderRectangleVertexTexcoord(float u, float v) {
    *(volatile float *)0xCC008000 = u;
    *(volatile float *)0xCC008000 = v;
}
// Draw a quad using texture coordinates stored in units of 1/4096.
void AL_KinderDrawTexturedRectangle(const MenuRectangle *rectangle, u32 color)
{
    f32 depth = -1.0f;
    f32 left = depth * rectangle->left;
    f32 right = depth * rectangle->right;
    f32 top = depth * rectangle->top;
    f32 bottom = depth * rectangle->bottom;
    f32 u0 = (1.0f / 4096.0f) * rectangle->u0;
    f32 u1 = (1.0f / 4096.0f) * rectangle->u1;
    f32 v0 = (1.0f / 4096.0f) * rectangle->v0;
    f32 v1 = (1.0f / 4096.0f) * rectangle->v1;
    gjSetTranslucentDepthMode();
    GXBegin(GX_QUADS, GX_VTXFMT0, 4);
    AL_KinderRectangleVertexPosition(left, bottom, depth);
    AL_KinderRectangleVertexColor(color);
    AL_KinderRectangleVertexTexcoord(u0, v1);
    AL_KinderRectangleVertexPosition(left, top, depth);
    AL_KinderRectangleVertexColor(color);
    AL_KinderRectangleVertexTexcoord(u0, v0);
    AL_KinderRectangleVertexPosition(right, top, depth);
    AL_KinderRectangleVertexColor(color);
    AL_KinderRectangleVertexTexcoord(u1, v0);
    AL_KinderRectangleVertexPosition(right, bottom, depth);
    AL_KinderRectangleVertexColor(color);
    AL_KinderRectangleVertexTexcoord(u1, v1);
    AL_KinderFinishRectangle();
}
// Draw the rectangles in order with a shared vertex color.
void AL_KinderDrawMenuRectangles(const MenuRectangle *base, int count, u32 color) {
    int i;
    for (i = 0; i < count; base++, i++) AL_KinderDrawTexturedRectangle(base, color);
}
// Offset each rectangle on screen while retaining its texture coordinates.
void AL_KinderDrawOffsetMenuRectangles(const MenuRectangle *base, s32 count, u32 color, s32 x, s32 y)
{
    s32 i;
    for (i = 0; i < count; i++) {
        MenuRectangle rectangle;
        rectangle.left = base->left + x;
        rectangle.right = base->right + x;
        rectangle.top = base->top + y;
        rectangle.bottom = base->bottom + y;
        rectangle.u0 = base->u0;
        rectangle.u1 = base->u1;
        rectangle.v0 = base->v0;
        rectangle.v1 = base->v1;
        AL_KinderDrawTexturedRectangle(&rectangle, color);
        base++;
    }
}
// Tile each rectangle in rows and columns using its own width and height.
void AL_KinderDrawMenuRectangleGrid(const MenuRectangle *base, s32 count, u32 color, s32 columns, s32 rows)
{
    s32 i;
    s32 j;
    s32 k;
    for (i = 0; i < count; i++) {
        MenuRectangle rectangle;
        s32 width = base->right - base->left;
        s32 height = base->bottom - base->top;
        rectangle = *base;
        for (j = 0; j < rows; j++) {
            for (k = 0; k < columns; k++) {
                AL_KinderDrawTexturedRectangle(&rectangle, color);
                rectangle.left += width;
                rectangle.right += width;
            }
            rectangle.left = base->left;
            rectangle.right = base->right;
            rectangle.top += height;
            rectangle.bottom += height;
        }
        base++;
    }
}
// Tile each rectangle starting at its translated upper-left corner.
void AL_KinderDrawOffsetMenuRectangleGrid(const MenuRectangle *base, s32 count, u32 color, s32 columns, s32 rows, s32 x, s32 y)
{
    s32 i;
    s32 j;
    s32 k;
    for (i = 0; i < count; i++) {
        MenuRectangle rectangle;
        s32 width = base->right - base->left;
        s32 height = base->bottom - base->top;
        rectangle.left = base->left + x;
        rectangle.right = base->right + x;
        rectangle.top = base->top + y;
        rectangle.bottom = base->bottom + y;
        rectangle.u0 = base->u0;
        rectangle.u1 = base->u1;
        rectangle.v0 = base->v0;
        rectangle.v1 = base->v1;
        for (j = 0; j < rows; j++) {
            for (k = 0; k < columns; k++) {
                AL_KinderDrawTexturedRectangle(&rectangle, color);
                rectangle.left += width;
                rectangle.right += width;
            }
            rectangle.left = base->left + x;
            rectangle.right = base->right + x;
            rectangle.top += height;
            rectangle.bottom += height;
        }
        base++;
    }
}
// Adjust screen and texture coordinates by the supplied fraction of each delta.
void AL_KinderDrawInterpolatedMenuRectangles(const MenuRectangle *base, const MenuRectangle *delta, s32 count, u32 color, s32 fraction)
{
    s32 i;
    for (i = 0; i < count; i++) {
        MenuRectangle rectangle;
        rectangle.left = base->left + (fraction * delta->left) / 16;
        rectangle.right = base->right + (fraction * delta->right) / 16;
        rectangle.top = base->top + (fraction * delta->top) / 16;
        rectangle.bottom = base->bottom + (fraction * delta->bottom) / 16;
        rectangle.u0 = base->u0 + (fraction * delta->u0) / 16;
        rectangle.u1 = base->u1 + (fraction * delta->u1) / 16;
        rectangle.v0 = base->v0 + (fraction * delta->v0) / 16;
        rectangle.v1 = base->v1 + (fraction * delta->v1) / 16;
        AL_KinderDrawTexturedRectangle(&rectangle, color);
        base++;
        delta++;
    }
}
// Set the menu transform and configure GX to draw with vertex color alone.
void AL_KinderBeginSolidMenuDraw(void)
{
    struct {
        Mtx rows;
    } __attribute__((aligned(8))) transform;
    f32 ratio;
    PSMTXIdentity(transform.rows);
    ratio = ninjaProjectionState.aspect / ((f32)ginjaVideoMode->fbWidth / (f32)ginjaVideoMode->efbHeight);
    transform.rows[0][0] = -ninjaProjectionState.inverseHeightScale * ratio;
    {
        f32 centerX = 0.5f * (f32)ginjaVideoMode->fbWidth;
        centerX *= ninjaProjectionState.inverseHeightScale;
        transform.rows[0][2] = ratio * centerX;
    }
    transform.rows[1][1] = ninjaProjectionState.inverseHeightScale;
    {
        f32 centerY = 0.5f * (f32) - (s32)ginjaVideoMode->xfbHeight;
        centerY *= ninjaProjectionState.inverseHeightScale;
        transform.rows[1][2] = centerY;
    }
    GXLoadPosMtxImm(transform.rows, 0);
    GXSetCurrentMtx(0);
    GXSetNumChans(1);
    GXSetChanCtrl(GX_COLOR0A0, GX_DISABLE, GX_SRC_VTX, GX_SRC_VTX, 0, GX_DF_NONE, GX_AF_NONE);
    GXClearVtxDesc();
    GXSetVtxDesc(GX_VA_POS, GX_DIRECT);
    GXSetVtxDesc(GX_VA_CLR0, GX_DIRECT);
    GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_POS, GX_POS_XYZ, GX_F32, 0);
    GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_CLR0, GX_CLR_RGBA, GX_RGBA8, 0);
    GXSetNumTexGens(0);
    GXSetNumTevStages(1);
    GXSetTevOrder(GX_TEVSTAGE0, GX_TEXCOORD_NULL, GX_TEXMAP_NULL, GX_COLOR0A0);
    GXSetTevColorIn(GX_TEVSTAGE0, GX_CC_ZERO, GX_CC_RASC, GX_CC_ONE, GX_CC_ZERO);
    GXSetTevColorOp(GX_TEVSTAGE0, GX_TEV_ADD, GX_TB_ZERO, GX_CS_SCALE_1, GX_TRUE, GX_TEVPREV);
    GXSetTevAlphaIn(GX_TEVSTAGE0, GX_CA_ZERO, GX_CA_RASA, GX_CA_KONST, GX_CA_ZERO);
    GXSetTevAlphaOp(GX_TEVSTAGE0, GX_TEV_ADD, GX_TB_ZERO, GX_CS_SCALE_1, GX_TRUE, GX_TEVPREV);
    GXSetAlphaCompare(GX_ALWAYS, 0, GX_AOP_AND, GX_ALWAYS, 255);
    GXSetFog(GX_FOG_NONE, 0.0f, 10.0f, 0.0f, 10000.0f, KinderSolidMenuFogColor);
}

void AL_KinderFinishSolidMenuDraw(void) {
}
// Write a three-component position to the GX FIFO.
void AL_KinderRectangleVertexPosition(float x, float y, float z) {
    *(volatile float *)0xCC008000 = x;
    *(volatile float *)0xCC008000 = y;
    *(volatile float *)0xCC008000 = z;
}

void AL_KinderRectangleVertexColor(u32 color) {
    *(volatile u32 *)0xCC008000 = color;
}

void AL_KinderFinishRectangle(void) {
}
// Emit four depth-scaled corners with the same vertex color.
void AL_KinderDrawSolidRectangle(u32 color, float left, float right, float top, float bottom, float depth) {
    left *= depth;
    right *= depth;
    top *= depth;
    bottom *= depth;
    GXBegin(0x80, 0, 4);
    AL_KinderRectangleVertexPosition(left, bottom, depth);
    AL_KinderRectangleVertexColor(color);
    AL_KinderRectangleVertexPosition(left, top, depth);
    AL_KinderRectangleVertexColor(color);
    AL_KinderRectangleVertexPosition(right, top, depth);
    AL_KinderRectangleVertexColor(color);
    AL_KinderRectangleVertexPosition(right, bottom, depth);
    AL_KinderRectangleVertexColor(color);
    AL_KinderFinishRectangle();
}
// Translate the current matrix to a menu point using the framebuffer size and depth.
void AL_KinderTranslateToMenuPoint(float x, float y, float depth) {
    float scale;
    float horizontal;
    float center;
    horizontal = ninjaProjectionState.aspect / ((float)ginjaVideoMode->fbWidth / ginjaVideoMode->efbHeight);
    scale = depth * ninjaProjectionState.inverseHeightScale;
    center = 0.5f * ginjaVideoMode->fbWidth;
    njTranslate(0, scale * __fmsubs(center, horizontal, x), scale * __fnmsubs(0.5f, (f32)ginjaVideoMode->xfbHeight, y), depth);
}
