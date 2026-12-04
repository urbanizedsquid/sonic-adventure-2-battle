/** Explosive barrels that react to attacks and stage triggers. */
#include <MAIN/player_lifecycle_local.h>
#include <OBJECT/ef_crash3D.h>
#include <common/fragment_collapse.h>

extern CCL_INFO pumpkin_hill_pumpkin_hill_scenery_collision_shapes_1;
extern ExplosionPiece_t pumpkin_hill_pumpkin_hill_scenery_explosion_pieces[6];

void EnemyBounceAttackingPlayer(s32);
void PlayImpact(s32 kind, NJS_POINT3 *position);
void ObjectDrmcnDest(task *tp);
void ObjectDrmcnExec(task *tp);
void ObjectDrmcnDisp(task *tp);

/* DRMCN reuses the first scale slot for a borrowed switch point. */
#define DRUM_SWITCH_POINT(work) ((NJS_POINT3 **)&(work)->scl.x)

void ObjectDrmcn(task *tp)
{
    taskwk *work = tp->twp;

    if (CheckRangeOut(tp) == 0) {
        tp->disp = ObjectDrmcnDisp;
        tp->exec = ObjectDrmcnExec;
        tp->dest = ObjectDrmcnDest;
        work->smode = 0;
        CCL_Init(tp, &pumpkin_hill_pumpkin_hill_scenery_collision_shapes_1, 1, 4);
        RegisterStageMessagePoint(work->ang.z & 31, DRUM_SWITCH_POINT(work));
        work->btimer = 0;
    }
}

void ObjectDrmcnDest(task *tp)
{
    taskwk *work = tp->twp;

    if (work->cwp) {
        UnregisterStageMessagePoint(DRUM_SWITCH_POINT(work));
    }
}

/** Starts the barrel's debris sequence on an attack or a linked trigger. */
void ObjectDrmcnExec(task *tp)
{
    taskwk *work = tp->twp;
    NJS_POINT3 position;
    NJS_VECTOR velocity;
    NJS_POINT3 burst;
    int i;

    if (CheckRangeOut(tp))
        return;
    if (work->btimer) {
        position = work->pos;
        velocity.x = 0.0f;
        velocity.y = 0.5f;
        velocity.z = 0.0f;
        PlayImpact(0, &work->pos);
        if (work->btimer == 2) {
            CreateExplosionEffect(&position, work->ang.y, pumpkin_hill_pumpkin_hill_scenery_explosion_pieces,
                6, 0.9f, 0.5f, work->pos.y - 10000.0f, &velocity);
        }
        AddScore(20);
        if (work->btimer > 4) {
            if (tp->ocp)
                DeadOut(tp);
            else
                FreeTask(tp);
        }
        ++work->btimer;
    } else {
        if (((work->cwp->flag & 1) && player_attacks_task(tp, work->cwp->hit_cwp->mytask))
            || *DRUM_SWITCH_POINT(work)) {
            burst = work->pos;
            burst.y += 10.0f;
            for (i = 0; i < 17; ++i) {
                AL_CreateSphericalParticleBurst(&burst, 6.0f + 3.0f * (0.000030517578125f * rand()),
                                                1.0f + 0.7f * (0.000030517578125f * rand()),
                                                3.0f + 4.0f * (0.000030517578125f * rand()));
            }
            work->btimer = 1;
            EnemyBounceAttackingPlayer(0);
        }
        CCL_Entry(tp);
    }
}

#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <MAIN/scene_draw_api.h>

extern NJS_TEXLIST pumpkin_hill_pumpkin_hill_scenery_texture_list_1;
extern NJS_CNK_MODEL pumpkin_hill_pumpkin_hill_scenery_chunk_model_1;

void ObjectDrmcnDisp(task *tp)
{
    taskwk *work = tp->twp;

    njSetTexture(&pumpkin_hill_pumpkin_hill_scenery_texture_list_1);
    njPushMatrix(NULL);
    njTranslateV(NULL, &work->pos);
    njRotateY(NULL, work->ang.y);
    njCnkDrawDirectModel(&pumpkin_hill_pumpkin_hill_scenery_chunk_model_1);
    njPopMatrix(1);
}
