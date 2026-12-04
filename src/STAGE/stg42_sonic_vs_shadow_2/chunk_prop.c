#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>

int32_t CheckRangeOut(task *);

#include <OBJECT/chunk_prop.h>
extern ChunkPropModelTable sonic_vs_shadow_final_scene_model_table;
s32 njCnkDrawModifierModel(const NJS_CNK_MODEL *);
void ChunkPropDestroy(task *);
void ChunkPropExecute(task *);
void ChunkPropDisplay(task *);
// Install the prop callbacks in range and select the initial variant from the low rotation bit.
void ObjectModmod(task *tp)
{
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp)) {
        tp->disp = ChunkPropDisplay;
        tp->exec = ChunkPropExecute;
        tp->dest = ChunkPropDestroy;
        work->wtimer = (u16)((work->ang.z & 15) % 2);
    }
}




void ChunkPropDestroy(task *tp)
{
}


void ChunkPropExecute(task *tp)
{
    if (CheckRangeOut(tp))
        return;
}


void ChunkPropDisplay(task *tp)
{
    taskwk *work = tp->twp;
    njPushMatrix(NULL);
    njTranslate(NULL, work->pos.x, work->pos.y, work->pos.z);
    njRotateX(NULL, work->ang.x);
    njRotateY(NULL, work->ang.y);
    njScale(NULL, 1.0f + work->scl.x, 1.0f + work->scl.y, 1.0f + work->scl.z);
    njCnkDrawModifierModel(sonic_vs_shadow_final_scene_model_table.pairs[work->wtimer].models[1]);
    njPopMatrix(1);
}

#include "src/STAGE/shared/assets/scene/models/modmod_chunk_models.inc"


extern NJS_CNK_MODEL shared_modmod_chunk_models_bank_4;
extern NJS_CNK_MODEL shared_modmod_chunk_models_bank_2;
extern NJS_CNK_MODEL shared_modmod_chunk_models_bank_3;
extern NJS_CNK_MODEL shared_modmod_chunk_models_bank_1;
ChunkPropModelTable sonic_vs_shadow_final_scene_model_table = {
#include "assets/stg42D/sonic_vs_shadow_final_scene_model_table.inc"
    sonic_vs_shadow_final_scene_model_table_fields_0(&shared_modmod_chunk_models_bank_4, &shared_modmod_chunk_models_bank_2, &shared_modmod_chunk_models_bank_3, &shared_modmod_chunk_models_bank_1),
};
