#include <OBJECT/gc_mobile_land_api.h>
#include <samt/ninja/njbasic.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/njctrl.h>
#include <set.h>


extern NJS_OBJECT sand_ocean_2p_stone_marker_models_object;
extern NJS_TEXLIST sand_ocean_2p_stone_marker_models_texture_list;
extern NJS_CNK_MODEL sand_ocean_2p_stone_marker_models_model_01;
s32 EitherPlayerWithinSphere(const NJS_POINT3 *position, f32 radius);
void DrawUniformScaledDirectChunkModel(NJS_CNK_MODEL *model, f32 scale);
void ObjectPillar4Dest(task *tp);
void ObjectPillar4Exec(task *tp);
void ObjectPillar4Disp(task *tp);

void ObjectPillar4(task *tp)
{
    taskwk *work = tp->twp;
    NJS_OBJECT *land;

    if (CheckRangeOut(tp))
        return;
    tp->disp = ObjectPillar4Disp;
    tp->exec = ObjectPillar4Exec;
    tp->dest = ObjectPillar4Dest;
    land = LandAllocMobileObject();
    tp->awp = (anywk *)land;
    *land = sand_ocean_2p_stone_marker_models_object;
    land->evalflags &= ~7;
    land->scl[0] = land->scl[1] = land->scl[2] = 1.0f + tp->twp->scl.x;
    land->ang.x = 0;
    land->ang.y = work->ang.y;
    land->ang.z = 0;
    land->pos.x = work->pos.x;
    land->pos.y = work->pos.y;
    land->pos.z = work->pos.z;
    LandAddMobileEntry(1, tp, land);
}
// Remove and release the mobile collision object stored on the task.
void ObjectPillar4Dest(task *tp)
{
    if (tp->awp) {
        LandRemoveMobileEntry(tp, tp->awp);
        LandFreeMobileObject(tp->awp);
    }
    tp->awp = NULL;
}

void ObjectPillar4Exec(task *tp)
{
    taskwk *work = tp->twp;

    if (CheckRangeOut(tp))
        return;
    if (EitherPlayerWithinSphere(&((NJS_OBJECT *)tp->awp)->pos,
                                         15.0f + 153.0f * (1.0f + tp->twp->scl.x)))
        work->flag |= 0x100;
    else
        work->flag &= ~0x100;
}

void ObjectPillar4Disp(task *tp)
{
    taskwk *work = tp->twp;

    OnControl3D(0x2400);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    njSetTexture(&sand_ocean_2p_stone_marker_models_texture_list);
    DrawUniformScaledDirectChunkModel(&sand_ocean_2p_stone_marker_models_model_01, 1.0f + tp->twp->scl.x);
    njPopMatrixEx();
    OffControl3D(0x2400);
}
