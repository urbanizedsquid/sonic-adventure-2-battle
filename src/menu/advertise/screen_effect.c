#include "assets/advertiseD/screen_effect.inc"

#include <include/menu/advertise/screen_effect.h>
#include <include/menu/advertise/menu_framework_api.h>
#include <samt/sonic/task.h>
#include <samt/ninja/njdraw.h>

/* The second archive row contains the localized BG_*_e textures. */
#define SCREEN_EFFECT_ENGLISH_ARCHIVES ((s8)sa2GameState.regionRenderAndRumbleBytes[0] > 0)
#define SCREEN_EFFECT_THEME ((s8)sa2GameState.cardAndMenuOptionBytes[1])

typedef struct ScreenEffectState {
    float opacity;
    int selected;
} ScreenEffectState;

typedef struct ScreenEffectArchive {
    const char *path;
    NJS_TEXLIST *textures;
} ScreenEffectArchive;

typedef struct ScreenEffectPosition {
    s16 x;
    s16 y;
} ScreenEffectPosition;

size_assert(ScreenEffectState, 8);
size_assert(ScreenEffectArchive, 8);
size_assert(ScreenEffectPosition, 4);

MenuRecord14 advertise_menu_state_pointer_table_menu_record14 ATTRIBUTE_ALIGN(8);
task *AdvertiseScreenEffectTaskPointer;
ScreenEffectState AdvertiseScreenEffectScreenEffectState_01;

s32 LoadNamedTextureList(const char *, NJS_TEXLIST *);
s32 njReleaseTextureList(NJS_TEXLIST *);
void gjDrawScreenBillboard(const NJS_SPRITE *, s32, f32, u32);
void ReleaseScreenEffectTextures(void);
void ResetScreenEffect(void);

extern NJS_TEXLIST defaultMenuBackgroundTextureList;
extern NJS_TEXLIST shadowMenuBackgroundTextureList;
extern NJS_TEXLIST rougeMenuBackgroundTextureList;
extern NJS_TEXLIST eggmanMenuBackgroundTextureList;
extern NJS_TEXLIST mariaMenuBackgroundTextureList;
extern NJS_TEXLIST secretaryMenuBackgroundTextureList;
extern NJS_TEXLIST omochaoMenuBackgroundTextureList;
extern NJS_TEXLIST amyMenuBackgroundTextureList;
extern NJS_TEXLIST tailsMenuBackgroundTextureList;
extern NJS_TEXLIST knucklesMenuBackgroundTextureList;
extern NJS_TEXLIST sonicMenuBackgroundTextureList;

ScreenEffectState AdvertiseScreenEffectScreenEffectState_02 = {
ASSET_AdvertiseScreenEffectScreenEffectState_02
};
char advertise_bg_default_name[] ATTRIBUTE_ALIGN(4) = "BG_default";
char advertise_bg_shadow_name[] ATTRIBUTE_ALIGN(4) = "BG_shadow";
char advertise_bg_rouge_name[] ATTRIBUTE_ALIGN(4) = "BG_rouge";
char advertise_bg_eggman_name[] ATTRIBUTE_ALIGN(4) = "BG_eggman";
char advertise_bg_maria_name[] ATTRIBUTE_ALIGN(4) = "BG_maria";
char advertise_bg_secretary_name[] ATTRIBUTE_ALIGN(4) = "BG_secretary";
char advertise_bg_omochao_name[] ATTRIBUTE_ALIGN(4) = "BG_omochao";
char advertise_bg_amy_name[] ATTRIBUTE_ALIGN(4) = "BG_amy";
char advertise_bg_tails_name[] ATTRIBUTE_ALIGN(4) = "BG_tails";
char advertise_bg_knuckles_name[] ATTRIBUTE_ALIGN(4) = "BG_knuckles";
char advertise_bg_sonic_name[] ATTRIBUTE_ALIGN(4) = "BG_sonic";
char advertise_bg_default_e_name[] ATTRIBUTE_ALIGN(4) = "BG_default_e";
char advertise_bg_shadow_e_name[] ATTRIBUTE_ALIGN(4) = "BG_shadow_e";
char advertise_bg_rouge_e_name[] ATTRIBUTE_ALIGN(4) = "BG_rouge_e";
char advertise_bg_eggman_e_name[] ATTRIBUTE_ALIGN(4) = "BG_eggman_e";
char advertise_bg_maria_e_name[] ATTRIBUTE_ALIGN(4) = "BG_maria_e";
char advertise_bg_secretary_e_name[] ATTRIBUTE_ALIGN(4) = "BG_secretary_e";
char advertise_bg_omochao_e_name[] ATTRIBUTE_ALIGN(4) = "BG_omochao_e";
char advertise_bg_amy_e_name[] ATTRIBUTE_ALIGN(4) = "BG_amy_e";
char advertise_bg_tails_e_name[] ATTRIBUTE_ALIGN(4) = "BG_tails_e";
char advertise_bg_knuckles_e_name[] ATTRIBUTE_ALIGN(4) = "BG_knuckles_e";
char advertise_bg_sonic_e_name[] ATTRIBUTE_ALIGN(4) = "BG_sonic_e";

