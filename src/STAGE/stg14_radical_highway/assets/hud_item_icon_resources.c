#include "assets/stg14D/hud_item_icon_resources.inc"

#include "samt/core.h"
#include "samt/ninja/njtexture.h"
#include "samt/sonic/task.h"

char TextureNameItemp10ring[] = {
ASSET_TextureNameItemp10ring
};
char TextureNameItemp20ring[] = {
ASSET_TextureNameItemp20ring
};
char TextureNameItemp5ring[] = {
ASSET_TextureNameItemp5ring
};
char TextureNameItempBarrier[] = {
ASSET_TextureNameItempBarrier
};
char TextureNameItempBomb[] = {
ASSET_TextureNameItempBomb
};

char TextureNameItempLife[11] __attribute__((aligned(4))) = "itemp_life";

char TextureNameItempMagnet[13] __attribute__((aligned(4))) = "itemp_magnet";

char TextureNameItempRandomring[17] __attribute__((aligned(4))) = "itemp_randomring";

char TextureNameItempSpeed[12] __attribute__((aligned(4))) = "itemp_speed";

char TextureNameItempSuper[12] __attribute__((aligned(4))) = "itemp_super";

char TextureNameItemp1up[10] __attribute__((aligned(4))) = "itemp_1up";

char TextureNameItemp1up4[11] __attribute__((aligned(4))) = "itemp_1up4";

char TextureNameItemp1up3[11] __attribute__((aligned(4))) = "itemp_1up3";

char TextureNameItemp1up6[11] __attribute__((aligned(4))) = "itemp_1up6";

char TextureNameItemp1up2[11] __attribute__((aligned(4))) = "itemp_1up2";

char TextureNameItemp1up5[11] __attribute__((aligned(4))) = "itemp_1up5";

NJS_TEXNAME radical_highway_hud_item_icon_resources_texture_names[19] = {
#include "assets/stg14D/radical_highway_hud_item_icon_resources_texture_names.inc"
    { radical_highway_hud_item_icon_resources_texture_names_fields_0(TextureNameItemp10ring) },
    { radical_highway_hud_item_icon_resources_texture_names_fields_1(TextureNameItemp20ring) },
    { radical_highway_hud_item_icon_resources_texture_names_fields_2(TextureNameItemp5ring) },
    { radical_highway_hud_item_icon_resources_texture_names_fields_3(TextureNameItempBarrier) },
    { radical_highway_hud_item_icon_resources_texture_names_fields_4(TextureNameItempBomb) },
    { radical_highway_hud_item_icon_resources_texture_names_fields_5(TextureNameItempLife) },
    { radical_highway_hud_item_icon_resources_texture_names_fields_6(TextureNameItempMagnet) },
    { radical_highway_hud_item_icon_resources_texture_names_fields_7(TextureNameItempRandomring) },
    { radical_highway_hud_item_icon_resources_texture_names_fields_8(TextureNameItempSpeed) },
    { radical_highway_hud_item_icon_resources_texture_names_fields_9(TextureNameItempSuper) },
    { radical_highway_hud_item_icon_resources_texture_names_fields_10(TextureNameItemp1up) },
    { radical_highway_hud_item_icon_resources_texture_names_fields_11(TextureNameItemp1up4) },
    { radical_highway_hud_item_icon_resources_texture_names_fields_12(TextureNameItemp1up3) },
    { radical_highway_hud_item_icon_resources_texture_names_fields_13(TextureNameItemp1up6) },
    { radical_highway_hud_item_icon_resources_texture_names_fields_14(TextureNameItemp1up2) },
    { radical_highway_hud_item_icon_resources_texture_names_fields_15(TextureNameItemp1up5) },
    { radical_highway_hud_item_icon_resources_texture_names_fields_16(TextureNameItemp1up3) },
    { radical_highway_hud_item_icon_resources_texture_names_fields_17(TextureNameItemp1up6) },
    { radical_highway_hud_item_icon_resources_texture_names_fields_18(TextureNameItemp1up) },
};

NJS_TEXLIST HUDItemIconTextures = {
#include "assets/stg14D/HUDItemIconTextures.inc"
    HUDItemIconTextures_fields_0(radical_highway_hud_item_icon_resources_texture_names)
};

NJS_TEXTURE_VTX WorldItemIconVertices[4] = {
ASSET_WorldItemIconVertices
};

task *HUDItemIconTasks[2] = { NULL, NULL };

char HUDItemIconTaskName[15] = {
ASSET_HUDItemIconTaskName
};
