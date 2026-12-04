#if defined(ITEM_ICON_TEXTURE_FINAL_CHASE)
#include "assets/stg40D/item_icon_textures.inc"
#elif defined(ITEM_ICON_TEXTURE_ETERNAL_ENGINE)
#include "assets/stg24D/item_icon_textures.inc"
#else
#include "assets/stg06D/item_icon_textures.inc"
#include "assets/stg21D/item_icon_textures.inc"
#endif

#if defined(ITEM_ICON_TEXTURE_FINAL_CHASE) || defined(ITEM_ICON_TEXTURE_ETERNAL_ENGINE)
#include "src/STAGE/shared/assets/eternal_engine_item_icon_textures.inc"

#include "samt/ninja/njdraw.h"
#else
#include "src/OBJECT/shared/assets/collectible/rewards/item_icon_textures.inc"
#endif

#include "samt/sonic/task.h"

NJS_TEXTURE_VTX WorldItemIconVertices[4] = {
ASSET_WorldItemIconVertices
};

task *HUDItemIconTasks[2] = { NULL, NULL };

#if defined(ITEM_ICON_TEXTURE_FINAL_CHASE) || defined(ITEM_ICON_TEXTURE_ETERNAL_ENGINE)
char HUDItemIconTaskName[15] __attribute__((aligned(4))) = "itemBoxManager";
#else
char HUDItemIconTaskName[15] = {
ASSET_HUDItemIconTaskName
};
#endif
