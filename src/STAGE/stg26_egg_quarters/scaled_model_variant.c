#include <common/range_gated_prop.h>
#include <common/animated_model_display.h>
#include <samt/sonic/njctrl.h>

f32 fabsf(f32 value);
void DrawPlatformModel(GJS_MODEL *model, const NJS_POINT3 *position, const Angle3 *angle,
                       const NJS_VECTOR *scale, f32 range);

extern NJS_TEXLIST *egg_quarters_wall_paint_models_texture_lists[];
extern GJS_MODEL *egg_quarters_wall_paint_models_ginja_model_table[];

void ScaledModelDestroy(task *tp);
void ScaledVariantRangeExec(task *tp);
void DrawScaledModelVariant(task *tp);

void ObjectPainting(task *tp)
{
    InitializeRangeGatedProp(tp, DrawScaledModelVariant, ScaledVariantRangeExec, ScaledModelDestroy);
}

void ScaledModelDestroy(task *tp)
{
}

void ScaledVariantRangeExec(task *tp)
{
    if (CheckRangeOut( tp ))
        return;
}


void DrawScaledModelVariant(task *tp)
{
    taskwk *work = tp->twp;
    Angle3 angles;
    NJS_VECTOR scale;

    angles.x = work->ang.x;
    angles.y = work->ang.y;
    angles.z = 0;
    scale.x = scale.y = 1.0f + tp->twp->scl.x;
    scale.z = 1.0f;
    OnControl3D(0x2400);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    njRotateX(NULL, work->ang.x);
    njSetTexture(egg_quarters_wall_paint_models_texture_lists[(int)fabsf(tp->twp->scl.z) % 3]);
    DrawPlatformModel(egg_quarters_wall_paint_models_ginja_model_table[(int)fabsf(tp->twp->scl.z) % 3], &work->pos, &angles, &scale, 60.0f);
    njPopMatrixEx();
    OffControl3D(0x2400);
}
