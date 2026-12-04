/** Rail-enemy execution and drawing for the Basic Test model set. */
#include <common/chain_enemy.h>

extern NJS_MOTION shared_transform_motion_motions;
extern NJS_MOTION basic_test_cannons_core_tails_transform_motion_motion_02;

void RailEnemyDisp(task *tp)
{
    u8 framePad[40]; // stack padding
    taskwk *work = tp->twp;
    EnemyWork *enemy = (EnemyWork *)tp->mwp;

    ApplyIndexedLight(9);
    if (work->mode != 1) {
        chain_enemy_signed_halfword_12[9] =
            (chain_enemy_signed_halfword_12[9] & 0xC000) | ((enemy->textureFrame >> 1) + 4);
        njPushMatrixEx();
        njTranslateEx(&work->pos);
        njRotateZ(NULL, work->ang.z);
        njRotateX(NULL, work->ang.x);
        njRotateY(NULL, work->ang.y + 0x8000);
        njSetTexture(&chain_enemy_texture_list_02);
        njCnkDrawCachedShapeMotion(&chain_enemy_chunk_object_26, &shared_transform_motion_motions,
                                   &basic_test_cannons_core_tails_transform_motion_motion_02, enemy->animation.frame);
        njPopMatrixEx();
        if (work->btimer & 2) {
            EnemyDrawShadow(work, enemy);
        }
    }
    ApplyIndexedLight(defaultObjectLightIndex);
}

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
void ObjectEPathchaos(task *tp)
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
