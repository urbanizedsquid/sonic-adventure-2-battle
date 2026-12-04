#include "assets/advertiseD/kart_display.inc"

#include <include/menu/advertise/menu_framework_api.h>
#include <MAIN/viewport_local.h>
#include <include/menu/advertise/kart_menu_draw.h>
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include <stddef.h>

extern Float kartRecordWinBadgeX;
extern Float kartRecordWinBadgeY;
extern Float kartRecordWinBadgeGlyphScale;

NJS_POINT3 advertise_kart_menu_layout_and_lighting_vectors = {
ASSET_advertise_kart_menu_layout_and_lighting_vectors
};

Float kartRecordWinBadgeX =
ASSET_lbl_91_data_833C
;

Float kartRecordWinBadgeY =
ASSET_lbl_91_data_8340
;

Float kartRecordWinBadgeGlyphScale =
ASSET_lbl_91_data_8344
;

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include <stddef.h>
#include "samt/sonic/light.h"


MenuTextures advertise_kart_menu_layout_and_lighting_lighting_values[4] = {
ASSET_advertise_kart_menu_layout_and_lighting_lighting_values
};

#include <samt/core.h>
#include <samt/ninja/njcommon.h>
#include <samt/sonic/light.h>
#include <stddef.h>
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
RENDER_RECT advertise_kart_menu_layout_and_lighting_render_rect_values[2] = {
ASSET_advertise_kart_menu_layout_and_lighting_render_rect_values
};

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

Float kartDriverPreviewCameraY =
ASSET_lbl_91_data_83A8
;

Float kartDriverPreviewCameraZ =
ASSET_lbl_91_data_83AC
;

Float kartDriverPreviewModelY =
ASSET_lbl_91_data_83B0
;

Float kartDriverIconSpacing =
ASSET_lbl_91_data_83B4
;

KartMenuDriverLayout advertise_kart_menu_layout_and_lighting_kart_menu_driver_layout_values[3] = {
    {{220.0f, 120.0f, 10.0f}, {200.0f, 350.0f, 10.0f}},
    {{50.0f, 120.0f, 10.0f}, {50.0f, 350.0f, 10.0f}},
    {{370.0f, 120.0f, 10.0f}, {370.0f, 350.0f, 10.0f}},
};

#include "include/menu/advertise/menu_framework_api.h"

#include <include/menu/advertise/kart_menu_draw.h>
extern MenuScroll advertise_kart_menu_layout_and_lighting_menu_scroll;

MenuScroll advertise_kart_menu_layout_and_lighting_menu_scroll = {
#include "assets/advertiseD/advertise_kart_menu_layout_and_lighting_menu_scroll.inc"
    advertise_kart_menu_layout_and_lighting_menu_scroll_fields_0(&advertise_kart_record_state_kart_menu_motion.top, &advertise_kart_record_state_kart_menu_motion.row)
};

#include <include/menu/advertise/menu_framework_api.h>
#include <include/menu/advertise/kart_menu_draw.h>
#include <include/menu/advertise/kart_selection.h>
#include <include/menu/advertise/menu_sprite_row.h>
#include <MAIN/viewport_local.h>
#include <samt/ninja/njcamera.h>
#include <MAIN/constant_material_api.h>
#include <MAIN/ninja_chunk_draw_local.h>
#include <MAIN/stage_setup_api.h>
#include <samt/ninja/njmatrix.h>
#include <samt/sonic/light.h>
#include <samt/sonic/task.h>

extern NJS_TEXLIST advertise_event_scene_geometry_texture_list_01;
extern NJS_TEXANIM advertise_event_scene_geometry_texture_animation_values[67];

void KartRaceDrawSprite(int frame, f32 scale, NJS_POINT3 *position, int flags)
{
    NJS_SPRITE sprite;

    sprite.tlist = &advertise_event_scene_geometry_texture_list_01;
    sprite.tanim = advertise_event_scene_geometry_texture_animation_values;
    sprite.sx = scale;
    sprite.sy = scale;
    sprite.p.x = position->x;
    sprite.p.y = position->y;
    sprite.ang = 0;
    SubmitAdvertiseSprite(&sprite, frame, position->z, flags);
}

extern f32 kartMenuCourseDecorationLeftX;
extern f32 kartMenuCourseDecorationRightX;
extern f32 kartMenuCourseDecorationY;
extern f32 kartDriverPreviewCameraY;
extern f32 kartDriverPreviewCameraZ;
extern f32 kartDriverPreviewModelY;
extern NJS_TEXLIST advertise_event_scene_geometry_texture_list_03;
extern NJS_TEXLIST advertise_event_scene_geometry_texture_list_02;
extern NJS_CNK_OBJECT advertise_event_scene_geometry_object_01;
extern LIGHT kartDriverPreviewLights;

void ApplyIndexedLight(s32 index);
void SaveControl3D(void);
void LoadControl3D(void);
void LoadConstantAttr(void);

