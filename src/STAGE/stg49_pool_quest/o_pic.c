#include <common/contact_work.h>
#include <MAIN/minimal_api.h>
#include <MAIN/set_user_flag.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/player.h>
#include <samt/sonic/task.h>
#include <samt/sonic/task/motionwk.h>
void InitializeMovableContact(task *tp);
void ReleaseMovableContact(task *tp);
s32 CheckRangeOut(task *tp);
int rand(void);
void SetConditionFlag(task *tp, s8 flag);
s32 GetPlayerHoldingTask(task *tp);
void UpdateMovableObjectPush(task *tp);
void ObjectPicDisplay(task *tp);
extern CCL_INFO aquatic_mine_2p_mizugomi_and_mine_collision_shapes[3];
void ObjectPicDestroy(task *tp);
void ObjectPicUpdate(task *tp);
void ObjectPicInit(task *tp);

void ObjectPic(task *tp)
{
    if (CheckRangeOut( tp ) == 0) {
        ObjectPicInit( tp );
    }
}


void ObjectPicInit(task *tp)
{
    taskwk *work = tp->twp;
    tp->disp = ObjectPicDisplay;
    tp->exec = ObjectPicUpdate;
    tp->dest = ObjectPicDestroy;
    work->btimer = work->ang.z & 255;
    CCL_Init(tp, aquatic_mine_2p_mizugomi_and_mine_collision_shapes, 3, 4);
    InitializeMovableContact(tp);
    if (tp->fwp)
        ((ContactWork *)tp->fwp)->bounce = 0.39f;
    work->smode = 0;
}

void ObjectPicDestroy(task *tp)
{
    ReleaseMovableContact( tp );
}


/** Turns the picture with its carrier and gives the first pickup a chance to drop a reward. */
void ObjectPicUpdate(task *tp)
{
    /* Eight bytes of inferred unused storage preserve the original conversion slots and 64-byte frame. */
    unsigned int recovered_unused[2]; // stack padding
    taskwk *work = tp->twp;
    int player;
    if (CheckRangeOut(tp))
        return;
    if ((work->flag & 0x8000) && ((player = GetPlayerHoldingTask(tp)) >= 0)) {
        work->ang.y = 0x4000 - playertwp[player]->ang.y;
        if (tp->ocp && GetSetObjectUserFlag(tp) == 0) {
            SetConditionFlag(tp, 1);
            if (work->btimer & 0xF0) {
                float chance = (float)((unsigned char)(work->btimer & 0xF0) >> 4);
                chance *= 0.1f;
                if (0.000030517578125f * rand() < 0.05f + chance)
                    CreateResourceMinimalDrop(work->pos.x, 3.0f + work->pos.y, work->pos.z,
                                              (work->btimer & 15) % 3);
            }
        }
    }
    UpdateMovableObjectPush(tp);
}

#include <MAIN/late_model_draw_local.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/task.h>

extern NJS_TEXLIST aquatic_mine_2p_mizugomi_and_mine_texture_list;
extern GJS_MODEL aquatic_mine_2p_mizugomi_and_mine_model;

// Draw the Ginja model at the task position using only its yaw.
void ObjectPicDisplay(task *tp)
{
    taskwk *work = tp->twp;

    njSetTexture(&aquatic_mine_2p_mizugomi_and_mine_texture_list);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    late_DrawModel(&aquatic_mine_2p_mizugomi_and_mine_model);
    njPopMatrixEx();
}
