#include <samt/core.h>
#include <common/wood_container.h>
#include <common/stage_loaded_render.h>

s32 PlacementTargetBreakCount;
s32 PlacementTargetUseClippedModel __attribute__((aligned(8)));
StageRenderFile *gStageLoadedFiles __attribute__((aligned(8)));
WoodRenderCacheState wood_container_word_state __attribute__((aligned(8)));
