#if defined(STAGE_STG36_CANNONS_CORE_TAILS_ASSETS_ITEM_ICON_TEXTURES_VARIANT)
#define shared_explosion_textures_itemp_10ring_label cannons_core_tails_item_icon_textures_itemp_10ring_texture_name
#define hud_item_icon_archive_name_itemp_20ring cannons_core_tails_item_icon_textures_itemp_20ring_name
#define hud_item_icon_archive_name_itemp_5ring cannons_core_tails_item_icon_textures_itemp_5ring_name
#define hud_item_icon_archive_name_itemp_barrier cannons_core_tails_item_icon_textures_itemp_barrier_name
#define hud_item_icon_archive_name_itemp_bomb cannons_core_tails_item_icon_textures_itemp_bomb_name
#define hud_item_icon_archive_name_itemp_life cannons_core_tails_item_icon_textures_itemp_life_name
#define hud_item_icon_archive_name_itemp_magnet cannons_core_tails_item_icon_textures_itemp_magnet_name
#define hud_item_icon_archive_name_itemp_randomring cannons_core_tails_item_icon_textures_itemp_randomring_name
#define hud_item_icon_archive_name_itemp_speed cannons_core_tails_item_icon_textures_itemp_speed_name
#define hud_item_icon_archive_name_itemp_super cannons_core_tails_item_icon_textures_itemp_super_name
#define hud_item_icon_archive_name_itemp_1up cannons_core_tails_item_icon_textures_itemp_1up_name
#define hud_item_icon_archive_name_itemp_1up4 cannons_core_tails_item_icon_textures_itemp_1up4_name
#define hud_item_icon_archive_name_itemp_1up3 cannons_core_tails_item_icon_textures_itemp_1up3_name
#define hud_item_icon_archive_name_itemp_1up6 cannons_core_tails_item_icon_textures_itemp_1up6_name
#define hud_item_icon_archive_name_itemp_1up2 cannons_core_tails_item_icon_textures_itemp_1up2_name
#define hud_item_icon_archive_name_itemp_1up5 cannons_core_tails_item_icon_textures_itemp_1up5_name
#define hud_item_icon_texture_name_table cannons_core_tails_item_icon_textures_texture_names
#endif

#if defined(STAGE_STG36_CANNONS_CORE_TAILS_ASSETS_ITEM_ICON_TEXTURES_VARIANT)
#include "assets/stg36D/item_icon_textures.inc"
#else
#include "assets/stg13D/item_icon_textures.inc"
#endif


#if defined(STAGE_STG36_CANNONS_CORE_TAILS_ASSETS_ITEM_ICON_TEXTURES_VARIANT)
char cannons_core_tails_item_icon_textures_itemp_20ring_name[13] __attribute__((aligned(4))) = "itemp_20ring";
char cannons_core_tails_item_icon_textures_itemp_5ring_name[12] __attribute__((aligned(4))) = "itemp_5ring";
char cannons_core_tails_item_icon_textures_itemp_barrier_name[14] __attribute__((aligned(4))) = "itemp_barrier";
char cannons_core_tails_item_icon_textures_itemp_bomb_name[11] __attribute__((aligned(4))) = "itemp_bomb";
#else

#endif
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

extern char shared_explosion_textures_itemp_10ring_label[13];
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
extern NJS_TEXNAME hud_item_icon_texture_name_table[19];
extern NJS_TEXLIST HUDItemIconTextures;

#if defined(STAGE_STG36_CANNONS_CORE_TAILS_ASSETS_ITEM_ICON_TEXTURES_VARIANT)
#else
char hud_item_icon_archive_name_itemp_20ring[13] __attribute__((aligned(4))) = "itemp_20ring";

char hud_item_icon_archive_name_itemp_5ring[12] __attribute__((aligned(4))) = "itemp_5ring";

char hud_item_icon_archive_name_itemp_barrier[14] __attribute__((aligned(4))) = "itemp_barrier";

char hud_item_icon_archive_name_itemp_bomb[11] __attribute__((aligned(4))) = "itemp_bomb";
#endif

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

NJS_TEXNAME hud_item_icon_texture_name_table[19] = {
    { shared_explosion_textures_itemp_10ring_label, 0x0u, 0x0u },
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

NJS_TEXLIST HUDItemIconTextures = { hud_item_icon_texture_name_table, 19 };


#if defined(STAGE_STG36_CANNONS_CORE_TAILS_ASSETS_ITEM_ICON_TEXTURES_VARIANT)
#include "samt/ninja/njtexture.h"

size_assert(NJS_TEXTURE_VTX, 24);
#else
#include "samt/ninja/njdraw.h"
#include "samt/sonic/task.h"
#endif

NJS_TEXTURE_VTX WorldItemIconVertices[4] = {
ASSET_WorldItemIconVertices
};
#if defined(STAGE_STG36_CANNONS_CORE_TAILS_ASSETS_ITEM_ICON_TEXTURES_VARIANT)
#include <samt/sonic/task.h>
#else

#endif
task *HUDItemIconTasks[2] = { NULL, NULL };
#if defined(STAGE_STG36_CANNONS_CORE_TAILS_ASSETS_ITEM_ICON_TEXTURES_VARIANT)
char HUDItemIconTaskName[15] ATTRIBUTE_ALIGN(4) = "itemBoxManager";
#else
char HUDItemIconTaskName[15] __attribute__((aligned(4))) = "itemBoxManager";
#endif
