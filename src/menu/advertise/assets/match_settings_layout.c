#include "assets/advertiseD/match_settings_layout_runtime_records.inc"

#include <include/menu/advertise/match_settings_layout.h>
#include <samt/sonic/game.h>

MatchMenuLayout advertise_match_settings_layout_match_menu_layout = {
ASSET_advertise_match_settings_layout_match_menu_layout
};

MatchMenuDraw advertise_match_settings_layout_match_menu_draw = {
ASSET_advertise_match_settings_layout_match_menu_draw
};

#define MATCH_ITEM(stage, texture, help0, help1) { (stage), (texture), { (help0), (help1) } }
#define NO_MATCH_ITEM MATCH_ITEM(-1, -1, -1, -1)

MatchMenuItem advertise_match_settings_layout_match_menu_item_values[3][4][3] = {
    {
        { MATCH_ITEM(STAGE_SHORTCITY_2P, 8, 39, 49), MATCH_ITEM(STAGE_PYRAMIDCAVE_2P, 9, 40, 50), NO_MATCH_ITEM },
        { MATCH_ITEM(STAGE_CITYESCAPE, 10, 41, 51), MATCH_ITEM(STAGE_METALHARBOR_2P, 11, 42, 52), MATCH_ITEM(STAGE_FOGJUNGLE, 12, 43, 53) },
        { MATCH_ITEM(STAGE_JUNGLE, 13, 44, 54), MATCH_ITEM(STAGE_MOUNTAIN, 14, 45, 55), MATCH_ITEM(STAGE_HIGHWAY, 15, 46, 56) },
        { MATCH_ITEM(STAGE_FINALRUSH, 16, 47, 57), MATCH_ITEM(STAGE_FINALCHASE, 17, 48, 58), NO_MATCH_ITEM },
    },
    {
        { MATCH_ITEM(STAGE_AQUATICMINE_2P, 18, 59, 69), MATCH_ITEM(STAGE_MADSPACE_2P, 19, 60, 70), NO_MATCH_ITEM },
        { MATCH_ITEM(STAGE_DRYLAGOON_2P, 20, 61, 71), MATCH_ITEM(STAGE_EGGQUATER, 21, 62, 72), MATCH_ITEM(STAGE_SECURITYHALL, 22, 63, 73) },
        { MATCH_ITEM(STAGE_WILDCANYON_2P, 23, 64, 74), MATCH_ITEM(STAGE_PUMPKIN, 24, 65, 75), MATCH_ITEM(STAGE_METEORHERD, 25, 66, 76) },
        { MATCH_ITEM(STAGE_DEATHCHAMBER_2P, 27, 68, 78), MATCH_ITEM(STAGE_MADSPACE, 26, 67, 77), NO_MATCH_ITEM },
    },
    {
        { MATCH_ITEM(STAGE_SHORTDECK_2P, 28, 79, 89), MATCH_ITEM(STAGE_SHORTPYRAMID_2P, 29, 80, 90), NO_MATCH_ITEM },
        { MATCH_ITEM(STAGE_WEAPONSBED_2P, 30, 81, 91), MATCH_ITEM(STAGE_IRONGATE_2P, 31, 82, 92), MATCH_ITEM(STAGE_HIDDENBASE_2P, 32, 83, 93) },
        { MATCH_ITEM(STAGE_MISSION_2P, 33, 84, 94), MATCH_ITEM(STAGE_SANDOCEAN_2P, 34, 85, 95), MATCH_ITEM(STAGE_COSMICWALL_2P, 35, 86, 96) },
        { MATCH_ITEM(STAGE_ETERNALENGINE_2P, 36, 87, 97), MATCH_ITEM(STAGE_LOSTCOLONY_2P, 37, 88, 98), NO_MATCH_ITEM },
    },
};

#include "assets/advertiseD/match_settings_layout.inc"

#include <include/menu/advertise/menu_input.h>

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include <stddef.h>

extern Sint8* matchSettingsOptionPointers[4];
extern Sint32 matchSettingsLocalizedFrames[4];

Sint8* matchSettingsOptionPointers[4] = { &advertise_match_settings_state_ad_match_settings.options[0], &advertise_match_settings_state_ad_match_settings.options[1], &advertise_match_settings_state_ad_match_settings.options[2], &advertise_match_settings_state_ad_match_settings.options[3] };

Sint32 matchSettingsLocalizedFrames[4] = {
ASSET_advertise_match_settings_layout_signed_word_values
};

char matchSettingsTaskName[] = {
ASSET_advertise_match_settings_layout_battlebexec_name
};
char matchSettingsTextureArchive[] = {
ASSET_advertise_match_settings_layout_battleb_name
};
