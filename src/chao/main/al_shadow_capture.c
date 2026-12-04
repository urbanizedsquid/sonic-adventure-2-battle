#include <sa2b_types.h>
#include <samt/sonic/camera.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/ninja/njmatrix.h>
#include <Dolphin/mtx.h>
#include <Dolphin/GX/GXTexture.h>
#include <Dolphin/GX/GXFrameBuffer.h>
#include <Dolphin/GX/GXPixel.h>
#include <Dolphin/GX/GXTransform.h>
#include <stddef.h>
typedef struct {
    Mtx matrix;
    GXTexObj texture;
    u32 textureSize;
    void *image;
} AL_SHADOW_CAPTURE;
size_assert(AL_SHADOW_CAPTURE, 0x58);
static_assert(offsetof(AL_SHADOW_CAPTURE, image) == 0x54);
static_assert(offsetof(CameraSystemWork, njcam) == 0x16C);
extern CameraSystemWork camera_system_work[];
extern NJS_MATRIX *_nj_current_matrix_ptr_;
extern const f32 trails_float_zero;
extern const f32 trails_float_one;
extern const f32 trails_float_half;
extern const f32 chao_shadow_capture_texture_max_lod;
extern const f32 chao_shadow_capture_camera_height_and_far_clip;
extern const f32 chao_shadow_capture_near_clip;
extern const f32 chao_shadow_capture_texture_offset_gain;
extern const Vec alShadowCaptureUpVector;
extern void gjSetCurrentMatrixIdentity(void);
extern void GXPixModeSync(void);
extern void gjSetFog(void);
extern void njDisableFog(void);
extern void njEnableFog(void);
extern void QueueShadowTexture(u32, const NJS_POINT3 *, f32, GXTexObj *, void *, NJS_MATRIX *);
void AL_DrawCapturedShadow(s32 mode, const NJS_POINT3 *position, AL_SHADOW_CAPTURE *capture, f32 radius);
void AL_FreeShadowCapture(AL_SHADOW_CAPTURE *capture);
void AL_InitShadowCapture(AL_SHADOW_CAPTURE *capture, s32 textureSize);
void AL_EndShadowCapture(AL_SHADOW_CAPTURE *capture);
void AL_BeginShadowCaptureEx(AL_SHADOW_CAPTURE *capture, f32 radius, f32 scale, f32 offset, const NJS_POINT3 *position, const Angle *pitch, const Angle *yaw);
void AL_BeginShadowCapture(AL_SHADOW_CAPTURE *capture, const NJS_POINT3 *position, const Angle *pitch, const Angle *yaw, f32 radius, f32 offset);

#pragma push
#pragma defer_codegen off

void AL_BeginShadowCapture(AL_SHADOW_CAPTURE *capture, const NJS_POINT3 *position, const Angle *pitch, const Angle *yaw, f32 radius, f32 offset)
{
    AL_BeginShadowCaptureEx(capture, radius, trails_float_one, offset, position, pitch, yaw);
}


void AL_BeginShadowCaptureEx(AL_SHADOW_CAPTURE *capture, f32 radius, f32 scale, f32 offset,
                             const NJS_POINT3 *position, const Angle *pitch, const Angle *yaw)
{
    union {
        NJS_CAMERA camera;
        Vec position;
    } view;
    Mtx44 projection;
    NJS_VECTOR axis;
    Vec target;
    Vec up;
    Mtx light;
    f32 negativeRadius;
    f32 textureScale;
    f32 textureOffset;
    GXInvalidateTexAll();
    GXSetViewport(trails_float_zero, trails_float_zero, (f32)capture->textureSize, (f32)capture->textureSize, trails_float_zero, trails_float_one);
    GXSetScissor(0, 0, capture->textureSize, capture->textureSize);
    njDisableFog();
    gjSetFog();
    njPushMatrixEx();
    gjSetCurrentMatrixIdentity();
    view.camera = camera_system_work[0].njcam;
    // The original initializes each axis component with a separate load.
    axis.x = *(const f32 *)&trails_float_zero;
    axis.y = *(const f32 *)&chao_shadow_capture_camera_height_and_far_clip;
    axis.z = *(const f32 *)&trails_float_zero;
    if (yaw != NULL) {
        njRotateY(NULL, *yaw);
    }
    if (pitch != NULL) {
        njRotateX(NULL, *pitch);
    }
    if (pitch != NULL || yaw != NULL) {
        njCalcVector(NULL, &axis, &axis);
        gjSetCurrentMatrixIdentity();
    }
    view.camera.px = position->x + axis.x;
    view.camera.py = position->y + axis.y;
    view.camera.pz = position->z + axis.z;
    view.camera.vx = -axis.x;
    view.camera.vy = -axis.y;
    view.camera.vz = -axis.z;
    view.camera.roll = 0;
    up = alShadowCaptureUpVector;
    target.x = view.camera.px + view.camera.vx;
    target.y = view.camera.py + view.camera.vy;
    target.z = view.camera.pz + view.camera.vz;
    C_MTXLookAt((f32(*)[4])_nj_current_matrix_ptr_, &view.position, &up, &target);
    negativeRadius = -radius;
    C_MTXFrustum(projection, radius, negativeRadius, negativeRadius, radius, chao_shadow_capture_near_clip, chao_shadow_capture_camera_height_and_far_clip);
    GXSetProjection(projection, GX_PERSPECTIVE);
    textureOffset = trails_float_half + chao_shadow_capture_texture_offset_gain * offset;
    textureScale = trails_float_half * scale;
    C_MTXLightFrustum(light, negativeRadius, radius, negativeRadius, radius, chao_shadow_capture_near_clip, textureScale, textureScale, textureOffset, textureOffset);
    C_MTXConcat(light, (f32(*)[4])_nj_current_matrix_ptr_, capture->matrix);
}

void AL_EndShadowCapture(AL_SHADOW_CAPTURE *capture)
{
    s32 size = capture->textureSize;
    GXSetTexCopySrc(0, 0, size, size);
    size = capture->textureSize;
    GXSetTexCopyDst(size, size, GX_TF_IA4, 0);
    GXCopyTex(capture->image, 1);
    GXPixModeSync();
    njPopMatrixEx();
    njEnableFog();
    gjSetFog();
}

#pragma push
// DEV: Retail prepares the texture object and filter arguments before loading the shared minimum LOD.
#pragma opt_common_subs off

void AL_InitShadowCapture(AL_SHADOW_CAPTURE *capture, s32 textureSize)
{
    capture->image = syCalloc(1, GXGetTexBufferSize((u16)textureSize, (u16)textureSize, GX_TF_IA4, 0, 0));
    capture->textureSize = textureSize;
    GXInitTexObj(&capture->texture, capture->image, (u16)textureSize, (u16)textureSize, GX_TF_IA4, GX_CLAMP, GX_CLAMP, 0);
    GXInitTexObjLOD(&capture->texture, GX_LINEAR, GX_LINEAR, trails_float_zero, chao_shadow_capture_texture_max_lod, trails_float_zero, 0, 0, GX_ANISO_1);
}

#pragma pop

void AL_FreeShadowCapture(AL_SHADOW_CAPTURE *capture)
{
    if (capture->image != NULL) {
        syFree(capture->image);
        capture->image = NULL;
    }
}

void AL_DrawCapturedShadow(s32 mode, const NJS_POINT3 *position, AL_SHADOW_CAPTURE *capture, f32 radius)
{
    QueueShadowTexture(mode, position, radius, &capture->texture, capture->image, (NJS_MATRIX *)&capture->matrix);
}

#pragma pop
