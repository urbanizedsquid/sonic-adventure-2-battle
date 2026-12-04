#include "assets/ChaoStgOdekake/al_odekake_message_panel.inc"

#include <chao/odekake/outing_transfer_private.h>

task *OdekakeSayounaraWindowTask;
const f32 OdekakeWarningMessageScales[5] =
{
ASSET_OdekakeWarningMessageScales
}
;
void SayounaraWindowExecutor(task *tp)
{
    ODEKAKE_MESSAGE_WORK *work = (ODEKAKE_MESSAGE_WORK *)tp->twp;
    float scale;
    if (OdekakeMenuWork == (void *)0) {
        FreeTask(tp);
        return;
    }
    switch (work->panel.gui.mode) {
    case 0:
        if (work->panel.gui.timer++ > work->panel.gui.delay) {
            work->panel.gui.mode = 1;
            work->panel.gui.timer = 0;
        }
        break;
    case 1:
        work->panel.gui.selection.rows++;
        if (work->panel.gui.selection.rows >= 9) {
            work->panel.gui.selection.rows = 9;
            work->panel.gui.mode = 2;
            work->panel.gui.timer = 0;
        }
        break;
    case 2:
        work->panel.gui.width += 20.0f;
        if (work->panel.gui.width > 204.0f) {
            work->panel.gui.width = 204.0f;
            work->panel.gui.mode = 3;
            work->panel.gui.timer = 0;
        }
        break;
    case 3:
        work->panel.gui.screen.floating.z += 0.05f;
        if (work->panel.gui.screen.floating.z > 1.0f) {
            work->panel.gui.screen.floating.z = 1.0f;
            AL_MessageWindowSetPosition(&work->layout, work->panel.gui.screen.integer.x - 96, work->panel.gui.screen.integer.y + 38, -1.0f);
            AL_MessageWindowSetSize(&work->layout, 192.0f, 90.0f);
            AL_MessageWindowQueueShow(&work->layout);
            AL_FontSetColor(0, 255);
            scale = OdekakeWarningMessageScales[sa2GameState.language];
            AL_MessageWindowQueueAlignedText(&work->layout, AL_OdekakeGetMessageArchiveEntry((s32 *)AL_GetChaoWarningArchive(), 39),
                sa2GameState.language == 0, 0.0f, 0.0f, scale, scale, 0);
            work->panel.gui.mode = 4;
            work->panel.gui.timer = 0;
        }
        break;
    case 4:
        AL_MessageWindowUpdate(&work->layout);
        break;
    case 6:
        if (work->panel.gui.timer++ > 80 - work->panel.gui.delay) {
            work->panel.gui.mode = 7;
            work->panel.gui.timer = 0;
        }
        break;
    case 7:
        work->panel.gui.screen.floating.z -= 0.08f;
        if (work->panel.gui.screen.floating.z < 0.0f) {
            if (work->panel.gui.first.preview != 0) {
                FreeTask(work->panel.gui.first.preview);
                work->panel.gui.first.preview = 0;
            }
            work->panel.gui.screen.floating.z = 0.0f;
            work->panel.gui.mode = 8;
            work->panel.gui.timer = 0;
        }
        break;
    case 8:
        work->panel.gui.width -= 20.0f;
        if (work->panel.gui.width < 0.0f) {
            work->panel.gui.width = 0.0f;
            work->panel.gui.mode = 9;
            work->panel.gui.timer = 0;
        }
        break;
    case 9:
        work->panel.gui.selection.rows--;
        if (work->panel.gui.selection.rows <= 0) {
            work->panel.gui.selection.rows = 0;
            work->panel.gui.mode = 10;
            work->panel.gui.timer = 0;
        }
        break;
    case 10:
        FreeTask(tp);
        break;
    }
    switch (work->panel.gui.mode) {
    case 4:
    case 5:
    case 10:
        break;
    default:
        AL_OdekakeMenuSignalEvent();
        break;
    }
    if (OdekakeMenuWork->column == 0) work->panel.gui.animation.phase += 1280;
    else work->panel.gui.animation.phase = AdjustAngle(work->panel.gui.animation.phase, 0, 1280);
    if (work->panel.gui.mode < 6 && AL_OdekakeMenuIsDone()) {
        work->panel.gui.mode = 6;
        work->panel.gui.timer = 0;
    }
}

