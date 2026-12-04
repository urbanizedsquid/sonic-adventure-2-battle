#include "assets/main/menu_voice.inc"

#include <sa2b_types.h>
#include <samt/sonic/player.h>

void voice_play_priority_2(s32 voice);

s32 menuVoiceSelectionTable[28][11] = {
ASSET_menuVoiceSelectionTable
};
static_assert(sizeof(menuVoiceSelectionTable) == 0x4D0);
static_assert(sizeof(menuVoiceSelectionTable[0]) == 0x2C);

void voice_set_play(s32 row)
{
    s32 voice = menuVoiceSelectionTable[row][(s8)sa2GameState.stageTransitionBytes[12]];
    if (voice >= 0) voice_play_priority_2(voice);
}
