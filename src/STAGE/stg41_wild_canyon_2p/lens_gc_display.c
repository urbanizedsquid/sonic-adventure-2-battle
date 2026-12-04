#include "sa2b_types.h"
#include <MAIN/camera_position_api.h>
#include "samt/sonic/task.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njmatrix.h"
#include <stddef.h>
typedef struct {
    s32 textureIndex;
    f32 offsetRatio;
    f32 scale;
    f32 scaleFalloff;
    f32 alpha;
    f32 priority;
} GC_LENS_FLARE;
extern s32 activeCameraViewCount;
extern NJS_TEXLIST WildCanyon2pItemIconTexturesTextureList_02;
extern NJS_SPRITE WildCanyon2pLensGcsprite;
extern GC_LENS_FLARE WildCanyon2pGLensFlareDefinitions[];
extern void constant_material_set(f32, f32, f32, f32);
extern void gjDrawScreenBillboard(const NJS_SPRITE *, s32, f32, u32);
extern void gjSetFog(void);
void DrawLensFlares(const NJS_POINT3 *);
typedef char sprite_size_check[sizeof(NJS_SPRITE) == 32 ? 1 : -1];
typedef char sprite_texture_check[offsetof(NJS_SPRITE, tlist) == 24 ? 1 : -1];
typedef char sprite_anim_check[offsetof(NJS_SPRITE, tanim) == 28 ? 1 : -1];
typedef char sprite_scale_check[offsetof(NJS_SPRITE, sx) == 12 ? 1 : -1];
typedef char sprite_anim_size_check[sizeof(NJS_TEXANIM) == 20 ? 1 : -1];
typedef char flare_size_check[sizeof(GC_LENS_FLARE) == 24 ? 1 : -1];
typedef char flare_alpha_check[offsetof(GC_LENS_FLARE, alpha) == 16 ? 1 : -1];

/* Shared light rendering; assets and mutable sprite remain original-owned. */
void DrawLensFlares(const NJS_POINT3 *position)
{
    NJS_POINT2 screen;
    NJS_VECTOR forward;
    NJS_VECTOR direction;
    NJS_VECTOR axis;
    NJS_POINT2 centerDelta;
    f32 alignment;
    GC_LENS_FLARE *flare;
    direction.x = position->x - pCameraLocations[CurrentCameraNumber]->pos.x;
    direction.y = position->y - pCameraLocations[CurrentCameraNumber]->pos.y;
    direction.z = position->z - pCameraLocations[CurrentCameraNumber]->pos.z;
    njUnitVector(&direction);
    axis.x = 0.0f;
    axis.y = 0.0f;
    axis.z = -1.0f;
    njPushMatrixEx();
    njUnitMatrix(NULL);
    njRotateY(NULL, pCameraLocations[CurrentCameraNumber]->ang.y);
    njRotateX(NULL, pCameraLocations[CurrentCameraNumber]->ang.x);
    njCalcVector(NULL, &axis, &forward);
    njPopMatrix(1);
    alignment = njInnerProduct(&forward, &direction);
    if (alignment > 0.0f) {
        f32 inverse;
        f32 power;
        f32 falloff;
        njSetTexture(&WildCanyon2pItemIconTexturesTextureList_02);
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 10);
        njDisableFog();
        gjSetFog();
        njProjectScreen(NULL, position, &screen);
        if (alignment > 0.99f) {
            f32 size = 50.0f * (alignment - 0.98f);
            size = size * size;
            constant_material_set(0.9f * size, 1.0f, 1.0f, 1.0f);
            WildCanyon2pLensGcsprite.p.x = screen.x;
            WildCanyon2pLensGcsprite.p.y = screen.y;
            if (activeCameraViewCount > 1) {
                if (CurrentCameraNumber > 0) WildCanyon2pLensGcsprite.p.x = 640.0f + 2.0f * screen.x;
                else WildCanyon2pLensGcsprite.p.x = 2.0f * screen.x;
                WildCanyon2pLensGcsprite.sx = 2.0f * (20.0f * size);
            } else WildCanyon2pLensGcsprite.sx = 20.0f * size;
            WildCanyon2pLensGcsprite.sy = 20.0f * size;
            gjDrawScreenBillboard(&WildCanyon2pLensGcsprite, 7, -12.0f, 0x22);
        }
        if (alignment > 0.6f) falloff = 3.0f * (alignment - 0.6f);
        else falloff = 0.0f;
        falloff = falloff * falloff;
        power = falloff * falloff;
        centerDelta.x = 320.0f - screen.x;
        centerDelta.y = 240.0f - screen.y;
        constant_material_set(1.0f, 1.0f, 1.0f, 1.0f);
        WildCanyon2pLensGcsprite.p.x = screen.x;
        WildCanyon2pLensGcsprite.p.y = screen.y;
        if (activeCameraViewCount > 1) {
            if (CurrentCameraNumber > 0) WildCanyon2pLensGcsprite.p.x = 640.0f + 2.0f * screen.x;
            else WildCanyon2pLensGcsprite.p.x = 2.0f * screen.x;
            WildCanyon2pLensGcsprite.sx = 1.0f;
        } else WildCanyon2pLensGcsprite.sx = 1.0f;
        WildCanyon2pLensGcsprite.sy = 1.0f;
        gjDrawScreenBillboard(&WildCanyon2pLensGcsprite, 0, -13.0f, 0x22);
        flare = WildCanyon2pGLensFlareDefinitions;
        inverse = 1.0f - power;
        for (; flare->textureIndex != -1; ++flare) {
            f32 candidateScale = flare->scale * (1.0f - inverse * flare->scaleFalloff);
            f32 size = candidateScale;
            if (candidateScale < 0.0f) size = 0.0f;
            constant_material_set(power * flare->alpha, 1.0f, 1.0f, 1.0f);
            WildCanyon2pLensGcsprite.p.x = screen.x + centerDelta.x * flare->offsetRatio;
            WildCanyon2pLensGcsprite.p.y = screen.y + centerDelta.y * flare->offsetRatio;
            if (activeCameraViewCount > 1) {
                if (CurrentCameraNumber > 0) WildCanyon2pLensGcsprite.p.x = 640.0f + 2.0f * (screen.x + centerDelta.x * flare->offsetRatio);
                else WildCanyon2pLensGcsprite.p.x = 2.0f * (screen.x + centerDelta.x * flare->offsetRatio);
                WildCanyon2pLensGcsprite.sx = 2.0f * size;
            } else WildCanyon2pLensGcsprite.sx = size;
            WildCanyon2pLensGcsprite.sy = size;
            gjDrawScreenBillboard(&WildCanyon2pLensGcsprite, flare->textureIndex, flare->priority - 10.0f, 0x22);
        }
    }
    njEnableFog();
    gjSetFog();
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
    WildCanyon2pLensGcsprite.p.x = 0.0f;
    WildCanyon2pLensGcsprite.p.y = 0.0f;
    WildCanyon2pLensGcsprite.sx = 1.0f;
    WildCanyon2pLensGcsprite.sy = 1.0f;
}


/* Actual original pool ends with four unreferenced zero bytes after the last float.
 * The storage type/spelling is inferred; this ordinary definition preserves those bytes. */
const unsigned int stg41D_stg41D_28_originalUnreferencedStorage = 0;
