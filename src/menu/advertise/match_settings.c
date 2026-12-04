#include "assets/advertiseD/match_settings.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
extern char Texture2pArrowTextureName[29];
extern char Texture2pOptionCursorTextureName[29];
extern char Texture2pOptionEnTextureName[29];
extern char Texture2pOptionJpTextureName[29];
extern char Texture2pOptionOffbarTextureName[29];
extern char Texture2pWindowxxTextureName[29];
extern char HuntLevel101TextureName[29];
extern char HuntLevel102TextureName[29];
extern char HuntLevel201TextureName[29];
extern char HuntLevel202TextureName[29];
extern char HuntLevel203TextureName[29];
extern char HuntLevel301TextureName[29];
extern char HuntLevel302TextureName[29];
extern char HuntLevel303TextureName[29];
extern char HuntLevel401TextureName[29];
extern char HuntLevel402TextureName[29];
extern char HuntNameEn12TextureName[29];
extern char HuntNameEn34TextureName[29];
extern char HuntNameJp12TextureName[29];
extern char HuntNameJp34TextureName[29];
extern char RunLevel101TextureName[29];
extern char RunLevel102TextureName[29];
extern char RunLevel201TextureName[29];
extern char RunLevel202TextureName[29];
extern char RunLevel203TextureName[29];
extern char RunLevel301TextureName[29];
extern char RunLevel302TextureName[29];
extern char RunLevel303TextureName[29];
extern char RunLevel401TextureName[29];
extern char RunLevel402TextureName[29];
extern char RunNameEn12TextureName[29];
extern char RunNameEn34TextureName[29];
extern char RunNameJp12TextureName[29];
extern char RunNameJp34TextureName[29];
extern char ShootLevel101TextureName[29];
extern char ShootLevel102TextureName[29];
extern char ShootLevel201TextureName[29];
extern char ShootLevel202TextureName[29];
extern char ShootLevel203TextureName[29];
extern char ShootLevel301TextureName[29];
extern char ShootLevel302TextureName[29];
extern char ShootLevel303TextureName[29];
extern char ShootLevel401TextureName[29];
extern char ShootLevel402TextureName[29];
extern char ShootNameEn12TextureName[29];
extern char ShootNameEn34TextureName[29];
extern char ShootNameJp12TextureName[29];
extern char ShootNameJp34TextureName[29];
extern char StageselectCursorTextureName[29];
extern char StageselectEn1TextureName[29];
extern char StageselectEn2TextureName[29];
extern char StageselectEn3TextureName[29];
extern char StageselectEn4TextureName[29];
extern char StageselectJp1TextureName[29];
extern char StageselectJp2TextureName[29];
extern char StageselectJp3TextureName[29];
extern char StageselectJp4TextureName[29];
extern char StageselectSecretTextureName[29];
extern NJS_TEXNAME advertise_match_settings_texture_descriptors[58];
extern NJS_TEXLIST AdvertiseMatchSettingsTextureList;

char Texture2pArrowTextureName[29] __attribute__((aligned(8))) = "2p_arrow                    ";

char Texture2pOptionCursorTextureName[29] __attribute__((aligned(4))) = "2p_option_cursor            ";

char Texture2pOptionEnTextureName[29] __attribute__((aligned(4))) = "2p_option_en                ";

char Texture2pOptionJpTextureName[29] __attribute__((aligned(4))) = "2p_option_jp                ";

char Texture2pOptionOffbarTextureName[29] __attribute__((aligned(4))) = "2p_option_offbar            ";

char Texture2pWindowxxTextureName[29] __attribute__((aligned(4))) = "2p_windowxx                 ";

char HuntLevel101TextureName[29] __attribute__((aligned(4))) = "hunt_level1_01              ";

char HuntLevel102TextureName[29] __attribute__((aligned(4))) = "hunt_level1_02              ";

char HuntLevel201TextureName[29] __attribute__((aligned(4))) = "hunt_level2_01              ";

char HuntLevel202TextureName[29] __attribute__((aligned(4))) = "hunt_level2_02              ";

char HuntLevel203TextureName[29] __attribute__((aligned(4))) = "hunt_level2_03              ";

char HuntLevel301TextureName[29] __attribute__((aligned(4))) = "hunt_level3_01              ";

char HuntLevel302TextureName[29] __attribute__((aligned(4))) = "hunt_level3_02              ";

char HuntLevel303TextureName[29] __attribute__((aligned(4))) = "hunt_level3_03              ";

char HuntLevel401TextureName[29] __attribute__((aligned(4))) = "hunt_level4_01              ";

char HuntLevel402TextureName[29] __attribute__((aligned(4))) = "hunt_level4_02              ";

char HuntNameEn12TextureName[29] __attribute__((aligned(4))) = "hunt_name_en12              ";

char HuntNameEn34TextureName[29] __attribute__((aligned(4))) = "hunt_name_en34              ";

