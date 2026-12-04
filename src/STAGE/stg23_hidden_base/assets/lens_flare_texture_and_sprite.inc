#include "assets/stg23D/lens_flare_textures.inc"

#include "src/event/assets/lens_flare_textures.inc"

#include "samt/ninja/njdraw.h"

typedef struct {
    Sint32 textureIndex;
    Float offsetRatio;
    Float scale;
    Float scaleFalloff;
    Float alpha;
    Float priority;
} GC_LENS_FLARE;
size_assert(GC_LENS_FLARE, 24);

NJS_TEXANIM hidden_base_lens_flare_textures_texture_animation[8] = {
ASSET_hidden_base_lens_flare_textures_texture_animation
};

NJS_SPRITE gLensSprite = {
#include "assets/stg23D/gLensSprite.inc"
    gLensSprite_fields_0(&gLensTextureList, hidden_base_lens_flare_textures_texture_animation)
};

GC_LENS_FLARE gLensFlareDefinitions[11] = {
ASSET_gLensFlareDefinitions
};

