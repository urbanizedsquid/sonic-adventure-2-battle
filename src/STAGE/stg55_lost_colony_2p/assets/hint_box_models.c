#include "assets/stg55D/hint_box_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/c_colli/ccl_info.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[4];
    Uint32 end;
} CnkDiffuseStream4;

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[77];
    Uint32 end;
} CnkNormalStream77;
size_assert(CnkNormalStream77, 1860);

extern NJS_CNK_OBJECT hintBoxBaseObject;
extern NJS_TEXLIST hintBoxBaseTextures;
extern NJS_CNK_OBJECT hintBoxOverlayObject;
extern NJS_TEXLIST hintBoxOverlayTextures;
extern CnkDiffuseStream4 hintBoxModelVertices;
extern char shared_hint_box_textures_sikake_12_64_texture_name[13];
extern Sint16 shared_hint_box_textures_signed_halfwords[687];
extern CnkNormalStream77 shared_hint_box_textures_signed_words;
extern NJS_CNK_MODEL lost_colony_2p_hint_box_models_model_01;
extern NJS_TEXNAME lost_colony_2p_hint_box_models_texture_names[1];
extern Sint16 lost_colony_2p_hint_box_models_model_02_polygon_commands[25];
extern NJS_CNK_MODEL lost_colony_2p_hint_box_models_model_02;

NJS_CNK_MODEL lost_colony_2p_hint_box_models_model_01 = {
#include "assets/stg55D/lost_colony_2p_hint_box_models_model_01.inc"
    lost_colony_2p_hint_box_models_model_01_fields_0((Sint32*)&shared_hint_box_textures_signed_words, shared_hint_box_textures_signed_halfwords)
};

NJS_CNK_OBJECT hintBoxBaseObject = {
#include "assets/stg55D/F033_base_object.inc"
    F033_base_object_fields_0(&lost_colony_2p_hint_box_models_model_01, NULL, NULL)
};

NJS_TEXNAME lost_colony_2p_hint_box_models_texture_names[1] = {
#include "assets/stg55D/lost_colony_2p_hint_box_models_texture_names.inc"
    { lost_colony_2p_hint_box_models_texture_names_fields_0(shared_hint_box_textures_sikake_12_64_texture_name) },
};

NJS_TEXLIST hintBoxOverlayTextures = {
#include "assets/stg55D/F033_overlay_textures.inc"
    F033_overlay_textures_fields_0(lost_colony_2p_hint_box_models_texture_names)
};

Sint16 lost_colony_2p_hint_box_models_model_02_polygon_commands[25] = {
ASSET_lost_colony_2p_hint_box_models_model_02_polygon_commands
};

CnkDiffuseStream4 hintBoxModelVertices = {
ASSET_hintBoxModelVertices
};

NJS_CNK_MODEL lost_colony_2p_hint_box_models_model_02 = {
#include "assets/stg55D/lost_colony_2p_hint_box_models_model_02.inc"
    lost_colony_2p_hint_box_models_model_02_fields_0((Sint32*)&hintBoxModelVertices, lost_colony_2p_hint_box_models_model_02_polygon_commands)
};

NJS_CNK_OBJECT hintBoxOverlayObject = {
#include "assets/stg55D/F033_overlay_object.inc"
    F033_overlay_object_fields_0(&lost_colony_2p_hint_box_models_model_02, NULL, NULL)
};

NJS_TEXLIST *lost_colony_2p_hint_box_models_texture_list_table[3] = {
#include "assets/stg55D/lost_colony_2p_hint_box_models_texture_list_table.inc"
    lost_colony_2p_hint_box_models_texture_list_table_fields_0(&hintBoxBaseTextures, &hintBoxOverlayTextures),
};

CCL_INFO hintBoxCollisionShapes[1] = {
ASSET_hintBoxCollisionShapes
};

Sint32 hintBoxMessageCount =
ASSET_hintBoxMessageCount
;

char hintBoxFallbackMessage[] =
    "\x82\xde\x82\xd3\x82\xd3\x82\xa3\x81\x69\x89\xf0"
    "\x90\xe0\x81\x46\x08\x38\x30\x66\x66\x66\x66\x83"
    "\x65\x83\x4c\x83\x58\x83\x67\x08\x72\x82\xaa\x82"
    "\xc8\x82\xa2\x82\xb6\x82\xa5\x81\x6a";
