NJS_CNK_MODEL knuckles_vs_rouge_hint_box_textures_model = {
#include "assets/stg33D/knuckles_vs_rouge_hint_box_textures_model.inc"
    knuckles_vs_rouge_hint_box_textures_model_fields_0((Sint32 *)&shared_hint_box_textures_signed_words_bank, shared_hint_box_textures_signed_halfwords_bank)
};
NJS_CNK_OBJECT hintBoxBaseObject = {
#include "assets/stg33D/F033/base_object.inc"
    base_object_fields_0(&knuckles_vs_rouge_hint_box_textures_model)
};

#include "assets/stg33D/hint_box_textures.inc"

/* Placement marker model records. */

#include "OBJECT/chunk_geometry.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/gjmodel.h"
#include "samt/sonic/c_colli/ccl_info.h"

extern char shared_hint_box_textures_sikake_12_64_text_bank[];
extern NJS_TEXLIST hintBoxBaseTextures;
extern NJS_TEXNAME knuckles_vs_rouge_placement_marker_models_texture_names[1];
extern NJS_TEXLIST hintBoxOverlayTextures;
extern Sint16 knuckles_vs_rouge_placement_marker_models_polygons[26];
extern NJS_CNK_MODEL knuckles_vs_rouge_placement_marker_models_model;
typedef struct {
    NJS_POINT3 position;
    Uint32 diffuse;
} MarkerVertex;
typedef struct {
    Uint32 header;
    Uint32 range;
    MarkerVertex vertices[4];
    Uint32 end;
} MarkerVertexStream4;
extern MarkerVertexStream4 hintBoxModelVertices;

NJS_TEXNAME knuckles_vs_rouge_placement_marker_models_texture_names[1] = {
#include "assets/stg33D/knuckles_vs_rouge_placement_marker_models_texture_names.inc"
    { knuckles_vs_rouge_placement_marker_models_texture_names_fields_0(shared_hint_box_textures_sikake_12_64_text_bank) },
};

NJS_TEXLIST hintBoxOverlayTextures __attribute__((aligned(4))) = {
#include "assets/stg33D/F033_overlay_textures.inc"
    F033_overlay_textures_fields_0(knuckles_vs_rouge_placement_marker_models_texture_names)
};

Sint16 knuckles_vs_rouge_placement_marker_models_polygons[26] __attribute__((aligned(4))) = {
ASSET_knuckles_vs_rouge_placement_marker_models_polygons
};

MarkerVertexStream4 hintBoxModelVertices = {
ASSET_hintBoxModelVertices
};

NJS_CNK_MODEL knuckles_vs_rouge_placement_marker_models_model = {
#include "assets/stg33D/knuckles_vs_rouge_placement_marker_models_model.inc"
    knuckles_vs_rouge_placement_marker_models_model_fields_0((Sint32*)&hintBoxModelVertices, knuckles_vs_rouge_placement_marker_models_polygons)
};

NJS_CNK_OBJECT hintBoxOverlayObject __attribute__((aligned(4))) = {
#include "assets/stg33D/F033_overlay_object.inc"
    F033_overlay_object_fields_0(&knuckles_vs_rouge_placement_marker_models_model, NULL, NULL)
};

NJS_TEXLIST *knuckles_vs_rouge_placement_marker_models_texture_list_table[3] __attribute__((aligned(4))) = {&hintBoxBaseTextures,&hintBoxOverlayTextures,NULL};

CCL_INFO hintBoxCollisionShapes = {
ASSET_hintBoxCollisionShapes
};

Sint32 hintBoxMessageCount =
ASSET_hintBoxMessageCount
;

char hintBoxFallbackMessage[46] __attribute__((aligned(4))) = "\202\336\202\323\202\323\202\243\201i\211\360\220\340\201F\01080ffff\203e\203L\203X\203g\010r\202\252\202\310\202\242\202\266\202\245\201j";
