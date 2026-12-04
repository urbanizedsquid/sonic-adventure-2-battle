#include "assets/ChaoStgOdekake/al_odekake_card_selector.inc"

#include <chao/odekake/outing_ui_work.h>
void MainMenuBarExecutor(task *tp)
{
    ODEKAKE_PANEL_WORK *work = (ODEKAKE_PANEL_WORK *)tp->twp;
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
        if (work->gui.width > 184.0f) {
            work->gui.width = 184.0f;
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
    case 3:
        if (work->gui.slot == OdekakeMenuWork->column) {
            work->gui.mode = 4;
            work->gui.timer = 0;
        }
        break;
    case 4:
        if (work->gui.slot != OdekakeMenuWork->column) {
            work->gui.mode = 3;
            work->gui.timer = 0;
        }
        if (AL_OdekakeMenuGetState() == 4 && OdekakeMenuWork->column == work->gui.slot) {
            work->gui.selection.selected = 1;
            work->gui.mode = 5;
            work->gui.timer = 0;
        }
        break;
    case 6:
        if (work->gui.timer++ > 80 - work->gui.delay) {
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
    work->gui.animation.phase = (work->gui.animation.phase + 1792) & 0xffff;
    if (work->gui.mode == 4 || work->gui.selection.selected) {
        work->gui.pulse += 0.05f;
        if (work->gui.pulse > 1.0f) work->gui.pulse = 1.0f;
    }
    else {
        work->gui.pulse -= 0.05f;
        if (work->gui.pulse < 0.0f) work->gui.pulse = 0.0f;
    }
    switch (work->gui.mode) {
    case 3:
    case 4:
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

void MainMenuBarDisplay(task *tp)
{
    int image;
    ODEKAKE_PANEL_WORK *work = (ODEKAKE_PANEL_WORK *)tp->twp;
    register float x = work->gui.screen.floating.x;
    register float y = work->gui.screen.floating.y;
    register float z = -100.0f;
    float width = 0.5f * work->gui.width;
    float sx;
    float gain;
    float sy;
    switch (work->gui.mode) {
    case 0:
    case 9:
        return;
    default:
        if ((*work->gui.first.value)) image = 64;
        else image = 67;
        break;
    case 4:
        image = 76;
        AL_DrawTextureQuadDefault(&OdekakeTransferMenuImages[image], x - width - 3.0f, 3.0f + y, z, 1, 1);
        AL_DrawTextureQuadEx(&OdekakeTransferMenuImages[image + 1], x, 3.0f + y, z, 6.0f + 2.0f * width, 1.0f, 0, 0, 1);
        AL_DrawTextureQuadDefault(&OdekakeTransferMenuImages[image + 2], 3.0f + (x + width), 3.0f + y, z, -1, 1);
        if ((*work->gui.first.value)) image = 70;
        else image = 67;
        break;
    case 5:
        image = 73;
        break;
    }
    if (work->gui.selection.selected) image = 73;
    AL_DrawTextureQuadDefault(&OdekakeTransferMenuImages[image], x - width, y, z, 1, 1);
    AL_DrawTextureQuadEx(&OdekakeTransferMenuImages[image + 1], x, y, z, 2.0f * width, 1.0f, 0, 0, 1);
    AL_DrawTextureQuadDefault(&OdekakeTransferMenuImages[image + 2], x + width, y, z, -1, 1);
    AL_SetQuadColor(work->gui.screen.floating.z, 1.0f, 1.0f, 1.0f);
    image = work->gui.slot * 2 + 4;
    if ((*work->gui.first.value) == 0) image++;
    AL_DrawTextureQuadEx(&OdekakeTransferMenuImages[image], x - 44.0f, y - 5.0f, z, 1.0f, 1.0f, 0, -1, 1);
    image = work->gui.slot + 30;
    if ((*work->gui.first.value)) gain = 0.12f;
    else gain = 0.08f;
    sx = 1.0f + (work->gui.pulse * gain) * njSin(work->gui.animation.phase);
    sy = 2.0f - sx;
    AL_DrawTextureQuadEx(&OdekakeTransferMenuImages[image], x - 72.0f, y - 5.0f, z, sx, sy, 0, 0, 1);
    AL_ResetQuadColor();
}

char MainMenuBarExecutorTaskName[] = {
ASSET_MainMenuBarExecutorTaskName
};


#include <samt/core.h>
#include <samt/sonic/task.h>
#include <stddef.h>

typedef char OdekakeTaskLayout[(sizeof(task) == 0x50 &&
    offsetof(task, twp) == 0x34 && sizeof(taskwk) == 0x30) ? 1 : -1];

void MainMenuBarDest(task *tp)
// stack padding: retained initialized Original task-work local
{
    taskwk * work = tp->twp; /* The original callback retains this local. */
}


void AL_OdekakeCardSelectorCreate(int id, float x, float y, unsigned short kind, const s32 *stateValue)
{
    task *tp;
    ODEKAKE_PANEL_WORK *work;
    tp = CreateElementalTask(2, 3, MainMenuBarExecutor, MainMenuBarExecutorTaskName);
    tp->disp = MainMenuBarDisplay;
    tp->dest = MainMenuBarDest;
    work = (ODEKAKE_PANEL_WORK *)tp->twp;
    work->gui.slot = (unsigned char)id;
    work->gui.delay = kind;
    work->gui.screen.floating.x = x;
    work->gui.screen.floating.y = y;
    work->gui.first.value = stateValue;
}
