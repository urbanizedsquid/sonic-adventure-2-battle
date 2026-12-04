#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <set.h>


extern CCL_INFO sand_ocean_2p_wall_models_collision_shapes[4];
extern NJS_CNK_MODEL sand_ocean_2p_wall_models_model;
extern NJS_TEXLIST sand_ocean_2p_wall_models_texture_list;
void DrawUniformScaledDirectChunkModel(NJS_CNK_MODEL *model, f32 scale);
void ObjectPillar3Dest(task *tp);
void ObjectPillar3Exec(task *tp);
void ObjectPillar3Disp(task *tp);

void ObjectPillar3(task *tp)
{
    CCL_INFO collision[4];
    s32 i;

    if (CheckRangeOut(tp))
        return;
    tp->disp = ObjectPillar3Disp;
    tp->exec = ObjectPillar3Exec;
    tp->dest = ObjectPillar3Dest;

    for (i = 0; i < 4; ++i) {
        collision[i] = sand_ocean_2p_wall_models_collision_shapes[i];
        collision[i].a *= 1.0f + tp->twp->scl.x;
        collision[i].b *= 1.0f + tp->twp->scl.x;
        collision[i].c *= 1.0f + tp->twp->scl.x;
        collision[i].center.x *= 1.0f + tp->twp->scl.x;
        collision[i].center.y *= 1.0f + tp->twp->scl.x;
        collision[i].center.z *= 1.0f + tp->twp->scl.x;
    }
    CCL_Init(tp, collision, 4, 4);
}



void ObjectPillar3Dest(task *tp)
{
}


void ObjectPillar3Exec(task *tp)
{
    if (!CheckRangeOut(tp))
        CCL_Entry(tp);
}

void ObjectPillar3Disp(task *tp)
{
    taskwk *work = tp->twp;

    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    njSetTexture(&sand_ocean_2p_wall_models_texture_list);
    DrawUniformScaledDirectChunkModel(&sand_ocean_2p_wall_models_model, 1.0f + tp->twp->scl.x);
    njPopMatrixEx();
}
