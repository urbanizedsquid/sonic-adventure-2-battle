#include "assets/advertiseD/character_panel_column_motion.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include <stddef.h>

#include <include/menu/advertise/character_panel.h>

extern NJS_VECTOR storyCharacterPanelBossClearIconOffset;
extern Float storyCharacterPanelBossClearIconScale;

NJS_VECTOR storyCharacterPanelBossClearIconOffset = {
ASSET_advertise_character_panel_vectors
};

Float storyCharacterPanelBossClearIconScale =
ASSET_advertise_character_panel_float_value
;

ColumnMotions storyCharacterPanelInitialColumnMotions = {
ASSET_advertise_character_panel_column_motions
};

int storyCharacterPanelSelectionMessages[2] = {
ASSET_advertise_character_panel_signed_word_values
};

NJS_POINT3 storyCharacterPanelColumnTargets[3][3] = {
ASSET_advertise_character_panel_positions
};

#include "assets/advertiseD/stage_signed_words.inc"

#include <MAIN/viewport_local.h>
#include <samt/core.h>
#include <samt/ninja/njcommon.h>
#include <samt/sonic/light.h>
#include <stddef.h>
typedef char RENDER_RECTLayout[(
    sizeof(RENDER_RECT) == 32 &&
    offsetof(RENDER_RECT, left) == 0 &&
    offsetof(RENDER_RECT, top) == 4 &&
    offsetof(RENDER_RECT, right) == 8 &&
    offsetof(RENDER_RECT, bottom) == 12 &&
    offsetof(RENDER_RECT, centerX) == 16 &&
    offsetof(RENDER_RECT, centerY) == 20 &&
    offsetof(RENDER_RECT, offsetX) == 24 &&
    offsetof(RENDER_RECT, offsetY) == 28
) ? 1 : -1];
int storyCharacterPanelFirstColumnCaptions[15] = {
ASSET_stage_signed_words_04
};
int storyCharacterPanelSecondColumnCaptions[15] = {
ASSET_stage_signed_words_05
};
int storyCharacterPanelThirdColumnCaptions[4] = {
ASSET_stage_signed_words_06
};
int *storyCharacterPanelColumnCaptions[3] = {
    storyCharacterPanelFirstColumnCaptions,
    storyCharacterPanelSecondColumnCaptions,
    storyCharacterPanelThirdColumnCaptions
};
RENDER_RECT storyCharacterPanelColumnViewports[3] = {
ASSET_stage_signed_words
};

/* Story menu rows and task resources. */
int storyCharacterPanelColumnFirstSprite[3] = {
ASSET_stage_signed_words_07
};
NJS_POINT3 storyCharacterPanelBannerPosition = {
ASSET_stage_signed_words_positions
};
char storyCharacterPanelTaskName[] = {
ASSET_stage_signed_words_03
};
char storyCharacterPanelTextureArchive[] = {
ASSET_stage_signed_words_02
};
