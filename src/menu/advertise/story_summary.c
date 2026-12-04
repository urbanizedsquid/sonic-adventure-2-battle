/** The story recap chooses a progress-dependent page and scrolls its localized text over a backdrop. */
#include <include/menu/advertise/menu_framework_api.h>
#include <include/menu/advertise/title_scroll_resources.h>
#include <MAIN/texture_list_load_api.h>
#include <MAIN/game_state.h>
#include <MAIN/message_widgets.h>
typedef struct {
    f32 opacity;
    f32 offset;
    s32 initialThreshold;
} TitleScrollFade;
size_assert(TitleScrollFade, 0xC);

typedef struct TitleScrollState {
    s32 visible;
    s32 scrolling;
    s32 fadeDone;
    s32 texturesLoaded;
    s32 background;
    s32 page;
    s32 finished;
} TitleScrollState;
size_assert(TitleScrollState, 0x1C);

static_assert(offsetof(Sa2GameState, subtitleLanguage) == 0x12);

typedef struct {
    f32 xyz[3];
} TitleScrollPosition;
size_assert(TitleScrollPosition, 12);
extern TitleScrollFade AdvertiseStorySummaryTitleScrollFade;
extern MENU_TEXT *AdvertiseStorySummaryMenuTextValuesPointer[10];
extern TitleScrollState AdvertiseStorySummaryTitleScrollState;
extern PageRecord storySummaryPages[50];

extern task *AdvertiseStorySummaryTaskPointer;
extern const TitleScrollFade advertise_menu_setting_and_texanim_menu_setting;
extern const char advertise_menu_setting_and_texanim_arasujiexec_name[];

TitleScrollState AdvertiseStorySummaryTitleScrollState;
MENU_TEXT *AdvertiseStorySummaryMenuTextValuesPointer[10];
task *AdvertiseStorySummaryTaskPointer;
TitleScrollFade AdvertiseStorySummaryTitleScrollFade;

MENU_TEXT *AdvertiseCreateMessageWindow(s32 textId);
void ResetArasuji(void);
void ReleaseArasujiBackground(void);
void voice_play_priority_2(s32 index);
void __njColorBlendingMode(int target, int mode);
/** Create only the missing text windows for the selected recap page. */
void ArasujiLoadPageMessages(s32 page)
{
    s32 i;
    for (i = 0; i < storySummaryPages[page].count; ++i) {
        if (AdvertiseStorySummaryMenuTextValuesPointer[i] == NULL) {
            AdvertiseStorySummaryMenuTextValuesPointer[i] = AdvertiseCreateMessageWindow(storySummaryPages[page].resources[i].textId);
        }
    }
}

