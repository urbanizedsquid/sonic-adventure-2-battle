#include "assets/ChaoStgStadium/al_cave_menu_label.inc"

#include <chao/menu_selection.h>

void CaveArrowExecutor(task *tp)
{
    taskwk *work = tp->twp;
    if (CaveMenuWork == NULL) {
        FreeTask(tp);
        return;
    }

    switch (work->stadiumWidget.mode) {
    case 0:
        if (work->stadiumWidget.timer++ > work->stadiumWidget.parameters[STADIUM_WIDGET_DELAY]) {
            work->stadiumWidget.mode = 1;
            work->stadiumWidget.timer = 0;
        }
        break;
    case 1:
        ++work->stadiumWidget.segments;
        if (work->stadiumWidget.segments >= 13) {
            work->stadiumWidget.segments = 13;
            work->stadiumWidget.mode = 2;
            work->stadiumWidget.timer = 0;
        }
        break;
    case 2:
        work->stadiumWidget.alpha += 0.05f;
        if (work->stadiumWidget.alpha > 1.0f) {
            work->stadiumWidget.alpha = 1.0f;
            work->stadiumWidget.mode = 3;
            work->stadiumWidget.timer = 0;
        }
        break;
    case 3:
        if (work->stadiumWidget.parameters[STADIUM_WIDGET_ITEM] ==
            CaveMenuWork->values[STADIUM_MENU_SELECTION]) {
            work->stadiumWidget.mode = 4;
            work->stadiumWidget.timer = 0;
        }
        break;
    case 4:
        if (work->stadiumWidget.parameters[STADIUM_WIDGET_ITEM] !=
            CaveMenuWork->values[STADIUM_MENU_SELECTION]) {
            work->stadiumWidget.mode = 3;
            work->stadiumWidget.timer = 0;
        }
        break;
    case 6:
        if (work->stadiumWidget.timer++ > 30) {
            work->stadiumWidget.mode = 7;
            work->stadiumWidget.timer = 0;
        }
        break;
    case 7:
        work->stadiumWidget.alpha -= 0.08f;
        if (work->stadiumWidget.alpha < 0.0f) {
            work->stadiumWidget.alpha = 0.0f;
            work->stadiumWidget.mode = 8;
            work->stadiumWidget.timer = 0;
        }
        break;
    case 8:
        --work->stadiumWidget.segments;
        if (work->stadiumWidget.segments <= 0) {
            work->stadiumWidget.segments = 0;
            work->stadiumWidget.mode = 9;
            work->stadiumWidget.timer = 0;
        }
        break;
    case 9:
        FreeTask(tp);
        break;
    }

    switch (work->stadiumWidget.mode) {
    case 3:
    case 4:
    case 9:
        break;
    default:
        AL_CaveMenuStartAnimation();
        break;
    }
    if (work->stadiumWidget.mode < 6 && AL_CaveMenuIsClosing()) {
        work->stadiumWidget.mode = 6;
        work->stadiumWidget.timer = 0;
    }
}

void CaveArrowDisplay(task *tp)
{
    register int i;
    register taskwk *work = tp->twp;
    int image;
    int left;
    register f32 x = work->stadiumWidget.x;
    register f32 y = work->stadiumWidget.y;
    register f32 z = -2.0f;
    register f32 offset;
    f32 scaleX;
    // DEV: The label retains the highlight renderer's width and pulse calculations before drawing its unscaled texture.
    f32 halfWidth = 0.5f * work->stadiumWidget.width;
    f32 scaleY;

    if (work->stadiumWidget.parameters[STADIUM_WIDGET_ITEM] == 0) {
        left = 1;
        offset = -100.0f;
        image = 0;
    } else {
        left = 0;
        offset = 100.0f;
        image = 3;
    }
    switch (work->stadiumWidget.mode) {
    case 0:
    case 9:
        return;
    }
    if (work->stadiumWidget.mode != 4)
        image += 13;

    if (left == 1) {
        AL_DrawTextureQuadDefault(&CaveMenuImages[image], x + offset, y, z, 1, 0);
        for (i = 0; i < work->stadiumWidget.segments; ++i)
            AL_DrawTextureQuadDefault(&CaveMenuImages[image + 1], 16.0f * i + (x + offset), y, z,
                                      -1, 0);
        AL_DrawTextureQuadDefault(&CaveMenuImages[image + 2],
                                  16.0f * work->stadiumWidget.segments + (x + offset), y, z, -1, 0);
    } else {
        AL_DrawTextureQuadDefault(&CaveMenuImages[image],
                                  x + offset - 16.0f * work->stadiumWidget.segments, y, z, 1, 0);
        for (i = 0; i < work->stadiumWidget.segments; ++i)
            AL_DrawTextureQuadDefault(&CaveMenuImages[image + 1], x + offset - 16.0f * i, y, z, 1,
                                      0);
        AL_DrawTextureQuadDefault(&CaveMenuImages[image + 2], x + offset, y, z, -1, 0);
    }
    AL_SetQuadColor(work->stadiumWidget.alpha, 1.0f, 1.0f, 1.0f);
    {
        f32 gain = 0.1f;
        scaleX = 1.0f + (work->stadiumWidget.pulse * gain) * njSin(work->stadiumWidget.angle);
    }
    scaleY = 2.0f - scaleX;

    if (left == 1)
        image = 26;
    else
        image = 27;
    AL_DrawTextureQuadDefault(&CaveMenuImages[image], x, y, z, 0, 0);
    AL_ResetQuadColor();
}

char CaveArrowExecutorTaskName[] = {
ASSET_CaveArrowExecutorTaskName
};

void CaveArrowDest(task *tp)

{
    taskwk * work = tp->twp; /* The original callback retains this local. */
}


void AL_CreateCaveArrow(int item, f32 x, f32 y, u16 delay)
{
    register taskwk *work;
    register task *tp;

    tp = CreateElementalTask(IM_TWK, LEV_3, CaveArrowExecutor, CaveArrowExecutorTaskName);
    // DEV: original bug - the Stadium label constructor installs callbacks after a failed allocation.
    tp->disp = CaveArrowDisplay;
    tp->dest = CaveArrowDest;
    work = tp->twp;
    work->stadiumWidget.parameters[STADIUM_WIDGET_DELAY] = delay;
    work->stadiumWidget.x = x;
    work->stadiumWidget.y = y;
    work->stadiumWidget.parameters[STADIUM_WIDGET_ITEM] = item;
}
