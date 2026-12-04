#include "assets/ChaoStgOdekake/al_odekake_status_panel.inc"

#include <chao/odekake/outing_ui_work.h>
void ChaoParamWindowExecutor(task *tp)
{
    register ODEKAKE_PANEL_WORK *work = (ODEKAKE_PANEL_WORK *)tp->twp;
    task *preview;
    CHAO_SAVE_INFO *record;
    NJS_VECTOR position;
    NJS_VECTOR world;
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
        work->gui.selection.rows++;
        if (work->gui.selection.rows >= 9) {
            work->gui.selection.rows = 9;
            work->gui.mode = 2;
            work->gui.timer = 0;
        }
        break;
    case 2:
        work->gui.width += 20.0f;
        if (work->gui.width > 204.0f) {
            work->gui.width = 204.0f;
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
    case 4:
        if (work->gui.slot - 1 == OdekakeMenuWork->column) {
            work->gui.mode = 5;
            work->gui.timer = 0;
        }
        break;
    case 5:
        if (work->gui.slot - 1 != OdekakeMenuWork->column) {
            work->gui.mode = 4;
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
            if (work->gui.first.preview != 0) {
                FreeTask(work->gui.first.preview);
                work->gui.first.preview = 0;
            }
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
        work->gui.selection.rows--;
        if (work->gui.selection.rows <= 0) {
            work->gui.selection.rows = 0;
            work->gui.mode = 10;
            work->gui.timer = 0;
        }
        break;
    case 10:
        FreeTask(tp);
        break;
    }
    if (work->gui.mode >= 3 && work->gui.mode < 6) {

        record = AL_GBAGetPortSaveInfo(work->gui.slot);
        if (work->gui.first.preview == (void *)0 && !work->gui.active) {
            position.x = 76.0f + work->gui.screen.integer.x;
            position.y = work->gui.screen.integer.y - 56.0f;
            position.z = -30.0f;
            AL_ProjectQuadPoint(&position, &world);
            preview = CreateChaoExtra(AL_GBAGetOdekakeChao(), 1, 0, &world, -1820);
            ((chaowk *)preview->twp)->ChaoFlag &= ~8;
            ((chaowk *)preview->twp)->ChaoFlag &= ~2;
            ((chaowk *)preview->twp)->ChaoFlag &= ~16;
            work->gui.first.preview = preview;
        }
    }
    switch (work->gui.mode) {
    case 4:
    case 5:
    case 10:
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

void ChaoParamWindowDisplay(task *tp)
{
    register int image;
    register signed char rows;
    register int index;
    register int frame_index;
    register ODEKAKE_PANEL_WORK *work = (ODEKAKE_PANEL_WORK *)tp->twp;
    register CHAO_PARAM_GC *record;
    register unsigned char level;
    register float z;
    register float stat_x;
    register float stat_y;
    register float x;
    register float y;
    register float width;
    x = work->gui.screen.integer.x;
    y = work->gui.screen.integer.y;
    z = -100.0f;
    width = 0.5f * work->gui.width;
    rows = work->gui.selection.rows;
    if (work->gui.mode == 0) return;
    image = 0;
    AL_DrawTextureQuadDefault(&OdekakeStatusPanelImages[image], x - width, y - (rows / 2) * 24 - (rows % 2) * 12, z, 1, 1);
    AL_DrawTextureQuadEx(&OdekakeStatusPanelImages[image + 1], x, y - (rows / 2) * 24 - (rows % 2) * 12, z, 2.0f * width, 1.0f, 0, 0, 1);
    AL_DrawTextureQuadDefault(&OdekakeStatusPanelImages[image + 2], x + width, y - (rows / 2) * 24 - (rows % 2) * 12, z, -1, 1);
    image = 6;
    AL_DrawTextureQuadDefault(&OdekakeStatusPanelImages[image], x - width, y + (rows / 2) * 24 + (rows % 2) * 12, z, 1, -1);
    AL_DrawTextureQuadEx(&OdekakeStatusPanelImages[image + 1], x, y + (rows / 2) * 24 + (rows % 2) * 12, z, 2.0f * width, 1.0f, 0, 0, -1);
    AL_DrawTextureQuadDefault(&OdekakeStatusPanelImages[image + 2], x + width, y + (rows / 2) * 24 + (rows % 2) * 12, z, -1, -1);
    for (frame_index = 0; frame_index < rows; frame_index++) {
        image = 3;
        AL_DrawTextureQuadDefault(&OdekakeStatusPanelImages[image], x - width, frame_index * 24 + (y - (rows / 2) * 24 - (rows % 2) * 12), z, 1, -1);
        AL_DrawTextureQuadEx(&OdekakeStatusPanelImages[image + 1], x, frame_index * 24 + (y - (rows / 2) * 24 - (rows % 2) * 12), z,
                             2.0f * width, 1.0f, 0, 0, -1);
        AL_DrawTextureQuadDefault(&OdekakeStatusPanelImages[image + 2], x + width, frame_index * 24 + (y - (rows / 2) * 24 - (rows % 2) * 12), z, -1, -1);
    }
    if (work->gui.first.preview != 0) {
        record = ((chaowk *)work->gui.first.preview->twp)->pParamGC;
        AL_SetQuadColor(work->gui.screen.floating.z, 0.5f, 0.85f, 1.0f);
        switch (record->type) {
        case 2:
        case 23:
        case 24:
        case 25:
            break;
        default:
            image = (record->type - 5) % 3 + 38;
            AL_DrawTextureQuadDefault(&OdekakeStatusPanelImages[image], x - 96.0f, y - 89.0f, z, -1, -1);
            break;
        }
        switch (record->type) {
        case 2:
            image = 36;
            break;
        case 20:
        case 21:
        case 22:
            image = 37;
            break;
        case 23:
        case 24:
        case 25:
            image = -1;
            break;
        default:
            image = (record->type - 5) / 3 + 31;
            break;
        }
        if (image >= 0) AL_DrawTextureQuadDefault(&OdekakeStatusPanelImages[image], x - 96.0f, y - 72.0f, z, -1, -1);
        AL_SetQuadColor(work->gui.screen.floating.z, 1.0f, 1.0f, 1.0f);
        for (index = 0; index < 5; index++) {
            stat_x = -96.0f + x;
            stat_y = (-50.0f + y) + index * 33;
            AL_DrawTextureQuadDefault(&OdekakeStatusPanelImages[index + 9], stat_x, stat_y, z, -1, -1);
            AL_DrawTextureQuadDefault(&OdekakeStatusPanelImages[24], stat_x, 16.0f + stat_y, z, -1, -1);
            AL_SetQuadColor(work->gui.screen.floating.z, 1.0f, 1.0f, 0.0f);
            level = record->Lev[index];
            image = level / 10 + 14;
            AL_DrawTextureQuadDefault(&OdekakeStatusPanelImages[image], 24.0f + stat_x, 16.0f + stat_y, z, -1, -1);
            image = level % 10 + 14;
            AL_DrawTextureQuadDefault(&OdekakeStatusPanelImages[image], 36.0f + stat_x, 16.0f + stat_y, z, -1, -1);
            (AL_DrawParameterNumber)(record->Skill[index], 146.0f + stat_x, 16.0f + stat_y, -1, -1, work->gui.screen.floating.z);
            (AL_DrawParameterBar)(record->Skill[index], 50.0f + stat_x, 16.0f + stat_y,
                        92.0f, 14.0f, -1, -1, work->gui.screen.floating.z);
        }

        {
            AL_PARAMETER_COLOR name_color =
            {
                0xffff00ff
            }
            ;
            AL_DrawParameterName((const u8 *)record->name, x - 100.0f, y - 114.0f, 22.0f, 22.0f, -1, -1, name_color);
        }
    }
    AL_ResetQuadColor();
}

char ChaoParamWindowExecutorTaskName[] = {
ASSET_ChaoParamWindowExecutorTaskName
};
