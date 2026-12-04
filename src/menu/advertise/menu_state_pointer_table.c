#include <include/menu/advertise/boss_attack_panel.h>
#include <include/menu/advertise/camera_menu_private.h>
#include <include/menu/advertise/card_panel_types.h>
#include <include/menu/advertise/kart_menu_types.h>
#include <include/menu/advertise/menu_icon_private.h>
#include <include/menu/advertise/menu_states_private.h>

extern TitlePanel AdvertiseAlphaTitleTitlePanel;
extern struct TitleScrollState AdvertiseStorySummaryTitleScrollState;
extern struct DigitDisplayState AdvertiseMenuDigitsDigitDisplayState;
extern AD_KART_PANEL advertise_kart_record_state_ad_kart_panel;
extern MenuRecord10 AdvertiseDownloadMenuRecord10;
extern MenuRecord14 advertise_menu_state_pointer_table_menu_record14;
extern struct ChallengePanel emblemResultChallengePanel;
extern struct AD_CHARACTER_PANEL advertise_versus_character_panel_state_ad_character_panel;
extern struct AD_MATCH_SETTINGS advertise_match_settings_state_ad_match_settings;

size_assert(MenuStatePointers, 0x58);

/* The menu resume code uses the saved-record views of these panel states. */
MenuStatePointers advertise_reset_two_pvs_pointer_table = {
    &AdvertiseAlphaTitleTitlePanel,
    &advertise_main_menu_choice_state_menu_choice_panel,
    (StoryPanel *)&advertise_story_stage_map_state_story_selection,
    &advertise_story_character_panel_state_character_panel,
    (VersusPanel *)&AdvertiseVersusMenuPlayerChoices,
    &advertise_menu_choice_panel_state_menu_choice_panel,
    (MenuRecord1C *)&AdvertiseStorySummaryTitleScrollState,
    (MenuRecord14 *)&advertise_card_confirmation_state_card_panel,
    &advertise_ring_menu_state_menu_record_d8,
    (ModePanel *)&advertise_menu_icon_control_state_menu_icon_control,
    &advertise_menu_states_private_sound_panel,
    (MenuRecord10 *)&AdvertiseMenuDigitsDigitDisplayState,
    (MenuRecord844 *)&CARD_MENU_PANEL,
    (MenuRecord8C *)&advertise_kart_record_state_ad_kart_panel,
    &AdvertiseDownloadMenuRecord10,
    (SpecialPanel *)&advertise_boss_attack_menu_state_boss_attack_panel,
    (SequencePanel *)&advertise_camera_menu_selection_state_camera_menu_state,
    &advertise_menu_state_pointer_table_menu_record14,
    (MenuRecordFC *)&emblemResultChallengePanel,
    (MenuRecord194 *)&advertise_versus_character_panel_state_ad_character_panel,
    &advertise_demo_panel_state_demo_panel,
    (MenuRecord58 *)&advertise_match_settings_state_ad_match_settings,
};

#include "assets/advertiseD/menu_state_pointer_table.inc"

#include <include/menu/advertise/menu_icon_private.h>

MenuIconState advertise_menu_icon_defaults_menu_icon_state = { 0 };

HudIconTarget advertise_menu_icon_defaults_hud_icon_target_values[3] = {
ASSET_advertise_menu_icon_defaults_hud_icon_target_values
};

char advertise_menu_icon_defaults_tvsettingexec_name[] = {
ASSET_advertise_menu_icon_defaults_tvsettingexec_name
};
char advertise_menu_icon_defaults_tvsetting_name[] = {
ASSET_advertise_menu_icon_defaults_tvsetting_name
};
