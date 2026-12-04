/** Death Chamber's breakable Mikoshi placement, including its saved state and debris variants. */
#include <OBJECT/debris_caller_api.h>
#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/shadow.h>
extern signed char SE_Call(int, const void *, int, short);
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/ninja/gjmodel.h>
extern int CheckRangeOut(task *);
extern int IsTreasureHunterBreakAction(task *);
extern signed char GetSetObjectUserFlag(task *);
extern void SetConditionFlag(task *, int);
extern void DeadOut(task *);
extern task *CCL_IsHitPlayer(task *);
extern float fabsf(float);
extern void DebrisCreateFragmentGroup(NJS_POINT3 *, int, struct DebrisPiece *, int, float, float, float, NJS_POINT3 *, int);
extern CCL_INFO death_chamber_2p_mikosi_models_collision_shapes[];
extern void (*stg59_object_mikoshi_exec_callback_table[])(task *);
extern NJS_TEXLIST *death_chamber_2p_mikosi_models_texture_list_table_01[];
extern GJS_MODEL *death_chamber_2p_mikosi_models_model_table[];
extern struct DebrisPiece *stg59_object_mikoshi_break_pointer_table[];
extern float death_chamber_2p_object_mikoshi_break_debris_speed;
extern float death_chamber_2p_object_mikoshi_break_debris_dispersion;
extern float death_chamber_2p_object_mikoshi_break_y;
extern int death_chamber_2p_mikosi_models_signed_word;
void ObjectMikoshiDest(task *);
void ObjectMikoshiExec(task *);
void ObjectMikoshiDisp(task *);
void ObjectMikoshiDispDely(task *);
void MikoshiApplyPendingMode(task *);
void MikoshiRequestMode(task *, int);
void MikoshiCheckBreak(task *);
void ObjectMikoshiBreak(task *);
// TODO: reconcile getter and sound declarations with the maintained provider APIs.

void ObjectMikoshi(task *tp)
{
    NJS_POINT3 position;
    taskwk *work;
    work = tp->twp;
    if (CheckRangeOut(tp)) return;
    tp->disp = ObjectMikoshiDisp;
    tp->disp_dely = ObjectMikoshiDispDely;
    tp->exec = ObjectMikoshiExec;
    tp->dest = ObjectMikoshiDest;
    if (GetSetObjectUserFlag(tp)) tp->twp->mode = 1;
    else {
        position = work->pos;
        position.y += 15.0f;
        CCL_Init(tp, death_chamber_2p_mikosi_models_collision_shapes, 1, 4);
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
    if (CheckRangeOut(tp)) return;
    MikoshiApplyPendingMode(tp);
    stg59_object_mikoshi_exec_callback_table[tp->twp->mode](tp);
}

void ObjectMikoshiDisp(task *tp)
{
    taskwk *work = tp->twp;
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(0, work->ang.y);
    switch (tp->twp->mode) {
    case 0:
        njSetTexture(death_chamber_2p_mikosi_models_texture_list_table_01[(int)fabsf(tp->twp->scl.z) % 3]);
        gjDrawModel(death_chamber_2p_mikosi_models_model_table[(int)fabsf(tp->twp->scl.z) % 3]);
        break;
    }
    njPopMatrixEx();
}

void ObjectMikoshiDispDely(task *tp)
{
    taskwk *work = tp->twp;
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(0, work->ang.y);
    switch (tp->twp->mode) {
    case 0:
        njSetTexture(death_chamber_2p_mikosi_models_texture_list_table_01[(int)fabsf(tp->twp->scl.z) % 3]);
        gjDrawModel(death_chamber_2p_mikosi_models_model_table[(int)fabsf(tp->twp->scl.z) % 3]);
        break;
    }
    njPopMatrixEx();
}

void MikoshiApplyPendingMode(task *tp)
{
    if (tp->work.l != -1) { tp->twp->mode = (signed char)tp->work.l;
        tp->work.l = -1;
    }
}

void MikoshiRequestMode(task *tp, int mode)
#define STAFF_QUEUE_MODE_WORK work . l
{
     tp -> STAFF_QUEUE_MODE_WORK  = mode;
}
#undef STAFF_QUEUE_MODE_WORK


/** Breaks the prop only when a hunter strikes it with a qualifying move. */
void MikoshiCheckBreak(task *tp)
{
    taskwk *work;
    task *player;
    work = tp->twp;
    if (work->cwp->flag & 1) {
        player = CCL_IsHitPlayer(tp);
        if (player != NULL) {
            if (IsTreasureHunterBreakAction(player)) {
                ObjectMikoshiBreak(tp);
                MikoshiRequestMode(tp, 1);
                return;
            }
        }
    }
    CCL_Entry(tp);
}

void ObjectMikoshiBreak(task *tp)
{
    taskwk *work = tp->twp;
    NJS_POINT3 position = work->pos;
    Angle3 shadowAngles;
    NJS_VECTOR velocity;
    float height;
    position.y -= -5.0f;
    velocity.x = 0.0f;
    velocity.y = death_chamber_2p_object_mikoshi_break_y;
    velocity.z = 0.0f;
    height = GetShadowPos(position.x, 1.0f + position.y, position.z, &shadowAngles);
    DebrisCreateFragmentGroup(&position, work->ang.y, stg59_object_mikoshi_break_pointer_table[(int)fabsf(tp->twp->scl.z) % 3], 12, death_chamber_2p_object_mikoshi_break_debris_speed, death_chamber_2p_object_mikoshi_break_debris_dispersion, height, &velocity, (int)(0x50));
    SetConditionFlag(tp, 1);
    SE_Call(0x1011, 0, 0, (short)death_chamber_2p_mikosi_models_signed_word);
    DeadOut(tp);
}

void MikoshiBrokenState(task *tp)
{
}
