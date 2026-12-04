#include <MAIN/ninja_geometry_local.h>
// Treat the directions as parallel when the absolute normalized dot product exceeds 0.975.
s32 NinjaDirectionsNearlyParallel(const NJS_LINE *a, const NJS_LINE *b)
{
    f32 lengthB = sqrtf(b->vz * b->vz + (b->vx * b->vx + b->vy * b->vy));
    f32 lengthA = sqrtf(a->vz * a->vz + (a->vx * a->vx + a->vy * a->vy));
    f32 lengthProduct = lengthA * lengthB;
    f32 dot = a->vz * b->vz + (a->vx * b->vx + a->vy * b->vy);
    if (fabsf__Ff(dot / lengthProduct) > 0.975f) return 1;
    return 0;
}

#include "assets/main/ninja_matrix_translatio.inc"

#include <samt/core.h>

#include <MAIN/ninja_geometry_local.h>
#include <MAIN/ninja_overlap_local.h>
#include <ninja/ninja_geometry_matrix_local.h>

/* Use paired products to combine the XYZ offsets with the current matrix basis and update the translation column. */
asm void njTranslateCurrentXYZ(f32 x, f32 y, f32 z)
{
    nofralloc

    lfs         fp0, NinjaCurrentTranslationOne
    lis         r4, _nj_current_matrix_ptr_@ha
    ps_merge00  fp6, fp1, fp2
    addi        r4, r4, _nj_current_matrix_ptr_@l
    ps_merge00  fp7, fp3, fp0
    lwz         r5, 0x0(r4)
    psq_l       fp0, 0x0(r5), 0, 0
    psq_l       fp1, 0x8(r5), 0, 0
    psq_l       fp2, 0x10(r5), 0, 0
    ps_mul      fp8, fp0, fp6
    psq_l       fp3, 0x18(r5), 0, 0
    ps_mul      fp10, fp2, fp6
    psq_l       fp4, 0x20(r5), 0, 0
    psq_l       fp5, 0x28(r5), 0, 0
    ps_mul      fp12, fp4, fp6
    ps_madd     fp8, fp1, fp7, fp8
    ps_madd     fp10, fp3, fp7, fp10
    ps_madd     fp12, fp5, fp7, fp12
    ps_sum0     fp9, fp8, fp8, fp8
    ps_sum0     fp11, fp10, fp10, fp10
    ps_sum0     fp13, fp12, fp12, fp12
    psq_st      fp9, 0xc(r5), 1, 0
    psq_st      fp11, 0x1c(r5), 1, 0
    psq_st      fp13, 0x2c(r5), 1, 0
    blr
}

/* The axis-rotation kernels expect sine and cosine in fp1 and fp2. Keep this private two-register return convention without a stack frame. */
asm void njLookupSinCosPair(Angle angle)
{
    nofralloc

    lis         r5, njSinCosTbl@ha
    addi        r5, r5, njSinCosTbl@l
    clrlslwi    r6, r3, 16, 3
    add         r6, r5, r6
    lfs         fp1, _njSinCosCache.sinValue(r6)
    lfs         fp2, _njSinCosCache.cosValue(r6)
    blr
}

/* Use the private sine and cosine result in fp1 and fp2 to rotate the Y and Z basis columns with paired products. */
asm void gjRotateCurrentMatrixX(Angle angle)
{
    nofralloc

    mflr        r4
    bl          njLookupSinCosPair
    mtlr        r4
    ps_merge00  fp9, fp1, fp2
    fneg        fp1, fp1
    ps_merge00  fp8, fp2, fp1
    lis         r4, _nj_current_matrix_ptr_@ha
    addi        r4, r4, _nj_current_matrix_ptr_@l
    lwz         r4, 0x0(r4)
    psq_l       fp0, 0x4(r4), 0, 0
    psq_l       fp1, 0x14(r4), 0, 0
    psq_l       fp2, 0x24(r4), 0, 0
    ps_muls0    fp3, fp8, fp0
    ps_madds1   fp0, fp9, fp0, fp3
    ps_muls0    fp3, fp8, fp1
    ps_madds1   fp1, fp9, fp1, fp3
    ps_muls0    fp3, fp8, fp2
    ps_madds1   fp2, fp9, fp2, fp3
    psq_st      fp0, 0x4(r4), 0, 0
    psq_st      fp1, 0x14(r4), 0, 0
    psq_st      fp2, 0x24(r4), 0, 0
    blr
}

