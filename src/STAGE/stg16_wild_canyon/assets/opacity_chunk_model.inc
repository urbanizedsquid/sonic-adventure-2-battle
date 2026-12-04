
#define opacity_chunk_texture_names wild_canyon_opacity_chunk_model_texture_names
#define green_forest_opacity_chunk_textures wild_canyon_opacity_chunk_model_texture_lists


#define green_forest_opacity_chunk_model wild_canyon_opacity_chunk_model
#define OPACITY_CHUNK_DATA_ALIGNMENT 16
/* Keep the Stage03 bindings for the shared provider. */
#define OpacityChunkTextures green_forest_opacity_chunk_textures
#define OpacityChunkModel green_forest_opacity_chunk_model
#include "src/OBJECT/shared/assets/mechanisms/props/opacity_chunk_signed_halfwords.inc"

#include <samt/core.h>
#include <samt/ninja/njtexture.h>

extern NJS_TEXLIST wild_canyon_opacity_chunk_model_texture_lists;

NJS_TEXLIST *wild_canyon_sikake_25_model_data_texture_lists[2] = {
#include "assets/stg16D/wild_canyon_sikake_25_model_data_texture_lists.inc"
    wild_canyon_sikake_25_model_data_texture_lists_fields_0(&wild_canyon_opacity_chunk_model_texture_lists),
};