char HuntNameJp12TextureName[29] __attribute__((aligned(4))) = "hunt_name_jp12              ";

char HuntNameJp34TextureName[29] __attribute__((aligned(4))) = "hunt_name_jp34              ";

char RunLevel101TextureName[29] __attribute__((aligned(4))) = "run_level1_01               ";

char RunLevel102TextureName[29] __attribute__((aligned(4))) = "run_level1_02               ";

char RunLevel201TextureName[29] __attribute__((aligned(4))) = "run_level2_01               ";

char RunLevel202TextureName[29] __attribute__((aligned(4))) = "run_level2_02               ";

char RunLevel203TextureName[29] __attribute__((aligned(4))) = "run_level2_03               ";

char RunLevel301TextureName[29] __attribute__((aligned(4))) = "run_level3_01               ";

char RunLevel302TextureName[29] __attribute__((aligned(4))) = "run_level3_02               ";

char RunLevel303TextureName[29] __attribute__((aligned(4))) = "run_level3_03               ";

char RunLevel401TextureName[29] __attribute__((aligned(4))) = "run_level4_01               ";

char RunLevel402TextureName[29] __attribute__((aligned(4))) = "run_level4_02               ";

char RunNameEn12TextureName[29] __attribute__((aligned(4))) = "run_name_en12               ";

char RunNameEn34TextureName[29] __attribute__((aligned(4))) = "run_name_en34               ";

char RunNameJp12TextureName[29] __attribute__((aligned(4))) = "run_name_jp12               ";

char RunNameJp34TextureName[29] __attribute__((aligned(4))) = "run_name_jp34               ";

char ShootLevel101TextureName[29] __attribute__((aligned(4))) = "shoot_level1_01             ";

char ShootLevel102TextureName[29] __attribute__((aligned(4))) = "shoot_level1_02             ";

char ShootLevel201TextureName[29] __attribute__((aligned(4))) = "shoot_level2_01             ";

char ShootLevel202TextureName[29] __attribute__((aligned(4))) = "shoot_level2_02             ";

char ShootLevel203TextureName[29] __attribute__((aligned(4))) = "shoot_level2_03             ";

char ShootLevel301TextureName[29] __attribute__((aligned(4))) = "shoot_level3_01             ";

char ShootLevel302TextureName[29] __attribute__((aligned(4))) = "shoot_level3_02             ";

char ShootLevel303TextureName[29] __attribute__((aligned(4))) = "shoot_level3_03             ";

char ShootLevel401TextureName[29] __attribute__((aligned(4))) = "shoot_level4_01             ";

char ShootLevel402TextureName[29] __attribute__((aligned(4))) = "shoot_level4_02             ";

char ShootNameEn12TextureName[29] __attribute__((aligned(4))) = "shoot_name_en12             ";

char ShootNameEn34TextureName[29] __attribute__((aligned(4))) = "shoot_name_en34             ";

char ShootNameJp12TextureName[29] __attribute__((aligned(4))) = "shoot_name_jp12             ";

char ShootNameJp34TextureName[29] __attribute__((aligned(4))) = "shoot_name_jp34             ";

char StageselectCursorTextureName[29] __attribute__((aligned(4))) = "stageselect_cursor          ";

char StageselectEn1TextureName[29] __attribute__((aligned(4))) = "stageselect_en1             ";

char StageselectEn2TextureName[29] __attribute__((aligned(4))) = "stageselect_en2             ";

char StageselectEn3TextureName[29] __attribute__((aligned(4))) = "stageselect_en3             ";

char StageselectEn4TextureName[29] __attribute__((aligned(4))) = "stageselect_en4             ";

char StageselectJp1TextureName[29] __attribute__((aligned(4))) = "stageselect_jp1             ";

char StageselectJp2TextureName[29] __attribute__((aligned(4))) = "stageselect_jp2             ";

char StageselectJp3TextureName[29] __attribute__((aligned(4))) = "stageselect_jp3             ";

char StageselectJp4TextureName[29] __attribute__((aligned(4))) = "stageselect_jp4             ";

char StageselectSecretTextureName[29] __attribute__((aligned(4))) = "stageselect_secret          ";

