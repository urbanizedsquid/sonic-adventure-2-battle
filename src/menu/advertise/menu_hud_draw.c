#include "assets/advertiseD/menu_hud_draw_part_02.inc"

#include "assets/advertiseD/hud_card_scene.inc"

#include <include/menu/advertise/card_slot_scene.h>

NJS_POINT3 advertise_hud_card_scene_positions = {
ASSET_advertise_hud_card_scene_positions
};

CardSlotScene advertise_hud_card_scene_card_slot_scene = {
ASSET_advertise_hud_card_scene_card_slot_scene
};

#include "assets/advertiseD/menu_hud_draw.inc"

#include <include/menu/advertise/hud_menu_helpers.h>

/* Initial file-selection camera and list display. */
CardDisplayMotion memoryCardDisplayMotionDefaults = {
    0, 1.0f, {0}, 480, {0, 0, 0, 0.0f, {0.0f, 0.0f, 100.0f}}
};

extern NJS_CNK_OBJECT advertise_ninja_vertex_object_05;
extern NJS_CNK_OBJECT advertise_ninja_vertex_object_09;
extern NJS_CNK_OBJECT advertise_ninja_vertex_object_13;
extern NJS_CNK_OBJECT advertise_ninja_vertex_object_17;

NJS_CNK_OBJECT *memoryCardSlotModels[2][2] = {
    { &advertise_ninja_vertex_object_05, &advertise_ninja_vertex_object_09 },
    { &advertise_ninja_vertex_object_13, &advertise_ninja_vertex_object_17 },
};

HudIconTarget menuHudIconTargets[8] = {
ASSET_advertise_menu_hud_draw_hud_icon_target_values
};

HudMenuBorder menuHudBorderTileCounts[3] = {
ASSET_advertise_menu_hud_draw_hud_menu_border_values
};

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include <stddef.h>

extern Float memoryCardMarkerXOffset;
extern Float memoryCardMarkerRowStep;
extern Float memoryCardMarkerScaleX;
extern Float memoryCardMarkerScaleY;
extern Float memoryCardStageIconXOffset;
extern Float memoryCardChoiceBorderXShift;

Float memoryCardMarkerXOffset =
ASSET_advertise_menu_hud_draw_float_value_01
;

Float memoryCardMarkerRowStep =
ASSET_advertise_menu_hud_draw_float_value_02
;

Float memoryCardMarkerScaleX =
ASSET_advertise_menu_hud_draw_float_value_03
;

Float memoryCardMarkerScaleY =
ASSET_advertise_menu_hud_draw_float_value_04
;

Float memoryCardStageIconXOffset =
ASSET_advertise_menu_hud_draw_float_value_05
;

Float memoryCardChoiceBorderXShift =
ASSET_advertise_menu_hud_draw_float_value_06
;

#include <include/menu/advertise/hud_menu_helpers.h>
#include <include/menu/advertise/card_slot_scene.h>
#include <include/MAIN/save_data.h>
#include <samt/sonic/light.h>
#include <samt/sonic/task.h>
#include <samt/ninja/njcamera.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>
#include <MAIN/constant_material_api.h>
#include <MAIN/texture_list_load_api.h>

void InitLightState(void);
s32 njReleaseTextureList(NJS_TEXLIST *);
void ReleaseFileSelectTextures(void);
void AdvertiseDrawMessage(int index, const NJS_POINT3 *position, float scale);
extern CardDisplayMotion memoryCardDisplayMotionDefaults;
char advertise_file_select_exec_name[] = {
ASSET_advertise_file_select_exec_name
};
char advertise_file_select_e_name[] = {
ASSET_advertise_file_select_e_name
};
char advertise_file_select_name[] = {
ASSET_advertise_file_select_name
};

AD_CARD_PANEL CARD_MENU_PANEL ATTRIBUTE_ALIGN(8);
f32 AdvertiseMenuHudDrawFloatValue;
task *AdvertiseMenuHudDrawTaskPointer;
int CARD_SLOT_POSITION_TRAIL_INDEX;
NJS_POINT3 CARD_SLOT_POSITION_TRAIL[10];
CardDisplayMotion AdvertiseMenuHudDrawCardDisplayMotion;
NJS_CAMERA AdvertiseMenuHudDrawNjsCamera;

