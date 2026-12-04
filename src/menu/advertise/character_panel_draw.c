#include "assets/advertiseD/character_panel_draw.inc"

/* Three-column menu movement, captions and sprite rendering. */
#include <include/menu/advertise/character_panel.h>
#include <include/menu/advertise/ring_menu_context.h>
#include <include/menu/advertise/keep_message.h>
#include <MAIN/viewport_local.h>
#include <MAIN/ninja_geometry_local.h>
#include <stddef.h>

extern NJS_TEXLIST advertise_story_select_textures_texture_list;
extern NJS_TEXANIM advertise_story_select_textures_texture_animation_values[];
extern NJS_POINT3 storyCharacterPanelColumnTargets[3][3];
extern NJS_POINT3 storyCharacterPanelBossClearIconOffset;
extern NJS_POINT3 storyCharacterPanelBannerPosition;
extern RENDER_RECT storyCharacterPanelColumnViewports[3];
extern int storyCharacterPanelSelectionMessages[2];
extern int *storyCharacterPanelColumnCaptions[3];
extern int storyCharacterPanelColumnFirstSprite[3];
extern f32 storyCharacterPanelBossClearIconScale;
extern SaveState workingSavePayload;
f32 fabsf(f32);
void SetRenderViewportRect(const RENDER_RECT *);
void __njColorBlendingMode(int, int);
void LoadConstantAttr(void);
void AddVectors(const NJS_VECTOR *, const NJS_VECTOR *, NJS_VECTOR *);
void AdvertiseDrawDigitSprite(int, f32, NJS_POINT3 *, unsigned);

void StoryMainDrawSprite(int, f32, NJS_POINT3 *, int);
void StoryMainDrawScrollArrow(int);
void StoryMainDrawSelectionMessage(int);
int StoryMainScrollColumn(int, int, int);
void StoryMainMoveColumn(int, int, int, NJS_POINT3 *);
void StoryMainDrawColumnBorder(int, int);
void StoryMainDrawItemCaption(int, int, NJS_POINT3 *);
void StoryMainDrawColumnCaption(int, int);
void StoryMainSetColumnViewport(int, int);
void storyMainExec(task *);
void storyMainExec_Display(task *);

size_assert(ColumnMotion, 40);
static_assert(offsetof(ColumnMotion, opacity) == 0);
static_assert(offsetof(ColumnMotion, captionOpacity) == 4);
size_assert(ColumnMotions, 124);
static_assert(offsetof(ColumnMotion, position) == 8);
static_assert(offsetof(ColumnMotion, top) == 20);
static_assert(offsetof(ColumnMotion, scroll) == 24);
static_assert(offsetof(ColumnMotion, cursor) == 28);
static_assert(offsetof(ColumnMotion, showTop) == 32);
static_assert(offsetof(ColumnMotion, showBottom) == 36);
static_assert(offsetof(ColumnMotions, columns) == 4);
static_assert(offsetof(SaveState, progress.flgBoss) + 6 == 0x3493);
size_assert(NJS_SPRITE, 32);
size_assert(NJS_TEXANIM, 20);
static_assert(offsetof(NJS_TEXANIM, attr) == 18);
extern const f32 storyPanelScrollArrowX;
extern const f32 AdvertiseCharacterPanelDrawFloatConstant_02;
extern const f32 storyPanelDownArrowY;
extern const f32 AdvertiseCharacterPanelDrawFloatConstant_04;
extern const f32 storyPanelUpArrowY;
extern const f32 storyPanelSelectionMessageX;
extern const f32 storyPanelSelectionMessageY;
extern const f32 AdvertiseCharacterPanelDrawFloatConstant_08;
extern const f32 AdvertiseCharacterPanelDrawFloatConstant_09;
extern const f32 AdvertiseCharacterPanelDrawFloatConstant_10;
extern const f32 AdvertiseCharacterPanelDrawFloatConstant_11;
extern const f32 storyPanelColumnBorderDepth;
extern const f32 storyPanelColumnBorderWidth;
extern const f32 storyPanelColumnBorderHeight;
extern const f32 storyPanelItemCaptionOffsetX;
extern const f32 storyPanelItemCaptionOffsetY;
extern const f32 storyPanelCaptionDrawDepth;
extern const f32 storyPanelItemCaptionTopClipY;
extern const f32 storyPanelMultilineCaptionLift;
extern const f32 storyPanelColumnCaptionOffsetX;
extern const f32 storyPanelColumnCaptionOffsetY;
extern const f32 storyPanelColumnCaptionDepth;
extern const f32 AdvertiseCharacterPanelDrawFloatConstant_23;
extern const f32 AdvertiseCharacterPanelDrawFloatConstant_24;
extern const f32 AdvertiseCharacterPanelDrawFloatConstant_25;
extern const f32 AdvertiseCharacterPanelDrawFloatConstant_26;
extern const f32 AdvertiseCharacterPanelDrawFloatConstant_27;
extern const f32 AdvertiseCharacterPanelDrawFloatConstant_28;

