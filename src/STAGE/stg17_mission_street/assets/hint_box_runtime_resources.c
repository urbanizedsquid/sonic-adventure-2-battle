#include "assets/stg17D/hint_box_runtime_resources.inc"

#include <common/hint_box_vertex_stream.h>
#include <common/hint_box.h>

#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)

extern char shared_hint_box_textures_sikake_12_64_text_bank[13];
extern Sint16 shared_hint_box_textures_signed_halfwords_bank[688];

NJS_CNK_MODEL mission_street_hint_box_runtime_resources_chunk_model_1 = {
#include "assets/stg17D/mission_street_hint_box_runtime_resources_chunk_model_1.inc"
    mission_street_hint_box_runtime_resources_chunk_model_1_fields_0((Sint32*)&shared_hint_box_textures_signed_words_bank, shared_hint_box_textures_signed_halfwords_bank)
};

NJS_CNK_OBJECT hintBoxBaseObject = {
#include "assets/stg17D/F033_base_object.inc"
    F033_base_object_fields_0(&mission_street_hint_box_runtime_resources_chunk_model_1, NULL, NULL)
};

NJS_TEXNAME mission_street_hint_box_runtime_resources_texture_names[1] = {
#include "assets/stg17D/mission_street_hint_box_runtime_resources_texture_names.inc"
    { mission_street_hint_box_runtime_resources_texture_names_fields_0(shared_hint_box_textures_sikake_12_64_text_bank) },
};

NJS_TEXLIST hintBoxOverlayTextures = {
#include "assets/stg17D/F033_overlay_textures.inc"
    F033_overlay_textures_fields_0(mission_street_hint_box_runtime_resources_texture_names)
};

Sint16 mission_street_hint_box_runtime_resources_chunk_model_2_polygon_list[26] = {
ASSET_mission_street_hint_box_runtime_resources_chunk_model_2_polygon_list
};

HintBoxVertexList hintBoxModelVertices = {
ASSET_hintBoxModelVertices
};

NJS_CNK_MODEL mission_street_hint_box_runtime_resources_chunk_model_2 = {
#include "assets/stg17D/mission_street_hint_box_runtime_resources_chunk_model_2.inc"
    mission_street_hint_box_runtime_resources_chunk_model_2_fields_0((Sint32*)&hintBoxModelVertices, mission_street_hint_box_runtime_resources_chunk_model_2_polygon_list)
};

NJS_CNK_OBJECT hintBoxOverlayObject = {
#include "assets/stg17D/F033_overlay_object.inc"
    F033_overlay_object_fields_0(&mission_street_hint_box_runtime_resources_chunk_model_2, NULL, NULL)
};

NJS_TEXLIST *mission_street_hint_box_runtime_resources_texture_lists[3] = {
#include "assets/stg17D/mission_street_hint_box_runtime_resources_texture_lists.inc"
    mission_street_hint_box_runtime_resources_texture_lists_fields_0(&hintBoxBaseTextures, &hintBoxOverlayTextures),
};

CCL_INFO hintBoxCollisionShapes[1] = {
ASSET_hintBoxCollisionShapes
};

#include "assets/stg22D/hint_box_fallback_message.inc"

#include "OBJECT/chunk_geometry.h"

Sint32 hintBoxMessageCount =
ASSET_hintBoxMessageCount
;

char hintBoxFallbackMessage[52] =
    "\x82\xde\x82\xd3\x82\xd3\x82\xa3\x81\x69\x89\xf0"
    "\x90\xe0\x81\x46\x08\x38\x30\x66\x66\x66\x66\x83"
    "\x65\x83\x4c\x83\x58\x83\x67\x08\x72\x82\xaa\x82"
    "\xc8\x82\xa2\x82\xb6\x82\xa5\x81\x6a";