NJS_TEXNAME advertise_match_settings_texture_descriptors[58] = {
#include "assets/advertiseD/advertise_match_settings_texture_descriptors.inc"
    { advertise_match_settings_texture_descriptors_fields_0(Texture2pArrowTextureName) },
    { advertise_match_settings_texture_descriptors_fields_1(Texture2pOptionCursorTextureName) },
    { advertise_match_settings_texture_descriptors_fields_2(Texture2pOptionEnTextureName) },
    { advertise_match_settings_texture_descriptors_fields_3(Texture2pOptionJpTextureName) },
    { advertise_match_settings_texture_descriptors_fields_4(Texture2pOptionOffbarTextureName) },
    { advertise_match_settings_texture_descriptors_fields_5(Texture2pWindowxxTextureName) },
    { advertise_match_settings_texture_descriptors_fields_6(HuntLevel101TextureName) },
    { advertise_match_settings_texture_descriptors_fields_7(HuntLevel102TextureName) },
    { advertise_match_settings_texture_descriptors_fields_8(HuntLevel201TextureName) },
    { advertise_match_settings_texture_descriptors_fields_9(HuntLevel202TextureName) },
    { advertise_match_settings_texture_descriptors_fields_10(HuntLevel203TextureName) },
    { advertise_match_settings_texture_descriptors_fields_11(HuntLevel301TextureName) },
    { advertise_match_settings_texture_descriptors_fields_12(HuntLevel302TextureName) },
    { advertise_match_settings_texture_descriptors_fields_13(HuntLevel303TextureName) },
    { advertise_match_settings_texture_descriptors_fields_14(HuntLevel401TextureName) },
    { advertise_match_settings_texture_descriptors_fields_15(HuntLevel402TextureName) },
    { advertise_match_settings_texture_descriptors_fields_16(HuntNameEn12TextureName) },
    { advertise_match_settings_texture_descriptors_fields_17(HuntNameEn34TextureName) },
    { advertise_match_settings_texture_descriptors_fields_18(HuntNameJp12TextureName) },
    { advertise_match_settings_texture_descriptors_fields_19(HuntNameJp34TextureName) },
    { advertise_match_settings_texture_descriptors_fields_20(RunLevel101TextureName) },
    { advertise_match_settings_texture_descriptors_fields_21(RunLevel102TextureName) },
    { advertise_match_settings_texture_descriptors_fields_22(RunLevel201TextureName) },
    { advertise_match_settings_texture_descriptors_fields_23(RunLevel202TextureName) },
    { advertise_match_settings_texture_descriptors_fields_24(RunLevel203TextureName) },
    { advertise_match_settings_texture_descriptors_fields_25(RunLevel301TextureName) },
    { advertise_match_settings_texture_descriptors_fields_26(RunLevel302TextureName) },
    { advertise_match_settings_texture_descriptors_fields_27(RunLevel303TextureName) },
    { advertise_match_settings_texture_descriptors_fields_28(RunLevel401TextureName) },
    { advertise_match_settings_texture_descriptors_fields_29(RunLevel402TextureName) },
    { advertise_match_settings_texture_descriptors_fields_30(RunNameEn12TextureName) },
    { advertise_match_settings_texture_descriptors_fields_31(RunNameEn34TextureName) },
    { advertise_match_settings_texture_descriptors_fields_32(RunNameJp12TextureName) },
    { advertise_match_settings_texture_descriptors_fields_33(RunNameJp34TextureName) },
    { advertise_match_settings_texture_descriptors_fields_34(ShootLevel101TextureName) },
    { advertise_match_settings_texture_descriptors_fields_35(ShootLevel102TextureName) },
    { advertise_match_settings_texture_descriptors_fields_36(ShootLevel201TextureName) },
    { advertise_match_settings_texture_descriptors_fields_37(ShootLevel202TextureName) },
    { advertise_match_settings_texture_descriptors_fields_38(ShootLevel203TextureName) },
    { advertise_match_settings_texture_descriptors_fields_39(ShootLevel301TextureName) },
    { advertise_match_settings_texture_descriptors_fields_40(ShootLevel302TextureName) },
    { advertise_match_settings_texture_descriptors_fields_41(ShootLevel303TextureName) },
    { advertise_match_settings_texture_descriptors_fields_42(ShootLevel401TextureName) },
    { advertise_match_settings_texture_descriptors_fields_43(ShootLevel402TextureName) },
    { advertise_match_settings_texture_descriptors_fields_44(ShootNameEn12TextureName) },
    { advertise_match_settings_texture_descriptors_fields_45(ShootNameEn34TextureName) },
    { advertise_match_settings_texture_descriptors_fields_46(ShootNameJp12TextureName) },
    { advertise_match_settings_texture_descriptors_fields_47(ShootNameJp34TextureName) },
    { advertise_match_settings_texture_descriptors_fields_48(StageselectCursorTextureName) },
    { advertise_match_settings_texture_descriptors_fields_49(StageselectEn1TextureName) },
    { advertise_match_settings_texture_descriptors_fields_50(StageselectEn2TextureName) },
    { advertise_match_settings_texture_descriptors_fields_51(StageselectEn3TextureName) },
    { advertise_match_settings_texture_descriptors_fields_52(StageselectEn4TextureName) },
    { advertise_match_settings_texture_descriptors_fields_53(StageselectJp1TextureName) },
    { advertise_match_settings_texture_descriptors_fields_54(StageselectJp2TextureName) },
    { advertise_match_settings_texture_descriptors_fields_55(StageselectJp3TextureName) },
    { advertise_match_settings_texture_descriptors_fields_56(StageselectJp4TextureName) },
    { advertise_match_settings_texture_descriptors_fields_57(StageselectSecretTextureName) },
};