void StoryMainDrawSprite(int frame, f32 scale, NJS_POINT3 *position, int flags)
{
    NJS_SPRITE sprite;
    if (frame >= 7 && frame <= 40 && (position->y < 35.0f || position->y > 285.0f))
        return;
    sprite.tlist = &advertise_story_select_textures_texture_list;
    sprite.tanim = advertise_story_select_textures_texture_animation_values;
    sprite.sx = scale;
    sprite.sy = scale;
    sprite.p.x = position->x;
    sprite.p.y = position->y;
    sprite.ang =
        (Angle)(182.04444885253906f *
                (f32)(s16)advertise_story_select_textures_texture_animation_values[frame].attr);
    SubmitAdvertiseSprite(&sprite, frame, position->z, flags);
}

void StoryMainDrawScrollArrow(int down)
{
    NJS_POINT3 p;
    p.x = storyPanelScrollArrowX;
    p.z = AdvertiseCharacterPanelDrawFloatConstant_02;
    if (down) {
        p.y = storyPanelDownArrowY;
        StoryMainDrawSprite(41, AdvertiseCharacterPanelDrawFloatConstant_04, &p, 40);
        return;
    }
    p.y = storyPanelUpArrowY;
    StoryMainDrawSprite(41, AdvertiseCharacterPanelDrawFloatConstant_04, &p, 32);
}

void StoryMainDrawSelectionMessage(int selected)
{
    NJS_POINT3 p;
    p.x = storyPanelSelectionMessageX;
    p.y = storyPanelSelectionMessageY;
    p.z = AdvertiseCharacterPanelDrawFloatConstant_02;
    AdvertiseDrawMessage(storyCharacterPanelSelectionMessages[selected],
                         (struct Vector *)&p, AdvertiseCharacterPanelDrawFloatConstant_04);
}

int StoryMainScrollColumn(int column, int selected, int count)
{
    if (selected == 0) {
        advertise_story_character_panel_state_column_motions.columns[column].top = 0;
        advertise_story_character_panel_state_column_motions.columns[column].cursor = 0;
    } else if (selected == count - 1 && count != 2) {
        advertise_story_character_panel_state_column_motions.columns[column].top = count - 3;
        advertise_story_character_panel_state_column_motions.columns[column].cursor = 2;
    } else if (selected <
               advertise_story_character_panel_state_column_motions.columns[column].cursor +
                   advertise_story_character_panel_state_column_motions.columns[column].top) {
        --advertise_story_character_panel_state_column_motions.columns[column].cursor;
        if (advertise_story_character_panel_state_column_motions.columns[column].cursor < 0) {
            advertise_story_character_panel_state_column_motions.columns[column].cursor = 0;
            --advertise_story_character_panel_state_column_motions.columns[column].top;
        }
    } else if (selected >
               advertise_story_character_panel_state_column_motions.columns[column].cursor +
                   advertise_story_character_panel_state_column_motions.columns[column].top) {
        ++advertise_story_character_panel_state_column_motions.columns[column].cursor;
        if (advertise_story_character_panel_state_column_motions.columns[column].cursor >= 3) {
            advertise_story_character_panel_state_column_motions.columns[column].cursor = 2;
            ++advertise_story_character_panel_state_column_motions.columns[column].top;
        }
    }
    return ApproachAdvertiseFloat(
        &advertise_story_character_panel_state_column_motions.columns[column].scroll,
        AdvertiseCharacterPanelDrawFloatConstant_08 *
            (f32)advertise_story_character_panel_state_column_motions.columns[column].top,
        AdvertiseCharacterPanelDrawFloatConstant_09);
}

