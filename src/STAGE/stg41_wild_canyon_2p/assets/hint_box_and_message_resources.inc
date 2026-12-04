#include "assets/stg41D/hint_box_and_message_resources.inc"

#include "OBJECT/chunk_geometry.h"
#include "common/hint_box.h"

#include <common/hint_box_vertex_stream.h>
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

NJS_CNK_MODEL wild_canyon_2p_hint_box_and_message_model_01 = {
#include "assets/stg41D/wild_canyon_2p_hint_box_and_message_model_01.inc"
    wild_canyon_2p_hint_box_and_message_model_01_fields_0((Sint32 *)&shared_hint_box_textures_signed_words_bank, shared_hint_box_textures_signed_halfwords_bank)
};

NJS_CNK_OBJECT hintBoxBaseObject = {
#include "assets/stg41D/F033_base_object.inc"
    F033_base_object_fields_0(&wild_canyon_2p_hint_box_and_message_model_01, 0, 0)
};

NJS_TEXNAME wild_canyon_2p_hint_box_and_message_texture_names[1] = {
#include "assets/stg41D/wild_canyon_2p_hint_box_and_message_texture_names.inc"
    { wild_canyon_2p_hint_box_and_message_texture_names_fields_0(shared_hint_box_textures_sikake_12_64_text_bank) },
};
NJS_TEXLIST hintBoxOverlayTextures = {
#include "assets/stg41D/F033_overlay_textures.inc"
    F033_overlay_textures_fields_0(wild_canyon_2p_hint_box_and_message_texture_names)
};

HintBoxOverlayPolygons wild_canyon_2p_hint_box_and_message_model_02_polygons = {
ASSET_wild_canyon_2p_hint_box_and_message_model_02_polygons
};

HintBoxVertexList hintBoxModelVertices = {
ASSET_hintBoxModelVertices
};

NJS_CNK_MODEL wild_canyon_2p_hint_box_and_message_model_02 = {
#include "assets/stg41D/wild_canyon_2p_hint_box_and_message_model_02.inc"
    wild_canyon_2p_hint_box_and_message_model_02_fields_0((Sint32*)&hintBoxModelVertices, (Sint16*)&wild_canyon_2p_hint_box_and_message_model_02_polygons)
};

NJS_CNK_OBJECT hintBoxOverlayObject = {
#include "assets/stg41D/F033_overlay_object.inc"
    F033_overlay_object_fields_0(&wild_canyon_2p_hint_box_and_message_model_02, 0, 0)
};

NJS_TEXLIST *wild_canyon_2p_hint_box_and_message_texture_list_table[3] = {
#include "assets/stg41D/wild_canyon_2p_hint_box_and_message_texture_list_table.inc"
    wild_canyon_2p_hint_box_and_message_texture_list_table_fields_0(&hintBoxBaseTextures, &hintBoxOverlayTextures),
};

/* Original CCL_Init consumers supply these exact table pointers/counts.
 * The original callee allocates and copies count*48 bytes. Every descriptor
 * member is preserved through the SDK CCL_INFO declaration. */
#include "sa2b_types.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include <stddef.h>

CCL_INFO hintBoxCollisionShapes[1] = {
ASSET_hintBoxCollisionShapes
};

#include "samt/ninja/njmotion.h"

Sint32 hintBoxMessageCount =
ASSET_hintBoxMessageCount
;

char hintBoxFallbackMessage[52] =
    "\x82\xde\x82\xd3\x82\xd3\x82\xa3\x81\x69\x89\xf0"
    "\x90\xe0\x81\x46\x08\x38\x30\x66\x66\x66\x66\x83"
    "\x65\x83\x4c\x83\x58\x83\x67\x08\x72\x82\xaa\x82"
    "\xc8\x82\xa2\x82\xb6\x82\xa5\x81\x6a";
