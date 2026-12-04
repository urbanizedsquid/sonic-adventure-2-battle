#include "samt/core.h"
#include "samt/ninja/njtexture.h"

extern NJS_TEXLIST InteractionGCTextures;

NJS_TEXLIST *weapons_bed_interaction_texture_registry_texture_lists[2] = {
#include "assets/stg12D/weapons_bed_interaction_texture_registry_texture_lists.inc"
    weapons_bed_interaction_texture_registry_texture_lists_fields_0(&InteractionGCTextures),
};
