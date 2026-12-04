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


#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/ninja/njchunk.h>

extern NJS_TEXLIST *hidden_base_2p_sarumat_chunk_geometry_texture_list_table[2];
extern NJS_CNK_MODEL *stg48_sarumat_chunk_geometry_void_storage[];
extern float fabsf(float);
extern void OnControl3D(int);
extern void VectorScaledDraw(NJS_CNK_MODEL *, const NJS_VECTOR *);
extern void OffControl3D(int);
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
    njSetTexture(hidden_base_2p_sarumat_chunk_geometry_texture_list_table[selection]);
    (int)fabsf(tp->twp->scl.z);
    VectorScaledDraw(stg48_sarumat_chunk_geometry_void_storage[selection], &scale);
    njPopMatrixEx();
    OffControl3D(0x2400);
}
