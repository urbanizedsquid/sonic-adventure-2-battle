

#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <common/stage_fog.h>
#include <common/lens_flare.h>
#include <MAIN/camera_position_api.h>

extern task *FogZoneTasks[];
enum { FOG_ZONE_LIMIT = 6 };

void FogZoneUpdate(task *);
void FogZoneDestroy(task *);
void FogZoneDrawLate(task *);

s32 RegisterFogZone(task *tp)
{
    int index;
    for (index = 0; index < FOG_ZONE_LIMIT; ++index) {
        if (!FogZoneTasks[index]) {
            FogZoneTasks[index] = tp;
            return 1;
        }
    }
    return 0;
}

void UnregisterFogZone(task *tp)
{
    int index;
    for (index = 0; index < FOG_ZONE_LIMIT; ++index) {
        if (FogZoneTasks[index] == tp)
            FogZoneTasks[index] = NULL;
    }
}

s32 IsNearestFogZone(task *tp)
{
    f32 distance = njDistanceP2P(&pCameraLocations[CurrentCameraNumber]->pos, &tp->twp->pos);
    int index;
    for (index = 0; index < FOG_ZONE_LIMIT; ++index) {
        if (FogZoneTasks[index] && njDistanceP2P(
                &pCameraLocations[CurrentCameraNumber]->pos, &FogZoneTasks[index]->twp->pos) < distance)
            return 0;
    }
    return 1;
}

void InitializeFogZone(task *tp)
{
    tp->exec = FogZoneUpdate;
    tp->dest = FogZoneDestroy;
    tp->disp_late = FogZoneDrawLate;
    if (tp->twp->ang.x & 1)
        RegisterFogZone(tp);
}

#include <common/lens_flare.h>
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/ninja/njdraw.h>
#include <samt/ninja/njmatrix.h>

typedef struct {
    s32 textureIndex;
    f32 offsetRatio;
    f32 scale;
    f32 scaleFalloff;
    f32 alpha;
    f32 priority;
} LensFlareDefinition;
size_assert(LensFlareDefinition, 24);
static_assert(OFFSET_OF(LensFlareDefinition, alpha) == 16);
size_assert(NJS_TEXLIST, 8);
size_assert(NJS_SPRITE, 32);
static_assert(OFFSET_OF(NJS_SPRITE, sx) == 12);
static_assert(OFFSET_OF(NJS_SPRITE, tlist) == 24);
static_assert(OFFSET_OF(NJS_SPRITE, tanim) == 28);
size_assert(NJS_TEXANIM, 20);
size_assert(camposwk, 64);
static_assert(OFFSET_OF(camposwk, pos) == 0);
static_assert(OFFSET_OF(camposwk, ang) == 12);
extern s32 activeCameraViewCount;
extern NJS_TEXLIST gLensTextureList;
extern NJS_SPRITE gLensSprite;
extern LensFlareDefinition gLensFlareDefinitions[];
#include <MAIN/constant_material_api.h>
extern void gjDrawScreenBillboard(const NJS_SPRITE *, s32, f32, u32);
#include <MAIN/scene_draw_api.h>


void DrawLensFlares(const NJS_POINT3 *position)
{
    NJS_POINT2 screen;
    NJS_VECTOR forward;
    NJS_VECTOR direction;
    NJS_VECTOR axis;
    NJS_POINT2 centerDelta;
    f32 alignment;
    LensFlareDefinition *flare;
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
        njSetTexture(&gLensTextureList);
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 10);
        njDisableFog();
        gjSetFog();
        njProjectScreen(NULL, position, &screen);
        if (alignment > 0.99f) {
            f32 size = 50.0f * (alignment - 0.98f);
            size = size * size;
            constant_material_set(0.9f * size, 1.0f, 1.0f, 1.0f);
            gLensSprite.p.x = screen.x;
            gLensSprite.p.y = screen.y;
            if (activeCameraViewCount > 1) {
                if (CurrentCameraNumber > 0) gLensSprite.p.x = 640.0f + 2.0f * screen.x;
                else gLensSprite.p.x = 2.0f * screen.x;
                gLensSprite.sx = 2.0f * (20.0f * size);
            } else gLensSprite.sx = 20.0f * size;
            gLensSprite.sy = 20.0f * size;
            gjDrawScreenBillboard(&gLensSprite, 7, -12.0f, 0x22);
        }
        if (alignment > 0.6f) falloff = 3.0f * (alignment - 0.6f);
        else falloff = 0.0f;
        falloff = falloff * falloff;
        power = falloff * falloff;
        centerDelta.x = 320.0f - screen.x;
        centerDelta.y = 240.0f - screen.y;
        constant_material_set(1.0f, 1.0f, 1.0f, 1.0f);
        gLensSprite.p.x = screen.x;
        gLensSprite.p.y = screen.y;
        if (activeCameraViewCount > 1) {
            if (CurrentCameraNumber > 0) gLensSprite.p.x = 640.0f + 2.0f * screen.x;
            else gLensSprite.p.x = 2.0f * screen.x;
            gLensSprite.sx = 1.0f;
        } else gLensSprite.sx = 1.0f;
        gLensSprite.sy = 1.0f;
        gjDrawScreenBillboard(&gLensSprite, 0, -13.0f, 0x22);
        flare = gLensFlareDefinitions;
        inverse = 1.0f - power;
        for (; flare->textureIndex != -1; ++flare) {
            f32 candidateScale = flare->scale * (1.0f - inverse * flare->scaleFalloff);
            f32 size = candidateScale;
            if (candidateScale < 0.0f) size = 0.0f;
            constant_material_set(power * flare->alpha, 1.0f, 1.0f, 1.0f);
            gLensSprite.p.x = screen.x + centerDelta.x * flare->offsetRatio;
            gLensSprite.p.y = screen.y + centerDelta.y * flare->offsetRatio;
            if (activeCameraViewCount > 1) {
                if (CurrentCameraNumber > 0) gLensSprite.p.x = 640.0f + 2.0f * (screen.x + centerDelta.x * flare->offsetRatio);
                else gLensSprite.p.x = 2.0f * (screen.x + centerDelta.x * flare->offsetRatio);
                gLensSprite.sx = 2.0f * size;
            } else gLensSprite.sx = size;
            gLensSprite.sy = size;
            gjDrawScreenBillboard(&gLensSprite, flare->textureIndex, flare->priority - 10.0f, 0x22);
        }
    }
    njEnableFog();
    gjSetFog();
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
    gLensSprite.p.x = 0.0f;
    gLensSprite.p.y = 0.0f;
    gLensSprite.sx = 1.0f;
    gLensSprite.sy = 1.0f;
}

void FogZoneUpdate(task *tp)
{
}

void FogZoneDrawLate(task *tp)
{
    if (!(tp->twp->ang.x & 1) || IsNearestFogZone(tp))
        DrawLensFlares(&tp->twp->pos);
}

void FogZoneDestroy(task *tp)
{
    UnregisterFogZone(tp);
}
