#include "assets/stg57D/hint_box_overlay_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/c_colli/ccl_info.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[4];
    Uint32 end;
} CnkDiffuseStream4;
size_assert(CnkDiffuseStream4, 76);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[77];
    Uint32 end;
} CnkNormalStream77;
size_assert(CnkNormalStream77, 1860);

extern CnkNormalStream77 shared_hint_box_textures_signed_words_bank;
extern Sint16 shared_hint_box_textures_signed_halfwords_bank[688];
extern char shared_hint_box_textures_sikake_12_64_text_bank[13];
extern NJS_TEXLIST hintBoxBaseTextures;

NJS_CNK_MODEL metal_harbor_2p_hint_box_overlay_models_model_01 = {
#include "assets/stg57D/metal_harbor_2p_hint_box_overlay_models_model_01.inc"
    metal_harbor_2p_hint_box_overlay_models_model_01_fields_0((Sint32*)&shared_hint_box_textures_signed_words_bank, shared_hint_box_textures_signed_halfwords_bank)
};

NJS_CNK_OBJECT hintBoxBaseObject = {
#include "assets/stg57D/F033_base_object.inc"
    F033_base_object_fields_0(&metal_harbor_2p_hint_box_overlay_models_model_01, NULL, NULL)
};

NJS_TEXNAME metal_harbor_2p_hint_box_overlay_models_texture_names[1] = {
#include "assets/stg57D/metal_harbor_2p_hint_box_overlay_models_texture_names.inc"
    { metal_harbor_2p_hint_box_overlay_models_texture_names_fields_0(shared_hint_box_textures_sikake_12_64_text_bank) },
};

NJS_TEXLIST hintBoxOverlayTextures = {
#include "assets/stg57D/F033_overlay_textures.inc"
    F033_overlay_textures_fields_0(metal_harbor_2p_hint_box_overlay_models_texture_names)
};

Sint16 metal_harbor_2p_hint_box_overlay_models_model_02_polygon_commands[26] = {
ASSET_metal_harbor_2p_hint_box_overlay_models_model_02_polygon_commands
};

CnkDiffuseStream4 hintBoxModelVertices = {
ASSET_hintBoxModelVertices
};

NJS_CNK_MODEL metal_harbor_2p_hint_box_overlay_models_model_02 = {
#include "assets/stg57D/metal_harbor_2p_hint_box_overlay_models_model_02.inc"
    metal_harbor_2p_hint_box_overlay_models_model_02_fields_0((Sint32*)&hintBoxModelVertices, metal_harbor_2p_hint_box_overlay_models_model_02_polygon_commands)
};

NJS_CNK_OBJECT hintBoxOverlayObject = {
#include "assets/stg57D/F033_overlay_object.inc"
    F033_overlay_object_fields_0(&metal_harbor_2p_hint_box_overlay_models_model_02, NULL, NULL)
};

NJS_TEXLIST *metal_harbor_2p_hint_box_overlay_models_texture_list_table[3] = {
#include "assets/stg57D/metal_harbor_2p_hint_box_overlay_models_texture_list_table.inc"
    metal_harbor_2p_hint_box_overlay_models_texture_list_table_fields_0(&hintBoxBaseTextures, &hintBoxOverlayTextures),
};

CCL_INFO hintBoxCollisionShapes[1] = {
ASSET_hintBoxCollisionShapes
};
