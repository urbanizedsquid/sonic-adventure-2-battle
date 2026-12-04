#include <samt/core.h>
#include <common/stage/footstep_sound.h>
#include <samt/ninja/njmath.h>
#include <samt/sonic/player.h>
#include <samt/sonic/sound.h>
#include <samt/sonic/task.h>
#include <stddef.h>

static_assert(offsetof(playerwk, attr) == 0x88);
static_assert(offsetof(playerwk, p) + offsetof(player_parameter, rad) == 0x130);
static_assert(offsetof(playerwk, rightfoot_pos) == 0x200);
static_assert(offsetof(playerwk, leftfoot_pos) == 0x20C);
static_assert(offsetof(playerwk, rightfoot_vec) == 0x29C);
static_assert(offsetof(playerwk, leftfoot_vec) == 0x2A8);
static_assert(offsetof(playerwk, root_vec) == 0x2CC);
extern f32 FootstepContactDotThreshold;
extern char FootstepTaskName[17];
void ObjectAsiotoExec(task *tp);
void FootstepSoundDestroy(task *tp);
void FootstepSoundDisplay(task *tp);

task *FootstepSoundCreate(s32 player, s32 leftSound, s32 rightSound, task *parent)
{
    task *tp;

    if (player >= 2 || !playertwp[player])
        return NULL;

    if (parent) {
        tp = CreateChildTask(IM_TWK, ObjectAsiotoExec, parent);
    } else {
        tp = CreateElementalTask(IM_TWK, LEV_3, ObjectAsiotoExec, FootstepTaskName);
    }
    if (tp) {
        taskwk *work = tp->twp;
        tp->disp = FootstepSoundDisplay;
        tp->exec = ObjectAsiotoExec;
        tp->dest = FootstepSoundDestroy;
        work->ang.x = leftSound;
        work->ang.y = rightSound;
        work->ang.z = 0;
        work->scl = playerpwp[player]->rightfoot_pos;
        work->pos = playerpwp[player]->leftfoot_pos;
        work->smode = (s8)player;
    }
    return tp;
}

void ObjectAsiotoExec(task *tp)
{
    taskwk *work = tp->twp;
    f32 dot;

    if (playertwp[work->smode] && (playertwp[work->smode]->flag & 3) &&
        (playerpwp[work->smode]->attr & 0x800)) {
        dot = njInnerProduct(&playerpwp[work->smode]->root_vec,
                             &playerpwp[work->smode]->leftfoot_vec);
        if ((playerpwp[work->smode]->basechar == 0 && dot > 0.97) ||
            (playerpwp[work->smode]->basechar == 4 && dot > FootstepContactDotThreshold)) {
            if (njDistanceP2P(&work->pos, &playerpwp[work->smode]->leftfoot_pos) >
                playerpwp[work->smode]->p.rad) {
                SE_Call(work->ang.x, NULL, 0, 0);
                work->pos = playerpwp[work->smode]->leftfoot_pos;
            }
        }
        dot = njInnerProduct(&playerpwp[work->smode]->root_vec,
                             &playerpwp[work->smode]->rightfoot_vec);
        if ((playerpwp[work->smode]->basechar == 0 && dot > 0.97) ||
            (playerpwp[work->smode]->basechar == 4 && dot > FootstepContactDotThreshold)) {
            if (njDistanceP2P(&work->scl, &playerpwp[work->smode]->rightfoot_pos) >
                playerpwp[work->smode]->p.rad) {
                SE_Call(work->ang.y, NULL, 0, 0);
                work->scl = playerpwp[work->smode]->rightfoot_pos;
            }
        }
    }
}



void FootstepSoundDestroy(task *tp)
{
}


void FootstepSoundDisplay(task *tp)
{
}