void ArasujiReleasePageMessages(void)
{
    s32 i;
    for (i = 0; i < (s32)ARYLEN(AdvertiseStorySummaryMenuTextValuesPointer); ++i) {
        if (AdvertiseStorySummaryMenuTextValuesPointer[i]) {
            FreeMessageTextWindow(AdvertiseStorySummaryMenuTextValuesPointer[i]);
            AdvertiseStorySummaryMenuTextValuesPointer[i] = NULL;
        }
    }
}
/** Fade the recap backdrop and keep text windows alive while the recap scrolls. */
void arasujiExec(task *tp)
{
    AdvertiseStorySummaryTitleScrollState.fadeDone = 0;
    if (AdvertiseStorySummaryTitleScrollState.visible) {
        if (ApproachAdvertiseFloat(&AdvertiseStorySummaryTitleScrollFade.opacity, 1.0f, 0.033333335f)) {
            AdvertiseStorySummaryTitleScrollState.fadeDone = 1;
        }
    } else {
        if (ApproachAdvertiseFloat(&AdvertiseStorySummaryTitleScrollFade.opacity, 0.0f, 0.033333335f)) {
            AdvertiseStorySummaryTitleScrollState.fadeDone = 1;
        }
    }

    if (AdvertiseStorySummaryTitleScrollState.scrolling) {
        AdvertiseStorySummaryTitleScrollFade.offset -= 1.0f;
        ArasujiLoadPageMessages(AdvertiseStorySummaryTitleScrollState.page);
    } else {
        AdvertiseStorySummaryTitleScrollFade.offset = 0.0f;
        ArasujiReleasePageMessages();
        AdvertiseStorySummaryTitleScrollState.finished = 0;
    }
}
/** Draw the localized recap and cue each voice line as its text passes the trigger height. */
void arasujiExec_Display(task *tp)
{
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    if (AdvertiseStorySummaryTitleScrollFade.opacity) {
        SetSplashDrawBrightness(AdvertiseStorySummaryTitleScrollFade.opacity);
        DrawAdvertiseSpriteAtDepth(0, advertise_arasuji_exec_display_pointer_table[AdvertiseStorySummaryTitleScrollState.background].textures, -8000.0f, 4);
        RestoreAdvertiseDrawBrightness();
    }

    if (AdvertiseStorySummaryTitleScrollState.scrolling) {
        TitleScrollPosition position = {{20.0f, 480.0f, -100.0f}};
        f32 y = position.xyz[1] + AdvertiseStorySummaryTitleScrollFade.offset;
        s32 i;

        for (i = 0; i < storySummaryPages[AdvertiseStorySummaryTitleScrollState.page].count; ++i) {
            position.xyz[1] = y + storySummaryPages[AdvertiseStorySummaryTitleScrollState.page]
                                      .resources[i].languageHeights[sa2GameState.subtitleLanguage];
            DrawMessageTextAt(AdvertiseStorySummaryMenuTextValuesPointer[i], position.xyz, 1.0f);
            if (position.xyz[1] < 360.0f && position.xyz[1] >= 359.0f) {
                voice_play_priority_2(storySummaryPages[AdvertiseStorySummaryTitleScrollState.page].resources[i].voiceCue);
            }
        }

        if (position.xyz[1] < -120.0f) {
            AdvertiseStorySummaryTitleScrollState.finished = 1;
        }
    }
}

void arasujiExec_Destroy(task *tp)
{
    ReleaseArasujiBackground();
    ArasujiReleasePageMessages();
}

void CreateArasuji(void)
{
    register task *tp;
    u32 stateBytes;
    u32 textBytes;

    // DEV: original bug - the title scroll installs callbacks through an unchecked task allocation.
    tp = CreateElementalTask(2, 2, arasujiExec, advertise_menu_setting_and_texanim_arasujiexec_name);
    tp->disp = arasujiExec_Display;
    tp->dest = arasujiExec_Destroy;
    AdvertiseStorySummaryTaskPointer = tp;

    {
        u8 *state = (u8 *)&AdvertiseStorySummaryTitleScrollState;
        stateBytes = sizeof(AdvertiseStorySummaryTitleScrollState);
        while (stateBytes != 0) {
            *state++ = 0;
            --stateBytes;
        }
    }
    ResetArasuji();
    {
        u8 *text = (u8 *)AdvertiseStorySummaryMenuTextValuesPointer;
        textBytes = sizeof(AdvertiseStorySummaryMenuTextValuesPointer);
        while (textBytes != 0) {
            *text++ = 0;
            --textBytes;
        }
    }
}
/** Clear recap playback state while preserving ownership of the loaded backdrop. */
void ResetArasuji(void)
{
    s32 loaded = AdvertiseStorySummaryTitleScrollState.texturesLoaded;
    u8 *cursor = (u8 *)&AdvertiseStorySummaryTitleScrollState;
    u32 count = sizeof(AdvertiseStorySummaryTitleScrollState);

    while (count != 0) {
        *cursor++ = 0;
        --count;
    }
    AdvertiseStorySummaryTitleScrollFade = advertise_menu_setting_and_texanim_menu_setting;
    AdvertiseStorySummaryTitleScrollState.texturesLoaded = loaded;
}

