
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

extern char shared_bombfire_model_bombfire_texture_name[9];
extern NJS_TEXNAME shared_bombfire_texture_names_texture_names_copy[1];

char shared_bombfire_model_bombfire_texture_name[9] __attribute__((aligned(4))) = "bombfire";

NJS_TEXNAME shared_bombfire_texture_names_texture_names_copy[1] = {
#include "assets/stg35D/shared_bombfire_texture_names_texture_names_copy.inc"
    { shared_bombfire_texture_names_texture_names_copy_fields_0(shared_bombfire_model_bombfire_texture_name) },
};

/* Bind the shared resource definitions to the Stage35 symbols. */
#define shared_bombfire_model_texture_list CannonsCoreEggmanBlendedRadiusChunkTextures

#define final_chase_bombfire_model_and_effect_vertices cannons_core_eggman_bombfire_model_and_effect_vertices
#define shared_bombfire_model_chunk_models CannonsCoreEggmanBlendedRadiusChunkModel
#define shared_bombfire_model_unsigned_words CannonsCoreEggmanBlendedRadiusChunkFirstColor
#define shared_bombfire_blend_end_color CannonsCoreEggmanBlendedRadiusChunkSecondColor
#define debrisFragmentDrag cannons_core_eggman_debris_fragment_drag
#define debrisFragmentGravity cannons_core_eggman_debris_fragment_gravity
#define debrisFragmentBaseLifetime stg35_bombfire_model_and_effect_data_word_resource_storage


#define FinalChaseSceneTextureNames_01 shared_bombfire_texture_names_texture_names_copy
#include "src/STAGE/shared/assets/effects/explosions/bombfire_model_and_effect_data.inc"
