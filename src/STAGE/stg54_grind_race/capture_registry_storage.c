#include <common/ef_crash3d.h>
#include <common/stage_resource_types.h>

void **omochao_fallback_dialogue_word_state_03;
void **omochao_fallback_dialogue_word_state_02;
void *omochao_fallback_dialogue_word_state_01;
s32 omochao_fallback_dialogue_signed_word_state;
s32 upgrade_item_signed_word_state_02;
s32 upgrade_item_signed_word_state_01 ATTRIBUTE_ALIGN(8);
task *ItemGrowthTask ATTRIBUTE_ALIGN(8);
s32 rotatingPlatformUseClippedModels ATTRIBUTE_ALIGN(8);
NJS_MATRIX *GoalRingCapturedMatrix ATTRIBUTE_ALIGN(8);
StageRenderFile *StageGCLoadedFiles ATTRIBUTE_ALIGN(8);
s32 ChaoKeyBoxRenderMode ATTRIBUTE_ALIGN(8);
task *chaoKeyCollectTask ATTRIBUTE_ALIGN(8);
s32 BunchinUseCompiledModel ATTRIBUTE_ALIGN(8);
s32 PyramidCave2pSceneSignedWordStorage ATTRIBUTE_ALIGN(8);
DebrisFragmentWork *debrisFragmentList;
task *debrisFragmentEffectTask ATTRIBUTE_ALIGN(8);
s32 DisableObjectFog ATTRIBUTE_ALIGN(8);
struct RegionQueryNode *PyramidCave2pRegionQueryHead ATTRIBUTE_ALIGN(8);

#include "sa2b_types.h"
#include "common/capture_registry.h"

size_assert(WoodTaskRegistry, 0x404);

WoodTaskRegistry pyramid_cave_2p_capture_registry_storage_wood_task_registry;
s32 grind_race_capture_contact_registry_initialized;
