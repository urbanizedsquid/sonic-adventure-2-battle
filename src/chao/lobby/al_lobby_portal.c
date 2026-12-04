#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/chao/al_stage.h>
#include <samt/sonic/player.h>
#include <samt/sonic/camera.h>
#include <samt/sonic/input.h>
#include <samt/sonic/njctrl.h>
#include <samt/ninja/njdraw.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmath.h>
#include <MAIN/c_colli_local.h>
#include <include/chao/shared/al_message_controller.h>
#include <include/chao/shared/al_misc.h>
extern NJS_TEXLIST texlist_al_lobby_obj_tex;
extern NJS_TEXANIM chaostglobby_al_lobby_texture_animation_values_01[8];
extern NJS_CNK_OBJECT al_lobby_al_lobby_object_03;
extern NJS_CNK_OBJECT al_lobby_al_lobby_object_02;
extern NJS_CNK_OBJECT al_lobby_al_lobby_object_04;
extern NJS_CNK_OBJECT al_lobby_al_lobby_object_01;
extern NJS_POINT3 al_lobby_al_lobby_positions[4];
#include <OBJECT/wphole.h>
extern s8 playerActiveStageLightIndex;
extern s8 defaultObjectLightIndex;
void ApplyIndexedLight(s32);
void njCnkDrawCachedObject(const NJS_CNK_OBJECT *);
void DisablePadRead(void);
void DisableStagePauseInput(void);
void EnableStagePauseInput(void);
void EnablePadRead(void);
void AL_ExitChaoWorld(void);
s32 AL_IsMessageWindowEnabled(s32);
s32 AL_GetMessageWindowChoice(s32);
void AL_OpenMessageWindow(s32, f32, f32, f32);
void AL_DisableMessageWindow(s32);
void constant_material_set(f32, f32, f32, f32);
void __njColorBlendingMode(int, int);
void CalcVectorAnglesYX(f32, f32, f32, Angle *, Angle *);
void gjDrawWorldBillboard(const NJS_SPRITE *, s32, u32);
void ALO_LobbyExitExecutor(task *tp)
{
    taskwk *work = tp->twp;
    switch (work->mode)
    {
    case 0:
        if (work->wtimer++ > 5)
        {
            work->mode = 1;
            work->wtimer = 0;
        }
        break;
    case 1:
        if (work->flag & 0x100)
        {
            if (!CCL_GetHitPlayerTaskWithNum(tp, 1)) work->flag &= ~0x100;
        } else if (CCL_GetHitPlayerTaskWithNum(tp, 0))
        {
            work->flag |= 0x100;
            DisablePadRead();
            DisableStagePauseInput();
            AL_MessageControllerCreateWindow(0, 120.0f, 120.0f, 400.0f, 98.0f);
            AL_MessageControllerEnableWindow(0);
            AL_MessageControllerQueueArchiveText(0, 49);
            work->mode = 4;
        }
        break;
    case 4:
        if (AL_MessageControllerIsWindowBusy(0) == 0)
        {
            AL_OpenMessageWindow(0, 120.0f, 240.0f, 120.0f);
            work->mode = 5;
        }
        break;
    case 5:
        if (AL_IsMessageWindowEnabled(0) == 0)
        {
            if (AL_GetMessageWindowChoice(0) == 0)
            {
                AL_ExitChaoWorld();
                work->mode = 6;
            } else
            {
                EnableStagePauseInput();
                EnablePadRead();
                work->mode = 1;
            }
            AL_DisableMessageWindow(0);
            AL_MessageControllerDeleteWindow(0);
        }
        break;
    case 6:
        break;
    }
    if (CCL_IsHitPlayer(tp) && CheckPadReadMode() == 0)
    {
        taskwk *const player = playertwp[0];
        motionwk *const motion = playermwp[0];
        NJS_POINT3 *const position = &player->pos;
        motion->spd.x = 0.0f;
        motion->spd.z = 0.0f;
        motion->acc.x = 0.0f;
        motion->acc.z = 0.0f;
        position->x += 0.2f * (work->pos.x - position->x);
        position->z += 0.2f * (work->pos.z - position->z);
    }
    work->scl.x += 0.8f;
    if (work->scl.x >= 1.0f)
    {
        ++work->btimer;
        if (work->btimer > 7) work->btimer = 0;
        work->scl.x -= 1.0f;
    }
    work->ang.x -= 192;
    CCL_ClearInfo(tp);
    if (work->mode == 0)
    {
        if (AL_GetPreStageNumber() > 0) CCL_Entry(tp);
    } else
    {
        CCL_Entry(tp);
    }
}

