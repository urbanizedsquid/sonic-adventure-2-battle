#include "assets/stg26D/item_icon_textures.inc"

#include "src/STAGE/shared/assets/collectible/rewards/item_icon_textures.inc"

#include "samt/sonic/task.h"

NJS_TEXTURE_VTX WorldItemIconVertices[4] = {
ASSET_WorldItemIconVertices
};

task *HUDItemIconTasks[2] = { NULL, NULL };

char HUDItemIconTaskName[15] __attribute__((aligned(4))) = "itemBoxManager";
