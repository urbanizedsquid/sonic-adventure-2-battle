#include "assets/advertiseD/options_menu.inc"

#include <include/menu/advertise/ring_menu_context.h>

extern NJS_TEXLIST AdvertiseOptionsMenuTextureList;
extern task *AdvertiseOptionsMenuTaskPointer;
extern MenuLayout advertise_menu_fade_and_texture_layout_menu_layout;
extern const char advertise_menu_fade_and_texture_layout_optionsexec_name[];
extern const char advertise_menu_fade_and_texture_layout_options_name[];

void ResetOptionsMenu(void);
void ReleaseOptionsTextures(void);

void OptionsDrawSprite(int frame, f32 scale, NJS_POINT3 *position, int flags)
{
    NJS_SPRITE sprite;

    sprite.tlist = &AdvertiseOptionsMenuTextureList;
    sprite.tanim = advertise_menu_setting_and_texanim_texture_animation_values;
    sprite.sx = scale;
    sprite.sy = scale;
    sprite.p.x = position->x;
    sprite.p.y = position->y;
    sprite.ang = 0;
    SubmitAdvertiseSprite(&sprite, frame, position->z, flags);
}

void OptionsDrawRotatedSprite(int frame, f32 scale, NJS_POINT3 *position, int angle, int flags)
{
    NJS_SPRITE sprite;

    sprite.tlist = &AdvertiseOptionsMenuTextureList;
    sprite.tanim = advertise_menu_setting_and_texanim_texture_animation_values;
    sprite.sx = scale;
    sprite.sy = scale;
    sprite.p.x = position->x;
    sprite.p.y = position->y;
    sprite.ang = angle;
    SubmitAdvertiseSprite(&sprite, frame, position->z, flags);
}

void OptionsDrawScrollArrows(void)
{
    OptionsDrawRotatedSprite(75, (1.0f), advertise_menu_fade_and_texture_layout_positions, -0x4000,
                             35);
    OptionsDrawRotatedSprite(75, (1.0f), advertise_menu_fade_and_texture_layout_positions + 1,
                             0x4000, 35);
}