void ALO_LobbyExitDisplay(task *tp)
{
    taskwk *work = tp->twp;

    struct {
        NJS_SPRITE sprite;
    } ATTRIBUTE_ALIGN(8) draw;
    size_assert(draw, 0x20);

    // DEV: The model pass initializes this sprite and submits only the three portal models.
    draw.sprite.tlist = &texlist_al_lobby_obj_tex;
    draw.sprite.tanim = chaostglobby_al_lobby_texture_animation_values_01;
    draw.sprite.ang = 0;
    draw.sprite.sx = 0.8f;
    draw.sprite.sy = 1.1f;
    draw.sprite.p.x = 0.0f;
    draw.sprite.p.y = 0.0f;
    draw.sprite.p.z = 0.0f;
    ApplyIndexedLight(playerActiveStageLightIndex);
    njSetTexture(&texlist_al_lobby_obj_tex);
    OnControl3D(0x2400);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(0, work->ang.y);
    njCnkDrawCachedObject(&al_lobby_al_lobby_object_03);
    njCnkDrawCachedObject(&al_lobby_al_lobby_object_02);
    njRotateY(0, work->ang.x);
    njCnkDrawCachedObject(&al_lobby_al_lobby_object_04);
    njPopMatrixEx();
    OffControl3D(0x2400);
    ApplyIndexedLight(defaultObjectLightIndex);
}

void ALO_LobbyExitDelayedDisplay(task *tp)
{
    register int index;
    register NJS_POINT3 *anchor;
    register taskwk *work = tp->twp;
    const camposwk *camera;
    NJS_SPRITE sprite;
    NJS_POINT3 direction;
    signed long pitch;
    signed long yaw;
    if (AL_IsOnScreen(tp, 200.0f))
    {
        sprite.tlist = &texlist_al_lobby_obj_tex;
        sprite.tanim = chaostglobby_al_lobby_texture_animation_values_01;
        sprite.ang = 0;
        sprite.sx = 0.8f;
        sprite.sy = 1.1f;
        sprite.p.x = 0.0f;
        sprite.p.y = 0.0f;
        sprite.p.z = 0.0f;
        njSetTexture(&texlist_al_lobby_obj_tex);
        OnControl3D(0x2400);
        njPushMatrixEx();
        njTranslateEx(&work->pos);
        njRotateY(0, work->ang.y);
        njCnkDrawCachedObject(&al_lobby_al_lobby_object_01);
        njCnkDrawCachedObject(&al_lobby_al_lobby_object_02);
        constant_material_set(1.0f, 1.0f, 1.0f, 1.0f);
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 10);
        for (index = 0; index < 4; ++index)
        {
            anchor = &al_lobby_al_lobby_positions[index];
            camera = pCameraLocations[0];
            direction = camera->pos;
            njSubVector(&direction, anchor);
            CalcVectorAnglesYX(direction.x, direction.y, direction.z, &pitch, &yaw);
            njPushMatrixEx();
            njTranslateEx(anchor);
            njRotateY(0, yaw - work->ang.y);
            gjDrawWorldBillboard(&sprite, (work->btimer + index * 2) % 8, 35);
            njPopMatrixEx();
        }
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 6);
        constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
        njPopMatrixEx();
        OffControl3D(0x2400);
    }
}

extern char ALO_LobbyExitExecutorTaskName[];
extern CCL_INFO al_lobby_al_lobby_collision_shapes_01[10];
void ALO_LobbyExitDest(task *tp)
{
}

task *ALO_CreateLobbyExit(NJS_POINT3 *position, int angle)
{
    register task *tp;
    taskwk *twp;
    tp = CreateElementalTask(2, 2, ALO_LobbyExitExecutor, ALO_LobbyExitExecutorTaskName);
    if (tp)
    {
        twp = tp->twp;
        CCL_Init(tp, al_lobby_al_lobby_collision_shapes_01, 10, 4);
        tp->disp = ALO_LobbyExitDisplay;
        tp->disp_dely = ALO_LobbyExitDelayedDisplay;
        tp->dest = ALO_LobbyExitDest;
        twp->pos = *position;
        twp->ang.y = angle;
        twp->flag |= 0x100;
    }
    return tp;
}
