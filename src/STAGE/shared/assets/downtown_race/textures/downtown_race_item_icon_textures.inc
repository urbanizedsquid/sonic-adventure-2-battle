
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

extern char meteor_herd_flash_particle_itemp_10ring_name[13];
extern char meteor_herd_flash_particle_itemp_20ring_name[13];
extern char meteor_herd_flash_particle_itemp_5ring_name[12];
extern char meteor_herd_flash_particle_itemp_barrier_name[14];
extern char meteor_herd_flash_particle_itemp_bomb_name[11];
extern char meteor_herd_item_icon_textures_itemp_life_name[11];
extern char meteor_herd_item_icon_textures_itemp_magnet_name[13];
extern char meteor_herd_item_icon_textures_itemp_randomring_name[17];
extern char meteor_herd_item_icon_textures_itemp_speed_name[12];
extern char meteor_herd_item_icon_textures_itemp_super_name[12];
extern char meteor_herd_item_icon_textures_itemp_1up_name[10];
extern char meteor_herd_item_icon_textures_itemp_1up4_name[11];
extern char meteor_herd_item_icon_textures_itemp_1up3_name[11];
extern char meteor_herd_item_icon_textures_itemp_1up6_name[11];
extern char meteor_herd_item_icon_textures_itemp_1up2_name[11];
extern char meteor_herd_item_icon_textures_itemp_1up5_name[11];
extern NJS_TEXNAME meteor_herd_item_icon_textures_texture_names[19];
extern NJS_TEXLIST HUDItemIconTextures;

char meteor_herd_item_icon_textures_itemp_life_name[11] __attribute__((aligned(4))) = "itemp_life";

char meteor_herd_item_icon_textures_itemp_magnet_name[13] __attribute__((aligned(4))) = "itemp_magnet";

char meteor_herd_item_icon_textures_itemp_randomring_name[17] __attribute__((aligned(4))) = "itemp_randomring";

char meteor_herd_item_icon_textures_itemp_speed_name[12] __attribute__((aligned(4))) = "itemp_speed";

char meteor_herd_item_icon_textures_itemp_super_name[12] __attribute__((aligned(4))) = "itemp_super";

char meteor_herd_item_icon_textures_itemp_1up_name[10] __attribute__((aligned(4))) = "itemp_1up";

char meteor_herd_item_icon_textures_itemp_1up4_name[11] __attribute__((aligned(4))) = "itemp_1up4";

char meteor_herd_item_icon_textures_itemp_1up3_name[11] __attribute__((aligned(4))) = "itemp_1up3";

char meteor_herd_item_icon_textures_itemp_1up6_name[11] __attribute__((aligned(4))) = "itemp_1up6";

char meteor_herd_item_icon_textures_itemp_1up2_name[11] __attribute__((aligned(4))) = "itemp_1up2";

char meteor_herd_item_icon_textures_itemp_1up5_name[11] __attribute__((aligned(4))) = "itemp_1up5";

NJS_TEXNAME meteor_herd_item_icon_textures_texture_names[19] = {
    { meteor_herd_flash_particle_itemp_10ring_name, 0x0u, 0x0u },
    { meteor_herd_flash_particle_itemp_20ring_name, 0x0u, 0x0u },
    { meteor_herd_flash_particle_itemp_5ring_name, 0x0u, 0x0u },
    { meteor_herd_flash_particle_itemp_barrier_name, 0x0u, 0x0u },
    { meteor_herd_flash_particle_itemp_bomb_name, 0x0u, 0x0u },
    { meteor_herd_item_icon_textures_itemp_life_name, 0x0u, 0x0u },
    { meteor_herd_item_icon_textures_itemp_magnet_name, 0x0u, 0x0u },
    { meteor_herd_item_icon_textures_itemp_randomring_name, 0x0u, 0x0u },
    { meteor_herd_item_icon_textures_itemp_speed_name, 0x0u, 0x0u },
    { meteor_herd_item_icon_textures_itemp_super_name, 0x0u, 0x0u },
    { meteor_herd_item_icon_textures_itemp_1up_name, 0x0u, 0x0u },
    { meteor_herd_item_icon_textures_itemp_1up4_name, 0x0u, 0x0u },
    { meteor_herd_item_icon_textures_itemp_1up3_name, 0x0u, 0x0u },
    { meteor_herd_item_icon_textures_itemp_1up6_name, 0x0u, 0x0u },
    { meteor_herd_item_icon_textures_itemp_1up2_name, 0x0u, 0x0u },
    { meteor_herd_item_icon_textures_itemp_1up5_name, 0x0u, 0x0u },
    { meteor_herd_item_icon_textures_itemp_1up3_name, 0x0u, 0x0u },
    { meteor_herd_item_icon_textures_itemp_1up6_name, 0x0u, 0x0u },
    { meteor_herd_item_icon_textures_itemp_1up_name, 0x0u, 0x0u }
};

NJS_TEXLIST HUDItemIconTextures = { meteor_herd_item_icon_textures_texture_names, 19 };
