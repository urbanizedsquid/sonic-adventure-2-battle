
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

extern char shared_item_icon_textures_itemp_10ring_text[13];
extern char shared_item_icon_textures_itemp_20ring_text[13];
extern char shared_item_icon_textures_itemp_5ring_text[12];
extern char shared_item_icon_textures_itemp_barrier_text[14];
extern char shared_item_icon_textures_itemp_bomb_text[11];
extern char shared_item_icon_textures_itemp_life_text[11];
extern char shared_item_icon_textures_itemp_magnet_text[13];
extern char shared_item_icon_textures_itemp_randomring_text[17];
extern char shared_item_icon_textures_itemp_speed_text[12];
extern char shared_item_icon_textures_itemp_super_text[12];
extern char shared_item_icon_textures_itemp_1up_text[10];
extern char shared_item_icon_textures_itemp_1up4_text[11];
extern char shared_item_icon_textures_itemp_1up3_text[11];
extern char shared_item_icon_textures_itemp_1up6_text[11];
extern char shared_item_icon_textures_itemp_1up2_text[11];
extern char shared_item_icon_textures_itemp_1up5_text[11];
extern NJS_TEXNAME shared_item_icon_textures_texture_names[19];
extern NJS_TEXLIST HUDItemIconTextures;

char shared_item_icon_textures_itemp_speed_text[12] __attribute__((aligned(4))) = "itemp_speed";

char shared_item_icon_textures_itemp_super_text[12] __attribute__((aligned(4))) = "itemp_super";

char shared_item_icon_textures_itemp_1up_text[10] __attribute__((aligned(4))) = "itemp_1up";

char shared_item_icon_textures_itemp_1up4_text[11] __attribute__((aligned(4))) = "itemp_1up4";

char shared_item_icon_textures_itemp_1up3_text[11] __attribute__((aligned(4))) = "itemp_1up3";

char shared_item_icon_textures_itemp_1up6_text[11] __attribute__((aligned(4))) = "itemp_1up6";

char shared_item_icon_textures_itemp_1up2_text[11] __attribute__((aligned(4))) = "itemp_1up2";

char shared_item_icon_textures_itemp_1up5_text[11] __attribute__((aligned(4))) = "itemp_1up5";

NJS_TEXNAME shared_item_icon_textures_texture_names[19] = {
    { shared_item_icon_textures_itemp_10ring_text, 0x0u, 0x0u },
    { shared_item_icon_textures_itemp_20ring_text, 0x0u, 0x0u },
    { shared_item_icon_textures_itemp_5ring_text, 0x0u, 0x0u },
    { shared_item_icon_textures_itemp_barrier_text, 0x0u, 0x0u },
    { shared_item_icon_textures_itemp_bomb_text, 0x0u, 0x0u },
    { shared_item_icon_textures_itemp_life_text, 0x0u, 0x0u },
    { shared_item_icon_textures_itemp_magnet_text, 0x0u, 0x0u },
    { shared_item_icon_textures_itemp_randomring_text, 0x0u, 0x0u },
    { shared_item_icon_textures_itemp_speed_text, 0x0u, 0x0u },
    { shared_item_icon_textures_itemp_super_text, 0x0u, 0x0u },
    { shared_item_icon_textures_itemp_1up_text, 0x0u, 0x0u },
    { shared_item_icon_textures_itemp_1up4_text, 0x0u, 0x0u },
    { shared_item_icon_textures_itemp_1up3_text, 0x0u, 0x0u },
    { shared_item_icon_textures_itemp_1up6_text, 0x0u, 0x0u },
    { shared_item_icon_textures_itemp_1up2_text, 0x0u, 0x0u },
    { shared_item_icon_textures_itemp_1up5_text, 0x0u, 0x0u },
    { shared_item_icon_textures_itemp_1up3_text, 0x0u, 0x0u },
    { shared_item_icon_textures_itemp_1up6_text, 0x0u, 0x0u },
    { shared_item_icon_textures_itemp_1up_text, 0x0u, 0x0u }
};

NJS_TEXLIST HUDItemIconTextures = { shared_item_icon_textures_texture_names, 19 };