NJS_TEXLIST AdvertiseMatchSettingsTextureList = {
#include "assets/advertiseD/AdvertiseMatchSettingsTextureList.inc"
    AdvertiseMatchSettingsTextureList_fields_0(advertise_match_settings_texture_descriptors)
};

#undef CNK_COLOR32

#include <include/menu/advertise/menu_input.h>
#include <include/menu/advertise/menu_framework_api.h>
#include <include/menu/advertise/match_settings_layout.h>
#include <Dolphin/dvd.h>

extern MatchMenuDraw AdvertiseMatchSettingsMatchMenuDraw;
extern s8 *matchSettingsOptionPointers[4];
extern int matchSettingsLocalizedFrames[2][2];
void AddVectors(const NJS_VECTOR *, const NJS_VECTOR *, NJS_VECTOR *);
void __njColorBlendingMode(int, int);

extern task *advertise_character_menu_draw_task_pointer_02;
extern char matchSettingsTaskName[];
extern char matchSettingsTextureArchive[];
void ResetBattleB(void);
void ReleaseBattleBTextures(void);
extern s32 AdvertiseMatchSettingsSignedWordStorage;
void SoundResumeGame(void);
int AdvertiseCheckDiscReturn(void);

extern NJS_TEXLIST AdvertiseMatchSettingsTextureList;
extern NJS_TEXANIM AdvertiseMatchSettingsTextureAnimationValues[117];
/* Menu opacity, highlight sizes, draw depth, and slide/fade steps. */
extern const f32 matchSettingsVisibleListX;
extern const f32 AdvertiseMatchSettingsFloatConstant_02;
extern const f32 AdvertiseMatchSettingsFloatConstant_03;
extern const f32 matchSettingsHeaderWidthScale;
extern const f32 AdvertiseMatchSettingsFloatConstant_05;
extern const f32 matchSettingsChoiceWidthScale;
extern const f32 matchSettingsListSlideStep;
extern const f32 matchSettingsReverseExitListX;
extern const f32 matchSettingsExitListX;
extern const f32 matchSettingsOverlayFadeStep;

void BattleBDrawSprite(int frame, f32 scale, NJS_POINT3 *position, int flags)
{
    NJS_SPRITE sprite;

    sprite.tlist = &AdvertiseMatchSettingsTextureList;
    sprite.tanim = AdvertiseMatchSettingsTextureAnimationValues;
    sprite.sx = scale;
    sprite.sy = scale;
    sprite.p.x = position->x;
    sprite.p.y = position->y;
    sprite.ang = 0;
    SubmitAdvertiseSprite(&sprite, frame, position->z, flags);
}

void BattleBDrawScaledSprite(int frame, const NJS_POINT2 *scale, NJS_POINT3 *position,
                 int flags)
{
    NJS_SPRITE sprite;

    sprite.tlist = &AdvertiseMatchSettingsTextureList;
    sprite.tanim = AdvertiseMatchSettingsTextureAnimationValues;
    sprite.sx = scale->x;
    sprite.sy = scale->y;
    sprite.p.x = position->x;
    sprite.p.y = position->y;
    sprite.ang = 0;
    SubmitAdvertiseSprite(&sprite, frame, position->z, flags);
}

