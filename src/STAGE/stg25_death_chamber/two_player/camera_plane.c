
#include <MAIN/camera_position_api.h>
#include <MAIN/constant_material_api.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>
#include <samt/sonic/njctrl.h>

extern const f32 ModelTintReset;
extern const f32 ScreenHalfWidth;
extern const f32 ScreenHalfHeight;
extern const f32 FirstRegionMin;
extern const f32 FirstRegionMax;
extern const f32 FirstRegionHeight;
extern const f32 SecondRegionMin;
extern const f32 SecondRegionMaxX;
extern const f32 SecondRegionMaxZ;
extern const f32 SecondRegionHeight;
extern const f32 ThirdRegionHeight;
extern const f32 HighXRegionsMinX;
extern const f32 FourthRegionMaxX;
extern const f32 FourthRegionMinZ;
extern const f32 HighXRegionsMaxZ;
extern const f32 FourthRegionHeight;
extern const f32 FifthRegionMaxX;
extern const f32 FifthRegionMinZ;
extern const f32 FifthRegionHeight;
extern const f32 OutsideRegionHeight;
extern const f32 CameraHeightRangeScale;
extern const f32 CameraPlaneDepth;
extern const f32 CameraHalfFieldOfView;

void SaveControl3D(void);
void SaveConstantAttr(void);
void LoadConstantAttr(void);
void LoadControl3D(void);
void gjSetChunkBlendFlags(s32 flags);
void DrawChunkModelColorMultiply(NJS_CNK_MODEL *model, u32 color);
void __njColorBlendingMode(s32 side, s32 mode);
f32 fabsf(f32 value);
f32 tanf(f32 angle);

void DrawTintedChunkModel(NJS_CNK_MODEL *model, f32 a, f32 r, f32 g, f32 b)
{
    SaveControl3D();
    SaveConstantAttr();
    OffControl3D(0x220);
    OnControl3D(0x10);
    constant_material_set(a, r, g, b);
    njCnkCacheDrawModel(model);
    constant_material_set(ModelTintReset, ModelTintReset, ModelTintReset, ModelTintReset);
    LoadConstantAttr();
    LoadControl3D();
}

f32 GetCameraRegionPlaneHeight(void)
{
    NJS_POINT3 position = pCameraLocations[CurrentCameraNumber]->pos;

    if (FirstRegionMin < position.x && position.x <= FirstRegionMax &&
        FirstRegionMin < position.z && position.z <= FirstRegionMax) {
        return FirstRegionHeight;
    }
    if (SecondRegionMin < position.x && position.x <= SecondRegionMaxX &&
        SecondRegionMin < position.z && position.z <= SecondRegionMaxZ) {
        return SecondRegionHeight;
    }
    if (SecondRegionMaxX < position.x && position.x <= ScreenHalfWidth &&
        SecondRegionMin < position.z && position.z <= ScreenHalfWidth) {
        return ThirdRegionHeight;
    }
    if (HighXRegionsMinX < position.x && position.x <= FourthRegionMaxX &&
        FourthRegionMinZ < position.z && position.z <= HighXRegionsMaxZ) {
        return FourthRegionHeight;
    }
    if (HighXRegionsMinX < position.x && position.x <= FifthRegionMaxX &&
        FifthRegionMinZ < position.z && position.z <= HighXRegionsMaxZ) {
        return FifthRegionHeight;
    }
    return OutsideRegionHeight;
}

void DrawBlendedChunkModelTint(NJS_CNK_MODEL *model, u32 color)
{
    SaveControl3D();
    SaveConstantAttr();
    OffControl3D(0x220);
    OnControl3D(0x8810);
    gjSetRenderControlMask(255, 0xB00);
    gjSetChunkBlendFlags(0x900);
    DrawChunkModelColorMultiply(model, color);
    gjSetChunkBlendFlags(0x2500);
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    LoadConstantAttr();
    LoadControl3D();
}


s32 IsCameraPlaneVisible(f32 height)
{
    const camposwk *camera = pCameraLocations[CurrentCameraNumber];
    f32 screenDistance;
    f32 verticalExtent;
    NJS_POINT3 point;
    NJS_POINT3 worldPoint;

    if (camera->pos.y < height) {
        return 0;
    }
    if (height + CameraHeightRangeScale * fabsf(CameraPlaneDepth) < camera->pos.y) {
        return 0;
    }

    screenDistance = ScreenHalfWidth / tanf(CameraHalfFieldOfView);
    verticalExtent = ScreenHalfHeight * fabsf(CameraPlaneDepth) / screenDistance;
    point.x = ModelTintReset;
    point.y = -verticalExtent;
    point.z = CameraPlaneDepth;
    njPushMatrixEx();
    njUnitMatrix(NULL);
    njTranslateEx(&camera->pos);
    njRotateX(NULL, pCameraLocations[CurrentCameraNumber]->ang.x);
    njCalcPoint(NULL, &point, &worldPoint);
    njPopMatrixEx();
    return worldPoint.y < height;
}

const f32 ModelTintReset = 0.0f;
const f32 ScreenHalfWidth = 320.0f;
const f32 ScreenHalfHeight = 240.0f;
const f32 FirstRegionMin = -820.0f;
const f32 FirstRegionMax = -720.0f;
const f32 FirstRegionHeight = -45.0f;
const f32 SecondRegionMin = -1010.0f;
const f32 SecondRegionMaxX = -690.0f;
const f32 SecondRegionMaxZ = -570.0f;
const f32 SecondRegionHeight = -95.0f;
const f32 ThirdRegionHeight = -10.0f;
const f32 HighXRegionsMinX = 750.0f;
const f32 FourthRegionMaxX = 850.0f;
const f32 FourthRegionMinZ = -850.0f;
const f32 HighXRegionsMaxZ = -750.0f;
const f32 FourthRegionHeight = 10.0f;
const f32 FifthRegionMaxX = 920.0f;
const f32 FifthRegionMinZ = -920.0f;
const f32 FifthRegionHeight = -40.0f;
const f32 OutsideRegionHeight = -20000.0f;
const f32 CameraHeightRangeScale = 3.0f;
const f32 CameraPlaneDepth = -1.0f;
const f32 CameraHalfFieldOfView = 0.6108118f;
