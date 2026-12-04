#include "assets/stg47D/lens_flare_textures.inc"
#include "assets/stg57D/metal_harbor_2p_lens_flare_continuation_unsigned_words.inc"

#include "src/STAGE/shared/assets/effects/lighting/lens_flare_textures.inc"

#include "samt/ninja/njdraw.h"
#include "samt/sonic/task.h"

extern NJS_TEXLIST gLensTextureList;

typedef struct {
    Sint32 textureIndex;
    Float offsetRatio;
    Float scale;
    Float scaleFalloff;
    Float alpha;
    Float priority;
} GC_LENS_FLARE;
size_assert(GC_LENS_FLARE, 24);
size_assert(NJS_SPRITE, 32);
size_assert(NJS_TEXANIM, 20);

NJS_TEXANIM short_pyramid_2p_lens_flare_textures_texture_animation_values[8] = {
ASSET_short_pyramid_2p_lens_flare_textures_texture_animation_values
};

NJS_SPRITE gLensSprite = {
#include "assets/stg47D/gLensSprite.inc"
    gLensSprite_fields_0(&gLensTextureList, short_pyramid_2p_lens_flare_textures_texture_animation_values)
};

GC_LENS_FLARE gLensFlareDefinitions[11] = {
ASSET_gLensFlareDefinitions
};

task *FogZoneTasks[6] = { NULL, NULL, NULL, NULL, NULL, NULL };

Uint32 pyramid_race_ring_seed_color[2] __attribute__((aligned(8))) = {
ASSET_metal_harbor_2p_lens_flare_continuation_unsigned_words
};

Float RingSeedDrag =
ASSET_RingSeedDrag
;
Float RingSeedBounce =
ASSET_RingSeedBounce
;
Float RingSeedGravity =
ASSET_RingSeedGravity
;

char RingSeedTaskName[12] __attribute__((aligned(4))) = "LnSparkExec";