ScreenEffectArchive advertise_screen_effect_change_theme_pointer_table[2][11] = {
    {
        {advertise_bg_default_name, &defaultMenuBackgroundTextureList},
        {advertise_bg_shadow_name, &shadowMenuBackgroundTextureList},
        {advertise_bg_rouge_name, &rougeMenuBackgroundTextureList},
        {advertise_bg_eggman_name, &eggmanMenuBackgroundTextureList},
        {advertise_bg_maria_name, &mariaMenuBackgroundTextureList},
        {advertise_bg_secretary_name, &secretaryMenuBackgroundTextureList},
        {advertise_bg_omochao_name, &omochaoMenuBackgroundTextureList},
        {advertise_bg_amy_name, &amyMenuBackgroundTextureList},
        {advertise_bg_tails_name, &tailsMenuBackgroundTextureList},
        {advertise_bg_knuckles_name, &knucklesMenuBackgroundTextureList},
        {advertise_bg_sonic_name, &sonicMenuBackgroundTextureList},
    },
    {
        {advertise_bg_default_e_name, &defaultMenuBackgroundTextureList},
        {advertise_bg_shadow_e_name, &shadowMenuBackgroundTextureList},
        {advertise_bg_rouge_e_name, &rougeMenuBackgroundTextureList},
        {advertise_bg_eggman_e_name, &eggmanMenuBackgroundTextureList},
        {advertise_bg_maria_e_name, &mariaMenuBackgroundTextureList},
        {advertise_bg_secretary_e_name, &secretaryMenuBackgroundTextureList},
        {advertise_bg_omochao_e_name, &omochaoMenuBackgroundTextureList},
        {advertise_bg_amy_e_name, &amyMenuBackgroundTextureList},
        {advertise_bg_tails_e_name, &tailsMenuBackgroundTextureList},
        {advertise_bg_knuckles_e_name, &knucklesMenuBackgroundTextureList},
        {advertise_bg_sonic_e_name, &sonicMenuBackgroundTextureList},
    },
};
ScreenEffectPosition AdvertiseScreenEffectScreenEffectPositionValues[8] = {
ASSET_AdvertiseScreenEffectScreenEffectPositionValues
};
char advertise_screen_effect_exec_name[] ATTRIBUTE_ALIGN(4) = "screenEffectExec";

void ScreenEffectChangeTheme(void)
{
    if (AdvertiseScreenEffectScreenEffectState_01.selected != SCREEN_EFFECT_THEME) {
        if (AdvertiseScreenEffectScreenEffectState_01.selected >= 0) {
            njReleaseTextureList(
                advertise_screen_effect_change_theme_pointer_table[SCREEN_EFFECT_ENGLISH_ARCHIVES][AdvertiseScreenEffectScreenEffectState_01.selected].textures);
        }
        // DEV: original bug - a failed archive load leaves the theme selected and its caller marks resources loaded.
        AdvertiseScreenEffectScreenEffectState_01.selected = SCREEN_EFFECT_THEME;
        LoadNamedTextureList(advertise_screen_effect_change_theme_pointer_table[SCREEN_EFFECT_ENGLISH_ARCHIVES][AdvertiseScreenEffectScreenEffectState_01.selected].path,
            advertise_screen_effect_change_theme_pointer_table[SCREEN_EFFECT_ENGLISH_ARCHIVES][AdvertiseScreenEffectScreenEffectState_01.selected].textures);
    }
}

void ScreenEffectReleaseTheme(void)
{
    if (AdvertiseScreenEffectScreenEffectState_01.selected >= 0) {
        njReleaseTextureList(advertise_screen_effect_change_theme_pointer_table[SCREEN_EFFECT_ENGLISH_ARCHIVES][AdvertiseScreenEffectScreenEffectState_01.selected].textures);
        AdvertiseScreenEffectScreenEffectState_01.selected = -1;
    }
}

