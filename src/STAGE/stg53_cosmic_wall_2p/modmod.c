
#include <samt/core.h>
#include <samt/sonic/task.h>
extern int32_t CheckRangeOut(task *);
extern void ObjectModmodDisp(task *);
void ObjectModmodDest(task *);
void ObjectModmodExec(task *);
void ObjectModmod(task *tp)
{
    taskwk *twp = tp->twp;
    if (!CheckRangeOut(tp)) {
        tp->disp = ObjectModmodDisp;
        tp->exec = ObjectModmodExec;
        tp->dest = ObjectModmodDest;
        twp->wtimer = (unsigned short)((twp->ang.z & 15) % 2);
    }
}



void ObjectModmodDest(task *tp)
{
}


void ObjectModmodExec(task *tp)
{
    if (CheckRangeOut( tp ))
        return;
}



#include <samt/core.h>
#include <MAIN/ninja_chunk_draw_local.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>
#include <samt/sonic/task.h>

extern NJS_CNK_MODEL *cosmic_wall_2p_initial_chunk_models_model_table[5];

void ObjectModmodDisp(task *tp)
{
    taskwk *work = tp->twp;

    njPushMatrix(NULL);
    njTranslate(NULL, work->pos.x, work->pos.y, work->pos.z);
    njRotateX(NULL, work->ang.x);
    njRotateY(NULL, work->ang.y);
    njScale(NULL, 1.0f + work->scl.x, 1.0f + work->scl.y, 1.0f + work->scl.z);
    njCnkDrawModifierModel(cosmic_wall_2p_initial_chunk_models_model_table[2 * work->wtimer + 1]);
    njPopMatrix(1);
}

#include "src/STAGE/shared/assets/scene/models/initial_chunk_models.inc"
