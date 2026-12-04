
#include <samt/core.h>
#include <MAIN/set_user_flag.h>
#include <samt/sonic/c_colli.h>
#include <set.h>

extern CCL_INFO metal_harbor_miu_mh001_surface_models_collision_shapes[2];
void SetConditionFlag(task *, s8);
void BoabDestroy(task *);
void BoabUpdate(task *);
void BoabDraw(task *);

void ObjectBoab(task *tp)
{
    taskwk *work = tp->twp;

    if (CheckRangeOut(tp)) {
        return;
    }
    tp->disp = BoabDraw;
    tp->exec = BoabUpdate;
    tp->dest = BoabDestroy;
    if (tp->ocp) {
        work->mode = GetSetObjectUserFlag(tp);
    }

    if (work->mode) {
        CCL_Init(tp, &metal_harbor_miu_mh001_surface_models_collision_shapes[1], 1, CID_OBJECT);
    } else {
        CCL_Init(tp, &metal_harbor_miu_mh001_surface_models_collision_shapes[0], 1, CID_OBJECT);
    }
}

void BoabDestroy(task *tp)
{
    taskwk *work = tp->twp;

    if (tp->ocp) {
        SetConditionFlag(tp, work->mode);
    }
}

/** Collision and debris for the Metal Harbor breakable placement. */
#include <OBJECT/debris_caller_api.h>
#include <OBJECT/ef_crash3D.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/player.h>
#include <samt/sonic/sound.h>

typedef char TaskSizeAssert[(sizeof(task) == 0x50) ? 1 : -1];
typedef char TaskWorkSizeAssert[(sizeof(taskwk) == 0x30) ? 1 : -1];
typedef char TaskWorkOffsetAssert[(offsetof(task, twp) == 0x34) ? 1 : -1];
typedef char CollisionFlagOffsetAssert[(offsetof(colliwk, flag) == 4) ? 1 : -1];

extern ExplosionPiece_t metal_harbor_miu_mh001_surface_models_explosion_pieces[7];
extern s32 CheckRangeOut(task *);
extern void SetPlayerRumble(s32, s32, s32, s32);

/** Breaks the placement on contact and triggers debris, impact sound, and rumble. */
void BoabUpdate(task *tp)
{
    taskwk *twp = tp->twp;

    if (CheckRangeOut(tp)) {
        return;
    }

    if (twp->mode == 0 && twp->cwp && (twp->cwp->flag & 1)) {
        NJS_POINT3 position = twp->pos;
        u8 framePadding[12]; // stack padding
        NJS_VECTOR velocity;

        velocity.x = 0.0f;
        velocity.y = -0.1f + playermwp[0]->spd.y;
        velocity.z = 0.0f;

        twp->mode = 1;
        EfCrash3DCreateFragmentsWithRadius(&position, twp->ang.y,
                                           metal_harbor_miu_mh001_surface_models_explosion_pieces,
                                           7, 1.0f, 1.0f, -1000.0f, &velocity, 0x8010, 30.0f);
        SE_Call(5, NULL, 0, 0);
        SetPlayerRumble(0, 6, 25, 0);
        FreeTask(tp);
    } else if (twp->mode == 0 || playertwp[0]->pos.y < twp->pos.y) {
        CCL_Entry(tp);
    }
}
