/** Carryable pumpkin picture props and their chance to release an animal. */
#include <MAIN/minimal_api.h>
#include <MAIN/scene_draw_api.h>
#include <common/contact_work.h>
#include <OBJECT/chunk_geometry.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/player.h>
#include <samt/sonic/task.h>

extern CCL_INFO pumpkin_hill_vertex_resources_collision_shapes_3[3];
extern NJS_TEXLIST pumpkin_hill_vertex_resources_texture_list_2;
extern NJS_CNK_MODEL pumpkin_hill_vertex_resources_chunk_model_5;
int CheckRangeOut(task *tp);
s32 GetPlayerHoldingTask(task *tp);
void UpdateMovableObjectPush(task *tp);
void InitializeMovableContact(task *tp);
void ReleaseMovableContact(task *tp);
s8 GetSetObjectUserFlag(task *tp);
void SetConditionFlag(task *tp, int state);
int rand(void);

void PumpkinPictureInit(task *tp);
void PumpkinPictureDestroy(task *tp);
void PumpkinPictureUpdate(task *tp);
void PumpkinPictureDisplay(task *tp);

void ObjectPicpum1(task *tp)
{
    if (CheckRangeOut(tp) == 0) {
        PumpkinPictureInit(tp);
    }
}

void PumpkinPictureInit(task *tp)
{
    taskwk *work = tp->twp;
    tp->disp = PumpkinPictureDisplay;
    tp->exec = PumpkinPictureUpdate;
    tp->dest = PumpkinPictureDestroy;
    work->btimer = work->ang.z & 255;
    CCL_Init(tp, pumpkin_hill_vertex_resources_collision_shapes_3, 3, CID_OBJECT);
    InitializeMovableContact(tp);
    if (tp->fwp) {
        ((ContactWork *)tp->fwp)->bounce = 0.39f;
        ((ContactWork *)tp->fwp)->flags |= 0x10;
    }
    work->smode = 0;
}

void PumpkinPictureDestroy(task *tp)
{
    ReleaseMovableContact( tp );
}


/** Checks the held prop's reward condition before rolling for an animal drop. */
void PumpkinPictureUpdate(task *tp)
{
    u8 recoveredFrame[8]; // stack padding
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
// Draw the textured chunk at the task position using only its yaw.
void PumpkinPictureDisplay(task *tp)
{
    taskwk *work = tp->twp;
    njSetTexture(&pumpkin_hill_vertex_resources_texture_list_2);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    njCnkDrawDirectModel(&pumpkin_hill_vertex_resources_chunk_model_5);
    njPopMatrixEx();
}