void OptionsDrawHeading(void)
{
    SpriteDescriptor sprite;
    Vec3 position;
    position.x = (100.0f);
    position.y = (50.0f);
    position.z = (-100.0f);
    sprite.frames = advertise_menu_setting_and_texanim_texture_animation_values;
    sprite.first = 73;
    sprite.count = 2;
    sprite.position = &position;
    sprite.draw = OptionsDrawSprite;
    AdvertiseDrawSpriteRow(&sprite);
}
/** Turn the main options ring by the shorter route and report whether it is still moving. */
int OptionsUpdateRingLayout(void)
{
    int moving;
    int target;
    int count;
    int angle;
    int index;
    /* Original SP10..17 is unreferenced; its automatic storage type is inferred. */
    unsigned char originalScratch[8]; // stack padding: Native unreferenced SP10..17
    struct {
        int clockwise;
        int counterclockwise;
    } distance;
    if (MENU_RING_CHOICE->extra)
        count = 7;
    else
        count = 6;
    target = (360 - MENU_RING_CHOICE->selected * (360 / count)) % 360;
    if (target == AdvertiseOptionsMenuMenuLayout.rotation)
        moving = 0;
    else {
        distance.clockwise = (target - AdvertiseOptionsMenuMenuLayout.rotation + 360) % 360;
        distance.counterclockwise = (AdvertiseOptionsMenuMenuLayout.rotation - target + 360) % 360;
        if (distance.clockwise < distance.counterclockwise) {
            AdvertiseOptionsMenuMenuLayout.rotation += 3;
            distance.clockwise = (target - AdvertiseOptionsMenuMenuLayout.rotation + 360) % 360;
            distance.counterclockwise =
                (AdvertiseOptionsMenuMenuLayout.rotation - target + 360) % 360;
            if (distance.clockwise >= distance.counterclockwise)
                AdvertiseOptionsMenuMenuLayout.rotation = target;
        } else {
            AdvertiseOptionsMenuMenuLayout.rotation -= 3;
            distance.clockwise = (target - AdvertiseOptionsMenuMenuLayout.rotation + 360) % 360;
            distance.counterclockwise =
                (AdvertiseOptionsMenuMenuLayout.rotation - target + 360) % 360;
            if (distance.clockwise <= distance.counterclockwise)
                AdvertiseOptionsMenuMenuLayout.rotation = target;
        }
        moving = 1;
    }
    for (index = 0; index < count; index++) {
        angle = (AdvertiseOptionsMenuMenuLayout.rotation + index * (360 / count)) % 360;
        ProjectMenuPath(&advertise_menu_fade_and_texture_layout_advertise_circular_path_01,
                        (ScreenPoint *)&AdvertiseOptionsMenuMenuLayout.primary[index].position,
                        angle);
        AdvertiseOptionsMenuMenuLayout.primary[index].position.y -= (180.0f);
        AdvertiseOptionsMenuMenuLayout.primary[index].scale =
            (0.8f) + (0.2f) * ((0.5f) * ((1.0f) + njCos((int)((182.04445f) * angle))));
        AdvertiseOptionsMenuMenuLayout.primary[index].position.z =
            (-1000.0f) + (100.0f) * AdvertiseOptionsMenuMenuLayout.primary[index].scale;
    }
    return moving;
}
/** Space unlocked theme icons evenly and rotate the selected one to the front. */
int OptionsUpdateItemRingLayout(void)
{
    int index;
    int count;
    int angle;
    int target;
    int moving;
    unsigned char unusedFrameReservation[8]; // stack padding: Native frame reservation
    struct {
        int clockwise;
        int counterclockwise;
    } distance;
    count = 0;
    for (index = 0; index < 11; index++)
        if (MENU_ITEM_AVAILABLE(index))
            count++;
    target = (int)((360.0f) - MENU_AVAILABLE_ITEMS->cursor * ((360.0f) / count)) % 360;
    if (target == AdvertiseOptionsMenuMenuLayout.secondaryRotation)
        moving = 0;
    else {
        distance.clockwise =
            (target - AdvertiseOptionsMenuMenuLayout.secondaryRotation + 360) % 360;
        distance.counterclockwise =
            (AdvertiseOptionsMenuMenuLayout.secondaryRotation - target + 360) % 360;
        if (distance.clockwise < distance.counterclockwise) {
            AdvertiseOptionsMenuMenuLayout.secondaryRotation += 3;
            distance.clockwise =
                (target - AdvertiseOptionsMenuMenuLayout.secondaryRotation + 720) % 360;
            distance.counterclockwise =
                (AdvertiseOptionsMenuMenuLayout.secondaryRotation - target + 720) % 360;
            if (distance.clockwise >= distance.counterclockwise)
                AdvertiseOptionsMenuMenuLayout.secondaryRotation = target;
        } else {
            AdvertiseOptionsMenuMenuLayout.secondaryRotation -= 3;
            distance.clockwise =
                (target - AdvertiseOptionsMenuMenuLayout.secondaryRotation + 720) % 360;
            distance.counterclockwise =
                (AdvertiseOptionsMenuMenuLayout.secondaryRotation - target + 720) % 360;
            if (distance.clockwise <= distance.counterclockwise)
                AdvertiseOptionsMenuMenuLayout.secondaryRotation = target;
        }
        moving = 1;
    }
    for (index = 0; index < count; index++) {
        angle =
            (int)(AdvertiseOptionsMenuMenuLayout.secondaryRotation + index * ((360.0f) / count)) %
            360;
        ProjectMenuPath(&advertise_menu_fade_and_texture_layout_advertise_circular_path_02,
                        (ScreenPoint *)&AdvertiseOptionsMenuMenuLayout.secondary[index].position,
                        angle);
        AdvertiseOptionsMenuMenuLayout.secondary[index].position.y -= (180.0f);
        AdvertiseOptionsMenuMenuLayout.secondary[index].scale =
            (0.8f) + (0.2f) * ((0.5f) * ((1.0f) + njCos((int)((182.04445f) * angle))));
        AdvertiseOptionsMenuMenuLayout.secondary[index].position.z =
            (-1000.0f) + (100.0f) * AdvertiseOptionsMenuMenuLayout.secondary[index].scale;
    }
    MENU_AVAILABLE_ITEMS->count = count;
    return moving;
}
/** Draw only unlocked theme icons, highlighting the selection after the ring has settled. */
void OptionsDrawAvailableItems(void)
{
    int indices[11];
    Vec3 position;
    int count;
    int index;
    /* The original builds this list, but its subsequent drawing loop rescans the flags. */
    count = 0;
    for (index = 0; index < 11; index++)
        if (MENU_ITEM_AVAILABLE(index))
            indices[count++] = index;
    SetSplashDrawBrightness(AdvertiseOptionsMenuMenuLayout.itemsAlpha);
    count = 0;
    for (index = 0; index < 11; index++) {
        if (MENU_ITEM_AVAILABLE(index)) {
            position = AdvertiseOptionsMenuMenuLayout.secondary[count].position;
            if (MENU_ITEMS_MOVING == 0 && index == OptionsGetSelectedVariant())
                OptionsDrawSprite(optionsMenuSpriteIndices[index],
                                  AdvertiseOptionsMenuMenuLayout.secondary[count].scale, &position,
                                  34);
            else
                OptionsDrawSprite(
                    optionsMenuSpriteIndices[index] - 11,
                    AdvertiseOptionsMenuMenuLayout.secondary[count].scale, &position, 34);
            position.z += (0.1f);
            count++;
        }
    }
    RestoreAdvertiseDrawBrightness();
}
/** Keep the options panels and circular selectors in sync with input while their transitions run. */
void optionsExec(Task *task)
{
    MENU_TASK_STATE->moving = 0;
    if (!MENU_ROOT_STATE->active) {
        MENU_BACKGROUND_STATE->active = 0;
        MENU_PANEL_ACTIVE = 0;
        MENU_MENU_STATE->active = 0;
        MENU_DETAIL_ACTIVE = 0;
        MENU_FOOTER_ACTIVE = 0;
        MENU_ITEMS_ACTIVE = 0;
        MENU_CIRCULAR_STATE->active = 0;
        MENU_STATUS_ACTIVE = 0;
    }
    MENU_BACKGROUND_STATE->moving = 0;
    if (MENU_BACKGROUND_STATE->active) {
        if (MENU_BACKGROUND_STATE->state) {
            if (ApproachAdvertiseFloat(&AdvertiseOptionsMenuMenuLayout.backgroundAlpha, (1.0f),
                                       (0.033333335f)))
                MENU_BACKGROUND_STATE->moving = 1;
        } else {
            if (ApproachAdvertiseFloat(&AdvertiseOptionsMenuMenuLayout.backgroundAlpha, (0.5f),
                                       (0.033333335f)))
                MENU_BACKGROUND_STATE->moving = 1;
        }
    } else {
        if (ApproachAdvertiseFloat(&AdvertiseOptionsMenuMenuLayout.backgroundAlpha, (0.0f),
                                   (0.033333335f)))
            MENU_BACKGROUND_STATE->moving = 1;
    }
    MENU_CIRCULAR_STATE->moving = 0;
    if (MENU_CIRCULAR_STATE->active) {
        if (MENU_CIRCULAR_STATE->state) {
            if (ApproachAdvertiseFloat(&AdvertiseOptionsMenuMenuLayout.circularAlpha, (1.0f),
                                       (0.033333335f)))
                MENU_CIRCULAR_STATE->moving = 1;
        } else {
            if (ApproachAdvertiseFloat(&AdvertiseOptionsMenuMenuLayout.circularAlpha, (0.5f),
                                       (0.033333335f)))
                MENU_CIRCULAR_STATE->moving = 1;
        }
    } else {
        if (ApproachAdvertiseFloat(&AdvertiseOptionsMenuMenuLayout.circularAlpha, (0.0f),
                                   (0.033333335f)))
            MENU_CIRCULAR_STATE->moving = 1;
    }
    if (MENU_CIRCULAR_STATE->active)
        MENU_CIRCULAR_STATE->moving |= OptionsUpdateRingLayout();
    MENU_PANEL_MOVING = 0;
    if (MENU_PANEL_ACTIVE) {
        if (ApproachAdvertiseFloat(&AdvertiseOptionsMenuMenuLayout.panelAlpha, (1.0f),
                                   (0.033333335f)))
            MENU_PANEL_MOVING = 1;
    } else {
        if (ApproachAdvertiseFloat(&AdvertiseOptionsMenuMenuLayout.panelAlpha, (0.0f),
                                   (0.033333335f)))
            MENU_PANEL_MOVING = 1;
    }
    MENU_MENU_STATE->moving = 0;
    if (MENU_MENU_STATE->active) {
        if (ApproachAdvertiseFloat(&AdvertiseOptionsMenuMenuLayout.menuAlpha, (1.0f),
                                   (0.033333335f)))
            MENU_MENU_STATE->moving = 1;
    } else {
        if (ApproachAdvertiseFloat(&AdvertiseOptionsMenuMenuLayout.menuAlpha, (0.0f),
                                   (0.033333335f)))
            MENU_MENU_STATE->moving = 1;
    }
    MENU_FOOTER_MOVING = 0;
    if (MENU_FOOTER_ACTIVE) {
        if (ApproachAdvertiseFloat(&AdvertiseOptionsMenuMenuLayout.footerAlpha, (1.0f),
                                   (0.033333335f)))
            MENU_FOOTER_MOVING = 1;
    } else {
        if (ApproachAdvertiseFloat(&AdvertiseOptionsMenuMenuLayout.footerAlpha, (0.0f),
                                   (0.033333335f)))
            MENU_FOOTER_MOVING = 1;
    }
    MENU_DETAIL_MOVING = 0;
    if (MENU_DETAIL_ACTIVE) {
        if (ApproachAdvertiseFloat(&AdvertiseOptionsMenuMenuLayout.detailAlpha, (1.0f),
                                   (0.033333335f)))
            MENU_DETAIL_MOVING = 1;
    } else {
        if (ApproachAdvertiseFloat(&AdvertiseOptionsMenuMenuLayout.detailAlpha, (0.0f),
                                   (0.033333335f)))
            MENU_DETAIL_MOVING = 1;
    }
    MENU_ITEMS_MOVING = 0;
    if (MENU_ITEMS_ACTIVE) {
        if (ApproachAdvertiseFloat(&AdvertiseOptionsMenuMenuLayout.itemsAlpha, (1.0f),
                                   (0.033333335f)))
            MENU_ITEMS_MOVING = 1;
    } else {
        if (ApproachAdvertiseFloat(&AdvertiseOptionsMenuMenuLayout.itemsAlpha, (0.0f),
                                   (0.033333335f)))
            MENU_ITEMS_MOVING = 1;
    }
    if (MENU_ITEMS_ACTIVE)
        MENU_ITEMS_MOVING |= OptionsUpdateItemRingLayout();
    MENU_STATUS_MOVING = 0;
    if (MENU_STATUS_ACTIVE) {
        if (ApproachAdvertiseFloat(&AdvertiseOptionsMenuMenuLayout.statusAlpha, (1.0f),
                                   (0.033333335f)))
            MENU_STATUS_MOVING = 1;
    } else {
        if (ApproachAdvertiseFloat(&AdvertiseOptionsMenuMenuLayout.statusAlpha, (0.0f),
                                   (0.033333335f)))
            MENU_STATUS_MOVING = 1;
    }
    if (MENU_STATUS_ACTIVE)
        MENU_STATUS_MOVING |= OptionsUpdateItemRingLayout();
    MENU_TASK_STATE->moving =
        MENU_CIRCULAR_STATE->moving |
        (MENU_STATUS_MOVING |
         (MENU_ITEMS_MOVING |
          (MENU_FOOTER_MOVING |
           (MENU_DETAIL_MOVING |
            (MENU_MENU_STATE->moving |
             (MENU_PANEL_MOVING | (MENU_TASK_STATE->moving | MENU_BACKGROUND_STATE->moving)))))));
}