void LoadArasujiBackground(void)
{
    if (!AdvertiseStorySummaryTitleScrollState.texturesLoaded) {
        LoadNamedTextureList(advertise_arasuji_exec_display_pointer_table[AdvertiseStorySummaryTitleScrollState.background].filename,
                             advertise_arasuji_exec_display_pointer_table[AdvertiseStorySummaryTitleScrollState.background].textures);
        AdvertiseStorySummaryTitleScrollState.texturesLoaded = 1;
    }
}

void ReleaseArasujiBackground(void)
{
    if (AdvertiseStorySummaryTitleScrollState.texturesLoaded) {
        njReleaseTextureList(advertise_arasuji_exec_display_pointer_table[AdvertiseStorySummaryTitleScrollState.background].textures);
        AdvertiseStorySummaryTitleScrollState.texturesLoaded = 0;
    }
}

/** Pick the latest recap the chosen story save has unlocked and select its backdrop. */
void ArasujiSelectPage(s32 category, s32 threshold)
{
    s32 i = 0;
    s32 selected;

    if (threshold != 0) {
        AdvertiseStorySummaryTitleScrollFade.initialThreshold = 0;
    } else {
        AdvertiseStorySummaryTitleScrollFade.initialThreshold = 1;
    }

    switch (category) {
    case 0:
        selected = 0;
        break;
    case 1:
        selected = 24;
        break;
    case 2:
        selected = 46;
        break;
    }

    for (i = selected; storySummaryPages[i].category >= 0; ++i) {
        if (category == storySummaryPages[i].category &&
            storySummaryPages[i].threshold <= threshold) {
            selected = i;
        }
    }
    AdvertiseStorySummaryTitleScrollState.page = selected;
    AdvertiseStorySummaryTitleScrollState.background = storySummaryPages[selected].texture;
    if (selected == 46) {
        AdvertiseStorySummaryTitleScrollState.background = 8;
    }
}

int ArasujiIsInitialThreshold(void)
{
    return AdvertiseStorySummaryTitleScrollFade.initialThreshold;
}

#include "assets/advertiseD/story_summary.inc"

#include <include/menu/advertise/title_scroll_resources.h>
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include <stddef.h>

typedef char PageResourceLayout[(
    sizeof(PageResource) == 28 &&
    offsetof(PageResource, textId) == 0 &&
    offsetof(PageResource, voiceCue) == 4 &&
    offsetof(PageResource, languageHeights) == 8
) ? 1 : -1];
typedef char PageRecordLayout[(
    sizeof(PageRecord) == 20 &&
    offsetof(PageRecord, category) == 0 &&
    offsetof(PageRecord, threshold) == 4 &&
    offsetof(PageRecord, texture) == 8 &&
    offsetof(PageRecord, resources) == 12 &&
    offsetof(PageRecord, count) == 16
) ? 1 : -1];

