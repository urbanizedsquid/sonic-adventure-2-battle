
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

extern char short_pyramid_2p_set_object_names_kd_hb_2gc27_name[];
extern char short_pyramid_2p_backdrop_chunk_geometry_kd_hb_back2_name[];
extern char short_pyramid_2p_backdrop_chunk_geometry_kd_hb_pyramid3_name[];
extern char short_pyramid_2p_backdrop_chunk_geometry_kd_hb_2gc28_name[];
extern NJS_TEXNAME shared_iron_gate_scenery_textures_texture_names_copy[4];
extern NJS_TEXLIST short_pyramid_2p_backdrop_texture_list_texture_list;

NJS_TEXNAME shared_iron_gate_scenery_textures_texture_names_copy[4] = {
#include "assets/stg47D/shared_iron_gate_scenery_textures_texture_names_copy.inc"
    { shared_iron_gate_scenery_textures_texture_names_copy_fields_0(short_pyramid_2p_set_object_names_kd_hb_2gc27_name) },
    { shared_iron_gate_scenery_textures_texture_names_copy_fields_1(short_pyramid_2p_backdrop_chunk_geometry_kd_hb_2gc28_name) },
    { shared_iron_gate_scenery_textures_texture_names_copy_fields_2(short_pyramid_2p_backdrop_chunk_geometry_kd_hb_back2_name) },
    { shared_iron_gate_scenery_textures_texture_names_copy_fields_3(short_pyramid_2p_backdrop_chunk_geometry_kd_hb_pyramid3_name) },
};

NJS_TEXLIST short_pyramid_2p_backdrop_texture_list_texture_list = {
#include "assets/stg47D/short_pyramid_2p_backdrop_texture_list_texture_list.inc"
    short_pyramid_2p_backdrop_texture_list_texture_list_fields_0(shared_iron_gate_scenery_textures_texture_names_copy)
};
