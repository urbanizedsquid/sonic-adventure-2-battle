#include "assets/ChaoStgOdekake/al_odekake_device_panel.inc"

#include <chao/odekake/outing_ui_work.h>
// TODO: Match switch-table bindings and draw argument evaluation order.
void OdekakePortWindowExecutor(task *tp)
{
    register ODEKAKE_PANEL_WORK *work = (ODEKAKE_PANEL_WORK *)tp->twp;
    register task *preview;
    CHAO_PARAM_GC *record;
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
        work->gui.width += 20.0f;
        if (work->gui.width > 224.0f) {
            work->gui.width = 224.0f;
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
        if (work->gui.slot - 1 == OdekakeMenuWork->column) {
            work->gui.mode = 4;
            work->gui.timer = 0;
        }
        break;
    case 4:
        if (work->gui.slot - 1 != OdekakeMenuWork->column) {
            work->gui.mode = 3;
            work->gui.timer = 0;
        }
        break;
    case 5:
        if (work->gui.timer++ > 80 - work->gui.delay) {
            work->gui.mode = 6;
            work->gui.timer = 0;
        }
        break;
    case 6:
        work->gui.screen.floating.z -= 0.08f;
        if (work->gui.screen.floating.z < 0.0f) {
            if (work->gui.first.preview != 0) {
                FreeTask(work->gui.first.preview);
                work->gui.first.preview = 0;
            }
            work->gui.screen.floating.z = 0.0f;
            work->gui.mode = 7;
            work->gui.timer = 0;
        }
        break;
    case 7:
        work->gui.width -= 20.0f;
        if (work->gui.width < 0.0f) {
            work->gui.width = 0.0f;
            work->gui.mode = 8;
            work->gui.timer = 0;
        }
        break;
    case 8:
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
    if (work->gui.mode >= 2 && work->gui.mode < 5) {
        record = &AL_GBAGetPortSaveInfo(work->gui.slot)->param;
        if (work->gui.first.preview == (void *)0) {
            if (AL_GBAGetPortItemExistFlag(work->gui.slot, 0) && record->GBAChao != 255) {
                position.x = 84.0f + work->gui.screen.floating.x;
                position.y = 72.0f + work->gui.screen.floating.y;
                position.z = -30.0f;
                AL_ProjectQuadPoint(&position, &world);
                preview = CreateChaoExtra(record, 1, 0, &world, -5461);
                if (preview != 0) {
                    ((chaowk *)preview->twp)->ChaoFlag &= ~8;
                    ((chaowk *)preview->twp)->ChaoFlag &= ~2;
                    ((chaowk *)preview->twp)->ChaoFlag &= ~16;
                    work->gui.first.preview = preview;
                }
            }
        }
        else if (record->GBAChao == 255) {
            FreeTask(work->gui.first.preview);
            work->gui.first.preview = 0;
        }
    }
    switch (work->gui.mode) {
    case 3:
    case 4:
    case 8:
        break;
    default:
        AL_OdekakeMenuSignalEvent();
        break;
    }
    if (work->gui.mode < 5 && AL_OdekakeMenuIsDone()) {
        work->gui.mode = 5;
        work->gui.timer = 0;
    }
}

void OdekakePortWindowDisplay(task *tp)
{
    register ODEKAKE_PANEL_WORK *work = (ODEKAKE_PANEL_WORK *)tp->twp;
    register int image;
    register int connected;
    register float y;
    register float x;
    register float z;
    register float width;
    register float sx;
    register float sy;
    register float gain;
    int missing;
    int error;
    x = work->gui.screen.floating.x;
    y = work->gui.screen.floating.y;
    z = -100.0f;
    width = 0.5f * work->gui.width;
    switch (work->gui.mode) {
    case 0:
    case 8:
        return;
    default:
        image = 57;
        break;
    case 4:
        image = 52;
        break;
    }
    AL_DrawTextureQuadDefault(&OdekakeTransferMenuImages[image], x - width, y, z, 1, -1);
    AL_DrawTextureQuadEx(&OdekakeTransferMenuImages[image + 1], x, y, z, 2.0f * width, 1.0f, 0, 0, -1);
    AL_DrawTextureQuadDefault(&OdekakeTransferMenuImages[image + 2], x + width, y, z, -1, -1);
    if (work->gui.screen.floating.z >= 1.0f) {
        missing = 0;
        connected = 0;
        error = 0;
        switch (AL_GBAGetPortKind(work->gui.slot)) {
        case 0:
            missing = 1;
            break;
        case 2:
            error = 1;
            connected = 1;
            break;
        case 1:
        case 3:
            connected = 1;
            break;
        }
        if (connected) {
            f32 phase;

            image = 50;

            phase = 0.0f;
            AL_DrawTextureQuadEx(&OdekakeTransferMenuImages[image], x, 38.0f + y, z, 1.0f, 1.0f, 0, 0, 0);
        }
        if (missing) AL_DrawTextureQuadEx(&OdekakeTransferMenuImages[51], x, 34.0f + y, 0.01f + z, 1.0f, 1.0f, 0, 0, 0);
        if (error) AL_DrawTextureQuadEx(&OdekakeTransferMenuImages[49], x - 2.0f, 40.0f + y, 0.01f + z, 1.0f, 1.0f, 0, 0, 0);
        switch (work->gui.mode) {
        case 4:
            AL_DrawTextureQuadEx(&OdekakeTransferMenuImages[82], x - 140.0f, 40.0f + y, z, 1.0f, 1.0f, 0, 1, 0);
            y -= 1.0f;
            break;
        }
    }
    AL_SetQuadColor(work->gui.screen.floating.z, 1.0f, 1.0f, 1.0f);
    if (work->gui.active) gain = 0.12f;
    else gain = 0.08f;
    sx = 1.0f + (work->gui.pulse * gain) * njSin(work->gui.animation.phase);
    sy = 2.0f - sx;
    image = 35;
    AL_DrawTextureQuadEx(&OdekakeTransferMenuImages[image], x - 136.0f, y, z, sx, sy, 0, -1, -1);
    image = work->gui.slot + 36;
    AL_DrawTextureQuadEx(&OdekakeTransferMenuImages[image], x - 80.0f, y, z, sx, sy, 0, -1, -1);
    AL_ResetQuadColor();
}

char OdekakePortWindowExecutorTaskName[] = {
ASSET_OdekakePortWindowExecutorTaskName
};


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
void OdekakePortWindowDest(task *tp)
{
    ODEKAKE_PANEL_WORK *work = (ODEKAKE_PANEL_WORK *)tp->twp;
    if (work->gui.first.preview) {
        FreeTask(work->gui.first.preview);
        work->gui.first.preview = 0;
    }
}

void OdekakePortWindowCreate(int id, float x, float y, unsigned short kind)
{
    ODEKAKE_PANEL_WORK *work;
    task *tp;
    tp = CreateElementalTask(2, 3, OdekakePortWindowExecutor, OdekakePortWindowExecutorTaskName);
    tp->disp = OdekakePortWindowDisplay;
    tp->dest = OdekakePortWindowDest;
    work = (ODEKAKE_PANEL_WORK *)tp->twp;
    work->gui.slot = (unsigned char)id;
    work->gui.delay = kind;
    work->gui.screen.floating.x = x;
    work->gui.screen.floating.y = y;
}