extern f32 memoryCardMarkerXOffset;
extern f32 memoryCardMarkerRowStep;
extern f32 memoryCardMarkerScaleX;
extern f32 memoryCardMarkerScaleY;
extern f32 memoryCardStageIconXOffset;
extern f32 memoryCardChoiceBorderXShift;
void AdvertiseDrawNumber(NJS_POINT3 *, int, int, f32);
void AdvertiseDrawDigitSprite(int, f32, NJS_POINT3 *, unsigned);
void CardMenuDrawScaledSprite(int frame, const NJS_POINT3 *scale, NJS_POINT3 *position, unsigned flags);
void AdvertiseDrawLongTime(NJS_POINT3 *position, const int *time, f32 scale);
void AdvertiseDrawRecordTime(NJS_POINT3 *position, const s8 *time, f32 scale);

#define CARD_MENU_LIST (AdvertiseMenuHudDrawCardDisplayMotion.list)

size_assert(NJS_CAMERA, 0x28);
extern NJS_CNK_OBJECT *memoryCardSlotModels[2][2];
#define CARD_SLOT_MODEL(slot) (memoryCardSlotModels[sa2GameState.language > 0][slot])
extern NJS_CNK_OBJECT advertise_ninja_vertex_object_01;
void SetLightRecord(u32, LIGHT *);
void ApplyIndexedLight(s32);
void gjDrawChunkObjectTree(const NJS_CNK_OBJECT *);
void SaveControl3D(void);
void SaveConstantAttr(void);
void LoadControl3D(void);
void LoadConstantAttr(void);
void OffControl3D(u32);
void OnControl3D(u32);
int ApproachAdvertiseInteger(int *value, int target, int step);

extern const f32 AdvertiseMenuHudDrawFloatConstant_01;
extern const f32 cardMenuTrailAlphaStep;

void CardMenuDrawSpriteScaleX(int frame, f32 scale, NJS_POINT3 *position, int flags)
{
    NJS_SPRITE sprite;
    sprite.tlist = &advertise_ninja_vertex_texture_list;
    sprite.tanim = advertise_ninja_vertex_texture_animation_values;
    sprite.sx = scale;
    sprite.sy = 1.0f;
    sprite.p.x = position->x;
    sprite.p.y = position->y;
    sprite.ang = 0;
    /* Native leaves p.z unwritten; the queue copies that original transport.
     * Its draw depth is supplied separately in f1. */
    SubmitAdvertiseSprite(&sprite, frame, position->z, flags);
}

void CardMenuDrawRotatedSprite(int frame, f32 scale, NJS_POINT3 *position, Angle angle,
                 int flags)
{
    NJS_SPRITE sprite;
    sprite.tlist = &advertise_ninja_vertex_texture_list;
    sprite.tanim = advertise_ninja_vertex_texture_animation_values;
    sprite.sx = scale;
    sprite.sy = scale;
    sprite.p.x = position->x;
    sprite.p.y = position->y;
    sprite.ang = angle;
    SubmitAdvertiseSprite(&sprite, frame, position->z, flags);
}

void CardMenuProjectIcons(void)
{
    AdvertiseProjectedPath path;
    int index;
    for (index = 0; index < 8; index++) {
        path.destination = menuHudIconTargets[index].destination;
        path.rotation = menuHudIconTargets[index].rotation;
        path.depth = -100.0f;
        path.radius = 50.0f;
        ProjectRotatedMenuPath(&path, HUD_PROJECTED_SCREEN(index), HUD_ICON_PROGRESS);
    }
}

void CardMenuDrawSelectionBorder(int index, NJS_POINT3 *origin)
{
    NJS_POINT3 position;
    int i;
    position = *origin;
    CardMenuDrawSprite(24, 1.0f, &position, 34);
    position.x += 9.0f;
    for (i = 0; i < menuHudBorderTileCounts[index].horizontal; i++) {
        CardMenuDrawSprite(25, 1.0f, &position, 34);
        position.x += 7.0f;
    }
    position.x += 2.0f;
    CardMenuDrawSprite(24, 1.0f, &position, 38);
    position.y += 9.0f;
    for (i = 0; i < menuHudBorderTileCounts[index].vertical; i++) {
        CardMenuDrawRotatedSprite(25, 1.0f, &position, -16384, 35);
        position.y += 7.0f;
    }
    position = *origin;
    position.y += 9.0f;
    for (i = 0; i < menuHudBorderTileCounts[index].vertical; i++) {
        CardMenuDrawRotatedSprite(25, 1.0f, &position, 16384, 35);
        position.y += 7.0f;
    }
    position.y += 2.0f;
    CardMenuDrawSprite(24, 1.0f, &position, 42);
    position.x += 9.0f;
    for (i = 0; i < menuHudBorderTileCounts[index].horizontal; i++) {
        CardMenuDrawSprite(25, 1.0f, &position, 42);
        position.x += 7.0f;
    }
    position.x += 2.0f;
    CardMenuDrawSprite(24, 1.0f, &position, 46);
}