void StoryMainMoveColumn(int column, int expanded, int focused, NJS_POINT3 *position)
{
    int variant;
    if (focused)
        variant = 2;
    else if (expanded)
        variant = 1;
    else
        variant = 0;
    ApproachAdvertiseFloat(
        &position->x, storyCharacterPanelColumnTargets[column][variant].x,
        fabsf(AdvertiseCharacterPanelDrawFloatConstant_10 *
              (storyCharacterPanelColumnTargets[column][variant].x - position->x)));
    ApproachAdvertiseFloat(
        &position->y, storyCharacterPanelColumnTargets[column][variant].y,
        fabsf(AdvertiseCharacterPanelDrawFloatConstant_10 *
              (storyCharacterPanelColumnTargets[column][variant].y - position->y)));
    position->z = storyCharacterPanelColumnTargets[column][variant].z;
}

void StoryMainDrawColumnBorder(int column, int expanded)
{
    NJS_POINT3 p;
    int variant;
    if (expanded)
        variant = 1;
    else
        variant = 0;
    p.x = storyCharacterPanelColumnTargets[column][variant].x -
          AdvertiseCharacterPanelDrawFloatConstant_11;
    p.y = storyCharacterPanelColumnTargets[column][variant].y -
          AdvertiseCharacterPanelDrawFloatConstant_11;
    p.z = storyPanelColumnBorderDepth;
    StoryMainDrawSprite(0, AdvertiseCharacterPanelDrawFloatConstant_04, &p, 32);
    p.x = (storyPanelColumnBorderWidth +
           storyCharacterPanelColumnTargets[column][variant].x) -
          AdvertiseCharacterPanelDrawFloatConstant_11;
    p.y = storyCharacterPanelColumnTargets[column][variant].y -
          AdvertiseCharacterPanelDrawFloatConstant_11;
    StoryMainDrawSprite(0, AdvertiseCharacterPanelDrawFloatConstant_04, &p, 36);
    p.x = storyCharacterPanelColumnTargets[column][variant].x -
          AdvertiseCharacterPanelDrawFloatConstant_11;
    p.y = (storyPanelColumnBorderHeight +
           storyCharacterPanelColumnTargets[column][variant].y) -
          AdvertiseCharacterPanelDrawFloatConstant_11;
    StoryMainDrawSprite(0, AdvertiseCharacterPanelDrawFloatConstant_04, &p, 40);
    p.x = (storyPanelColumnBorderWidth +
           storyCharacterPanelColumnTargets[column][variant].x) -
          AdvertiseCharacterPanelDrawFloatConstant_11;
    p.y = (storyPanelColumnBorderHeight +
           storyCharacterPanelColumnTargets[column][variant].y) -
          AdvertiseCharacterPanelDrawFloatConstant_11;
    StoryMainDrawSprite(0, AdvertiseCharacterPanelDrawFloatConstant_04, &p, 44);
    StoryMainDrawSelectionMessage(0);
}

void StoryMainDrawItemCaption(int column, int item, NJS_POINT3 *position)
{
    NJS_POINT3 p;
    switch (column) {
    case 0:
        if (item >= 15)
            return;
        break;
    case 1:
        if (item >= 15)
            return;
        break;
    case 2:
        if (item >= 4)
            return;
        break;
    }
    p = *position;
    p.x += storyPanelItemCaptionOffsetX;
    p.y += storyPanelItemCaptionOffsetY;
    p.z = storyPanelCaptionDrawDepth;
    if (p.y < storyPanelItemCaptionTopClipY || p.y > 285.0f)
        return;
    if (AdvertiseCountMessageCharacter(
            storyCharacterPanelColumnCaptions[column][item], 10)) {
        p.y -= storyPanelMultilineCaptionLift;
        AdvertiseDrawMessage(storyCharacterPanelColumnCaptions[column][item],
                             (struct Vector *)&p, AdvertiseCharacterPanelDrawFloatConstant_04);
        return;
    }
    AdvertiseDrawMessage(storyCharacterPanelColumnCaptions[column][item],
                         (struct Vector *)&p, AdvertiseCharacterPanelDrawFloatConstant_04);
}

void StoryMainDrawColumnCaption(int column, int expanded)
{
    NJS_POINT3 p;
    int variant;
    /* Native retains this unused expanded-state selection. */
    if (expanded)
        variant = 1;
    else
        variant = 0;
    p = advertise_story_character_panel_state_column_motions.columns[column].position;
    p.x += storyPanelColumnCaptionOffsetX;
    p.y += storyPanelColumnCaptionOffsetY;
    p.z = storyPanelColumnCaptionDepth;
    AdvertiseDrawMessage(column + 55, (struct Vector *)&p,
                         AdvertiseCharacterPanelDrawFloatConstant_04);
}

