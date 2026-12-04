#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>

int32_t CheckRangeOut(task *);

#include <OBJECT/chunk_prop.h>
extern ChunkPropModelTable eggman_tails_spring_platform_and_chunk_models_chunk_model_table;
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
    njCnkDrawModifierModel(eggman_tails_spring_platform_and_chunk_models_chunk_model_table.pairs[work->wtimer].models[1]);
    njPopMatrix(1);
}




#include <stddef.h>
#include <OBJECT/chunk_normal_stream8.h>
#include <OBJECT/chunk_normal_stream14.h>

typedef struct {
    Uint32 header;
    Uint32 range;
    NJS_POINT3 vertices[8];
    Uint32 end;
} CnkPositionStream8;
typedef char CnkPositionStream8Layout[(
    sizeof(CnkPositionStream8) == 108 &&
    offsetof(CnkPositionStream8, header) == 0 &&
    offsetof(CnkPositionStream8, range) == 4 &&
    offsetof(CnkPositionStream8, vertices) == 8 &&
    offsetof(CnkPositionStream8, end) == 104
) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    NJS_POINT3 vertices[14];
    Uint32 end;
} CnkPositionStream14;
typedef char CnkPositionStream14Layout[(
    sizeof(CnkPositionStream14) == 180 &&
    offsetof(CnkPositionStream14, header) == 0 &&
    offsetof(CnkPositionStream14, range) == 4 &&
    offsetof(CnkPositionStream14, vertices) == 8 &&
    offsetof(CnkPositionStream14, end) == 176
) ? 1 : -1];

#include "src/STAGE/stg20_tails_vs_eggman_1/assets/chunk_prop_models.inc"
