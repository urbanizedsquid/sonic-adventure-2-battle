#include "assets/stg00D/emerald_models_geometry.inc"
#include "assets/stg06D/emerald_models.inc"

#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)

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

#include <OBJECT/chunk_geometry.h>

#include <OBJECT/chunk_normal_stream44.h>
#include <OBJECT/emerald_diffuse_streams.h>
extern char mad_space_2p_enemy_texture_and_chunk_models_sikake_09_32_texture_name[13];
extern NJS_TEXNAME mad_space_2p_enemy_texture_and_chunk_models_texture_descriptors_01[1];
extern NJS_TEXLIST mad_space_2p_enemy_texture_and_chunk_models_texture_list_01;
extern NJS_TEXNAME mad_space_2p_enemy_texture_and_chunk_models_texture_descriptors_02[1];
extern NJS_TEXLIST mad_space_2p_enemy_texture_and_chunk_models_texture_list_02;
extern char mad_space_2p_enemy_texture_and_chunk_models_sikake_09_32_texture_name[13];
extern NJS_TEXNAME mad_space_2p_enemy_texture_and_chunk_models_texture_descriptors_03[1];
extern NJS_TEXLIST mad_space_2p_enemy_texture_and_chunk_models_texture_list_03;
extern Sint16 mad_space_2p_enemy_texture_and_chunk_models_polygons[168];
extern CnkNormalStream44 mad_space_2p_enemy_texture_and_chunk_models_vertices;
extern NJS_CNK_MODEL mad_space_2p_enemy_texture_and_chunk_models_model;
extern Sint16 emerald_directional_tint_model_0_polygon_list[36];
extern CnkDiffuseStream18 emerald_directional_tint_model_0_vertex_commands;
extern NJS_CNK_MODEL emerald_directional_tint_model_0;
extern Sint16 emerald_directional_tint_model_1_polygon_list[40];
extern CnkDiffuseStream21 emerald_directional_tint_model_1_vertex_commands;
extern NJS_CNK_MODEL emerald_directional_tint_model_1;
extern Sint16 emerald_directional_tint_model_2_polygon_list[36];
extern CnkDiffuseStream17 emerald_directional_tint_model_2_vertex_commands;
extern NJS_CNK_MODEL emerald_directional_tint_model_2;

/* string. */
Sint16 emerald_directional_tint_model_0_polygon_list[36] = {
ASSET_shared_enemy_texture_and_chunk_models_polygon_list_copy_1
};

/* chunk_vertices. */
CnkDiffuseStream18 emerald_directional_tint_model_0_vertex_commands = {
ASSET_shared_enemy_texture_and_chunk_models_vertex_commands_copy_1
};

/* model. */
NJS_CNK_MODEL emerald_directional_tint_model_0 = {
#include "assets/stg00D/texture_and_chunk_models_chunk_models_copy_1.inc"
    texture_and_chunk_models_chunk_models_copy_1_fields_0((Sint32*)&emerald_directional_tint_model_0_vertex_commands, emerald_directional_tint_model_0_polygon_list)
};

/* chunk_polygons. */
Sint16 emerald_directional_tint_model_1_polygon_list[40] = {
ASSET_shared_enemy_texture_and_chunk_models_polygon_list_copy_2
};

/* chunk_vertices. */
CnkDiffuseStream21 emerald_directional_tint_model_1_vertex_commands = {
ASSET_shared_enemy_texture_and_chunk_models_vertex_commands_copy_2
};

/* model. */
NJS_CNK_MODEL emerald_directional_tint_model_1 = {
#include "assets/stg00D/texture_and_chunk_models_chunk_models_copy_2.inc"
    texture_and_chunk_models_chunk_models_copy_2_fields_0((Sint32*)&emerald_directional_tint_model_1_vertex_commands, emerald_directional_tint_model_1_polygon_list)
};

/* chunk_polygons. */
Sint16 emerald_directional_tint_model_2_polygon_list[36] = {
ASSET_shared_enemy_texture_and_chunk_models_polygon_list_copy_3
};

/* chunk_vertices. */
CnkDiffuseStream17 emerald_directional_tint_model_2_vertex_commands = {
ASSET_shared_enemy_texture_and_chunk_models_vertex_commands_copy_3
};

/* model. */
NJS_CNK_MODEL emerald_directional_tint_model_2 = {
#include "assets/stg00D/texture_and_chunk_models_chunk_models_copy_3.inc"
    texture_and_chunk_models_chunk_models_copy_3_fields_0((Sint32*)&emerald_directional_tint_model_2_vertex_commands, emerald_directional_tint_model_2_polygon_list)
};