void screenEffectExec(task *tp)
{
    advertise_menu_state_pointer_table_menu_record14.busy = 0;
    if (advertise_menu_state_pointer_table_menu_record14.active) {
        if (ApproachAdvertiseFloat(&AdvertiseScreenEffectScreenEffectState_01.opacity, 1.0f, 1.0f / 30.0f)) {
            advertise_menu_state_pointer_table_menu_record14.busy = 1;
        }
    } else {
        if (ApproachAdvertiseFloat(&AdvertiseScreenEffectScreenEffectState_01.opacity, 0.0f, 1.0f / 30.0f)) {
            advertise_menu_state_pointer_table_menu_record14.busy = 1;
        }
    }
}

void screenEffectExec_Display(task *tp)
{
    NJS_TEXANIM descriptor;
    NJS_SPRITE request;
    int i;
    if (AdvertiseScreenEffectScreenEffectState_01.opacity) {
        SetSplashDrawBrightness(AdvertiseScreenEffectScreenEffectState_01.opacity);
        for (i = 0; i < 8; ++i) {
            if (i < 4) {
                descriptor.sx = 256;
                descriptor.sy = 256;
            } else {
                descriptor.sx = 128;
                descriptor.sy = 128;
            }
            descriptor.cx = 0;
            descriptor.cy = 0;
            descriptor.u1 = 0;
            descriptor.v1 = 0;
            descriptor.u2 = 256;
            descriptor.v2 = 256;
            descriptor.texid = i;
            request.tlist =
                advertise_screen_effect_change_theme_pointer_table[SCREEN_EFFECT_ENGLISH_ARCHIVES][AdvertiseScreenEffectScreenEffectState_01.selected].textures;
            request.tanim = &descriptor;
            request.ang = 0;
            request.sx = 1.0f;
            request.sy = 1.0f;
            request.p.x = AdvertiseScreenEffectScreenEffectPositionValues[i].x;
            request.p.y = AdvertiseScreenEffectScreenEffectPositionValues[i].y;
            gjDrawScreenBillboard(&request, 0, -12000.0f, NJD_SPRITE_ALPHA | NJD_SPRITE_COLOR);
        }
        RestoreAdvertiseDrawBrightness();
    }
}

void ScreenEffectDest(task *tp) { ReleaseScreenEffectTextures(); }

void CreateScreenEffect(void)
{
    register task *tp;
    u32 count;
    tp = CreateElementalTask(2, LEV_2, screenEffectExec, advertise_screen_effect_exec_name);
    // DEV: original bug - display and destructor callbacks are stored through an unchecked task allocation.
    tp->disp = screenEffectExec_Display;
    tp->dest = ScreenEffectDest;
    AdvertiseScreenEffectTaskPointer = tp;
    {
        unsigned char *cursor = (unsigned char *)&advertise_menu_state_pointer_table_menu_record14;
        count = sizeof(advertise_menu_state_pointer_table_menu_record14);
        while (count) {
            *cursor = 0;
            cursor++;
            count--;
        }
    }
    ResetScreenEffect();
}

void ResetScreenEffect(void)
{
    int loaded = advertise_menu_state_pointer_table_menu_record14.resourcesLoaded;
    {
        u32 count;
        unsigned char *cursor = (unsigned char *)&advertise_menu_state_pointer_table_menu_record14;
        count = sizeof(advertise_menu_state_pointer_table_menu_record14);
        while (count) {
            *cursor = 0;
            cursor++;
            count--;
        }
    }
    AdvertiseScreenEffectScreenEffectState_01 = AdvertiseScreenEffectScreenEffectState_02;
    advertise_menu_state_pointer_table_menu_record14.resourcesLoaded = loaded;
}

void LoadScreenEffectTextures(void)
{
    if (!advertise_menu_state_pointer_table_menu_record14.resourcesLoaded) {
        ScreenEffectChangeTheme();
        advertise_menu_state_pointer_table_menu_record14.resourcesLoaded = 1;
    }
}

void ReleaseScreenEffectTextures(void)
{
    if (advertise_menu_state_pointer_table_menu_record14.resourcesLoaded) {
        ScreenEffectReleaseTheme();
        advertise_menu_state_pointer_table_menu_record14.resourcesLoaded = 0;
    }
}