void SayounaraWindowDisplay(task *tp)
{
    register signed char rows;
    int index;
    int image;
    ODEKAKE_MESSAGE_WORK *work = (ODEKAKE_MESSAGE_WORK *)tp->twp;
    register float x = work->panel.gui.screen.integer.x;
    register float y = work->panel.gui.screen.integer.y;
    register float z = -100.0f;
    float width = 0.5f * work->panel.gui.width;
    float pulse;
    rows = work->panel.gui.selection.rows;
    if (work->panel.gui.mode == 0) return;
    image = 86;
    AL_DrawTextureQuadDefault(&OdekakeTransferMenuImages[image], x - width, y - (rows / 2) * 24 - (rows % 2) * 12, z, 1, 1);
    AL_DrawTextureQuadEx(&OdekakeTransferMenuImages[image + 1], x, y - (rows / 2) * 24 - (rows % 2) * 12, z, 2.0f * width, 1.0f, 0, 0, 1);
    AL_DrawTextureQuadDefault(&OdekakeTransferMenuImages[image + 2], x + width, y - (rows / 2) * 24 - (rows % 2) * 12, z, -1, 1);
    image = 92;
    AL_DrawTextureQuadDefault(&OdekakeTransferMenuImages[image], x - width, y + (rows / 2) * 24 + (rows % 2) * 12, z, 1, -1);
    AL_DrawTextureQuadEx(&OdekakeTransferMenuImages[image + 1], x, y + (rows / 2) * 24 + (rows % 2) * 12, z, 2.0f * width, 1.0f, 0, 0, -1);
    AL_DrawTextureQuadDefault(&OdekakeTransferMenuImages[image + 2], x + width, y + (rows / 2) * 24 + (rows % 2) * 12, z, -1, -1);
    for (index = 0; index < rows; index++) {
        image = 89;
        AL_DrawTextureQuadDefault(&OdekakeTransferMenuImages[image], x - width, index * 24 + (y - (rows / 2) * 24 - (rows % 2) * 12), z, 1, -1);
        AL_DrawTextureQuadEx(&OdekakeTransferMenuImages[image + 1], x, index * 24 + (y - (rows / 2) * 24 - (rows % 2) * 12), z, 2.0f * width,
                             1.0f, 0, 0, -1);
        AL_DrawTextureQuadDefault(&OdekakeTransferMenuImages[image + 2], x + width, index * 24 + (y - (rows / 2) * 24 - (rows % 2) * 12), z, -1, -1);
    }
    AL_SetQuadColor(work->panel.gui.screen.floating.z, 1.0f, 1.0f, 1.0f);
    AL_DrawTextureQuadDefault(&OdekakeTransferMenuImages[84], 12.0f + (x - width), 16.0f + (y - 124.0f), z, -1, -1);
    AL_DrawTextureQuadDefault(&OdekakeTransferMenuImages[15], 34.0f + (x - width), 4.0f + (y - 124.0f), z, -1, -1);
    pulse = 0.85f + 0.1f * njSin(work->panel.gui.animation.phase);
    AL_DrawTextureQuadEx(&OdekakeTransferMenuImages[82], x - 156.0f, y, z, pulse, pulse, 0, 0, 0);
    AL_ResetQuadColor();
    switch (work->panel.gui.mode) {
    case 4:
        AL_MessageWindowDraw(&work->layout);
        break;
    }
}

char SayounaraWindowExecutorTaskName[] = {
ASSET_SayounaraWindowExecutorTaskName
};
