#include "assets/stg06D/hint_box_overlay_chunk_models.inc"

#include "common/hint_box.h"

#include <OBJECT/chunk_geometry.h>




typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[77];
    Uint32 end;
} CnkNormalStream77;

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

size_assert(CnkNormalStream77, 0x744);
size_assert(HintBoxOverlayPolygons, 52);

#define CNK_ARGB8(a, r, g, b) { ((g) << 8) | (b), ((a) << 8) | (r) }

extern Sint16 shared_hint_box_textures_signed_halfwords_bank[688];
extern CnkNormalStream77 shared_hint_box_textures_signed_words_bank;
extern char shared_hint_box_textures_sikake_12_64_text_bank[13];

NJS_CNK_MODEL shared_hint_box_overlay_assets_chunk_model_1 = {
#include "assets/stg06D/shared_hint_box_overlay_assets_chunk_model_1.inc"
    shared_hint_box_overlay_assets_chunk_model_1_fields_0((Sint32*)&shared_hint_box_textures_signed_words_bank, shared_hint_box_textures_signed_halfwords_bank)
};

NJS_CNK_OBJECT hintBoxBaseObject = {
#include "assets/stg06D/F033_base_object.inc"
    F033_base_object_fields_0(&shared_hint_box_overlay_assets_chunk_model_1, 0, 0)
};

NJS_TEXNAME shared_hint_box_overlay_assets_texture_names[1] = {
    { shared_hint_box_textures_sikake_12_64_text_bank, NJD_TEXATTR_TYPE_FILE, 0 },
};
NJS_TEXLIST hintBoxOverlayTextures = { shared_hint_box_overlay_assets_texture_names, 1 };

HintBoxOverlayPolygons shared_hint_box_overlay_assets_hint_box_overlay_polygons_records = {
ASSET_shared_hint_box_overlay_assets_hint_box_overlay_polygons_records
};

HintBoxVertexList hintBoxModelVertices = {
ASSET_hintBoxModelVertices
};

NJS_CNK_MODEL shared_hint_box_overlay_assets_chunk_model_2 = {
#include "assets/stg06D/shared_hint_box_overlay_assets_chunk_model_2.inc"
    shared_hint_box_overlay_assets_chunk_model_2_fields_0((Sint32*)&hintBoxModelVertices, (Sint16*)&shared_hint_box_overlay_assets_hint_box_overlay_polygons_records)
};

NJS_CNK_OBJECT hintBoxOverlayObject = {
#include "assets/stg06D/F033_overlay_object.inc"
    F033_overlay_object_fields_0(&shared_hint_box_overlay_assets_chunk_model_2, 0, 0)
};

NJS_TEXLIST *shared_hint_box_overlay_assets_texture_lists[3] = {
    &hintBoxBaseTextures, &hintBoxOverlayTextures, NULL,
};

CCL_INFO hintBoxCollisionShapes[1] = {
    { 0, 0, 119, 0, 0x00000000u, { 0.0f, 0.0f, 0.0f }, 8.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
};

s32 hintBoxMessageCount = -1;
