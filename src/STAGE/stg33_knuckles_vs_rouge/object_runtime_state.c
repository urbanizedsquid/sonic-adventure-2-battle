#include <common/fragment_collapse.h>
#include <common/omochao_actor_api.h>

u32 fragmentCollapseSoundCounter;
s32 fragmentCollapseModelCacheReady;
void **OmochaoShortMessageTable;
void **OmochaoLongMessageTable;
GJS_MODEL *OmochaoAlternateModel;
s32 OmochaoAlternateModelEnabled ATTRIBUTE_ALIGN(8);
task *ItemGrowthTask ATTRIBUTE_ALIGN(8);
s32 rotating_platform_signed_word_state ATTRIBUTE_ALIGN(8);
char **hintBoxMessages ATTRIBUTE_ALIGN(8);
