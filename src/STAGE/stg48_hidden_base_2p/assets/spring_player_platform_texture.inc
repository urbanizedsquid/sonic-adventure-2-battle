#include "assets/stg48D/spring_player_platform_texture.inc"

#include <samt/core.h>
#include <sa2b_types.h>
#include <samt/ninja/njdraw.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njbasic.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli/ccl_info.h>
#include <samt/sonic/uvcng.h>
#include <samt/sonic/land.h>
#ifndef __cdecl
#define __cdecl
#endif
#include <samt/sonic/set.h>
#include <samt/sonic/texture.h>
#include <samt/sonic/light.h>
#include <samt/sonic/path.h>
#include <OBJECT/debris_piece_canonical_types.h>
#include <OBJECT/particle_gc_phase_local.h>
#include <stddef.h>

#define GX_INDEX111(v0,v1,v2) v0,v1,v2

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
#include "OBJECT/chunk_geometry.h"
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24) == 24) ? 1 : -1];

extern char hidden_base_2p_spring_platform_sikake_02_128_texture_name[14];
extern char hidden_base_2p_spring_platform_sikake_03_64_name[13];
extern char hidden_base_2p_spring_platform_sikake_06_64_name[13];
extern char hidden_base_2p_spring_platform_sikake_11_64_name[13];
extern char hidden_base_2p_spring_platform_sikake_17_64_name[13];
extern char hidden_base_2p_spring_platform_sikake_21_128_name[14];
extern NJS_TEXNAME hidden_base_2p_spring_platform_texture_names[6];
#include <common/spring_player_platform.h>
extern NJS_POINT3 hidden_base_2p_spring_platform_model_01_vertex_positions[26];
extern NJS_VECTOR hidden_base_2p_spring_platform_model_01_vertex_normals[26];
extern NJS_TEX hidden_base_2p_spring_platform_model_01_vertex_uvs[76];
extern GJS_ARRAY hidden_base_2p_spring_platform_model_01_vertex_arrays[4];
extern GJS_MATERIAL hidden_base_2p_spring_platform_model_01_opaque_materials[10];
extern GJS_MATERIAL hidden_base_2p_spring_platform_model_01_opaque_materials_01[2];
extern Uint8 hidden_base_2p_spring_platform_model_01_opaque_display_list[256];
extern Uint8 hidden_base_2p_spring_platform_model_01_opaque_display_list_01[96];
extern GJS_MESHSET hidden_base_2p_spring_platform_model_01_opaque_mesh_sets[2];
extern GJS_MODEL hidden_base_2p_spring_platform_model_01;
extern GJS_OBJECT hidden_base_2p_spring_platform_object_01;
extern NJS_POINT3 hidden_base_2p_spring_platform_model_02_vertex_positions[6];
extern NJS_VECTOR hidden_base_2p_spring_platform_model_02_vertex_normals[6];
extern NJS_TEX hidden_base_2p_spring_platform_model_02_vertex_uvs[12];
extern GJS_ARRAY hidden_base_2p_spring_platform_model_02_vertex_arrays[4];
extern GJS_MATERIAL hidden_base_2p_spring_platform_model_02_opaque_materials[10];
extern Uint8 hidden_base_2p_spring_platform_model_02_opaque_display_list[64];
extern GJS_MESHSET hidden_base_2p_spring_platform_model_02_opaque_mesh_sets[1];
extern GJS_MODEL hidden_base_2p_spring_platform_model_02;
extern GJS_OBJECT hidden_base_2p_spring_platform_object_02;
extern NJS_POINT3 hidden_base_2p_spring_platform_model_03_vertex_positions[86];
extern NJS_VECTOR hidden_base_2p_spring_platform_model_03_vertex_normals[86];
extern NJS_TEX hidden_base_2p_spring_platform_model_03_vertex_uvs[252];
extern GJS_ARRAY hidden_base_2p_spring_platform_model_03_vertex_arrays[4];
extern GJS_MATERIAL hidden_base_2p_spring_platform_model_03_opaque_materials[10];
extern GJS_MATERIAL hidden_base_2p_spring_platform_model_03_opaque_materials_01[1];
extern GJS_MATERIAL hidden_base_2p_spring_platform_model_03_opaque_materials_02[1];
extern GJS_MATERIAL hidden_base_2p_spring_platform_model_03_opaque_materials_03[1];
extern GJS_MATERIAL hidden_base_2p_spring_platform_model_03_opaque_materials_04[1];
extern Uint8 hidden_base_2p_spring_platform_model_03_opaque_display_list[320];
extern Uint8 hidden_base_2p_spring_platform_model_03_opaque_display_list_01[352];
extern Uint8 hidden_base_2p_spring_platform_model_03_opaque_display_list_02[32];
extern Uint8 hidden_base_2p_spring_platform_model_03_opaque_display_list_03[64];
extern Uint8 hidden_base_2p_spring_platform_model_03_opaque_display_list_04[320];
extern GJS_MESHSET hidden_base_2p_spring_platform_model_03_opaque_mesh_sets[5];
extern GJS_MODEL hidden_base_2p_spring_platform_model_03;

