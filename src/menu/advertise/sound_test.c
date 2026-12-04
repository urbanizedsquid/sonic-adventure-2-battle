#include "assets/advertiseD/sound_test.inc"

#include <include/menu/advertise/menu_sprite_row.h>
#include <include/menu/advertise/sound_test_layout.h>
#include <include/menu/advertise/menu_states_private.h>
#include <include/menu/advertise/menu_image_api.h>
#include <include/menu/advertise/options_input.h>
#include <MAIN/viewport_local.h>
#include <samt/sonic/misc.h>
#include <samt/sonic/light.h>

extern NJS_TEXLIST advertise_sound_test_scene_texture_list;
extern NJS_TEXANIM advertise_sound_test_scene_texture_animation_values[144];

void SoundTestDrawSprite(int texture, f32 scale, NJS_POINT3 *position, int flags);
void SetRenderViewportRect(const RENDER_RECT *rect);
void ResetRenderViewport(void);

struct Vector AdvertiseSoundTestVectors = {0.0f, 400.0f, -12.0f};

AdvertiseModelState AdvertiseSoundTestAdvertiseModelState_02 = {
    0.0f, {0.0f, 30.0f, -25.0f}, {0, 0, 0}, {{0}},
};

LIGHT AdvertiseSoundTestLighting = {
ASSET_AdvertiseSoundTestLighting
};

RENDER_RECT AdvertiseSoundTestRenderRect = {
ASSET_AdvertiseSoundTestRenderRect
};

f32 AdvertiseSoundTestFloatValue_01 =
ASSET_AdvertiseSoundTestFloatValue_01
;
f32 AdvertiseSoundTestFloatValue_02 =
ASSET_AdvertiseSoundTestFloatValue_02
;
f32 AdvertiseSoundTestFloatValue_03 =
ASSET_AdvertiseSoundTestFloatValue_03
;

MenuLabels soundTestGroupLabelStyle = {
    NULL, 6, 24, 25, 12, {450.0f, 96.0f, -10.0f}, {0.0f, 48.0f, 0.0f}, SoundTestDrawSprite
};

MenuLabels soundTestTrackLabelStyle = {
    NULL, 0, 24, 25, 0, {450.0f, 120.0f, -10.0f}, {0.0f, 48.0f, 0.0f}, SoundTestDrawSprite
};

void SoundTestDrawSprite(int texture, f32 scale, NJS_POINT3 *position, int flags)
{
    NJS_SPRITE sprite;

    sprite.tlist = &advertise_sound_test_scene_texture_list;
    sprite.tanim = advertise_sound_test_scene_texture_animation_values;
    sprite.sx = scale;
    sprite.sy = scale;
    sprite.p.x = position->x;
    sprite.p.y = position->y;
    sprite.ang = 0;
    SubmitAdvertiseSprite(&sprite, texture, position->z, flags);
}

void SoundTestDrawHeading(void)
{
    const int flags = NJD_SPRITE_COLOR | NJD_SPRITE_ALPHA;
    NJS_POINT3 position = {100.0f, 50.0f, -100.0f};

    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 10);
    SoundTestDrawSprite(27, 1.0f, &position, flags);
    position.x += advertise_sound_test_scene_texture_animation_values[27].sx / 2 + advertise_sound_test_scene_texture_animation_values[28].sx / 2;
    SoundTestDrawSprite(28, 1.0f, &position, flags);
    position.x += advertise_sound_test_scene_texture_animation_values[28].sx / 2 + advertise_sound_test_scene_texture_animation_values[29].sx / 2;
    SoundTestDrawSprite(29, 1.0f, &position, flags);
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
}

void SoundTestSetViewport(int active)
{
    if (active) {
        SetRenderViewportRect(&AdvertiseSoundTestRenderRect);
        ApplyStageViewportMode(1);
    } else {
        ResetRenderViewport();
    }
}

