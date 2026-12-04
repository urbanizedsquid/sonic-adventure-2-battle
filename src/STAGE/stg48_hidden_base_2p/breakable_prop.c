/** Sand Ocean and Hidden Base pots share a hit response and their own debris, collision and model bindings. */

#include <samt/core.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/task.h>
#include <samt/sonic/task/taskwk.h>

extern CCL_INFO hidden_base_2p_scene_tail_00064760_collision_shapes[1];
extern task_exec stg48_breakable_prop_update_callback_table[];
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
        CCL_Init(tp, hidden_base_2p_scene_tail_00064760_collision_shapes, 1, 4);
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
        stg48_breakable_prop_update_callback_table[tp->twp->mode](tp);
    }
}


#include "assets/stg48D/breakable_prop_display.inc"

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
extern NJS_TEXLIST *hiddenbase_2p_o_staff_texture_list_pointers_2[];
extern NJS_CNK_MODEL *stg48_breakable_prop_display_pointer_table[];
extern ExplosionPiece_t hidden_base_2p_scene_tail_debris_piece_values_01[];
extern ExplosionPiece_t hidden_base_2p_scene_tail_00064760_debris_piece_values_02[];
extern float hidden_base_2p_breakable_prop_shatter_y;
extern float hidden_base_2p_breakable_prop_shatter_debris_speed;
extern float hidden_base_2p_breakable_prop_shatter_debris_dispersion;
extern int hidden_base_2p_scene_tail_00064760_signed_word;
extern const AlignedScalar HiddenBase2pSceneAlignedScalar;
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
        njSetTexture(hiddenbase_2p_o_staff_texture_list_pointers_2
                         [(int)fabsf(tp->twp->scl.z) % 2]);
        njCnkDrawDirectModel(
            stg48_breakable_prop_display_pointer_table[(int)fabsf(tp->twp->scl.z) % 2]);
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

/** Chooses debris from the placed variant and sends it down to the floor beneath the prop. */
void BreakablePropShatter(task *tp)
{
    taskwk *work = tp->twp;
    NJS_VECTOR position = work->pos;
    Angle3 normal;
    NJS_VECTOR velocity;
    float shadow;
    velocity.x = 0.0f;
    velocity.y = hidden_base_2p_breakable_prop_shatter_y;
    velocity.z = 0.0f;
    shadow = GetShadowPos(position.x, HiddenBase2pSceneAlignedScalar.value + position.y, position.z,
                          &normal);
    if ((int)fabsf(tp->twp->scl.z) % 2 == 0)
        DebrisCreateFragmentGroup(
            &position, work->ang.y, hidden_base_2p_scene_tail_debris_piece_values_01, 5,
            hidden_base_2p_breakable_prop_shatter_debris_speed,
            hidden_base_2p_breakable_prop_shatter_debris_dispersion, shadow, &velocity, 0x50);
    else
        DebrisCreateFragmentGroup(
            &position, work->ang.y, hidden_base_2p_scene_tail_00064760_debris_piece_values_02, 5,
            hidden_base_2p_breakable_prop_shatter_debris_speed,
            hidden_base_2p_breakable_prop_shatter_debris_dispersion, shadow, &velocity, 0x50);
    SE_CallAtPoint(1, 0, 0, (short)hidden_base_2p_scene_tail_00064760_signed_word, &work->pos);
    DeadOut(tp);
}
/* Four value bytes and four unreferenced original storage bytes; the original
   symbol grouping does not establish a recoverable type for the latter. */
const AlignedScalar HiddenBase2pSceneAlignedScalar = {ASSET_HiddenBase2pSceneAlignedScalar};

void BreakablePropBroken(void)
{
}
