#include <samt/core.h>
#include <samt/ninja/njtexture.h>

size_assert(NJS_TEXNAME, 12);
size_assert(NJS_TEXLIST, 8);

extern char shared_hud_item_texture_names_itemp_10ring_text[];
extern char shared_hud_item_texture_names_itemp_20ring_text[];
extern char shared_hud_item_texture_names_itemp_5ring_text[];
extern char shared_hud_item_texture_names_itemp_barrier_text[];
extern char shared_hud_item_texture_names_itemp_bomb_text[];
extern char shared_hud_item_texture_names_itemp_life_text[];
extern char shared_hud_item_texture_names_itemp_magnet_text[];
extern char shared_hud_item_texture_names_itemp_randomring_text[];
extern char shared_hud_item_texture_names_itemp_speed_text[];
extern char shared_hud_item_texture_names_itemp_super_text[];
extern char shared_hud_item_texture_names_itemp_1up_text[];
extern char shared_hud_item_texture_names_itemp_1up4_text[];
extern char shared_hud_item_texture_names_itemp_1up3_text[];
extern char shared_hud_item_texture_names_itemp_1up6_text[];
extern char shared_hud_item_texture_names_itemp_1up2_text[];
extern char boss_golem_e_hud_item_texture_registry_text[];

NJS_TEXNAME shared_hud_item_texture_registry_texture_names[19] = {
    { shared_hud_item_texture_names_itemp_10ring_text, 0, 0 },
    { shared_hud_item_texture_names_itemp_20ring_text, 0, 0 },
    { shared_hud_item_texture_names_itemp_5ring_text, 0, 0 },
    { shared_hud_item_texture_names_itemp_barrier_text, 0, 0 },
    { shared_hud_item_texture_names_itemp_bomb_text, 0, 0 },
    { shared_hud_item_texture_names_itemp_life_text, 0, 0 },
    { shared_hud_item_texture_names_itemp_magnet_text, 0, 0 },
    { shared_hud_item_texture_names_itemp_randomring_text, 0, 0 },
    { shared_hud_item_texture_names_itemp_speed_text, 0, 0 },
    { shared_hud_item_texture_names_itemp_super_text, 0, 0 },
    { shared_hud_item_texture_names_itemp_1up_text, 0, 0 },
    { shared_hud_item_texture_names_itemp_1up4_text, 0, 0 },
    { shared_hud_item_texture_names_itemp_1up3_text, 0, 0 },
    { shared_hud_item_texture_names_itemp_1up6_text, 0, 0 },
    { shared_hud_item_texture_names_itemp_1up2_text, 0, 0 },
    { boss_golem_e_hud_item_texture_registry_text, 0, 0 },
    { shared_hud_item_texture_names_itemp_1up3_text, 0, 0 },
    { shared_hud_item_texture_names_itemp_1up6_text, 0, 0 },
    { shared_hud_item_texture_names_itemp_1up_text, 0, 0 },
};

NJS_TEXLIST HUDItemIconTextures = { shared_hud_item_texture_registry_texture_names, 19 };
