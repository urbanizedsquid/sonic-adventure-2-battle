#include "assets/advertiseD/demo_menu_draw.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include <stddef.h>

extern Float advertiseDemoMenuBlinkOpacity[2];

Float advertiseDemoMenuBlinkOpacity[2] = {
ASSET_advertise_demo_menu_draw_float_values
};

#include <include/menu/advertise/demo_menu_draw_state.h>
#include <include/menu/advertise/menu_states_private.h>
#include <include/menu/advertise/menu_framework_api.h>
#include <MAIN/texture_list_load_api.h>

task *AdvertiseDemoMenuDrawTaskPointer;
DemoMenuDrawState AdvertiseDemoMenuDrawDemoMenuDrawState;
char advertise_tgs_title_exec_name[] = {
ASSET_advertise_tgs_title_exec_name
};
char advertise_tgs_title_name[] = {
ASSET_advertise_tgs_title_name
};

void ResetTgsTitle(void);
void ReleaseTgsTitleTextures(void);
s32 njReleaseTextureList(NJS_TEXLIST *list);
extern NJS_POINT3 advertise_multiplayer_menu_scene_and_motion_positions[13];
extern f32 advertiseDemoMenuBlinkOpacity[2];
extern NJS_TEXLIST advertise_demo_menu_texture_bank_texture_list;
extern NJS_TEXANIM advertise_demo_menu_texture_bank_texture_animation_values[];

void SaveConstantAttr(void);
void LoadConstantAttr(void);
void constant_material_set(f32, f32, f32, f32);

void TgsTitleDrawSprite(int frame, f32 scale, NJS_POINT3 *position, int flags)
{
    NJS_SPRITE sprite;

    sprite.tlist = &advertise_demo_menu_texture_bank_texture_list;
    sprite.tanim = advertise_demo_menu_texture_bank_texture_animation_values;
    sprite.sx = scale;
    sprite.sy = scale;
    sprite.p.x = position->x;
    sprite.p.y = position->y;
    sprite.ang = 0;
    SubmitAdvertiseSprite(&sprite, frame, position->z, flags);
}

void tgsTitleExec(task *tp)
{
    advertise_demo_panel_state_demo_panel.busy = 0;
    if (advertise_demo_panel_state_demo_panel.active == 0) {
        advertise_demo_panel_state_demo_panel.visible = 0;
        advertise_demo_panel_state_demo_panel.message = 0;
    }
    AdvertiseDemoMenuDrawDemoMenuDrawState.scroll -= 2;
    if (AdvertiseDemoMenuDrawDemoMenuDrawState.scroll < 0) {
        AdvertiseDemoMenuDrawDemoMenuDrawState.scroll += 1024;
    }
    advertise_demo_panel_state_demo_panel.fading = 0;
    if (advertise_demo_panel_state_demo_panel.visible) {
        if (ApproachAdvertiseFloat(&AdvertiseDemoMenuDrawDemoMenuDrawState.alpha, advertiseDemoMenuBlinkOpacity[advertise_demo_panel_state_demo_panel.blink], 0.033333335f)) {
            advertise_demo_panel_state_demo_panel.fading = 1;
        }
    } else {
        if (ApproachAdvertiseFloat(&AdvertiseDemoMenuDrawDemoMenuDrawState.alpha, 0.0f, 0.033333335f)) {
            advertise_demo_panel_state_demo_panel.fading = 1;
        }
    }
    advertise_demo_panel_state_demo_panel.overlayFading = 0;
    if (advertise_demo_panel_state_demo_panel.message) {
        if (ApproachAdvertiseFloat(&AdvertiseDemoMenuDrawDemoMenuDrawState.overlay, 1.0f, 0.033333335f)) {
            advertise_demo_panel_state_demo_panel.overlayFading = 1;
        }
    } else {
        if (ApproachAdvertiseFloat(&AdvertiseDemoMenuDrawDemoMenuDrawState.overlay, 0.0f, 0.033333335f)) {
            advertise_demo_panel_state_demo_panel.overlayFading = 1;
        }
    }
    advertise_demo_panel_state_demo_panel.busy = advertise_demo_panel_state_demo_panel.fading | advertise_demo_panel_state_demo_panel.overlayFading;
}

void TgsTitleDrawScrollingSprites(void)
{
    NJS_POINT3 position;
    int i;
    for (i = 0; i < 6; ++i) {
        position = *(advertise_multiplayer_menu_scene_and_motion_positions + i + 5);
        position.y += AdvertiseDemoMenuDrawDemoMenuDrawState.scroll;
        if (position.y > 512.0f) {
            position.y -= 1024.0f;
        }
        TgsTitleDrawSprite(i + 5, 1.0f, &position, 34);
    }
}