extern PageResource storySummaryPage01Messages[5];
extern PageResource storySummaryPage02Messages[5];
extern PageResource storySummaryPage03Messages[6];
extern PageResource storySummaryPage04Messages[7];
extern PageResource storySummaryPage05Messages[4];
extern PageResource storySummaryPage06Messages[5];
extern PageResource storySummaryPage07Messages[3];
extern PageResource storySummaryPage08Messages[3];
extern PageResource storySummaryPage09Messages[4];
extern PageResource storySummaryPage10Messages[6];
extern PageResource storySummaryPage11Messages[5];
extern PageResource storySummaryPage12Messages[6];
extern PageResource storySummaryPage13Messages[5];
extern PageResource storySummaryPage14Messages[3];
extern PageResource storySummaryPage15Messages[5];
extern PageResource storySummaryPage16Messages[4];
extern PageResource storySummaryPage17Messages[5];
extern PageResource storySummaryPage18Messages[5];
extern PageResource storySummaryPage19Messages[4];
extern PageResource storySummaryPage20Messages[4];
extern PageResource storySummaryPage21Messages[5];
extern PageResource storySummaryPage22Messages[4];
extern PageResource storySummaryPage23Messages[4];
extern PageResource storySummaryPage24Messages[3];
extern PageResource storySummaryPage25Messages[6];
extern PageResource storySummaryPage26Messages[5];
extern PageResource storySummaryPage27Messages[6];
extern PageResource storySummaryPage28Messages[4];
extern PageResource storySummaryPage29Messages[4];
extern PageResource storySummaryPage30Messages[5];
extern PageResource storySummaryPage31Messages[3];
extern PageResource storySummaryPage32Messages[4];
extern PageResource storySummaryPage33Messages[4];
extern PageResource storySummaryPage34Messages[3];
extern PageResource storySummaryPage35Messages[6];
extern PageResource storySummaryPage36Messages[4];
extern PageResource storySummaryPage37Messages[3];
extern PageResource storySummaryPage38Messages[4];
extern PageResource storySummaryPage39Messages[3];
extern PageResource storySummaryPage40Messages[4];
extern PageResource storySummaryPage41Messages[5];
extern PageResource storySummaryPage42Messages[3];
extern PageResource storySummaryPage43Messages[5];
extern PageResource storySummaryPage44Messages[3];
extern PageResource storySummaryPage45Messages[4];
extern PageResource storySummaryPage46Messages[5];
extern PageResource storySummaryPage47Messages[7];
extern PageResource storySummaryPage48Messages[4];
extern PageResource storySummaryPage49Messages[5];
extern PageRecord storySummaryPages[50];

PageResource storySummaryPage01Messages[5] = {
ASSET_advertise_story_summary_page_resources_01
};

PageResource storySummaryPage02Messages[5] = {
ASSET_advertise_story_summary_page_resources_02
};

PageResource storySummaryPage03Messages[6] = {
ASSET_advertise_story_summary_page_resources_03
};

PageResource storySummaryPage04Messages[7] = {
ASSET_advertise_story_summary_page_resources_04
};

PageResource storySummaryPage05Messages[4] = {
ASSET_advertise_story_summary_page_resources_05
};

PageResource storySummaryPage06Messages[5] = {
ASSET_advertise_story_summary_page_resources_06
};

PageResource storySummaryPage07Messages[3] = {
ASSET_advertise_story_summary_page_resources_07
};

PageResource storySummaryPage08Messages[3] = {
ASSET_advertise_story_summary_page_resources_08
};

PageResource storySummaryPage09Messages[4] = {
ASSET_advertise_story_summary_page_resources_09
};

PageResource storySummaryPage10Messages[6] = {
ASSET_advertise_story_summary_page_resources_10
};

PageResource storySummaryPage11Messages[5] = {
ASSET_advertise_story_summary_page_resources_11
};

PageResource storySummaryPage12Messages[6] = {
ASSET_advertise_story_summary_page_resources_12
};

PageResource storySummaryPage13Messages[5] = {
ASSET_advertise_story_summary_page_resources_13
};

PageResource storySummaryPage14Messages[3] = {
ASSET_advertise_story_summary_page_resources_14
};

PageResource storySummaryPage15Messages[5] = {
ASSET_advertise_story_summary_page_resources_15
};

PageResource storySummaryPage16Messages[4] = {
ASSET_advertise_story_summary_page_resources_16
};

PageResource storySummaryPage17Messages[5] = {
ASSET_advertise_story_summary_page_resources_17
};

PageResource storySummaryPage18Messages[5] = {
ASSET_advertise_story_summary_page_resources_18
};

PageResource storySummaryPage19Messages[4] = {
ASSET_advertise_story_summary_page_resources_19
};

PageResource storySummaryPage20Messages[4] = {
ASSET_advertise_story_summary_page_resources_20
};

PageResource storySummaryPage21Messages[5] = {
ASSET_advertise_story_summary_page_resources_21
};

PageResource storySummaryPage22Messages[4] = {
ASSET_advertise_story_summary_page_resources_22
};

PageResource storySummaryPage23Messages[4] = {
ASSET_advertise_story_summary_page_resources_23
};

PageResource storySummaryPage24Messages[3] = {
ASSET_advertise_story_summary_page_resources_24
};

