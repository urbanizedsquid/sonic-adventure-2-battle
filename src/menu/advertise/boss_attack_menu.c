#include "assets/advertiseD/boss_attack_menu.inc"
/** Boss Attack selection panel, including its fade, record times and texture lifetime. */
#include <include/menu/advertise/ring_menu_context.h>
#include <include/menu/advertise/boss_attack_panel.h>
#include <MAIN/save_payload_gc.h>
#include <MAIN/texture_list_load_api.h>

NJS_POINT3 AdvertiseBossAttackMenuPositions = {
ASSET_AdvertiseBossAttackMenuPositions
};
BossAttackDraw AdvertiseBossAttackMenuBossAttackDraw = {
ASSET_AdvertiseBossAttackMenuBossAttackDraw
};
extern MenuTextures bossAttackMenuFramePairs[3];
extern f32 bossAttackMenuListX;
extern f32 bossAttackMenuListY;
extern f32 bossAttackMenuListRowStep;
extern f32 bossAttackMenuRecordTimeX;
extern f32 bossAttackMenuRecordTimeY;
extern f32 bossAttackMenuRecordTimeRowStep;
extern f32 bossAttackMenuRecordDigitScale;
extern f32 bossAttackMenuClearBadgeX;
extern f32 bossAttackMenuClearBadgeY;
extern NJS_TEXLIST advertise_boss_attack_texture_bank_texture_list;
extern NJS_TEXANIM advertise_boss_attack_texture_bank_texture_animation_values[13];
extern char bossAttackMenuTaskName[];
extern char advertise_boss_attack_name[];
void AdvertiseDrawDigitSprite(int, f32, NJS_POINT3 *, int);
void AdvertiseDrawRecordTime(NJS_POINT3 *, s8 *, f32);
s32 njReleaseTextureList(NJS_TEXLIST *);
void ResetBossAttackMenu(void);
void ReleaseBossAttackTextures(void);