void CardMenuDrawCardCapacity(void)
{
    NJS_POINT3 position;
    int value;
    int language;
    position.x = (float)(CARD_MENU_LIST.x - 5);
    position.y = 124.0f;
    position.z = -8.0f;
    SetSplashDrawBrightness(0.8f);
    CardMenuDrawSprite(38, 1.0f, &position, 34);
    position.y += 62.0f;
    CardMenuDrawSprite(39, 1.0f, &position, 34);
    position.y += 62.0f;
    CardMenuDrawSprite(39, 1.0f, &position, 34);
    position.y += 62.0f;
    CardMenuDrawSprite(39, 1.0f, &position, 34);
    position.y += 62.0f;
    CardMenuDrawSprite(40, 1.0f, &position, 34);
    if (!sa2GameState.language) {
        language = 0;
        position.y = 120.0f;
    } else {
        language = 102;
        position.y = 121.0f;
    }
    position.x = (float)(CARD_MENU_LIST.x - 90);
    position.z = -7.0f;
    SetSplashDrawBrightness(1.0f);
    CardMenuDrawSprite(language + 13, 1.0f, &position, 34);
    position.x = (float)(CARD_MENU_LIST.x + 10);
    position.y = 120.0f;
    position.z = -7.0f;
    CardMenuDrawSpriteScaleX(35, 100.0f, &position, 34);
    position.y += 1.0f;
    position.z = -6.0f;
    if (CARD_MENU_PANEL.freeBlocks > CARD_MENU_PANEL.fileSlots) {
        CARD_MENU_PANEL.fileSlots = CARD_MENU_PANEL.freeBlocks;
    }
    CardMenuDrawSpriteScaleX( 36, 100.0f * (float)CARD_MENU_PANEL.freeBlocks / (float)CARD_MENU_PANEL.fileSlots,
        &position, 34);
    if (CARD_MENU_PANEL.freeBlocks > 999) {
        value = CARD_MENU_PANEL.freeBlocks;
        position.x = (float)(CARD_MENU_LIST.x - 44);
        if (value > 9999) {
            value = 9999;
            AdvertiseDrawNumber(&position, value, 4, 0.6f);
        }
    } else if (CARD_MENU_PANEL.freeBlocks > 99) {
        position.x = (float)(CARD_MENU_LIST.x - 40);
        AdvertiseDrawNumber(&position, CARD_MENU_PANEL.freeBlocks, 3, 0.75f);
    } else {
        position.x = (float)(CARD_MENU_LIST.x - 40);
        AdvertiseDrawNumber(&position, CARD_MENU_PANEL.freeBlocks, 2, 0.75f);
    }
}

static const Sint32 characterFrames[11] = {32, 29, 33, 30, 34, 31, 33, 30, 32, 32, 29};
static const Sint32 stageFrames[60] = {-1, -1, -1, 45, 65, 46, 67, 48, 64, 43, 44, 57, 63, 41, 60,
                                       -1, 42, 47, 58, -1, -1, 59, 55, 50, 53, 52, 61, 62, 51, -1,
                                       56, 72, 54, -1, 71, 71, 71, 71, 71, -1, 70, -1, -1, 69, 68,
                                       -1, 0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  0};