void soundTestExec(task *tp)
{
    int rowIndex;
    int groupIndex;
    MenuScroll *scroll;

    advertise_menu_states_private_sound_panel.busy = 0;
    if (!advertise_menu_states_private_sound_panel.active) {
        advertise_menu_states_private_sound_panel.visible = 0;
        advertise_menu_states_private_sound_panel.groupsVisible = 0;
        for (groupIndex = 0; groupIndex < 7; ++groupIndex)
            advertise_menu_states_private_sound_panel.groups[groupIndex].active = 0;
        advertise_menu_states_private_sound_panel.hints = 0;
    }

    advertise_menu_states_private_sound_panel.opacityChanging = 0;
    if (advertise_menu_states_private_sound_panel.visible) {
        if (advertise_menu_states_private_sound_panel.bright) {
            if (ApproachAdvertiseFloat(&AdvertiseSoundTestAdvertiseModelState_01.alpha, 1.0f, 0.033333335f))
                advertise_menu_states_private_sound_panel.opacityChanging = 1;
        } else {
            if (ApproachAdvertiseFloat(&AdvertiseSoundTestAdvertiseModelState_01.alpha, 0.5f, 0.033333335f))
                advertise_menu_states_private_sound_panel.opacityChanging = 1;
        }
    } else {
        if (ApproachAdvertiseFloat(&AdvertiseSoundTestAdvertiseModelState_01.alpha, 0.0f, 0.033333335f))
            advertise_menu_states_private_sound_panel.opacityChanging = 1;
    }

    advertise_menu_states_private_sound_panel.verticalPositionChanging = 0;
    if (advertise_menu_states_private_sound_panel.groupsVisible) {
        if (ApproachAdvertiseFloat(&AdvertiseSoundTestAdvertiseModelState_01.position.y, 0.0f, 1.0f))
            advertise_menu_states_private_sound_panel.verticalPositionChanging = 1;

        if (advertise_menu_states_private_sound_panel.playing) {
            ApproachAdvertiseInteger(&AdvertiseSoundTestAdvertiseModelState_01.rotation.x, 0xD000, 1774);
            AdvertiseSoundTestAdvertiseModelState_01.rotation.y = AdjustAngle(AdvertiseSoundTestAdvertiseModelState_01.rotation.y, 0, 1774);
            AdvertiseSoundTestAdvertiseModelState_01.rotation.z += 1820;
        } else {
            ApproachAdvertiseInteger(&AdvertiseSoundTestAdvertiseModelState_01.rotation.x, 0, 1774);
            AdvertiseSoundTestAdvertiseModelState_01.rotation.y += 364;
            AdvertiseSoundTestAdvertiseModelState_01.rotation.z += 546.0f;
        }
    } else {
        if (ApproachAdvertiseFloat(&AdvertiseSoundTestAdvertiseModelState_01.position.y, 30.0f, 1.0f))
            advertise_menu_states_private_sound_panel.verticalPositionChanging = 1;
    }

    scroll = &AdvertiseSoundTestAdvertiseModelState_01.rows[0].scroll;
    advertise_menu_states_private_sound_panel.groups[0].opacityChanging = 0;
    if (advertise_menu_states_private_sound_panel.groups[0].active) {
        advertise_menu_states_private_sound_panel.groups[0].opacityChanging =
            ApproachAdvertiseFloat(&AdvertiseSoundTestAdvertiseModelState_01.rows[0].alpha, 1.0f, 0.033333335f);
    } else {
        advertise_menu_states_private_sound_panel.groups[0].opacityChanging =
            ApproachAdvertiseFloat(&AdvertiseSoundTestAdvertiseModelState_01.rows[0].alpha, 0.0f, 0.033333335f);
    }
    scroll->top = &AdvertiseSoundTestAdvertiseModelState_01.rows[0].top;
    scroll->row = &AdvertiseSoundTestAdvertiseModelState_01.rows[0].selected;
    scroll->target = advertise_menu_states_private_sound_panel.groups[0].selected;
    scroll->visibleRows = 6;
    UpdateAdvertiseMenuScroll(scroll);

    for (rowIndex = 1; rowIndex < 7; ++rowIndex) {
        MenuScroll *groupScroll = &AdvertiseSoundTestAdvertiseModelState_01.rows[rowIndex].scroll;

        advertise_menu_states_private_sound_panel.groups[rowIndex].opacityChanging = 0;
        if (advertise_menu_states_private_sound_panel.groups[rowIndex].active) {
            advertise_menu_states_private_sound_panel.groups[rowIndex].opacityChanging =
                ApproachAdvertiseFloat(&AdvertiseSoundTestAdvertiseModelState_01.rows[rowIndex].alpha, 1.0f, 0.033333335f);
        } else {
            advertise_menu_states_private_sound_panel.groups[rowIndex].opacityChanging =
                ApproachAdvertiseFloat(&AdvertiseSoundTestAdvertiseModelState_01.rows[rowIndex].alpha, 0.0f, 0.033333335f);
        }
        groupScroll->top = &AdvertiseSoundTestAdvertiseModelState_01.rows[rowIndex].top;
        groupScroll->row = &AdvertiseSoundTestAdvertiseModelState_01.rows[rowIndex].selected;
        groupScroll->target = advertise_menu_states_private_sound_panel.groups[rowIndex].selected;
        groupScroll->visibleRows = 5;
        UpdateAdvertiseMenuScroll(groupScroll);
    }

    advertise_menu_states_private_sound_panel.busy =
        advertise_menu_states_private_sound_panel.verticalPositionChanging | (advertise_menu_states_private_sound_panel.busy | advertise_menu_states_private_sound_panel.opacityChanging);
    for (groupIndex = 0; groupIndex < 7; ++groupIndex)
        advertise_menu_states_private_sound_panel.busy |= advertise_menu_states_private_sound_panel.groups[groupIndex].opacityChanging;
}