void StoryMainSetColumnViewport(int mode, int count)
{
    if (count > 2)
        SetRenderViewportRect(&storyCharacterPanelColumnViewports[2]);
    else
        SetRenderViewportRect(&storyCharacterPanelColumnViewports[count - 1]);
    ApplyStageViewportMode(mode);
}

void storyMainExec(task *tp)
{
    int reset;
    int expanded;
    int i;
    if (!advertise_story_character_panel_state_character_panel.active) {
        advertise_story_character_panel_state_character_panel.visible = 0;
        advertise_story_character_panel_state_character_panel.options[0].enabled = 0;
        advertise_story_character_panel_state_character_panel.options[1].enabled = 0;
        advertise_story_character_panel_state_character_panel.options[2].enabled = 0;
    }
    for (reset = 0; reset < 3; reset++)
        if (!advertise_story_character_panel_state_character_panel.options[reset].enabled)
            advertise_story_character_panel_state_character_panel.options[reset].subEnabled = 0;
    advertise_story_character_panel_state_character_panel.panelFadeControlWords[1] = 0;
    if (advertise_story_character_panel_state_character_panel.visible) {
        if (ApproachAdvertiseFloat(&advertise_story_character_panel_state_column_motions.opacity,
                                   AdvertiseCharacterPanelDrawFloatConstant_04,
                                   AdvertiseCharacterPanelDrawFloatConstant_23))
            advertise_story_character_panel_state_character_panel.panelFadeControlWords[1] = 1;
    } else if (ApproachAdvertiseFloat(&advertise_story_character_panel_state_column_motions.opacity,
                                      AdvertiseCharacterPanelDrawFloatConstant_24,
                                      AdvertiseCharacterPanelDrawFloatConstant_23))
        advertise_story_character_panel_state_character_panel.panelFadeControlWords[1] = 1;
    expanded = advertise_story_character_panel_state_character_panel.options[2].enabled;
    for (i = 0; i < 3; i++) {
        advertise_story_character_panel_state_character_panel.options[i].opacityChanging = 0;
        if (advertise_story_character_panel_state_character_panel.options[i].enabled) {
            if (ApproachAdvertiseFloat(
                    &advertise_story_character_panel_state_column_motions.columns[i].opacity,
                    AdvertiseCharacterPanelDrawFloatConstant_04,
                    AdvertiseCharacterPanelDrawFloatConstant_23))
                advertise_story_character_panel_state_character_panel.options[i].opacityChanging =
                    1;
        } else if (ApproachAdvertiseFloat(
                       &advertise_story_character_panel_state_column_motions.columns[i].opacity,
                       AdvertiseCharacterPanelDrawFloatConstant_24,
                       AdvertiseCharacterPanelDrawFloatConstant_23))
            advertise_story_character_panel_state_character_panel.options[i].opacityChanging = 1;
        StoryMainMoveColumn(
            i, expanded, advertise_story_character_panel_state_character_panel.options[i].bright,
            &advertise_story_character_panel_state_column_motions.columns[i].position);
        advertise_story_character_panel_state_character_panel.options[i].captionOrScrollChanging =
            0;
        if (advertise_story_character_panel_state_character_panel.options[i].subEnabled) {
            if (ApproachAdvertiseFloat(
                    &advertise_story_character_panel_state_column_motions.columns[i].captionOpacity,
                    AdvertiseCharacterPanelDrawFloatConstant_04,
                    AdvertiseCharacterPanelDrawFloatConstant_23))
                advertise_story_character_panel_state_character_panel.options[i]
                    .captionOrScrollChanging = 1;
        } else if (ApproachAdvertiseFloat(
                       &advertise_story_character_panel_state_column_motions.columns[i]
                            .captionOpacity,
                       AdvertiseCharacterPanelDrawFloatConstant_24,
                       AdvertiseCharacterPanelDrawFloatConstant_23))
            advertise_story_character_panel_state_character_panel.options[i]
                .captionOrScrollChanging = 1;
        advertise_story_character_panel_state_character_panel.options[i].captionOrScrollChanging |=
            StoryMainScrollColumn(
                i, advertise_story_character_panel_state_character_panel.options[i].selected,
                advertise_story_character_panel_state_character_panel.options[i].count);
        if (advertise_story_character_panel_state_column_motions.columns[i].top == 0)
            advertise_story_character_panel_state_column_motions.columns[i].showTop = 0;
        else
            advertise_story_character_panel_state_column_motions.columns[i].showTop = 1;
        if (advertise_story_character_panel_state_column_motions.columns[i].top >=
            advertise_story_character_panel_state_character_panel.options[i].count - 3)
            advertise_story_character_panel_state_column_motions.columns[i].showBottom = 0;
        else
            advertise_story_character_panel_state_column_motions.columns[i].showBottom = 1;
    }
    advertise_story_character_panel_state_character_panel.busy =
        advertise_story_character_panel_state_character_panel.options[2].captionOrScrollChanging |
        (advertise_story_character_panel_state_character_panel.options[1].captionOrScrollChanging |
         (advertise_story_character_panel_state_character_panel.options[0].captionOrScrollChanging |
          (advertise_story_character_panel_state_character_panel.options[2].opacityChanging |
           (advertise_story_character_panel_state_character_panel.options[1].opacityChanging |
            (advertise_story_character_panel_state_character_panel.panelFadeControlWords[1] |
             advertise_story_character_panel_state_character_panel.options[0].opacityChanging)))));
}

