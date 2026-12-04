#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/njctrl.h>
#include <samt/sonic/task.h>

#include <OBJECT/reuse/display_task_lifecycle.h>

void DrawStretchedStagePanel(task *), StageDisplayPropDestroy(task *), DisplayTaskExecute(task *);
void InitializeDisplayTask(task* tp)
{
    if (!CheckRangeOut(tp)) {
        tp->disp=DrawStretchedStagePanel;
        tp->exec=DisplayTaskExecute;
        tp->dest=StageDisplayPropDestroy;
    }
}

void StageDisplayPropDestroy(task* tp) {}

void DisplayTaskExecute(task* tp)
{
    if (CheckRangeOut(tp)) return;
}

extern NJS_TEXLIST *hidden_base_sarumat_diffuse_model_texture_lists[2];
extern NJS_CNK_MODEL *hidden_base_sarumat_diffuse_model_chunk_model_table[1];

f32 fabsf(f32);
void DrawScaledChunkModel(NJS_CNK_MODEL *, const NJS_VECTOR *);

void DrawStretchedStagePanel(task *tp) {
    taskwk *work = tp->twp;
    NJS_VECTOR scale;
    int selection;
    scale.x = scale.z = 1.0f + work->scl.x;
    scale.y = 1;
    OnControl3D(0x2400);
    njPushMatrixEx();
    njTranslate(0, work->pos.x, (float)(0.5 + work->pos.y), work->pos.z);
    njRotateY(0, work->ang.y);
    (int)fabsf(tp->twp->scl.z);
    selection = 0;
    njSetTexture(hidden_base_sarumat_diffuse_model_texture_lists[selection]);
    (int)fabsf(tp->twp->scl.z);
    DrawScaledChunkModel(hidden_base_sarumat_diffuse_model_chunk_model_table[selection], &scale);
    njPopMatrixEx();
    OffControl3D(0x2400);
}