extern NJS_MATERIAL hidden_base_2p_spring_platform_model_04_materials[1];
extern Sint16 hidden_base_2p_spring_platform_model_04_face_indices[24];
extern NJS_MESHSET_GC24 hidden_base_2p_spring_platform_model_04_mesh_sets[1];
extern NJS_POINT3 hidden_base_2p_spring_platform_model_04_positions[8];
extern NJS_VECTOR hidden_base_2p_spring_platform_model_04_normals[8];
extern NJS_MODEL hidden_base_2p_spring_platform_model_04;

extern Float spring_player_platform_rider_y_offset_character_0;
extern Float spring_player_platform_rider_y_offset_character_1;
extern Float spring_player_platform_rider_y_offset_character_4;
extern Float spring_player_platform_rider_y_offset_character_5;
extern Float spring_player_platform_rider_y_offset_character_7;
extern Float spring_player_platform_rider_y_offset_character_6;
extern Float spring_player_platform_rider_y_offset_character_8;
extern Float spring_player_platform_rider_y_offset_character_12;
extern Float spring_player_platform_rider_y_offset_character_15;
extern Float spring_player_platform_rider_y_offset_character_16;
extern Float spring_player_platform_rider_y_offset_character_14;
extern Float spring_player_platform_rider_y_offset_character_13;
extern NJS_TEXLIST* hidden_base_2p_spring_platform_texture_list_table[2];

char hidden_base_2p_spring_platform_sikake_02_128_texture_name[14] __attribute__((aligned(4))) = "sikake_02_128";

char hidden_base_2p_spring_platform_sikake_03_64_name[13] __attribute__((aligned(4))) = "sikake_03_64";

char hidden_base_2p_spring_platform_sikake_06_64_name[13] __attribute__((aligned(4))) = "sikake_06_64";

char hidden_base_2p_spring_platform_sikake_11_64_name[13] __attribute__((aligned(4))) = "sikake_11_64";

char hidden_base_2p_spring_platform_sikake_17_64_name[13] __attribute__((aligned(4))) = "sikake_17_64";

char hidden_base_2p_spring_platform_sikake_21_128_name[14] __attribute__((aligned(4))) = "sikake_21_128";

NJS_TEXNAME hidden_base_2p_spring_platform_texture_names[6] = {
    { hidden_base_2p_spring_platform_sikake_02_128_texture_name, 0x0u, 0x0u },
    { hidden_base_2p_spring_platform_sikake_03_64_name, 0x0u, 0x0u },
    { hidden_base_2p_spring_platform_sikake_06_64_name, 0x0u, 0x0u },
    { hidden_base_2p_spring_platform_sikake_11_64_name, 0x0u, 0x0u },
    { hidden_base_2p_spring_platform_sikake_17_64_name, 0x0u, 0x0u },
    { hidden_base_2p_spring_platform_sikake_21_128_name, 0x0u, 0x0u }
};