PageResource storySummaryPage25Messages[6] = {
ASSET_advertise_story_summary_page_resources_25
};

PageResource storySummaryPage26Messages[5] = {
ASSET_advertise_story_summary_page_resources_26
};

PageResource storySummaryPage27Messages[6] = {
ASSET_advertise_story_summary_page_resources_27
};

PageResource storySummaryPage28Messages[4] = {
ASSET_advertise_story_summary_page_resources_28
};

PageResource storySummaryPage29Messages[4] = {
ASSET_advertise_story_summary_page_resources_29
};

PageResource storySummaryPage30Messages[5] = {
ASSET_advertise_story_summary_page_resources_30
};

PageResource storySummaryPage31Messages[3] = {
ASSET_advertise_story_summary_page_resources_31
};

PageResource storySummaryPage32Messages[4] = {
ASSET_advertise_story_summary_page_resources_32
};

PageResource storySummaryPage33Messages[4] = {
ASSET_advertise_story_summary_page_resources_33
};

PageResource storySummaryPage34Messages[3] = {
ASSET_advertise_story_summary_page_resources_34
};

PageResource storySummaryPage35Messages[6] = {
ASSET_advertise_story_summary_page_resources_35
};

PageResource storySummaryPage36Messages[4] = {
ASSET_advertise_story_summary_page_resources_36
};

PageResource storySummaryPage37Messages[3] = {
ASSET_advertise_story_summary_page_resources_37
};

PageResource storySummaryPage38Messages[4] = {
ASSET_advertise_story_summary_page_resources_38
};

PageResource storySummaryPage39Messages[3] = {
ASSET_advertise_story_summary_page_resources_39
};

PageResource storySummaryPage40Messages[4] = {
ASSET_advertise_story_summary_page_resources_40
};

PageResource storySummaryPage41Messages[5] = {
ASSET_advertise_story_summary_page_resources_41
};

PageResource storySummaryPage42Messages[3] = {
ASSET_advertise_story_summary_page_resources_42
};

PageResource storySummaryPage43Messages[5] = {
ASSET_advertise_story_summary_page_resources_43
};

PageResource storySummaryPage44Messages[3] = {
ASSET_advertise_story_summary_page_resources_44
};

PageResource storySummaryPage45Messages[4] = {
ASSET_advertise_story_summary_page_resources_45
};

PageResource storySummaryPage46Messages[5] = {
ASSET_advertise_story_summary_page_resources_46
};

PageResource storySummaryPage47Messages[7] = {
ASSET_advertise_story_summary_page_resources_47
};

PageResource storySummaryPage48Messages[4] = {
ASSET_advertise_story_summary_page_resources_48
};

PageResource storySummaryPage49Messages[5] = {
ASSET_advertise_story_summary_page_resources_49
};

