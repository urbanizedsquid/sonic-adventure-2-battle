#include "assets/stg10D/hint_box_polygon_streams.inc"
#include "assets/stg38D/hint_box.inc"

#include "OBJECT/chunk_geometry.h"

#include <common/hint_box.h>

#include <common/hint_box_vertex_stream.h>

extern CnkNormalStream77 metal_harbor_hint_box_model_vertices;
extern Sint16 metal_harbor_hint_box_model_polygons[688];
extern char metal_harbor_sikake_12_64_label_2[13];
extern NJS_TEXLIST hintBoxBaseTextures;

NJS_CNK_MODEL metal_harbor_hint_box_overlay_models_chunk_model_1 = {
#include "assets/stg10D/metal_harbor_hint_box_overlay_models_chunk_model_1.inc"
    metal_harbor_hint_box_overlay_models_chunk_model_1_fields_0((Sint32*)&metal_harbor_hint_box_model_vertices, metal_harbor_hint_box_model_polygons)
};

NJS_CNK_OBJECT hintBoxBaseObject = {
#include "assets/stg10D/F033_base_object.inc"
    F033_base_object_fields_0(&metal_harbor_hint_box_overlay_models_chunk_model_1, NULL, NULL)
};

NJS_TEXNAME metal_harbor_hint_box_overlay_models_texture_names[1] = {
#include "assets/stg10D/metal_harbor_hint_box_overlay_models_texture_names.inc"
    { metal_harbor_hint_box_overlay_models_texture_names_fields_0(metal_harbor_sikake_12_64_label_2) },
};

NJS_TEXLIST hintBoxOverlayTextures = {
#include "assets/stg10D/F033_overlay_textures.inc"
    F033_overlay_textures_fields_0(metal_harbor_hint_box_overlay_models_texture_names)
};

Sint16 metal_harbor_hint_box_overlay_models_polygons[26] = {
ASSET_metal_harbor_hint_box_overlay_models_polygons
};

HintBoxVertexList hintBoxModelVertices = {
ASSET_hintBoxModelVertices
};

NJS_CNK_MODEL metal_harbor_hint_box_overlay_models_chunk_model_2 = {
#include "assets/stg10D/metal_harbor_hint_box_overlay_models_chunk_model_2.inc"
    metal_harbor_hint_box_overlay_models_chunk_model_2_fields_0((Sint32*)&hintBoxModelVertices, metal_harbor_hint_box_overlay_models_polygons)
};

NJS_CNK_OBJECT hintBoxOverlayObject = {
#include "assets/stg10D/F033_overlay_object.inc"
    F033_overlay_object_fields_0(&metal_harbor_hint_box_overlay_models_chunk_model_2, NULL, NULL)
};

NJS_TEXLIST *metal_harbor_hint_box_overlay_models_texture_lists[3] = {
#include "assets/stg10D/metal_harbor_hint_box_overlay_models_texture_lists.inc"
    metal_harbor_hint_box_overlay_models_texture_lists_fields_0(&hintBoxBaseTextures, &hintBoxOverlayTextures),
};