void soundTestExec_Display(task *tp)
{
    const int flags = NJD_SPRITE_COLOR | NJD_SPRITE_ALPHA;
    int i;
    unsigned int j;

    if (AdvertiseSoundTestAdvertiseModelState_01.alpha) {
        SetSplashDrawBrightness(AdvertiseSoundTestAdvertiseModelState_01.alpha);
        SoundTestDrawHeading();
        RestoreAdvertiseDrawBrightness();
    }

    if (AdvertiseSoundTestAdvertiseModelState_01.rows[0].alpha) {
        MenuTextures items[6] = {{0, 6}, {1, 7}, {2, 8}, {3, 9}, {4, 10}, {5, 11}};

        soundTestGroupLabelStyle.textures = items;
        for (j = 0; j < 6; ++j) {
            if (!advertise_reset_two_pvs_pointer_table.state10->groups[j + 1].count)
                items[j].selected = items[j].unselected;
        }

        SetSplashDrawBrightness(AdvertiseSoundTestAdvertiseModelState_01.rows[0].alpha);
        soundTestGroupLabelStyle.spacing.y = 48.0f * AdvertiseSoundTestAdvertiseModelState_01.rows[0].alpha;
        AdvertiseDrawScrollLabels(&soundTestGroupLabelStyle, &AdvertiseSoundTestAdvertiseModelState_01.rows[0].scroll, 1.1f);
        RestoreAdvertiseDrawBrightness();
        if (advertise_menu_states_private_sound_panel.hints)
            AdvertiseDrawMessage(40, &AdvertiseSoundTestVectors, 1.0f);
    }

    for (i = 1; i < 7; ++i) {
        if (AdvertiseSoundTestAdvertiseModelState_01.rows[i].alpha) {
            NJS_POINT3 position;

            SetSplashDrawBrightness(AdvertiseSoundTestAdvertiseModelState_01.rows[i].alpha);
            soundTestTrackLabelStyle.textures = AdvertiseSoundTestMenuTextures[i];
            soundTestTrackLabelStyle.count = advertise_reset_two_pvs_pointer_table.state10->groups[i].count;
            soundTestTrackLabelStyle.spacing.y = 48.0f * AdvertiseSoundTestAdvertiseModelState_01.rows[i].alpha;
            AdvertiseDrawScrollLabels(&soundTestTrackLabelStyle, &AdvertiseSoundTestAdvertiseModelState_01.rows[i].scroll, 1.1f);

            if (AdvertiseSoundTestAdvertiseModelState_01.rows[i].top != 0) {
                position.x = AdvertiseSoundTestFloatValue_01;
                position.y = AdvertiseSoundTestFloatValue_02;
                position.z = -50.0f;
                SoundTestDrawSprite(26, 1.0f, &position, flags);
            }

            if (AdvertiseSoundTestAdvertiseModelState_01.rows[i].top < advertise_reset_two_pvs_pointer_table.state10->groups[i].count - 5) {
                position.x = AdvertiseSoundTestFloatValue_01;
                position.y = AdvertiseSoundTestFloatValue_03;
                position.z = -50.0f;
                SoundTestDrawSprite(26, 1.0f, &position, flags | NJD_SPRITE_VFLIP);
            }

            RestoreAdvertiseDrawBrightness();
            if (advertise_menu_states_private_sound_panel.hints) {
                AdvertiseDrawMessage(
                    soundTestTrackCatalog[AdvertiseSoundTestSoundTestIndices.group[i][advertise_menu_states_private_sound_panel.groups[i].selected]].message,
                    &AdvertiseSoundTestVectors, 1.0f);
            }
        }
    }
}

