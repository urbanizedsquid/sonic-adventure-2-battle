#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
s32 CheckRangeOut(task *);
#include <MAIN/ninja_chunk_motion_local.h>
#include <stdlib.h>

extern NJS_CNK_OBJECT *OilObjects[1];
extern NJS_TEXLIST *OilTextures[1];
extern NJS_MOTION *OilMotions[1];
extern NJS_MOTION *OilShapeMotions[1];
f32 fabsf(f32);

#define OIL_VARIANT(tp) ((s32)fabsf((tp)->twp->scl.z) % (s32)(sizeof(OilObjects) / sizeof(OilObjects[0])))

void DestroyOil(task *);
void UpdateOil(task *);
void DrawOil(task *);
// Start the selected oil motion at a random frame.
void CreateOil(task *tp)
{
    if (!CheckRangeOut(tp)) {
        s32 variant;
        f32 frame;
        tp->disp = DrawOil;
        tp->exec = UpdateOil;
        tp->dest = DestroyOil;
        variant = OIL_VARIANT(tp);
        frame = (1.0f / 32768.0f) * (f32)rand();
        tp->work.l = (s32)(frame * (f32)(OilMotions[variant]->nbFrame - 1));
    }
}



void DestroyOil(task *tp)
{
}

// Advance by the placement speed and wrap at the shape motion length.
void UpdateOil(task *tp)
{
    if (!CheckRangeOut(tp)) {
        f32 speed = 1.0f + tp->twp->scl.y;
        tp->work.l += speed;
        if ((u32)tp->work.l >= OilShapeMotions[OIL_VARIANT(tp)]->nbFrame) {
            tp->work.l -= OilShapeMotions[OIL_VARIANT(tp)]->nbFrame;
            if ((u32)tp->work.l >= OilShapeMotions[OIL_VARIANT(tp)]->nbFrame) {
                tp->work.l = 0;
            }
        }
    }
}
// Draw the selected oil shape motion at the current frame.
void DrawOil(task *tp)
{
    taskwk *work = tp->twp;
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateZ(0, work->ang.z);
    njRotateX(0, work->ang.x);
    njRotateY(0, work->ang.y);
    njSetTexture(OilTextures[OIL_VARIANT(tp)]);
    njScale(0, 1.0f + tp->twp->scl.x, 1.0f + tp->twp->scl.x, 1.0f + tp->twp->scl.x);
    njCnkDrawDirectShapeMotion(OilObjects[OIL_VARIANT(tp)], OilMotions[OIL_VARIANT(tp)],
                               OilShapeMotions[OIL_VARIANT(tp)], (f32)tp->work.l);
    njPopMatrixEx();
}