/* Use the private sine and cosine result in fp1 and fp2 to rotate the X and Z basis columns with paired products. */
asm void gjRotateCurrentMatrixY(Angle angle)
{
    nofralloc

    mflr        r4
    bl          njLookupSinCosPair
    mtlr        r4
    ps_merge00  fp8, fp2, fp1
    fneg        fp1, fp1
    ps_merge00  fp9, fp1, fp2
    lis         r4, _nj_current_matrix_ptr_@ha
    addi        r4, r4, _nj_current_matrix_ptr_@l
    lwz         r4, 0x0(r4)
    lfs         fp0, 0x0(r4)
    lfs         fp1, 0x8(r4)
    lfs         fp2, 0x10(r4)
    lfs         fp3, 0x18(r4)
    lfs         fp4, 0x20(r4)
    lfs         fp5, 0x28(r4)
    ps_muls0    fp0, fp8, fp0
    ps_madds0   fp0, fp9, fp1, fp0
    ps_merge10  fp1, fp0, fp0
    stfs        fp0, 0x0(r4)
    stfs        fp1, 0x8(r4)
    ps_muls0    fp2, fp8, fp2
    ps_madds0   fp2, fp9, fp3, fp2
    ps_merge10  fp3, fp2, fp2
    stfs        fp2, 0x10(r4)
    stfs        fp3, 0x18(r4)
    ps_muls0    fp4, fp8, fp4
    ps_madds0   fp4, fp9, fp5, fp4
    ps_merge10  fp5, fp4, fp4
    stfs        fp4, 0x20(r4)
    stfs        fp5, 0x28(r4)
    blr
}

/* Use the private sine and cosine result in fp1 and fp2 to rotate the X and Y basis columns with paired products. */
asm void gjRotateCurrentMatrixZ(Angle angle)
{
    nofralloc

    mflr        r4
    bl          njLookupSinCosPair
    mtlr        r4
    ps_merge00  fp9, fp1, fp2
    fneg        fp1, fp1
    ps_merge00  fp8, fp2, fp1
    lis         r4, _nj_current_matrix_ptr_@ha
    addi        r4, r4, _nj_current_matrix_ptr_@l
    lwz         r4, 0x0(r4)
    psq_l       fp0, 0x0(r4), 0, 0
    psq_l       fp1, 0x10(r4), 0, 0
    psq_l       fp2, 0x20(r4), 0, 0
    ps_muls0    fp3, fp8, fp0
    ps_madds1   fp0, fp9, fp0, fp3
    ps_muls0    fp3, fp8, fp1
    ps_madds1   fp1, fp9, fp1, fp3
    ps_muls0    fp3, fp8, fp2
    ps_madds1   fp2, fp9, fp2, fp3
    psq_st      fp0, 0x0(r4), 0, 0
    psq_st      fp1, 0x10(r4), 0, 0
    psq_st      fp2, 0x20(r4), 0, 0
    blr
}

#pragma push
#pragma force_active on
void gjMtxNoop(void)
{
}
#pragma pop

f32 NinjaCurrentTranslationConstants[2] = {
ASSET_NinjaCurrentTranslationConstants
};

#include "MAIN/ninja_context_support_local.h"