void BossAttackDrawSprite(int frame, f32 scale, NJS_POINT3 *position, int flags)
{
    NJS_SPRITE sprite;

    sprite.tlist = &advertise_boss_attack_texture_bank_texture_list;
    sprite.tanim = advertise_boss_attack_texture_bank_texture_animation_values;
    sprite.sx = scale;
    sprite.sy = scale;
    sprite.p.x = position->x;
    sprite.p.y = position->y;
    sprite.ang = 0;
    SubmitAdvertiseSprite(&sprite, frame, position->z, flags);
}
/** Fades the Boss Attack panel toward its requested visibility. */
void bossAttackExec(task *tp)
{
    advertise_boss_attack_menu_state_boss_attack_panel.fading = 0;
    if (advertise_boss_attack_menu_state_boss_attack_panel.active) {
        if (ApproachAdvertiseFloat(&advertise_boss_attack_menu_state_boss_attack_draw.opacity, 1.0f, 0.033333335f)) {
            advertise_boss_attack_menu_state_boss_attack_panel.fading = 1;
        }
    } else {
        if (ApproachAdvertiseFloat(&advertise_boss_attack_menu_state_boss_attack_draw.opacity, 0.0f, 0.033333335f)) {
            advertise_boss_attack_menu_state_boss_attack_panel.fading = 1;
        }
    }
}
/** Draws the Boss Attack choices and the saved time for the highlighted entry. */
void bossAttackExec_Display(task *tp)
{
    SpriteDescriptor batch;
    NJS_POINT3 position;
    MenuScroll context;
    MenuLabels draw;
    s8 timeParts[3];
    int i;
    int j;
    position.x = 100.0f;
    position.y = 50.0f;
    position.z = -100.0f;
    if (advertise_boss_attack_menu_state_boss_attack_draw.opacity) {
        SetSplashDrawBrightness(advertise_boss_attack_menu_state_boss_attack_draw.opacity);
        batch.frames = advertise_boss_attack_texture_bank_texture_animation_values;
        batch.first = 1;
        batch.count = 3;
        batch.position = &position;
        batch.draw = BossAttackDrawSprite;
        AdvertiseDrawSpriteRow(&batch);
        if (workingSavePayload.progress.flgBoss[6]) {
            bossAttackMenuFramePairs[0].selected = 7;
        } else {
            bossAttackMenuFramePairs[0].selected = 4;
        }
        if (workingSavePayload.progress.flgBoss[7]) {
            bossAttackMenuFramePairs[1].selected = 8;
        } else {
            bossAttackMenuFramePairs[1].selected = 5;
        }
        context.top = bossAttackRecordScrollTop;
        context.row = &advertise_boss_attack_menu_state_boss_attack_panel.selected;
        if (workingSavePayload.progress.flgBoss[8]) {
            context.visibleRows = 3;
        } else {
            context.visibleRows = 2;
        }
        draw.textures = bossAttackMenuFramePairs;
        draw.count = context.visibleRows;
        draw.selectedOverlay = 11;
        draw.unselectedOverlay = 12;
        draw.languageStride = 0;
        draw.origin.x = bossAttackMenuListX;
        draw.origin.y = bossAttackMenuListY;
        draw.origin.z = -90.0f;
        draw.spacing.x = 0.0f;
        draw.spacing.y = bossAttackMenuListRowStep;
        draw.spacing.z = 0.0f;
        draw.draw = BossAttackDrawSprite;
        AdvertiseDrawScrollLabels(&draw, &context, 1.0f);
        position.x = 450.0f;
        position.y = 260.0f;
        position.z = -100.0f;
        BossAttackDrawSprite(0, 1.0f, &position, 34);
        position.x = bossAttackMenuRecordTimeX;
        position.y = bossAttackMenuRecordTimeY;
        position.z = -90.0f;
        for (i = 0; i < 3; ++i) {
            timeParts[0] =
                workingSavePayload.records.extraTime[advertise_boss_attack_menu_state_boss_attack_panel.selected].best[0][i].time.minutes;
            timeParts[1] =
                workingSavePayload.records.extraTime[advertise_boss_attack_menu_state_boss_attack_panel.selected].best[0][i].time.seconds;
            timeParts[2] = workingSavePayload.records.extraTime[advertise_boss_attack_menu_state_boss_attack_panel.selected]
                               .best[0][i]
                               .time.centiseconds;
            AdvertiseDrawRecordTime(&position, timeParts, bossAttackMenuRecordDigitScale);
            position.y += bossAttackMenuRecordTimeRowStep;
        }
        position.x = bossAttackMenuClearBadgeX;
        position.y = bossAttackMenuClearBadgeY;
        position.z = 90.0f;
        for (j = 0; j < 3; ++j) {
            if (workingSavePayload.records.extraTime[advertise_boss_attack_menu_state_boss_attack_panel.selected].ranks[0]) {
                AdvertiseDrawDigitSprite(13, 1.0f, &position, 34);
            }
        }
    }
    if (advertise_boss_attack_menu_state_boss_attack_draw.opacity > 0.98f) {
        AdvertiseDrawMessage(70, (struct Vector *)&AdvertiseBossAttackMenuPositions, 1.0f);
    }
}

void BossAttackMenuDest(task *tp) { ReleaseBossAttackTextures(); }

