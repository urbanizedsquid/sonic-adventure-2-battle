#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>

int32_t CheckRangeOut(task *);

#include <OBJECT/chunk_prop.h>
extern ChunkPropModelTable white_jungle_chunk_prop_models;
s32 njCnkDrawModifierModel(const NJS_CNK_MODEL *);
void ObjectModmodDest(task *);
void ObjectModmodExec(task *);
void ObjectModmodDisp(task *);
// Install the prop callbacks in range and select the initial variant from the low rotation bit.
void ObjectModmod(task *tp)
{
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp)) {
        tp->disp = ObjectModmodDisp;
        tp->exec = ObjectModmodExec;
        tp->dest = ObjectModmodDest;
        work->wtimer = (u16)((work->ang.z & 15) % 2);
    }
}




void ObjectModmodDest(task *tp)
{
}


void ObjectModmodExec(task *tp)
{
    if (CheckRangeOut(tp))
        return;
}


void ObjectModmodDisp(task *tp)
{
    taskwk *work = tp->twp;
    njPushMatrix(NULL);
    njTranslate(NULL, work->pos.x, work->pos.y, work->pos.z);
    njRotateX(NULL, work->ang.x);
    njRotateY(NULL, work->ang.y);
    njScale(NULL, 1.0f + work->scl.x, 1.0f + work->scl.y, 1.0f + work->scl.z);
    njCnkDrawModifierModel(white_jungle_chunk_prop_models.pairs[work->wtimer].models[1]);
    njPopMatrix(1);
}
