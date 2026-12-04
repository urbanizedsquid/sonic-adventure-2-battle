#ifndef ADVERTISE_HUD_MENU_HELPERS_H
#define ADVERTISE_HUD_MENU_HELPERS_H
#include <include/menu/advertise/menu_framework_api.h>
#include <include/menu/advertise/card_panel_types.h>
#include <common/advertise_projection.h>
#include <samt/sonic/task.h>
#include <stddef.h>

typedef struct HudIconTarget {
    NJS_POINT3 destination;
    Angle rotation;
} HudIconTarget;

typedef struct HudMenuBorder {
    s16 horizontal;
    s16 vertical;
} HudMenuBorder;

extern AD_CARD_PANEL CARD_MENU_PANEL;
typedef struct CardMenuListDisplay {
    int x;
    int top;
    int row;
    f32 transition;
    NJS_POINT3 position;
} CardMenuListDisplay;
size_assert(CardMenuListDisplay, 0x1C);
typedef union CardProjectedIcon {
    NJS_POINT2 screen;
    u8 stored[12];
} CardProjectedIcon;

typedef struct CardDisplayMotion {
    int progress;
    f32 alpha;
    CardProjectedIcon projected[8];
    int projectionTailWord;
    CardMenuListDisplay list;
    u32 snapshotTailWord; /* Copied separately after the seventeen word pairs. */
} CardDisplayMotion;
size_assert(CardDisplayMotion, 0x8C);
static_assert(offsetof(CardDisplayMotion, projected) == 8);
static_assert(offsetof(CardDisplayMotion, snapshotTailWord) == 0x88);
static_assert(offsetof(CardDisplayMotion, list) == 0x6C);
extern CardDisplayMotion AdvertiseMenuHudDrawCardDisplayMotion;
#define HUD_ICON_PROGRESS (AdvertiseMenuHudDrawCardDisplayMotion.progress)
#define HUD_ICON_FADE (AdvertiseMenuHudDrawCardDisplayMotion.alpha)
#define HUD_PROJECTED_SCREEN(index) (&AdvertiseMenuHudDrawCardDisplayMotion.projected[index].screen)
#define HUD_TRANSITION (AdvertiseMenuHudDrawCardDisplayMotion.list.transition)
#define HUD_PANEL_VISIBLE CARD_MENU_PANEL.filesVisible
#define HUD_PANEL_DETAILS CARD_MENU_PANEL.confirmVisible
#define HUD_PANEL_MESSAGE CARD_MENU_PANEL.message

extern HudIconTarget menuHudIconTargets[8];
extern HudMenuBorder menuHudBorderTileCounts[3];
extern NJS_TEXLIST advertise_ninja_vertex_texture_list;
extern NJS_TEXANIM advertise_ninja_vertex_texture_animation_values[];

void CardMenuDrawSprite(int, f32, NJS_POINT3 *, int);
void CardMenuDrawSpriteScaleX(int, f32, NJS_POINT3 *, int);
void CardMenuDrawRotatedSprite(int, f32, NJS_POINT3 *, Angle, int);
void CardMenuProjectIcons(void);
void CardMenuDrawSelectionBorder(int, NJS_POINT3 *);
void CardMenuDrawCardCapacity(void);
void CardMenuDrawSaveFiles(void);
void CardMenuDrawFileSelection(void);
void CardMenuDrawConfirmation(void);
void CardMenuDrawSlotModels(void);
void CardMenuDispSlotModels(task *);
void fileSelectExec_Display(task *);

size_assert(NJS_SPRITE, 32);
size_assert(NJS_TEXANIM, 20);
size_assert(HudIconTarget, 16);
size_assert(HudMenuBorder, 4);
static_assert(offsetof(NJS_SPRITE, p) == 0);
static_assert(offsetof(NJS_SPRITE, sx) == 12 && offsetof(NJS_SPRITE, sy) == 16);
static_assert(offsetof(NJS_SPRITE, ang) == 20);
static_assert(offsetof(NJS_SPRITE, tlist) == 24 && offsetof(NJS_SPRITE, tanim) == 28);
static_assert(offsetof(HudIconTarget, destination) == 0 && offsetof(HudIconTarget, rotation) == 12);
static_assert(offsetof(HudMenuBorder, horizontal) == 0 && offsetof(HudMenuBorder, vertical) == 2);
static_assert(8 + 7 * 12 + sizeof(NJS_POINT2) <= sizeof(AdvertiseMenuHudDrawCardDisplayMotion));
static_assert(0x78 + sizeof(f32) <= sizeof(AdvertiseMenuHudDrawCardDisplayMotion));
static_assert(0x840 + sizeof(s32) <= sizeof(CARD_MENU_PANEL));
static_assert(sizeof(s32) == 4 && sizeof(f32) == 4 && sizeof(int) == 4);
#endif
