
#include <sa2b_types.h>
#include <samt/ninja/njmath.h>

void GolemPolarPosition(int angle, f32 distance, f32 *x, f32 *z)
{
    * x  =  distance  * njSin(angle);
    * z  =  distance  * njCos(angle);
}




#include <sa2b_types.h>
#include <common/stage_model_draw_api.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/gjdraw.h>
#include <samt/ninja/njmatrix.h>
#include <stddef.h>

s32 njCnkDrawDirectModel(NJS_CNK_MODEL *model);
s32 njCnkDrawModifierModel(const NJS_CNK_MODEL *model);
void gjScaleCurrentMatrix(const NJS_VECTOR *scale);

void DrawUniformScaledChunkModel(NJS_CNK_MODEL *model, f32 scale)
{
    f32 *radius = &model->r;
    f32 original_radius = *radius;

    *radius = original_radius * scale;
    njScale(NULL, scale, scale, scale);
    njCnkDrawDirectModel(model);
    *radius = original_radius;
}







#include <samt/ninja/njmath.h>

void RotateStageVectorXZ(f32 x, f32 z, int angle, NJS_POINT3 *point)
{
    // The platform callback declares its angle as int. The SDK Angle typedef is signed long.
    f32 sine = njSin(angle);
    f32 cosine = njCos(angle);
    point->x = x * cosine + z * sine;
    point->z = -x * sine + z * cosine;
}


#include <MAIN/constant_material_api.h>
#include <samt/sonic/njctrl.h>
void SaveControl3D(void);
void SaveConstantAttr(void);
void LoadConstantAttr(void);
void LoadControl3D(void);
void gjSetChunkBlendFlags(s32 flags);
void __njColorBlendingMode(int, int);

void DrawStageChunkModulated(NJS_CNK_MODEL *model, f32 alpha, f32 red, f32 green, f32 blue)
{
    SaveControl3D();
    SaveConstantAttr();
    OffControl3D(0x220);
    OnControl3D(0x8810);
    gjSetChunkBlendFlags(0x900);
    gjSetRenderControlMask(255, 0xB00);
    constant_material_set(alpha, red, green, blue);
    njCnkCacheDrawModel(model);
    gjSetChunkBlendFlags(0x2500);
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
    LoadConstantAttr();
    LoadControl3D();
}







#include <MAIN/ninja_chunk_motion_local.h>
#include <common/chunk_motion_color_types.h>

// The native loop advances each diffuse field directly by the SDK vertex stride.
void SET_DIFFUSE_COLOR(CnkDiffuseStream *stream, s32 count, u32 color)
{
    u8 *diffuse = (u8 *)stream + OFFSET_OF(CnkDiffuseStream, vertices[0].diffuse);
    while (count--) {
        *(u32 *)diffuse = color;
        diffuse += sizeof(CnkDiffuseVertex);
    }
}


void DrawStageChunkAtScale(NJS_CNK_MODEL *model, f32 scale)
{
    f32 *radius = &model->r;
    f32 original_radius = *radius;

    *radius = original_radius * scale;
    njScale(NULL, scale, scale, scale);
    njCnkDrawModifierModel(model);
    *radius = original_radius;
}
