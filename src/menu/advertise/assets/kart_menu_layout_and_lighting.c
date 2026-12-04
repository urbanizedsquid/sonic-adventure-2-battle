#include <include/menu/advertise/kart_menu_draw.h>
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include <stddef.h>

extern NJS_VECTOR advertise_kart_menu_layout_and_lighting_vectors;
extern Float kartRecordWinBadgeX;
extern Float kartRecordWinBadgeY;
extern Float kartRecordWinBadgeGlyphScale;

NJS_VECTOR advertise_kart_menu_layout_and_lighting_vectors = { 100.0f, 50.0f, -100.0f };

Float kartRecordWinBadgeX = 520.0f;

Float kartRecordWinBadgeY = 230.0f;

Float kartRecordWinBadgeGlyphScale = 1.0f;

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include <stddef.h>
#include "samt/sonic/light.h"

extern LIGHT advertise_kart_menu_layout_and_lighting_lighting_values[1];

LIGHT advertise_kart_menu_layout_and_lighting_lighting_values[1] = { { 0.0f, 1.40129846e-45f, 2.80259693e-45f, 4.20389539e-45f, 5.60519386e-45f, 7.00649232e-45f, 8.40779079e-45f, 9.80908925e-45f } };

/* Editable typed DATA; historical names/unknown fields remain explicit. */
#include <samt/core.h>
#include <samt/ninja/njcommon.h>
#include <samt/sonic/light.h>
#include <stddef.h>
typedef struct RENDER_RECT {
    f32 left;
    f32 top;
    f32 right;
    f32 bottom;
    f32 centerX;
    f32 centerY;
    f32 offsetX;
    f32 offsetY;
} RENDER_RECT;
typedef char RENDER_RECTLayout[(
    sizeof(RENDER_RECT) == 32 &&
    offsetof(RENDER_RECT, left) == 0 &&
    offsetof(RENDER_RECT, top) == 4 &&
    offsetof(RENDER_RECT, right) == 8 &&
    offsetof(RENDER_RECT, bottom) == 12 &&
    offsetof(RENDER_RECT, centerX) == 16 &&
    offsetof(RENDER_RECT, centerY) == 20 &&
    offsetof(RENDER_RECT, offsetX) == 24 &&
    offsetof(RENDER_RECT, offsetY) == 28
) ? 1 : -1];
RENDER_RECT advertise_kart_menu_layout_and_lighting_render_rect_values[2]={{0.0f, 0.0f, 640.0f, 480.0f, 160.0f, 240.0f, 0.0f, 0.0f},{0.0f, 0.0f, 640.0f, 480.0f, 480.0f, 240.0f, 0.0f, 0.0f}};

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include <stddef.h>

extern Float kartDriverPreviewCameraY;
extern Float kartDriverPreviewCameraZ;
extern Float kartDriverPreviewModelY;
extern Float kartDriverIconSpacing;

Float kartDriverPreviewCameraY = 20.0f;

Float kartDriverPreviewCameraZ = 70.0f;

Float kartDriverPreviewModelY = -3.0f;

Float kartDriverIconSpacing = 40.0f;

KartMenuDriverLayout advertise_kart_menu_layout_and_lighting_kart_menu_driver_layout_values[3] = {
    { { 220.0f, 120.0f, 10.0f }, { 200.0f, 350.0f, 10.0f } },
    { { 50.0f, 120.0f, 10.0f }, { 50.0f, 350.0f, 10.0f } },
    { { 370.0f, 120.0f, 10.0f }, { 370.0f, 350.0f, 10.0f } },
};

#include "include/menu/advertise/menu_framework_api.h"

#include <include/menu/advertise/kart_menu_draw.h>
extern MenuScroll advertise_kart_menu_layout_and_lighting_menu_scroll;

MenuScroll advertise_kart_menu_layout_and_lighting_menu_scroll = { &advertise_kart_record_state_kart_menu_motion.top, &advertise_kart_record_state_kart_menu_motion.row, 0, 3 };