extern NJS_TEXLIST advertise_event_scene_geometry_texture_list_01;
extern NJS_TEXANIM advertise_event_scene_geometry_texture_animation_values[67];
extern NJS_POINT3 kartCourseMessageOrigin;
extern NJS_POINT3 advertise_kart_menu_layout_and_lighting_vectors;
extern RENDER_RECT advertise_kart_menu_layout_and_lighting_render_rect_values[2];
extern f32 kartMenuCourseCardX;
extern f32 kartMenuCourseCardY;
extern f32 kartMenuCourseDetailsX;
extern f32 kartMenuCourseDetailsY;
extern f32 kartMenuCourseDetailsLineStep;
extern f32 kartMenuCourseFooterX;
extern f32 kartMenuCourseFooterY;
extern f32 kartMenuCoursePromptLeftX;
extern f32 kartMenuCoursePromptY;
extern f32 kartMenuCoursePromptColumnStep;
extern f32 kartMenuBestTimeXOffset;
extern f32 kartMenuBestTimeYOffset;
extern f32 kartMenuBestTimeDigitScale;
extern f32 kartMenuCourseListInitialX;
extern f32 kartMenuCourseListPanelX;
extern f32 kartMenuCourseListStartY;
extern f32 kartMenuCourseListRowStep;
extern f32 kartMenuCourseListLabelYOffset;
extern f32 kartMenuCourseListUpArrowY;
extern f32 kartMenuCourseListDownArrowY;
extern f32 kartDriverIconSpacing;
extern MenuScroll advertise_kart_menu_layout_and_lighting_menu_scroll;

void SetRenderViewportRect(const RENDER_RECT *rect);
void ResetRenderViewport(void);
void AdvertiseDrawRecordTime(NJS_POINT3 *position, s8 *time, f32 scale);
void KartRaceDrawCharacterModel(int viewport, int character, int costume);
void AdvertiseDrawMessage(int message, NJS_POINT3 *position, f32 scale);
task *AdvertiseDrawText(const s8 *text, const NJS_POINT3 *position, f32 scale);

void KartRaceDrawSpriteScaleX(int frame, f32 scale, NJS_POINT3 *position, int flags)
{
    NJS_SPRITE sprite;

    sprite.tlist = &advertise_event_scene_geometry_texture_list_01;
    sprite.tanim = advertise_event_scene_geometry_texture_animation_values;
    sprite.sx = scale;
    sprite.sy = 1.0f;
    sprite.p.x = position->x;
    sprite.p.y = position->y;
    sprite.ang = 0;
    SubmitAdvertiseSprite(&sprite, frame, position->z, flags);
}

#define SELECTED_COURSE (advertise_kart_record_state_cart_course_record_gc_pointer[advertise_kart_record_state_ad_kart_panel.course])
#define COURSE_TEXT (SELECTED_COURSE.languages[sa2GameState.language])
#define COURSE_BEST_TIME (workingSavePayload.progress.galleryTime[SELECTED_COURSE.index])

void KartRaceDrawCourseTimes(void)
{
    NJS_POINT3 position;
    NJS_POINT3 timePosition;
    s8 time[3];
    int languageOffset;

    languageOffset = (sa2GameState.language > (s8)0) * 5;
    SetSplashDrawBrightness(advertise_kart_record_state_kart_menu_motion.window);
    position.x = kartMenuCourseCardX;
    position.y = kartMenuCourseCardY;
    position.z = -50.0f;
    KartRaceDrawSprite(47 + (sa2GameState.language > (s8)0), 1.0f, &position, 34);

    if (advertise_kart_record_state_kart_menu_motion.window > 0.98f) {
        position.x = kartMenuCourseDetailsX;
        position.y = kartMenuCourseDetailsY;
        position.z = -50.0f;
        AdvertiseDrawText(COURSE_TEXT.details[0], &position, 1.0f);
        position.y += kartMenuCourseDetailsLineStep;
        AdvertiseDrawText(COURSE_TEXT.details[1], &position, 1.0f);
        position.y += kartMenuCourseDetailsLineStep;
        AdvertiseDrawText(COURSE_TEXT.details[2], &position, 1.0f);
        position.y += kartMenuCourseDetailsLineStep;

        timePosition = position;
        timePosition.x += kartMenuBestTimeXOffset;
        timePosition.y += kartMenuBestTimeYOffset;
        time[0] = COURSE_BEST_TIME.minutes;
        time[1] = COURSE_BEST_TIME.seconds;
        time[2] = COURSE_BEST_TIME.centiseconds;
        AdvertiseDrawRecordTime(&timePosition, time, kartMenuBestTimeDigitScale);

        position.x = kartMenuCourseFooterX;
        position.y = kartMenuCourseFooterY;
        position.z = -50.0f;
        AdvertiseDrawText(COURSE_TEXT.details[3], &position, 1.0f);
    }

    position.x = kartMenuCoursePromptLeftX;
    position.y = kartMenuCoursePromptY;
    position.z = -50.0f;
    if (advertise_kart_record_state_ad_kart_panel.opaqueByteBeforeWarningHint == 0) {
        KartRaceDrawSprite(languageOffset + 58, 1.0f, &position, 34);
    } else {
        KartRaceDrawSprite(languageOffset + 59, 1.0f, &position, 34);
    }
    position.x += kartMenuCoursePromptColumnStep;
    position.z = -50.0f;
    if (advertise_kart_record_state_ad_kart_panel.opaqueByteBeforeWarningHint == 1) {
        KartRaceDrawSprite(languageOffset + 60, 1.0f, &position, 34);
    } else {
        KartRaceDrawSprite(languageOffset + 61, 1.0f, &position, 34);
    }
    AdvertiseDrawMessage(85, &kartCourseMessageOrigin, 1.0f);
}