NJS_TEXLIST spring_player_platform_texture_list = {
#include "assets/stg48D/spring_player_platform_texture_list.inc"
    spring_player_platform_texture_list_fields_0(hidden_base_2p_spring_platform_texture_names)
};

NJS_POINT3 hidden_base_2p_spring_platform_model_01_vertex_positions[26] = {
ASSET_hidden_base_2p_spring_platform_model_01_vertex_positions
};

NJS_VECTOR hidden_base_2p_spring_platform_model_01_vertex_normals[26] = {
ASSET_hidden_base_2p_spring_platform_model_01_vertex_normals
};

NJS_TEX hidden_base_2p_spring_platform_model_01_vertex_uvs[76] = {
ASSET_hidden_base_2p_spring_platform_model_01_vertex_uvs
};

GJS_ARRAY hidden_base_2p_spring_platform_model_01_vertex_arrays[4] = {
#include "assets/stg48D/hidden_base_2p/runtime_consumer_records_146700_148340_01_vertex_arrays.inc"
    runtime_consumer_records_146700_148340_01_vertex_arrays_fields_0(hidden_base_2p_spring_platform_model_01_vertex_positions, hidden_base_2p_spring_platform_model_01_vertex_normals, hidden_base_2p_spring_platform_model_01_vertex_uvs),
};

GJS_MATERIAL hidden_base_2p_spring_platform_model_01_opaque_materials[10] = {
ASSET_hidden_base_2p_spring_platform_model_01_opaque_materials
};

GJS_MATERIAL hidden_base_2p_spring_platform_model_01_opaque_materials_01[2] = {
ASSET_hidden_base_2p_spring_platform_model_01_opaque_materials_01
};

Uint8 hidden_base_2p_spring_platform_model_01_opaque_display_list[256] __attribute__((aligned(32))) = {
ASSET_hidden_base_2p_spring_platform_model_01_opaque_display_list
};

Uint8 hidden_base_2p_spring_platform_model_01_opaque_display_list_01[96] __attribute__((aligned(32))) = {
ASSET_hidden_base_2p_spring_platform_model_01_opaque_display_list_01
};

GJS_MESHSET hidden_base_2p_spring_platform_model_01_opaque_mesh_sets[2] = {
#include "assets/stg48D/hidden_base_2p/runtime_consumer_records_146700_148340_01_opaque_mesh_sets.inc"
    { runtime_consumer_records_146700_148340_01_opaque_mesh_sets_fields_0(hidden_base_2p_spring_platform_model_01_opaque_materials, hidden_base_2p_spring_platform_model_01_opaque_display_list) },
    { runtime_consumer_records_146700_148340_01_opaque_mesh_sets_fields_1(hidden_base_2p_spring_platform_model_01_opaque_materials_01, hidden_base_2p_spring_platform_model_01_opaque_display_list_01) },
};

GJS_MODEL hidden_base_2p_spring_platform_model_01 = {
#include "assets/stg48D/hidden/base_2p_runtime_consumer_records_146700_148340_01_model.inc"
    base_2p_runtime_consumer_records_146700_148340_01_model_fields_0(hidden_base_2p_spring_platform_model_01_vertex_arrays, hidden_base_2p_spring_platform_model_01_opaque_mesh_sets)
};

GJS_OBJECT hidden_base_2p_spring_platform_object_01 = {
#include "assets/stg48D/hidden/base_2p_runtime_consumer_records_146700_148340_object_01.inc"
    base_2p_runtime_consumer_records_146700_148340_object_01_fields_0(&hidden_base_2p_spring_platform_model_01)
};

NJS_POINT3 hidden_base_2p_spring_platform_model_02_vertex_positions[6] = {
ASSET_hidden_base_2p_spring_platform_model_02_vertex_positions
};

NJS_VECTOR hidden_base_2p_spring_platform_model_02_vertex_normals[6] = {
ASSET_hidden_base_2p_spring_platform_model_02_vertex_normals
};

