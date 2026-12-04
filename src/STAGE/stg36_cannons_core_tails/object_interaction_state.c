#include "samt/core.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmatrix.h"
#include "samt/sonic/task.h"

s32 fragmentCollapseSoundCounter;
s32 fragmentCollapseModelCacheReady;
void **OmochaoShortMessageTable;
void **OmochaoLongMessageTable;
GJS_MODEL *OmochaoAlternateModel;
s32 OmochaoAlternateModelEnabled;
s32 upgrade_item_signed_word_state_02;
s32 upgrade_item_signed_word_state_01 __attribute__((aligned(8)));
task *ItemGrowthTask __attribute__((aligned(8)));
s32 rotatingPlatformUseClippedModels __attribute__((aligned(8)));
char **hintBoxMessages __attribute__((aligned(8)));
NJS_MATRIX *shared_goal_ring_word_state_bank;
