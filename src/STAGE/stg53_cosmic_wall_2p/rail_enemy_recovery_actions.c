/** Cosmic Wall 2P rail enemy recovery, aiming and attack timing. */
#include <include/STAGE/stg53_cosmic_wall_2p/rail_enemy_tuning.h>
#include <common/chain_enemy_declarations.h>
/** Updates the rail enemy and fires again once its cooldown clears in the attack stretch. */
void RailEnemyUpdateActiveRecovery(task *tp, taskwk *work, EnemyWork *enemy)
{
    RailEnemyAfterActivation(tp, work, enemy);
    RailEnemyUpdateRecovery(tp, work, enemy);
    if (work->mode != 5) {
        if (!sa2GameState.timeStopMask) {
            ++work->wtimer;
        }
        if (enemy->progress >= enemy->minimum && enemy->progress <= enemy->maximum) {
            if (enemy->activationDelay <= 0) {
                RailEnemyUpdateAfterDelay(tp, work, enemy);
                enemy->activationDelay = 40;
            } else {
                --enemy->activationDelay;
            }
        }
    }
}

void RailEnemyPrepareRecovery(taskwk *work, EnemyWork *enemy)
{
    NJS_VECTOR direction;
    int player;
    f32 cosine = njCos(enemy->bobAngle);
    enemy->bobAngle += 0x400;
    work->pos.y += RailEnemyRecoveryStep * cosine;
    player = FindNearestPlayerIndex(&work->pos);
    work->ang.x = AdjustAngle(work->ang.x, 0, 0x100);
    work->ang.z = AdjustAngle(work->ang.z, 0, 0x100);
    // DEV: original bug - Rail recovery checks for -1 even when no occupied player slot was found.
    if (player != -1) {
        direction = playertwp[player]->pos;
        njSubVector(&direction, &work->pos);
    } else {
        direction = enemy->velocity;
    }
    njPushMatrixEx();
    njUnitMatrix(0);
    njRotateZ(0, work->ang.z);
    njRotateX(0, work->ang.x);
    njInvertMatrix(0);
    njCalcVector(0, &direction, &direction);
    work->ang.y = -(s32)(RailEnemyAngleUnitsPerRadian * atan2f(direction.z, direction.x));
    njPopMatrixEx();
}

#include <common/chain_enemy_work.h>
#include <samt/ninja/njmath.h>
#include <samt/sonic/player.h>
#include <samt/sonic/task.h>

extern void Dead(task *tp);
extern void RailEnemyAfterActivation(task *tp, taskwk *work, EnemyWork *enemy);
extern void RailEnemyPrepareRecovery(taskwk *work, EnemyWork *enemy);
extern void RailEnemyUpdateRecovery(task *tp, taskwk *work, EnemyWork *enemy);
extern void RailEnemyUpdateAfterDelay(task *tp, taskwk *work, EnemyWork *enemy);

// Advance recovery and run the delayed update when the activation counter expires.
void RailEnemyRecover(task *tp, taskwk *work, EnemyWork *enemy)
{
    RailEnemyPrepareRecovery(work, enemy);
    RailEnemyUpdateRecovery(tp, work, enemy);

    if (work->mode != 5) {
        if (!sa2GameState.timeStopMask) {
            ++work->wtimer;
        }
        if (enemy->activationDelay <= 0) {
            RailEnemyUpdateAfterDelay(tp, work, enemy);
            enemy->activationDelay = 40;
        } else {
            --enemy->activationDelay;
        }
    }
}
/** Activate the rail enemy when either player enters the range around its offset home position. */
void RailEnemyTryActivate(task *tp, taskwk *work, EnemyWork *enemy)
{
    NJS_VECTOR position = enemy->homePosition;
    int player;

    njAddVector(&position, &enemy->originalScale);
    for (player = 0; player < 2; ++player) {
        if (playertwp[player]) {
            if (njDistanceP2P(&playertwp[player]->pos, &position) < enemy->speed) {
                work->mode = 2;
                Dead(tp);
                RailEnemyAfterActivation(tp, work, enemy);
            }
        }
    }
}
