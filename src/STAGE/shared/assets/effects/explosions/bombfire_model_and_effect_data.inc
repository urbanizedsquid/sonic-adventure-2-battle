#include "assets/stg40D/bombfire_model_and_effect_data.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#include "common/ef_crash3d.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[32];
    Uint32 end;
} CnkNormalStream32;
size_assert(CnkNormalStream32, 780);

extern NJS_TEXLIST shared_bombfire_model_texture_list;
extern NJS_CNK_MODEL shared_bombfire_model_chunk_models;
extern NJS_TEXNAME FinalChaseSceneTextureNames_01[1];
extern Sint16 final_chase_bombfire_model_chunk_models_polygon_commands[116];
extern CnkNormalStream32 final_chase_bombfire_model_and_effect_vertices;

NJS_TEXLIST shared_bombfire_model_texture_list = {
#include "assets/stg40D/shared_bombfire_model_texture_list.inc"
    shared_bombfire_model_texture_list_fields_0(FinalChaseSceneTextureNames_01)
};

Sint16 final_chase_bombfire_model_chunk_models_polygon_commands[116] = {
ASSET_lbl_40_data_79788
};

CnkNormalStream32 final_chase_bombfire_model_and_effect_vertices = {
ASSET_final_chase_bombfire_model_and_effect_vertices
};

NJS_CNK_MODEL shared_bombfire_model_chunk_models = {
#include "assets/stg40D/shared_bombfire_model_chunk_models.inc"
    shared_bombfire_model_chunk_models_fields_0((Sint32*)&final_chase_bombfire_model_and_effect_vertices, final_chase_bombfire_model_chunk_models_polygon_commands)
};

Uint32 shared_bombfire_model_unsigned_words =
ASSET_shared_bombfire_model_unsigned_words
;

Uint32 shared_bombfire_blend_end_color = 0x10ffff80u;

Float debrisFragmentDrag __attribute__((aligned(8))) = 0.989000022f;

Float debrisFragmentGravity =
ASSET_debrisFragmentGravity
;

Sint32 debrisFragmentBaseLifetime =
ASSET_debrisFragmentBaseLifetime
;

Float debrisFragmentLifetimeVariation =
ASSET_debrisFragmentLifetimeVariation
;

DebrisAxisPermutation debrisFragmentAxisMap[6] = {
ASSET_debrisFragmentAxisMap
};
