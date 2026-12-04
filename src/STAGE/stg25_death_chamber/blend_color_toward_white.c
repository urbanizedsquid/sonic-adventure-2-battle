
#include "assets/stg25D/blend_color_toward_white.inc"

const float death_chamber_blend_white_channel_limit[] = {
ASSET_lbl_25_rodata_68
};
const float death_chamber_blend_color_toward_white_float_one[] = {
ASSET_death_chamber_blend_color_toward_white_float_one
};
unsigned int BlendColorTowardWhite(unsigned int color, float amount) {
    int red;
    int green;
    int blue;
    red = (int)(death_chamber_blend_white_channel_limit[0] * amount + ((color >> 16) & 255) * (death_chamber_blend_color_toward_white_float_one[0] - amount));
    green = (int)(death_chamber_blend_white_channel_limit[0] * amount + ((color >> 8) & 255) * (death_chamber_blend_color_toward_white_float_one[0] - amount));
    blue = (int)(death_chamber_blend_white_channel_limit[0] * amount + (color & 255) * (death_chamber_blend_color_toward_white_float_one[0] - amount));
    return 0xFF000000 | ((unsigned int)red << 16) | ((unsigned int)green << 8) | (unsigned int)blue;
}