void BattleBDrawStageList(void)
{
    NJS_POINT3 position;
    NJS_POINT3 saved;
    MenuScroll scroll;
    NJS_POINT2 headerScale;
    NJS_POINT2 choiceScale;
    NJS_POINT3 helpPosition;
    int row;
    int slot;
    int texture;
    scroll.top = &AdvertiseMatchSettingsMatchMenuDraw.firstRow;
    scroll.row = &AdvertiseMatchSettingsMatchMenuDraw.helpPosition;
    scroll.target = advertise_match_settings_state_ad_match_settings.mode;
    scroll.visibleRows = 3;
    UpdateAdvertiseMenuScroll(&scroll);
    position = advertise_match_settings_layout_match_menu_layout.origin;
    position.x += AdvertiseMatchSettingsMatchMenuDraw.listX;
    for (row = 0; row < 3; row++) {
        saved = position;
        BattleBDrawScaledSprite(38, &advertise_match_settings_layout_match_menu_layout.backgroundScale, &position, 0);
        AddVectors(&position, &advertise_match_settings_layout_match_menu_layout.badgeOffset, &position);
        BattleBDrawScaledSprite(115, &advertise_match_settings_layout_match_menu_layout.badgeScale, &position, 0);
        AddVectors(&position, &advertise_match_settings_layout_match_menu_layout.badgeNext, &position);
        BattleBDrawScaledSprite(115, &advertise_match_settings_layout_match_menu_layout.badgeScale, &position, 4);
        position = saved;
        slot = 0;
        AddVectors(&position, &advertise_match_settings_layout_match_menu_layout.firstSlot, &position);
        for (slot = -1; slot < 3; slot++) {
            if (slot < 0) {
                if (matchSettingsVisibleListX == AdvertiseMatchSettingsMatchMenuDraw.listX &&
                    advertise_match_settings_state_ad_match_settings.mode == AdvertiseMatchSettingsMatchMenuDraw.firstRow + row &&
                    !advertise_match_settings_state_ad_match_settings.selection && !advertise_match_settings_state_ad_match_settings.confirmation)
                    SetSplashDrawBrightness(AdvertiseMatchSettingsFloatConstant_02);
                else
                    SetSplashDrawBrightness(AdvertiseMatchSettingsFloatConstant_03);
                BattleBDrawScaledSprite(AdvertiseMatchSettingsMatchMenuDraw.firstRow + row +
                                            4 * (sa2GameState.language > (signed char)0),
                                        &advertise_match_settings_layout_match_menu_layout.itemScale, &position, 34);
                if (matchSettingsVisibleListX == AdvertiseMatchSettingsMatchMenuDraw.listX &&
                    advertise_match_settings_state_ad_match_settings.mode == AdvertiseMatchSettingsMatchMenuDraw.firstRow + row &&
                    advertise_match_settings_state_ad_match_settings.selection == slot + 1 && !advertise_match_settings_state_ad_match_settings.confirmation) {
                    headerScale = advertise_match_settings_layout_match_menu_layout.itemScale;
                    headerScale.x *= matchSettingsHeaderWidthScale;
                    headerScale.y *= matchSettingsHeaderWidthScale;
                    __njColorBlendingMode(0, 8);
                    __njColorBlendingMode(1, 10);
                    SetSplashDrawBrightness(AdvertiseMatchSettingsFloatConstant_02);
                    position.z += AdvertiseMatchSettingsFloatConstant_05;
                    BattleBDrawScaledSprite(114, &headerScale, &position, 34);
                    position.z -= AdvertiseMatchSettingsFloatConstant_05;
                    __njColorBlendingMode(0, 8);
                    __njColorBlendingMode(1, 6);
                }
                RestoreAdvertiseDrawBrightness();
            } else {
                texture = advertise_match_settings_layout_match_menu_item_values[advertise_versus_character_panel_state_ad_character_panel.category - 1]
                                            [AdvertiseMatchSettingsMatchMenuDraw.firstRow + row][slot]
                                                .texture;
                if (texture < 0)
                    break;
                if (matchSettingsVisibleListX == AdvertiseMatchSettingsMatchMenuDraw.listX &&
                    advertise_match_settings_state_ad_match_settings.mode == AdvertiseMatchSettingsMatchMenuDraw.firstRow + row &&
                    advertise_match_settings_state_ad_match_settings.selection == slot + 1 && !advertise_match_settings_state_ad_match_settings.confirmation)
                    SetSplashDrawBrightness(AdvertiseMatchSettingsFloatConstant_02);
                else if (matchSettingsVisibleListX == AdvertiseMatchSettingsMatchMenuDraw.listX &&
                         advertise_match_settings_state_ad_match_settings.mode == AdvertiseMatchSettingsMatchMenuDraw.firstRow + row &&
                         !advertise_match_settings_state_ad_match_settings.selection)
                    SetSplashDrawBrightness(AdvertiseMatchSettingsFloatConstant_02);
                else
                    SetSplashDrawBrightness(AdvertiseMatchSettingsFloatConstant_03);
                if (advertise_match_settings_state_ad_match_settings.confirmation)
                    SetSplashDrawBrightness(AdvertiseMatchSettingsFloatConstant_03);
                if (AdvertiseMatchSettingsMatchMenuDraw.firstRow + row == 3 && !advertise_match_settings_state_ad_match_settings.choiceEnabled[slot])
                    texture = 116;
                BattleBDrawScaledSprite(texture, &advertise_match_settings_layout_match_menu_layout.itemScale, &position, 34);
                if (matchSettingsVisibleListX == AdvertiseMatchSettingsMatchMenuDraw.listX &&
                    advertise_match_settings_state_ad_match_settings.mode == AdvertiseMatchSettingsMatchMenuDraw.firstRow + row &&
                    advertise_match_settings_state_ad_match_settings.selection == slot + 1 && !advertise_match_settings_state_ad_match_settings.confirmation) {
                    choiceScale = advertise_match_settings_layout_match_menu_layout.itemScale;
                    choiceScale.x *= matchSettingsChoiceWidthScale;
                    choiceScale.y *= matchSettingsHeaderWidthScale;
                    __njColorBlendingMode(0, 8);
                    __njColorBlendingMode(1, 10);
                    SetSplashDrawBrightness(AdvertiseMatchSettingsFloatConstant_02);
                    position.z += AdvertiseMatchSettingsFloatConstant_05;
                    BattleBDrawScaledSprite(114, &choiceScale, &position, 34);
                    position.z -= AdvertiseMatchSettingsFloatConstant_05;
                    __njColorBlendingMode(0, 8);
                    __njColorBlendingMode(1, 6);
                }
                RestoreAdvertiseDrawBrightness();
            }
            AddVectors(&position, &advertise_match_settings_layout_match_menu_layout.slotStep, &position);
        }
        AddVectors(&saved, &advertise_match_settings_layout_match_menu_layout.rowStep, &position);
    }
    if (matchSettingsVisibleListX == AdvertiseMatchSettingsMatchMenuDraw.listX && advertise_match_settings_state_ad_match_settings.selection > 0 &&
        !advertise_match_settings_state_ad_match_settings.confirmation) {
        helpPosition = advertise_match_settings_layout_match_menu_layout.helpPositions[AdvertiseMatchSettingsMatchMenuDraw.helpPosition];
        helpPosition.x = advertise_match_settings_layout_match_menu_layout.helpX[advertise_match_settings_state_ad_match_settings.selection - 1];
        if (advertise_match_settings_state_ad_match_settings.mode != 3 ||
            advertise_match_settings_state_ad_match_settings.choiceEnabled[advertise_match_settings_state_ad_match_settings.selection - 1])
            BattleBDrawScaledSprite(advertise_match_settings_layout_match_menu_item_values[advertise_versus_character_panel_state_ad_character_panel.category - 1][advertise_match_settings_state_ad_match_settings.mode]
                                  [advertise_match_settings_state_ad_match_settings.selection - 1]
                                      .help[sa2GameState.language > (signed char)0],
                &advertise_match_settings_layout_match_menu_layout.helpScale, &helpPosition, 0);
    }
    if (AdvertiseMatchSettingsMatchMenuDraw.firstRow)
        BattleBDrawSprite(109, AdvertiseMatchSettingsFloatConstant_02, &advertise_match_settings_layout_match_menu_layout.upArrow, 8);
    if (AdvertiseMatchSettingsMatchMenuDraw.firstRow < advertise_match_settings_state_ad_match_settings.limit - 3)
        BattleBDrawSprite(109, AdvertiseMatchSettingsFloatConstant_02, &advertise_match_settings_layout_match_menu_layout.downArrow, 0);
}
/** Draw the battle option toggles and shade the second setting while the first makes it unavailable. */
void BattleBDrawOptions(void)
{
    NJS_POINT3 position;
    NJS_POINT3 saved;
    int index;
    position = advertise_match_settings_layout_match_menu_layout.optionsOrigin;
    position.x += AdvertiseMatchSettingsMatchMenuDraw.listY;
    if (sa2GameState.language)
        BattleBDrawScaledSprite(108, &advertise_match_settings_layout_match_menu_layout.titleScale, &position, 0);
    else
        BattleBDrawScaledSprite(103, &advertise_match_settings_layout_match_menu_layout.titleScale, &position, 0);
    AddVectors(&position, &advertise_match_settings_layout_match_menu_layout.firstColumn, &position);
    for (index = 0; index < 4; index++) {
        saved = position;
        if (advertise_match_settings_state_ad_match_settings.option == index && !advertise_match_settings_state_ad_match_settings.exitSelected)
            BattleBDrawSprite(110, AdvertiseMatchSettingsFloatConstant_02, &position, 0);
        AddVectors(&position, &advertise_match_settings_layout_match_menu_layout.secondColumn, &position);
        if (*matchSettingsOptionPointers[index] == 0 && (index != 1 || !advertise_match_settings_state_ad_match_settings.options[0]))
            BattleBDrawScaledSprite(111, &advertise_match_settings_layout_match_menu_layout.markerScale, &position, 0);
        AddVectors(&position, &advertise_match_settings_layout_match_menu_layout.thirdColumn, &position);
        if (*matchSettingsOptionPointers[index] == 1 && (index != 1 || !advertise_match_settings_state_ad_match_settings.options[0]))
            BattleBDrawScaledSprite(111, &advertise_match_settings_layout_match_menu_layout.markerScale, &position, 0);
        AddVectors(&position, &advertise_match_settings_layout_match_menu_layout.overlayOffset, &position);
        if (index == 1 && advertise_match_settings_state_ad_match_settings.options[0]) {
            SetSplashDrawBrightness(AdvertiseMatchSettingsFloatConstant_03);
            BattleBDrawScaledSprite(38, &advertise_match_settings_layout_match_menu_layout.overlayScale, &position, 34);
            RestoreAdvertiseDrawBrightness();
        }
        position = saved;
        position.y += advertise_match_settings_layout_match_menu_layout.optionRowStep;
    }
    position = advertise_match_settings_layout_match_menu_layout.footer;
    position.x += AdvertiseMatchSettingsMatchMenuDraw.listY;
    if (advertise_match_settings_state_ad_match_settings.exitSelected) {
        BattleBDrawSprite(101 + 5 * (sa2GameState.language > (signed char)0), AdvertiseMatchSettingsFloatConstant_02,
                          &position, 0);
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 10);
        BattleBDrawSprite(112, AdvertiseMatchSettingsFloatConstant_02, &position, 0);
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 6);
    } else
        BattleBDrawSprite(102 + 5 * (sa2GameState.language > (signed char)0), AdvertiseMatchSettingsFloatConstant_02,
                          &position, 0);
}
/** Slide the stage list and options panel independently while fading the confirmation overlay. */
void battleBExec(task *tp)
{
    advertise_match_settings_state_ad_match_settings.busy = 0;
    if (advertise_match_settings_state_ad_match_settings.active == 0) {
        advertise_match_settings_state_ad_match_settings.visible = 0;
        advertise_match_settings_state_ad_match_settings.optionsOpen = 0;
        advertise_match_settings_state_ad_match_settings.shown = 0;
    }
    advertise_match_settings_state_ad_match_settings.listSliding = 0;
    if (advertise_match_settings_state_ad_match_settings.visible) {
        if (ApproachAdvertiseFloat(&AdvertiseMatchSettingsMatchMenuDraw.listX, matchSettingsVisibleListX, matchSettingsListSlideStep))
            advertise_match_settings_state_ad_match_settings.listSliding = 1;
    } else if (advertise_match_settings_state_ad_match_settings.reverseSlide) {
        if (ApproachAdvertiseFloat(&AdvertiseMatchSettingsMatchMenuDraw.listX, matchSettingsReverseExitListX, matchSettingsListSlideStep))
            advertise_match_settings_state_ad_match_settings.listSliding = 1;
    } else {
        if (ApproachAdvertiseFloat(&AdvertiseMatchSettingsMatchMenuDraw.listX, matchSettingsExitListX, matchSettingsListSlideStep))
            advertise_match_settings_state_ad_match_settings.listSliding = 1;
    }
    advertise_match_settings_state_ad_match_settings.optionsSliding = 0;
    if (advertise_match_settings_state_ad_match_settings.optionsOpen) {
        if (ApproachAdvertiseFloat(&AdvertiseMatchSettingsMatchMenuDraw.listY, matchSettingsVisibleListX, matchSettingsListSlideStep))
            advertise_match_settings_state_ad_match_settings.optionsSliding = 1;
    } else {
        if (ApproachAdvertiseFloat(&AdvertiseMatchSettingsMatchMenuDraw.listY, matchSettingsExitListX, matchSettingsListSlideStep))
            advertise_match_settings_state_ad_match_settings.optionsSliding = 1;
    }
    advertise_match_settings_state_ad_match_settings.overlayFading = 0;
    if (advertise_match_settings_state_ad_match_settings.shown) {
        if (ApproachAdvertiseFloat(&AdvertiseMatchSettingsMatchMenuDraw.overlay, AdvertiseMatchSettingsFloatConstant_02, matchSettingsOverlayFadeStep))
            advertise_match_settings_state_ad_match_settings.overlayFading = 1;
    } else {
        if (ApproachAdvertiseFloat(&AdvertiseMatchSettingsMatchMenuDraw.overlay, matchSettingsVisibleListX, matchSettingsOverlayFadeStep))
            advertise_match_settings_state_ad_match_settings.overlayFading = 1;
    }
    advertise_match_settings_state_ad_match_settings.busy = advertise_match_settings_state_ad_match_settings.listSliding | advertise_match_settings_state_ad_match_settings.optionsSliding |
                            advertise_match_settings_state_ad_match_settings.overlayFading;
}
/** Draw whichever battle setup panels are on screen during the current transition. */
void battleBExec_Display(task *tp)
{
    if (AdvertiseMatchSettingsMatchMenuDraw.listX > matchSettingsReverseExitListX && AdvertiseMatchSettingsMatchMenuDraw.listX < matchSettingsExitListX)
        BattleBDrawStageList();
    if (AdvertiseMatchSettingsMatchMenuDraw.overlay != matchSettingsVisibleListX) {
        SetSplashDrawBrightness(AdvertiseMatchSettingsMatchMenuDraw.overlay);
        BattleBDrawSprite(matchSettingsLocalizedFrames[sa2GameState.language > (signed char)0]
                                            [advertise_match_settings_state_ad_match_settings.confirmation],
                          AdvertiseMatchSettingsFloatConstant_02, &advertise_match_settings_layout_match_menu_layout.overlay, 34);
        if (advertise_match_settings_state_ad_match_settings.confirmation) {
            __njColorBlendingMode(0, 8);
            __njColorBlendingMode(1, 10);
            BattleBDrawSprite(112, AdvertiseMatchSettingsFloatConstant_02, &advertise_match_settings_layout_match_menu_layout.overlay, 0);
            __njColorBlendingMode(0, 8);
            __njColorBlendingMode(1, 6);
        }
        RestoreAdvertiseDrawBrightness();
    }
    if (AdvertiseMatchSettingsMatchMenuDraw.listY > matchSettingsReverseExitListX && AdvertiseMatchSettingsMatchMenuDraw.listY < matchSettingsExitListX)
        BattleBDrawOptions();
}