void CardMenuDrawSaveFiles(void)
{
    NJS_POINT3 position;
    NJS_POINT3 copy;
    /* The sprite uses the x and y components of this scale vector. */
    NJS_POINT3 scale;
    NJS_POINT3 icon;
    signed char shortTime[3];
    int time[3];
    int language;
    int index;
    int entry;
    int texture;
    int labelLanguage;
    if (!sa2GameState.language) {
        language = 0;
    } else {
        language = -13;
    }
    for (index = 0; index < 2; index++) {
        entry = CARD_MENU_LIST.top + index;
        if (entry >= CARD_MENU_PANEL.fileCount) {
            break;
        }
        SetSplashDrawBrightness(1.0f);
        position.x = (float)(CARD_MENU_LIST.x - 90);
        position.y = 160.0f + 100.0f * (float)index;
        position.z = -6.0f;
        CardMenuDrawSprite(language + 14, 1.0f, &position, 34);
        position.x += 50.0f;
        AdvertiseDrawNumber(&position, CARD_MENU_PANEL.files[entry].fileNumber, -2, 0.75f);
        position.x += 20.0f;
        position.x -= 70.0f;
        position.y += 40.0f;
        CardMenuDrawSprite(characterFrames[CARD_MENU_PANEL.files[entry].characterIconIndex], 1.0f,
                           &position, 34);
        position.x += 56.0f;
        position.y -= 16.0f;
        copy = position;
        CardMenuDrawSprite(language + 21, 1.0f, &position, 34);
        position.y += 16.0f;
        CardMenuDrawSprite(language + 22, 1.0f, &position, 34);
        position.y += 16.0f;
        AdvertiseDrawDigitSprite(13, 0.5f, &position, 34);
        copy.x += memoryCardMarkerXOffset;
        copy.y += AdvertiseMenuHudDrawFloatValue;
        copy.z -= 1.0f;
        scale.x = memoryCardMarkerScaleX;
        scale.y = memoryCardMarkerScaleY;
        CardMenuDrawScaledSprite(37, &scale, &copy, 34);
        copy.y += memoryCardMarkerRowStep;
        CardMenuDrawScaledSprite(37, &scale, &copy, 34);
        copy.y += memoryCardMarkerRowStep;
        CardMenuDrawScaledSprite(37, &scale, &copy, 34);
        position.x += 80.0f;
        position.y -= 32.0f;
        if (sa2GameState.language) {
            labelLanguage = 33;
        } else {
            labelLanguage = 0;
        }
        if (CARD_MENU_PANEL.files[entry].selectionCategory < 60) {
            texture = stageFrames[CARD_MENU_PANEL.files[entry].selectionCategory];
        } else {
            switch (CARD_MENU_PANEL.files[entry].selectionCategory) {
            case 70:
                if (CARD_MENU_PANEL.files[entry].characterIconIndex == 5) {
                    texture = 66;
                } else {
                    texture = 49;
                }
                break;
            default:
                texture = -1;
                break;
            }
        }
        if (texture >= 0) {
            icon = position;
            icon.x += memoryCardStageIconXOffset;
            CardMenuDrawSprite(texture + labelLanguage, 0.550000012f, &icon, 34);
        }
        position.x -= 32.0f;
        position.y += 16.0f;
        if (CARD_MENU_PANEL.files[entry].hours > 999) {
            time[0] = 999;
            time[1] = 59;
            time[2] = 59;
            AdvertiseDrawLongTime(&position, time, 0.5f);
        } else if (CARD_MENU_PANEL.files[entry].hours > 99) {
            time[0] = CARD_MENU_PANEL.files[entry].hours;
            time[1] = CARD_MENU_PANEL.files[entry].minutes;
            time[2] = CARD_MENU_PANEL.files[entry].seconds;
            AdvertiseDrawLongTime(&position, time, 0.5f);
        } else {
            shortTime[0] = (signed char)CARD_MENU_PANEL.files[entry].hours;
            shortTime[1] = (signed char)CARD_MENU_PANEL.files[entry].minutes;
            shortTime[2] = (signed char)CARD_MENU_PANEL.files[entry].seconds;
            AdvertiseDrawRecordTime(&position, shortTime, 0.5f);
        }
        position.y += 16.0f;
        AdvertiseDrawNumber(&position, CARD_MENU_PANEL.files[entry].character, 0, 0.5f);
        position.x = (float)CARD_MENU_LIST.x - 128.0f;
        position.y = 160.0f + 100.0f * (float)index - 14.0f;
        if (index == CARD_MENU_PANEL.selected - CARD_MENU_LIST.top && CARD_MENU_PANEL.filesActive &&
            !CARD_MENU_PANEL.newFile) {
            SetSplashDrawBrightness(1.0f);
        } else {
            SetSplashDrawBrightness(0.5f);
        }
        CardMenuDrawSelectionBorder(0, &position);
    }
}

