


#include <sa2b_types.h>
#include <samt/ninja/gjdraw.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>
#include <stddef.h>

#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/ninja/njmath.h>

BOOL IsTreasureHunterBreakAction(task *tp)
{
    s32 index = IsThisTaskPlayer(tp);
    taskwk *work = playertwp[index];
    playerwk *player = playerpwp[index];
    s32 mode;

    if (player->basechar != PLNO_KNUCKLES && player->basechar != PLNO_ROUGE)
        return FALSE;
    mode = work->mode;
    return mode == 59 || mode == 71 || mode == 72 || mode == 73 ||
           mode == 74 || mode == 75 || mode == 76 || mode == 77 || mode == 78;
}

BOOL CheckPlayerActionShort(task *tp)
{
    s32 index = IsThisTaskPlayer(tp);
    taskwk *work = playertwp[index];
    playerwk *player = playerpwp[index];
    s32 mode;

    if (player->basechar != PLNO_KNUCKLES && player->basechar != PLNO_ROUGE)
        return FALSE;
    mode = work->mode;
    return mode == 71 || mode == 72 || mode == 73 ||
           mode == 74 || mode == 75 || mode == 76;
}

void PolarOffset(Angle yaw, f32 distance, f32 *x, f32 *z)
{
    *x = distance * njSin(yaw);
    *z = distance * njCos(yaw);
}

void gjScaleCurrentMatrix(const NJS_VECTOR *scale);
void SelectShadowTextures(u32 alpha, const NJS_POINT3 *position, f32 radius);
void LoadShadowTextureMatrices(const NJS_MATRIX *matrix);
void ClearShadowTextureState(void);
s32 njCnkDrawDirectModel(NJS_CNK_MODEL *model);
void DrawChunkModelColorMultiply(NJS_CNK_MODEL *model, u32 color);

void ScaledPropDrawModel(GJS_MODEL *model, f32 scale)
{
    f32 *radius = &model->r;
    f32 original_radius = *radius;

    *radius = *radius * scale;
    njScale(NULL, scale, scale, scale);
    gjDrawModel(model);
    *radius = original_radius;
}

void DrawScaledGinjaModel(GJS_MODEL *model, const NJS_VECTOR *scale)
{
    f32 maximum = scale->x > scale->y ? scale->x : scale->y;
    f32 *radius;
    f32 original_radius;

    maximum = maximum > scale->z ? maximum : scale->z;
    radius = &model->r;
    original_radius = *radius;
    *radius = *radius * maximum;
    gjScaleCurrentMatrix(scale);
    gjDrawModel(model);
    *radius = original_radius;
}

void DrawScaledModelWithGroundShadow(GJS_MODEL *model, const NJS_POINT3 *position, const NJS_ANGLE3 *angle,
                    const NJS_VECTOR *scale, f32 bound)
{
    NJS_MATRIX matrix;
    f32 maximum = scale->x > scale->y ? scale->x : scale->y;
    f32 *radius;
    f32 original_radius;

    maximum = maximum > scale->z ? maximum : scale->z;
    radius = &model->r;
    original_radius = *radius;
    *radius = *radius * maximum;
    gjScaleCurrentMatrix(scale);
    SelectShadowTextures(255, position, bound * maximum);
    njUnitMatrix(&matrix);
    njTranslateV(&matrix, position);
    njRotateXYZ(&matrix, angle->x, angle->y, angle->z);
    njScale(&matrix, scale->x, scale->y, scale->z);
    LoadShadowTextureMatrices(&matrix);
    gjDrawModel(model);
    ClearShadowTextureState();
    *radius = original_radius;
}

void GroundShadowDrawScaled(NJS_CNK_MODEL *model, f32 scale)
{
    f32 *radius = &model->r;
    f32 original_radius = *radius;

    *radius = *radius * scale;
    njScale(NULL, scale, scale, scale);
    njCnkDrawDirectModel(model);
    *radius = original_radius;
}

void DrawScaledChunkModel(NJS_CNK_MODEL *model, const NJS_VECTOR *scale)
{
    f32 maximum = scale->x > scale->y ? scale->x : scale->y;
    f32 *radius;
    f32 original_radius;

    maximum = maximum > scale->z ? maximum : scale->z;
    radius = &model->r;
    original_radius = *radius;
    *radius = *radius * maximum;
    gjScaleCurrentMatrix(scale);
    njCnkDrawDirectModel(model);
    *radius = original_radius;
}

void DrawUniformScaledColoredModel(NJS_CNK_MODEL *model, u32 color, f32 scale)
{
    f32 *radius = &model->r;
    f32 original_radius = *radius;

    *radius = *radius * scale;
    njScale(NULL, scale, scale, scale);
    DrawChunkModelColorMultiply(model, color);
    *radius = original_radius;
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





int AngleDelta(int from, int to)
{
    return (s16)(((unsigned int)to - (unsigned int)from) & 0xFFFF);
}






#include <samt/ninja/njmath.h>

void RotateStagePointXZ(f32 x, f32 z, int angle, NJS_POINT3 *point)
{
    // The platform callback declares its angle as int. The SDK Angle typedef is signed long.
    f32 sine = njSin(angle);
    f32 cosine = njCos(angle);
    point->x = x * cosine + z * sine;
    point->z = -x * sine + z * cosine;
}