NJS_TEX hidden_base_2p_spring_platform_model_02_vertex_uvs[12] = {
ASSET_hidden_base_2p_spring_platform_model_02_vertex_uvs
};

GJS_ARRAY hidden_base_2p_spring_platform_model_02_vertex_arrays[4] = {
#include "assets/stg48D/hidden_base_2p/runtime_consumer_records_146700_148340_02_vertex_arrays.inc"
    runtime_consumer_records_146700_148340_02_vertex_arrays_fields_0(hidden_base_2p_spring_platform_model_02_vertex_positions, hidden_base_2p_spring_platform_model_02_vertex_normals, hidden_base_2p_spring_platform_model_02_vertex_uvs),
};

GJS_MATERIAL hidden_base_2p_spring_platform_model_02_opaque_materials[10] = {
ASSET_hidden_base_2p_spring_platform_model_02_opaque_materials
};

Uint8 hidden_base_2p_spring_platform_model_02_opaque_display_list[64] __attribute__((aligned(32))) = {
ASSET_hidden_base_2p_spring_platform_model_02_opaque_display_list
};

GJS_MESHSET hidden_base_2p_spring_platform_model_02_opaque_mesh_sets[1] = {
#include "assets/stg48D/hidden_base_2p/runtime_consumer_records_146700_148340_02_opaque_mesh_sets.inc"
    { runtime_consumer_records_146700_148340_02_opaque_mesh_sets_fields_0(hidden_base_2p_spring_platform_model_02_opaque_materials, hidden_base_2p_spring_platform_model_02_opaque_display_list) },
};

GJS_MODEL hidden_base_2p_spring_platform_model_02 = {
#include "assets/stg48D/hidden/base_2p_runtime_consumer_records_146700_148340_02_model.inc"
    base_2p_runtime_consumer_records_146700_148340_02_model_fields_0(hidden_base_2p_spring_platform_model_02_vertex_arrays, hidden_base_2p_spring_platform_model_02_opaque_mesh_sets)
};

GJS_OBJECT hidden_base_2p_spring_platform_object_02 = {
#include "assets/stg48D/hidden/base_2p_runtime_consumer_records_146700_148340_object_02.inc"
    base_2p_runtime_consumer_records_146700_148340_object_02_fields_0(&hidden_base_2p_spring_platform_model_02, &hidden_base_2p_spring_platform_object_01)
};

NJS_POINT3 hidden_base_2p_spring_platform_model_03_vertex_positions[86] = {
ASSET_hidden_base_2p_spring_platform_model_03_vertex_positions
};

NJS_VECTOR hidden_base_2p_spring_platform_model_03_vertex_normals[86] = {
ASSET_hidden_base_2p_spring_platform_model_03_vertex_normals
};

NJS_TEX hidden_base_2p_spring_platform_model_03_vertex_uvs[252] = {
ASSET_hidden_base_2p_spring_platform_model_03_vertex_uvs
};

GJS_ARRAY hidden_base_2p_spring_platform_model_03_vertex_arrays[4] = {
#include "assets/stg48D/hidden_base_2p/runtime_consumer_records_146700_148340_03_vertex_arrays.inc"
    runtime_consumer_records_146700_148340_03_vertex_arrays_fields_0(hidden_base_2p_spring_platform_model_03_vertex_positions, hidden_base_2p_spring_platform_model_03_vertex_normals, hidden_base_2p_spring_platform_model_03_vertex_uvs),
};

GJS_MATERIAL hidden_base_2p_spring_platform_model_03_opaque_materials[10] = {
ASSET_hidden_base_2p_spring_platform_model_03_opaque_materials
};

GJS_MATERIAL hidden_base_2p_spring_platform_model_03_opaque_materials_01[1] = {
ASSET_hidden_base_2p_spring_platform_model_03_opaque_materials_01
};

GJS_MATERIAL hidden_base_2p_spring_platform_model_03_opaque_materials_02[1] = {
ASSET_hidden_base_2p_spring_platform_model_03_opaque_materials_02
};

