#include <MAIN/player_lifecycle_local.h>
#include <OBJECT/ef_crash3D.h>
#include <common/fragment_collapse.h>
#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/ninja/gjmodel.h>

extern ExplosionPiece_t aquatic_mine_2p_mine_debris_explosion_piece_t_values[6];

void EnemyBounceAttackingPlayer(s32);
void PlayImpact(s32, NJS_POINT3 *);

void late_DrawModel(GJS_MODEL *);

extern NJS_TEXLIST aquatic_mine_2p_mine_debris_texture_list_01;
extern GJS_MODEL aquatic_mine_2p_mine_debris_model_01;

extern CCL_INFO aquatic_mine_2p_mine_debris_collision_shapes[1];

void ObjectDrmcnDest(task *tp);
void ObjectDrmcnExec(task *tp);
void ObjectDrmcnDisp(task *tp);

void ObjectDrmcn(task *tp)
{
    taskwk *work = tp->twp;

    if (CheckRangeOut(tp) == 0) {
        tp->disp = ObjectDrmcnDisp;
        tp->exec = ObjectDrmcnExec;
        tp->dest = ObjectDrmcnDest;
        work->smode = 0;
        CCL_Init(tp, aquatic_mine_2p_mine_debris_collision_shapes, 1, 4);
        RegisterStageMessagePoint(work->ang.z & 31, &work->switchPoint);
        work->btimer = 0;
    }
}

void ObjectDrmcnDest(task *tp)
{
    taskwk *work = tp->twp;

    if (work->cwp) {
        UnregisterStageMessagePoint(&work->switchPoint);
    }
}

/** Breaks the placed object for points on an attack or when its linked trigger fires. */
void ObjectDrmcnExec(task *tp)
{
    taskwk *work = tp->twp;

    if (CheckRangeOut(tp) == 0) {
        if (work->btimer) {
            NJS_POINT3 position = work->pos;
            NJS_VECTOR velocity;

            velocity.x = 0.0f;
            velocity.y = 0.5f;
            velocity.z = 0.0f;
            if (work->btimer == 2) {
                CreateExplosionEffect(&position, work->ang.y, aquatic_mine_2p_mine_debris_explosion_piece_t_values,
                    6, 0.9f, 0.5f, work->pos.y - 10000.0f, &velocity);
            }
            if (work->btimer > 4) {
                if (tp->ocp)
                    DeadOut(tp);
                else
                    FreeTask(tp);
            }
            ++work->btimer;
        } else {
            colliwk *collision = work->cwp;

            if (((collision->flag & 1) && player_attacks_task(tp, collision->hit_cwp->mytask))
                || work->switchPoint) {
                NJS_POINT3 position = work->pos;
                int i;

                position.y += 10.0f;
                for (i = 0; i < 17; ++i) {
                    AL_CreateSphericalParticleBurst(&position,
                        6.0f + 3.0f * (0.000030517578125f * (float)rand()),
                        1.0f + 0.7f * (0.000030517578125f * (float)rand()),
                        3.0f + 4.0f * (0.000030517578125f * (float)rand()));
                }
                work->btimer = 1;
                EnemyBounceAttackingPlayer(0);
                AddScore(20);
                PlayImpact(0, &work->pos);
            }
            CCL_Entry(tp);
        }
    }
}

void ObjectDrmcnDisp(task *tp)
{
    taskwk *work = tp->twp;

    njSetTexture(&aquatic_mine_2p_mine_debris_texture_list_01);
    njPushMatrix(NULL);
    njTranslateV(NULL, &work->pos);
    njRotateY(NULL, work->ang.y);
    late_DrawModel(&aquatic_mine_2p_mine_debris_model_01);
    njPopMatrix(1);
}

#ifdef O_DRMCN_OWNS_POOL_QUEST_MODELS
#include "src/STAGE/stg49_pool_quest/assets/mine_debris_assets.inc"
#endif