void CardMenuDrawFileSelection(void)
{
    NJS_POINT3 position;
    int selection;
    if (CARD_MENU_PANEL.fileCount < 3) {
        selection = CARD_MENU_PANEL.fileCount;
    } else {
        selection = 2;
    }
    position.y = 12.0f + (160.0f + 100.0f * (float)selection);
    position.z = -7.0f;
    if (sa2GameState.language) {
        position.x = (float)CARD_MENU_LIST.x;
        if (CARD_MENU_PANEL.canCreate) {
            CardMenuDrawSprite(4, 1.0f, &position, 32);
        } else if (CARD_MENU_PANEL.showFormatRequired) {
            position.x = (float)CARD_MENU_LIST.x - 32.0f;
            CardMenuDrawSprite(112, 1.0f, &position, 32);
            position.x += (float)(advertise_ninja_vertex_texture_animation_values[112].sx / 2 + advertise_ninja_vertex_texture_animation_values[113].sx / 2);
            CardMenuDrawSprite(113, 1.0f, &position, 32);
        } else {
            position.x -= 2.0f;
            CardMenuDrawSprite(5, 1.0f, &position, 32);
        }
    } else {
        position.x = (float)CARD_MENU_LIST.x - 15.0f;
        if (CARD_MENU_PANEL.canCreate) {
            CardMenuDrawSprite(17, 1.0f, &position, 32);
            position.x += (float)(advertise_ninja_vertex_texture_animation_values[17].sx / 2 + advertise_ninja_vertex_texture_animation_values[27].sx / 2);
            CardMenuDrawSprite(27, 1.0f, &position, 32);
        } else if (CARD_MENU_PANEL.showFormatRequired) {
            position.x = (float)CARD_MENU_LIST.x - 32.0f;
            CardMenuDrawSprite(110, 1.0f, &position, 32);
            position.x += (float)(advertise_ninja_vertex_texture_animation_values[110].sx / 2 + advertise_ninja_vertex_texture_animation_values[111].sx / 2);
            CardMenuDrawSprite(111, 1.0f, &position, 32);
        } else {
            CardMenuDrawSprite(18, 1.0f, &position, 32);
            position.x += (float)(advertise_ninja_vertex_texture_animation_values[18].sx / 2 + advertise_ninja_vertex_texture_animation_values[26].sx / 2);
            position.x -= 4.0f;
            CardMenuDrawSprite(26, 1.0f, &position, 32);
        }
    }
    position.x = (float)CARD_MENU_LIST.x - 128.0f;
    position.y = 160.0f + 100.0f * (float)selection - 14.0f;
    if (CARD_MENU_PANEL.newFile && CARD_MENU_PANEL.filesActive) {
        SetSplashDrawBrightness(1.0f);
    } else {
        SetSplashDrawBrightness(0.5f);
    }
    CardMenuDrawSelectionBorder(1, &position);
}

void CardMenuDrawConfirmation(void)
{
    NJS_POINT3 position = {320.0f, 240.0f, -3.0f};
    NJS_POINT3 copy;
    int language;
    SetSplashDrawBrightness(1.0f);
    CardMenuDrawSprite(109, 1.20000005f, &position, 32);
    if (sa2GameState.language) {
        language = -13;
    } else {
        language = 0;
    }
    position.z += 1.0f;
    if (!CARD_MENU_PANEL.confirmType) {
        copy = position;
        copy.y += -30.0f;
        CardMenuDrawSprite(language + 19, 1.0f, &copy, 32);
        position.x += -100.0f;
        position.y += 20.0f;
        CardMenuDrawSprite(language + 15, 1.0f, &position, 32);
        position.x += 100.0f;
        CardMenuDrawSprite(language + 16, 1.0f, &position, 32);
        position.x += 100.0f;
        CardMenuDrawSprite(language + 20, 1.0f, &position, 32);
        position.x += (float)(CARD_MENU_PANEL.choice * 100 - 245);
        position.y += -20.0f;
        CardMenuDrawSelectionBorder(2, &position);
    } else {
        position.y += -30.0f;
        CardMenuDrawSprite(language + 19, 1.0f, &position, 32);
        position.y += 40.0f;
        position.x += -60.0f;
        CardMenuDrawSprite(language + 15, 1.0f, &position, 32);
        position.x += 120.0f;
        CardMenuDrawSprite(language + 16, 1.0f, &position, 32);
        if (CARD_MENU_PANEL.choice) {
            position.x += -170.0f + memoryCardChoiceBorderXShift;
            position.y += -20.0f;
        } else {
            position.x += -170.0f;
            position.y += -20.0f;
        }
        CardMenuDrawSelectionBorder(2, &position);
    }
}

