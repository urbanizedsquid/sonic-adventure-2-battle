#include "assets/stg49D/goal_ring_and_hint_box.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#include "samt/sonic/c_colli/ccl_info.h"

#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[77];
    Uint32 end;
} CnkNormalStream77;

#include <common/hint_box_geometry.h>

extern NJS_CNK_OBJECT hintBoxBaseObject;
extern NJS_TEXLIST hintBoxBaseTextures;
extern NJS_CNK_OBJECT hintBoxOverlayObject;
extern NJS_TEXLIST hintBoxOverlayTextures;
extern HintBoxVertexList hintBoxModelVertices;
extern char aquatic_mine_2p_goal_ring_and_hint_box_sikake_02_128_name[14];
extern char aquatic_mine_2p_goal_ring_and_hint_box_sikake_03_64_name[13];
extern char aquatic_mine_2p_goal_ring_and_hint_box_sikake_04_64_name[13];
extern char aquatic_mine_2p_goal_ring_and_hint_box_sikake_11_64_name[13];
extern char aquatic_mine_2p_goal_ring_and_hint_box_sikake_12_64_name[13];
extern NJS_TEXNAME aquatic_mine_2p_goal_ring_and_hint_box_texture_names_01[5];
extern Sint16 aquatic_mine_2p_goal_ring_and_hint_box_polygons_01[687];
extern CnkNormalStream77 aquatic_mine_2p_goal_ring_and_hint_box_01_vertices;
extern NJS_CNK_MODEL aquatic_mine_2p_goal_ring_and_hint_box_model_01;
extern NJS_TEXNAME aquatic_mine_2p_goal_ring_and_hint_box_texture_names_02[1];
extern Sint16 aquatic_mine_2p_goal_ring_and_hint_box_polygons_02[25];
extern NJS_CNK_MODEL aquatic_mine_2p_goal_ring_and_hint_box_model_02;

#ifndef HINT_BOX_MODELS_ONLY
#include "src/OBJECT/shared/assets/collectible/rings/goal_ring_settings.inc"
#endif

char aquatic_mine_2p_goal_ring_and_hint_box_sikake_02_128_name[14] __attribute__((aligned(4))) = "sikake_02_128";

char aquatic_mine_2p_goal_ring_and_hint_box_sikake_03_64_name[13] __attribute__((aligned(4))) = "sikake_03_64";

char aquatic_mine_2p_goal_ring_and_hint_box_sikake_04_64_name[13] __attribute__((aligned(4))) = "sikake_04_64";

char aquatic_mine_2p_goal_ring_and_hint_box_sikake_11_64_name[13] __attribute__((aligned(4))) = "sikake_11_64";

char aquatic_mine_2p_goal_ring_and_hint_box_sikake_12_64_name[13] __attribute__((aligned(4))) = "sikake_12_64";

NJS_TEXNAME aquatic_mine_2p_goal_ring_and_hint_box_texture_names_01[5] = {
#include "assets/stg49D/aquatic_mine_2p_goal_ring_and_hint_box_texture_names_01.inc"
    { aquatic_mine_2p_goal_ring_and_hint_box_texture_names_01_fields_0(aquatic_mine_2p_goal_ring_and_hint_box_sikake_02_128_name) },
    { aquatic_mine_2p_goal_ring_and_hint_box_texture_names_01_fields_1(aquatic_mine_2p_goal_ring_and_hint_box_sikake_03_64_name) },
    { aquatic_mine_2p_goal_ring_and_hint_box_texture_names_01_fields_2(aquatic_mine_2p_goal_ring_and_hint_box_sikake_04_64_name) },
    { aquatic_mine_2p_goal_ring_and_hint_box_texture_names_01_fields_3(aquatic_mine_2p_goal_ring_and_hint_box_sikake_11_64_name) },
    { aquatic_mine_2p_goal_ring_and_hint_box_texture_names_01_fields_4(aquatic_mine_2p_goal_ring_and_hint_box_sikake_12_64_name) },
};

