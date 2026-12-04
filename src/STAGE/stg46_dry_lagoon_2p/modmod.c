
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

#include <MAIN/ninja_chunk_draw_local.h>
#include <samt/ninja/njmatrix.h>
#include <samt/sonic/task.h>

typedef struct ChunkPropModelPair {
    NJS_CNK_MODEL *models[2];
} ChunkPropModelPair;
size_assert(ChunkPropModelPair, 8);

typedef struct ChunkPropModelTable {
    ChunkPropModelPair pairs[2];
    u32 trailing_zero;
    u32 additional_zeros[];
} ChunkPropModelTable;
size_assert(ChunkPropModelTable, 0x14);

extern ChunkPropModelTable stg46_object_modmod_disp_pointer_table;

void ObjectModmodDisp(task *tp)
{
    taskwk *work = tp->twp;

    njPushMatrix(NULL);
    njTranslate(NULL, work->pos.x, work->pos.y, work->pos.z);
    njRotateX(NULL, work->ang.x);
    njRotateY(NULL, work->ang.y);
    njScale(NULL, 1.0f + work->scl.x, 1.0f + work->scl.y, 1.0f + work->scl.z);
    njCnkDrawModifierModel(stg46_object_modmod_disp_pointer_table.pairs[work->wtimer].models[1]);
    njPopMatrix(1);
}
