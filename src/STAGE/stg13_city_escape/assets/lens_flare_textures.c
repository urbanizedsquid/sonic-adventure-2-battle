#include "assets/stg13D/lens_flare_textures.inc"

#include "src/STAGE/shared/assets/effects/lighting/lens_flare_textures.inc"

#include <samt/ninja/njdraw.h>
#include <samt/sonic/task.h>

typedef struct {
    s32 textureIndex;
    f32 offsetRatio;
    f32 scale;
    f32 scaleFalloff;
    f32 alpha;
    f32 priority;
} GC_LENS_FLARE;

size_assert(GC_LENS_FLARE, 24);

NJS_TEXANIM city_escape_lens_flare_textures_texture_animation[8] = {
ASSET_city_escape_lens_flare_textures_texture_animation
};
NJS_SPRITE gLensSprite = {
#include "assets/stg13D/gLensSprite.inc"
    gLensSprite_fields_0(&gLensTextureList, city_escape_lens_flare_textures_texture_animation)
};
GC_LENS_FLARE gLensFlareDefinitions[11] = {
ASSET_gLensFlareDefinitions
};

task *FogZoneTasks[7] = { NULL };
u32 city_escape_ring_seed_color[2] = {
ASSET_city_escape_ring_seed_color
};
