#include <samt/core.h>
#include <MAIN/scene_draw_api.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/njctrl.h>
#include <samt/sonic/task.h>
#include <set.h>

extern CCL_INFO hidden_base_stage_collision_shapes_5[2];

void LitChunkDestroy(task *tp);
void LitChunkUpdate(task *tp);
void LitChunkDraw(task *tp);

void LitChunkCreate(task *tp)
{
    if (!CheckRangeOut(tp)) {
        tp->disp = LitChunkDraw;
        tp->exec = LitChunkUpdate;
        tp->dest = LitChunkDestroy;
        CCL_Init(tp, hidden_base_stage_collision_shapes_5, 2, 4);
    }
}



void LitChunkDestroy(task *tp)
{
}


void LitChunkUpdate(task *tp)
{
    if (!CheckRangeOut(tp))
        CCL_Entry(tp);
}


#include "MAIN/scene_draw_api.h"
#include "samt/ninja/njmatrix.h"
#include "samt/ninja/njtexture.h"
#include <samt/core.h>
#include <samt/sonic/task.h>


extern void *hidden_base_stage_texture_list_table_1[];
extern void *hidden_base_stage_chunk_model_table_1[1];
void LitChunkDraw(task *tp)
{
    taskwk *work = tp->twp;
    OnControl3D(0x2400);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(0, work->ang.y);
    njSetTexture(hidden_base_stage_texture_list_table_1[tp->twp->ang.x % 1]);
    njCnkDrawDirectModel(hidden_base_stage_chunk_model_table_1[tp->twp->ang.x % 1]);
    njPopMatrixEx();
    OffControl3D(0x2400);
}
