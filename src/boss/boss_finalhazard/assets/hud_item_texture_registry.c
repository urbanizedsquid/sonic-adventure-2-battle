#include <samt/core.h>
#include <samt/ninja/njtexture.h>

size_assert(NJS_TEXNAME, 12);
size_assert(NJS_TEXLIST, 8);

/* Archive names used by the shared HUD item texture list. */
char boss_last2_hud_item_texture_registry_itemp_10ring_name[] __attribute__((aligned(4))) = "itemp_10ring";
char Itemp20ringTextureName[] __attribute__((aligned(4))) = "itemp_20ring";
char Itemp5ringTextureName[] __attribute__((aligned(4))) = "itemp_5ring";
char ItempBarrierTextureName[] __attribute__((aligned(4))) = "itemp_barrier";
char ItempBombTextureName[] __attribute__((aligned(4))) = "itemp_bomb";
char ItempLifeTextureName[] __attribute__((aligned(4))) = "itemp_life";
char ItempMagnetTextureName[] __attribute__((aligned(4))) = "itemp_magnet";
char ItempRandomringTextureName[] __attribute__((aligned(4))) = "itemp_randomring";
char ItempSpeedTextureName[] __attribute__((aligned(4))) = "itemp_speed";
char ItempSuperTextureName[] __attribute__((aligned(4))) = "itemp_super";
char Itemp1upTextureName[] __attribute__((aligned(4))) = "itemp_1up";
char Itemp1up4TextureName[] __attribute__((aligned(4))) = "itemp_1up4";
char Itemp1up3TextureName[] __attribute__((aligned(4))) = "itemp_1up3";
char Itemp1up6TextureName[] __attribute__((aligned(4))) = "itemp_1up6";
char Itemp1up2TextureName[] __attribute__((aligned(4))) = "itemp_1up2";
char Itemp1up5TextureName[] __attribute__((aligned(4))) = "itemp_1up5";

NJS_TEXNAME boss_last2_hud_item_texture_registry_texture_names[19] = {
#include "assets/Boss_Last2D/boss_last2_hud_item_texture_registry_texture_names.inc"
    { boss_last2_hud_item_texture_registry_texture_names_fields_0(boss_last2_hud_item_texture_registry_itemp_10ring_name) },
    { boss_last2_hud_item_texture_registry_texture_names_fields_1(Itemp20ringTextureName) },
    { boss_last2_hud_item_texture_registry_texture_names_fields_2(Itemp5ringTextureName) },
    { boss_last2_hud_item_texture_registry_texture_names_fields_3(ItempBarrierTextureName) },
    { boss_last2_hud_item_texture_registry_texture_names_fields_4(ItempBombTextureName) },
    { boss_last2_hud_item_texture_registry_texture_names_fields_5(ItempLifeTextureName) },
    { boss_last2_hud_item_texture_registry_texture_names_fields_6(ItempMagnetTextureName) },
    { boss_last2_hud_item_texture_registry_texture_names_fields_7(ItempRandomringTextureName) },
    { boss_last2_hud_item_texture_registry_texture_names_fields_8(ItempSpeedTextureName) },
    { boss_last2_hud_item_texture_registry_texture_names_fields_9(ItempSuperTextureName) },
    { boss_last2_hud_item_texture_registry_texture_names_fields_10(Itemp1upTextureName) },
    { boss_last2_hud_item_texture_registry_texture_names_fields_11(Itemp1up4TextureName) },
    { boss_last2_hud_item_texture_registry_texture_names_fields_12(Itemp1up3TextureName) },
    { boss_last2_hud_item_texture_registry_texture_names_fields_13(Itemp1up6TextureName) },
    { boss_last2_hud_item_texture_registry_texture_names_fields_14(Itemp1up2TextureName) },
    { boss_last2_hud_item_texture_registry_texture_names_fields_15(Itemp1up5TextureName) },
    { boss_last2_hud_item_texture_registry_texture_names_fields_16(Itemp1up3TextureName) },
    { boss_last2_hud_item_texture_registry_texture_names_fields_17(Itemp1up6TextureName) },
    { boss_last2_hud_item_texture_registry_texture_names_fields_18(Itemp1upTextureName) },
};

NJS_TEXLIST boss_last2_hud_item_texture_registry_texture_list = {
#include "assets/Boss_Last2D/boss_last2_hud_item_texture_registry_texture_list.inc"
    boss_last2_hud_item_texture_registry_texture_list_fields_0(boss_last2_hud_item_texture_registry_texture_names)
};
