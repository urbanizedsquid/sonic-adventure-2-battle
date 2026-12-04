#if defined(HINT_BOX_VARIANT_STG03_GREEN_FOREST)
/** Green Forest hint boxes, with localized messages and the shared proximity interaction. */
#include "src/OBJECT/shared/assets/terrain/placement/hint_box_textures.inc"

/* Keep the Stage03 bindings for the shared provider. */
#define cannons_core_knuckles_hint_box_geometry_vertex_commands shared_hint_box_textures_signed_words_bank
#define shared_hint_box_overlay_models_chunk_models_1_polygon_commands shared_hint_box_textures_signed_halfwords_bank
#define cannons_core_knuckles_hint_box_geometry_sikake_12_64_texture_name shared_hint_box_textures_sikake_12_64_text_bank
#include "src/OBJECT/shared/assets/effects/sprites/cannons_core_hint_box_overlay_models.inc"
#endif

#ifdef HINT_BOX_OWNS_SAND_OCEAN_RESOURCES
#include "src/STAGE/shared/assets/terrain/placement/hint_box_models.inc"
#endif
