#include "assets/ChaoStgOdekake/al_odekake_status_icons.inc"

#include <chao/odekake/outing_ui_work.h>
void AL_OdekakeGuideButtonExecutor(register task *tp)
{
    register ODEKAKE_PANEL_WORK *work = (ODEKAKE_PANEL_WORK *)tp->twp;
    if (OdekakeMenuWork == (void *)0) {
        FreeTask(tp);
        return;
    }
    switch (work->gui.mode) {
    case 0:
        if (work->gui.timer++ > work->gui.delay) {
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

void AL_OdekakeGuideButtonDisplay(task *tp)
{
    register ODEKAKE_PANEL_WORK *work = (ODEKAKE_PANEL_WORK *)tp->twp;
    register float x = work->gui.screen.floating.x;
    register float y = work->gui.screen.floating.y;
    register float z = -100.0f;
    register int image;
    switch (work->gui.mode) {
    case 0:
    case 9:
        return;
    }
    if (work->gui.slot == 0) image = 14;
    else image = 13;
    AL_SetQuadColor(work->gui.screen.floating.z, 1.0f, 1.0f, 1.0f);
    AL_DrawTextureQuadDefault(&OdekakeTransferMenuImages[image], x, y, z, -1, -1);
    AL_ResetQuadColor();
}

char AL_OdekakeGuideButtonTaskName[] = {
ASSET_AL_OdekakeGuideButtonTaskName
};

void AL_OdekakeGuideButtonDest(task *tp)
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
void AL_OdekakeGuideButtonCreate(unsigned short id, float x, float y, unsigned short kind)
{
    register ODEKAKE_PANEL_WORK *work;
    register task *tp;
    tp = CreateElementalTask(2, 3, AL_OdekakeGuideButtonExecutor, AL_OdekakeGuideButtonTaskName);
    tp->disp = AL_OdekakeGuideButtonDisplay;
    tp->dest = AL_OdekakeGuideButtonDest;
    work = (ODEKAKE_PANEL_WORK *)tp->twp;
    work->gui.slot = (unsigned char)id;
    work->gui.delay = kind;
    work->gui.screen.floating.x = x;
    work->gui.screen.floating.y = y;
}

void AL_OdekakeLeftGuideButtonCreate(float x, float y, unsigned short kind)
{
    AL_OdekakeGuideButtonCreate(0, x, y, kind);
}

void AL_OdekakeRightGuideButtonCreate(float x, float y, unsigned short kind)
{
    AL_OdekakeGuideButtonCreate(1, x, y, kind);
}
