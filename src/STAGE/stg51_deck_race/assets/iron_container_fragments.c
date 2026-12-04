#include "assets/stg51D/iron_container_fragments.inc"

#ifndef __cdecl
#define __cdecl
#endif
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/set.h"
#include "common/iron_container.h"





extern NJS_TEXLIST IronContainerDisplayTextures;
extern NJS_TEXLIST iron_container_mesh_texture_list_1;
extern NJS_CNK_MODEL finalchase_iron_container_display_textures_chunk_model;
extern NJS_TEXLIST iron_container_mesh_texture_list_2;
extern NJS_CNK_MODEL finalchase_iron_container_display_textures_chunk_model_2;
extern NJS_TEXLIST iron_container_mesh_texture_list_3;
extern NJS_CNK_MODEL finalchase_iron_container_display_textures_chunk_model_3;

NJS_TEXLIST * short_deck_2p_iron_container_fragments_texture_list_table[5] = {
#include "assets/stg51D/short_deck_2p_iron_container_fragments_texture_list_table.inc"
    short_deck_2p_iron_container_fragments_texture_list_table_fields_0(&IronContainerDisplayTextures, &iron_container_mesh_texture_list_1, &iron_container_mesh_texture_list_2, &iron_container_mesh_texture_list_3),
};

IronFragmentSpec iron_container_resource_descriptor[3] = {
#include "assets/stg51D/iron_container_resource_descriptor.inc"
    { iron_container_resource_descriptor_fields_0(&iron_container_mesh_texture_list_1, &finalchase_iron_container_display_textures_chunk_model) },
    { iron_container_resource_descriptor_fields_1(&iron_container_mesh_texture_list_2, &finalchase_iron_container_display_textures_chunk_model_2) },
    { iron_container_resource_descriptor_fields_2(&iron_container_mesh_texture_list_3, &finalchase_iron_container_display_textures_chunk_model_3) },
};

IronRenderInfo iron_container_render_bindings[4] = {
#include "assets/stg51D/iron_container_word_values.inc"
    { iron_container_word_values_fields_0(&IronContainerDisplayTextures, 0) },
    { iron_container_word_values_fields_1(&iron_container_mesh_texture_list_1, 0) },
    { iron_container_word_values_fields_2(&iron_container_mesh_texture_list_2, 0) },
    { iron_container_word_values_fields_3(&iron_container_mesh_texture_list_3, 0) },
};

#include "samt/sonic/c_colli/ccl_info.h"

CCL_INFO iron_container_collision_shapes = {
ASSET_iron_container_collision_shapes
};