GXTexObj ginjaContextTextureObject;
// Bind the selected texture to a GX map, supplying the palette bank for indexed surfaces.
void gjLoadContextTexture(s32 index, s32 wrapS, s32 wrapT, s32 map)
{
    NJS_TEXMANAGE *texture = (NJS_TEXMANAGE *)currentGinjaRenderContext->texlist->textures[index].texaddr;
    NJS_TEXSURFACE *surface = &texture->texsys->texsurface;
    GXBool mipmap;
    u32 flags;
    GXTexWrapMode sWrap;
    GXTexWrapMode tWrap;
    currentChunkTextureSurface = surface;
    flags = surface->fSurfaceFlags;
    mipmap = (flags & NJD_SURFACEFLAGS_MIPMAPED) ? GX_TRUE : GX_FALSE;
    sWrap = wrapS;
    tWrap = wrapT;
    if (flags & NJD_SURFACEFLAGS_PALETTIZED) {
        GXInitTexObjCI(&ginjaContextTextureObject, surface->pSurface, surface->nWidth, surface->nHeight,
                       surface->Type, sWrap, tWrap, mipmap, texture->bank);
    } else {
        GXInitTexObj(&ginjaContextTextureObject, surface->pSurface, surface->nWidth, surface->nHeight,
                     surface->Type, sWrap, tWrap, mipmap);
    }
    GXLoadTexObj(&ginjaContextTextureObject, ginjaContextTextureMapIds[map]);
}

GXTexMapID ginjaContextTextureMapIds[10] = {
    GX_TEXMAP0, GX_TEXMAP1, GX_TEXMAP2, GX_TEXMAP3,     GX_TEXMAP4,
                               GX_TEXMAP5, GX_TEXMAP6, GX_TEXMAP7, GX_TEXMAP_NULL, GX_TEXMAP0
};

#include "MAIN/ninja_context_support_local.h"

/* Pass the current matrix as both source and destination by falling directly into the shared assembly entry. */
#pragma push
#pragma force_active on
static asm void gjMtxTopInPlace(void)
{
    nofralloc

    lis         r4, _nj_current_matrix_ptr_@ha
    addi        r4, r4, _nj_current_matrix_ptr_@l
    lwz         r5, 0(r4)
    mr          r6, r5
}

#pragma pop

/* Load the matrix in pairs before storing the packed layout so the shared kernel also works in place. Its callers pass source and destination in r5 and r6. */
asm void gjMtxTransposeToPacked(u32 unused_r3, u32 unused_r4,
                 const NJS_MATRIX *source, NJS_MATRIX *destination)
{
    nofralloc

    psq_l       fp0, 0x0(r5), 0, 0
    psq_l       fp2, 0x10(r5), 0, 0
    psq_l       fp4, 0x20(r5), 0, 0
    psq_l       fp1, 0x8(r5), 0, 0
    ps_merge00  fp6, fp0, fp2
    psq_l       fp3, 0x18(r5), 0, 0
    ps_merge01  fp12, fp4, fp0
    psq_l       fp5, 0x28(r5), 0, 0
    ps_merge11  fp7, fp2, fp4
    psq_st      fp6, 0x0(r6), 0, 0
    ps_merge00  fp8, fp1, fp3
    psq_st      fp12, 0x8(r6), 0, 0
    ps_merge01  fp9, fp5, fp1
    psq_st      fp7, 0x10(r6), 0, 0
    ps_merge11  fp10, fp3, fp5
    psq_st      fp8, 0x18(r6), 0, 0
    psq_st      fp9, 0x20(r6), 0, 0
    psq_st      fp10, 0x28(r6), 0, 0
    blr
}

/* Advance the matrix stack by 48 bytes and tail-branch to the shared assembly reorder, without creating a stack frame. */
asm void gjMtxPushPacked(void)
{
    nofralloc

    lis         r4, _nj_current_matrix_ptr_@ha
    addi        r4, r4, _nj_current_matrix_ptr_@l
    lwz         r5, 0(r4)
    addi        r6, r5, 0x30
    stw         r6, 0(r4)
    b           gjMtxTransposeToPacked
}

