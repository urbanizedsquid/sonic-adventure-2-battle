#ifndef ADVERTISE_STAGE_MAP_H
#define ADVERTISE_STAGE_MAP_H

#include <include/menu/advertise/menu_states_private.h>
#include <include/menu/advertise/stage_map_private.h>

typedef struct {
    s32 stage;
    s32 type;
    s32 column;
    s32 row;
} StageMapEntry;
size_assert(StageMapEntry, 16);

enum { MAP_STAGE, MAP_CART, MAP_CHAO };

typedef struct {
    int kind;
    SaveStageGC *stage;
    SaveProgressGC *chao;
} StageMapSelection;

size_assert(StageMapSelection, 12);

extern StageMapEntry advertise_panel_defaults_and_points_stage_map_entry_values[33];
extern PanelDefaults advertise_story_stage_map_state_panel_defaults;
void StageMapGetSelectionRecord(StageMapSelection *selection, int stage, int item);
int StageMapGetChaoMissionFlag(int mission);

#endif
