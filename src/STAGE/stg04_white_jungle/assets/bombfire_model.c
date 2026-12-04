#include "assets/stg04D/bombfire_model.inc"

#include "samt/core.h"
#include "samt/ninja/ninja.h"

#include <OBJECT/chunk_geometry.h>
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[32];
    Uint32 end;
} CnkNormalStream32;

size_assert(CnkNormalVertex, 24);
extern char white_jungle_bombfire_text_2[9];
extern NJS_TEXNAME white_jungle_bombfire_model_texture_names[1];
extern NJS_TEXLIST shared_bombfire_model_texture_list;
extern Sint16 white_jungle_bombfire_model_signed_halfwords[116];
extern CnkNormalStream32 white_jungle_bombfire_model_vertex_list;
extern NJS_CNK_MODEL shared_bombfire_model_chunk_models;

char white_jungle_bombfire_text_2[9] __attribute__((aligned(4))) = "bombfire";

NJS_TEXNAME white_jungle_bombfire_model_texture_names[1] = {
#include "assets/stg04D/white_jungle_bombfire_model_texture_names.inc"
    { white_jungle_bombfire_model_texture_names_fields_0(white_jungle_bombfire_text_2) },
};

NJS_TEXLIST shared_bombfire_model_texture_list = {
#include "assets/stg04D/shared_bombfire_model_texture_list.inc"
    shared_bombfire_model_texture_list_fields_0(white_jungle_bombfire_model_texture_names)
};

Sint16 white_jungle_bombfire_model_signed_halfwords[116] = {
ASSET_white_jungle_bombfire_model_signed_halfwords
};

CnkNormalStream32 white_jungle_bombfire_model_vertex_list = {
ASSET_white_jungle_bombfire_model_vertex_list
};

NJS_CNK_MODEL shared_bombfire_model_chunk_models = {
#include "assets/stg04D/shared_bombfire_model_chunk_models.inc"
    shared_bombfire_model_chunk_models_fields_0((Sint32*)&white_jungle_bombfire_model_vertex_list, white_jungle_bombfire_model_signed_halfwords)
};

#include "common/ef_crash3d.h"

Uint32 shared_bombfire_model_unsigned_words =
ASSET_shared_bombfire_model_unsigned_words
;

Uint32 shared_bombfire_blend_end_color =
ASSET_shared_bombfire_blend_end_color
;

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

char debrisFragmentEffectTaskName[] __attribute__((aligned(4))) = "EfCrash3DExec";
