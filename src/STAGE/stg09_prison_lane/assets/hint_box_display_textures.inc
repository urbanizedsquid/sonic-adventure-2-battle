#include "assets/stg09D/hint_box.inc"
#include "assets/stg38D/hint_box.inc"

#include "src/OBJECT/shared/assets/terrain/placement/hint_box_textures.inc"

/* Hint box model and texture resources. */

#include <common/hint_box.h>
extern char shared_hint_box_textures_sikake_12_64_text_bank[13];
extern Sint16 shared_hint_box_textures_signed_halfwords_bank[688];
extern CnkNormalStream77 shared_hint_box_textures_signed_words_bank;
extern NJS_CNK_MODEL prison_lane_hint_box_textures_chunk_model_1;
extern NJS_CNK_OBJECT hintBoxBaseObject;
extern NJS_TEXNAME prison_lane_hint_box_textures_texture_names[1];
extern NJS_TEXLIST hintBoxOverlayTextures;
extern Sint16 prison_lane_hint_box_textures_chunk_model_2_polygon_list[26];
extern HintBoxVertexList hintBoxModelVertices;
extern NJS_CNK_MODEL prison_lane_hint_box_textures_chunk_model_2;
extern NJS_CNK_OBJECT hintBoxOverlayObject;

NJS_CNK_MODEL prison_lane_hint_box_textures_chunk_model_1 = {
#include "assets/stg09D/prison_lane_hint_box_textures_chunk_model_1.inc"
    prison_lane_hint_box_textures_chunk_model_1_fields_0((Sint32*)&shared_hint_box_textures_signed_words_bank, shared_hint_box_textures_signed_halfwords_bank)
};

NJS_CNK_OBJECT hintBoxBaseObject = {
#include "assets/stg09D/F033_base_object.inc"
    F033_base_object_fields_0(&prison_lane_hint_box_textures_chunk_model_1, NULL, NULL)
};

NJS_TEXNAME prison_lane_hint_box_textures_texture_names[1] = {
#include "assets/stg09D/prison_lane_hint_box_textures_texture_names.inc"
    { prison_lane_hint_box_textures_texture_names_fields_0(shared_hint_box_textures_sikake_12_64_text_bank) },
};

NJS_TEXLIST hintBoxOverlayTextures = {
#include "assets/stg09D/F033_overlay_textures.inc"
    F033_overlay_textures_fields_0(prison_lane_hint_box_textures_texture_names)
};

Sint16 prison_lane_hint_box_textures_chunk_model_2_polygon_list[26] = {
ASSET_prison_lane_hint_box_textures_chunk_model_2_polygon_list
};

HintBoxVertexList hintBoxModelVertices = {
ASSET_hintBoxModelVertices
};

NJS_CNK_MODEL prison_lane_hint_box_textures_chunk_model_2 = {
#include "assets/stg09D/prison_lane_hint_box_textures_chunk_model_2.inc"
    prison_lane_hint_box_textures_chunk_model_2_fields_0((Sint32*)&hintBoxModelVertices, prison_lane_hint_box_textures_chunk_model_2_polygon_list)
};

NJS_CNK_OBJECT hintBoxOverlayObject = {
#include "assets/stg09D/F033_overlay_object.inc"
    F033_overlay_object_fields_0(&prison_lane_hint_box_textures_chunk_model_2, NULL, NULL)
};

NJS_TEXLIST *prison_lane_hint_box_textures_texture_lists[] = {
#include "assets/stg09D/prison_lane_hint_box_textures_texture_lists.inc"
    prison_lane_hint_box_textures_texture_lists_fields_0(&hintBoxBaseTextures, &hintBoxOverlayTextures),
};