void BattleBDest(task *tp) { ReleaseBattleBTextures(); }

void CreateBattleB(void)
{
    register task *tp = CreateElementalTask(2, 2, battleBExec, matchSettingsTaskName);
    // DEV: original bug - the match settings task installs callbacks without checking task allocation.
    tp->disp = battleBExec_Display;
    tp->dest = BattleBDest;
    advertise_character_menu_draw_task_pointer_02 = tp;
    {
        u8 *cursor = (u8 *)&advertise_match_settings_state_ad_match_settings;
        u32 remaining = sizeof(advertise_match_settings_state_ad_match_settings);
        while (remaining != 0) {
            *cursor++ = 0;
            --remaining;
        }
    }
    ResetBattleB();
}

void ResetBattleB(void)
{
    int i;
    int loaded = advertise_match_settings_state_ad_match_settings.texturesLoaded;

    {
        u8 *cursor = (u8 *)&advertise_match_settings_state_ad_match_settings;
        u32 remaining = sizeof(advertise_match_settings_state_ad_match_settings);
        while (remaining != 0) {
            *cursor++ = 0;
            --remaining;
        }
    }
    AdvertiseMatchSettingsMatchMenuDraw = advertise_match_settings_layout_match_menu_draw;
    advertise_match_settings_state_ad_match_settings.texturesLoaded = loaded;
    for (i = 0; i < 117; ++i) {
        AdvertiseMatchSettingsTextureAnimationValues[i].cx = AdvertiseMatchSettingsTextureAnimationValues[i].sx / 2;
        AdvertiseMatchSettingsTextureAnimationValues[i].cy = AdvertiseMatchSettingsTextureAnimationValues[i].sy / 2;
    }
}