#include "assets/main/nuReLoadTexture.inc"

#include <ninja/ninja_texture_reload_local.h>

s32 nuReLoadTexture(u32 globalIndex, const void *pixels, u32 attributes, s32 mode)
{
    u8 stackPadding[80]; // stack padding
    /* Original leaves this uninitialized if OSPanic unexpectedly returns. */
    const void *selectedPixels;
    if (attributes & 0x40000000U)
        selectedPixels = pixels;
    else
        OSPanic("nuReLoadTexture.c", 0x71, nureloadtexture_sorry_text);
    return njReloadTextureByGlobalIndex(globalIndex, selectedPixels, mode);
}

char nureloadtexture_sorry_text[6] = {
ASSET_nureloadtexture_sorry_text
};

#include "assets/main/ninja_line_parallel.inc"

/* Polygon collision resets the current transform before testing geometry.
 * Paired stores form the 3-by-4 identity matrix from one constant load. */
#include <samt/core.h>

#include "MAIN/ninja_matrix_identity_local.h"

asm void gjSetCurrentMatrixIdentity(void)
{
    nofralloc

    lis         r4, _nj_current_matrix_ptr_@ha
    addi        r4, r4, _nj_current_matrix_ptr_@l
    lwz         r6, 0x0(r4)
    lfs         fp1, NinjaCurrentIdentityOne
    ps_sub      fp0, fp1, fp1
    ps_merge01  fp1, fp1, fp0
    psq_st      fp0, 0x8(r6), 0, 0
    stfs        fp0, 0x10(r6)
    stfs        fp0, 0x1c(r6)
    psq_st      fp0, 0x20(r6), 0, 0
    psq_st      fp1, 0x0(r6), 0, 0
    psq_st      fp1, 0x14(r6), 0, 0
    psq_st      fp1, 0x28(r6), 0, 0
    blr
}

f32 NinjaCurrentIdentityConstants[2] = {
ASSET_NinjaCurrentIdentityConstants
};

#include <MAIN/ninja_fog_local.h>

/* Fog suspension, parameters and GX application. */
// Turn off GX fog immediately and suspend further fog updates.
void gjSuspendFog(void)
{
    ginjaFogSuspended = 1;
    GXSetFog(GX_FOG_NONE, ginjaFogStart, ginjaFogEnd,
             ninjaProjectionState.nearClip, ninjaProjectionState.farClip, ginjaFogColor);
}

void gjResumeFog(void)
{
    ginjaFogSuspended = 0;
}

void njEnableFog(void)
{
    ginjaFogEnabled = 1;
}

void njDisableFog(void)
{
    ginjaFogEnabled = 0;
}
// Extract RGB from the three high bytes of the packed color.
void njSetFogColor(u32 rgba)
{
    ginjaFogColor.r = (rgba & 0xFF000000U) >> 24;
    ginjaFogColor.g = (rgba & 0x00FF0000U) >> 16;
    ginjaFogColor.b = (rgba & 0x0000FF00U) >> 8;
}

void gjSetFogRange(f32 start, f32 end)
{
    ginjaFogStart = start;
    ginjaFogEnd = end;
}

void gjSetFogType(GXFogType type)
{
    gx_fog_type = type;
}
// Apply the active fog mode and camera clip distances unless fog updates are suspended.
void gjSetFog(void)
{
    if (!ginjaFogSuspended) {
        GXFogType type = ginjaFogEnabled ? gx_fog_type : GX_FOG_NONE;
        GXSetFog(type, ginjaFogStart, ginjaFogEnd,
                 ninjaProjectionState.nearClip, ninjaProjectionState.farClip, ginjaFogColor);
    }
}

s8 ginjaFogEnabled;
u8 ginjaFogSuspended;
GXFogType gx_fog_type;
f32 ginjaFogEnd;
f32 ginjaFogStart;
GXColor ginjaFogColor;
