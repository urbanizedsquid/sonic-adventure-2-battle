#include <samt/core.h>
#include <samt/sonic/task.h>

s32 CheckRangeOut(task *tp);
void MechaDisplay(task *tp);
void ObjectMechaDest(task *tp);
void ObjectMechaExec(task *tp);

/* The setup and update both snapshot task work before the range test. */
void ObjectMecha(task *tp)
{
    taskwk *work = tp->twp;

    if (!CheckRangeOut(tp)) {
        tp->disp = MechaDisplay;
        tp->exec = ObjectMechaExec;
        tp->dest = ObjectMechaDest;
    }
}

void ObjectMechaDest(task *tp)
{
}

void ObjectMechaExec(task *tp)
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

extern NJS_TEXLIST *death_chamber_2p_mechanical_chunk_models_texture_list_table[];
extern NJS_CNK_MODEL *death_chamber_2p_mechanical_chunk_models_model_table[2];
extern s32 njCnkDrawDirectModel(NJS_CNK_MODEL *model);
extern f32 fabsf(f32 value);

void MechaDisplay(task *tp)
{
    taskwk *work = tp->twp;

    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    njSetTexture(death_chamber_2p_mechanical_chunk_models_texture_list_table[(int)fabsf(tp->twp->scl.z) % 2]);
    njCnkDrawDirectModel(death_chamber_2p_mechanical_chunk_models_model_table[(int)fabsf(tp->twp->scl.z) % 2]);
    njPopMatrixEx();
}