const Vec3 AdvertiseOptionsMenuVectors = {ASSET_AdvertiseOptionsMenuVectors};

void optionsExec_Display(Task *task)
{
    if (AdvertiseOptionsMenuMenuLayout.backgroundAlpha) {
        SetSplashDrawBrightness(AdvertiseOptionsMenuMenuLayout.backgroundAlpha);
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 10);
        OptionsDrawHeading();
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 6);
        RestoreAdvertiseDrawBrightness();
    }
    if (AdvertiseOptionsMenuMenuLayout.circularAlpha) {
        int index;
        int count;
        if (MENU_RING_CHOICE->extra)
            count = 7;
        else
            count = 6;
        for (index = 0; index < count; index++) {
            Vec3 position = AdvertiseOptionsMenuMenuLayout.primary[index].position;
            if (index == 2) {
                if (MENU_MENU_STATE->state)
                    SetSplashDrawBrightness(AdvertiseOptionsMenuMenuLayout.circularAlpha);
                else
                    SetSplashDrawBrightness((0.5f) * AdvertiseOptionsMenuMenuLayout.circularAlpha);
            } else
                SetSplashDrawBrightness(AdvertiseOptionsMenuMenuLayout.circularAlpha);
            if (MENU_CIRCULAR_STATE->state && !MENU_CIRCULAR_STATE->moving &&
                MENU_RING_CHOICE->selected == index) {
                OptionsDrawSprite(41, AdvertiseOptionsMenuMenuLayout.primary[index].scale,
                                  &position, 34);
                if (MENU_RING_CHOICE->showHint) {
                    Vec3 hintPosition = AdvertiseOptionsMenuVectors;
                    AdvertiseDrawMessage(
                        advertise_menu_fade_and_texture_layout_menu_textures_01[index].unselected,
                        (struct Vector *)&hintPosition, (1.0f));
                }
            } else
                OptionsDrawSprite(42, AdvertiseOptionsMenuMenuLayout.primary[index].scale,
                                  &position, 34);
            position.z += (0.1f);
            __njColorBlendingMode(0, 8);
            __njColorBlendingMode(1, 10);
            OptionsDrawSprite(
                advertise_menu_fade_and_texture_layout_menu_textures_01[index].selected,
                AdvertiseOptionsMenuMenuLayout.primary[index].scale, &position, 34);
            __njColorBlendingMode(0, 8);
            __njColorBlendingMode(1, 6);
        }
        RestoreAdvertiseDrawBrightness();
    }
    if (AdvertiseOptionsMenuMenuLayout.panelAlpha) {
        MenuScroll scroll;
        MenuLabels labels;
        int index;
        Vec3 position;
        SetSplashDrawBrightness(AdvertiseOptionsMenuMenuLayout.panelAlpha);
        position.x = (320.0f);
        position.y = optionsMenuLabelY -
                     optionsMenuLabelRowSpacing;
        position.z = (-5.0f);
        position.z += (1.0f);
        scroll.top = &AdvertiseOptionsMenuSignedWordStorage;
        scroll.row = &index;
        scroll.visibleRows = 2;
        switch (*(s8 *)&sa2GameState.languageAndSystemBytes[0]) {
        case 0:
            scroll.target = 0;
            index = scroll.target;
            break;
        case 1:
            scroll.target = 1;
            index = scroll.target;
            break;
        }
        labels.textures = advertise_menu_fade_and_texture_layout_menu_textures_02;
        labels.count = 2;
        labels.selectedOverlay = 0;
        labels.unselectedOverlay = 1;
        labels.languageStride = 2;
        labels.origin.x = optionsMenuLabelX;
        labels.origin.y = optionsMenuLabelY;
        labels.origin.z = optionsMenuLabelZ;
        labels.spacing.x = (0.0f);
        labels.spacing.y = optionsMenuLabelRowSpacing;
        labels.spacing.z = (0.0f);
        labels.draw = OptionsDrawSprite;
        AdvertiseDrawScrollLabels(&labels, &scroll, (1.0f));
        RestoreAdvertiseDrawBrightness();
    }
    if (AdvertiseOptionsMenuMenuLayout.menuAlpha) {
        MenuScroll scroll;
        MenuLabels labels;
        int index;
        SetSplashDrawBrightness(AdvertiseOptionsMenuMenuLayout.menuAlpha);
        scroll.top = &AdvertiseOptionsMenuSignedWordStorage;
        scroll.row = &index;
        scroll.visibleRows = 2;
        switch (*(s8 *)&sa2GameState.controllerAndMenuBytes[12]) {
        case 1:
            scroll.target = 0;
            index = scroll.target;
            break;
        case 0:
            scroll.target = 1;
            index = scroll.target;
            break;
        }
        if (!*(s8 *)&sa2GameState.languageAndSystemBytes[1])
            labels.textures = advertise_menu_fade_and_texture_layout_menu_textures_03;
        else
            labels.textures = advertise_menu_fade_and_texture_layout_menu_textures_04;
        labels.count = 2;
        labels.selectedOverlay = 0;
        labels.unselectedOverlay = 1;
        labels.languageStride = 0;
        labels.origin.x = optionsMenuLabelX;
        labels.origin.y = optionsMenuLabelY;
        labels.origin.z = optionsMenuLabelZ;
        labels.spacing.x = (0.0f);
        labels.spacing.y = optionsMenuLabelRowSpacing;
        labels.spacing.z = (0.0f);
        labels.draw = OptionsDrawSprite;
        AdvertiseDrawScrollLabels(&labels, &scroll, (1.0f));
        RestoreAdvertiseDrawBrightness();
    }
    if (AdvertiseOptionsMenuMenuLayout.footerAlpha) {
        MenuScroll scroll;
        MenuLabels labels;
        int index;
        Vec3 position;
        SetSplashDrawBrightness(AdvertiseOptionsMenuMenuLayout.footerAlpha);
        position.x = (320.0f);
        position.y = optionsMenuLabelY -
                     optionsMenuLabelRowSpacing;
        position.z = (-5.0f);
        OptionsDrawSprite(2, (1.0f), &position, 34);
        position.z += (1.0f);
        if (*(s8 *)&sa2GameState.languageAndSystemBytes[1])
            OptionsDrawSprite(29, (1.0f), &position, 34);
        else
            OptionsDrawSprite(31, (1.0f), &position, 34);
        scroll.top = &AdvertiseOptionsMenuSignedWordStorage;
        scroll.row = &index;
        scroll.visibleRows = 2;
        switch (*(s8 *)&sa2GameState.languageAndSystemBytes[2]) {
        case 0:
            scroll.target = 0;
            index = scroll.target;
            break;
        case 1:
            scroll.target = 1;
            index = scroll.target;
            break;
        }
        labels.textures = advertise_menu_fade_and_texture_layout_menu_textures_05;
        labels.count = 2;
        labels.selectedOverlay = 0;
        labels.unselectedOverlay = 1;
        labels.languageStride = 0;
        labels.origin.x = optionsMenuLabelX;
        labels.origin.y = optionsMenuLabelY;
        labels.origin.z = optionsMenuLabelZ;
        labels.spacing.x = (0.0f);
        labels.spacing.y = optionsMenuLabelRowSpacing;
        labels.spacing.z = (0.0f);
        labels.draw = OptionsDrawSprite;
        AdvertiseDrawScrollLabels(&labels, &scroll, (1.0f));
        OptionsDrawScrollArrows();
        RestoreAdvertiseDrawBrightness();
    }
    if (AdvertiseOptionsMenuMenuLayout.detailAlpha) {
        MenuScroll scroll;
        MenuLabels labels;
        int index;
        Vec3 position;
        SetSplashDrawBrightness(AdvertiseOptionsMenuMenuLayout.detailAlpha);
        position.x = (320.0f);
        position.y = optionsSpeechLabelY -
                     optionsMenuLabelRowSpacing;
        position.z = (-5.0f);
        OptionsDrawSprite(2, (1.0f), &position, 34);
        position.z += (1.0f);
        if (*(s8 *)&sa2GameState.languageAndSystemBytes[1])
            OptionsDrawSprite(30, (1.0f), &position, 34);
        else
            OptionsDrawSprite(32, (1.0f), &position, 34);
        scroll.top = &AdvertiseOptionsMenuSignedWordStorage;
        scroll.row = &index;
        scroll.visibleRows = 5;
        scroll.target = MENU_DETAIL_SELECTION;
        index = scroll.target;
        labels.textures = advertise_menu_fade_and_texture_layout_menu_textures_06;
        labels.count = 5;
        labels.selectedOverlay = 0;
        labels.unselectedOverlay = 1;
        labels.languageStride = 0;
        labels.origin.x = optionsMenuLabelX;
        labels.origin.y = optionsSpeechLabelY;
        labels.origin.z = optionsMenuLabelZ;
        labels.spacing.x = (0.0f);
        labels.spacing.y = optionsMenuLabelRowSpacing;
        labels.spacing.z = (0.0f);
        labels.draw = OptionsDrawSprite;
        AdvertiseDrawScrollLabels(&labels, &scroll, (1.0f));
        OptionsDrawScrollArrows();
        RestoreAdvertiseDrawBrightness();
    }
    if (AdvertiseOptionsMenuMenuLayout.statusAlpha) {
        MenuScroll scroll;
        MenuLabels labels;
        int index;
        SetSplashDrawBrightness(AdvertiseOptionsMenuMenuLayout.statusAlpha);
        scroll.top = &AdvertiseOptionsMenuSignedWordStorage;
        scroll.row = &index;
        scroll.visibleRows = 2;
        switch (MENU_STATUS_SELECTION) {
        case 1:
            scroll.target = 1;
            index = scroll.target;
            break;
        case 0:
            scroll.target = 0;
            index = scroll.target;
            break;
        }
        if (!*(s8 *)&sa2GameState.languageAndSystemBytes[1])
            labels.textures = advertise_menu_fade_and_texture_layout_menu_textures_07;
        else
            labels.textures = advertise_menu_fade_and_texture_layout_menu_textures_08;
        labels.count = 2;
        labels.selectedOverlay = 0;
        labels.unselectedOverlay = 1;
        labels.languageStride = 0;
        labels.origin.x = optionsMenuLabelX;
        labels.origin.y = optionsMenuLabelY;
        labels.origin.z = optionsMenuLabelZ;
        labels.spacing.x = (0.0f);
        labels.spacing.y = optionsMenuLabelRowSpacing;
        labels.spacing.z = (0.0f);
        labels.draw = OptionsDrawSprite;
        AdvertiseDrawScrollLabels(&labels, &scroll, (1.0f));
        RestoreAdvertiseDrawBrightness();
    }
    if (AdvertiseOptionsMenuMenuLayout.itemsAlpha)
        OptionsDrawAvailableItems();
}