void KartRaceDrawCourseList(void)
{
    NJS_POINT3 position;
    AD_OBJECT_MENU_SPRITE_ROW glyph;
    int row;
    int index;

    position.x = kartMenuCourseListInitialX;
    position.y = kartMenuCourseListStartY;
    glyph.frames = advertise_event_scene_geometry_texture_animation_values;
    glyph.first = 41;
    glyph.count = 3;
    glyph.position = &position;
    glyph.draw = KartRaceDrawSprite;
    for (row = 0; row < 3; row++) {
        index = advertise_kart_record_state_kart_menu_motion.top + row;
        if (index >= advertise_kart_record_state_ad_kart_panel.count) {
            return;
        }
        position.x = 0.0f;
        position.y -= kartMenuCourseListLabelYOffset;
        position.z = -10.0f;
        if (advertise_kart_record_state_kart_menu_motion.labels > 0.99f) {
            AdvertiseDrawText(advertise_kart_record_state_cart_course_record_gc_pointer[index].languages[sa2GameState.language].name,
                              &position, 1.0f);
        }
        position.x = kartMenuCourseListPanelX;
        position.y += kartMenuCourseListLabelYOffset;
        position.z -= 1.0f;
        AdvertiseDrawSpriteRow(&glyph);
        if (row == advertise_kart_record_state_kart_menu_motion.row) {
            position.z = -50.0f;
        } else {
            position.z = 0.0f;
        }
        AdvertiseDrawSpriteRow(&glyph);
        position.z += 1.0f;
        position.y += kartMenuCourseListRowStep;
    }
    position.x = 320.0f;
    position.z = -50.0f;
    if (advertise_kart_record_state_kart_menu_motion.top) {
        position.y = kartMenuCourseListUpArrowY;
        KartRaceDrawSprite(33, 1.0f, &position, 34);
    }
    if (advertise_kart_record_state_kart_menu_motion.top < advertise_kart_record_state_ad_kart_panel.count - 3) {
        position.y = kartMenuCourseListDownArrowY;
        KartRaceDrawSprite(33, 1.0f, &position, 42);
    }
}

void KartRaceDrawCourseLabels(void)
{
    struct {
        NJS_POINT3 position ATTRIBUTE_ALIGN(8); // DEV: The glyph row references its eight-byte-aligned label point.
        AD_OBJECT_MENU_SPRITE_ROW glyph;
    } label;
    NJS_POINT3 decoration;

    SetSplashDrawBrightness(advertise_kart_record_state_kart_menu_motion.labels);
    label.glyph.frames = advertise_event_scene_geometry_texture_animation_values;
    label.glyph.first = 41;
    label.glyph.count = 3;
    label.glyph.position = &label.position;
    label.glyph.draw = KartRaceDrawSprite;
    label.position.x = 240.0f;
    label.position.y = 120.0f;
    label.position.z = -100.0f;
    decoration.x = kartMenuCourseDecorationLeftX;
    decoration.y = kartMenuCourseDecorationY;
    decoration.z = -10.0f;
    KartRaceDrawSprite(45, 1.0f, &decoration, 34);

    decoration.x = kartMenuCourseDecorationRightX;
    KartRaceDrawSprite(45, 1.0f, &decoration, 38);

    label.position.x = 298.0f;
    label.position.z += 1.0f;
    label.glyph.first = 31;
    label.glyph.count = 2;
    AdvertiseDrawSpriteRow(&label.glyph);
    KartRaceDrawCourseList();
}

void KartRaceDrawHeading(void)
{
    AD_OBJECT_MENU_SPRITE_ROW row;

    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 10);
    row.frames = advertise_event_scene_geometry_texture_animation_values;
    if (advertise_menu_sequence_control_menu_control.mode == 10) {
        row.first = 8;
        row.count = 3;
    } else {
        row.first = 49;
        row.count = 4;
    }
    row.position = &advertise_kart_menu_layout_and_lighting_vectors;
    row.draw = KartRaceDrawSprite;
    AdvertiseDrawSpriteRow(&row);
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
}

extern MenuTextures advertise_kart_menu_layout_and_lighting_lighting_values[4];
extern int kartRecordScrollTop[2];
extern s32 kartRecordCharacterIcons[8];
extern s32 kartRecordCostumeIcons[8];
extern f32 kartRecordWinBadgeX;
extern f32 kartRecordWinBadgeY;
extern f32 kartRecordWinBadgeGlyphScale;

void AdvertiseDrawDigitSprite(int icon, f32 scale, NJS_POINT3 *position, int flags);