void LoadBattleBTextures(void)
{
    if (!advertise_match_settings_state_ad_match_settings.texturesLoaded) {
        // DEV: original bug - a failed battleB archive open still sets the match settings loaded flag.
        LoadNamedTextureList(matchSettingsTextureArchive, &AdvertiseMatchSettingsTextureList);
        advertise_match_settings_state_ad_match_settings.texturesLoaded = 1;
    }
}

void ReleaseBattleBTextures(void)
{
    if (advertise_match_settings_state_ad_match_settings.texturesLoaded) {
        njReleaseTextureList(&AdvertiseMatchSettingsTextureList);
        advertise_match_settings_state_ad_match_settings.texturesLoaded = 0;
    }
}

int BattleBGetSelectedStage(void)
{
    return advertise_match_settings_layout_match_menu_item_values[advertise_versus_character_panel_state_ad_character_panel.category - 1][advertise_match_settings_state_ad_match_settings.mode]
                             [advertise_match_settings_state_ad_match_settings.selection - 1]
                                 .stage;
}

int BattleBLookupStage(int group, int page, int choice)
{
    return advertise_match_settings_layout_match_menu_item_values[group][page][choice].stage;
}

const f32 matchSettingsVisibleListX =
ASSET_matchSettingsVisibleListX
;
const f32 AdvertiseMatchSettingsFloatConstant_02 =
ASSET_AdvertiseMatchSettingsFloatConstant_02
;
const f32 AdvertiseMatchSettingsFloatConstant_03 =
ASSET_AdvertiseMatchSettingsFloatConstant_03
;
const f32 matchSettingsHeaderWidthScale =
ASSET_matchSettingsHeaderWidthScale
;
const f32 AdvertiseMatchSettingsFloatConstant_05 =
ASSET_AdvertiseMatchSettingsFloatConstant_05
;
const f32 matchSettingsChoiceWidthScale =
ASSET_matchSettingsChoiceWidthScale
;
const f32 matchSettingsListSlideStep =
ASSET_matchSettingsListSlideStep
;
const f32 matchSettingsReverseExitListX =
ASSET_matchSettingsReverseExitListX
;
const f32 matchSettingsExitListX =
ASSET_matchSettingsExitListX
;
const f32 matchSettingsOverlayFadeStep =
ASSET_matchSettingsOverlayFadeStep
;

NJS_TEXANIM AdvertiseMatchSettingsTextureAnimationValues[117] = {
ASSET_AdvertiseMatchSettingsTextureAnimationValues
};

int AdvertiseCheckDiscReturn(void)
{
    if (DVDCheckDisk()) {
        sa2GameState.cardState = 0;
        advertise_menu_sequence_control_menu_control.menu = AdvertiseMatchSettingsSignedWordStorage;
        SoundResumeGame();
    }
    return 0;
}

#include <sa2b_types.h>

s32 AdvertiseMatchSettingsSignedWordStorage;