#include <include/menu/advertise/menu_states_private.h>
#include <common/advertise_model_draw.h>

extern char *bgmFileNames[156];
s32 IsMusicTrackUnlocked(const char *);
s32 LoadNamedTextureList(const char *, NJS_TEXLIST *);
s32 njReleaseTextureList(NJS_TEXLIST *);
void soundTestExec(task *);
void soundTestExec_Display(task *);
void ReleaseSoundTestTextures(void);
extern char advertise_sound_test_soundtestexec_name[];
extern char advertise_sound_test_soundtest_e_name[];
extern char advertise_sound_test_soundtest_name[];
extern NJS_TEXANIM advertise_sound_test_scene_texture_animation_values[144];
extern AdvertiseModelState AdvertiseSoundTestAdvertiseModelState_02;

SoundPanel advertise_menu_states_private_sound_panel ATTRIBUTE_ALIGN(8);
SoundTestIndices AdvertiseSoundTestSoundTestIndices;
MenuTextures AdvertiseSoundTestMenuTextures[7][64];
task *AdvertiseSoundTestTaskPointer;
AdvertiseModelState AdvertiseSoundTestAdvertiseModelState_01;
const f32 AdvertiseSoundTestFloatValues[1] = {
ASSET_AdvertiseSoundTestFloatValues
};

void SoundTestDispModel(task *tp)
{
    NJS_CAMERA camera;
    if (AdvertiseSoundTestAdvertiseModelState_01.position.y < AdvertiseSoundTestFloatValues[0]) {
        njUnitMatrix(0);
        SoundTestSetViewport(1);
        njInitCamera(&camera);
        njSetCamera(&camera);
        SetLightRecord(0, &AdvertiseSoundTestLighting);
        ApplyIndexedLight(0);
        SetLightRecord(0, &advertise_sound_test_scene_lighting);
        ApplyIndexedLight(0);
        njTranslateV(0, &AdvertiseSoundTestAdvertiseModelState_01.position);
        njRotateX(0, AdvertiseSoundTestAdvertiseModelState_01.rotation.x);
        njRotateY(0, AdvertiseSoundTestAdvertiseModelState_01.rotation.y);
        njRotateZ(0, AdvertiseSoundTestAdvertiseModelState_01.rotation.z);
        njSetTexture(&advertise_sound_test_scene_texture_list);
        njCnkDrawCachedObject(&advertise_sound_test_scene_object);
        SoundTestSetViewport(0);
    }
}