void KartRaceDrawRecordTable(void)
{
    AD_OBJECT_MENU_SPRITE_ROW glyph;
    NJS_POINT3 position;
    NJS_POINT3 decoration;
    MenuScroll scroll;
    MenuLabels labels;
    NJS_POINT3 spacing;
    s8 time[3];
    NJS_POINT3 timePosition;
    register int i;

    SetSplashDrawBrightness(advertise_kart_record_state_kart_menu_motion.records);
    glyph.frames = advertise_event_scene_geometry_texture_animation_values;
    glyph.first = 41;
    glyph.count = 3;
    glyph.position = &position;
    glyph.draw = KartRaceDrawSprite;

    position.x = 240.0f;
    position.y = 120.0f;
    position.z = -100.0f;
    decoration.x = kartMenuCourseDecorationLeftX;
    decoration.y = kartMenuCourseDecorationY;
    decoration.z = -10.0f;
    KartRaceDrawSprite(45, 1.0f, &decoration, 34);
    decoration.x = kartMenuCourseDecorationRightX;
    KartRaceDrawSprite(45, 1.0f, &decoration, 38);

    position.x = 257.0f;
    position.z += 1.0f;
    glyph.first = 28;
    glyph.count = 3;
    AdvertiseDrawSpriteRow(&glyph);

    if (advertise_kart_record_state_ad_kart_panel.showSecondPlayer) {
        position.x = 330.0f;
        position.y = 220.0f;
    } else {
        position.x = 150.0f;
        position.y = 180.0f;
    }
    position.z = -20.0f;
    spacing.x = 0.0f;
    spacing.y = 35.0f;
    spacing.z = 0.0f;

    scroll.top = &kartRecordScrollTop[0];
    scroll.row = (int *)&advertise_kart_record_state_ad_kart_panel.mode;
    scroll.visibleRows = 3;
    labels.textures = advertise_kart_menu_layout_and_lighting_lighting_values;
    labels.count = 3;
    labels.selectedOverlay = 26;
    labels.unselectedOverlay = 27;
    labels.languageStride = 0;
    labels.origin = position;
    labels.spacing = spacing;
    labels.draw = KartRaceDrawSprite;
    AdvertiseDrawScrollLabels(&labels, &scroll, 1.0f);

    if (advertise_kart_record_state_ad_kart_panel.showSecondPlayer || advertise_kart_record_state_ad_kart_panel.mode >= 3)
        return;

    position.y = 280.0f;
    for (i = 0; i < 3; ++i) {
        position.x = 360.0f;
        KartRaceDrawSprite(i + 38, 1.0f, &position, 34);
        position.z -= 1.0f;
        KartRaceDrawSprite(37, 1.0f, &position, 34);
        position.x += 100.0f;
        glyph.first = 34;
        glyph.count = 2;
        glyph.position = &position;
        AdvertiseDrawSpriteRow(&glyph);
        position.x += 120.0f;
        position.z += 1.0f;

        if ((u8)workingSavePayload.records.kart[advertise_kart_record_state_ad_kart_panel.mode].best[i].player & 0x80)
            KartRaceDrawSprite(kartRecordCostumeIcons[(u8)workingSavePayload.records.kart[advertise_kart_record_state_ad_kart_panel.mode].best[i].player & ~0x80],
                1.0f, &position, 34);
        else
            KartRaceDrawSprite(kartRecordCharacterIcons[(u8)workingSavePayload.records.kart[advertise_kart_record_state_ad_kart_panel.mode].best[i].player],
                1.0f, &position, 34);

        time[0] = workingSavePayload.records.kart[advertise_kart_record_state_ad_kart_panel.mode].best[i].time.minutes;
        time[1] = workingSavePayload.records.kart[advertise_kart_record_state_ad_kart_panel.mode].best[i].time.seconds;
        time[2] = workingSavePayload.records.kart[advertise_kart_record_state_ad_kart_panel.mode].best[i].time.centiseconds;
        timePosition.x = 420.0f;
        timePosition.y = 280.0f + 40.0f * i;
        // DEV: original bug - the first record draws from an unset time depth.
        timePosition.z += 5.0f;
        AdvertiseDrawRecordTime(&timePosition, time, 0.7f);
        position.y += 38.0f;
    }

    position.x = kartRecordWinBadgeX;
    position.y = kartRecordWinBadgeY;
    position.z = 10.0f;
    KartRaceDrawSprite(36, 1.0f, &position, 34);
    position.z += 1.0f;
    if (workingSavePayload.records.kart[advertise_kart_record_state_ad_kart_panel.mode].win)
        AdvertiseDrawDigitSprite(13, kartRecordWinBadgeGlyphScale, &position, 34);
}

void KartRaceSetCharacterViewport(int viewport)
{
    if (viewport) {
        SetRenderViewportRect(&advertise_kart_menu_layout_and_lighting_render_rect_values[viewport - 1]);
        ApplyStageViewportMode(1);
    } else {
        ResetRenderViewport();
    }
}

void KartRaceDrawCharacterModel(int viewport, int character, register int costume)
{
    NJS_CAMERA camera;
    u8 frameReserve[12]; // stack padding
    NJS_POINT3 position;

    if (advertise_kart_record_state_kart_menu_motion.model < 1.0f)
        return;

    if (advertise_kart_record_state_kart_menu_motion.model < 1.0f) {
        SaveControl3D();
        OffControl3D(0x220);
        OnControl3D(0x810);
        SetSplashDrawBrightness(advertise_kart_record_state_kart_menu_motion.model);
        gjSetRenderControlMask(255, 0x800);
    }
    njUnitMatrix(NULL);
    KartRaceSetCharacterViewport(viewport);
    njInitCamera(&camera);
    camera.py += kartDriverPreviewCameraY;
    camera.pz += kartDriverPreviewCameraZ;
    camera.vy = -camera.py;
    camera.vz = -camera.pz;
    njSetCamera(&camera);

    position.x = 0.0f;
    position.y = kartDriverPreviewModelY;
    position.z = 0.0f;
    SetLightRecord(0, &kartDriverPreviewLights);
    ApplyIndexedLight(0);
    njTranslateV(NULL, &position);
    njRotateY(NULL, (Angle)(182.04445f * (f32)((u32)sa2GameState.stageFrameCount & 0xFFFF)));
    njSetTexture(&advertise_event_scene_geometry_texture_list_01);
    njCnkDrawCachedObject(&advertise_event_scene_geometry_object_01);
    if (costume)
        njSetTexture(&advertise_event_scene_geometry_texture_list_03);
    else
        njSetTexture(&advertise_event_scene_geometry_texture_list_02);
    gjDrawChunkObjectTree(kartDriversByCostumeAndCharacter[costume][character].model);
    KartRaceSetCharacterViewport(0);

    if (advertise_kart_record_state_kart_menu_motion.model < 1.0f) {
        RestoreAdvertiseDrawBrightness();
        LoadControl3D();
        LoadConstantAttr();
    }
}