void OptionsMenuDest(task *tp)
{
    ReleaseOptionsTextures();
}

void CreateOptionsMenu(void)
{
    register s32 i;
    register task *tp;
    u32 count;
    u8 *cursor;

    // DEV: original bug - the ring menu installs callbacks through an unchecked task allocation.
    tp = CreateElementalTask(2, 2, optionsExec,
                             advertise_menu_fade_and_texture_layout_optionsexec_name);
    tp->disp = optionsExec_Display;
    tp->dest = OptionsMenuDest;
    AdvertiseOptionsMenuTaskPointer = tp;

    cursor = (u8 *)&advertise_ring_menu_state_menu_record_d8;
    count = sizeof(advertise_ring_menu_state_menu_record_d8);
    while (count != 0) {
        *cursor++ = 0;
        --count;
    }
    ResetOptionsMenu();

    for (i = 0; i < (s32)ARYLEN(advertise_menu_setting_and_texanim_texture_animation_values); ++i) {
        advertise_menu_setting_and_texanim_texture_animation_values[i].cx =
            (s16)(advertise_menu_setting_and_texanim_texture_animation_values[i].sx / 2);
        advertise_menu_setting_and_texanim_texture_animation_values[i].cy =
            (s16)(advertise_menu_setting_and_texanim_texture_animation_values[i].sy / 2);
    }
}

