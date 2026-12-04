#include <samt/core.h>
#include <samt/ninja/njcommon.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njmatrix.h>

struct njpt3;
struct njang3;
struct GC_DUST_PARTICLE;

struct GC_DUST_PARTICLE *SpawnFadingPhaseParticle(const struct njpt3 *, const struct njpt3 *,
                                                  float);

typedef NJS_POINT3 Vec;
typedef struct {
    int x;
    int y;
    int z;
} Angles;
typedef NJS_CNK_MODEL Model;

extern s32 njCnkDrawDirectModel(Model *);
extern int rand(void);
extern void GetMatrixAnglesZYX(int *, int *, int *);
extern void gjScaleCurrentMatrix(Vec *);
extern void DrawChunkModelColorMultiply(Model *, u32);
extern void SaveControl3D(void);
extern void SaveConstantAttr(void);
extern void OffControl3D(int);
extern void OnControl3D(int);
extern void gjSetChunkBlendFlags(int);
extern void gjSetRenderControlMask(int, int);
extern void constant_material_set(float, float, float, float);
extern void __njColorBlendingMode(int, int);
extern void LoadConstantAttr(void);
extern void LoadControl3D(void);

void SpawnStageDebrisDust(Vec *origin, Vec *velocity, float distance, float scale)
{
    Vec offset;
    Vec position;
    Angles angles;

    offset.x = 0.0f;
    offset.y = 0.0f;
    offset.z = distance;
    njPushMatrixEx();
    njRotateY(0, (int)(182.04445f * (120.0f + 120.0f * (0.000030517578f * (float)rand()))));
    njRotateX(0, (int)(182.04445f * (60.0f * (0.000030517578f * (float)rand()))));
    GetMatrixAnglesZYX(&angles.x, &angles.y, &angles.z);
    njPopMatrixEx();

    njPushMatrixEx();
    njUnitMatrix(0);
    njTranslateEx(origin);
    njRotateXYZ(0, angles.x, angles.y, angles.z);
    njCalcPoint(0, &offset, &position);
    SpawnFadingPhaseParticle((const struct njpt3 *)&position, (const struct njpt3 *)velocity,
                             scale);
    njPopMatrixEx();
}

void DrawStageChunkUniformScale(Model *model, float scale)
{
    float *radius = &model->r;
    float saved = *radius;
    *radius = saved * scale;
    njScale(0, scale, scale, scale);
    njCnkDrawDirectModel(model);
    *radius = saved;
}

void DrawStageChunkScale(Model *model, Vec *scale)
{
    float *radius;
    float saved;
    float maximum;

    maximum = scale->x > scale->y ? scale->x : scale->y;
    maximum = maximum > scale->z ? maximum : scale->z;
    radius = &model->r;
    saved = *radius;
    *radius = saved * maximum;
    gjScaleCurrentMatrix(scale);
    njCnkDrawDirectModel(model);
    *radius = saved;
}

void DrawStageChunkScaleColor(Model *model, u32 color, Vec *scale)
{
    float maximum = scale->x > scale->y ? scale->x : scale->y;
    float *modelRadius;
    float savedRadius;

    maximum = maximum > scale->z ? maximum : scale->z;
    modelRadius = &model->r;
    savedRadius = *modelRadius;
    *modelRadius = savedRadius * maximum;
    gjScaleCurrentMatrix(scale);
    DrawChunkModelColorMultiply(model, color);
    *modelRadius = savedRadius;
}

void RotateStageVectorXZ(float x, float z, int angle, Vec *out)
{
    float sine;
    float cosine;

    sine = njSin(angle);
    cosine = njCos(angle);
    out->x = x * cosine + z * sine;
    out->z = -x * sine + z * cosine;
}

void DrawStageChunkModulated(Model *model, float red, float green, float blue, float alpha)
{
    SaveControl3D();
    SaveConstantAttr();
    OffControl3D(0x220);
    OnControl3D(0x8810);
    gjSetChunkBlendFlags(0x900);
    gjSetRenderControlMask(255, 0xB00);
    constant_material_set(red, green, blue, alpha);
    njCnkCacheDrawModel(model);
    gjSetChunkBlendFlags(0x2500);
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
    LoadConstantAttr();
    LoadControl3D();
}

void DrawStageChunkTinted(Model *model, u32 color)
{
    SaveControl3D();
    SaveConstantAttr();
    OffControl3D(0x220);
    OnControl3D(0x8810);
    gjSetChunkBlendFlags(0x900);
    gjSetRenderControlMask(255, 0xB00);
    DrawChunkModelColorMultiply(model, color);
    gjSetChunkBlendFlags(0x2500);
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
    LoadConstantAttr();
    LoadControl3D();
}

#define DRAW_COLORED_MOTION(object, motion, shape, color, frame) \
    DrawColoredChunkMotion(object, motion, shape, frame, color)
#include <MAIN/ninja_chunk_motion_local.h>
#include <MAIN/prs_archive_scratch.h>
#include <common/cnk_diffuse_vertex.h>
#include <samt/ninja/njchunk/njcnk_vertex.h>

#include <common/chunk_motion_color_types.h>

s32 CaptureStreamMultiplyColor(u32 *destination, u32 *source, u32 multiplier, u32 maximum);

void DRAW_COLORED_MOTION(NJS_CNK_OBJECT *object, NJS_MOTION *motion, NJS_MOTION *shape, u32 color,
                         f32 frame)
{
    u32 *scratch;
    u32 *original = (u32 *)object->model->vlist;
    if (color != 0xFFFFFFFFu && (s32)(u16)*original == NJD_CV_D8) {
        scratch = OSPhysicalToCached(PRS_OUTPUT_BUFFER_PHYSICAL);
        CaptureStreamMultiplyColor(scratch, original, color, 0xFFFF);
        object->model->vlist = (Sint32 *)scratch;
        njCnkDrawDirectShapeMotion(object, motion, shape, frame);
        object->model->vlist = (Sint32 *)original;
    } else {
        njCnkDrawDirectShapeMotion(object, motion, shape, frame);
    }
}

// The native loop advances each diffuse field directly by the SDK vertex stride.
void SetChunkVertexDiffuseColor(CnkDiffuseStream *stream, s32 count, u32 color)
{
    u8 *diffuse = (u8 *)stream + OFFSET_OF(CnkDiffuseStream, vertices[0].diffuse);
    while (count--) {
        *(u32 *)diffuse = color;
        diffuse += sizeof(CnkDiffuseVertex);
    }
}
