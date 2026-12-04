#include <sa2b_types.h>
#include <samt/core.h>
#include <samt/sonic/task.h>

extern s32 CheckRangeOut(task *);
void VariantDisplay(task *);
void ObjectScorpionUpdate(task *);
void ObjectScorpionDestroy(task *);

void ObjectScorpion(task *tp)
{
    taskwk *work=tp->twp; /* stack padding: retained unused Original local. */
    if (!CheckRangeOut(tp)) {
        tp->disp = VariantDisplay;
        tp->exec = ObjectScorpionUpdate;
        tp->dest = ObjectScorpionDestroy;
    }
}



void ObjectScorpionDestroy(task *tp)
{
}


void ObjectScorpionUpdate(task *tp)
/* stack padding: retained unused Original local. */
{
    taskwk * work  = tp->twp; /* stack padding: retained unused Original local. */
    if (CheckRangeOut(tp))
        return;
}



// DEV: Keep the display task-work reads and independent model and texture selections.
#pragma push
#pragma optimization_level 0
#include <samt/core.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/task.h>
#include <set.h>

extern NJS_TEXLIST *death_chamber_scorpio_surface_models_texture_lists[];
extern GJS_MODEL *death_chamber_scorpio_surface_models_ginja_model_table[6];

f32 fabsf(f32 value);
void GetMatrixAnglesZYX(Angle *x, Angle *y, Angle *z);
void DrawWarpShadow(GJS_MODEL *model, const NJS_POINT3 *position,
                           const NJS_ANGLE3 *angle, const NJS_VECTOR *scale, f32 bound);

void VariantDisplay(task *tp);

void VariantDisplay(task *tp)
{
    taskwk *work = tp->twp;
    NJS_VECTOR scale;
    NJS_ANGLE3 angles;

    scale.x = scale.y = 1.0f + tp->twp->scl.x;
    scale.z = 1.0f;
    njPushMatrixEx();
    njUnitMatrix(NULL);
    njRotateZ(NULL, work->ang.z);
    njRotateX(NULL, work->ang.x);
    njRotateY(NULL, work->ang.y);
    GetMatrixAnglesZYX(&angles.x, &angles.y, &angles.z);
    njPopMatrixEx();

    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateZ(NULL, work->ang.z);
    njRotateX(NULL, work->ang.x);
    njRotateY(NULL, work->ang.y);
    if ((int)tp->twp->scl.y & 1)
        njRotateX(NULL, -0x4000);
    njSetTexture(death_chamber_scorpio_surface_models_texture_lists[(int)fabsf(tp->twp->scl.z) % 6]);
    DrawWarpShadow(death_chamber_scorpio_surface_models_ginja_model_table[(int)fabsf(tp->twp->scl.z) % 6],
                          &work->pos, &angles, &scale, 30.0f);
    njPopMatrixEx();
}
#pragma pop
