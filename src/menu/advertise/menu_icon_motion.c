#include <include/menu/advertise/menu_icon_private.h>
#include <include/menu/advertise/options_input.h>
#include <MAIN/constant_material_api.h>
#include <samt/ninja/njdraw.h>

void SaveConstantAttr(void);
void LoadConstantAttr(void);
int ApproachAdvertiseInteger(s32 *value, int target, int step);

void TvSettingDrawOption(int frame, f32 scale, NJS_POINT3 *position, int selected)
{
    NJS_POINT3 icon;

    SaveConstantAttr();
    constant_material_set(scale, scale, scale, scale);
    icon = *position;
    icon.z = -9.0f;
    if (selected) {
        TvSettingDrawSprite(frame, scale, &icon, NJD_SPRITE_COLOR | NJD_SPRITE_ALPHA);
    } else {
        TvSettingDrawSprite(frame + 3, scale, &icon, NJD_SPRITE_COLOR | NJD_SPRITE_ALPHA);
    }
    icon.z -= 1.0f;
    if (selected) {
        TvSettingDrawSprite(0, scale, &icon, NJD_SPRITE_COLOR | NJD_SPRITE_ALPHA);
    } else {
        TvSettingDrawSprite(1, scale, &icon, NJD_SPRITE_COLOR | NJD_SPRITE_ALPHA);
    }
    constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
    LoadConstantAttr();
}

void tvSettingExec(task *tp)
{
    advertise_menu_icon_control_state_menu_icon_control.changed = 0;
    if (advertise_menu_icon_control_state_menu_icon_control.active == 0) {
        advertise_menu_icon_control_state_menu_icon_control.showIcons = 0;
        advertise_menu_icon_control_state_menu_icon_control.rotateIcons = 0;
        advertise_menu_icon_control_state_menu_icon_control.showOverlay = 0;
    }

    advertise_menu_icon_control_state_menu_icon_control.alphaChanged = 0;
    if (advertise_menu_icon_control_state_menu_icon_control.showIcons) {
        if (ApproachAdvertiseFloat(&advertise_menu_icon_draw_state_menu_icon_state.alpha, 1.0f, 1.0f / 30.0f)) {
            advertise_menu_icon_control_state_menu_icon_control.alphaChanged = 1;
        }
    } else {
        if (ApproachAdvertiseFloat(&advertise_menu_icon_draw_state_menu_icon_state.alpha, 0.0f, 1.0f / 30.0f)) {
            advertise_menu_icon_control_state_menu_icon_control.alphaChanged = 1;
        }
    }

    advertise_menu_icon_control_state_menu_icon_control.rotationChanged = 0;
    if (advertise_menu_icon_control_state_menu_icon_control.rotateIcons) {
        if (ApproachAdvertiseInteger(&advertise_menu_icon_draw_state_menu_icon_state.progress, 180, 6)) {
            advertise_menu_icon_control_state_menu_icon_control.rotationChanged = 1;
            TvSettingProjectIcons();
        }
    } else {
        if (ApproachAdvertiseInteger(&advertise_menu_icon_draw_state_menu_icon_state.progress, 0, 6)) {
            advertise_menu_icon_control_state_menu_icon_control.rotationChanged = 1;
            TvSettingProjectIcons();
        }
    }

    advertise_menu_icon_control_state_menu_icon_control.overlayChanged = 0;
    if (advertise_menu_icon_control_state_menu_icon_control.showOverlay) {
        if (ApproachAdvertiseFloat(&advertise_menu_icon_draw_state_menu_icon_state.overlay, 1.0f, 1.0f / 30.0f)) {
            advertise_menu_icon_control_state_menu_icon_control.overlayChanged = 1;
        }
    } else {
        if (ApproachAdvertiseFloat(&advertise_menu_icon_draw_state_menu_icon_state.overlay, 0.0f, 1.0f / 30.0f)) {
            advertise_menu_icon_control_state_menu_icon_control.overlayChanged = 1;
        }
    }

    advertise_menu_icon_control_state_menu_icon_control.changed = advertise_menu_icon_control_state_menu_icon_control.overlayChanged |
                               (advertise_menu_icon_control_state_menu_icon_control.rotationChanged |
                                (advertise_menu_icon_control_state_menu_icon_control.changed | advertise_menu_icon_control_state_menu_icon_control.alphaChanged));
}

