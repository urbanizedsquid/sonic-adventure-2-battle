#include "assets/ChaoStgOdekake/al_odekake_status_panel_tasks.inc"

#include <chao/odekake/outing_transfer_private.h>
void ChaoParamWindowExecutor(task *);
void ChaoParamWindowDisplay(task *);
void AL_OdekakeLargeTitleBarExecutor(task *);
void AL_OdekakeLargeTitleBarDisplay(task *);
void AL_OdekakeLargeTitleBarDest(task *);
void AL_OdekakeCategoryBarExecutor(task *);
void AL_OdekakeCategoryBarDisplay(task *);
void AL_OdekakeCategoryBarDest(task *);
void AL_OdekakeDecideButtonExecutor(task *);
void AL_OdekakeDecideButtonDisplay(task *);
void AL_OdekakeDecideButtonDest(task *);
void AL_OdekakeGuideButtonExecutor(task *);
void AL_OdekakeGuideButtonDisplay(task *);
void AL_OdekakeGuideButtonDest(task *);
void OdekakePortWindowExecutor(task *);
void OdekakePortWindowDisplay(task *);
void SayounaraWindowExecutor(task *);
void SayounaraWindowDisplay(task *);
void AL_OdekakeToridasuPortWindowExecutor(task *);
void AL_OdekakeToridasuPortWindowDisplay(task *);
task *OdekakeChaoParamWindowTask;
extern task *OdekakeSayounaraWindowTask;
void ChaoParamWindowDest(task *tp)
{
    register ODEKAKE_PANEL_WORK *work = (ODEKAKE_PANEL_WORK *)tp->twp;
    if (work->gui.first.preview) {
        FreeTask(work->gui.first.preview);
        work->gui.first.preview = 0;
    }
    OdekakeChaoParamWindowTask = 0;
}

void AL_OdekakeActivateChaoParamWindow(void)
{
    register ODEKAKE_PANEL_WORK *work = (ODEKAKE_PANEL_WORK *)OdekakeChaoParamWindowTask->twp;
    work->gui.active = 1;
}

void AL_OdekakeChaoParamWindowCreate(float x, float y, unsigned short kind)
{
    register task *tp;
    register ODEKAKE_PANEL_WORK *work;
    if (!OdekakeChaoParamWindowTask) {
        tp = CreateElementalTask(2, 3, ChaoParamWindowExecutor, ChaoParamWindowExecutorTaskName);
        tp->disp = ChaoParamWindowDisplay;
        tp->dest = ChaoParamWindowDest;
        work = (ODEKAKE_PANEL_WORK *)tp->twp;
        work->gui.delay = kind;
        work->gui.screen.integer.x = (int)x;
        work->gui.screen.integer.y = (int)y;
        OdekakeChaoParamWindowTask = tp;
    }
}

#include <chao/odekake/outing_ui_work.h>
void AL_OdekakeLargeTitleBarExecutor(register task *tp)
{
    register ODEKAKE_PANEL_WORK *work = (ODEKAKE_PANEL_WORK *)tp->twp;
    if (OdekakeMenuWork == (void *)0) {
        FreeTask(tp);
        return;
    }
    switch (work->gui.mode) {
    case 0:
        if (work->gui.timer++ > work->gui.delay) {
            work->gui.mode = 1;
            work->gui.timer = 0;
        }
        break;
    case 1:

    {
        register float delta = 88.0f - work->gui.screen.floating.x;
        work->gui.screen.floating.x += 0.1f * delta - 2.0f;
        if (work->gui.screen.floating.x < 88.0f) {
            work->gui.mode = 2;
            work->gui.timer = 0;
        }
        break;
    }
    case 2:
        work->gui.width += 0.1f;
        if (work->gui.width > 1.0f) {
            work->gui.width = 1.0f;
            work->gui.mode = 3;
            work->gui.timer = 0;
        }
        break;
    case 3:
        work->gui.screen.floating.z += 0.05f;
        if (work->gui.screen.floating.z > 1.0f) {
            work->gui.screen.floating.z = 1.0f;
            work->gui.mode = 4;
            work->gui.timer = 0;
        }
        break;
    case 7:
        if (work->gui.timer++ > 5) {
            work->gui.mode = 8;
            work->gui.timer = 0;
        }
        break;
    case 8:
        work->gui.screen.floating.z -= 0.08f;
        if (work->gui.screen.floating.z < 0.0f) {
            work->gui.screen.floating.z = 0.0f;
            work->gui.mode = 9;
            work->gui.timer = 0;
        }
        break;
    case 9:
        work->gui.width -= 0.1f;
        if (work->gui.width < 0.0f) {
            work->gui.width = 0.0f;
            work->gui.mode = 10;
            work->gui.timer = 0;
        }
        break;
    case 10:

    {
        register float delta = 88.0f - work->gui.screen.floating.x;
        work->gui.screen.floating.x += 3.0f + 0.08f * -delta;
        if (work->gui.screen.floating.x > 650.0f) {
            work->gui.mode = 11;
            work->gui.timer = 0;
        }
        break;
    }
    case 11:
        FreeTask(tp);
        break;
    }
    switch (work->gui.mode) {
    case 4:
    case 11:
        break;
    default:
        AL_OdekakeMenuSignalEvent();
        break;
    }
    if (work->gui.mode < 7 && AL_OdekakeMenuIsDone()) {
        work->gui.mode = 7;
        work->gui.timer = 0;
    }
}

