#include "src/STAGE/stg59_death_chamber_2p/assets/takarabako_models.inc"

#include <common/ef_crash3d.h>
#include <stl/stddef.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/shadow.h>
#include <samt/sonic/sound.h>
#include <samt/ninja/njbasic.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/ninja/gjmodel.h>

extern NJS_OBJECT death_chamber_2p_takarabako_models_object;
extern CCL_INFO death_chamber_2p_takarabako_collision_collision_shapes[];
extern NJS_TEXLIST *death_chamber_2p_debris_piece_catalog_texture_list_table_01[];
extern GJS_MODEL *death_chamber_2p_debris_piece_catalog_model_table[];
extern ExplosionPiece_t *stg59_break_treasure_pointer_table[];
extern task_exec stg59_object_treasure_exec_callback_table[];

extern s32 CheckRangeOut(task *tp);
extern s32 EitherPlayerWithinSphere(NJS_POINT3 *position, f32 radius);
extern s32 IsTreasureHunterBreakAction(task *tp);
extern s8 GetSetObjectUserFlag(task *tp);
extern NJS_OBJECT *LandAllocMobileObject(void);
extern task *CCL_IsHitPlayer(task *tp);
extern void LandAddMobileEntry(u32 attributes, task *tp, NJS_OBJECT *object);
extern void LandRemoveMobileEntry(task *tp, NJS_OBJECT *object);
extern void LandFreeMobileObject(NJS_OBJECT *object);
extern void SetConditionFlag(task *tp, s32 flag);
extern void DeadOut(task *tp);
extern f32 fabsf(f32 value);

void ObjectTreasureDest(task *tp);
void ObjectTreasureExec(task *tp);
void ObjectTreasureDisp(task *tp);
void TreasureApplyPendingMode(task *tp);
void TreasureRequestMode(task *tp, s32 mode);
void BreakTreasure(task *tp);

typedef char stg59_object_size[sizeof(NJS_OBJECT) == 0x38 ? 1 : -1];
typedef char stg59_task_work_offset[offsetof(task, twp) == 0x34 ? 1 : -1];
typedef char stg59_object_slot_offset[offsetof(task, awp) == 0x40 ? 1 : -1];
typedef char stg59_pending_mode_offset[offsetof(task, work) == 0x4C ? 1 : -1];

void ObjectTreasure(task *tp)
{
    NJS_OBJECT *object;
    taskwk *twp = tp->twp;

    if (!CheckRangeOut(tp)) {
        tp->disp = ObjectTreasureDisp;
        tp->exec = ObjectTreasureExec;
        tp->dest = ObjectTreasureDest;
        if (GetSetObjectUserFlag(tp)) {
            tp->awp = NULL;
            tp->twp->mode = 1;
        } else {
            object = LandAllocMobileObject();
            tp->awp = (anywk *)object;
            *object = death_chamber_2p_takarabako_models_object;
            object->evalflags &= ~3;
            object->scl[0] = object->scl[1] = object->scl[2] = 1.0f;
            object->ang.x = 0;
            object->ang.y = twp->ang.y;
            object->ang.z = 0;
            object->pos.x = twp->pos.x;
            object->pos.y = twp->pos.y;
            object->pos.z = twp->pos.z;
            {
                u32 attributes = 0x40000001;
                LandAddMobileEntry(attributes, tp, object);
            }
            CCL_Init(tp, death_chamber_2p_takarabako_collision_collision_shapes, 1, 4);
            tp->twp->mode = 0;
        }
        tp->work.l = -1;
    }
}

void ObjectTreasureDest(task *tp)
{
    if (tp->awp != NULL) {
        LandRemoveMobileEntry(tp, (NJS_OBJECT *)tp->awp);
        LandFreeMobileObject((NJS_OBJECT *)tp->awp);
    }
    tp->awp = NULL;
}


void ObjectTreasureExec(task *tp)
{
    /* The original captures task work before the range check. */
    taskwk *twp = tp->twp;

    if (!CheckRangeOut(tp)) {
        TreasureApplyPendingMode(tp);
        stg59_object_treasure_exec_callback_table[tp->twp->mode](tp);
    }
}

void ObjectTreasureDisp(task *tp)
{
    taskwk *twp = tp->twp;

    njPushMatrixEx();
    njTranslateEx(&twp->pos);
    njRotateY(NULL, twp->ang.y);
    switch (tp->twp->mode) {
    default:
        break;
    case 0:
        njSetTexture(death_chamber_2p_debris_piece_catalog_texture_list_table_01[(s32)fabsf(tp->twp->scl.z) % 3]);
        gjDrawModel(death_chamber_2p_debris_piece_catalog_model_table[(s32)fabsf(tp->twp->scl.z) % 3]);
        break;
    }
    njPopMatrixEx();
}

void TreasureApplyPendingMode(task *tp)
{
    if (tp->work.l != -1) {
        tp->twp->mode = (s8)tp->work.l;
        tp->work.l = -1;
    }
}


void TreasureRequestMode(task *tp, s32 mode)
#define STAFF_QUEUE_MODE_WORK work . l
{
     tp -> STAFF_QUEUE_MODE_WORK  = mode;
}
#undef STAFF_QUEUE_MODE_WORK


/** Breaks the treasure prop only for a hunter using the required attack. */
void ObjectTreasureWaitForHit(task *tp)
{
    taskwk *twp = tp->twp;
    task *hit;
    NJS_OBJECT *object;

    if (twp->cwp->flag & 1) {
        hit = CCL_IsHitPlayer(tp);
        if (hit != NULL && IsTreasureHunterBreakAction(hit)) {
            BreakTreasure(tp);
            TreasureRequestMode(tp, 1);
            return;
        }
    }
    object = (NJS_OBJECT *)tp->awp;
    if (EitherPlayerWithinSphere(&object->pos, 36.0f)) {
        twp->flag |= 0x100;
    } else {
        twp->flag &= ~0x100;
    }
    CCL_Entry(tp);
}

void BreakTreasure(task *tp)
{
    taskwk *twp = tp->twp;
    NJS_POINT3 position = twp->pos;
    Angle3 shadowAngles;
    NJS_VECTOR velocity;
    f32 ground;

    velocity.x = 0.0f;
    velocity.y = 0.7f;
    velocity.z = 0.0f;
    ground = GetShadowPos(position.x, 1.0f + position.y, position.z, &shadowAngles);
    DebrisCreateFragmentGroup(&position, twp->ang.y,
                              stg59_break_treasure_pointer_table[(s32)fabsf(tp->twp->scl.z) % 3],
                8, 0.8f, 0.4f, ground, &velocity, 80);
    SetConditionFlag(tp, 1);
    SE_CallV2_Timer(0x1011, twp, 1, 127, 80, &twp->pos);
    DeadOut(tp);
}

void TreasureBrokenState(task *tp)
{
}

#include <samt/core.h>
#include <samt/sonic/task.h>

extern void ObjectTreasureWaitForHit(task *);
extern void TreasureBrokenState(task *);

task_exec stg59_object_treasure_exec_callback_table[2] = { ObjectTreasureWaitForHit, TreasureBrokenState };
