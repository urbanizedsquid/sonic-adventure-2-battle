#include <samt/core.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/task.h>

extern GJS_MODEL *death_chamber_2p_bug_ornament_models_model_table[6];
extern NJS_TEXLIST *death_chamber_2p_bug_ornament_models_texture_list_table[6];
extern CCL_INFO death_chamber_2p_collision_shape_collision_shapes[1];
extern f32 death_chamber_2p_collision_shape_float_value;

s32 CheckRangeOut(task *tp);
void CCL_CalcRange(task *tp);
void ScaledPropDrawModel(GJS_MODEL *model, f32 scale);
f32 fabsf(f32 value);
void ObjectBugDest(task *tp);
void ObjectBugExec(task *tp);
void ObjectBugDisp(task *tp);

void ObjectBug(task *tp)
{
    taskwk *work = tp->twp;

    if (CheckRangeOut(tp)) {
        return;
    }
    tp->disp = ObjectBugDisp;
    tp->exec = ObjectBugExec;
    tp->dest = ObjectBugDest;
    CCL_Init(tp, death_chamber_2p_collision_shape_collision_shapes, 1, 4);
    work->cwp->info->a *= 1.0f + tp->twp->scl.x;
    work->cwp->info->b *= 1.0f + tp->twp->scl.x;
    CCL_CalcRange(tp);
    work->cwp->colli_range = death_chamber_2p_collision_shape_float_value;
}



void ObjectBugDest(task *tp)
{
}


void ObjectBugExec(task *tp)
{
    taskwk *work = tp->twp;

    if (CheckRangeOut(tp)) {
        return;
    }
    if (!((s32)tp->twp->scl.y & 1)) {
        CCL_Entry(tp);
    }
}


void ObjectBugDisp(task *tp)
{
    taskwk *work = tp->twp;

    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateZ(NULL, work->ang.z);
    njRotateX(NULL, work->ang.x);
    njRotateY(NULL, work->ang.y);
    njSetTexture(death_chamber_2p_bug_ornament_models_texture_list_table[(s32)fabsf(tp->twp->scl.z) % 6]);
    ScaledPropDrawModel(death_chamber_2p_bug_ornament_models_model_table[(s32)fabsf(tp->twp->scl.z) % 6],
        1.0f + tp->twp->scl.x);
    njPopMatrixEx();
}

#include "assets/stg59D/collision_shape.inc"



/* Original CCL_Init consumers supply these exact table pointers/counts.
 * The original callee allocates and copies count*48 bytes. Every descriptor
 * member is preserved through the SDK CCL_INFO declaration. */
#include "sa2b_types.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include <stddef.h>

CCL_INFO death_chamber_2p_collision_shape_collision_shapes[1] = {
ASSET_death_chamber_2p_collision_shape_collision_shapes
};

f32 death_chamber_2p_collision_shape_float_value =
ASSET_death_chamber_2p_collision_shape_float_value
;
