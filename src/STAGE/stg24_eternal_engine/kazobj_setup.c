#include <common/stage_object_catalog.h>
#include <set.h>

extern CatalogObjectList eternal_engine_miu_model_group_catalog_object_list_records;
void StageModelTableInitialize(task *tp);

void ObjectKazobj(task *tp)
{
    if (CheckRangeOut(tp) == 0) {
        tp->mwp = (motionwk *)&eternal_engine_miu_model_group_catalog_object_list_records;
        StageModelTableInitialize(tp);
    }
}

#include <common/stage_object_catalog.h>

s32 CheckRangeOut(task *tp);
void SetConditionFlag(task *tp, s8 flag);
#include <MAIN/set_user_flag.h>

void StageCatalogActorExecute(task *tp);
void StageCatalogActorDestroy(task *tp);

void StageModelTableInitialize(task *tp)
{
    taskwk *work = tp->twp;
    CatalogObjectDescriptor *record;

    tp->exec = StageCatalogActorExecute;
    tp->dest = StageCatalogActorDestroy;
    if (work->scl.x < 0.0f)
        work->scl.x = 0.0f;
    if ((s32)work->scl.x > ((CatalogObjectList *)tp->mwp)->count - 1)
        work->scl.x = ((CatalogObjectList *)tp->mwp)->count - 1;

    record = &((CatalogObjectList *)tp->mwp)->records[(s32)work->scl.x];
    if (record->collision) {
        if (record->flags & 8) {
            s32 index;
            CCL_Init(tp, record->collision, record->collisionCount * 2, 4);
            for (index = 0; index < record->collisionCount; ++index)
                work->cwp->info[index + record->collisionCount].attr |= 0x10;
        } else
        {
            CCL_Init(tp, record->collision, record->collisionCount, 4);
        }
    }

    tp->disp = record->display;
    if (tp->ocp)
        work->smode = GetSetObjectUserFlag(tp);
}

// Drop the work pointers and write the saved condition flag when a placement exists.
void StageCatalogActorDestroy(task *tp)
{
    taskwk *work = tp->twp;
    tp->mwp = NULL;
    tp->awp = NULL;
    tp->fwp = NULL;
    if (tp->ocp != NULL)
        SetConditionFlag(tp, work->smode);
}

// Call the selected catalog handler or register collision when it has no handler.
void StageCatalogActorExecute(task *tp)
{
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp)) {
        CatalogObjectList *catalog = (CatalogObjectList *)tp->mwp;
        CatalogObjectDescriptor *record = &catalog->records[(s32)work->scl.x];
        if (record->execute != NULL)
            record->execute(tp, work, record);
        else if (work->cwp != NULL)
            CCL_Entry(tp);
    }
}


#include <common/stage_object_catalog.h>
#include <MAIN/clipped_model_api.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>

void late_DrawModel(GJS_MODEL *model);
// Draw the Ginja model at the task position using only its yaw.
void StageCatalogActorDisplay(task *tp)
{
    taskwk *work = tp->twp;
    CatalogObjectDescriptor *record = &((CatalogObjectList *)tp->mwp)->records[(s32)work->scl.x];
    njSetTexture(record->textures);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    late_DrawModel(record->object->model);
    njPopMatrixEx();
}
