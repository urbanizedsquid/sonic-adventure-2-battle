/** Pumpkin Hill's destructible shed, linked switch, and debris effect. */
#include <MAIN/player_lifecycle_local.h>
#include <OBJECT/ef_crash3D.h>
#include <common/fragment_collapse.h>
#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <MAIN/scene_draw_api.h>

extern ExplosionPiece_t pumpkin_hill_pumpkin_hill_runtime_and_props_explosion_pieces[15];

void EnemyBounceAttackingPlayer(s32);
void PlayImpact(s32, NJS_POINT3 *);

extern NJS_TEXLIST pumpkin_hill_pumpkin_hill_runtime_and_props_texture_list_1;
extern NJS_CNK_MODEL pumpkin_hill_pumpkin_hill_runtime_and_props_chunk_model_1;

extern CCL_INFO pumpkin_hill_pumpkin_hill_runtime_and_props_collision_shapes;

void ObjectPpshedDest(task *tp);
void ObjectPpshedExec(task *tp);
void ObjectPpshedDisp(task *tp);

void ObjectPpshed(task *tp)
{
    taskwk *work = tp->twp;

    if (CheckRangeOut(tp) == 0) {
        tp->disp = ObjectPpshedDisp;
        tp->exec = ObjectPpshedExec;
        tp->dest = ObjectPpshedDest;
        work->smode = 0;
        CCL_Init(tp, &pumpkin_hill_pumpkin_hill_runtime_and_props_collision_shapes, 1, 4);
        RegisterStageMessagePoint(work->ang.z & 31, &work->switchPoint);
        work->btimer = 0;
    }
}

void ObjectPpshedDest(task *tp)
{
    taskwk *work = tp->twp;

    if (work->cwp) {
        UnregisterStageMessagePoint(&work->switchPoint);
    }
}

/** Breaks the shed when hit or signaled by its linked switch. */
void ObjectPpshedExec(task *tp)
{
    taskwk *work = tp->twp;
    NJS_VECTOR position;
    NJS_VECTOR velocity;
    NJS_VECTOR burst;
    int i;

    if (CheckRangeOut(tp)) {
        return;
    }
    if (work->btimer) {
        position = work->pos;
        velocity.x = 0.0f;
        velocity.y = 0.3f;
        velocity.z = 0.0f;

        if (work->btimer == 2) {
            PlayImpact(6, &work->pos);
            CreateExplosionEffect(&position, work->ang.y, pumpkin_hill_pumpkin_hill_runtime_and_props_explosion_pieces,
                15, 0.9f, 0.5f, work->pos.y - 10000.0f, &velocity);
        }
        if (work->btimer > 4) {
            if (tp->ocp) {
                DeadOut(tp);
            } else {
                FreeTask(tp);
            }
        }
        ++work->btimer;
    } else {
        if ((work->flag & 4) || work->switchPoint != NULL) {
            burst = work->pos;
            burst.y += 10.0f;
            for (i = 0; i < 17; i++) {
                AL_CreateSphericalParticleBurst(&burst,
                    6.0f + 3.0f * (0.000030517578125f * rand()),
                                                1.0f + 0.7f * (0.000030517578125f * rand()),
                                                3.0f + 4.0f * (0.000030517578125f * rand()));
            }
            work->btimer = 1;
            EnemyBounceAttackingPlayer(0);
        }
        CCL_Entry(tp);
    }
}

void ObjectPpshedDisp(task *tp)
{
    taskwk *work = tp->twp;

    njSetTexture(&pumpkin_hill_pumpkin_hill_runtime_and_props_texture_list_1);
    njPushMatrix(NULL);
    njTranslateV(NULL, &work->pos);
    njRotateY(NULL, work->ang.y);
    njCnkDrawDirectModel(&pumpkin_hill_pumpkin_hill_runtime_and_props_chunk_model_1);
    njPopMatrix(1);
}