PageRecord storySummaryPages[50] = {
#include "assets/advertiseD/advertise_assets_v9_1f48_page_record_values.inc"
    { advertise_assets_v9_1f48_page_record_values_fields_0(storySummaryPage01Messages) },
    { advertise_assets_v9_1f48_page_record_values_fields_1(storySummaryPage02Messages) },
    { advertise_assets_v9_1f48_page_record_values_fields_2(storySummaryPage03Messages) },
    { advertise_assets_v9_1f48_page_record_values_fields_3(storySummaryPage04Messages) },
    { advertise_assets_v9_1f48_page_record_values_fields_4(storySummaryPage05Messages) },
    { advertise_assets_v9_1f48_page_record_values_fields_5(storySummaryPage06Messages) },
    { advertise_assets_v9_1f48_page_record_values_fields_6(storySummaryPage07Messages) },
    { advertise_assets_v9_1f48_page_record_values_fields_7(storySummaryPage08Messages) },
    { advertise_assets_v9_1f48_page_record_values_fields_8(storySummaryPage09Messages) },
    { advertise_assets_v9_1f48_page_record_values_fields_9(storySummaryPage10Messages) },
    { advertise_assets_v9_1f48_page_record_values_fields_10(storySummaryPage11Messages) },
    { advertise_assets_v9_1f48_page_record_values_fields_11(storySummaryPage12Messages) },
    { advertise_assets_v9_1f48_page_record_values_fields_12(storySummaryPage13Messages) },
    { advertise_assets_v9_1f48_page_record_values_fields_13(storySummaryPage14Messages) },
    { advertise_assets_v9_1f48_page_record_values_fields_14(storySummaryPage15Messages) },
    { advertise_assets_v9_1f48_page_record_values_fields_15(storySummaryPage16Messages) },
    { advertise_assets_v9_1f48_page_record_values_fields_16(storySummaryPage17Messages) },
    { advertise_assets_v9_1f48_page_record_values_fields_17(storySummaryPage18Messages) },
    { advertise_assets_v9_1f48_page_record_values_fields_18(storySummaryPage19Messages) },
    { advertise_assets_v9_1f48_page_record_values_fields_19(storySummaryPage20Messages) },
    { advertise_assets_v9_1f48_page_record_values_fields_20(storySummaryPage21Messages) },
    { advertise_assets_v9_1f48_page_record_values_fields_21(storySummaryPage22Messages) },
    { advertise_assets_v9_1f48_page_record_values_fields_22(storySummaryPage23Messages) },
    { advertise_assets_v9_1f48_page_record_values_fields_23(storySummaryPage24Messages) },
    { advertise_assets_v9_1f48_page_record_values_fields_24(storySummaryPage25Messages) },
    { advertise_assets_v9_1f48_page_record_values_fields_25(storySummaryPage26Messages) },
    { advertise_assets_v9_1f48_page_record_values_fields_26(storySummaryPage27Messages) },
    { advertise_assets_v9_1f48_page_record_values_fields_27(storySummaryPage28Messages) },
    { advertise_assets_v9_1f48_page_record_values_fields_28(storySummaryPage29Messages) },
    { advertise_assets_v9_1f48_page_record_values_fields_29(storySummaryPage30Messages) },
    { advertise_assets_v9_1f48_page_record_values_fields_30(storySummaryPage31Messages) },
    { advertise_assets_v9_1f48_page_record_values_fields_31(storySummaryPage32Messages) },
    { advertise_assets_v9_1f48_page_record_values_fields_32(storySummaryPage33Messages) },
    { advertise_assets_v9_1f48_page_record_values_fields_33(storySummaryPage34Messages) },
    { advertise_assets_v9_1f48_page_record_values_fields_34(storySummaryPage35Messages) },
    { advertise_assets_v9_1f48_page_record_values_fields_35(storySummaryPage36Messages) },
    { advertise_assets_v9_1f48_page_record_values_fields_36(storySummaryPage37Messages) },
    { advertise_assets_v9_1f48_page_record_values_fields_37(storySummaryPage38Messages) },
    { advertise_assets_v9_1f48_page_record_values_fields_38(storySummaryPage39Messages) },
    { advertise_assets_v9_1f48_page_record_values_fields_39(storySummaryPage40Messages) },
    { advertise_assets_v9_1f48_page_record_values_fields_40(storySummaryPage41Messages) },
    { advertise_assets_v9_1f48_page_record_values_fields_41(storySummaryPage42Messages) },
    { advertise_assets_v9_1f48_page_record_values_fields_42(storySummaryPage43Messages) },
    { advertise_assets_v9_1f48_page_record_values_fields_43(storySummaryPage44Messages) },
    { advertise_assets_v9_1f48_page_record_values_fields_44(storySummaryPage45Messages) },
    { advertise_assets_v9_1f48_page_record_values_fields_45(storySummaryPage46Messages) },
    { advertise_assets_v9_1f48_page_record_values_fields_46(storySummaryPage47Messages) },
    { advertise_assets_v9_1f48_page_record_values_fields_47(storySummaryPage48Messages) },
    { advertise_assets_v9_1f48_page_record_values_fields_48(storySummaryPage49Messages) },
    { advertise_assets_v9_1f48_page_record_values_fields_49(NULL) },
};
