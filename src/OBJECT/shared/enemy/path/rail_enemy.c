#include <common/chain_enemy_work.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/player.h>

#include <MAIN/set_range_api.h>
extern void EnemySavePositionAndReward(taskwk *work, EnemyWork *enemy);
extern void EnemyUpdateAnimation(EnemyAnimation *animation);
extern void RailEnemyRecover(task *tp, taskwk *work, EnemyWork *enemy);
extern void RailEnemyTryActivate(task *tp, taskwk *work, EnemyWork *enemy);
size_assert(EnemyWork, 0x210);
static_assert(offsetof(EnemyWork, textureFrame) == 0x4E);
static_assert(offsetof(EnemyWork, animation) == 0x1E0);

/** Wake the rail enemy at its activation point, update recovery, and finish defeat even when players move out of range. */
void RailEnemyExecute(task *tp)
{
    taskwk *work = tp->twp;
    EnemyWork *enemy = (EnemyWork *)tp->mwp;

    if (work->mode != 0 && work->mode != 2 && work->mode != 5 && CheckRangeOut(tp)) {
        return;
    }

    switch (work->mode) {
    case 0:
        RailEnemyInitialize(tp, work);
        return;
    case 2:
        RailEnemyUpdateActiveRecovery(tp, work, enemy);
        break;
    case 3:
        RailEnemyUpdateActiveRecovery(tp, work, enemy);
        break;
    case 4:
        RailEnemyRecover(tp, work, enemy);
        break;
    case 5:
        RailEnemyEnterDeadOutMode(work, enemy);
        /* fall through */
    case 6:
        PathChainEnemyDeadOut(tp);
        return;
    case 1:
        RailEnemyTryActivate(tp, work, enemy);
        return;
    }

    if (!sa2GameState.timeStopMask) {
        EnemySavePositionAndReward(work, enemy);
        EnemyUpdateAnimation(&enemy->animation);
        ++enemy->textureFrame;
        if (enemy->textureFrame > 12) {
            enemy->textureFrame = 0;
        }
    }

    if (work->mode != 5) {
        CCL_Entry(tp);
    }
}