void CreateBossAttackMenu(void)
{
    register int i;
    register task *tp;
    // DEV: original bug - the boss menu installs callbacks through an unchecked task allocation.
    tp = CreateElementalTask(2, 2, bossAttackExec, bossAttackMenuTaskName);
    tp->disp = bossAttackExec_Display;
    tp->dest = BossAttackMenuDest;
    advertise_boss_attack_menu_state_task_pointer = tp;
    {
        u8 *cursor = (u8 *)&advertise_boss_attack_menu_state_boss_attack_panel;
        u32 remaining = sizeof(advertise_boss_attack_menu_state_boss_attack_panel);
        while (remaining != 0) {
            *cursor++ = 0;
            --remaining;
        }
    }
    ResetBossAttackMenu();
    for (i = 0; i < 13; ++i) {
        advertise_boss_attack_texture_bank_texture_animation_values[i].cx = advertise_boss_attack_texture_bank_texture_animation_values[i].sx / 2;
        advertise_boss_attack_texture_bank_texture_animation_values[i].cy = advertise_boss_attack_texture_bank_texture_animation_values[i].sy / 2;
    }
}
/** Resets the panel state while preserving ownership of loaded textures. */
void ResetBossAttackMenu(void)
{
    unsigned int remaining;
    unsigned char *cursor;
    int loaded;
    loaded = advertise_boss_attack_menu_state_boss_attack_panel.texturesLoaded;
    cursor = (unsigned char *)&advertise_boss_attack_menu_state_boss_attack_panel;
    remaining = sizeof(advertise_boss_attack_menu_state_boss_attack_panel);
    while (remaining != 0) {
        *cursor = 0;
        ++cursor;
        --remaining;
    }
    advertise_boss_attack_menu_state_boss_attack_draw = AdvertiseBossAttackMenuBossAttackDraw;
    advertise_boss_attack_menu_state_boss_attack_panel.texturesLoaded = loaded;
}

void LoadBossAttackTextures(void)
{
    if (advertise_boss_attack_menu_state_boss_attack_panel.texturesLoaded == 0) {
        LoadNamedTextureList(advertise_boss_attack_name, &advertise_boss_attack_texture_bank_texture_list);
        advertise_boss_attack_menu_state_boss_attack_panel.texturesLoaded = 1;
    }
}

void ReleaseBossAttackTextures(void)
{
    if (advertise_boss_attack_menu_state_boss_attack_panel.texturesLoaded != 0) {
        njReleaseTextureList(&advertise_boss_attack_texture_bank_texture_list);
        advertise_boss_attack_menu_state_boss_attack_panel.texturesLoaded = 0;
    }
}

#include <include/menu/advertise/menu_framework_api.h>
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include <stddef.h>

extern Float bossAttackMenuListX;
extern Float bossAttackMenuListY;
extern Float bossAttackMenuListRowStep;
extern Float bossAttackMenuRecordTimeX;
extern Float bossAttackMenuRecordTimeY;
extern Float bossAttackMenuRecordTimeRowStep;
extern Float bossAttackMenuRecordDigitScale;
extern Float bossAttackMenuClearBadgeX;
extern Float bossAttackMenuClearBadgeY;

Float bossAttackMenuListX =
ASSET_advertise_boss_attack_menu_float_value_01
;

Float bossAttackMenuListY =
ASSET_advertise_boss_attack_menu_float_value_02
;

Float bossAttackMenuListRowStep =
ASSET_advertise_boss_attack_menu_float_value_03
;

Float bossAttackMenuRecordTimeX =
ASSET_advertise_boss_attack_menu_float_value_04
;

Float bossAttackMenuRecordTimeY =
ASSET_advertise_boss_attack_menu_float_value_05
;

Float bossAttackMenuRecordTimeRowStep =
ASSET_advertise_boss_attack_menu_float_value_06
;

Float bossAttackMenuRecordDigitScale =
ASSET_advertise_boss_attack_menu_float_value_07
;

Float bossAttackMenuClearBadgeX =
ASSET_advertise_boss_attack_menu_float_value_08
;

Float bossAttackMenuClearBadgeY =
ASSET_advertise_boss_attack_menu_float_value_09
;

MenuTextures bossAttackMenuFramePairs[3] = {
ASSET_advertise_boss_attack_menu_signed_word_values
};

char bossAttackMenuTaskName[] = {
ASSET_advertise_boss_attack_menu_bossattackexec_name
};
#include "src/menu/advertise/assets/boss_attack_archive_name.inc"

#include "src/menu/advertise/assets/boss_attack_texture_bank.inc"
