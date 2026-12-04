#include "OBJECT/chunk_geometry.h"

#include "common/model_render_info.h"
extern NJS_TEXLIST stageSparkParticleTextureList;
extern NJS_TEXLIST OmochaoFallbackTextureList;
extern NJS_TEXLIST shared_sikake_24_texture_list;
#include <MAIN/particle_textures_api.h>

NJS_TEXLIST * shared_actor_clip_texture_tables_texture_lists[5] = {
    &OmochaoFallbackTextureList,
    &stageSparkParticleTextureList,
    &al_fast_animated_particle_textures,
    &shared_sikake_24_texture_list,
    0,
};

ModelRenderInfo omochao_fallback_dialogue_render_bindings[9] = {
    { 0, &OmochaoFallbackTextureList, 0, 0 },
    { 0, &OmochaoFallbackTextureList, 0, 0 },
    { 0, &OmochaoFallbackTextureList, 0, 0 },
    { 0, &OmochaoFallbackTextureList, 0, 0 },
    { 0, &OmochaoFallbackTextureList, 0, 0 },
    { 0, &OmochaoFallbackTextureList, 0, 0 },
    { 0, &OmochaoFallbackTextureList, 0, 0 },
    { 0, &OmochaoFallbackTextureList, 0, 0 },
    { 0, &OmochaoFallbackTextureList, 0, 0 },
};