void storyMainExec_Display(task *tp)
{
    AD_OBJECT_MENU_SPRITE_ROW row;
    NJS_POINT3 copy;
    NJS_POINT3 position;
    register int index;
    if (advertise_story_character_panel_state_column_motions.opacity !=
        AdvertiseCharacterPanelDrawFloatConstant_24) {
        SetSplashDrawBrightness(advertise_story_character_panel_state_column_motions.opacity);
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 10);
        row.frames = advertise_story_select_textures_texture_animation_values;
        row.first = 42;
        row.count = 3;
        row.position = &storyCharacterPanelBannerPosition;
        row.draw = StoryMainDrawSprite;
        AdvertiseDrawSpriteRow(&row);
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 6);
        RestoreAdvertiseDrawBrightness();
    }
    if (advertise_story_character_panel_state_character_panel.state)
        StoryMainDrawColumnBorder(
            advertise_story_character_panel_state_character_panel.category,
            advertise_story_character_panel_state_character_panel.options[2].enabled);
    for (index = 0; index < 3; index++) {
        if (advertise_story_character_panel_state_column_motions.columns[index].opacity !=
            AdvertiseCharacterPanelDrawFloatConstant_24) {
            SetSplashDrawBrightness(
                advertise_story_character_panel_state_column_motions.columns[index].opacity);
            StoryMainDrawSprite(
                index + 4, AdvertiseCharacterPanelDrawFloatConstant_04,
                &advertise_story_character_panel_state_column_motions.columns[index].position, 34);
            if (workingSavePayload.progress.flgBoss[index + 6]) {
                copy = advertise_story_character_panel_state_column_motions.columns[index].position;
                AddVectors(&copy, &storyCharacterPanelBossClearIconOffset, &copy);
                AdvertiseDrawDigitSprite(13, storyCharacterPanelBossClearIconScale, &copy, 34);
            }
            RestoreAdvertiseDrawBrightness();
            LoadConstantAttr();
        }
        if (advertise_story_character_panel_state_character_panel.options[index].captionVisible)
            StoryMainDrawColumnCaption(
                index, advertise_story_character_panel_state_character_panel.options[2].enabled);
        if (advertise_story_character_panel_state_column_motions.columns[index].captionOpacity !=
            AdvertiseCharacterPanelDrawFloatConstant_24) {
            position.x = AdvertiseCharacterPanelDrawFloatConstant_25;
            position.y = AdvertiseCharacterPanelDrawFloatConstant_09;
            position.z = storyPanelCaptionDrawDepth;
            StoryMainSetColumnViewport(
                1, advertise_story_character_panel_state_character_panel.options[index].count);
            SetSplashDrawBrightness(
                advertise_story_character_panel_state_column_motions.columns[index].captionOpacity);
            if (!advertise_story_character_panel_state_column_motions.columns[index].top) {
                position.y +=
                    AdvertiseCharacterPanelDrawFloatConstant_08 *
                        (float)advertise_story_character_panel_state_column_motions.columns[index]
                            .top -
                    advertise_story_character_panel_state_column_motions.columns[index].scroll;
                StoryMainDrawSprite(
                    advertise_story_character_panel_state_column_motions.columns[index].top +
                        (storyCharacterPanelColumnFirstSprite[index]),
                    AdvertiseCharacterPanelDrawFloatConstant_04, &position, 34);
                if (AdvertiseCharacterPanelDrawFloatConstant_04 ==
                    advertise_story_character_panel_state_column_motions.columns[index]
                        .captionOpacity)
                    StoryMainDrawItemCaption(
                        index,
                        advertise_story_character_panel_state_column_motions.columns[index].top,
                        &position);
                position.y += AdvertiseCharacterPanelDrawFloatConstant_08;
                StoryMainDrawSprite(
                    (storyCharacterPanelColumnFirstSprite[index] +
                     advertise_story_character_panel_state_column_motions.columns[index].top) +
                        1,
                    AdvertiseCharacterPanelDrawFloatConstant_04, &position, 34);
                if (AdvertiseCharacterPanelDrawFloatConstant_04 ==
                    advertise_story_character_panel_state_column_motions.columns[index]
                        .captionOpacity)
                    StoryMainDrawItemCaption(
                        index,
                        advertise_story_character_panel_state_column_motions.columns[index].top + 1,
                        &position);
                position.y += AdvertiseCharacterPanelDrawFloatConstant_08;
                StoryMainDrawSprite(
                    (storyCharacterPanelColumnFirstSprite[index] +
                     advertise_story_character_panel_state_column_motions.columns[index].top) +
                        2,
                    AdvertiseCharacterPanelDrawFloatConstant_04, &position, 34);
                if (AdvertiseCharacterPanelDrawFloatConstant_04 ==
                    advertise_story_character_panel_state_column_motions.columns[index]
                        .captionOpacity)
                    StoryMainDrawItemCaption(
                        index,
                        advertise_story_character_panel_state_column_motions.columns[index].top + 2,
                        &position);
                position.y += AdvertiseCharacterPanelDrawFloatConstant_08;
                StoryMainDrawSprite(
                    (storyCharacterPanelColumnFirstSprite[index] +
                     advertise_story_character_panel_state_column_motions.columns[index].top) +
                        3,
                    AdvertiseCharacterPanelDrawFloatConstant_04, &position, 34);
                if (AdvertiseCharacterPanelDrawFloatConstant_04 ==
                    advertise_story_character_panel_state_column_motions.columns[index]
                        .captionOpacity)
                    StoryMainDrawItemCaption(
                        index,
                        advertise_story_character_panel_state_column_motions.columns[index].top + 3,
                        &position);
            } else if (advertise_story_character_panel_state_column_motions.columns[index].top ==
                       advertise_story_character_panel_state_character_panel.options[index].count -
                           3) {
                position.y +=
                    AdvertiseCharacterPanelDrawFloatConstant_08 *
                        (float)(advertise_story_character_panel_state_column_motions.columns[index]
                                    .top -
                                1) -
                    advertise_story_character_panel_state_column_motions.columns[index].scroll;
                StoryMainDrawSprite(
                    (storyCharacterPanelColumnFirstSprite[index] +
                     advertise_story_character_panel_state_column_motions.columns[index].top) -
                        1,
                    AdvertiseCharacterPanelDrawFloatConstant_04, &position, 34);
                if (AdvertiseCharacterPanelDrawFloatConstant_04 ==
                    advertise_story_character_panel_state_column_motions.columns[index]
                        .captionOpacity)
                    StoryMainDrawItemCaption(
                        index,
                        advertise_story_character_panel_state_column_motions.columns[index].top - 1,
                        &position);
                position.y += AdvertiseCharacterPanelDrawFloatConstant_08;
                StoryMainDrawSprite(
                    advertise_story_character_panel_state_column_motions.columns[index].top +
                        (storyCharacterPanelColumnFirstSprite[index]),
                    AdvertiseCharacterPanelDrawFloatConstant_04, &position, 34);
                if (AdvertiseCharacterPanelDrawFloatConstant_04 ==
                    advertise_story_character_panel_state_column_motions.columns[index]
                        .captionOpacity)
                    StoryMainDrawItemCaption(
                        index,
                        advertise_story_character_panel_state_column_motions.columns[index].top,
                        &position);
                position.y += AdvertiseCharacterPanelDrawFloatConstant_08;
                StoryMainDrawSprite(
                    (storyCharacterPanelColumnFirstSprite[index] +
                     advertise_story_character_panel_state_column_motions.columns[index].top) +
                        1,
                    AdvertiseCharacterPanelDrawFloatConstant_04, &position, 34);
                if (AdvertiseCharacterPanelDrawFloatConstant_04 ==
                    advertise_story_character_panel_state_column_motions.columns[index]
                        .captionOpacity)
                    StoryMainDrawItemCaption(
                        index,
                        advertise_story_character_panel_state_column_motions.columns[index].top + 1,
                        &position);
                position.y += AdvertiseCharacterPanelDrawFloatConstant_08;
                StoryMainDrawSprite(
                    (storyCharacterPanelColumnFirstSprite[index] +
                     advertise_story_character_panel_state_column_motions.columns[index].top) +
                        2,
                    AdvertiseCharacterPanelDrawFloatConstant_04, &position, 34);
                if (AdvertiseCharacterPanelDrawFloatConstant_04 ==
                    advertise_story_character_panel_state_column_motions.columns[index]
                        .captionOpacity)
                    StoryMainDrawItemCaption(
                        index,
                        advertise_story_character_panel_state_column_motions.columns[index].top + 2,
                        &position);
            } else {
                position.y +=
                    AdvertiseCharacterPanelDrawFloatConstant_08 *
                        (float)(advertise_story_character_panel_state_column_motions.columns[index]
                                    .top -
                                1) -
                    advertise_story_character_panel_state_column_motions.columns[index].scroll;
                StoryMainDrawSprite(
                    (storyCharacterPanelColumnFirstSprite[index] +
                     advertise_story_character_panel_state_column_motions.columns[index].top) -
                        1,
                    AdvertiseCharacterPanelDrawFloatConstant_04, &position, 34);
                if (AdvertiseCharacterPanelDrawFloatConstant_04 ==
                    advertise_story_character_panel_state_column_motions.columns[index]
                        .captionOpacity)
                    StoryMainDrawItemCaption(
                        index,
                        advertise_story_character_panel_state_column_motions.columns[index].top - 1,
                        &position);
                position.y += AdvertiseCharacterPanelDrawFloatConstant_08;
                StoryMainDrawSprite(
                    advertise_story_character_panel_state_column_motions.columns[index].top +
                        (storyCharacterPanelColumnFirstSprite[index]),
                    AdvertiseCharacterPanelDrawFloatConstant_04, &position, 34);
                if (AdvertiseCharacterPanelDrawFloatConstant_04 ==
                    advertise_story_character_panel_state_column_motions.columns[index]
                        .captionOpacity)
                    StoryMainDrawItemCaption(
                        index,
                        advertise_story_character_panel_state_column_motions.columns[index].top,
                        &position);
                position.y += AdvertiseCharacterPanelDrawFloatConstant_08;
                StoryMainDrawSprite(
                    (storyCharacterPanelColumnFirstSprite[index] +
                     advertise_story_character_panel_state_column_motions.columns[index].top) +
                        1,
                    AdvertiseCharacterPanelDrawFloatConstant_04, &position, 34);
                if (AdvertiseCharacterPanelDrawFloatConstant_04 ==
                    advertise_story_character_panel_state_column_motions.columns[index]
                        .captionOpacity)
                    StoryMainDrawItemCaption(
                        index,
                        advertise_story_character_panel_state_column_motions.columns[index].top + 1,
                        &position);
                position.y += AdvertiseCharacterPanelDrawFloatConstant_08;
                StoryMainDrawSprite(
                    (storyCharacterPanelColumnFirstSprite[index] +
                     advertise_story_character_panel_state_column_motions.columns[index].top) +
                        2,
                    AdvertiseCharacterPanelDrawFloatConstant_04, &position, 34);
                if (AdvertiseCharacterPanelDrawFloatConstant_04 ==
                    advertise_story_character_panel_state_column_motions.columns[index]
                        .captionOpacity)
                    StoryMainDrawItemCaption(
                        index,
                        advertise_story_character_panel_state_column_motions.columns[index].top + 2,
                        &position);
                position.y += AdvertiseCharacterPanelDrawFloatConstant_08;
                StoryMainDrawSprite(
                    (storyCharacterPanelColumnFirstSprite[index] +
                     advertise_story_character_panel_state_column_motions.columns[index].top) +
                        3,
                    AdvertiseCharacterPanelDrawFloatConstant_04, &position, 34);
                if (AdvertiseCharacterPanelDrawFloatConstant_04 ==
                    advertise_story_character_panel_state_column_motions.columns[index]
                        .captionOpacity)
                    StoryMainDrawItemCaption(
                        index,
                        advertise_story_character_panel_state_column_motions.columns[index].top + 3,
                        &position);
            }
            RestoreAdvertiseDrawBrightness();
            StoryMainSetColumnViewport(0, 0);
            if (advertise_story_character_panel_state_character_panel.options[index].hints) {
                position.x = AdvertiseCharacterPanelDrawFloatConstant_26;
                position.y =
                    AdvertiseCharacterPanelDrawFloatConstant_09 +
                    AdvertiseCharacterPanelDrawFloatConstant_08 *
                        (float)advertise_story_character_panel_state_column_motions.columns[index]
                            .cursor -
                    AdvertiseCharacterPanelDrawFloatConstant_27;
                position.z = AdvertiseCharacterPanelDrawFloatConstant_28;
                StoryMainDrawSprite(1, AdvertiseCharacterPanelDrawFloatConstant_04, &position, 32);
                StoryMainDrawSelectionMessage(1);
                if (advertise_story_character_panel_state_column_motions.columns[index].showTop)
                    StoryMainDrawScrollArrow(0);
                if (advertise_story_character_panel_state_column_motions.columns[index].showBottom)
                    StoryMainDrawScrollArrow(1);
            }
        }
    }
}