void fileSelectExec(task *tp)
{
    MenuScroll scroll;
    int index;
    CARD_MENU_PANEL.busy = 0;
    if (!CARD_MENU_PANEL.active) {
        CARD_MENU_PANEL.visible = 0;
        CARD_MENU_PANEL.filesVisible = 0;
        CARD_MENU_PANEL.confirmVisible = 0;
        CARD_MENU_PANEL.slotsVisible = 0;
    }
    CARD_MENU_PANEL.iconsSliding = 0;
    if (CARD_MENU_PANEL.visible) {
        if (ApproachAdvertiseInteger(&HUD_ICON_PROGRESS, 180, 6)) {
            CARD_MENU_PANEL.iconsSliding = 1;
        }
    } else {
        if (ApproachAdvertiseInteger(&HUD_ICON_PROGRESS, 0, 6)) {
            CARD_MENU_PANEL.iconsSliding = 1;
        }
    }
    CardMenuProjectIcons();
    CARD_MENU_PANEL.fileListTransitioning = 0;
    if (CARD_MENU_PANEL.filesVisible) {
        if (CARD_MENU_PANEL.slot < 1) {
            if (ApproachAdvertiseInteger(&CARD_MENU_LIST.x, 480, 21)) {
                CARD_MENU_PANEL.fileListTransitioning = 1;
            }
        } else {
            if (ApproachAdvertiseInteger(&CARD_MENU_LIST.x, 160, 21)) {
                CARD_MENU_PANEL.fileListTransitioning = 1;
            }
        }
        scroll.top = &CARD_MENU_LIST.top;
        scroll.row = &CARD_MENU_LIST.row;
        scroll.target = CARD_MENU_PANEL.selected;
        scroll.visibleRows = 2;
        UpdateAdvertiseMenuScroll(&scroll);
    }
    if (CARD_MENU_PANEL.filesActive || CARD_MENU_PANEL.confirmVisible) {
        if (ApproachAdvertiseFloat(&HUD_ICON_FADE, 0.5f, 0.0333333351f)) {
            CARD_MENU_PANEL.fileListTransitioning = 1;
        }
    } else {
        if (ApproachAdvertiseFloat(&HUD_ICON_FADE, 1.0f, 0.0333333351f)) {
            CARD_MENU_PANEL.fileListTransitioning = 1;
        }
    }
    CARD_MENU_PANEL.confirmBusyState = 0;
    CARD_MENU_PANEL.slotModelsTransitioning = 0;
    if (CARD_MENU_PANEL.slotsVisible) {
        if (ApproachAdvertiseFloat(&CARD_MENU_LIST.transition, 1.0f, 0.0500000007f)) {
            CARD_MENU_PANEL.slotModelsTransitioning = 1;
        }
        for (index = 0; index < 2; index++) {
            if (CARD_MENU_PANEL.inserted[index]) {
                CARD_SLOT_MODEL(index)->child->evalflags |= NJD_EVAL_HIDE;
                CARD_SLOT_MODEL(index)->child->sibling->evalflags &= ~NJD_EVAL_HIDE;
                if (CARD_MENU_PANEL.slot == index) {
                    CARD_SLOT_MODEL(index)->child->sibling->sibling->ang.y += 546;
                }
            } else {
                CARD_SLOT_MODEL(index)->child->evalflags &= ~NJD_EVAL_HIDE;
                CARD_SLOT_MODEL(index)->child->sibling->evalflags |= NJD_EVAL_HIDE;
            }
        }
    } else {
        if (ApproachAdvertiseFloat(&CARD_MENU_LIST.transition, AdvertiseMenuHudDrawFloatConstant_01, 0.0500000007f)) {
            CARD_MENU_PANEL.slotModelsTransitioning = 1;
        }
    }
    CARD_MENU_LIST.position.x =
        advertise_hud_card_scene_card_slot_scene.start.x +
        CARD_MENU_LIST.transition * (advertise_hud_card_scene_card_slot_scene.end.x - advertise_hud_card_scene_card_slot_scene.start.x);
    CARD_MENU_LIST.position.y =
        advertise_hud_card_scene_card_slot_scene.start.y +
        CARD_MENU_LIST.transition * (advertise_hud_card_scene_card_slot_scene.end.y - advertise_hud_card_scene_card_slot_scene.start.y);
    CARD_MENU_LIST.position.z =
        advertise_hud_card_scene_card_slot_scene.start.z +
        CARD_MENU_LIST.transition * (advertise_hud_card_scene_card_slot_scene.end.z - advertise_hud_card_scene_card_slot_scene.start.z);
    CARD_SLOT_POSITION_TRAIL[CARD_SLOT_POSITION_TRAIL_INDEX++] = CARD_MENU_LIST.position;
    if (CARD_SLOT_POSITION_TRAIL_INDEX >= 10) {
        CARD_SLOT_POSITION_TRAIL_INDEX = 0;
    }
    CARD_MENU_PANEL.busy =
        CARD_MENU_PANEL.fileListTransitioning |
        (CARD_MENU_PANEL.slotModelsTransitioning |
         (CARD_MENU_PANEL.confirmBusyState | (CARD_MENU_PANEL.busy | CARD_MENU_PANEL.iconsSliding)));
}

