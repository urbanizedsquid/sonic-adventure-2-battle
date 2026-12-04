#include <samt/core.h>
#include <samt/sonic/task.h>

s32 CheckRangeOut(task *tp);
void PropDisplay(task *tp);
void MechaLifecycleDestroy(task *tp);
void MechaLifecycleUpdate(task *tp);

/* The setup and update both snapshot task work before the range test. */
void ObjectMecha(task *tp)
{
    taskwk *work = tp->twp;

    if (!CheckRangeOut(tp)) {
        tp->disp = PropDisplay;
        tp->exec = MechaLifecycleUpdate;
        tp->dest = MechaLifecycleDestroy;
    }
}



void MechaLifecycleDestroy(task *tp)
{
}


void MechaLifecycleUpdate(task *tp)
{
    taskwk *work = tp->twp;

    if (CheckRangeOut(tp)) {
        return;
    }
}


#include <MAIN/task_local.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>

extern NJS_TEXLIST *death_chamber_mechanix_b_models_texture_lists[];
extern NJS_CNK_MODEL *death_chamber_mechanix_b_models_chunk_model_table[2];
extern s32 njCnkDrawDirectModel(NJS_CNK_MODEL *model);
extern f32 fabsf(f32 value);

void PropDisplay(task *tp)
{
    taskwk *work = tp->twp;

    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    njSetTexture(death_chamber_mechanix_b_models_texture_lists[(int)fabsf(tp->twp->scl.z) % 2]);
    njCnkDrawDirectModel(death_chamber_mechanix_b_models_chunk_model_table[(int)fabsf(tp->twp->scl.z) % 2]);
    njPopMatrixEx();
}
