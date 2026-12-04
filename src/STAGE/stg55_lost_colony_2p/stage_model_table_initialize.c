#include <common/stage_model_table.h>

#include <MAIN/set_user_flag.h>

void StageModelTableUpdate(task *tp);
void StageCatalogActorDestroy(task *tp);

void StageModelTableInitialize(task *tp)
{
    taskwk *work = tp->twp;
    StageModelEntry *entry;

    tp->exec = StageModelTableUpdate;
    tp->dest = StageCatalogActorDestroy;
    if (work->scl.x < 0.0f)
        work->scl.x = 0.0f;
    if ((s32)work->scl.x > ((StageModelTable *)tp->mwp)->count - 1)
        work->scl.x = ((StageModelTable *)tp->mwp)->count - 1;
    entry = &((StageModelTable *)tp->mwp)->entries[(s32)work->scl.x];
    if (entry->collision) {
        if (entry->flags & 8) {
            s32 index;
            CCL_Init(tp, entry->collision, entry->collisionCount * 2, CID_OBJECT);
            for (index = 0; index < entry->collisionCount; ++index)
                work->cwp->info[index + entry->collisionCount].attr |= 0x10;
        } else {
            CCL_Init(tp, entry->collision, entry->collisionCount, CID_OBJECT);
        }
    }
    tp->disp = entry->display;
    if (tp->ocp)
        work->smode = GetSetObjectUserFlag(tp);
}

#include <MAIN/clipped_model_api.h>
#include <MAIN/scene_draw_api.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/task.h>
#include <stddef.h>

#include <common/stage_model_table.h>
#include <sa2b_types.h>


s32 CheckRangeOut(task *tp);
void SetConditionFlag(task *tp, s8 flag);
void late_DrawModel(GJS_MODEL *model);


void StageCatalogActorDestroy(task *tp)
{
    taskwk *work = tp->twp;

    tp->mwp = NULL;
    tp->awp = NULL;
    tp->fwp = NULL;
    if (tp->ocp)
        SetConditionFlag(tp, work->smode);
}

void StageModelTableUpdate(task *tp)
{
    taskwk *work = tp->twp;

    if (!CheckRangeOut(tp)) {
        StageModelEntry *entry = &((StageModelTable *)tp->mwp)->entries[(s32)work->scl.x];
        if (entry->update) {
            entry->update(tp, work, entry);
        } else if (work->cwp) {
            CCL_Entry(tp);
        }
    }
}

void StageModelTableDisplay(task *tp)
{
    taskwk *work = tp->twp;
    StageModelEntry *entries = ((StageModelTable *)tp->mwp)->entries;
    s32 index = (s32)work->scl.x;
    StageModelEntry *entry = &entries[index];

    njSetTexture(entry->textures);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    if (entry->flags & 0x8000) {
        ds_DrawModelClip(entry->clip);
    } else {
        late_DrawModel(entry->object->model);
    }
    njPopMatrixEx();
}

void StageModelTableDisplayWithoutFog(task *tp)
{
    taskwk *work = tp->twp;
    StageModelEntry *entries = ((StageModelTable *)tp->mwp)->entries;
    s32 index = (s32)work->scl.x;
    StageModelEntry *entry = &entries[index];

    njSetTexture(entry->textures);
    njDisableFog();
    gjSetFog();
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    if (entry->flags & 0x8000) {
        ds_DrawModelClip(entry->clip);
    } else {
        late_DrawModel(entry->object->model);
    }
    njPopMatrixEx();
    njEnableFog();
    gjSetFog();
}
