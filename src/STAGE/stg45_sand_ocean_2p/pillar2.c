#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <set.h>


extern CCL_INFO sand_ocean_2p_pillar_models_collision_shapes;
extern NJS_CNK_MODEL sand_ocean_2p_pillar_models_model;
extern NJS_TEXLIST sand_ocean_2p_pillar_models_texture_list;
void DrawUniformScaledDirectChunkModel(NJS_CNK_MODEL *model, f32 scale);
void ObjectPillar2Dest(task *tp);
void ObjectPillar2Exec(task *tp);
void ObjectPillar2Disp(task *tp);

void ObjectPillar2(task *tp)
{
    NJS_POINT2 extents;
    CCL_INFO collision;
    f32 centerY;

    if (CheckRangeOut(tp))
        return;
    tp->disp = ObjectPillar2Disp;
    tp->exec = ObjectPillar2Exec;
    tp->dest = ObjectPillar2Dest;
    collision = sand_ocean_2p_pillar_models_collision_shapes;
    extents.x = collision.a * (1.0f + tp->twp->scl.x);
    collision.a = extents.x;
    extents.y = collision.b * (1.0f + tp->twp->scl.x);
    collision.b = extents.y;
    centerY = collision.center.y * (1.0f + tp->twp->scl.x);
    collision.center.y = centerY;
    CCL_Init(tp, &collision, 1, 4);
}



void ObjectPillar2Dest(task *tp)
{
}


void ObjectPillar2Exec(task *tp)
{
    if (!CheckRangeOut(tp))
        CCL_Entry(tp);
}

void ObjectPillar2Disp(task *tp)
{
    taskwk *work = tp->twp;

    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateZ(NULL, work->ang.z);
    njRotateX(NULL, work->ang.x);
    njSetTexture(&sand_ocean_2p_pillar_models_texture_list);
    DrawUniformScaledDirectChunkModel(&sand_ocean_2p_pillar_models_model, 1.0f + tp->twp->scl.x);
    njPopMatrixEx();
}
