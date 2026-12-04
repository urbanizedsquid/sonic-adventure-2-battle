#include <MAIN/minimal_api.h>
#include <samt/core.h>
#include <common/contact_work.h>
#include <samt/ninja/gjdraw.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/move.h>
#include <samt/sonic/player.h>
#include <samt/sonic/task.h>
#include <set.h>
#include <stdlib.h>

extern CCL_INFO LionHeadCollision[3];
extern s32 LionHeadParameter;
extern NJS_TEXLIST LionHeadTextures;
extern GJS_MODEL LionHeadModel;

void InitializeMovableContact(task *tp);
void ReleaseMovableContact(task *tp);
void UpdateMovableObjectPush(task *tp);
s32 GetPlayerHoldingTask(task *tp);
s8 GetSetObjectUserFlag(task *tp);
void SetConditionFlag(task *tp, s8 flag);

void DrawLionHead(task *tp);
void UpdateLionHead(task *tp);
void DestroyLionHead(task *tp);

void CreateLionHead(task *tp)
{
    taskwk *work = tp->twp;
    motionwk *motion = tp->mwp;

    if (!CheckRangeOut(tp)) {
        tp->disp = DrawLionHead;
        tp->exec = UpdateLionHead;
        tp->dest = DestroyLionHead;

        work->btimer = (u8)work->ang.z;
        CCL_Init(tp, LionHeadCollision, 3, 4);
        InitializeMovableContact(tp);
        if (tp->fwp) {
            ((ContactWork *)tp->fwp)->bounce = 0.39f;
            ((ContactWork *)tp->fwp)->flags |= 0x10;
        }
        work->smode = 0;
        motion->parameter_word = LionHeadParameter;
    }
}

void DestroyLionHead(task *tp)
{

    taskwk *work = tp->twp;

    ReleaseMovableContact(tp);
}

void UpdateLionHead(task *tp)
{
    u8 frameReserve[8]; // stack padding
    taskwk *work = tp->twp;

    if (!CheckRangeOut(tp)) {
        if (work->flag & 0x8000) {
            s32 player = GetPlayerHoldingTask(tp);

            if (player >= 0) {
                work->ang.y = -playertwp[player]->ang.y + 0x4000;
                if (tp->ocp && !GetSetObjectUserFlag(tp)) {
                    SetConditionFlag(tp, 1);
                    if (work->btimer & 0xF0) {
                        f32 probability = (f32)((u8)(work->btimer & 0xF0) >> 4);

                        probability *= 0.1f;
                        if (0.000030517578125f * (f32)rand() < 0.05f + probability) {
                            CreateResourceMinimalDrop(work->pos.x, 3.0f + work->pos.y, work->pos.z,
                                                      (work->btimer & 0xF) % 3);
                        }
                    }
                }
            }
        }
        UpdateMovableObjectPush(tp);
    }
}

void DrawLionHead(task *tp)
{
    taskwk *work = tp->twp;

    njSetTexture(&LionHeadTextures);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    gjDrawModel(&LionHeadModel);
    njPopMatrixEx();
}