GJS_MATERIAL hidden_base_2p_spring_platform_model_03_opaque_materials_03[1] = {
ASSET_hidden_base_2p_spring_platform_model_03_opaque_materials_03
};

GJS_MATERIAL hidden_base_2p_spring_platform_model_03_opaque_materials_04[1] = {
ASSET_hidden_base_2p_spring_platform_model_03_opaque_materials_04
};

Uint8 hidden_base_2p_spring_platform_model_03_opaque_display_list[320] __attribute__((aligned(32))) = {
ASSET_hidden_base_2p_spring_platform_model_03_opaque_display_list
};

Uint8 hidden_base_2p_spring_platform_model_03_opaque_display_list_01[352] __attribute__((aligned(32))) = {
ASSET_hidden_base_2p_spring_platform_model_03_opaque_display_list_01
};

Uint8 hidden_base_2p_spring_platform_model_03_opaque_display_list_02[32] __attribute__((aligned(32))) = {
ASSET_hidden_base_2p_spring_platform_model_03_opaque_display_list_02
};

Uint8 hidden_base_2p_spring_platform_model_03_opaque_display_list_03[64] __attribute__((aligned(32))) = {
ASSET_hidden_base_2p_spring_platform_model_03_opaque_display_list_03
};

Uint8 hidden_base_2p_spring_platform_model_03_opaque_display_list_04[320] __attribute__((aligned(32))) = {
ASSET_hidden_base_2p_spring_platform_model_03_opaque_display_list_04
};

GJS_MESHSET hidden_base_2p_spring_platform_model_03_opaque_mesh_sets[5] = {
#include "assets/stg48D/hidden_base_2p/runtime_consumer_records_146700_148340_03_opaque_mesh_sets.inc"
    { runtime_consumer_records_146700_148340_03_opaque_mesh_sets_fields_0(hidden_base_2p_spring_platform_model_03_opaque_materials, hidden_base_2p_spring_platform_model_03_opaque_display_list) },
    { runtime_consumer_records_146700_148340_03_opaque_mesh_sets_fields_1(hidden_base_2p_spring_platform_model_03_opaque_materials_01, hidden_base_2p_spring_platform_model_03_opaque_display_list_01) },
    { runtime_consumer_records_146700_148340_03_opaque_mesh_sets_fields_2(hidden_base_2p_spring_platform_model_03_opaque_materials_02, hidden_base_2p_spring_platform_model_03_opaque_display_list_02) },
    { runtime_consumer_records_146700_148340_03_opaque_mesh_sets_fields_3(hidden_base_2p_spring_platform_model_03_opaque_materials_03, hidden_base_2p_spring_platform_model_03_opaque_display_list_03) },
    { runtime_consumer_records_146700_148340_03_opaque_mesh_sets_fields_4(hidden_base_2p_spring_platform_model_03_opaque_materials_04, hidden_base_2p_spring_platform_model_03_opaque_display_list_04) },
};

GJS_MODEL hidden_base_2p_spring_platform_model_03 = {
#include "assets/stg48D/hidden/base_2p_runtime_consumer_records_146700_148340_model_01.inc"
    base_2p_runtime_consumer_records_146700_148340_model_01_fields_0(hidden_base_2p_spring_platform_model_03_vertex_arrays, hidden_base_2p_spring_platform_model_03_opaque_mesh_sets)
};

GJS_OBJECT spring_player_platform_object_01 = {
#include "assets/stg48D/spring_player_platform_object_01.inc"
    spring_player_platform_object_01_fields_0(&hidden_base_2p_spring_platform_model_03, &hidden_base_2p_spring_platform_object_02, NULL)
};

NJS_MATERIAL hidden_base_2p_spring_platform_model_04_materials[1] = {
ASSET_hidden_base_2p_spring_platform_model_04_materials
};

Sint16 hidden_base_2p_spring_platform_model_04_face_indices[24] = {
ASSET_lbl_48_data_1481A0
};

