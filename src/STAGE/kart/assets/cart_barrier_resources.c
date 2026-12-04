#include "assets/CartD/cart_barrier_resources.inc"

#include <samt/core.h>
#include <samt/ninja/njtexture.h>

size_assert(NJS_TEXNAME, 12);
size_assert(NJS_TEXLIST, 8);

extern NJS_TEXNAME hudEffectTextureNames[39];

int cart_course_display_stop_requested =
ASSET_lbl_81_data_FDF70
;
char cart_cart_barrier_coursedisplayexec_name[18] = {
ASSET_cart_cart_barrier_coursedisplayexec_name
};

s32 cart_input_history_stop_requested =
ASSET_lbl_81_data_FDF88
;
char cart_cart_barrier_delaykeyexec_name[13] = {
ASSET_cart_cart_barrier_delaykeyexec_name
};

NJS_TEXLIST cart_cart_barrier_texture_list_table[8] __attribute__((aligned(8))) = {
#include "assets/CartD/cart_cart_barrier_texture_list_table.inc"
    { cart_cart_barrier_texture_list_table_fields_0(&hudEffectTextureNames[19]) },
    { cart_cart_barrier_texture_list_table_fields_1(&hudEffectTextureNames[20]) },
    { cart_cart_barrier_texture_list_table_fields_2(&hudEffectTextureNames[21]) },
    { cart_cart_barrier_texture_list_table_fields_3(&hudEffectTextureNames[22]) },
    { cart_cart_barrier_texture_list_table_fields_4(&hudEffectTextureNames[23]) },
    { cart_cart_barrier_texture_list_table_fields_5(&hudEffectTextureNames[24]) },
    { cart_cart_barrier_texture_list_table_fields_6(&hudEffectTextureNames[25]) },
    { cart_cart_barrier_texture_list_table_fields_7(&hudEffectTextureNames[26]) },
};

NJS_TEXLIST cart_cart_barrier_texture_list = {
#include "assets/CartD/cart_cart_barrier_texture_list.inc"
    cart_cart_barrier_texture_list_fields_0(&hudEffectTextureNames[27])
};
char cart_cart_barrier_muteki_name[7] = {
ASSET_cart_cart_barrier_muteki_name
};
f32 cart_cart_barrier_float_value =
ASSET_cart_cart_barrier_float_value
;
char cart_cart_barrier_goalexec_name[9] __attribute__((aligned(8))) = "goalExec";
