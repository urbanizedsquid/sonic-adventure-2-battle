#include "assets/stg38D/hint_box.inc"
#include "assets/stg38D/hint_box_overlay_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "common/hint_box.h"

#include "OBJECT/chunk_normal_stream77.h"
extern CnkNormalStream77 shared_hint_box_textures_signed_words_bank;
extern Sint16 shared_hint_box_textures_signed_halfwords_bank[688];
extern char shared_hint_box_textures_sikake_12_64_text_bank[13];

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

NJS_CNK_MODEL wild_canyon_shared_hint_box_overlay_models_chunk_models_1 = {
#include "assets/stg38D/shared_hint_box_overlay_models_chunk_models_1.inc"
    shared_hint_box_overlay_models_chunk_models_1_fields_0((Sint32 *)&shared_hint_box_textures_signed_words_bank, shared_hint_box_textures_signed_halfwords_bank)
};

NJS_CNK_OBJECT hintBoxBaseObject = {
#include "assets/stg38D/F033_base_object.inc"
    F033_base_object_fields_0(&wild_canyon_shared_hint_box_overlay_models_chunk_models_1, 0, 0)
};

NJS_TEXNAME wild_canyon_shared_hint_box_overlay_models_texture_names[1] = {
#include "assets/stg38D/shared_hint_box_overlay_models_texture_names.inc"
    { shared_hint_box_overlay_models_texture_names_fields_0(shared_hint_box_textures_sikake_12_64_text_bank) },
};
NJS_TEXLIST hintBoxOverlayTextures = {
#include "assets/stg38D/F033_overlay_textures.inc"
    F033_overlay_textures_fields_0(wild_canyon_shared_hint_box_overlay_models_texture_names)
};

HintBoxOverlayPolygons wild_canyon_shared_hint_box_overlay_models_polygon_list = {
ASSET_shared_hint_box_overlay_models_polygon_list
};

HintBoxVertexList hintBoxModelVertices = {
ASSET_hintBoxModelVertices
};

NJS_CNK_MODEL wild_canyon_shared_hint_box_overlay_models_chunk_models_2 = {
#include "assets/stg38D/shared_hint_box_overlay_models_chunk_models_2.inc"
    shared_hint_box_overlay_models_chunk_models_2_fields_0((Sint32*)&hintBoxModelVertices, (Sint16*)&wild_canyon_shared_hint_box_overlay_models_polygon_list)
};

NJS_CNK_OBJECT hintBoxOverlayObject = {
#include "assets/stg38D/F033_overlay_object.inc"
    F033_overlay_object_fields_0(&wild_canyon_shared_hint_box_overlay_models_chunk_models_2, 0, 0)
};

NJS_TEXLIST *wild_canyon_hint_box_overlay_models_texture_list_table[3] = {
#include "assets/stg38D/shared_hint_box_overlay_models_resource_payload.inc"
    shared_hint_box_overlay_models_resource_payload_fields_0(&hintBoxBaseTextures, &hintBoxOverlayTextures),
};
