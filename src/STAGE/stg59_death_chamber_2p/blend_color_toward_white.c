
#include "assets/stg59D/blend_color_toward_white.inc"

const float DeathChamber2pFn000ef8FloatValues_01[] = {
ASSET_DeathChamber2pFn000ef8FloatValues_01
};
const float DeathChamber2pFn000ef8FloatValues_02[] = {
ASSET_DeathChamber2pFn000ef8FloatValues_02
};
unsigned int BlendColorTowardWhite(unsigned int color, float amount) {
    int red;
    int green;
    int blue;
    red = (int)(DeathChamber2pFn000ef8FloatValues_01[0] * amount + ((color >> 16) & 255) * (DeathChamber2pFn000ef8FloatValues_02[0] - amount));
    green = (int)(DeathChamber2pFn000ef8FloatValues_01[0] * amount + ((color >> 8) & 255) * (DeathChamber2pFn000ef8FloatValues_02[0] - amount));
    blue = (int)(DeathChamber2pFn000ef8FloatValues_01[0] * amount + (color & 255) * (DeathChamber2pFn000ef8FloatValues_02[0] - amount));
    return 0xFF000000 | ((unsigned int)red << 16) | ((unsigned int)green << 8) | (unsigned int)blue;
}
