#ifndef ADVERTISE_CHARACTER_PANEL_H
#define ADVERTISE_CHARACTER_PANEL_H

#include <sa2b_types.h>

typedef struct {
    int enabled;
    int bright;
    int opacityChanging;
    int savedColumnControlTail;
    int subEnabled;
    int subBright;
    int captionOrScrollChanging;
    int savedCaptionControlTail;
    s8 selected;
    s8 hints;
    s8 count;
    s8 captionVisible;
} CharacterOption;

typedef struct {
    int active;
    int state;
    int busy;
    int resourcesLoaded;
    int visible;
    u32 panelFadeControlWords[3];
    s8 category;
    CharacterOption options[3];
    s8 battleReturn;
} CharacterPanel;

size_assert(CharacterOption, 0x24);
size_assert(CharacterPanel, 0x94);

typedef struct ColumnMotion {
    f32 opacity;
    f32 captionOpacity;
    NJS_POINT3 position;
    int top;
    f32 scroll;
    int cursor;
    int showTop;
    int showBottom;
} ColumnMotion;
typedef struct ColumnMotions {
    f32 opacity;
    ColumnMotion columns[3];
} ColumnMotions;
size_assert(ColumnMotion, 0x28);
size_assert(ColumnMotions, 0x7C);
extern ColumnMotions storyCharacterPanelInitialColumnMotions;
extern ColumnMotions advertise_story_character_panel_state_column_motions;
extern CharacterPanel advertise_story_character_panel_state_character_panel;

#endif
