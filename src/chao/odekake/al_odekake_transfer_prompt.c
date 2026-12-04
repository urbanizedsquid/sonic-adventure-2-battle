#include "assets/ChaoStgOdekake/al_odekake_transfer_prompt.inc"

#include <chao/odekake/outing_ui_work.h>
void AL_OdekakeCategoryBarExecutor(register task *tp)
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
        work->gui.width += 20.0f;
        if (work->gui.width > work->gui.animation.maximum) {
            work->gui.width = work->gui.animation.maximum;
            work->gui.mode = 2;
            work->gui.timer = 0;
        }
        break;
    case 2:
        work->gui.screen.floating.z += 0.05f;
        if (work->gui.screen.floating.z > 1.0f) {
            work->gui.screen.floating.z = 1.0f;
            work->gui.mode = 3;
            work->gui.timer = 0;
        }
        break;
    case 6:
        if (work->gui.timer++ > 30) {
            work->gui.mode = 7;
            work->gui.timer = 0;
        }
        break;
    case 7:
        work->gui.screen.floating.z -= 0.08f;
        if (work->gui.screen.floating.z < 0.0f) {
            work->gui.screen.floating.z = 0.0f;
            work->gui.mode = 8;
            work->gui.timer = 0;
        }
        break;
    case 8:
        work->gui.width -= 20.0f;
        if (work->gui.width < 0.0f) {
            work->gui.width = 0.0f;
            work->gui.mode = 9;
            work->gui.timer = 0;
        }
        break;
    case 9:
        FreeTask(tp);
        break;
    }
    switch (work->gui.mode) {
    case 3:
    case 9:
        break;
    default:
        AL_OdekakeMenuSignalEvent();
        break;
    }
    if (work->gui.mode < 6 && AL_OdekakeMenuIsDone()) {
        work->gui.mode = 6;
        work->gui.timer = 0;
    }
}

void AL_OdekakeCategoryBarDisplay(task *tp)
{
    register int image;
    register ODEKAKE_PANEL_WORK *work = (ODEKAKE_PANEL_WORK *)tp->twp;
    register float x = work->gui.screen.floating.x;
    register float y = work->gui.screen.floating.y;
    register float z = -100.0f;
    register float width = 0.5f * work->gui.width;
    switch (work->gui.mode) {
    case 0:
    case 9:
        return;
    }
    image = 40;
    AL_DrawTextureQuadDefault(&OdekakeTransferMenuImages[image], x - width, y, z, 1, 1);
    AL_DrawTextureQuadEx(&OdekakeTransferMenuImages[image + 1], x, y, z, 2.0f * width, 1.0f, 0, 0, 1);
    AL_DrawTextureQuadDefault(&OdekakeTransferMenuImages[image + 2], x + width, y, z, -1, 1);
    AL_SetQuadColor(work->gui.screen.floating.z, 1.0f, 1.0f, 1.0f);
    if (work->gui.slot == 0) {
        image = 79;
        AL_DrawTextureQuadDefault(&OdekakeTransferMenuImages[image], x - 120.0f, y - 4.0f, z, -1, 1);
        image = 0;
        AL_DrawTextureQuadDefault(&OdekakeTransferMenuImages[image], 10.0f + x, y - 4.0f, z, 0, 1);
    }
    else {
        image = 80;
        AL_DrawTextureQuadDefault(&OdekakeTransferMenuImages[image], x - 73.0f, y - 4.0f, z, 1, 1);
        image = 1;
        AL_DrawTextureQuadDefault(&OdekakeTransferMenuImages[image], 8.0f + x, y - 4.0f, z, 0, 1);
    }
    AL_ResetQuadColor();
}

char CategoryBarExecutorTaskName[] = {
ASSET_CategoryBarExecutorTaskName
};

void AL_OdekakeCategoryBarDest(task *tp)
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
void AL_OdekakeCategoryBarCreate(int id, float x, float y, float scale, unsigned short kind)
{
    register ODEKAKE_PANEL_WORK *work;
    register task *tp;
    tp = CreateElementalTask(2, 3, AL_OdekakeCategoryBarExecutor, CategoryBarExecutorTaskName);
    tp->disp = AL_OdekakeCategoryBarDisplay;
    tp->dest = AL_OdekakeCategoryBarDest;
    work = (ODEKAKE_PANEL_WORK *)tp->twp;
    work->gui.slot = (unsigned char)id;
    work->gui.delay = kind;
    work->gui.screen.floating.x = x;
    work->gui.screen.floating.y = y;
    work->gui.animation.maximum = scale;
}
