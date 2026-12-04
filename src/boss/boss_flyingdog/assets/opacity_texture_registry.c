#if defined(BOSS_BOSS_HOTSHOT_OPACITY_CHUNK_TEXTURE_BINDING_VARIANT)
#define flying_dog_opacity_texture_registry_texture_lists_fields_0 hot_shot_opacity_chunk_texture_binding_texture_lists_fields_0
#endif

#include <samt/core.h>
#include <samt/ninja/njtexture.h>

extern NJS_TEXLIST OpacityChunkTextures;

#if defined(BOSS_BOSS_HOTSHOT_OPACITY_CHUNK_TEXTURE_BINDING_VARIANT)
NJS_TEXLIST *hot_shot_opacity_chunk_texture_binding_texture_lists[] = {
#else
NJS_TEXLIST *flying_dog_opacity_texture_registry_texture_lists[2] = {
#endif
#if defined(BOSS_BOSS_HOTSHOT_OPACITY_CHUNK_TEXTURE_BINDING_VARIANT)
#include "assets/boss_hotshotD/hot_shot_opacity_chunk_texture_binding_texture_lists.inc"
#else
#include "assets/boss_fdogD/flying_dog_opacity_texture_registry_texture_lists.inc"
#endif
    flying_dog_opacity_texture_registry_texture_lists_fields_0(&OpacityChunkTextures),
};