void SoundTestBuildTrackGroups(void)
{
    int k;
    int group;
    int j;
    int track;
    unsigned int bytes_remaining;
    unsigned int indices_remaining;
    unsigned char *bytes;
    s32 *indices;
    bytes = (unsigned char *)&AdvertiseSoundTestMenuTextures;
    bytes_remaining = sizeof(AdvertiseSoundTestMenuTextures);
    while (bytes_remaining != 0) {
        *bytes = 0;
        ++bytes;
        --bytes_remaining;
    }
    indices = AdvertiseSoundTestSoundTestIndices.all;
    indices_remaining = sizeof(AdvertiseSoundTestSoundTestIndices) / sizeof(*indices);
    while (indices_remaining != 0) {
        *indices = -1;
        ++indices;
        --indices_remaining;
    }
    for (group = 0; group < 6; ++group) {
        advertise_reset_two_pvs_pointer_table.state10->groups[group + 1].count = 0;
        for (j = 0; j < soundTestTrackGroups[group].count; ++j) {
            track = soundTestTrackGroups[group].tracks[j];
            if (IsMusicTrackUnlocked(bgmFileNames[track])) {
                for (k = 0; soundTestTrackCatalog[k].track >= 0; ++k) {
                    if (track == soundTestTrackCatalog[k].track) {
                        AdvertiseSoundTestSoundTestIndices.group[group + 1][j] = k;
                        AdvertiseSoundTestMenuTextures[group + 1][j].selected = soundTestTrackCatalog[k].firstIndex;
                        AdvertiseSoundTestMenuTextures[group + 1][j].unselected = soundTestTrackCatalog[k].secondIndex;
                        ++advertise_reset_two_pvs_pointer_table.state10->groups[group + 1].count;
                        break;
                    }
                }
            }
        }
        k = 0;
        for (j = 0; j < 64; ++j) {
            if (AdvertiseSoundTestSoundTestIndices.group[group + 1][j] >= 0) {
                AdvertiseSoundTestSoundTestIndices.group[group + 1][k] = AdvertiseSoundTestSoundTestIndices.group[group + 1][j];
                AdvertiseSoundTestMenuTextures[group + 1][k] = AdvertiseSoundTestMenuTextures[group + 1][j];
                ++k;
            }
        }
    }
}

void soundTestExec_Destroy(task *tp) { ReleaseSoundTestTextures(); }

void CreateSoundTest(void)
{
    register int i;
    register task *tp;
    tp = CreateElementalTask(2, LEV_2, soundTestExec, advertise_sound_test_soundtestexec_name);
    tp->disp = soundTestExec_Display;
    tp->dest = soundTestExec_Destroy;
    AdvertiseSoundTestTaskPointer = tp;
    AdvertiseSoundTestTaskPointer->disp_late = SoundTestDispModel;
    {
        unsigned int remaining;
        unsigned char *cursor;
        cursor = (unsigned char *)&advertise_menu_states_private_sound_panel;
        remaining = sizeof(SoundPanel);
        while (remaining != 0) {
            *cursor = 0;
            ++cursor;
            --remaining;
        }
    }
    ResetSoundTest();
    for (i = 0; i < 144; ++i) {
        advertise_sound_test_scene_texture_animation_values[i].cx = advertise_sound_test_scene_texture_animation_values[i].sx / 2;
        advertise_sound_test_scene_texture_animation_values[i].cy = advertise_sound_test_scene_texture_animation_values[i].sy / 2;
    }
}

