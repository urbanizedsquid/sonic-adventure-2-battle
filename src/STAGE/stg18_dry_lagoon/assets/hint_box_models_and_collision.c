#include "assets/stg18D/f033_base_and_overlay_models.inc"

#include "OBJECT/chunk_geometry.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[77];
    Uint32 end;
} CnkNormalStream77;
size_assert(CnkNormalStream77, 1860);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[4];
    Uint32 end;
} CnkDiffuseStream4;
size_assert(CnkDiffuseStream4, 76);

extern char shared_hint_box_textures_sikake_12_64_texture_name[13];
extern Sint16 shared_hint_box_textures_signed_halfwords[688];
extern CnkNormalStream77 shared_hint_box_textures_signed_words;

NJS_CNK_MODEL dry_lagoon_base_and_overlay_models_chunk_model_1 = {
#include "assets/stg18D/dry_lagoon_f033_base_and_overlay_models_chunk_model_1.inc"
    dry_lagoon_f033_base_and_overlay_models_chunk_model_1_fields_0((Sint32*)&shared_hint_box_textures_signed_words, shared_hint_box_textures_signed_halfwords)
};

NJS_CNK_OBJECT hintBoxBaseObject = {
#include "assets/stg18D/F033_base_object.inc"
    F033_base_object_fields_0(&dry_lagoon_base_and_overlay_models_chunk_model_1, NULL, NULL)
};

NJS_TEXNAME dry_lagoon_f033_base_and_overlay_models_texture_names[1] = {
#include "assets/stg18D/dry_lagoon_f033_base_and_overlay_models_texture_names.inc"
    { dry_lagoon_f033_base_and_overlay_models_texture_names_fields_0(shared_hint_box_textures_sikake_12_64_texture_name) },
};

NJS_TEXLIST hintBoxOverlayTextures = {
#include "assets/stg18D/F033_overlay_textures.inc"
    F033_overlay_textures_fields_0(dry_lagoon_f033_base_and_overlay_models_texture_names)
};

Sint16 dry_lagoon_base_and_overlay_models_chunk_model_2_polygon_list[26] = {
ASSET_dry_lagoon_base_and_overlay_models_chunk_model_2_polygon_list
};

CnkDiffuseStream4 hintBoxModelVertices = {
ASSET_hintBoxModelVertices
};

NJS_CNK_MODEL dry_lagoon_base_and_overlay_models_chunk_model_2 = {
#include "assets/stg18D/dry_lagoon_f033_base_and_overlay_models_chunk_model_2.inc"
    dry_lagoon_f033_base_and_overlay_models_chunk_model_2_fields_0((Sint32*)&hintBoxModelVertices, dry_lagoon_base_and_overlay_models_chunk_model_2_polygon_list)
};

NJS_CNK_OBJECT hintBoxOverlayObject = {
#include "assets/stg18D/F033_overlay_object.inc"
    F033_overlay_object_fields_0(&dry_lagoon_base_and_overlay_models_chunk_model_2, NULL, NULL)
};

#include <samt/sonic/c_colli/ccl_info.h>

extern NJS_TEXLIST hintBoxBaseTextures;

NJS_TEXLIST *drylagoon_hint_box_models_and_collision_texture_list_pointers[3] = {
#include "assets/stg18D/dry_lagoon_f033_base_and_overlay_models_texture_lists.inc"
    dry_lagoon_f033_base_and_overlay_models_texture_lists_fields_0(&hintBoxBaseTextures, &hintBoxOverlayTextures),
};

CCL_INFO hintBoxCollisionShapes[1] = {
ASSET_hintBoxCollisionShapes
};

Sint32 hintBoxMessageCount =
ASSET_hintBoxMessageCount
;

char hintBoxFallbackMessage[52] =
    "\x82\xde\x82\xd3\x82\xd3\x82\xa3\x81\x69\x89\xf0"
    "\x90\xe0\x81\x46\x08\x38\x30\x66\x66\x66\x66\x83"
    "\x65\x83\x4c\x83\x58\x83\x67\x08\x72\x82\xaa\x82"
    "\xc8\x82\xa2\x82\xb6\x82\xa5\x81\x6a";
