#include "assets/ChaoStgOdekake/al_odekake_scrolling_background.inc"

/* Scrolling outing-room background: linked tile rows with a fading overlay. */
#pragma optimization_level 0

#include <include/chao/shared/al_quad_texture_gc.h>

typedef struct Tile Tile;
typedef struct Task Task;
struct Tile {
    char reserved[8];
    float x;
    float y;
    float alpha;
    char reserved2[20];
    Task *left, *right;
};
struct Task {
    char reserved[16];
    void (*exec)(Task *), (*display)(Task *), (*destroy)(Task *);
    char reserved2[24];
    Tile *work;
};
typedef struct State {
    char reserved[4];
    int closing;
} State;
extern State *OdekakeMenuWork;
extern ChaoQuadTexture OdekakeTransferMenuImages[];
char OdekakeBackgroundTaskName[] = {ASSET_OdekakeBackgroundTaskName};
extern void FreeTask(Task *);
extern void AL_ResetQuadColor(void);
extern void AL_SetQuadColor(float, float, float, float);
extern void AL_DrawTextureQuad(ChaoQuadTexture *, float, float, float, float, float);
extern Task *CreateElementalTask(int, int, void (*)(Task *), void *);
void AL_OdekakeBackgroundExecutor(Task *task)
{
    Tile *work = task->work;
    if (OdekakeMenuWork == (void *)0) {
        FreeTask(task);
        return;
    }
    work->x -= 0.4f;
    work->y += 0.5f;
    if (work->x < 0.0f)
        work->x += 1050.0f;
    if (work->y > 480.0f)
        work->y -= 1050.0f;
    if (OdekakeMenuWork->closing == 0) {
        work->alpha += 0.05f;
        if (work->alpha > 1.0f)
            work->alpha = 1.0f;
    } else {
        work->alpha -= 0.05f;
        if (work->alpha < 0.0f)
            work->alpha = 0.0f;
    }
}

void AL_OdekakeBackgroundDisplay(Task *task)
{
    Tile *work = task->work;
    register float x = work->x;
    register float y = work->y;
    float z = -300.0f;
    AL_ResetQuadColor();
    if (work->left) {
        if (work->left->work->x < x)
            AL_DrawTextureQuad(&OdekakeTransferMenuImages[96], work->left->work->x,
                               work->left->work->y, x, 210.0f + y, 1.0f + z);
        else
            AL_DrawTextureQuad(&OdekakeTransferMenuImages[96], x - 210.0f, y, x, 210.0f + y,
                               1.0f + z);
    } else
        AL_DrawTextureQuad(&OdekakeTransferMenuImages[96], x - 210.0f, y, x, 210.0f + y, 1.0f + z);
    AL_SetQuadColor(work->alpha, 1.0f, 1.0f, 1.0f);
    if (work->left) {
        if (work->left->work->x < x)
            AL_DrawTextureQuad(&OdekakeTransferMenuImages[95], work->left->work->x,
                               work->left->work->y, x, 210.0f + y, 1.0f + z);
        else
            AL_DrawTextureQuad(&OdekakeTransferMenuImages[95], x - 210.0f, y, x, 210.0f + y,
                               1.0f + z);
    } else
        AL_DrawTextureQuad(&OdekakeTransferMenuImages[95], x - 210.0f, y, x, 210.0f + y, 1.0f + z);
    AL_ResetQuadColor();
}

void AL_OdekakeBackgroundDest(Task *task)
{
    Tile *work = task->work;
    if (work->left) {
        if (work->left->work->right)
            work->left->work->right = 0;
        work->left = 0;
    }
    if (work->right) {
        if (work->right->work->left)
            work->right->work->left = 0;
        work->right = 0;
    }
}

void AL_OdekakeBackgroundCreate(void)
{
    Task *task;
    register Tile *work;
    register int column;
    Task *previous;
    register int row;
    Task *first;
    for (row = 0; row < 5; row++) {
        for (column = 0; column < 5; column++) {
            task =
                CreateElementalTask(2, 3, AL_OdekakeBackgroundExecutor, OdekakeBackgroundTaskName);
            task->display = AL_OdekakeBackgroundDisplay;
            task->destroy = AL_OdekakeBackgroundDest;
            work = task->work;
            if (column == 0) {
                first = task;
                previous = task;
            } else {
                work->left = previous;
                previous->work->right = task;
                previous = task;
            }
            work->x = (float)(column * 210);
            work->y = (float)(480 - row * 210);
            work->alpha = 1.0f;
        }
        first->work->left = task;
        task->work->right = first;
    }
}
