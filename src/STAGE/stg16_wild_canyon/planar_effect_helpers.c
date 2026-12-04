




#include <sa2b_types.h>
#include <common/stage_model_draw_api.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/gjdraw.h>
#include <samt/ninja/njmatrix.h>
#include <stddef.h>

s32 njCnkDrawDirectModel(NJS_CNK_MODEL *model);
s32 njCnkDrawModifierModel(const NJS_CNK_MODEL *model);
void gjScaleCurrentMatrix(const NJS_VECTOR *scale);



#include <common/planar_variant_chunk.h>
#include <samt/ninja/njmath.h>

void DrawChunkModelColorMultiply(NJS_CNK_MODEL *, u32);

#include <samt/sonic/player.h>
#include <stdlib.h>

struct GC_FLOAT_PHASE_PARTICLE;
struct GC_FLOAT_PHASE_PARTICLE *SpawnFadingPhaseParticle(const NJS_POINT3 *, const NJS_VECTOR *, f32);
struct GC_FLOAT_PHASE_PARTICLE *CreateCanyonSmokeParticle(const NJS_POINT3 *, const NJS_VECTOR *, f32);
void GetMatrixAnglesZYX(s32 *, s32 *, s32 *);
Angle GetCameraFovAngle(s32);
f32 tanf(f32);

s32 CanPlayerBreakPlanarObject(task *tp)
{
    s32 index = IsThisTaskPlayer(tp);
    taskwk *work = playertwp[index];
    playerwk *player = playerpwp[index];
    if (player->basechar != PLNO_KNUCKLES && player->basechar != PLNO_ROUGE &&
        player->basechar != PLNO_TICAL && player->basechar != PLNO_CHAOS0)
        return 0;
    {
        s32 mode = work->mode;
        return mode == 59 || mode == 71 || mode == 72 || mode == 73 || mode == 74 ||
               mode == 75 || mode == 76 || mode == 77 || mode == 78;
    }
}


void GolemPolarPosition(Angle angle, f32 distance, f32 *x, f32 *z)
{
    *x = distance * njSin(angle);
    *z = distance * njCos(angle);
}

struct GC_FLOAT_PHASE_PARTICLE *EmitRadialParticle(const NJS_POINT3 *origin, const NJS_VECTOR *velocity,
                                                   f32 radius, f32 size)
{
    NJS_VECTOR *offset;
    NJS_VECTOR local;
    NJS_VECTOR position;
    NJS_ANGLE3 rotation;
    NJS_ANGLE3 angle;
    struct GC_FLOAT_PHASE_PARTICLE *particle;

    offset = &local;
    offset->x = 0.0f;
    offset->y = 0.0f;
    offset->z = radius;
    njPushMatrixEx();
    rotation.y = (Angle)(182.04445f * (120.0f + 120.0f * (0.000030517578125f * (f32)rand())));
    njRotateY(NULL, rotation.y);
    rotation.x = (Angle)(182.04445f * (60.0f * (0.000030517578125f * (f32)rand())));
    njRotateX(NULL, rotation.x);
    GetMatrixAnglesZYX(&angle.x, &angle.y, &angle.z);
    njPopMatrixEx();
    njPushMatrixEx();
    njUnitMatrix(NULL);
    njTranslateEx(origin);
    njRotateXYZ(NULL, angle.x, angle.y, angle.z);
    njCalcPoint(NULL, &local, &position);
    particle = SpawnFadingPhaseParticle(&position, velocity, size);
    njPopMatrixEx();
    return particle;
}

struct GC_FLOAT_PHASE_PARTICLE *EmitOutwardParticle(const NJS_POINT3 *origin, const NJS_VECTOR *velocity,
                                                    f32 radius, f32 size)
{
    Angle rotation[2];
    NJS_VECTOR local;
    NJS_VECTOR position;
    NJS_VECTOR shifted;
    NJS_ANGLE3 angle;
    struct GC_FLOAT_PHASE_PARTICLE *particle;

    local.x = 0.0f;
    local.y = 0.0f;
    local.z = radius;
    njPushMatrixEx();
    rotation[1] = (Angle)(182.04445f * (120.0f + 120.0f * (0.000030517578125f * (f32)rand())));
    njRotateY(NULL, rotation[1]);
    rotation[0] = (Angle)(182.04445f * (60.0f * (0.000030517578125f * (f32)rand())));
    njRotateX(NULL, rotation[0]);
    GetMatrixAnglesZYX(&angle.x, &angle.y, &angle.z);
    njPopMatrixEx();
    njPushMatrixEx();
    njUnitMatrix(NULL);
    njTranslateEx(origin);
    njRotateXYZ(NULL, angle.x, angle.y, angle.z);
    njCalcPoint(NULL, &local, &position);
    shifted.x = velocity->x + 0.015f * (position.x - origin->x);
    shifted.y = velocity->y + 0.015f * (position.y - origin->y);
    shifted.z = velocity->z + 0.015f * (position.z - origin->z);
    particle = CreateCanyonSmokeParticle(&position, &shifted, size);
    njPopMatrixEx();
    return particle;
}

void DrawUniformChunk(NJS_CNK_MODEL *model, f32 scale)
{
    float *radius = &model->r;
    float saved = *radius;
    *radius = saved * scale;
    njScale(0, scale, scale, scale);
    njCnkDrawDirectModel(model);
    *radius = saved;
}

void PlanarVariantChunkDraw(NJS_CNK_MODEL *model, const NJS_VECTOR *scale)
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

void DrawPlanarObjectTintedChunk(NJS_CNK_MODEL *model, u32 color, f32 scale)
{
    float *modelRadius = &model->r;
    float savedRadius = *modelRadius;
    *modelRadius = savedRadius * scale;
    njScale(NULL, scale, scale, scale);
    DrawChunkModelColorMultiply(model, color);
    *modelRadius = savedRadius;
}

void DrawStageChunkScaleColor(NJS_CNK_MODEL *model, u32 color, const NJS_VECTOR *scale)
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

int ProjectPlanarEffectPoint(NJS_POINT3 *point, f32 *x, f32 *y)
{
    f32 viewAngle = (f32)GetCameraFovAngle(0);
    f32 screen = 320.0f / tanf((f32)(0.00009587378008291125 * (viewAngle / 2.0f)));
    if (0.0f == point->z)
        point->z = 0.001f;
    *x = -(screen * (point->x / -point->z));
    *y = screen * (point->y / -point->z);
    return point->z < 0.0f;
}












void TransformPlanarEffectPoint(const NJS_POINT3 *source, NJS_POINT3 *destination)
{
    njCalcPoint(NULL, source, destination);
}
