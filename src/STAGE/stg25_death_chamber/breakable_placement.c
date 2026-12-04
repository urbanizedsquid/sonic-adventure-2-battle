/** Breakable shrine props in Death Chamber and their destruction effects. */
#include "assets/stg25D/breakable_placement.inc"

#include <sa2b_types.h>
#include <common/ef_crash3d.h>
#include <MAIN/set_user_flag.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/shadow.h>
#include <samt/sonic/sound.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/ninja/gjdraw.h>

s32 CheckRangeOut(task *tp);
void DeadOut(task *tp);

extern CCL_INFO death_chamber_mikosi_models_collision_shapes[];
extern task_exec death_chamber_mikosi_models_task_callbacks[];
extern NJS_TEXLIST *death_chamber_mikosi_models_texture_lists_1[];
extern GJS_MODEL *death_chamber_mikosi_models_ginja_model_table[];
extern ExplosionPiece_t *death_chamber_mikosi_models_pointer_table[];
extern f32 death_chamber_break_fragment_launch_speed;
extern f32 death_chamber_break_fragment_dispersion;
extern f32 death_chamber_break_mikoshi_float_quarter;
extern s32 death_chamber_mikosi_models_signed_words;

void ObjectMikoshiDest(task *tp);
void ObjectMikoshiExec(task *tp);
void ObjectMikoshiDisp(task *tp);
void ObjectMikoshiDispDely(task *tp);
void MikoshiApplyPendingMode(task *tp);
void BreakMikoshi(task *tp);
s32 CheckPlayerAction(task *player);
task *CCL_IsHitPlayer(task *tp);
void SetConditionFlag(task *tp, s8 flag);

extern const f32 death_chamber_object_mikoshi_position_y_step;
extern const f32 death_chamber_break_mikoshi_position_y_step;
extern const f32 death_chamber_break_mikoshi_float_zero;
extern const f32 death_chamber_break_mikoshi_float_one;

void ObjectMikoshi(task *tp)
{
    NJS_POINT3 position;
    taskwk *work;

    work = tp->twp;
    if (CheckRangeOut(tp))
        return;
    tp->disp = ObjectMikoshiDisp;
    tp->disp_dely = ObjectMikoshiDispDely;
    tp->exec = ObjectMikoshiExec;
    tp->dest = ObjectMikoshiDest;
    if (GetSetObjectUserFlag(tp)) {
        tp->twp->mode = 1;
    } else {
        // DEV: The original computes the raised position before collision setup and discards it.
        position = work->pos;
        position.y += death_chamber_object_mikoshi_position_y_step;
        CCL_Init(tp, death_chamber_mikosi_models_collision_shapes, 1, 4);
        tp->twp->mode = 0;
    }
    tp->work.l = -1;
}



void ObjectMikoshiDest(task *tp)
{
}


void ObjectMikoshiExec(task *tp)
{
    taskwk *work;

    work = tp->twp;
    if (CheckRangeOut(tp))
        return;
    MikoshiApplyPendingMode(tp);
    death_chamber_mikosi_models_task_callbacks[tp->twp->mode](tp);
}

void ObjectMikoshiDisp(task *tp)
{
    taskwk *work = tp->twp;

    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    switch (tp->twp->mode) {
    case 0:
        njSetTexture(death_chamber_mikosi_models_texture_lists_1[(s32)fabsf(tp->twp->scl.z) % 3]);
        gjDrawModel(death_chamber_mikosi_models_ginja_model_table[(s32)fabsf(tp->twp->scl.z) % 3]);
        break;
    }
    njPopMatrixEx();
}

void ObjectMikoshiDispDely(task *tp)
{
    taskwk *work = tp->twp;

    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    switch (tp->twp->mode) {
    case 0:
        njSetTexture(death_chamber_mikosi_models_texture_lists_1[(s32)fabsf(tp->twp->scl.z) % 3]);
        gjDrawModel(death_chamber_mikosi_models_ginja_model_table[(s32)fabsf(tp->twp->scl.z) % 3]);
        break;
    }
    njPopMatrixEx();
}

void MikoshiApplyPendingMode(task *tp)
{
    if (tp->work.l != -1) {
        tp->twp->mode = (s8)tp->work.l;
        tp->work.l = -1;
    }
}


void MikoshiQueueMode(task *tp, s32 mode)
#define STAFF_QUEUE_MODE_WORK work . l
{
     tp -> STAFF_QUEUE_MODE_WORK  = mode;
}
#undef STAFF_QUEUE_MODE_WORK


/** Shatters the shrine only when the player touches it during an attacking action. */
void MikoshiCheckBreak(task *tp)
{
    taskwk *work;
    task *player;

    work = tp->twp;
    if (work->cwp->flag & 1) {
        player = CCL_IsHitPlayer(tp);
        if (player != NULL) {
            if (CheckPlayerAction(player)) {
                BreakMikoshi(tp);
                MikoshiQueueMode(tp, 1);
                return;
            }
        }
    }
    CCL_Entry(tp);
}

void BreakMikoshi(task *tp)
{
    taskwk *work = tp->twp;
    NJS_POINT3 position = work->pos;
    Angle3 shadowAngles;
    NJS_VECTOR velocity;
    f32 height;

    position.y -= death_chamber_break_mikoshi_position_y_step;
    velocity.x = death_chamber_break_mikoshi_float_zero;
    velocity.y = death_chamber_break_mikoshi_float_quarter;
    velocity.z = death_chamber_break_mikoshi_float_zero;
    height = GetShadowPos(position.x, death_chamber_break_mikoshi_float_one + position.y,
                          position.z, &shadowAngles);
    DebrisCreateFragmentGroup(
        &position, work->ang.y,
        death_chamber_mikosi_models_pointer_table[(s32)fabsf(tp->twp->scl.z) % 3], 12,
        death_chamber_break_fragment_launch_speed, death_chamber_break_fragment_dispersion, height,
        &velocity, 0x50);
    SetConditionFlag(tp, 1);
    SE_Call(0x1011, NULL, 0, (s16)death_chamber_mikosi_models_signed_words);
    DeadOut(tp);
}

const f32 death_chamber_object_mikoshi_position_y_step =
ASSET_death_chamber_object_mikoshi_position_y_step
;
const f32 death_chamber_break_mikoshi_position_y_step =
ASSET_death_chamber_break_mikoshi_position_y_step
;
const f32 death_chamber_break_mikoshi_float_zero =
ASSET_death_chamber_break_mikoshi_float_zero
;
const f32 death_chamber_break_mikoshi_float_one =
ASSET_death_chamber_break_mikoshi_float_one
;

void MikoshiBrokenIdle(task *tp)
{
}