void ResetOptionsMenu(void)
{
    s32 loaded = MENU_TASK_STATE->loaded;
    u8 *cursor = (u8 *)&advertise_ring_menu_state_menu_record_d8;
    u32 count = sizeof(advertise_ring_menu_state_menu_record_d8);

    while (count != 0) {
        *cursor++ = 0;
        --count;
    }
    AdvertiseOptionsMenuMenuLayout = advertise_menu_fade_and_texture_layout_menu_layout;
    MENU_TASK_STATE->loaded = loaded;
}

void LoadOptionsTextures(void)
{
    if (!MENU_TASK_STATE->loaded) {
        LoadNamedTextureList(advertise_menu_fade_and_texture_layout_options_name,
                             &AdvertiseOptionsMenuTextureList);
        MENU_TASK_STATE->loaded = 1;
    }
}

void ReleaseOptionsTextures(void)
{
    if (MENU_TASK_STATE->loaded) {
        njReleaseTextureList(&AdvertiseOptionsMenuTextureList);
        MENU_TASK_STATE->loaded = 0;
    }
}

#include <samt/core.h>
#include <samt/ninja/njtexture.h>

char OptionsButtonMaruTextureName[] = {ASSET_OptionsButtonMaruTextureName};
char OptionsButtonMaruITextureName[] = {ASSET_OptionsButtonMaruITextureName};
char OptionsIcon01TextureName[] = {ASSET_OptionsIcon01TextureName};
char OptionsIcon02TextureName[] = {ASSET_OptionsIcon02TextureName};
char OptionsTitleTextureName[] = {ASSET_OptionsTitleTextureName};
char OptionsYajirusiTextureName[] = {ASSET_OptionsYajirusiTextureName};
char OptNewbtnTextureName[] = {ASSET_OptNewbtnTextureName};
char OptNewmojiAllTextureName[] = {ASSET_OptNewmojiAllTextureName};
char OptThemeOffAmTextureName[] = {ASSET_OptThemeOffAmTextureName};
char OptThemeOffChTextureName[] = {ASSET_OptThemeOffChTextureName};
char OptThemeOffDefTextureName[] = {ASSET_OptThemeOffDefTextureName};
char OptThemeOffEgTextureName[] = {ASSET_OptThemeOffEgTextureName};
char OptThemeOffKnTextureName[] = {ASSET_OptThemeOffKnTextureName};
char OptThemeOffMaTextureName[] = {ASSET_OptThemeOffMaTextureName};
char OptThemeOffRgTextureName[] = {ASSET_OptThemeOffRgTextureName};
char OptThemeOffSdTextureName[] = {ASSET_OptThemeOffSdTextureName};
char OptThemeOffSeTextureName[] = {ASSET_OptThemeOffSeTextureName};
char OptThemeOffSnTextureName[] = {ASSET_OptThemeOffSnTextureName};
char OptThemeOffTlTextureName[] = {ASSET_OptThemeOffTlTextureName};
char OptThemeOnAmTextureName[] = {ASSET_OptThemeOnAmTextureName};
char OptThemeOnChTextureName[] = {ASSET_OptThemeOnChTextureName};
char OptThemeOnDefTextureName[] = {ASSET_OptThemeOnDefTextureName};
char OptThemeOnEgTextureName[] = {ASSET_OptThemeOnEgTextureName};
char OptThemeOnKnTextureName[] = {ASSET_OptThemeOnKnTextureName};
char OptThemeOnMaTextureName[] = {ASSET_OptThemeOnMaTextureName};
char OptThemeOnRgTextureName[] = {ASSET_OptThemeOnRgTextureName};
char OptThemeOnSdTextureName[] = {ASSET_OptThemeOnSdTextureName};
char OptThemeOnSeTextureName[] = {ASSET_OptThemeOnSeTextureName};
char OptThemeOnSnTextureName[] = {ASSET_OptThemeOnSnTextureName};
char OptThemeOnTlTextureName[] = {ASSET_OptThemeOnTlTextureName};