void CardMenuDrawSlotModels(void)
{
    int index;
    int slot;
    float depth;
    float trailAlpha;
    if (CARD_MENU_LIST.transition != AdvertiseMenuHudDrawFloatConstant_01) {
        AdvertiseMenuHudDrawNjsCamera.px = advertise_hud_card_scene_card_slot_scene.camera.x;
        AdvertiseMenuHudDrawNjsCamera.py = advertise_hud_card_scene_card_slot_scene.camera.y;
        AdvertiseMenuHudDrawNjsCamera.pz = advertise_hud_card_scene_card_slot_scene.camera.z;
        AdvertiseMenuHudDrawNjsCamera.vx = -advertise_hud_card_scene_card_slot_scene.camera.x;
        AdvertiseMenuHudDrawNjsCamera.vy = -advertise_hud_card_scene_card_slot_scene.camera.y;
        AdvertiseMenuHudDrawNjsCamera.vz = -advertise_hud_card_scene_card_slot_scene.camera.z;
        njSetCamera(&AdvertiseMenuHudDrawNjsCamera);
        SetLightRecord(0, &advertise_hud_card_scene_card_slot_scene.lights[0]);
        SetLightRecord(1, &advertise_hud_card_scene_card_slot_scene.lights[1]);
        ApplyIndexedLight(1);
        njSetTexture(&advertise_ninja_vertex_texture_list);
        njPushMatrixEx();
        njTranslateV(0, &CARD_MENU_LIST.position);
        gjDrawChunkObjectTree(&advertise_ninja_vertex_object_01);
        njPopMatrixEx();
        depth = CARD_MENU_LIST.position.z;
        SaveControl3D();
        SaveConstantAttr();
        OffControl3D(544);
        OnControl3D(2064);
        gjSetRenderControlMask(255, 2048);
        for (index = 1; index < 10; index += 2) {
            slot = CARD_SLOT_POSITION_TRAIL_INDEX - index;
            if (slot < 0) {
                slot += 10;
            }
            if (depth != CARD_SLOT_POSITION_TRAIL[slot].y) {
                trailAlpha = cardMenuTrailAlphaStep * (float)(10 - index);
                constant_material_set(trailAlpha, 1.0f, 1.0f, 1.0f);
                njPushMatrixEx();
                njTranslateV(0, &CARD_SLOT_POSITION_TRAIL[slot]);
                gjDrawChunkObjectTree(&advertise_ninja_vertex_object_01);
                njPopMatrixEx();
            }
        }
        LoadControl3D();
        LoadConstantAttr();
    }
    if (CARD_MENU_PANEL.slotsVisible) {
        for (index = 0; index < 2; index++) {
            if (CARD_MENU_PANEL.inserted[index]) {
                if (CARD_MENU_PANEL.slot == index) {
                    ApplyIndexedLight(1);
                } else {
                    ApplyIndexedLight(0);
                }
                njPushMatrixEx();
                njTranslateV(0, &advertise_hud_card_scene_card_slot_scene.slots[index]);
                njRotateX(0, advertise_hud_card_scene_card_slot_scene.tilt);
                gjDrawChunkObjectTree(CARD_SLOT_MODEL(index));
                njPopMatrixEx();
            }
        }
    }
}

