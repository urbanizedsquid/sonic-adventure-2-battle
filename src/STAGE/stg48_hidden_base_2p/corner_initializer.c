#include <samt/core.h>
#include <MAIN/scene_draw_api.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/njctrl.h>
#include <samt/sonic/task.h>
#include <set.h>

extern CCL_INFO hidden_base_2p_lit_fence_collision_shapes[2];

void StageTaskDestroyHook(task *tp);
void LitChunkUpdate(task *tp);
void LitChunkDraw(task *tp);

void LitChunkCreate(task *tp)
{
    if (!CheckRangeOut(tp)) {
        tp->disp = LitChunkDraw;
        tp->exec = LitChunkUpdate;
        tp->dest = StageTaskDestroyHook;
        CCL_Init(tp, hidden_base_2p_lit_fence_collision_shapes, 2, 4);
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

extern void *HiddenBase2pLitChunkModels[1];
extern NJS_TEXLIST *hidden_base_2p_lit_fence_texture_list_table[];

enum { LitChunkVariantCount = sizeof(HiddenBase2pLitChunkModels) / sizeof(HiddenBase2pLitChunkModels[0]) };

void LitChunkDraw(task *tp)
{
    taskwk *work = tp->twp;

    OnControl3D(0x2400);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    njSetTexture(hidden_base_2p_lit_fence_texture_list_table[tp->twp->ang.x % LitChunkVariantCount]);
    njCnkDrawDirectModel(HiddenBase2pLitChunkModels[tp->twp->ang.x % LitChunkVariantCount]);
    njPopMatrixEx();
    OffControl3D(0x2400);
}