void tvSettingExec_Display(task *tp)
{
    f32 scale;
    f32 progress;
    int i;
    int seconds;

    if (advertise_menu_icon_draw_state_menu_icon_state.alpha) {
        SetSplashDrawBrightness(advertise_menu_icon_draw_state_menu_icon_state.alpha);
        DrawAdvertiseSpriteAtDepth(10, &advertise_menu_icon_texture_bank_texture_list, -9000.0f, 1);
        RestoreAdvertiseDrawBrightness();
    }

    if (advertise_menu_icon_draw_state_menu_icon_state.progress) {
        scale = (1.0f / 180.0f) * advertise_menu_icon_draw_state_menu_icon_state.progress;
        for (i = 0; i < 3; ++i) {
            TvSettingDrawOption(i + 2, scale, &advertise_menu_icon_draw_state_menu_icon_state.icons[i].position,
                                advertise_menu_icon_control_state_menu_icon_control.selectionActive * (advertise_menu_icon_control_state_menu_icon_control.selection == i));
        }

        if (advertise_menu_icon_control_state_menu_icon_control.showHelp) {
            struct Vector position = {0.0f, 400.0f, 20.0f};

            switch (advertise_menu_icon_control_state_menu_icon_control.selection) {
            case 0:
                AdvertiseDrawMessage(50, &position, 1.0f);
                position.y -= 32.0f;
                AdvertiseDrawMessage(49, &position, 1.0f);
                position.y -= 32.0f;
                AdvertiseDrawMessage(48, &position, 1.0f);
                break;
            case 1:
                AdvertiseDrawMessage(52, &position, 1.0f);
                position.y -= 32.0f;
                AdvertiseDrawMessage(51, &position, 1.0f);
                break;
            case 2:
                AdvertiseDrawMessage(54, &position, 1.0f);
                position.y -= 32.0f;
                AdvertiseDrawMessage(53, &position, 1.0f);
                break;
            }
        }
    }

    if (advertise_menu_icon_draw_state_menu_icon_state.overlay) {
        SetSplashDrawBrightness(advertise_menu_icon_draw_state_menu_icon_state.overlay);
        DrawAdvertiseSpriteAtDepth(0, &advertise_menu_icon_texture_bank_texture_list, -9000.0f, 0);
        {
            NJS_POINT3 position = {320.0f, 240.0f, -10.0f};

            seconds = advertise_menu_icon_control_state_menu_icon_control.overlayTime / 60;
            if (seconds > 4) {
                seconds = 4;
            } else if (seconds < 0) {
                seconds = 0;
            }
            progress = (1.0f / 30.0f) * (advertise_menu_icon_control_state_menu_icon_control.overlayTime % 60);
            TvSettingDrawSprite(seconds + 8, progress, &position, NJD_SPRITE_COLOR | NJD_SPRITE_ALPHA);
            RestoreAdvertiseDrawBrightness();
        }
    }
}

extern MenuIconState advertise_menu_icon_defaults_menu_icon_state;
extern task *advertise_menu_icon_draw_state_task_pointer;
extern char advertise_menu_icon_defaults_tvsettingexec_name[];
extern char advertise_menu_icon_defaults_tvsetting_name[];

s32 LoadNamedTextureList(const char *archive, NJS_TEXLIST *textures);
s32 njReleaseTextureList(NJS_TEXLIST *textures);

void ReleaseTvSettingTextures(void);

void TvSettingDest(task *tp)
{
    ReleaseTvSettingTextures();
}

void CreateTvSetting(void)
{
    register int i;
    register task *tp;
    unsigned int remaining;
    u8 *cursor;

    // DEV: original bug - the menu icon task installs callbacks through an unchecked allocation.
    tp = CreateElementalTask(IM_TWK, LEV_2, tvSettingExec, advertise_menu_icon_defaults_tvsettingexec_name);
    tp->disp = tvSettingExec_Display;
    tp->dest = TvSettingDest;
    advertise_menu_icon_draw_state_task_pointer = tp;

    cursor = (u8 *)&advertise_menu_icon_control_state_menu_icon_control;
    remaining = sizeof(advertise_menu_icon_control_state_menu_icon_control);
    while (remaining != 0) {
        *cursor = 0;
        ++cursor;
        --remaining;
    }

    advertise_menu_icon_draw_state_menu_icon_state = advertise_menu_icon_defaults_menu_icon_state;
    for (i = 0; i < 13; ++i) {
        advertise_menu_icon_texture_bank_texture_animation_values[i].cx = advertise_menu_icon_texture_bank_texture_animation_values[i].sx / 2;
        advertise_menu_icon_texture_bank_texture_animation_values[i].cy = advertise_menu_icon_texture_bank_texture_animation_values[i].sy / 2;
    }
}

void LoadTvSettingTextures(void)
{
    if (advertise_menu_icon_control_state_menu_icon_control.resourcesLoaded == 0) {
        LoadNamedTextureList(advertise_menu_icon_defaults_tvsetting_name, &advertise_menu_icon_texture_bank_texture_list);
        advertise_menu_icon_control_state_menu_icon_control.resourcesLoaded = 1;
    }
}

void ReleaseTvSettingTextures(void)
{
    if (advertise_menu_icon_control_state_menu_icon_control.resourcesLoaded != 0) {
        njReleaseTextureList(&advertise_menu_icon_texture_bank_texture_list);
        advertise_menu_icon_control_state_menu_icon_control.resourcesLoaded = 0;
    }
}