void CardMenuDispSlotModels(task *tp)
{
    if (HUD_TRANSITION < 1.0f) {
        CardMenuDrawSlotModels();
    }
}

void fileSelectExec_Display(task *tp)
{
    if (HUD_PANEL_VISIBLE) {
        CardMenuDrawCardCapacity();
        CardMenuDrawSaveFiles();
        CardMenuDrawFileSelection();
        if (HUD_PANEL_MESSAGE >= 0) {
            AdvertiseDrawMessage(HUD_PANEL_MESSAGE, &advertise_hud_card_scene_positions, 1.0f);
        }
    }
    /* Both calls are present when the panel is visible. */
    if (HUD_PANEL_MESSAGE >= 0) {
        AdvertiseDrawMessage(HUD_PANEL_MESSAGE, &advertise_hud_card_scene_positions, 1.0f);
    }
    if (HUD_PANEL_DETAILS) {
        CardMenuDrawConfirmation();
    }
    if (1.0f == HUD_TRANSITION) {
        CardMenuDrawSlotModels();
    }
}

const f32 AdvertiseMenuHudDrawFloatConstant_01 =
ASSET_AdvertiseMenuHudDrawFloatConstant_01
;
const f32 cardMenuTrailAlphaStep =
ASSET_cardMenuTrailAlphaStep
;

void fileSelectExec_Destroy(task *tp) { ReleaseFileSelectTextures(); }

void CreateFileSelect(void)
{
    register int i;
    register task *tp;
    tp = CreateElementalTask(2, LEV_2, fileSelectExec, advertise_file_select_exec_name);
    tp->disp = fileSelectExec_Display;
    tp->dest = fileSelectExec_Destroy;
    AdvertiseMenuHudDrawTaskPointer = tp;
    AdvertiseMenuHudDrawTaskPointer->disp_dely = CardMenuDispSlotModels;
    {
        unsigned int remaining;
        unsigned char *cursor;
        cursor = (unsigned char *)&CARD_MENU_PANEL;
        remaining = sizeof(CARD_MENU_PANEL);
        while (remaining != 0) {
            *cursor = 0;
            ++cursor;
            --remaining;
        }
    }
    AdvertiseMenuHudDrawCardDisplayMotion = memoryCardDisplayMotionDefaults;
    for (i = 0; i < 116; ++i) {
        /* The original tests both meter frames separately with OR. */
        if (i != 35 || i != 36) {
            advertise_ninja_vertex_texture_animation_values[i].cx = advertise_ninja_vertex_texture_animation_values[i].sx / 2;
            advertise_ninja_vertex_texture_animation_values[i].cy = advertise_ninja_vertex_texture_animation_values[i].sy / 2;
        }
    }
    for (i = 0; i < 2; ++i) {
        memoryCardSlotModels[0][i]->child->sibling->sibling->evalflags &= ~NJD_EVAL_UNIT_ANG;
        memoryCardSlotModels[1][i]->child->sibling->sibling->evalflags &= ~NJD_EVAL_UNIT_ANG;
    }
    InitLightState();
    njInitCamera(&AdvertiseMenuHudDrawNjsCamera);
    CARD_MENU_PANEL.message = -1;
}

void LoadFileSelectTextures(void)
{
    if (CARD_MENU_PANEL.resourcesLoaded == 0) {
        if ((s8)sa2GameState.regionRenderAndRumbleBytes[0] > 0) {
            LoadNamedTextureList(advertise_file_select_e_name, &advertise_ninja_vertex_texture_list);
        } else {
            LoadNamedTextureList(advertise_file_select_name, &advertise_ninja_vertex_texture_list);
        }
        CARD_MENU_PANEL.resourcesLoaded = 1;
    }
}

void ReleaseFileSelectTextures(void)
{
    if (CARD_MENU_PANEL.resourcesLoaded != 0) {
        njReleaseTextureList(&advertise_ninja_vertex_texture_list);
        CARD_MENU_PANEL.resourcesLoaded = 0;
    }
}
