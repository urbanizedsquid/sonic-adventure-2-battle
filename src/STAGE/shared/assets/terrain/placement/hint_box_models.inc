#if defined(SA2B_STAGE_22)
#define HINT_BOX_TEXTURE_LISTS_ASSET "assets/stg22D/crazy_gadget_hint_box_models_texture_lists.inc"
#define HintBoxTextureListsFields crazy_gadget_hint_box_models_texture_lists_fields_0
#define HintBoxTextureLists crazy_gadget_hint_box_models_texture_lists
#else
#define HINT_BOX_TEXTURE_LISTS_ASSET "assets/stg21D/sand_ocean_hint_box_models_texture_lists.inc"
#define HintBoxTextureListsFields sand_ocean_hint_box_models_texture_lists_fields_0
#define HintBoxTextureLists sand_ocean_hint_box_models_texture_lists
#endif

#include "src/OBJECT/shared/assets/terrain/placement/hint_box_models.inc"

extern NJS_TEXLIST hintBoxBaseTextures;
extern NJS_TEXLIST hintBoxOverlayTextures;

NJS_TEXLIST *HintBoxTextureLists[3] = {
#include HINT_BOX_TEXTURE_LISTS_ASSET
    HintBoxTextureListsFields(&hintBoxBaseTextures, &hintBoxOverlayTextures),
};