void tgsTitleExec_Display(task *tp)
{
    if (AdvertiseDemoMenuDrawDemoMenuDrawState.alpha) {
        SetSplashDrawBrightness(1.0f);
        if (advertise_demo_panel_state_demo_panel.selection == 1) {
            if (sa2GameState.stageFrameCount % 60 > 30) {
                TgsTitleDrawSprite(22, 1.0f, &advertise_multiplayer_menu_scene_and_motion_positions[2], 32);
            }
        } else if (advertise_demo_panel_state_demo_panel.selection == 2 || advertise_demo_panel_state_demo_panel.selection == 3) {
            if (advertise_demo_panel_state_demo_panel.selection == 2) {
                TgsTitleDrawSprite(2, 1.0f, &advertise_multiplayer_menu_scene_and_motion_positions[3], 32);
                TgsTitleDrawSprite(3, 1.0f, &advertise_multiplayer_menu_scene_and_motion_positions[4], 32);
            } else {
                TgsTitleDrawSprite(1, 1.0f, &advertise_multiplayer_menu_scene_and_motion_positions[3], 32);
                TgsTitleDrawSprite(4, 1.0f, &advertise_multiplayer_menu_scene_and_motion_positions[4], 32);
            }
        }
        SaveConstantAttr();
        constant_material_set(1.0f, AdvertiseDemoMenuDrawDemoMenuDrawState.alpha, AdvertiseDemoMenuDrawDemoMenuDrawState.alpha, AdvertiseDemoMenuDrawDemoMenuDrawState.alpha);
        TgsTitleDrawScrollingSprites();
        TgsTitleDrawSprite(0, 1.0f, &advertise_multiplayer_menu_scene_and_motion_positions[11], 34);
        TgsTitleDrawSprite(21, 1.0f, &advertise_multiplayer_menu_scene_and_motion_positions[12], 34);
        TgsTitleDrawSprite(19, 1.0f, &advertise_multiplayer_menu_scene_and_motion_positions[0], 34);
        TgsTitleDrawSprite(20, 1.0f, &advertise_multiplayer_menu_scene_and_motion_positions[1], 34);
        constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
        LoadConstantAttr();
    }
    if (AdvertiseDemoMenuDrawDemoMenuDrawState.overlay) {
        SetSplashDrawBrightness(AdvertiseDemoMenuDrawDemoMenuDrawState.overlay);
        DrawAdvertiseSpriteAtDepth(12, &advertise_demo_menu_texture_bank_texture_list, -10000.0f, 0);
        RestoreAdvertiseDrawBrightness();
    }
}

void TgsTitleDest(task *tp) { ReleaseTgsTitleTextures(); }

void CreateTgsTitle(void)
{
    int i;
    register task *tp;
    tp = CreateElementalTask(IM_TWK, LEV_2, tgsTitleExec, advertise_tgs_title_exec_name);
    tp->disp = tgsTitleExec_Display;
    tp->dest = TgsTitleDest;
    AdvertiseDemoMenuDrawTaskPointer = tp;
    {
        unsigned int remaining;
        unsigned char *cursor;
        cursor = (unsigned char *)&advertise_demo_panel_state_demo_panel;
        remaining = sizeof(advertise_demo_panel_state_demo_panel);
        while (remaining != 0) {
            *cursor = 0;
            ++cursor;
            --remaining;
        }
    }
    for (i = 19; i <= 20; ++i) {
        advertise_demo_menu_texture_bank_texture_animation_values[i].sx = 256;
        advertise_demo_menu_texture_bank_texture_animation_values[i].sy = 256;
        advertise_demo_menu_texture_bank_texture_animation_values[i].u2 = 256;
        advertise_demo_menu_texture_bank_texture_animation_values[i].v2 = 256;
    }
    for (i = 5; i <= 10; ++i) {
        switch (i) {
        case 5:
        case 8:
            advertise_demo_menu_texture_bank_texture_animation_values[i].sx = 512;
            advertise_demo_menu_texture_bank_texture_animation_values[i].sy = 512;
            break;
        default:
            advertise_demo_menu_texture_bank_texture_animation_values[i].sx = 128;
            advertise_demo_menu_texture_bank_texture_animation_values[i].sy = 256;
            break;
        }
        advertise_demo_menu_texture_bank_texture_animation_values[i].u2 = 256;
        advertise_demo_menu_texture_bank_texture_animation_values[i].v2 = 256;
    }
    ResetTgsTitle();
}

void ResetTgsTitle(void)
{
    unsigned int remaining;
    unsigned char *cursor;
    int loaded;
    loaded = advertise_demo_panel_state_demo_panel.resourcesLoaded;
    cursor = (unsigned char *)&advertise_demo_panel_state_demo_panel;
    remaining = sizeof(advertise_demo_panel_state_demo_panel);
    while (remaining != 0) {
        *cursor = 0;
        ++cursor;
        --remaining;
    }
    AdvertiseDemoMenuDrawDemoMenuDrawState = advertise_multiplayer_menu_scene_and_motion_demo_menu_draw_state;
    advertise_demo_panel_state_demo_panel.resourcesLoaded = loaded;
}

void LoadTgsTitleTextures(void)
{
    if (advertise_demo_panel_state_demo_panel.resourcesLoaded == 0) {
        LoadNamedTextureList(advertise_tgs_title_name, &advertise_demo_menu_texture_bank_texture_list);
        advertise_demo_panel_state_demo_panel.resourcesLoaded = 1;
    }
}

void ReleaseTgsTitleTextures(void)
{
    if (advertise_demo_panel_state_demo_panel.resourcesLoaded != 0) {
        njReleaseTextureList(&advertise_demo_menu_texture_bank_texture_list);
        advertise_demo_panel_state_demo_panel.resourcesLoaded = 0;
    }
}
