#ifndef CHAO_STG_STADIUM_MENU_SELECTION_H
#define CHAO_STG_STADIUM_MENU_SELECTION_H

#include <common/stadium_menu_startup.h>
#include <include/chao/shared/al_draw_quad.h>
#include <samt/ninja/njmath.h>

enum { STADIUM_WIDGET_DELAY = 0, STADIUM_WIDGET_ITEM = 2 };

size_assert(taskwk, 0x30);
static_assert(sizeof(((taskwk *)0)->stadiumWidget) == 0x2C);
static_assert(offsetof(taskwk, stadiumWidget.segments) == offsetof(taskwk, btimer));
static_assert(offsetof(taskwk, stadiumWidget.timer) == offsetof(taskwk, wtimer));
static_assert(offsetof(taskwk, stadiumWidget.x) == 0x08);
static_assert(offsetof(taskwk, stadiumWidget.y) == 0x0C);
static_assert(offsetof(taskwk, stadiumWidget.alpha) == 0x10);
static_assert(offsetof(taskwk, stadiumWidget.width) == 0x14);
static_assert(offsetof(taskwk, stadiumWidget.angle) == 0x18);
static_assert(offsetof(taskwk, stadiumWidget.pulse) == 0x1C);
static_assert(offsetof(taskwk, stadiumWidget.parameters[STADIUM_WIDGET_DELAY]) == 0x20);
static_assert(offsetof(taskwk, stadiumWidget.parameters[STADIUM_WIDGET_ITEM]) == 0x28);
size_assert(ChaoQuadTexture, 0x24);
extern ChaoQuadTexture CaveMenuImages[];
void AL_CaveMenuStartAnimation(void);
s32 AL_CaveMenuIsClosing(void);

#endif
