#include <samt/core.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/task.h>
#include <set.h>

extern NJS_TEXLIST LineEffectTextures;
extern GJS_OBJECT LineEffectObject;
u32 InterpolatePackedColors(u32 start, u32 end, f32 amount);
void late_DrawModelColor(GJS_MODEL *model, u32 color);

void LineEffectDestroy(task *tp);
void LineEffectUpdate(task *tp);
void LineEffectDraw(task *tp);
// Install the line effect callbacks when the placement is in range.
void LineEffectInit(task *tp)
{
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp)) {
        tp->disp = LineEffectDraw;
        tp->exec = LineEffectUpdate;
        tp->dest = LineEffectDestroy;
        work->mode = 0;
    }
}



void LineEffectDestroy(task *tp)
{
}

// Advance the phase by the placement speed and wrap it after one.
void LineEffectUpdate(task *tp)
{
    taskwk *work = tp->twp;
    if (CheckRangeOut(tp))
        return;
    work->scl.z += 0.01f * work->scl.x;
    if (work->scl.z > 1.0f)
        work->scl.z = 0.0f;
}
// Raise the line model and fade its alpha as the phase advances.
void LineEffectDraw(task *tp)
{
    taskwk *work = tp->twp;
    f32 phase;
    GJS_OBJECT *object;

    njSetTexture(&LineEffectTextures);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateEx(&work->ang, 0);
    phase = work->scl.z;
    object = &LineEffectObject;
    njTranslate(NULL, 0.0f, 150.0f * phase, 0.0f);
    late_DrawModelColor(object->model, InterpolatePackedColors(0xFFFFFFFF, 0x00FFFFFF, phase));
    njPopMatrixEx();
}
