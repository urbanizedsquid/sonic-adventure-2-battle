#include <chao/menu_selection.h>

void WelcomeExecutor(task *tp)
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
        work->stadiumWidget.width += 32.0f;
        if (work->stadiumWidget.width > 432.0f) {
            work->stadiumWidget.width = 432.0f;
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
        work->stadiumWidget.width -= 20.0f;
        if (work->stadiumWidget.width < 0.0f) {
            work->stadiumWidget.width = 0.0f;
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

void WelcomeDisplayer(task *tp)
{
    taskwk *work = tp->twp;
    register f32 x = work->stadiumWidget.x;
    register f32 y = work->stadiumWidget.y;
    register f32 z = -2.0f;
    register f32 scaleX;
    register f32 scaleY;
    f32 halfWidth = 0.5f * work->stadiumWidget.width;
    int image;

    switch (work->stadiumWidget.mode) {
    case 0:
    case 9:
        return;
    }

    image = 9;
    AL_DrawTextureQuadDefault(&CaveMenuImages[image], x - halfWidth, y, z, 1, 0);
    AL_DrawTextureQuadEx(&CaveMenuImages[image + 1], x, y, z, 2.0f * halfWidth, 1.0f, NULL, 0, 0);
    AL_DrawTextureQuadDefault(&CaveMenuImages[image + 2], x + halfWidth, y, z, -1, 0);
    AL_SetQuadColor(work->stadiumWidget.alpha, 1.0f, 1.0f, 1.0f);
    {
        f32 gain = 0.1f;
        scaleX = 1.0f + (work->stadiumWidget.pulse * gain) * njSin(work->stadiumWidget.angle);
        scaleY = 2.0f - scaleX;
    }
    AL_DrawTextureQuadEx(&CaveMenuImages[28], x - 196.0f, y, z, scaleX, scaleY, NULL, -1, 0);
    AL_DrawTextureQuadEx(&CaveMenuImages[29], 196.0f + x, y, z, scaleX, scaleY, NULL, 1, 0);
    AL_DrawTextureQuadEx(&CaveMenuImages[12], x - 207.0f, y, z, scaleX, scaleY, NULL, 0, 0);
    AL_DrawTextureQuadEx(&CaveMenuImages[12], 207.0f + x, y, z, scaleX, scaleY, NULL, 0, 0);
    AL_ResetQuadColor();
}

extern char WelcomeTaskName[];

void WelcomeDestructor(task *tp)

{
    taskwk * work = tp->twp; /* The original callback retains this local. */
}


void AL_CreateWelcomePanel(f32 x, f32 y, u16 delay)
{
    task *tp = CreateElementalTask(IM_TWK, LEV_3, WelcomeExecutor, WelcomeTaskName);
    taskwk *work;

    // DEV: original bug - the Stadium message constructor installs callbacks after a failed allocation.
    tp->disp = WelcomeDisplayer;
    tp->dest = WelcomeDestructor;
    work = tp->twp;
    work->stadiumWidget.parameters[STADIUM_WIDGET_DELAY] = delay;
    work->stadiumWidget.x = x;
    work->stadiumWidget.y = y;
}
