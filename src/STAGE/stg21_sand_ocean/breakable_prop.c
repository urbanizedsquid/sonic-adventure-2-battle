/** Sand Ocean and Hidden Base pots share a hit response and their own debris, collision and model bindings. */




#include <samt/core.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/task.h>
#include <samt/sonic/task/taskwk.h>

extern CCL_INFO shared_breakable_pot_models_collision_shapes_copy[1];
extern task_exec sand_ocean_breakable_prop_modes[];
s32 CheckRangeOut(task *);
void BreakablePropDestroy(task *);
void ObjectTsuboExec(task *);
void BreakablePropDisplay(task *);
void BreakablePropApplyMode(task *);

void ObjectTsubo(task *tp)
{
    if (!CheckRangeOut(tp)) {
        tp->disp = BreakablePropDisplay;
        tp->exec = ObjectTsuboExec;
        tp->dest = BreakablePropDestroy;
        CCL_Init(tp, shared_breakable_pot_models_collision_shapes_copy, 1, 4);
        tp->twp->mode = 0;
        tp->twp->smode = -1;
    }
}

void BreakablePropDestroy(task *tp)
{
}

void ObjectTsuboExec(task *tp)
{
    if (!CheckRangeOut(tp)) {
        BreakablePropApplyMode(tp);
        sand_ocean_breakable_prop_modes[tp->twp->mode](tp);
    }
}

#include <MAIN/ninja_chunk_motion_local.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>

extern NJS_TEXLIST sand_ocean_tubo_chunk_models_texture_list_1;
extern NJS_CNK_MODEL sand_ocean_tubo_chunk_models_chunk_model_1;
void BreakablePropShatter(task *);

void BreakablePropDisplay(task *tp)
{
    taskwk *work = tp->twp;

    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    switch ((s8)tp->twp->mode) {
    case 0:
        njSetTexture(&sand_ocean_tubo_chunk_models_texture_list_1);
        njCnkDrawDirectModel(&sand_ocean_tubo_chunk_models_chunk_model_1);
        break;
    }
    njPopMatrixEx();
}

void BreakablePropApplyMode(task *tp)
{
    taskwk *work = tp->twp;
    if (work->smode != -1) {
        work->mode = work->smode;
        tp->twp->smode = -1;
    }
}

void BreakablePropWaitForHit(task *tp)
{
    colliwk *collision = tp->twp->cwp;
    task *hit;
    taskwk *hitWork;

    if ((collision->flag & 1) &&
        (hit = collision->hit_cwp->mytask) &&
        (hitWork = hit->twp) && hitWork->id == 6) {
        BreakablePropShatter(tp);
    } else {
        CCL_Entry(tp);
    }
}


#include <MAIN/sound_runtime_local.h>
#include <common/ef_crash3d.h>
#include <samt/sonic/shadow.h>
#include <samt/sonic/task.h>

extern ExplosionPiece_t sand_ocean_placement_break_pieces[5];
extern s32 sand_ocean_placement_break_tone;
extern f32 sand_ocean_placement_break_vertical_speed;
extern f32 sand_ocean_placement_break_horizontal_speed;
extern f32 sand_ocean_tubo_chunk_models_float_quarter;

void DeadOut(task *tp);
void DebrisCreateFragmentGroup(NJS_VECTOR *position, Angle yaw, ExplosionPiece_t *pieces,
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
    velocity.y = sand_ocean_tubo_chunk_models_float_quarter;
    velocity.z = 0.0f;
    floorY = GetShadowPos(position.x, 1.0f + position.y, position.z, &floorAngle);
    DebrisCreateFragmentGroup(&position, work->ang.y, sand_ocean_placement_break_pieces, 5, sand_ocean_placement_break_vertical_speed,
                               sand_ocean_placement_break_horizontal_speed, floorY, &velocity, 80);
    SE_CallAtPoint(4, NULL, 0, (s16)sand_ocean_placement_break_tone, &work->pos);
    DeadOut(tp);
}

void PlacementBreakIdle(task *tp)
{
}

/* The original read-only allocation retains a trailing zero word. */

const float stg21D_24_scalar_tail = 0;

#include "src/STAGE/stg21_sand_ocean/assets/breakable_pot_models.inc"
