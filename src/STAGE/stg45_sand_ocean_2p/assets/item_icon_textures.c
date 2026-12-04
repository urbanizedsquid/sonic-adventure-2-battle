#include "assets/stg07D/item_icon_textures.inc"


#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#define __cdecl
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

extern char aquatic_mine_itemp_10ring_label_2[13];
extern char aquatic_mine_itemp_20ring_label_2[13];
extern char aquatic_mine_itemp_5ring_label_2[12];
extern char aquatic_mine_itemp_barrier_text_2[14];
extern char aquatic_mine_itemp_bomb_text_2[11];
extern char aquatic_mine_itemp_life_text_2[11];
extern char aquatic_mine_itemp_magnet_text_2[13];
extern char aquatic_mine_itemp_randomring_text_2[17];
extern char aquatic_mine_itemp_speed_text_2[12];
extern char aquatic_mine_itemp_super_text_2[12];
extern char aquatic_mine_itemp_1up_label_2[10];
extern char aquatic_mine_itemp_1up4_label_2[11];
extern char aquatic_mine_itemp_1up3_label_2[11];
extern char aquatic_mine_itemp_1up6_label_2[11];
extern char aquatic_mine_itemp_1up2_label_2[11];
extern char aquatic_mine_itemp_1up5_label_2[11];
extern NJS_TEXNAME HUDItemIconTextures_texture_names[19];
extern NJS_TEXLIST HUDItemIconTextures;

char aquatic_mine_itemp_10ring_label_2[13] __attribute__((aligned(4))) = "itemp_10ring";

char aquatic_mine_itemp_20ring_label_2[13] __attribute__((aligned(4))) = "itemp_20ring";

char aquatic_mine_itemp_5ring_label_2[12] __attribute__((aligned(4))) = "itemp_5ring";

char aquatic_mine_itemp_barrier_text_2[14] __attribute__((aligned(4))) = "itemp_barrier";

char aquatic_mine_itemp_bomb_text_2[11] __attribute__((aligned(4))) = "itemp_bomb";

char aquatic_mine_itemp_life_text_2[11] __attribute__((aligned(4))) = "itemp_life";

char aquatic_mine_itemp_magnet_text_2[13] __attribute__((aligned(4))) = "itemp_magnet";

char aquatic_mine_itemp_randomring_text_2[17] __attribute__((aligned(4))) = "itemp_randomring";

char aquatic_mine_itemp_speed_text_2[12] __attribute__((aligned(4))) = "itemp_speed";

char aquatic_mine_itemp_super_text_2[12] __attribute__((aligned(4))) = "itemp_super";

char aquatic_mine_itemp_1up_label_2[10] __attribute__((aligned(4))) = "itemp_1up";

char aquatic_mine_itemp_1up4_label_2[11] __attribute__((aligned(4))) = "itemp_1up4";

char aquatic_mine_itemp_1up3_label_2[11] __attribute__((aligned(4))) = "itemp_1up3";

char aquatic_mine_itemp_1up6_label_2[11] __attribute__((aligned(4))) = "itemp_1up6";

char aquatic_mine_itemp_1up2_label_2[11] __attribute__((aligned(4))) = "itemp_1up2";

char aquatic_mine_itemp_1up5_label_2[11] __attribute__((aligned(4))) = "itemp_1up5";

NJS_TEXNAME HUDItemIconTextures_texture_names[19] = {
    { aquatic_mine_itemp_10ring_label_2, 0x0u, 0x0u },
    { aquatic_mine_itemp_20ring_label_2, 0x0u, 0x0u },
    { aquatic_mine_itemp_5ring_label_2, 0x0u, 0x0u },
    { aquatic_mine_itemp_barrier_text_2, 0x0u, 0x0u },
    { aquatic_mine_itemp_bomb_text_2, 0x0u, 0x0u },
    { aquatic_mine_itemp_life_text_2, 0x0u, 0x0u },
    { aquatic_mine_itemp_magnet_text_2, 0x0u, 0x0u },
    { aquatic_mine_itemp_randomring_text_2, 0x0u, 0x0u },
    { aquatic_mine_itemp_speed_text_2, 0x0u, 0x0u },
    { aquatic_mine_itemp_super_text_2, 0x0u, 0x0u },
    { aquatic_mine_itemp_1up_label_2, 0x0u, 0x0u },
    { aquatic_mine_itemp_1up4_label_2, 0x0u, 0x0u },
    { aquatic_mine_itemp_1up3_label_2, 0x0u, 0x0u },
    { aquatic_mine_itemp_1up6_label_2, 0x0u, 0x0u },
    { aquatic_mine_itemp_1up2_label_2, 0x0u, 0x0u },
    { aquatic_mine_itemp_1up5_label_2, 0x0u, 0x0u },
    { aquatic_mine_itemp_1up3_label_2, 0x0u, 0x0u },
    { aquatic_mine_itemp_1up6_label_2, 0x0u, 0x0u },
    { aquatic_mine_itemp_1up_label_2, 0x0u, 0x0u }
};

NJS_TEXLIST HUDItemIconTextures = { HUDItemIconTextures_texture_names, 19 };

#include "samt/ninja/njdraw.h"
#include "samt/sonic/task.h"

NJS_TEXTURE_VTX WorldItemIconVertices[4] = {
ASSET_WorldItemIconVertices
};
task *HUDItemIconTasks[2] = { NULL, NULL };
char HUDItemIconTaskName[15] __attribute__((aligned(4))) = "itemBoxManager";
