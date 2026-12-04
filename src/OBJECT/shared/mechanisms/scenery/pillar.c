#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/ninja/njchunk.h>

extern CCL_INFO PillarCollision;
extern NJS_TEXLIST PillarTextures;
extern NJS_CNK_MODEL PillarModel;
s32 CheckRangeOut(task *);
void DrawScaledPillar(NJS_CNK_MODEL *, f32);
void DestroyPillar(task *);
void UpdatePillar(task *);
void DrawPillar(task *);
// Scale the pillar collision dimensions and center height from its placement.
void CreatePillar(task *tp)
{
    CCL_INFO shape;

    if (CheckRangeOut(tp)) {
        return;
    }
    tp->disp = DrawPillar;
    tp->exec = UpdatePillar;
    tp->dest = DestroyPillar;
    shape = PillarCollision;
    shape.a *= 1.0f + tp->twp->scl.x;
    shape.b *= 1.0f + tp->twp->scl.x;
    shape.c *= 1.0f + tp->twp->scl.x;
    shape.center.y *= 1.0f + tp->twp->scl.x;
    CCL_Init(tp, &shape, 1, 4);
}



void DestroyPillar(task *tp)
{
}


void UpdatePillar(task *tp)
{
    if (!CheckRangeOut(tp))
        CCL_Entry(tp);
}
// Draw the pillar using the scale applied to its collision shape.
void DrawPillar(task *tp)
{
    taskwk *work = tp->twp;
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(0, work->ang.y);
    njSetTexture(&PillarTextures);
    DrawScaledPillar(&PillarModel, 1.0f + tp->twp->scl.x);
    njPopMatrixEx();
}
