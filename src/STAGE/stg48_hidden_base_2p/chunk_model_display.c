



#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/njctrl.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/ninja/njchunk.h>
#include <MAIN/ninja_chunk_motion_local.h>
extern NJS_CNK_MODEL hidden_base_2p_sikake_12_13_16_models_model;
size_assert(NJS_CNK_MODEL, 24);

extern NJS_TEXLIST hidden_base_2p_sikake_12_13_16_models_texture_list;
size_assert(NJS_TEXLIST, 8);

void FallingPlacementDraw(task *task)
{
    taskwk *work = task->twp;
    njSetTexture(&hidden_base_2p_sikake_12_13_16_models_texture_list);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(0, work->ang.y);
    OnControl3D(0x2400);
    njCnkDrawDirectModel(&hidden_base_2p_sikake_12_13_16_models_model);
    OffControl3D(0x2400);
    njPopMatrixEx();
}