void KartRaceDrawPlayerModels(void)
{
    NJS_CAMERA camera;

    njInitCamera(&camera);
    njSetCamera(&camera);
    if (advertise_kart_record_state_ad_kart_panel.showSecondPlayer) {
        KartRaceDrawCharacterModel(1, advertise_kart_record_state_ad_kart_panel.characters[0].selected,
                                   advertise_kart_record_state_ad_kart_panel.characters[0].costume);
        KartRaceDrawCharacterModel(2, advertise_kart_record_state_ad_kart_panel.characters[1].selected,
                                   advertise_kart_record_state_ad_kart_panel.characters[1].costume);
    } else {
        KartRaceDrawCharacterModel(0, advertise_kart_record_state_ad_kart_panel.characters[0].selected,
                                   advertise_kart_record_state_ad_kart_panel.characters[0].costume);
    }
}

void KartRaceDrawCharacterPane(int pane, int cursor, int costume, int available)
{
    NJS_POINT3 position;
    int player;
    int i;

    SetSplashDrawBrightness(advertise_kart_record_state_kart_menu_motion.characters);
    position = advertise_kart_menu_layout_and_lighting_kart_menu_driver_layout_values[pane].icons;
    for (i = 0; i < 6; i++) {
        if (i == cursor) {
            KartRaceDrawSprite(kartDriversByCostumeAndCharacter[costume][i].icon, 1.1f, &position, 34);
            position.z += 1.0f;
            KartRaceDrawSprite(46, 1.1f, &position, 34);
            position.z -= 1.0f;
            if (available) {
                position.y -= 32.0f;
                KartRaceDrawSprite(33, 1.1f, &position, 34);
                position.y += 32.0f;
            }
        } else {
            KartRaceDrawSprite(kartDriversByCostumeAndCharacter[0][i].icon, 1.0f, &position, 34);
        }
        position.x += kartDriverIconSpacing;
    }
    position = advertise_kart_menu_layout_and_lighting_kart_menu_driver_layout_values[pane].indicators;
    KartRaceDrawSprite(11, 1.0f, &position, 34);
    if (pane < 2) {
        player = 0;
    } else {
        player = 1;
    }
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 10);
    position.x += 40.0f;
    position.y -= 40.0f;
    KartRaceDrawSpriteScaleX(18, advertise_kart_record_state_kart_menu_motion.indicators[player][0], &position, 34);
    position.y += 21.0f;
    KartRaceDrawSpriteScaleX(18, advertise_kart_record_state_kart_menu_motion.indicators[player][1], &position, 34);
    position.y += 21.0f;
    KartRaceDrawSpriteScaleX(18, advertise_kart_record_state_kart_menu_motion.indicators[player][2], &position, 34);
    position.y += 21.0f;
    KartRaceDrawSpriteScaleX(18, advertise_kart_record_state_kart_menu_motion.indicators[player][3], &position, 34);
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
}

void KartRaceDrawCharacterPanes(void)
{
    if (advertise_kart_record_state_ad_kart_panel.showSecondPlayer) {
        KartRaceDrawCharacterPane(1, advertise_kart_record_state_ad_kart_panel.characters[0].selected,
                                  advertise_kart_record_state_ad_kart_panel.characters[0].costume,
                                  advertise_kart_record_state_ad_kart_panel.characters[0].available);
        KartRaceDrawCharacterPane(2, advertise_kart_record_state_ad_kart_panel.characters[1].selected,
                                  advertise_kart_record_state_ad_kart_panel.characters[1].costume,
                                  advertise_kart_record_state_ad_kart_panel.characters[1].available);
    } else {
        KartRaceDrawCharacterPane(0, advertise_kart_record_state_ad_kart_panel.characters[0].selected,
                                  advertise_kart_record_state_ad_kart_panel.characters[0].costume,
                                  advertise_kart_record_state_ad_kart_panel.characters[0].available);
    }
}

#define KART_DRIVER_STATS(player) \
    (kartDriversByCostumeAndCharacter[advertise_kart_record_state_ad_kart_panel.characters[player].costume] \
                     [advertise_kart_record_state_ad_kart_panel.characters[player].selected].stats)

