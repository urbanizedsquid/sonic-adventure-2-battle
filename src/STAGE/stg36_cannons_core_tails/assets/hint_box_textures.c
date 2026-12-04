#include "assets/stg36D/hint_box_textures.inc"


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

#include "OBJECT/chunk_geometry.h"
#include "OBJECT/chunk_normal_stream77.h"
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkNormalStream77[(sizeof(CnkNormalStream77) == 1860) ? 1 : -1];
extern char cannons_core_tails_hint_box_textures_sikake_02_128_name[14];
extern char cannons_core_tails_hint_box_textures_sikake_03_64_name[13];
extern char cannons_core_tails_hint_box_textures_sikake_04_64_name[13];
extern char cannons_core_tails_hint_box_textures_sikake_11_64_name[13];
extern char cannons_core_tails_hint_box_textures_sikake_12_64_texture_name[13];
extern NJS_TEXNAME cannons_core_tails_hint_box_textures_texture_names[5];
extern NJS_TEXLIST hintBoxBaseTextures;
extern Sint16 cannons_core_tails_hint_box_overlay_models_chunk_models_1_polygon_stream[688];
extern CnkNormalStream77 cannons_core_tails_hint_box_textures_vertex_commands;

char cannons_core_tails_hint_box_textures_sikake_02_128_name[14] __attribute__((aligned(4))) = "sikake_02_128";

char cannons_core_tails_hint_box_textures_sikake_03_64_name[13] __attribute__((aligned(4))) = "sikake_03_64";

char cannons_core_tails_hint_box_textures_sikake_04_64_name[13] __attribute__((aligned(4))) = "sikake_04_64";

char cannons_core_tails_hint_box_textures_sikake_11_64_name[13] __attribute__((aligned(4))) = "sikake_11_64";

char cannons_core_tails_hint_box_textures_sikake_12_64_texture_name[13] __attribute__((aligned(4))) = "sikake_12_64";

NJS_TEXNAME cannons_core_tails_hint_box_textures_texture_names[5] = {
#include "assets/stg36D/cannons_core_tails_hint_box_textures_texture_names.inc"
    { cannons_core_tails_hint_box_textures_texture_names_fields_0(cannons_core_tails_hint_box_textures_sikake_02_128_name) },
    { cannons_core_tails_hint_box_textures_texture_names_fields_1(cannons_core_tails_hint_box_textures_sikake_03_64_name) },
    { cannons_core_tails_hint_box_textures_texture_names_fields_2(cannons_core_tails_hint_box_textures_sikake_04_64_name) },
    { cannons_core_tails_hint_box_textures_texture_names_fields_3(cannons_core_tails_hint_box_textures_sikake_11_64_name) },
    { cannons_core_tails_hint_box_textures_texture_names_fields_4(cannons_core_tails_hint_box_textures_sikake_12_64_texture_name) },
};

NJS_TEXLIST hintBoxBaseTextures = {
#include "assets/stg36D/F033_base_textures.inc"
    F033_base_textures_fields_0(cannons_core_tails_hint_box_textures_texture_names)
};

Sint16 cannons_core_tails_hint_box_overlay_models_chunk_models_1_polygon_stream[688] = {
ASSET_lbl_36_data_831DC
};

CnkNormalStream77 cannons_core_tails_hint_box_textures_vertex_commands = {
ASSET_cannons_core_tails_hint_box_textures_vertex_commands
};

#define shared_hint_box_textures_signed_words_bank cannons_core_tails_hint_box_textures_vertex_commands
#define shared_hint_box_textures_signed_halfwords_bank cannons_core_tails_hint_box_overlay_models_chunk_models_1_polygon_stream
#define shared_hint_box_textures_sikake_12_64_text_bank cannons_core_tails_hint_box_textures_sikake_12_64_texture_name
#define shared_hint_box_overlay_models_chunk_models_1 cannons_core_tails_hint_box_overlay_models_chunk_models_1
#define shared_hint_box_overlay_models_texture_names cannons_core_tails_hint_box_overlay_models_texture_names
#define shared_hint_box_overlay_models_polygon_list cannons_core_tails_hint_box_overlay_models_polygon_list
#define shared_hint_box_overlay_models_chunk_models_2 cannons_core_tails_hint_box_overlay_models_chunk_models_2
#define shared_hint_box_overlay_models_texture_lists stg36_object_texture_groups_pointer_table_04

/* Keep the Stage03 bindings for the shared provider. */
#define cannons_core_knuckles_hint_box_geometry_vertex_commands shared_hint_box_textures_signed_words_bank
#define shared_hint_box_overlay_models_chunk_models_1_polygon_commands shared_hint_box_textures_signed_halfwords_bank
#define cannons_core_knuckles_hint_box_geometry_sikake_12_64_texture_name shared_hint_box_textures_sikake_12_64_text_bank
#include "src/OBJECT/shared/assets/effects/sprites/cannons_core_hint_box_overlay_models.inc"
