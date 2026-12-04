/** Sand Ocean and Hidden Base pots share a hit response and their own debris, collision and model bindings. */



#include <samt/core.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/task.h>
#include <samt/sonic/task/taskwk.h>

extern CCL_INFO hidden_base_debris_piece_tables_collision_shapes[1];
extern task_exec hidden_base_breakable_prop_modes[];
s32 CheckRangeOut(task *);
void BreakablePropDestroy(task *);
void BreakablePropUpdate(task *);
void BreakablePropDisplay(task *);
void BreakablePropApplyMode(task *);

void ObjectTsubo(task *tp)
{
    if (!CheckRangeOut(tp)) {
        tp->disp = BreakablePropDisplay;
        tp->exec = BreakablePropUpdate;
        tp->dest = BreakablePropDestroy;
        CCL_Init(tp, hidden_base_debris_piece_tables_collision_shapes, 1, 4);
        tp->twp->mode = 0;
        tp->twp->smode = -1;
    }
}

void BreakablePropDestroy(task *tp)
{
}

void BreakablePropUpdate(task *tp)
{
    if (!CheckRangeOut(tp)) {
        BreakablePropApplyMode(tp);
        hidden_base_breakable_prop_modes[tp->twp->mode](tp);
    }
}


/** Hidden Base breakable prop with two placed fragment styles. */
#include <common/ef_crash3d.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/shadow.h>
#include <samt/sonic/sound.h>

/* Render alternating variants, commit pending modes, and break the placement
   into fragments when its collision partner has the required character id. */
typedef union AlignedScalar {
    float value;
    double alignment;
} AlignedScalar;
extern NJS_TEXLIST *hidden_base_tubo_chunk_models_texture_lists[];
extern NJS_CNK_MODEL *hiddenbase_tubo_texture_and_chunk_models_chunk_model_pointers[];
extern ExplosionPiece_t hidden_base_debris_piece_tables_debris_pieces_1[];
extern ExplosionPiece_t short_pyramid_2p_debris_piece_tables_debris_piece_values_02[];
extern float hidden_base_breakable_prop_shatter_float_quarter;
extern float hiddenbase_debris_piece_tables_float_value;
extern float hiddenbase_debris_piece_tables_float_value_2;
extern int hidden_base_debris_piece_tables_signed_words;
extern const AlignedScalar hidden_base_alternating_breakable_prop_aligned_scalar_records;
extern f32 fabsf(f32);
void DeadOut(task *);
void BreakablePropShatter(task *);
void BreakablePropDisplay(task *tp)
{
    taskwk *work = tp->twp;
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njTranslate(0, 0.0f, 0.01f, 0.0f);
    njRotateY(0, work->ang.y);
    switch (tp->twp->mode) {
    case 0:
        njSetTexture(hidden_base_tubo_chunk_models_texture_lists[(int)fabsf(tp->twp->scl.z) % 2]);
        njCnkDrawDirectModel(
            hiddenbase_tubo_texture_and_chunk_models_chunk_model_pointers[(int)fabsf(tp->twp->scl.z) % 2]);
        break;
    }
    njPopMatrixEx();
}

void BreakablePropApplyMode(task *tp)
{
    if (tp->twp->smode != -1) {
        tp->twp->mode = tp->twp->smode;
        tp->twp->smode = -1;
    }
}

void BreakablePropWaitForHit(task *tp)
{
    colliwk *collision = tp->twp->cwp;
    task *hitTask;
    taskwk *hitWork;
    if ((collision->flag & 1) && (hitTask = collision->hit_cwp->mytask) &&
        (hitWork = hitTask->twp) && hitWork->id == 6)
        BreakablePropShatter(tp);
    else
        CCL_Entry(tp);
}

/** Chooses the placed prop's fragment style and removes the destroyed prop from the stage. */
void BreakablePropShatter(task *tp)
{
    taskwk *work = tp->twp;
    NJS_VECTOR position = work->pos;
    Angle3 normal;
    NJS_VECTOR velocity;
    float shadow;
    velocity.x = 0.0f;
    velocity.y = hidden_base_breakable_prop_shatter_float_quarter;
    velocity.z = 0.0f;
    shadow = GetShadowPos(position.x,
                          hidden_base_alternating_breakable_prop_aligned_scalar_records.value +
                              position.y,
                          position.z, &normal);
    if ((int)fabsf(tp->twp->scl.z) % 2 == 0)
        DebrisCreateFragmentGroup(
            &position, work->ang.y, hidden_base_debris_piece_tables_debris_pieces_1, 5,
            hiddenbase_debris_piece_tables_float_value,
            hiddenbase_debris_piece_tables_float_value_2, shadow, &velocity, 0x50);
    else
        DebrisCreateFragmentGroup(
            &position, work->ang.y, short_pyramid_2p_debris_piece_tables_debris_piece_values_02, 5,
            hiddenbase_debris_piece_tables_float_value,
            hiddenbase_debris_piece_tables_float_value_2, shadow, &velocity, 0x50);
    SE_CallAtPoint(1, 0, 0, (short)hidden_base_debris_piece_tables_signed_words, &work->pos);
    DeadOut(tp);
}
/* Four value bytes and four unreferenced original storage bytes; the original
   symbol grouping does not establish a recoverable type for the latter. */
const AlignedScalar hidden_base_alternating_breakable_prop_aligned_scalar_records = {1.0f};

void BreakablePropBrokenIdle(void)
{
}