void kartRaceExec(task *tp)
{
    int player;

    advertise_kart_record_state_ad_kart_panel.busy = 0;
    advertise_kart_record_state_ad_kart_panel.backgroundMoving = 0;
    advertise_kart_record_state_ad_kart_panel.charactersMoving = 0;
    advertise_kart_record_state_ad_kart_panel.coursePanelsMoving = 0;
    advertise_kart_record_state_ad_kart_panel.opaqueWordBeforeCourse = 0;
    advertise_kart_record_state_ad_kart_panel.warningWindowMoving = 0;

    if (advertise_kart_record_state_ad_kart_panel.active == 0) {
        advertise_kart_record_state_ad_kart_panel.visible = 0;
        advertise_kart_record_state_ad_kart_panel.charactersVisible = 0;
        advertise_kart_record_state_ad_kart_panel.hints = 0;
        advertise_kart_record_state_ad_kart_panel.modeVisible = 0;
        advertise_kart_record_state_ad_kart_panel.courseVisible = 0;
        advertise_kart_record_state_ad_kart_panel.warningVisible = 0;
        advertise_kart_record_state_ad_kart_panel.courseHints = 0;
    }

    if (advertise_kart_record_state_ad_kart_panel.visible) {
        if (ApproachAdvertiseFloat(&advertise_kart_record_state_kart_menu_motion.background, 1.0f, 0.033333335f)) {
            advertise_kart_record_state_ad_kart_panel.backgroundMoving = 1;
        }
    } else if (ApproachAdvertiseFloat(&advertise_kart_record_state_kart_menu_motion.background, 0.0f, 0.033333335f)) {
        advertise_kart_record_state_ad_kart_panel.backgroundMoving = 1;
    }

    if (advertise_kart_record_state_ad_kart_panel.charactersVisible) {
        KART_PANEL->characters[0].stats[0] = KART_DRIVER_STATS(0)[0];
        KART_PANEL->characters[0].stats[1] = KART_DRIVER_STATS(0)[1];
        KART_PANEL->characters[0].stats[2] = KART_DRIVER_STATS(0)[2];
        KART_PANEL->characters[0].stats[3] = KART_DRIVER_STATS(0)[3];
        KART_PANEL->characters[1].stats[0] = KART_DRIVER_STATS(1)[0];
        KART_PANEL->characters[1].stats[1] = KART_DRIVER_STATS(1)[1];
        KART_PANEL->characters[1].stats[2] = KART_DRIVER_STATS(1)[2];
        KART_PANEL->characters[1].stats[3] = KART_DRIVER_STATS(1)[3];
        if (ApproachAdvertiseFloat(&advertise_kart_record_state_kart_menu_motion.characters, 1.0f, 0.033333335f)) {
            advertise_kart_record_state_ad_kart_panel.charactersMoving = 1;
        }

        for (player = 0; player < 2; player++) {
            advertise_kart_record_state_ad_kart_panel.charactersMoving |= ApproachAdvertiseFloat(&advertise_kart_record_state_kart_menu_motion.indicators[player][0],
                10.0f * advertise_kart_record_state_ad_kart_panel.characters[player].stats[0], 3.3333333f);
            advertise_kart_record_state_ad_kart_panel.charactersMoving |= ApproachAdvertiseFloat(&advertise_kart_record_state_kart_menu_motion.indicators[player][1],
                10.0f * advertise_kart_record_state_ad_kart_panel.characters[player].stats[1], 3.3333333f);
            advertise_kart_record_state_ad_kart_panel.charactersMoving |= ApproachAdvertiseFloat(&advertise_kart_record_state_kart_menu_motion.indicators[player][2],
                10.0f * advertise_kart_record_state_ad_kart_panel.characters[player].stats[2], 3.3333333f);
            advertise_kart_record_state_ad_kart_panel.charactersMoving |= ApproachAdvertiseFloat(&advertise_kart_record_state_kart_menu_motion.indicators[player][3],
                10.0f * advertise_kart_record_state_ad_kart_panel.characters[player].stats[3], 3.3333333f);
        }
    } else if (ApproachAdvertiseFloat(&advertise_kart_record_state_kart_menu_motion.characters, 0.0f, 0.033333335f)) {
        advertise_kart_record_state_ad_kart_panel.charactersMoving = 1;
    }

    if (advertise_kart_record_state_ad_kart_panel.showModel) {
        if (ApproachAdvertiseFloat(&advertise_kart_record_state_kart_menu_motion.model, 1.0f, 0.033333335f)) {
            advertise_kart_record_state_ad_kart_panel.busy = 1;
        }
    } else if (ApproachAdvertiseFloat(&advertise_kart_record_state_kart_menu_motion.model, 0.0f, 0.033333335f)) {
        advertise_kart_record_state_ad_kart_panel.busy = 1;
    }

    if (advertise_kart_record_state_ad_kart_panel.modeVisible) {
        if (ApproachAdvertiseFloat(&advertise_kart_record_state_kart_menu_motion.records, 1.0f, 0.033333335f)) {
            advertise_kart_record_state_ad_kart_panel.coursePanelsMoving = 1;
        }
    } else if (ApproachAdvertiseFloat(&advertise_kart_record_state_kart_menu_motion.records, 0.0f, 0.033333335f)) {
        advertise_kart_record_state_ad_kart_panel.coursePanelsMoving = 1;
    }

    if (advertise_kart_record_state_ad_kart_panel.courseVisible) {
        if (ApproachAdvertiseFloat(&advertise_kart_record_state_kart_menu_motion.labels, 1.0f, 0.033333335f)) {
            advertise_kart_record_state_ad_kart_panel.coursePanelsMoving = 1;
        }
        advertise_kart_menu_layout_and_lighting_menu_scroll.target = advertise_kart_record_state_ad_kart_panel.course;
        UpdateAdvertiseMenuScroll(&advertise_kart_menu_layout_and_lighting_menu_scroll);
    } else if (ApproachAdvertiseFloat(&advertise_kart_record_state_kart_menu_motion.labels, 0.0f, 0.033333335f)) {
        advertise_kart_record_state_ad_kart_panel.coursePanelsMoving = 1;
    }
    if (!advertise_kart_record_state_ad_kart_panel.warningVisible) {
        advertise_kart_record_state_ad_kart_panel.warningHint = 0;
    }

    if (advertise_kart_record_state_ad_kart_panel.warningVisible && !advertise_kart_record_state_ad_kart_panel.warningPrompt) {
        if (ApproachAdvertiseFloat(&advertise_kart_record_state_kart_menu_motion.window, 1.0f, 0.033333335f)) {
            advertise_kart_record_state_ad_kart_panel.warningWindowMoving = 1;
        }
    } else {
        if (ApproachAdvertiseFloat(&advertise_kart_record_state_kart_menu_motion.window, 0.0f, 0.033333335f)) {
            advertise_kart_record_state_ad_kart_panel.warningWindowMoving = 1;
        }
        advertise_kart_record_state_ad_kart_panel.opaqueByteBeforeWarningHint = 0;
    }
    advertise_kart_record_state_ad_kart_panel.busy = advertise_kart_record_state_ad_kart_panel.busy | advertise_kart_record_state_ad_kart_panel.backgroundMoving |
                           advertise_kart_record_state_ad_kart_panel.charactersMoving | advertise_kart_record_state_ad_kart_panel.coursePanelsMoving |
                           advertise_kart_record_state_ad_kart_panel.opaqueWordBeforeCourse | advertise_kart_record_state_ad_kart_panel.warningWindowMoving;
}