void AL_OdekakeLargeTitleBarDisplay(task *tp)
{
    register ODEKAKE_PANEL_WORK *work = (ODEKAKE_PANEL_WORK *)tp->twp;
    register float x = work->gui.screen.floating.x;
    register float y = work->gui.screen.floating.y;
    register float z = -100.0f;
    register float scale;
    register float opening = work->gui.width;
    register int image;
    switch (work->gui.mode) {
    case 0:
    case 11:
        return;
    }
    scale = 0.8f + (1.0f - 0.8f) * opening;
    AL_ResetQuadColor();
    AL_DrawTextureQuadEx(&OdekakeTransferMenuImages[28], x, y, z, 1.0f, 0.875f, 0, -1, 0);
    AL_DrawTextureQuadEx(&OdekakeTransferMenuImages[26], x - 18.0f * opening, y, z, scale, scale, 0, 0, 0);
    switch (work->gui.slot) {
    case 0:
        AL_SetQuadColor(1.0f, 0.0f, 0.5f, 0.7f);
        break;
    case 1:
        AL_SetQuadColor(1.0f, 0.78125f, 0.0f, 0.625f);
        break;
    case 2:
        AL_SetQuadColor(1.0f, 0.9f, 0.5f, 0.0f);
        break;
    case 3:
        AL_SetQuadColor(1.0f, 1.0f, 0.5f, 0.0f);
        break;
    case 4:
        AL_SetQuadColor(1.0f, 0.0f, 0.7265625f, 0.74609375f);
        break;
    }
    AL_DrawTextureQuadEx(&OdekakeTransferMenuImages[28], x, y, 0.5f + z, 1.0f, 0.875f * 0.85f, 0, -1, 0);
    AL_DrawTextureQuadEx(&OdekakeTransferMenuImages[26], x - 18.0f * opening, y, 0.5f + z, 0.85f * scale, 0.85f * scale, 0, 0, 0);
    AL_SetQuadColor(work->gui.screen.floating.z, 1.0f, 1.0f, 1.0f);
    image = work->gui.slot * 2 + 16;
    AL_DrawTextureQuadDefault(&OdekakeTransferMenuImages[image], 2.0f + (x - 18.0f), y, 1.0f + z, 0, 0);
    AL_ResetQuadColor();
    image = work->gui.slot * 2 + 17;
    AL_DrawTextureQuadDefault(&OdekakeTransferMenuImages[image], 32.0f + x, y, 1.0f + z, -1, 0);
}

char LargeTitleBarExecutorTaskName[] = {
ASSET_LargeTitleBarExecutorTaskName
};

void AL_OdekakeLargeTitleBarDest(task *tp)
{
    taskwk * work = tp->twp; /* The original callback retains this local. */
}


#include <chao/odekake/outing_transfer_private.h>
void ChaoParamWindowExecutor(task *);
void ChaoParamWindowDisplay(task *);
void AL_OdekakeLargeTitleBarExecutor(task *);
void AL_OdekakeLargeTitleBarDisplay(task *);
void AL_OdekakeLargeTitleBarDest(task *);
void AL_OdekakeCategoryBarExecutor(task *);
void AL_OdekakeCategoryBarDisplay(task *);
void AL_OdekakeCategoryBarDest(task *);
void AL_OdekakeDecideButtonExecutor(task *);
void AL_OdekakeDecideButtonDisplay(task *);
void AL_OdekakeDecideButtonDest(task *);
void AL_OdekakeGuideButtonExecutor(task *);
void AL_OdekakeGuideButtonDisplay(task *);
void AL_OdekakeGuideButtonDest(task *);
void OdekakePortWindowExecutor(task *);
void OdekakePortWindowDisplay(task *);
void SayounaraWindowExecutor(task *);
void SayounaraWindowDisplay(task *);
void AL_OdekakeToridasuPortWindowExecutor(task *);
void AL_OdekakeToridasuPortWindowDisplay(task *);
extern task *OdekakeChaoParamWindowTask;
extern task *OdekakeSayounaraWindowTask;
void AL_OdekakeLargeTitleBarCreate(int id, float x, float y)
{
    register task *tp;
    register ODEKAKE_PANEL_WORK *work;
    tp = CreateElementalTask(2, 3, AL_OdekakeLargeTitleBarExecutor, LargeTitleBarExecutorTaskName);
    tp->disp = AL_OdekakeLargeTitleBarDisplay;
    tp->dest = AL_OdekakeLargeTitleBarDest;
    work = (ODEKAKE_PANEL_WORK *)tp->twp;
    work->gui.slot = id & 255;
    work->gui.screen.floating.x = x;
    work->gui.screen.floating.y = y;
}
