#include <STAGE/stage_objects.h>

void ChunkPropInitialize(task *task)
{
    taskwk *work = task->twp;

    if (!CheckRangeOut(task)) {
        task->disp = ChunkPropDisplay;
        task->exec = ObjectModmodExec;
        task->dest = ObjectModmodDest;
        work->wtimer = (unsigned short)((work->ang.z & 15) % 2);
    }
}

void ObjectModmodDest(task *tp)
{
    (void)tp;
}

void ObjectModmodExec(task *task)
{
    if (CheckRangeOut(task)) {
        return;
    }
}

void ChunkPropDisplay(task *task)
{
    taskwk *work = task->twp;

    njPushMatrix(0);
    njTranslate(0, work->pos.x, work->pos.y, work->pos.z);
    njRotateX(0, work->ang.x);
    njRotateY(0, work->ang.y);
    njScale(0, 1.0f + work->scl.x, 1.0f + work->scl.y, 1.0f + work->scl.z);
    njCnkDrawModifierModel(cosmic_wall_2p_initial_chunk_models_model_table[2 * work->wtimer + 1]);
    njPopMatrix(1);
}

#include "src/STAGE/shared/assets/scene/models/initial_chunk_models.inc"