const f32 storyPanelScrollArrowX =
    ASSET_storyPanelScrollArrowX;
const f32 AdvertiseCharacterPanelDrawFloatConstant_02 =
    ASSET_AdvertiseCharacterPanelDrawFloatConstant_02;
const f32 storyPanelDownArrowY =
    ASSET_storyPanelDownArrowY;
const f32 AdvertiseCharacterPanelDrawFloatConstant_04 =
    ASSET_AdvertiseCharacterPanelDrawFloatConstant_04;
const f32 storyPanelUpArrowY =
    ASSET_storyPanelUpArrowY;
const f32 storyPanelSelectionMessageX =
    ASSET_storyPanelSelectionMessageX;
const f32 storyPanelSelectionMessageY =
    ASSET_storyPanelSelectionMessageY;
const f32 AdvertiseCharacterPanelDrawFloatConstant_08 =
    ASSET_AdvertiseCharacterPanelDrawFloatConstant_08;
const f32 AdvertiseCharacterPanelDrawFloatConstant_09 =
    ASSET_AdvertiseCharacterPanelDrawFloatConstant_09;
const f32 AdvertiseCharacterPanelDrawFloatConstant_10 =
    ASSET_AdvertiseCharacterPanelDrawFloatConstant_10;
const f32 AdvertiseCharacterPanelDrawFloatConstant_11 =
    ASSET_AdvertiseCharacterPanelDrawFloatConstant_11;
