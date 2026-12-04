#include <samt/core.h>
#include <MAIN/scene_draw_api.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/njctrl.h>
#include <samt/sonic/task.h>
#include <set.h>

extern CCL_INFO sand_ocean_saku_chunk_model_collision_shapes[2];

void CollisionRangeDestroy(task *tp);
void CollisionRangeExecute(task *tp);
void LitChunkDraw(task *tp);

void LitChunkCreate(task *tp)
{
    if (!CheckRangeOut(tp)) {
        tp->disp = LitChunkDraw;
        tp->exec = CollisionRangeExecute;
        tp->dest = CollisionRangeDestroy;
        CCL_Init(tp, sand_ocean_saku_chunk_model_collision_shapes, 2, 4);
    }
}



void LitChunkDestroy(task *tp)
{
}


void CollisionRangeExecute(task *tp)
{
    if (!CheckRangeOut(tp))
        CCL_Entry(tp);
}

extern NJS_CNK_MODEL *sand_ocean_saku_chunk_model_chunk_model_table[1];
extern NJS_TEXLIST *sand_ocean_saku_chunk_model_texture_lists[];

enum { LitChunkVariantCount = sizeof(sand_ocean_saku_chunk_model_chunk_model_table) / sizeof(sand_ocean_saku_chunk_model_chunk_model_table[0]) };

void LitChunkDraw(task *tp)
{
    taskwk *work = tp->twp;

    OnControl3D(0x2400);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    njSetTexture(sand_ocean_saku_chunk_model_texture_lists[tp->twp->ang.x % LitChunkVariantCount]);
    njCnkDrawDirectModel(sand_ocean_saku_chunk_model_chunk_model_table[tp->twp->ang.x % LitChunkVariantCount]);
    njPopMatrixEx();
    OffControl3D(0x2400);
}
