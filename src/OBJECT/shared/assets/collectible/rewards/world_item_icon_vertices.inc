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

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv

extern char hud_item_icon_itemp_10ring_texture_name[13];
extern char hud_item_icon_itemp_20ring_texture_name[13];
extern char hud_item_icon_itemp_5ring_texture_name[12];
extern char hud_item_icon_itemp_barrier_texture_name[14];
extern char hud_item_icon_itemp_bomb_texture_name[11];
extern char hud_item_icon_itemp_life_texture_name[11];
extern char hud_item_icon_itemp_magnet_texture_name[13];
extern char hud_item_icon_itemp_randomring_texture_name[17];
extern char hud_item_icon_itemp_speed_texture_name[12];
extern char hud_item_icon_itemp_super_texture_name[12];
extern char hud_item_icon_itemp_1up_texture_name[10];
extern char hud_item_icon_itemp_1up4_texture_name[11];
extern char hud_item_icon_itemp_1up3_texture_name[11];
extern char hud_item_icon_itemp_1up6_texture_name[11];
extern char hud_item_icon_itemp_1up2_texture_name[11];
extern char hud_item_icon_itemp_1up5_texture_name[11];
extern NJS_TEXNAME shared_runtime_semantic_final_100308_100534_texture_names[19];
extern NJS_TEXLIST HUDItemIconTextures;
extern NJS_TEXTURE_VTX WorldItemIconVertices[4];
extern task* HUDItemIconTasks[2];

char hud_item_icon_itemp_10ring_texture_name[13] __attribute__((aligned(4))) = "itemp_10ring";

char hud_item_icon_itemp_20ring_texture_name[13] __attribute__((aligned(4))) = "itemp_20ring";

char hud_item_icon_itemp_5ring_texture_name[12] __attribute__((aligned(4))) = "itemp_5ring";

char hud_item_icon_itemp_barrier_texture_name[14] __attribute__((aligned(4))) = "itemp_barrier";

char hud_item_icon_itemp_bomb_texture_name[11] __attribute__((aligned(4))) = "itemp_bomb";

char hud_item_icon_itemp_life_texture_name[11] __attribute__((aligned(4))) = "itemp_life";

char hud_item_icon_itemp_magnet_texture_name[13] __attribute__((aligned(4))) = "itemp_magnet";

char hud_item_icon_itemp_randomring_texture_name[17] __attribute__((aligned(4))) = "itemp_randomring";

char hud_item_icon_itemp_speed_texture_name[12] __attribute__((aligned(4))) = "itemp_speed";

char hud_item_icon_itemp_super_texture_name[12] __attribute__((aligned(4))) = "itemp_super";

char hud_item_icon_itemp_1up_texture_name[10] __attribute__((aligned(4))) = "itemp_1up";

char hud_item_icon_itemp_1up4_texture_name[11] __attribute__((aligned(4))) = "itemp_1up4";

char hud_item_icon_itemp_1up3_texture_name[11] __attribute__((aligned(4))) = "itemp_1up3";

char hud_item_icon_itemp_1up6_texture_name[11] __attribute__((aligned(4))) = "itemp_1up6";

char hud_item_icon_itemp_1up2_texture_name[11] __attribute__((aligned(4))) = "itemp_1up2";

char hud_item_icon_itemp_1up5_texture_name[11] __attribute__((aligned(4))) = "itemp_1up5";

NJS_TEXNAME shared_runtime_semantic_final_100308_100534_texture_names[19] = {
    { hud_item_icon_itemp_10ring_texture_name, 0x0u, 0x0u },
    { hud_item_icon_itemp_20ring_texture_name, 0x0u, 0x0u },
    { hud_item_icon_itemp_5ring_texture_name, 0x0u, 0x0u },
    { hud_item_icon_itemp_barrier_texture_name, 0x0u, 0x0u },
    { hud_item_icon_itemp_bomb_texture_name, 0x0u, 0x0u },
    { hud_item_icon_itemp_life_texture_name, 0x0u, 0x0u },
    { hud_item_icon_itemp_magnet_texture_name, 0x0u, 0x0u },
    { hud_item_icon_itemp_randomring_texture_name, 0x0u, 0x0u },
    { hud_item_icon_itemp_speed_texture_name, 0x0u, 0x0u },
    { hud_item_icon_itemp_super_texture_name, 0x0u, 0x0u },
    { hud_item_icon_itemp_1up_texture_name, 0x0u, 0x0u },
    { hud_item_icon_itemp_1up4_texture_name, 0x0u, 0x0u },
    { hud_item_icon_itemp_1up3_texture_name, 0x0u, 0x0u },
    { hud_item_icon_itemp_1up6_texture_name, 0x0u, 0x0u },
    { hud_item_icon_itemp_1up2_texture_name, 0x0u, 0x0u },
    { hud_item_icon_itemp_1up5_texture_name, 0x0u, 0x0u },
    { hud_item_icon_itemp_1up3_texture_name, 0x0u, 0x0u },
    { hud_item_icon_itemp_1up6_texture_name, 0x0u, 0x0u },
    { hud_item_icon_itemp_1up_texture_name, 0x0u, 0x0u }
};

NJS_TEXLIST HUDItemIconTextures = { shared_runtime_semantic_final_100308_100534_texture_names, 19 };

NJS_TEXTURE_VTX WorldItemIconVertices[4] = { { 0.5f, 0.5f, 0.0f, 0.0f, 0.0f, 0xFFFFFFFFu }, { 0.5f, -0.5f, 0.0f, 0.0f, 1.0f, 0xFFFFFFFFu }, { -0.5f, 0.5f, 0.0f, 1.0f, 0.0f, 0xFFFFFFFFu }, { -0.5f, -0.5f, 0.0f, 1.0f, 1.0f, 0xFFFFFFFFu } };

task* HUDItemIconTasks[2] = { NULL, NULL };