const f32 storyPanelColumnBorderDepth =
    ASSET_storyPanelColumnBorderDepth;
const f32 storyPanelColumnBorderWidth =
    ASSET_storyPanelColumnBorderWidth;
const f32 storyPanelColumnBorderHeight =
    ASSET_storyPanelColumnBorderHeight;
const f32 storyPanelItemCaptionOffsetX =
    ASSET_storyPanelItemCaptionOffsetX;
const f32 storyPanelItemCaptionOffsetY =
    ASSET_storyPanelItemCaptionOffsetY;
const f32 storyPanelCaptionDrawDepth =
    ASSET_storyPanelCaptionDrawDepth;
const f32 storyPanelItemCaptionTopClipY =
    ASSET_storyPanelItemCaptionTopClipY;
const f32 storyPanelMultilineCaptionLift =
    ASSET_storyPanelMultilineCaptionLift;
const f32 storyPanelColumnCaptionOffsetX =
    ASSET_storyPanelColumnCaptionOffsetX;
const f32 storyPanelColumnCaptionOffsetY =
    ASSET_storyPanelColumnCaptionOffsetY;
const f32 storyPanelColumnCaptionDepth =
    ASSET_storyPanelColumnCaptionDepth;
const f32 AdvertiseCharacterPanelDrawFloatConstant_23 =
    ASSET_AdvertiseCharacterPanelDrawFloatConstant_23;
const f32 AdvertiseCharacterPanelDrawFloatConstant_24 =
    ASSET_AdvertiseCharacterPanelDrawFloatConstant_24;
const f32 AdvertiseCharacterPanelDrawFloatConstant_25 =
    ASSET_AdvertiseCharacterPanelDrawFloatConstant_25;
const f32 AdvertiseCharacterPanelDrawFloatConstant_26 =
    ASSET_AdvertiseCharacterPanelDrawFloatConstant_26;
const f32 AdvertiseCharacterPanelDrawFloatConstant_27 =
    ASSET_AdvertiseCharacterPanelDrawFloatConstant_27;
const f32 AdvertiseCharacterPanelDrawFloatConstant_28 =
    ASSET_AdvertiseCharacterPanelDrawFloatConstant_28;
