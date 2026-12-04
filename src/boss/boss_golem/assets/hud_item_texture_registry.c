#if defined(BOSS_BOSS_GOLEMEGGMAN_CONTINUATIONS_HUD_ITEM_TEXTURE_REGISTRY_VARIANT)
#include "assets/Boss_GolemED/hud_item_texture_registry.inc"
#else
#include "assets/Boss_GolemD/hud_item_texture_registry.inc"
#endif

#include "src/OBJECT/shared/assets/collectible/rewards/hud_item_texture_names.inc"

#include "src/OBJECT/shared/assets/collectible/rewards/hud_item_texture_registry.inc"

#include "samt/ninja/njdraw.h"
#include "samt/sonic/task.h"

NJS_TEXTURE_VTX WorldItemIconVertices[4] = {
ASSET_WorldItemIconVertices
};

task *HUDItemIconTasks[2] = { NULL, NULL };

char HUDItemIconTaskName[15] __attribute__((aligned(4))) = "itemBoxManager";