NJS_TEXLIST hintBoxBaseTextures = {
#include "assets/stg49D/F033_base_textures.inc"
    F033_base_textures_fields_0(aquatic_mine_2p_goal_ring_and_hint_box_texture_names_01)
};

Sint16 aquatic_mine_2p_goal_ring_and_hint_box_polygons_01[687] = {
ASSET_aquatic_mine_2p_goal_ring_and_hint_box_polygons_01
};

CnkNormalStream77 aquatic_mine_2p_goal_ring_and_hint_box_01_vertices = {
ASSET_aquatic_mine_2p_goal_ring_and_hint_box_01_vertices
};

NJS_CNK_MODEL aquatic_mine_2p_goal_ring_and_hint_box_model_01 = {
#include "assets/stg49D/aquatic_mine_2p_goal_ring_and_hint_box_model_01.inc"
    aquatic_mine_2p_goal_ring_and_hint_box_model_01_fields_0((Sint32*)&aquatic_mine_2p_goal_ring_and_hint_box_01_vertices, aquatic_mine_2p_goal_ring_and_hint_box_polygons_01)
};

NJS_CNK_OBJECT hintBoxBaseObject = {
#include "assets/stg49D/F033_base_object.inc"
    F033_base_object_fields_0(&aquatic_mine_2p_goal_ring_and_hint_box_model_01, NULL, NULL)
};

NJS_TEXNAME aquatic_mine_2p_goal_ring_and_hint_box_texture_names_02[1] = {
#include "assets/stg49D/aquatic_mine_2p_goal_ring_and_hint_box_texture_names_02.inc"
    { aquatic_mine_2p_goal_ring_and_hint_box_texture_names_02_fields_0(aquatic_mine_2p_goal_ring_and_hint_box_sikake_12_64_name) },
};

NJS_TEXLIST hintBoxOverlayTextures = {
#include "assets/stg49D/F033_overlay_textures.inc"
    F033_overlay_textures_fields_0(aquatic_mine_2p_goal_ring_and_hint_box_texture_names_02)
};

Sint16 aquatic_mine_2p_goal_ring_and_hint_box_polygons_02[25] = {
ASSET_aquatic_mine_2p_goal_ring_and_hint_box_polygons_02
};

#define HINT_BOX_VERTEX_FIELDS(header, range, ...) \
    ((header) >> 16), ((header) & 0xFFFF), ((range) >> 16), ((range) & 0xFFFF), __VA_ARGS__
#define HINT_BOX_VERTEX_LIST(...) HINT_BOX_VERTEX_FIELDS(__VA_ARGS__)
HintBoxVertexList hintBoxModelVertices = {
    HINT_BOX_VERTEX_LIST(ASSET_hintBoxModelVertices)
};
#undef HINT_BOX_VERTEX_LIST
#undef HINT_BOX_VERTEX_FIELDS

NJS_CNK_MODEL aquatic_mine_2p_goal_ring_and_hint_box_model_02 = {
#include "assets/stg49D/aquatic_mine_2p_goal_ring_and_hint_box_model_02.inc"
    aquatic_mine_2p_goal_ring_and_hint_box_model_02_fields_0((Sint32*)&hintBoxModelVertices, aquatic_mine_2p_goal_ring_and_hint_box_polygons_02)
};

NJS_CNK_OBJECT hintBoxOverlayObject = {
#include "assets/stg49D/F033_overlay_object.inc"
    F033_overlay_object_fields_0(&aquatic_mine_2p_goal_ring_and_hint_box_model_02, NULL, NULL)
};

NJS_TEXLIST *aquatic_mine_2p_goal_ring_and_hint_box_texture_list_table[3] = {
#include "assets/stg49D/aquatic_mine_2p_goal_ring_and_hint_box_texture_list_table.inc"
    aquatic_mine_2p_goal_ring_and_hint_box_texture_list_table_fields_0(&hintBoxBaseTextures, &hintBoxOverlayTextures),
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
