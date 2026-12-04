#include <samt/core.h>
#include <samt/sonic/task.h>

s32 CheckRangeOut(task *tp);
void ObjectScorpionDisplay(task *tp);
void ObjectScorpionDest(task *tp);
void ObjectScorpionExec(task *tp);

/* The setup and update both snapshot task work before the range test. */
void ObjectScorpion(task *tp)
{
    taskwk *work = tp->twp;

    if (!CheckRangeOut(tp)) {
        tp->disp = ObjectScorpionDisplay;
        tp->exec = ObjectScorpionExec;
        tp->dest = ObjectScorpionDest;
    }
}



void ObjectScorpionDest(task *tp)
{
}


void ObjectScorpionExec(task *tp)
{
    taskwk *work = tp->twp;

    if (CheckRangeOut(tp)) {
        return;
    }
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

extern NJS_TEXLIST *death_chamber_2p_scorpio_surface_models_texture_list_table[];
extern GJS_MODEL *death_chamber_2p_scorpio_surface_models_model_table[6];

f32 fabsf(f32 value);
void GetMatrixAnglesZYX(Angle *x, Angle *y, Angle *z);
void DrawScaledModelWithGroundShadow(GJS_MODEL *model, const NJS_POINT3 *position,
                           const NJS_ANGLE3 *angle, const NJS_VECTOR *scale, f32 bound);

void ObjectScorpionDisplay(task *tp);

void ObjectScorpionDisplay(task *tp)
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
    njSetTexture(death_chamber_2p_scorpio_surface_models_texture_list_table[(int)fabsf(tp->twp->scl.z) % 6]);
    DrawScaledModelWithGroundShadow(death_chamber_2p_scorpio_surface_models_model_table[(int)fabsf(tp->twp->scl.z) % 6],
                          &work->pos, &angles, &scale, 30.0f);
    njPopMatrixEx();
}
#pragma pop
