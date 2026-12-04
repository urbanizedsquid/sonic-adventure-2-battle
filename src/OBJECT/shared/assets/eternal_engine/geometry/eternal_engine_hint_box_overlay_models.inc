#include "assets/stg24D/hint_box_overlay_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "common/hint_box.h"

#include "include/OBJECT/chunk_normal_stream77.h"
extern CnkNormalStream77 shared_hint_box_textures_signed_words;
extern Sint16 shared_hint_box_textures_signed_halfwords[688];
extern char shared_hint_box_textures_sikake_12_64_texture_name[13];

typedef struct {
    Uint16 gb;
    Uint16 ar;
} CnkColorARGB8;

typedef struct {
    Uint16 command;
    Uint16 length;
    CnkColorARGB8 diffuse;
    CnkColorARGB8 ambient;
} HintBoxOverlayMaterial;

typedef struct {
    Uint16 command;
    Uint16 texture;
} HintBoxOverlayTexture;

typedef struct {
    Uint16 command;
    Uint16 length;
    Uint16 stripCount;
    struct {
        Sint16 vertexCount;
        struct {
            Uint16 vertex;
            Sint16 u;
            Sint16 v;
        } vertices[4];
    } strip;
} __attribute__((aligned(4))) HintBoxOverlayStrip;

typedef struct {
    HintBoxOverlayMaterial material;
    HintBoxOverlayTexture texture;
    HintBoxOverlayStrip geometry;
    Uint16 end;
} HintBoxOverlayPolygons;
size_assert(HintBoxOverlayPolygons, 52);

#define CNK_ARGB8(a, r, g, b) { ((g) << 8) | (b), ((a) << 8) | (r) }

NJS_CNK_MODEL eternal_engine_hint_box_overlay_models_chunk_model_1 = {
#include "assets/stg24D/eternal_engine_hint_box_overlay_models_chunk_model_1.inc"
    eternal_engine_hint_box_overlay_models_chunk_model_1_fields_0((Sint32 *)&shared_hint_box_textures_signed_words.header, shared_hint_box_textures_signed_halfwords)
};

NJS_CNK_OBJECT hintBoxBaseObject = {
#include "assets/stg24D/F033_base_object.inc"
    F033_base_object_fields_0(&eternal_engine_hint_box_overlay_models_chunk_model_1, 0, 0)
};

NJS_TEXNAME eternal_engine_hint_box_overlay_models_texture_names[1] = {
#include "assets/stg24D/eternal_engine_hint_box_overlay_models_texture_names.inc"
    { eternal_engine_hint_box_overlay_models_texture_names_fields_0(shared_hint_box_textures_sikake_12_64_texture_name) },
};
NJS_TEXLIST hintBoxOverlayTextures = {
#include "assets/stg24D/F033_overlay_textures.inc"
    F033_overlay_textures_fields_0(eternal_engine_hint_box_overlay_models_texture_names)
};

HintBoxOverlayPolygons eternal_engine_hint_box_overlay_models_chunk_model_2_polygon_list = {
ASSET_eternal_engine_hint_box_overlay_models_chunk_model_2_polygon_list
};

HintBoxVertexList hintBoxModelVertices = {
ASSET_hintBoxModelVertices
};

NJS_CNK_MODEL eternal_engine_hint_box_overlay_models_chunk_model_2 = {
#include "assets/stg24D/eternal_engine_hint_box_overlay_models_chunk_model_2.inc"
    eternal_engine_hint_box_overlay_models_chunk_model_2_fields_0((Sint32*)&hintBoxModelVertices, (Sint16*)&eternal_engine_hint_box_overlay_models_chunk_model_2_polygon_list)
};

NJS_CNK_OBJECT hintBoxOverlayObject = {
#include "assets/stg24D/F033_overlay_object.inc"
    F033_overlay_object_fields_0(&eternal_engine_hint_box_overlay_models_chunk_model_2, 0, 0)
};

NJS_TEXLIST *eternal_engine_hint_box_overlay_models_texture_lists[3] = {
#include "assets/stg24D/eternal_engine_hint_box_overlay_models_texture_lists.inc"
    eternal_engine_hint_box_overlay_models_texture_lists_fields_0(&hintBoxBaseTextures, &hintBoxOverlayTextures),
};