void kartRaceExec_Display(task *tp)
{
    u8 frameReserve[4]; // stack padding
    NJS_POINT3 position;
    static const NJS_POINT3 warningPosition = {320.0f, 240.0f, -10.0f};

    if (advertise_kart_record_state_kart_menu_motion.background) {
        SetSplashDrawBrightness(advertise_kart_record_state_kart_menu_motion.background);
        KartRaceDrawHeading();
    }
    if (advertise_kart_record_state_kart_menu_motion.characters) {
        KartRaceDrawCharacterPanes();
        if (advertise_kart_record_state_ad_kart_panel.courseHints)
            AdvertiseDrawMessage(76, &kartCourseMessageOrigin, 1.0f);
    }
    if (advertise_kart_record_state_kart_menu_motion.records) {
        KartRaceDrawRecordTable();
        if (advertise_kart_record_state_ad_kart_panel.courseHints && !advertise_kart_record_state_ad_kart_panel.scanning)
            AdvertiseDrawMessage(77, &kartCourseMessageOrigin, 1.0f);
    }
    if (advertise_kart_record_state_ad_kart_panel.courseHints && advertise_kart_record_state_ad_kart_panel.scanning)
        AdvertiseDrawMessage(79, &kartCourseMessageOrigin, 1.0f);

    if (advertise_kart_record_state_kart_menu_motion.labels) {
        KartRaceDrawCourseLabels();
        if (advertise_kart_record_state_ad_kart_panel.courseHints) {
            if (advertise_menu_sequence_control_menu_control.mode == 10)
                AdvertiseDrawMessage(80, &kartCourseMessageOrigin, 1.0f);
            else
                AdvertiseDrawMessage(84, &kartCourseMessageOrigin, 1.0f);
        }
    }
    if (advertise_kart_record_state_kart_menu_motion.window)
        KartRaceDrawCourseTimes();

    if (advertise_kart_record_state_ad_kart_panel.warningPrompt) {
        position = warningPosition;
        KartRaceDrawSprite(62, 1.0f, &position, 34);
        if (advertise_menu_sequence_control_menu_control.mode == 10)
            AdvertiseDrawMessage(81, &kartCourseMessageOrigin, 1.0f);
        else
            AdvertiseDrawMessage(83, &kartCourseMessageOrigin, 1.0f);
    }
}

void KartRaceDispModels(task *tp)
{
    if (advertise_kart_record_state_kart_menu_motion.model) {
        KartRaceDrawPlayerModels();
    }
}

extern KartMenuMotion kartMenuMotionDefaults;
extern NJS_TEXLIST advertise_ninja_vertex_texture_list;
extern NJS_TEXLIST advertise_event_scene_geometry_texture_list_01;
extern NJS_TEXLIST advertise_event_scene_geometry_texture_list_03;
extern NJS_TEXLIST advertise_event_scene_geometry_texture_list_02;
extern NJS_TEXANIM advertise_ninja_vertex_texture_animation_values[];
extern NJS_TEXANIM advertise_event_scene_geometry_texture_animation_values[67];
extern task *advertise_kart_record_state_task_pointer;
char advertise_kart_race_exec_name[] = {
ASSET_advertise_kart_race_exec_name
};
char advertise_kart_race_name[] = {
ASSET_advertise_kart_race_name
};
char advertise_kart_ex_model_name[] = {
ASSET_advertise_kart_ex_model_name
};
char advertise_cart_data_name[] = {
ASSET_advertise_cart_data_name
};