void ResetSoundTest(void)
{
    unsigned int remaining;
    unsigned char *cursor;
    int loaded;
    loaded = advertise_menu_states_private_sound_panel.resourcesLoaded;
    cursor = (unsigned char *)&advertise_menu_states_private_sound_panel;
    remaining = sizeof(SoundPanel);
    while (remaining != 0) {
        *cursor = 0;
        ++cursor;
        --remaining;
    }
    AdvertiseSoundTestAdvertiseModelState_01 = AdvertiseSoundTestAdvertiseModelState_02;
    advertise_reset_two_pvs_pointer_table.state10->groups[0].count = 6;
    advertise_menu_states_private_sound_panel.resourcesLoaded = loaded;
}

void LoadSoundTestTextures(void)
{
    if (advertise_menu_states_private_sound_panel.resourcesLoaded == 0) {
        if ((s8)sa2GameState.regionRenderAndRumbleBytes[0] > 0) {
            LoadNamedTextureList(advertise_sound_test_soundtest_e_name, &advertise_sound_test_scene_texture_list);
        } else {
            LoadNamedTextureList(advertise_sound_test_soundtest_name, &advertise_sound_test_scene_texture_list);
        }
        advertise_menu_states_private_sound_panel.resourcesLoaded = 1;
    }
}

void ReleaseSoundTestTextures(void)
{
    if (advertise_menu_states_private_sound_panel.resourcesLoaded != 0) {
        njReleaseTextureList(&advertise_sound_test_scene_texture_list);
        advertise_menu_states_private_sound_panel.resourcesLoaded = 0;
    }
}

const char *SoundTestGetTrackName(int group, int index)
{
    return bgmFileNames[soundTestTrackCatalog[AdvertiseSoundTestSoundTestIndices.group[group][index]].track];
}

void InitializeSoundTestTrackGroups(void) { SoundTestBuildTrackGroups(); }

#include "assets/advertiseD/sound_test_polygon_streams.inc"

#include <common/advertise_model_draw.h>
/* Editable typed DATA; historical names/unknown fields remain explicit. */
#include <samt/core.h>
#include <samt/ninja/njcommon.h>
#include <samt/sonic/light.h>
#include <stddef.h>

LIGHT advertise_sound_test_scene_lighting={
ASSET_advertise_sound_test_scene_lighting
};

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[256];
    Uint32 end;
} CnkNormalStream256;
size_assert(CnkNormalStream256,6156);
extern char advertise_sound_test_soundtestexec_name[14];
extern char advertise_sound_test_soundtest_e_name[12];
extern char advertise_sound_test_soundtest_name[10];
extern char RefGdtexTextureName[29];
extern char SoudtestAscETextureName[29];
extern char SoudtestAscJTextureName[29];
extern char SoudtestBg0TextureName[29];
extern char SoudtestBg1TextureName[29];
extern char SoudtestBg2TextureName[29];
extern char SoudtestBg3TextureName[29];
extern char SoudtestBg4TextureName[29];
extern char SoudtestBg5TextureName[29];
extern char SoudtestBg6TextureName[29];
extern char SoudtestBg7TextureName[29];
extern char SoudtestYajirusiTextureName[29];
extern char Soundtest0gdtexTextureName[29];
extern char Soundtest0gdtexUraTextureName[29];
extern char SoundtestButtonSikakuTextureName[29];
extern char SoundtestTitleTextureName[29];
extern char StestOthersTextureName[29];
extern char StestStageTextureName[29];
extern char StestTuikaTextureName[29];
extern NJS_TEXNAME advertise_sound_test_scene_texture_names[19];

extern Sint16 advertise_sound_test_scene_model_polygons[1083];
extern CnkNormalStream256 advertise_sound_test_scene_vertices;
extern NJS_CNK_MODEL advertise_sound_test_scene_model;

char advertise_sound_test_soundtestexec_name[14] __attribute__((aligned(4))) = "soundTestExec";

char advertise_sound_test_soundtest_e_name[12] __attribute__((aligned(4))) = "soundTest_e";