NJS_MESHSET_GC24 hidden_base_2p_spring_platform_model_04_mesh_sets[1] = {
#include "assets/stg48D/hidden_base_2p_runtime_consumer_records_1467_8340_mesh_sets.inc"
hidden_base_2p_runtime_consumer_records_1467_8340_mesh_sets_fields_0(hidden_base_2p_spring_platform_model_04_face_indices)
};

NJS_POINT3 hidden_base_2p_spring_platform_model_04_positions[8] = {
ASSET_hidden_base_2p_spring_platform_model_04_positions
};

NJS_VECTOR hidden_base_2p_spring_platform_model_04_normals[8] = {
ASSET_hidden_base_2p_spring_platform_model_04_normals
};

NJS_MODEL hidden_base_2p_spring_platform_model_04 = {
#include "assets/stg48D/hidden/base_2p_runtime_consumer_records_146700_148340_model_02.inc"
    base_2p_runtime_consumer_records_146700_148340_model_02_fields_0(hidden_base_2p_spring_platform_model_04_positions, hidden_base_2p_spring_platform_model_04_normals, (NJS_MESHSET*)&hidden_base_2p_spring_platform_model_04_mesh_sets, hidden_base_2p_spring_platform_model_04_materials)
};

NJS_OBJECT spring_player_platform_object_02 = {
#include "assets/stg48D/spring_player_platform_object_02.inc"
    spring_player_platform_object_02_fields_0(&hidden_base_2p_spring_platform_model_04, NULL, NULL)
};

Float spring_player_platform_rider_y_offset_character_0 =
ASSET_spring_player_platform_rider_y_offset_character_0
;

Float spring_player_platform_rider_y_offset_character_1 =
ASSET_spring_player_platform_rider_y_offset_character_1
;

Float spring_player_platform_rider_y_offset_character_4 =
ASSET_spring_player_platform_rider_y_offset_character_4
;

Float spring_player_platform_rider_y_offset_character_5 =
ASSET_spring_player_platform_rider_y_offset_character_5
;

Float spring_player_platform_rider_y_offset_character_7 =
ASSET_spring_player_platform_rider_y_offset_character_7
;

Float spring_player_platform_rider_y_offset_character_6 =
ASSET_spring_player_platform_rider_y_offset_character_6
;

Float spring_player_platform_rider_y_offset_character_8 =
ASSET_spring_player_platform_rider_y_offset_character_8
;

Float spring_player_platform_rider_y_offset_character_12 =
ASSET_spring_player_platform_rider_y_offset_character_12
;

Float spring_player_platform_rider_y_offset_character_15 =
ASSET_spring_player_platform_rider_y_offset_character_15
;

Float spring_player_platform_rider_y_offset_character_16 =
ASSET_spring_player_platform_rider_y_offset_character_16
;

Float spring_player_platform_rider_y_offset_character_14 =
ASSET_spring_player_platform_rider_y_offset_character_14
;

Float spring_player_platform_rider_y_offset_character_13 =
ASSET_spring_player_platform_rider_y_offset_character_13
;

NJS_TEXLIST* hidden_base_2p_spring_platform_texture_list_table[2] = { &spring_player_platform_texture_list, NULL };

#include "assets/stg48D/spring_player_platform_texture_collision.inc"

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
#include "common/spring_player_platform.h"

SPRING_PLATFORM_MODEL spring_player_platform_render_bindings[3] = {
#include "assets/stg48D/spring_player_platform_word_values.inc"
    { spring_player_platform_word_values_fields_0(&spring_player_platform_texture_list, NULL) },
    { spring_player_platform_word_values_fields_1(&spring_player_platform_texture_list, NULL) },
    { spring_player_platform_word_values_fields_2(&spring_player_platform_texture_list, NULL) },
};

CCL_INFO spring_player_platform_collision_shapes = {
ASSET_spring_player_platform_collision_shapes
};

f32 spring_player_platform_max_vertical_speed =
ASSET_spring_player_platform_max_vertical_speed
;

f32 spring_player_platform_vertical_acceleration_scale =
ASSET_spring_player_platform_vertical_acceleration_scale
;
