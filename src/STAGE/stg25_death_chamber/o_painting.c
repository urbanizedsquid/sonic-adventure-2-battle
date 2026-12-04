#include <samt/core.h>
#include <samt/sonic/task.h>
extern int32_t CheckRangeOut(task *tp);
extern void ObjectPaintingDisp(task *);
void ObjectPaintingDest(task *);
void ObjectPaintingExec(task *);
void TreasurePaintingBrokenIdle(task *tp)
{
}

void ObjectPainting(task *tp)
{
    taskwk *twp = tp->twp; /* stack padding: retained unused Original local. */
    if (!CheckRangeOut(tp)) {
        tp->disp = ObjectPaintingDisp;
        tp->exec = ObjectPaintingExec;
        tp->dest = ObjectPaintingDest;
    }
}



void ObjectPaintingDest(task *tp)
{
}


void ObjectPaintingExec(task *tp)
/* stack padding: retained unused Original local. */
{
    taskwk * twp  = tp->twp; /* stack padding: retained unused Original local. */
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
#include <samt/sonic/njctrl.h>
#include <samt/sonic/task.h>
#include <set.h>

extern NJS_TEXLIST *death_chamber_2p_wall_paint_models_texture_list_table[];
extern GJS_MODEL *death_chamber_2p_wall_paint_models_model_table[3];

f32 fabsf(f32 value);
void DrawWarpShadow(GJS_MODEL *model, const NJS_POINT3 *position,
                           const NJS_ANGLE3 *angle, const NJS_VECTOR *scale, f32 bound);

void ObjectPaintingDisp(task *tp);

void ObjectPaintingDisp(task *tp)
{
    taskwk *work = tp->twp;
    NJS_ANGLE3 angles;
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
    njSetTexture(death_chamber_2p_wall_paint_models_texture_list_table[(int)fabsf(tp->twp->scl.z) % 3]);
    DrawWarpShadow(death_chamber_2p_wall_paint_models_model_table[(int)fabsf(tp->twp->scl.z) % 3],
                          &work->pos, &angles, &scale, 60.0f);
    njPopMatrixEx();
    OffControl3D(0x2400);
}
#pragma pop
