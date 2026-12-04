#include "src/OBJECT/shared/assets/terrain/placement/hint_box_textures.inc"

/** Rematch arena hint box and the prompts it opens for nearby players. */
#include "assets/stg29D/hint_box_model_settin.inc"

/* Runtime model settings following the hint box textures. */

#include "OBJECT/chunk_geometry.h"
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

#include "OBJECT/chunk_normal_stream77.h"
#include "common/hint_box.h"
extern char shared_hint_box_textures_sikake_12_64_text_bank[13];
extern Sint16 shared_hint_box_textures_signed_halfwords_bank[688];
extern CnkNormalStream77 shared_hint_box_textures_signed_words_bank;
extern NJS_CNK_MODEL eggman_tails_2_hint_box_model_settings_chunk_models_bank_1;

extern NJS_TEXNAME eggman_tails_2_hint_box_model_settings_texture_names_bank[1];

extern Sint16 eggman_tails_2_hint_box_model_settings_signed_halfwords_bank[26];

extern NJS_CNK_MODEL eggman_tails_2_hint_box_model_settings_chunk_models_bank_2;


NJS_CNK_MODEL eggman_tails_2_hint_box_model_settings_chunk_models_bank_1 = {
#include "assets/stg29D/eggman_tails_2_hint_box_model_settings_chunk_models_bank_1.inc"
    eggman_tails_2_hint_box_model_settings_chunk_models_bank_1_fields_0((Sint32*)&shared_hint_box_textures_signed_words_bank, shared_hint_box_textures_signed_halfwords_bank)
};

NJS_CNK_OBJECT hintBoxBaseObject = {
#include "assets/stg29D/F033_base_object.inc"
    F033_base_object_fields_0(&eggman_tails_2_hint_box_model_settings_chunk_models_bank_1, NULL, NULL)
};

NJS_TEXNAME eggman_tails_2_hint_box_model_settings_texture_names_bank[1] = {
#include "assets/stg29D/eggman_tails_2_hint_box_model_settings_texture_names_bank.inc"
    { eggman_tails_2_hint_box_model_settings_texture_names_bank_fields_0(shared_hint_box_textures_sikake_12_64_text_bank) },
};

NJS_TEXLIST hintBoxOverlayTextures = {
#include "assets/stg29D/F033_overlay_textures.inc"
    F033_overlay_textures_fields_0(eggman_tails_2_hint_box_model_settings_texture_names_bank)
};

Sint16 eggman_tails_2_hint_box_model_settings_signed_halfwords_bank[26] = {
ASSET_eggman_tails_2_hint_box_model_settings_signed_halfwords_bank
};

HintBoxVertexList hintBoxModelVertices = {
ASSET_hintBoxModelVertices
};

NJS_CNK_MODEL eggman_tails_2_hint_box_model_settings_chunk_models_bank_2 = {
#include "assets/stg29D/eggman_tails_2_hint_box_model_settings_chunk_models_bank_2.inc"
    eggman_tails_2_hint_box_model_settings_chunk_models_bank_2_fields_0((Sint32*)&hintBoxModelVertices, eggman_tails_2_hint_box_model_settings_signed_halfwords_bank)
};

NJS_CNK_OBJECT hintBoxOverlayObject = {
#include "assets/stg29D/F033_overlay_object.inc"
    F033_overlay_object_fields_0(&eggman_tails_2_hint_box_model_settings_chunk_models_bank_2, NULL, NULL)
};



NJS_TEXLIST *eggman_tails_2_hint_box_texture_lists[3] = { &hintBoxBaseTextures, &hintBoxOverlayTextures, NULL };
