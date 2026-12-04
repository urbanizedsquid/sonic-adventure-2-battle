#include "assets/advertiseD/stage_map_launch.inc"

#include <include/menu/advertise/stage_map.h>
#include <samt/sonic/game.h>
#include <samt/sonic/player.h>

extern s32 AdvertiseStageMapLaunchSignedWordValues[6];
/** Configure the selected mission for action mode, including Cannon's Core's opening leg and Chao World entry characters. */
int StageMapLaunchMission(void)
{
    register int stage;
    int result;
    StageMapSelection selection;
    StageMapGetSelectionRecord(&selection, advertise_panel_defaults_and_points_stage_map_entry_values[advertise_story_stage_map_state_story_selection.selectedStage].stage,
                               advertise_story_stage_map_state_story_selection.selectedStage);
    stage = advertise_panel_defaults_and_points_stage_map_entry_values[advertise_story_stage_map_state_story_selection.selectedStage].stage;
    result = 0;
    if (stage == STAGE_CANNONSCORESONIC) {
        stage = STAGE_CANNONSCORETAILS;
    }
    switch (selection.kind) {
    case MAP_STAGE:
        UpdateStageNumber(stage);
        if (stage == STAGE_CANNONSCORETAILS) {
            SetStagePlayerCharacter(0, PLNO_TAILS_WALKER);
        } else {
            SetStagePlayerCharacter(0, advertise_panel_defaults_and_points_stage_map_entry_values[advertise_story_stage_map_state_story_selection.selectedStage].type);
        }
        if (stage == STAGE_GREENHILL) {
            sa2GameState.missionIndex = 0;
        } else {
            sa2GameState.missionIndex = advertise_story_stage_map_state_story_selection.missions.current;
        }
        sa2GameState.playMode = 0;
        sa2GameState.TWO_PLAYER = 0;
        sa2GameState.demoMode = 0;
        sa2GameState.menuNextState = MD_ACTION_INIT;
        result = 1;
        break;
    case MAP_CART:
        UpdateStageNumber(stage);
        SetStagePlayerCharacter(0, advertise_panel_defaults_and_points_stage_map_entry_values[advertise_story_stage_map_state_story_selection.selectedStage].type);
        sa2GameState.playMode = 0;
        sa2GameState.TWO_PLAYER = 0;
        sa2GameState.demoMode = 0;
        sa2GameState.missionIndex = advertise_story_stage_map_state_story_selection.missions.current;
        sa2GameState.menuNextState = MD_ACTION_INIT;
        result = 1;
        break;
    case MAP_CHAO:
        if (StageMapGetChaoMissionFlag(advertise_story_stage_map_state_story_selection.missions.current)) {
            UpdateStageNumber(STAGE_CHAOWORLD);
            if (AdvertiseStageMapLaunchSignedWordValues[advertise_story_stage_map_state_story_selection.missions.current] == PLNO_TAILS_WALKER) {
                SetStagePlayerCharacter(0, PLNO_MILES);
            } else if (AdvertiseStageMapLaunchSignedWordValues[advertise_story_stage_map_state_story_selection.missions.current] == PLNO_EGG_WALKER) {
                SetStagePlayerCharacter(0, PLNO_EGGMAN);
            } else {
                SetStagePlayerCharacter(0, AdvertiseStageMapLaunchSignedWordValues[advertise_story_stage_map_state_story_selection.missions.current]);
            }
            sa2GameState.playMode = 0;
            sa2GameState.TWO_PLAYER = 0;
            sa2GameState.demoMode = 0;
            sa2GameState.menuNextState = MD_ACTION_INIT;
            result = 3;
        }
        break;
    }
    return result;
}
/** Return the available mission type (1 for stage, 2 for kart, 3 for Chao), or 0 if it is locked. */
int StageMapCheckMissionAvailable(void)
{
    register int result;
    register int extra;
    int stage;
    StageMapSelection selection;
    StageMapGetSelectionRecord(&selection, advertise_panel_defaults_and_points_stage_map_entry_values[advertise_story_stage_map_state_story_selection.selectedStage].stage,
                               advertise_story_stage_map_state_story_selection.selectedStage);
    stage = advertise_panel_defaults_and_points_stage_map_entry_values[advertise_story_stage_map_state_story_selection.selectedStage].stage;
    result = 0;
    switch (selection.kind) {
    case MAP_STAGE:
        if (advertise_story_stage_map_state_story_selection.missions.current == 0 ||
            workingSavePayload.records.stages[stage].ranks[advertise_story_stage_map_state_story_selection.missions.current - 1] != 0) {
            result = 1;
        }
        break;
    case MAP_CART:
        if (advertise_panel_defaults_and_points_stage_map_entry_values[advertise_story_stage_map_state_story_selection.selectedStage].type == PLNO_ROUGE) {
            extra = 1;
        } else {
            extra = 0;
        }
        if (advertise_story_stage_map_state_story_selection.missions.current == 0 ||
            workingSavePayload.records.bigCart[extra].ranks[advertise_story_stage_map_state_story_selection.missions.current - 1] != 0) {
            result = 2;
        }
        break;
    case MAP_CHAO:
        if (StageMapGetChaoMissionFlag(advertise_story_stage_map_state_story_selection.missions.current)) {
            result = 3;
        }
        break;
    }
    return result;
}

int StageMapIsStageAvailable(int index) { return advertise_story_stage_map_state_panel_defaults.available[index]; }

int StageMapGetChaoMissionFlag(int mission) { return *(workingSavePayload.progress.flgChao + 5 + AdvertiseStageMapLaunchSignedWordValues[mission]); }

int StageMapGetSelectedStage(void) { return advertise_panel_defaults_and_points_stage_map_entry_values[advertise_story_stage_map_state_story_selection.selectedStage].stage; }

#include <samt/core.h>

s32 AdvertiseStageMapLaunchSignedWordValues[6] = {
ASSET_AdvertiseStageMapLaunchSignedWordValues
};
