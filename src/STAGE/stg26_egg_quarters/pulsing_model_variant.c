#include <MAIN/constant_material_api.h>
#include <samt/sonic/player.h>
#include <samt/ninja/njchunk.h>
#include <common/range_gated_prop.h>
#include <common/animated_model_display.h>
#include <samt/sonic/njctrl.h>

f32 fabsf(f32 value);
void DrawPlatformModel(GJS_MODEL *model, const NJS_POINT3 *position, const Angle3 *angle,
                       const NJS_VECTOR *scale, f32 range);

extern NJS_TEXLIST *egg_quarters_triangle_models_texture_lists[];
extern GJS_MODEL *egg_quarters_triangle_models_ginja_model_table[];
extern NJS_CNK_MODEL *egg_quarters_triangle_models_chunk_model_table[];
void DrawStageChunkScaleColor(NJS_CNK_MODEL *model, u32 color, const NJS_VECTOR *scale);
void SaveControl3D(void);
void SaveConstantAttr(void);
void LoadConstantAttr(void);
void LoadControl3D(void);
void gjSetChunkBlendFlags(u32 flags);
void njDisableFog(void);
void njEnableFog(void);
void gjSetFog(void);
void __njColorBlendingMode(int target, int mode);

void PulsingModelDestroy(task *tp);
void PulsingVariantRangeExec(task *tp);
void DrawPulsingModelVariant(task *tp);

void ObjectArrow(task *tp)
{
    InitializeRangeGatedProp(tp, DrawPulsingModelVariant, PulsingVariantRangeExec, PulsingModelDestroy);
}

void PulsingModelDestroy(task *tp)
{
}

void PulsingVariantRangeExec(task *tp)
{
    if (CheckRangeOut( tp ))
        return;
}


void DrawPulsingModelVariant(task *tp)
{
    taskwk *work = tp->twp;
    NJS_VECTOR scale;
    Angle3 angles;
    s32 phase;
    u32 color;

    angles.x = angles.z = 0;
    angles.y = work->ang.y;
    scale.x = scale.y = 10.0f;
    scale.z = 10.0f * (1.0f + tp->twp->scl.x);
    phase = (u32)sa2GameState.stageFrameCount % 60;
    if (phase < 5)
        color = (s32)(255.0f * ((f32)phase / 4.0f));
    else
        color = (s32)(255.0f * ((f32)(59 - phase) / 54.0f));
    color |= (color << 8) | ((color << 24) | (color << 16));

    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    OnControl3D(0x2400);
    njSetTexture(egg_quarters_triangle_models_texture_lists[(int)fabsf(tp->twp->scl.z) % 3]);
    njPushMatrixEx();
    DrawPlatformModel(egg_quarters_triangle_models_ginja_model_table[(int)fabsf(tp->twp->scl.z) % 3], &work->pos, &angles, &scale, 15.0f);
    njPopMatrixEx();
    OffControl3D(0x2400);

    njTranslate(NULL, 0.0f, 0.0005f, 0.0f);
    njDisableFog();
    gjSetFog();
    SaveControl3D();
    SaveConstantAttr();
    OffControl3D(0x220);
    OnControl3D(0x8810);
    gjSetChunkBlendFlags(0x900);
    gjSetRenderControlMask(255, 0x8300);
    DrawStageChunkScaleColor(egg_quarters_triangle_models_chunk_model_table[(int)fabsf(tp->twp->scl.z) % 3], color, &scale);
    gjSetChunkBlendFlags(0x2500);
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
    LoadConstantAttr();
    LoadControl3D();
    njEnableFog();
    gjSetFog();
    njPopMatrixEx();
}
