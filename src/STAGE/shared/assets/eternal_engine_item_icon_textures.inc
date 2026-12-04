#include <samt/core.h>
#include <sa2b_types.h>
#include <samt/ninja/njdraw.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njbasic.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli/ccl_info.h>
#include <samt/sonic/uvcng.h>
#include <samt/sonic/land.h>

#ifndef __cdecl
#define __cdecl
#endif
#include <samt/sonic/set.h>
#include <samt/sonic/texture.h>
#include <samt/sonic/light.h>
#include <samt/sonic/path.h>
#include <OBJECT/debris_piece_canonical_types.h>
#include <OBJECT/particle_gc_phase_local.h>
#include <stddef.h>

extern char hud_item_icon_archive_name_itemp_10ring[13];
extern char hud_item_icon_archive_name_itemp_20ring[13];
extern char hud_item_icon_archive_name_itemp_5ring[12];
extern char hud_item_icon_archive_name_itemp_barrier[14];
extern char hud_item_icon_archive_name_itemp_bomb[11];
extern char hud_item_icon_archive_name_itemp_life[11];
extern char hud_item_icon_archive_name_itemp_magnet[13];
extern char hud_item_icon_archive_name_itemp_randomring[17];
extern char hud_item_icon_archive_name_itemp_speed[12];
extern char hud_item_icon_archive_name_itemp_super[12];
extern char hud_item_icon_archive_name_itemp_1up[10];
extern char hud_item_icon_archive_name_itemp_1up4[11];
extern char hud_item_icon_archive_name_itemp_1up3[11];
extern char hud_item_icon_archive_name_itemp_1up6[11];
extern char hud_item_icon_archive_name_itemp_1up2[11];
extern char hud_item_icon_archive_name_itemp_1up5[11];
extern NJS_TEXNAME shared_item_icon_textures_texture_names[19];
extern NJS_TEXLIST HUDItemIconTextures;

char hud_item_icon_archive_name_itemp_10ring[13] __attribute__((aligned(4))) = "itemp_10ring";

char hud_item_icon_archive_name_itemp_20ring[13] __attribute__((aligned(4))) = "itemp_20ring";

char hud_item_icon_archive_name_itemp_5ring[12] __attribute__((aligned(4))) = "itemp_5ring";

char hud_item_icon_archive_name_itemp_barrier[14] __attribute__((aligned(4))) = "itemp_barrier";

char hud_item_icon_archive_name_itemp_bomb[11] __attribute__((aligned(4))) = "itemp_bomb";

char hud_item_icon_archive_name_itemp_life[11] __attribute__((aligned(4))) = "itemp_life";

char hud_item_icon_archive_name_itemp_magnet[13] __attribute__((aligned(4))) = "itemp_magnet";

char hud_item_icon_archive_name_itemp_randomring[17] __attribute__((aligned(4))) = "itemp_randomring";

char hud_item_icon_archive_name_itemp_speed[12] __attribute__((aligned(4))) = "itemp_speed";

char hud_item_icon_archive_name_itemp_super[12] __attribute__((aligned(4))) = "itemp_super";

char hud_item_icon_archive_name_itemp_1up[10] __attribute__((aligned(4))) = "itemp_1up";

char hud_item_icon_archive_name_itemp_1up4[11] __attribute__((aligned(4))) = "itemp_1up4";

char hud_item_icon_archive_name_itemp_1up3[11] __attribute__((aligned(4))) = "itemp_1up3";

char hud_item_icon_archive_name_itemp_1up6[11] __attribute__((aligned(4))) = "itemp_1up6";

char hud_item_icon_archive_name_itemp_1up2[11] __attribute__((aligned(4))) = "itemp_1up2";

char hud_item_icon_archive_name_itemp_1up5[11] __attribute__((aligned(4))) = "itemp_1up5";

NJS_TEXNAME shared_item_icon_textures_texture_names[19] = {
    { hud_item_icon_archive_name_itemp_10ring, 0x0u, 0x0u },
    { hud_item_icon_archive_name_itemp_20ring, 0x0u, 0x0u },
    { hud_item_icon_archive_name_itemp_5ring, 0x0u, 0x0u },
    { hud_item_icon_archive_name_itemp_barrier, 0x0u, 0x0u },
    { hud_item_icon_archive_name_itemp_bomb, 0x0u, 0x0u },
    { hud_item_icon_archive_name_itemp_life, 0x0u, 0x0u },
    { hud_item_icon_archive_name_itemp_magnet, 0x0u, 0x0u },
    { hud_item_icon_archive_name_itemp_randomring, 0x0u, 0x0u },
    { hud_item_icon_archive_name_itemp_speed, 0x0u, 0x0u },
    { hud_item_icon_archive_name_itemp_super, 0x0u, 0x0u },
    { hud_item_icon_archive_name_itemp_1up, 0x0u, 0x0u },
    { hud_item_icon_archive_name_itemp_1up4, 0x0u, 0x0u },
    { hud_item_icon_archive_name_itemp_1up3, 0x0u, 0x0u },
    { hud_item_icon_archive_name_itemp_1up6, 0x0u, 0x0u },
    { hud_item_icon_archive_name_itemp_1up2, 0x0u, 0x0u },
    { hud_item_icon_archive_name_itemp_1up5, 0x0u, 0x0u },
    { hud_item_icon_archive_name_itemp_1up3, 0x0u, 0x0u },
    { hud_item_icon_archive_name_itemp_1up6, 0x0u, 0x0u },
    { hud_item_icon_archive_name_itemp_1up, 0x0u, 0x0u }
};

NJS_TEXLIST HUDItemIconTextures = { shared_item_icon_textures_texture_names, 19 };