#define TEXTURE_NAME(name) { (name), 0, 0 }

NJS_TEXNAME advertise_options_menu_texture_descriptors[30] = {
    TEXTURE_NAME(OptionsButtonMaruTextureName), TEXTURE_NAME(OptionsButtonMaruITextureName),
    TEXTURE_NAME(OptionsIcon01TextureName),     TEXTURE_NAME(OptionsIcon02TextureName),
    TEXTURE_NAME(OptionsTitleTextureName),      TEXTURE_NAME(OptionsYajirusiTextureName),
    TEXTURE_NAME(OptNewbtnTextureName),         TEXTURE_NAME(OptNewmojiAllTextureName),
    TEXTURE_NAME(OptThemeOffAmTextureName),     TEXTURE_NAME(OptThemeOffChTextureName),
    TEXTURE_NAME(OptThemeOffDefTextureName),    TEXTURE_NAME(OptThemeOffEgTextureName),
    TEXTURE_NAME(OptThemeOffKnTextureName),     TEXTURE_NAME(OptThemeOffMaTextureName),
    TEXTURE_NAME(OptThemeOffRgTextureName),     TEXTURE_NAME(OptThemeOffSdTextureName),
    TEXTURE_NAME(OptThemeOffSeTextureName),     TEXTURE_NAME(OptThemeOffSnTextureName),
    TEXTURE_NAME(OptThemeOffTlTextureName),     TEXTURE_NAME(OptThemeOnAmTextureName),
    TEXTURE_NAME(OptThemeOnChTextureName),      TEXTURE_NAME(OptThemeOnDefTextureName),
    TEXTURE_NAME(OptThemeOnEgTextureName),      TEXTURE_NAME(OptThemeOnKnTextureName),
    TEXTURE_NAME(OptThemeOnMaTextureName),      TEXTURE_NAME(OptThemeOnRgTextureName),
    TEXTURE_NAME(OptThemeOnSdTextureName),      TEXTURE_NAME(OptThemeOnSeTextureName),
    TEXTURE_NAME(OptThemeOnSnTextureName),      TEXTURE_NAME(OptThemeOnTlTextureName),
};

NJS_TEXLIST AdvertiseOptionsMenuTextureList = {
#include "assets/advertiseD/AdvertiseOptionsMenuTextureList.inc"
    AdvertiseOptionsMenuTextureList_fields_0(advertise_options_menu_texture_descriptors)};

#undef TEXTURE_NAME

task *AdvertiseOptionsMenuTaskPointer;
MenuLayout AdvertiseOptionsMenuMenuLayout;
int AdvertiseOptionsMenuSignedWordStorage;
