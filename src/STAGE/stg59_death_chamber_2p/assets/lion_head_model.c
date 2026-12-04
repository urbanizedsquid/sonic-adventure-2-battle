#include "assets/stg59D/lion_head_model.inc"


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

extern char death_chamber_2p_dz_dc_lionhead64_name[17];
extern NJS_TEXNAME death_chamber_2p_scene_01_texture_names[1];
extern NJS_TEXLIST death_chamber_2p_scene_texture_list_01;
extern NJS_POINT3 death_chamber_2p_lion_head_model_points[30];
extern Uint32 death_chamber_2p_lion_head_model_unsigned_words[30];
extern NJS_TEX death_chamber_2p_lion_head_model_texcoords[76];
extern GJS_ARRAY death_chamber_2p_lion_head_model_vertex_arrays[4];
extern GJS_MATERIAL death_chamber_2p_lion_head_model_ginja_materials[10];
extern Uint8 death_chamber_2p_lion_head_model_byte_stream[288];
extern GJS_MESHSET death_chamber_2p_lion_head_model_opaque_mesh_sets[1];
extern GJS_MODEL death_chamber_2p_lion_head_model_model;

Uint8 death_chamber_2p_lion_head_model_byte_stream[288] __attribute__((aligned(32))) = {
ASSET_death_chamber_2p_lion_head_model_byte_stream
};

GJS_MESHSET death_chamber_2p_lion_head_model_opaque_mesh_sets[1] = {
#include "assets/stg59D/death_chamber_2p_lion_head_model_opaque_mesh_sets.inc"
    { death_chamber_2p_lion_head_model_opaque_mesh_sets_fields_0(death_chamber_2p_lion_head_model_ginja_materials, death_chamber_2p_lion_head_model_byte_stream) },
};

GJS_MODEL death_chamber_2p_lion_head_model_model = {
#include "assets/stg59D/death_chamber_2p_lion_head_model_model.inc"
    death_chamber_2p_lion_head_model_model_fields_0(death_chamber_2p_lion_head_model_vertex_arrays, NULL, death_chamber_2p_lion_head_model_opaque_mesh_sets, NULL)
};

NJS_TEXLIST *death_chamber_2p_lion_head_model_texture_list_table[2] = {
#include "assets/stg59D/death_chamber_2p_lion_head_model_texture_list_table.inc"
    death_chamber_2p_lion_head_model_texture_list_table_fields_0(&death_chamber_2p_scene_texture_list_01),
};

CCL_INFO death_chamber_2p_lion_head_model_collision_shapes[3] = {
ASSET_death_chamber_2p_lion_head_model_collision_shapes
};

s32 death_chamber_2p_lion_head_model_signed_word =
ASSET_death_chamber_2p_lion_head_model_signed_word
;
