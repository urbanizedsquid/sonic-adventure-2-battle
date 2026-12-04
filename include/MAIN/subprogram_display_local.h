#ifndef MAIN_SUBPROGRAM_DISPLAY_LOCAL_H
#define MAIN_SUBPROGRAM_DISPLAY_LOCAL_H
#include <MAIN/message_text.h>
#include <MAIN/ninja_vertex_draw_local.h>
#include <MAIN/ninja_billboard_draw_local.h>
#include <MAIN/camera_request_api.h>
#include <stddef.h>

typedef struct CharacterPlacementOffset {
    f32 side;
    f32 forward;
    Angle yaw;
} CharacterPlacementOffset;
size_assert(CharacterPlacementOffset, 0xC);

static_assert(offsetof(MENU_TEXT, textWidth) == 0x14);
static_assert(offsetof(MENU_TEXT, rasterWidth) == 0x18);
static_assert(offsetof(MENU_TEXT, rasterHeight) == 0x1A);
static_assert(offsetof(MENU_TEXT, backgroundX) == 0x26);
static_assert(offsetof(MENU_TEXT, color) == 0x2C);
static_assert(offsetof(MENU_TEXT, shadowColor) == 0x30);
static_assert(offsetof(MENU_TEXT, backgroundColor) == 0x34);
static_assert(offsetof(MENU_TEXT, textureId) == 0x3C);
extern NJS_TEXLIST consoleHudTextureList;
extern u8 *stageMenuMessageBank;
/* Loaded caption-bank format: stage-relative string offsets start at byte120. */
#define SUBPROGRAM_STAGE_CAPTIONS ((const s32 *)(stageMenuMessageBank + 0x120))
void gjTextureFilterMode(u32 mode);
void __njColorBlendingMode(int side, int mode);
s32 njSetTextureSurfaceByGlobalIndex(u32 globalIndex);
u32 NinjaGetCurrentGlobalIndex(void);
void MeasureMessageText(MENU_TEXT *, const char *, s32, u16 *, u16 *);
f32 __fmadds(f32, f32, f32);
f32 __fnmsubs(f32, f32, f32);
void DrawMenuTextWindow(MENU_TEXT *window);
void DrawStageMenuCaption(void);
void DrawStageMenuOption(s32 selector, s32 row, MENU_TEXT *window);
void DrawStageMenuFrame(s32 selector);
#endif