char advertise_sound_test_soundtest_name[10] __attribute__((aligned(4))) = "soundTest";

char RefGdtexTextureName[29] __attribute__((aligned(4))) = "ref_gdtex                   ";

char SoudtestAscETextureName[29] __attribute__((aligned(4))) = "soudtest_asc_e              ";

char SoudtestAscJTextureName[29] __attribute__((aligned(4))) = "soudtest_asc_j              ";

char SoudtestBg0TextureName[29] __attribute__((aligned(4))) = "soudtest_bg0                ";

char SoudtestBg1TextureName[29] __attribute__((aligned(4))) = "soudtest_bg1                ";

char SoudtestBg2TextureName[29] __attribute__((aligned(4))) = "soudtest_bg2                ";

char SoudtestBg3TextureName[29] __attribute__((aligned(4))) = "soudtest_bg3                ";

char SoudtestBg4TextureName[29] __attribute__((aligned(4))) = "soudtest_bg4                ";

char SoudtestBg5TextureName[29] __attribute__((aligned(4))) = "soudtest_bg5                ";

char SoudtestBg6TextureName[29] __attribute__((aligned(4))) = "soudtest_bg6                ";

char SoudtestBg7TextureName[29] __attribute__((aligned(4))) = "soudtest_bg7                ";

char SoudtestYajirusiTextureName[29] __attribute__((aligned(4))) = "soudtest_yajirusi           ";

char Soundtest0gdtexTextureName[29] __attribute__((aligned(4))) = "soundtest_0gdtex            ";

char Soundtest0gdtexUraTextureName[29] __attribute__((aligned(4))) = "soundtest_0gdtex_ura        ";

char SoundtestButtonSikakuTextureName[29] __attribute__((aligned(4))) = "soundtest_button_sikaku     ";

char SoundtestTitleTextureName[29] __attribute__((aligned(4))) = "soundtest_title             ";

char StestOthersTextureName[29] __attribute__((aligned(4))) = "stest_others                ";

char StestStageTextureName[29] __attribute__((aligned(4))) = "stest_stage                 ";

char StestTuikaTextureName[29] __attribute__((aligned(4))) = "stest_tuika                 ";

NJS_TEXNAME advertise_sound_test_scene_texture_names[19] = {
#include "assets/advertiseD/advertise_sound_test_scene_texture_names.inc"
    { advertise_sound_test_scene_texture_names_fields_0(RefGdtexTextureName) },
    { advertise_sound_test_scene_texture_names_fields_1(SoudtestAscETextureName) },
    { advertise_sound_test_scene_texture_names_fields_2(SoudtestAscJTextureName) },
    { advertise_sound_test_scene_texture_names_fields_3(SoudtestBg0TextureName) },
    { advertise_sound_test_scene_texture_names_fields_4(SoudtestBg1TextureName) },
    { advertise_sound_test_scene_texture_names_fields_5(SoudtestBg2TextureName) },
    { advertise_sound_test_scene_texture_names_fields_6(SoudtestBg3TextureName) },
    { advertise_sound_test_scene_texture_names_fields_7(SoudtestBg4TextureName) },
    { advertise_sound_test_scene_texture_names_fields_8(SoudtestBg5TextureName) },
    { advertise_sound_test_scene_texture_names_fields_9(SoudtestBg6TextureName) },
    { advertise_sound_test_scene_texture_names_fields_10(SoudtestBg7TextureName) },
    { advertise_sound_test_scene_texture_names_fields_11(SoudtestYajirusiTextureName) },
    { advertise_sound_test_scene_texture_names_fields_12(Soundtest0gdtexTextureName) },
    { advertise_sound_test_scene_texture_names_fields_13(Soundtest0gdtexUraTextureName) },
    { advertise_sound_test_scene_texture_names_fields_14(SoundtestButtonSikakuTextureName) },
    { advertise_sound_test_scene_texture_names_fields_15(SoundtestTitleTextureName) },
    { advertise_sound_test_scene_texture_names_fields_16(StestOthersTextureName) },
    { advertise_sound_test_scene_texture_names_fields_17(StestStageTextureName) },
    { advertise_sound_test_scene_texture_names_fields_18(StestTuikaTextureName) },
};

