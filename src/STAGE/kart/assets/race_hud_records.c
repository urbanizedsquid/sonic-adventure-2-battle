#include "assets/CartD/race_hud_records.inc"

#include "samt/core.h"
#include "samt/ninja/njdraw.h"
#include <stddef.h>

typedef struct {
    Uint8 flags;
    Uint8 format;
    Sint32 maximum;
    Sint32 number;
    NJS_POINT3 position;
    Float scale;
    Uint32 color;
} CartHudNumber;

size_assert(NJS_TEXANIM, 20);
size_assert(CartHudNumber, 32);
typedef char CartHudNumberMaximumOffset[offsetof(CartHudNumber, maximum) == 4 ? 1 : -1];
typedef char CartHudNumberPositionOffset[offsetof(CartHudNumber, position) == 12 ? 1 : -1];
/* Frames and number layouts for the racing HUD. */
int cart_race_hud_word_values[4] = {
ASSET_lbl_81_data_2EDB78
};
NJS_TEXANIM cart_race_hud_records_texture_animation_values[34] = {
ASSET_cart_race_hud_records_texture_animation_values
};
CartHudNumber cart_race_hud_records_cart_hud_number_01 = {
ASSET_cart_race_hud_records_cart_hud_number_01
};
CartHudNumber cart_race_hud_records_cart_hud_number_02 = {
ASSET_cart_race_hud_records_cart_hud_number_02
};
CartHudNumber cart_race_hud_records_cart_hud_number_03 = {
ASSET_cart_race_hud_records_cart_hud_number_03
};
