/* Original runtime behavior with canonical GC declarations. */
#include <common/reuse_collision_gc.h>
extern int32_t CheckRangeOut(task *);
extern CCL_INFO shared_breakable_pot_models_collision_shapes_copy[];
extern void BreakablePropDisplay(task *);
extern void ObjectTsuboExec(task *);
extern void BreakablePropDestroy(task *);

void ObjectTsubo(task *object)
{
    if (CheckRangeOut(object) == 0) {
        object->disp = BreakablePropDisplay;
        object->exec = ObjectTsuboExec;
        object->dest = BreakablePropDestroy;
        CCL_Init(object, shared_breakable_pot_models_collision_shapes_copy, 1, 4);
        object->twp->mode = 0;
        object->twp->smode = -1;
    }
}
#include <samt/core.h>
#include <samt/sonic/task.h>
/* Empty task callbacks preserve the original no-op behavior. */


void BreakablePropDestroy(task *tp)
{
}

#include "sa2b_types.h"
#include "samt/sonic/task.h"
#include "samt/sonic/task/taskwk.h"
#include "samt/shinobi/sg_maloc.h"
#include "samt/sonic/c_colli.h"
#include <stddef.h>
size_assert(task, 0x50);
size_assert(taskwk, 0x30);
static_assert(offsetof(task, twp) == 0x34);
extern int32_t CheckRangeOut(task *);
extern void BreakablePropApplyMode(task *);
extern task_exec stg45_object_tsubo_exec_callback_table[];
void ObjectTsuboExec(task *task)
{
    if (!CheckRangeOut(task)) {
        BreakablePropApplyMode(task);
        stg45_object_tsubo_exec_callback_table[task->twp->mode](task);
    }
}

#include <MAIN/ninja_chunk_motion_local.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/task.h>

extern NJS_TEXLIST sand_ocean_2p_breakable_pot_models_texture_list_01;
extern NJS_CNK_MODEL sand_ocean_2p_breakable_pot_models_model_01;

void BreakablePropDisplay(task *tp)
{
    taskwk *work = tp->twp;

    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);

    switch ((s8)tp->twp->mode) {
    default:
        break;
    case 0:
        njSetTexture(&sand_ocean_2p_breakable_pot_models_texture_list_01);
        njCnkDrawDirectModel(&sand_ocean_2p_breakable_pot_models_model_01);
        break;
    }

    njPopMatrixEx();
}

#include "sa2b_types.h"
#include "samt/sonic/task.h"
#include "samt/sonic/task/taskwk.h"
#include "samt/shinobi/sg_maloc.h"
#include "samt/sonic/c_colli.h"
#include <stddef.h>
size_assert(task, 0x50);
size_assert(taskwk, 0x30);
static_assert(offsetof(task, twp) == 0x34);

void BreakablePropApplyMode(task *task)
{
    taskwk *work = task->twp;
    if (work->smode != -1) {
        work->mode = work->smode;
        task->twp->smode = -1;
    }
}
/* Original runtime behavior with canonical GC declarations. */
#include <common/reuse_collision_gc.h>
extern void BreakablePropShatter(task *);

/** Shatters the pot on contact with the stage's break collider. */
void BreakablePropWaitForHit(task *object)
{
    colliwk *collision = object->twp->cwp;
    task *other;
    if ((collision->flag & 1) && (other = collision->hit_cwp->mytask) && other->twp &&
        other->twp->id == 6) {
        BreakablePropShatter(object);
    } else
        CCL_Entry(object);
}
#include <MAIN/sound_runtime_local.h>
#include <common/ef_crash3d.h>
#include <samt/sonic/shadow.h>
#include <samt/sonic/task.h>

extern ExplosionPiece_t SandOcean2pPlacementBreakPieces[5];
extern s32 sand_ocean_2p_breakable_pot_models_signed_word;
extern f32 sand_ocean_2p_placement_break_vertical_speed;
extern f32 sand_ocean_2p_placement_break_horizontal_speed;
extern f32 sand_ocean_2p_placement_break_upward_velocity;

void DeadOut(task *tp);
void CreatePlacementBreakPieces(NJS_VECTOR *position, Angle yaw, ExplosionPiece_t *pieces,
                                s32 count, f32 verticalSpeed, f32 horizontalSpeed, f32 floorY,
                                NJS_VECTOR *velocity, s32 lifetime);

void BreakablePropShatter(task *tp)
{
    taskwk *work = tp->twp;
    NJS_POINT3 position;
    Angle3 floorAngle;
    NJS_VECTOR velocity;
    f32 floorY;

    position = work->pos;
    position.y -= -2.0f;
    velocity.x = 0.0f;
    velocity.y = sand_ocean_2p_placement_break_upward_velocity;
    velocity.z = 0.0f;
    floorY = GetShadowPos(position.x, 1.0f + position.y, position.z, &floorAngle);
    CreatePlacementBreakPieces(&position, work->ang.y, SandOcean2pPlacementBreakPieces, 5, sand_ocean_2p_placement_break_vertical_speed,
                               sand_ocean_2p_placement_break_horizontal_speed, floorY, &velocity, 80);
    SE_CallAtPoint(4, NULL, 0, (s16)sand_ocean_2p_breakable_pot_models_signed_word, &work->pos);
    DeadOut(tp);
}

void PlacementBreakIdle(task *tp)
{
}