NJS_TEXLIST advertise_sound_test_scene_texture_list = {
#include "assets/advertiseD/advertise_sound_test_scene_texture_list.inc"
    advertise_sound_test_scene_texture_list_fields_0(advertise_sound_test_scene_texture_names)
};

Sint16 advertise_sound_test_scene_model_polygons[1083] = {
ASSET_advertise_sound_test_scene_model_polygons
};

CnkNormalStream256 advertise_sound_test_scene_vertices = {
ASSET_advertise_sound_test_scene_vertices
};

NJS_CNK_MODEL advertise_sound_test_scene_model = {
#include "assets/advertiseD/advertise_sound_test_scene_model.inc"
    advertise_sound_test_scene_model_fields_0((Sint32*)&advertise_sound_test_scene_vertices, advertise_sound_test_scene_model_polygons)
};

NJS_CNK_OBJECT advertise_sound_test_scene_object = {
#include "assets/advertiseD/advertise_sound_test_scene_object.inc"
    advertise_sound_test_scene_object_fields_0(&advertise_sound_test_scene_model, NULL, NULL)
};

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include <stddef.h>

extern NJS_TEXANIM advertise_sound_test_scene_texture_animation_values[144];

NJS_TEXANIM advertise_sound_test_scene_texture_animation_values[144] = {
ASSET_advertise_sound_test_scene_texture_animation_values
};

typedef char NJS_TEXANIMSize[(sizeof(NJS_TEXANIM) == 20) ? 1 : -1];

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include <stddef.h>

#include <include/menu/advertise/sound_test_layout.h>

SoundTestTrack soundTestTrackCatalog[111] = {
ASSET_soundTestTrackCatalog
};

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include <stddef.h>

#include <include/menu/advertise/sound_test_layout.h>

extern Sint32 soundTestGroup0TrackIds[15];
extern Sint32 soundTestGroup1TrackIds[41];
extern Sint32 soundTestGroup2TrackIds[22];
extern Sint32 soundTestGroup3TrackIds[13];
extern Sint32 soundTestGroup4TrackIds[6];
extern Sint32 soundTestGroup5TrackIds[8];

Sint32 soundTestGroup0TrackIds[15] = {
ASSET_lbl_91_data_A1DF8
};

Sint32 soundTestGroup1TrackIds[41] = {
ASSET_lbl_91_data_A1E34
};

Sint32 soundTestGroup2TrackIds[22] = {
ASSET_lbl_91_data_A1ED8
};

Sint32 soundTestGroup3TrackIds[13] = {
ASSET_lbl_91_data_A1F30
};

Sint32 soundTestGroup4TrackIds[6] = {
ASSET_lbl_91_data_A1F64
};

Sint32 soundTestGroup5TrackIds[8] = {
ASSET_lbl_91_data_A1F7C
};

SoundTestGroup soundTestTrackGroups[6] = {
#include "assets/advertiseD/advertise_sound_test_scene_sound_test_group_values.inc"
    { advertise_sound_test_scene_sound_test_group_values_fields_0(soundTestGroup0TrackIds) },
    { advertise_sound_test_scene_sound_test_group_values_fields_1(soundTestGroup1TrackIds) },
    { advertise_sound_test_scene_sound_test_group_values_fields_2(soundTestGroup2TrackIds) },
    { advertise_sound_test_scene_sound_test_group_values_fields_3(soundTestGroup3TrackIds) },
    { advertise_sound_test_scene_sound_test_group_values_fields_4(soundTestGroup4TrackIds) },
    { advertise_sound_test_scene_sound_test_group_values_fields_5(soundTestGroup5TrackIds) },
};
