
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

extern char green_forest_bombfire_text_2[9];
extern NJS_TEXNAME green_forest_bombfire_textures_texture_names[1];

char green_forest_bombfire_text_2[9] __attribute__((aligned(4))) = "bombfire";

NJS_TEXNAME green_forest_bombfire_textures_texture_names[1] = {
#include "assets/stg03D/green_forest_bombfire_textures_texture_names.inc"
    { green_forest_bombfire_textures_texture_names_fields_0(green_forest_bombfire_text_2) },
};

/* Keep the Stage03 bindings for the shared provider. */
#define white_jungle_single_texture_list_texture_lists shared_bombfire_model_texture_list
#define white_jungle_single_texture_list_texture_names green_forest_bombfire_textures_texture_names


#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

extern NJS_TEXNAME white_jungle_single_texture_list_texture_names[1];
extern NJS_TEXLIST white_jungle_single_texture_list_texture_lists;

NJS_TEXLIST white_jungle_single_texture_list_texture_lists = { white_jungle_single_texture_list_texture_names, 1 };
#undef white_jungle_single_texture_list_texture_names
#undef white_jungle_single_texture_list_texture_lists

#include "assets/stg03D/bombfire_textures.inc"

#include "OBJECT/chunk_geometry.h"
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[32];
    Uint32 end;
} CnkNormalStream32;
size_assert(CnkNormalStream32, 780);
#include "common/ef_crash3d.h"

Sint16 green_forest_bombfire_model_and_controls_signed_halfwords[116] = {
ASSET_green_forest_bombfire_model_and_controls_signed_halfwords
};

CnkNormalStream32 green_forest_bombfire_model_and_controls_vertex_list = {
ASSET_green_forest_bombfire_model_and_controls_vertex_list
};

NJS_CNK_MODEL shared_bombfire_model_chunk_models = {
#include "assets/stg03D/shared_bombfire_model_chunk_models.inc"
    shared_bombfire_model_chunk_models_fields_0((Sint32*)&green_forest_bombfire_model_and_controls_vertex_list, green_forest_bombfire_model_and_controls_signed_halfwords)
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