void kartRaceExec(task *tp);
void kartRaceExec_Display(task *tp);
void KartRaceDispModels(task *tp);
void ResetKartRaceMenu(void);
void ReleaseKartRaceTextures(void);
s32 LoadNamedTextureList(const char *archive, NJS_TEXLIST *textures);
s32 njReleaseTextureList(NJS_TEXLIST *textures);

void kartRaceExec_Destroy(task *tp)
{
    ReleaseKartRaceTextures();
}

void CreateKartRaceMenu(void)
{
    register int i;
    register task *tp;
    u8 *state;
    u32 remaining;

    tp = CreateElementalTask(IM_TWK, LEV_2, kartRaceExec, advertise_kart_race_exec_name);
    // DEV: original bug - the kart record task installs callbacks without checking task allocation.
    tp->disp = kartRaceExec_Display;
    tp->dest = kartRaceExec_Destroy;
    advertise_kart_record_state_task_pointer = tp;
    advertise_kart_record_state_task_pointer->disp_late = KartRaceDispModels;

    state = (u8 *)&advertise_kart_record_state_ad_kart_panel;
    remaining = sizeof(advertise_kart_record_state_ad_kart_panel);
    while (remaining != 0) {
        *state++ = 0;
        --remaining;
    }
    ResetKartRaceMenu();

    for (i = 0; i < (int)ARYLEN(advertise_event_scene_geometry_texture_animation_values); ++i) {
        if (i != 18) {
            advertise_event_scene_geometry_texture_animation_values[i].cx = advertise_event_scene_geometry_texture_animation_values[i].sx / 2;
            advertise_event_scene_geometry_texture_animation_values[i].cy = advertise_event_scene_geometry_texture_animation_values[i].sy / 2;
        }
    }
}

void ResetKartRaceMenu(void)
{
    int loaded = advertise_kart_record_state_ad_kart_panel.opaqueWordBeforeVisible;
    u8 *state;
    u32 remaining;

    state = (u8 *)&advertise_kart_record_state_ad_kart_panel;
    remaining = sizeof(advertise_kart_record_state_ad_kart_panel);
    while (remaining != 0) {
        *state++ = 0;
        --remaining;
    }
    advertise_kart_record_state_kart_menu_motion = kartMenuMotionDefaults;
    advertise_kart_record_state_ad_kart_panel.opaqueWordBeforeVisible = loaded;
}

void LoadKartRaceTextures(void)
{
    if (!advertise_kart_record_state_ad_kart_panel.opaqueWordBeforeVisible) {
        // DEV: original bug - failed kart record texture opens still set the loaded flag.
        LoadNamedTextureList(advertise_kart_race_name, &advertise_event_scene_geometry_texture_list_01);
        LoadNamedTextureList(advertise_kart_ex_model_name, &advertise_event_scene_geometry_texture_list_03);
        LoadNamedTextureList(advertise_cart_data_name, &advertise_event_scene_geometry_texture_list_02);
        advertise_kart_record_state_ad_kart_panel.opaqueWordBeforeVisible = 1;
    }
}

void ReleaseKartRaceTextures(void)
{
    if (advertise_kart_record_state_ad_kart_panel.opaqueWordBeforeVisible) {
        njReleaseTextureList(&advertise_event_scene_geometry_texture_list_01);
        njReleaseTextureList(&advertise_event_scene_geometry_texture_list_03);
        njReleaseTextureList(&advertise_event_scene_geometry_texture_list_02);
        advertise_kart_record_state_ad_kart_panel.opaqueWordBeforeVisible = 0;
    }
}

void SetKartRecordMenuData(CartCourseRecordGC *records, int count)
{
    advertise_kart_record_state_kart_menu_motion.top = 0;
    advertise_kart_record_state_kart_menu_motion.row = 0;
    advertise_kart_record_state_ad_kart_panel.course = 0;
    advertise_kart_record_state_ad_kart_panel.count = count;
    advertise_kart_record_state_cart_course_record_gc_pointer = records;
}

void CardMenuDrawSprite(int frame, f32 scale, NJS_POINT3 *position, u32 flags)
{
    NJS_SPRITE sprite;

    sprite.tlist = &advertise_ninja_vertex_texture_list;
    sprite.tanim = advertise_ninja_vertex_texture_animation_values;
    sprite.sx = scale;
    sprite.sy = scale;
    sprite.p.x = position->x;
    sprite.p.y = position->y;
    sprite.ang = 0;
    SubmitAdvertiseSprite(&sprite, frame, position->z, flags);
}

void CardMenuDrawScaledSprite(int frame, NJS_POINT3 *scale, NJS_POINT3 *position, u32 flags)
{
    NJS_SPRITE sprite;

    sprite.tlist = &advertise_ninja_vertex_texture_list;
    sprite.tanim = advertise_ninja_vertex_texture_animation_values;
    sprite.sx = scale->x;
    sprite.sy = scale->y;
    sprite.p.x = position->x;
    sprite.p.y = position->y;
    sprite.ang = 0;
    SubmitAdvertiseSprite(&sprite, frame, position->z, flags);
}
