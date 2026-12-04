#include <samt/core.h>
#include <MAIN/scene_draw_api.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/njctrl.h>
#include <samt/sonic/task.h>
#include <set.h>

extern CCL_INFO short_pyramid_2p_saku_diffuse_model_collision_shapes[2];

void StageTaskDestroyHook(task *tp);
void LitChunkUpdate(task *tp);
void LitChunkDraw(task *tp);

void LitChunkCreate(task *tp)
{
    if (!CheckRangeOut(tp)) {
        tp->disp = LitChunkDraw;
        tp->exec = LitChunkUpdate;
        tp->dest = StageTaskDestroyHook;
        CCL_Init(tp, short_pyramid_2p_saku_diffuse_model_collision_shapes, 2, 4);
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

extern NJS_CNK_MODEL *short_pyramid_2p_saku_diffuse_model_model_table[1];
extern NJS_TEXLIST *short_pyramid_2p_saku_diffuse_model_texture_list_table[];

enum { LitChunkVariantCount = sizeof(short_pyramid_2p_saku_diffuse_model_model_table) / sizeof(short_pyramid_2p_saku_diffuse_model_model_table[0]) };

void LitChunkDraw(task *tp)
{
    taskwk *work = tp->twp;

    OnControl3D(0x2400);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    njSetTexture(short_pyramid_2p_saku_diffuse_model_texture_list_table[tp->twp->ang.x % LitChunkVariantCount]);
    njCnkDrawDirectModel(short_pyramid_2p_saku_diffuse_model_model_table[tp->twp->ang.x % LitChunkVariantCount]);
    njPopMatrixEx();
    OffControl3D(0x2400);
}
