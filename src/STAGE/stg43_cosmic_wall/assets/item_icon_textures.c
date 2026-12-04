#include "assets/stg43D/item_icon_textures.inc"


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

NJS_TEXNAME hud_item_icon_texture_name_table[19] = {
#include "assets/stg43D/shared_item_icon_textures_texture_names_copy_1.inc"
    { shared_item_icon_textures_texture_names_copy_1_fields_0(shared_explosion_textures_itemp_10ring_label) },
    { shared_item_icon_textures_texture_names_copy_1_fields_1(hud_item_icon_archive_name_itemp_20ring) },
    { shared_item_icon_textures_texture_names_copy_1_fields_2(hud_item_icon_archive_name_itemp_5ring) },
    { shared_item_icon_textures_texture_names_copy_1_fields_3(hud_item_icon_archive_name_itemp_barrier) },
    { shared_item_icon_textures_texture_names_copy_1_fields_4(hud_item_icon_archive_name_itemp_bomb) },
    { shared_item_icon_textures_texture_names_copy_1_fields_5(hud_item_icon_archive_name_itemp_life) },
    { shared_item_icon_textures_texture_names_copy_1_fields_6(hud_item_icon_archive_name_itemp_magnet) },
    { shared_item_icon_textures_texture_names_copy_1_fields_7(hud_item_icon_archive_name_itemp_randomring) },
    { shared_item_icon_textures_texture_names_copy_1_fields_8(hud_item_icon_archive_name_itemp_speed) },
    { shared_item_icon_textures_texture_names_copy_1_fields_9(hud_item_icon_archive_name_itemp_super) },
    { shared_item_icon_textures_texture_names_copy_1_fields_10(hud_item_icon_archive_name_itemp_1up) },
    { shared_item_icon_textures_texture_names_copy_1_fields_11(hud_item_icon_archive_name_itemp_1up4) },
    { shared_item_icon_textures_texture_names_copy_1_fields_12(hud_item_icon_archive_name_itemp_1up3) },
    { shared_item_icon_textures_texture_names_copy_1_fields_13(hud_item_icon_archive_name_itemp_1up6) },
    { shared_item_icon_textures_texture_names_copy_1_fields_14(hud_item_icon_archive_name_itemp_1up2) },
    { shared_item_icon_textures_texture_names_copy_1_fields_15(hud_item_icon_archive_name_itemp_1up5) },
    { shared_item_icon_textures_texture_names_copy_1_fields_16(hud_item_icon_archive_name_itemp_1up3) },
    { shared_item_icon_textures_texture_names_copy_1_fields_17(hud_item_icon_archive_name_itemp_1up6) },
    { shared_item_icon_textures_texture_names_copy_1_fields_18(hud_item_icon_archive_name_itemp_1up) },
};

NJS_TEXLIST HUDItemIconTextures = {
#include "assets/stg43D/HUDItemIconTextures.inc"
    HUDItemIconTextures_fields_0(hud_item_icon_texture_name_table)
};

#include "samt/ninja/njdraw.h"
#include "samt/sonic/task.h"

NJS_TEXTURE_VTX WorldItemIconVertices[4] = {
ASSET_WorldItemIconVertices
};

task *HUDItemIconTasks[2] = { NULL, NULL };

char HUDItemIconTaskName[15] = {
ASSET_HUDItemIconTaskName
};
