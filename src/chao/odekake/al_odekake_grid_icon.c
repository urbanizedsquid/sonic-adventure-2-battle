#include "assets/ChaoStgOdekake/al_odekake_grid_icon.inc"

#include <chao/odekake/outing_icon_private.h>
void OdekakeArrowExecutor(task *);
void OdekakeArrowDelayedDisplay(task *);
void OdekakeArrowExecutor(task *tp)
{
    ODEKAKE_ICON_WORK *icon = (ODEKAKE_ICON_WORK *)tp->awp;
    float scale = 1.0f;
    if (OdekakeMenuWork == (void *)0) {
        FreeTask(tp);
        return;
    }
    switch (icon->panel.gui.mode) {
    case 0:
        if (icon->panel.gui.timer++ > icon->panel.gui.second.delay) {
            icon->panel.gui.mode = 2;
            icon->panel.gui.timer = 0;
        }
        break;
    case 2:
        icon->panel.gui.screen.floating.z += 0.05f;
        if (icon->panel.gui.screen.floating.z > 1.0f) {
            icon->panel.gui.screen.floating.z = 1.0f;
            icon->panel.gui.mode = 3;
            icon->panel.gui.timer = 0;
        }
        break;
    case 3:
        if (OdekakeMenuWork->row == icon->row && OdekakeMenuWork->column == icon->column) {
            scale = 0.85f + 0.1f * njSin(icon->panel.gui.iconPhase);
            icon->panel.gui.iconPhase += 1638;
        }
        break;
    case 5:
        if (icon->panel.gui.timer++ > 120 - icon->panel.gui.second.delay) {
            icon->panel.gui.mode = 6;
            icon->panel.gui.timer = 0;
        }
        break;
    case 6:
        icon->panel.gui.screen.floating.z -= 0.08f;
        if (icon->panel.gui.screen.floating.z < 0.0f) {
            icon->panel.gui.screen.floating.z = 0.0f;
            icon->panel.gui.mode = 8;
            icon->panel.gui.timer = 0;
        }
        break;
    case 8:
        FreeTask(tp);
        break;
    }
    icon->panel.gui.animation.maximum = scale;
    icon->panel.gui.pulse = scale;
    switch (icon->panel.gui.mode) {
    case 3:
    case 4:
    case 8:
        break;
    default:
        AL_OdekakeMenuSignalEvent();
        break;
    }
    if (icon->panel.gui.mode < 5 && AL_OdekakeMenuIsDone()) {
        icon->panel.gui.mode = 5;
        icon->panel.gui.timer = 0;
    }
}

void OdekakeArrowDelayedDisplay(task *tp)
{
    ODEKAKE_ICON_WORK *icon = (ODEKAKE_ICON_WORK *)tp->awp;
    register float x = icon->panel.gui.screen.floating.x;
    register float y = icon->panel.gui.screen.floating.y;
    register float z = -100.0f;
    float sx = icon->panel.gui.animation.maximum;
    float sy = icon->panel.gui.animation.maximum;
    switch (icon->panel.gui.mode) {
    case 0:
    case 8:
        return;
    }
    AL_SetQuadColor(icon->panel.gui.screen.floating.z, 1.0f, 1.0f, 1.0f);
    AL_DrawTextureQuadEx(&OdekakeTransferMenuImages[icon->panel.gui.image], x, y, z, sx, sy, 0, 0, 0);
    AL_ResetQuadColor();
}

static char OdekakeArrowExecutorTaskName[] = {
ASSET_OdekakeArrowExecutorTaskName
};

void OdekakeArrowDest(task *tp)
{

    ODEKAKE_ICON_WORK *work = (ODEKAKE_ICON_WORK *)tp->awp;
}

void OdekakeArrowCreateWithTexture(float x, float y, float scale, unsigned short kind, int texture, int primaryState, int secondaryState)
{
    ODEKAKE_ICON_WORK *work;
    task *tp;
    tp = CreateElementalTask(0, 3, OdekakeArrowExecutor, OdekakeArrowExecutorTaskName);
    tp->awp = syCalloc(1, sizeof(ODEKAKE_ICON_WORK));
    tp->disp_dely = OdekakeArrowDelayedDisplay;
    tp->dest = OdekakeArrowDest;
    work = (ODEKAKE_ICON_WORK *)tp->awp;
    work->panel.gui.second.delay = kind;
    work->panel.gui.screen.floating.x = x;
    work->panel.gui.screen.floating.y = y;
    work->panel.gui.width = scale;
    work->panel.gui.image = texture;
    work->row = primaryState;
    work->column = secondaryState;
}

void OdekakeArrowCreate(float x, float y, float scale, unsigned short kind, int primaryState, int secondaryState)
{
    OdekakeArrowCreateWithTexture(x, y, scale, kind, 0x53, primaryState, secondaryState);
}
