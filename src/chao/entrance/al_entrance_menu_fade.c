#include "assets/ChaoStgEntrance/al_entrance_menu_fade.inc"

#include <chao/entrance_ui_private.h>
#include <samt/ninja/njsystem.h>

f32 EntranceMenuFadeMiddleY =
ASSET_EntranceMenuFadeMiddleY
;
f32 EntranceMenuFadeBottomY =
ASSET_EntranceMenuFadeBottomY
;
f32 EntranceMenuFadeBottomDepth =
ASSET_EntranceMenuFadeBottomDepth
;
f32 EntranceMenuFadeTopDepth =
ASSET_EntranceMenuFadeTopDepth
;

void AL_EntranceMenuFadeDisplay(task *tp)
{
    taskwk *twp = tp->twp;
    u32 color;
    NJS_POLYGON_VTX vertices[4];

    __njColorBlendingMode(0, NJD_COLOR_BLENDING_SRCALPHA);
    __njColorBlendingMode(1, NJD_COLOR_BLENDING_INVSRCALPHA);
    color = 0;
    color |= (u32)twp->btimer << 24;

    vertices[0].x = 0.0f;
    vertices[0].y = 0.0f;
    vertices[0].z = EntranceMenuFadeTopDepth;
    vertices[0].col = color;
    vertices[1].x = 0.0f;
    vertices[1].y = EntranceMenuFadeMiddleY;
    vertices[1].z = EntranceMenuFadeTopDepth;
    vertices[1].col = color;
    vertices[2].x = 640.0f;
    vertices[2].y = 0.0f;
    vertices[2].z = EntranceMenuFadeTopDepth;
    vertices[2].col = color;
    vertices[3].x = 640.0f;
    vertices[3].y = EntranceMenuFadeMiddleY;
    vertices[3].z = EntranceMenuFadeTopDepth;
    vertices[3].col = color;
    chDrawBillboardColorRectangle(vertices, 4, 1);

    /* The lower quad meets the upper one at the same height and depth. */
    vertices[0].x = 0.0f;
    vertices[0].y = EntranceMenuFadeMiddleY;
    vertices[0].z = EntranceMenuFadeTopDepth;
    vertices[0].col = color;
    vertices[1].x = 0.0f;
    vertices[1].y = EntranceMenuFadeBottomY;
    vertices[1].z = EntranceMenuFadeBottomDepth;
    vertices[1].col = color;
    vertices[2].x = 640.0f;
    vertices[2].y = EntranceMenuFadeMiddleY;
    vertices[2].z = EntranceMenuFadeTopDepth;
    vertices[2].col = color;
    vertices[3].x = 640.0f;
    vertices[3].y = EntranceMenuFadeBottomY;
    vertices[3].z = EntranceMenuFadeBottomDepth;
    vertices[3].col = color;
    chDrawBillboardColorRectangle(vertices, 4, 1);
}

void AL_EntranceMenuFadeDestroy(task *tp)
{
    EntranceMenuCurrentState->fadeTask = NULL;
}

void AL_EntranceMenuFadeExecutor(task *tp)
{
    taskwk *twp = tp->twp;

    switch (twp->mode) {
    case 0:
        if (twp->btimer < 104) {
            twp->btimer += 7;
            EntranceMenuCurrentState->animation_busy = 1;
        } else {
            twp->btimer = 104;
            twp->mode = 1;
            twp->smode = 0;
        }
        break;
    case 1:
        break;
    case 2:
        if (twp->btimer > 7) {
            twp->btimer -= 8;
            EntranceMenuCurrentState->animation_busy = 1;
        } else {
            FreeTask(tp);
        }
        break;
    }
    if (EntranceMenuCurrentState->transition == 4) {
        twp->mode = 2;
        twp->smode = 0;
    }
}

void AL_EntranceCreateMenuFade(task *parent)
{
    if (!EntranceMenuCurrentState->fadeTask) {
        task *tp = CreateChildTask(2, AL_EntranceMenuFadeExecutor, parent);
        tp->disp_dely = AL_EntranceMenuFadeDisplay;
        tp->dest = AL_EntranceMenuFadeDestroy;
        EntranceMenuCurrentState->fadeTask = tp;
    }
}
