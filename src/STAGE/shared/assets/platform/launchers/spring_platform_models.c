#include "assets/stg34D/spring_platform_models.inc"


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

typedef struct {
    Uint16 type_matId;
    Uint16 nbMesh;
    Sint16 *meshes;
    Uint32 *attrs;
    NJS_VECTOR *normals;
    NJS_COLOR *vertcolor;
    NJS_TEX *vertuv;
} NJS_MESHSET_GC24;
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24) == 24) ? 1 : -1];
extern char cannons_core_sonic_spring_platform_models_sikake_02_128_name[14];
extern char cannons_core_sonic_spring_platform_models_sikake_03_64_name[13];
extern char cannons_core_sonic_spring_platform_models_sikake_06_64_name[13];
extern char cannons_core_sonic_spring_platform_models_sikake_11_64_name[13];
extern char cannons_core_sonic_spring_platform_models_sikake_17_64_name[13];
extern char cannons_core_sonic_spring_platform_models_sikake_21_128_name[14];
extern NJS_TEXNAME cannons_core_sonic_spring_platform_models_texture_names[6];
#include <common/spring_player_platform.h>
extern NJS_POINT3 cannons_core_sonic_spring_platform_models_points_01[26];
extern NJS_VECTOR cannons_core_sonic_spring_platform_models_vectors_01[26];
extern NJS_TEX cannons_core_sonic_spring_platform_models_texcoords_01[76];
extern GJS_ARRAY cannons_core_sonic_spring_platform_models_01_vertex_arrays[4];
extern GJS_MATERIAL cannons_core_sonic_spring_platform_models_ginja_materials_01[10];
extern GJS_MATERIAL cannons_core_sonic_spring_platform_models_ginja_materials_02[2];
extern Uint8 cannons_core_sonic_spring_platform_models_byte_stream_01[256];
extern Uint8 cannons_core_sonic_spring_platform_models_byte_stream_02[96];
extern GJS_MESHSET cannons_core_sonic_spring_platform_models_01_opaque_mesh_sets[2];
extern GJS_MODEL cannons_core_sonic_spring_platform_models_01_model;
extern GJS_OBJECT cannons_core_sonic_spring_platform_models_object_01;
extern NJS_POINT3 cannons_core_sonic_spring_platform_models_points_02[6];
extern NJS_VECTOR cannons_core_sonic_spring_platform_models_vectors_02[6];
extern NJS_TEX cannons_core_sonic_spring_platform_models_texcoords_02[12];
extern GJS_ARRAY cannons_core_sonic_spring_platform_models_02_vertex_arrays[4];
extern GJS_MATERIAL cannons_core_sonic_spring_platform_models_ginja_materials_03[10];
extern Uint8 cannons_core_sonic_spring_platform_models_byte_stream_03[64];
extern GJS_MESHSET cannons_core_sonic_spring_platform_models_02_opaque_mesh_sets[1];
extern GJS_MODEL cannons_core_sonic_spring_platform_models_02_model;
extern GJS_OBJECT cannons_core_sonic_spring_platform_models_object_02;
extern NJS_POINT3 cannons_core_sonic_spring_platform_models_points_03[86];
extern NJS_VECTOR cannons_core_sonic_spring_platform_models_vectors_03[86];
extern NJS_TEX cannons_core_sonic_spring_platform_models_texcoords_03[252];
extern GJS_ARRAY cannons_core_sonic_spring_platform_models_03_vertex_arrays[4];
extern GJS_MATERIAL cannons_core_sonic_spring_platform_models_ginja_materials_04[10];
extern GJS_MATERIAL cannons_core_sonic_spring_platform_models_ginja_materials_05[1];
extern GJS_MATERIAL cannons_core_sonic_spring_platform_models_ginja_materials_06[1];
extern GJS_MATERIAL cannons_core_sonic_spring_platform_models_ginja_materials_07[1];
extern GJS_MATERIAL cannons_core_sonic_spring_platform_models_ginja_materials_08[1];
extern Uint8 cannons_core_sonic_spring_platform_models_byte_stream_04[320];
extern Uint8 cannons_core_sonic_spring_platform_models_byte_stream_05[352];
extern Uint8 cannons_core_sonic_spring_platform_models_byte_stream_06[32];
extern Uint8 cannons_core_sonic_spring_platform_models_byte_stream_07[64];
extern Uint8 cannons_core_sonic_spring_platform_models_byte_stream_08[320];
extern GJS_MESHSET cannons_core_sonic_spring_platform_models_03_opaque_mesh_sets[5];
extern GJS_MODEL cannons_core_sonic_spring_platform_models_model_03;

extern NJS_MATERIAL cannons_core_sonic_spring_platform_models_ninja_materials[1];
extern Sint16 cannons_core_sonic_spring_platform_models_model_04_face_indices[24];
extern NJS_MESHSET_GC24 cannons_core_sonic_spring_platform_models_model_04_mesh_sets[1];
extern NJS_POINT3 cannons_core_sonic_spring_platform_models_points_04[8];
extern NJS_VECTOR cannons_core_sonic_spring_platform_models_vectors_04[8];
extern NJS_MODEL cannons_core_sonic_spring_platform_models_model_04;

char cannons_core_sonic_spring_platform_models_sikake_02_128_name[14] __attribute__((aligned(4))) = "sikake_02_128";

char cannons_core_sonic_spring_platform_models_sikake_03_64_name[13] __attribute__((aligned(4))) = "sikake_03_64";

char cannons_core_sonic_spring_platform_models_sikake_06_64_name[13] __attribute__((aligned(4))) = "sikake_06_64";

char cannons_core_sonic_spring_platform_models_sikake_11_64_name[13] __attribute__((aligned(4))) = "sikake_11_64";

char cannons_core_sonic_spring_platform_models_sikake_17_64_name[13] __attribute__((aligned(4))) = "sikake_17_64";

char cannons_core_sonic_spring_platform_models_sikake_21_128_name[14] __attribute__((aligned(4))) = "sikake_21_128";

NJS_TEXNAME cannons_core_sonic_spring_platform_models_texture_names[6] = {
#include "assets/stg34D/cannons_core_sonic_spring_platform_models_texture_names.inc"
    { cannons_core_sonic_spring_platform_models_texture_names_fields_0(cannons_core_sonic_spring_platform_models_sikake_02_128_name) },
    { cannons_core_sonic_spring_platform_models_texture_names_fields_1(cannons_core_sonic_spring_platform_models_sikake_03_64_name) },
    { cannons_core_sonic_spring_platform_models_texture_names_fields_2(cannons_core_sonic_spring_platform_models_sikake_06_64_name) },
    { cannons_core_sonic_spring_platform_models_texture_names_fields_3(cannons_core_sonic_spring_platform_models_sikake_11_64_name) },
    { cannons_core_sonic_spring_platform_models_texture_names_fields_4(cannons_core_sonic_spring_platform_models_sikake_17_64_name) },
    { cannons_core_sonic_spring_platform_models_texture_names_fields_5(cannons_core_sonic_spring_platform_models_sikake_21_128_name) },
};

NJS_TEXLIST spring_player_platform_texture_list = {
#include "assets/stg34D/spring_player_platform_texture_list.inc"
    spring_player_platform_texture_list_fields_0(cannons_core_sonic_spring_platform_models_texture_names)
};

NJS_POINT3 cannons_core_sonic_spring_platform_models_points_01[26] = {
ASSET_cannons_core_sonic_spring_platform_models_points_01
};

NJS_VECTOR cannons_core_sonic_spring_platform_models_vectors_01[26] = {
ASSET_cannons_core_sonic_spring_platform_models_vectors_01
};

NJS_TEX cannons_core_sonic_spring_platform_models_texcoords_01[76] = {
ASSET_cannons_core_sonic_spring_platform_models_texcoords_01
};

GJS_ARRAY cannons_core_sonic_spring_platform_models_01_vertex_arrays[4] = {
#include "assets/stg34D/cannons_core_sonic_spring_platform_models_01_vertex_arrays.inc"
    { cannons_core_sonic_spring_platform_models_01_vertex_arrays_fields_0(cannons_core_sonic_spring_platform_models_points_01) },
    { cannons_core_sonic_spring_platform_models_01_vertex_arrays_fields_1(cannons_core_sonic_spring_platform_models_vectors_01) },
    { cannons_core_sonic_spring_platform_models_01_vertex_arrays_fields_2(cannons_core_sonic_spring_platform_models_texcoords_01) },
    { cannons_core_sonic_spring_platform_models_01_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL cannons_core_sonic_spring_platform_models_ginja_materials_01[10] = {
ASSET_cannons_core_sonic_spring_platform_models_ginja_materials_01
};

GJS_MATERIAL cannons_core_sonic_spring_platform_models_ginja_materials_02[2] = {
ASSET_cannons_core_sonic_spring_platform_models_ginja_materials_02
};

Uint8 cannons_core_sonic_spring_platform_models_byte_stream_01[256] __attribute__((aligned(32))) = {
ASSET_cannons_core_sonic_spring_platform_models_byte_stream_01
};

Uint8 cannons_core_sonic_spring_platform_models_byte_stream_02[96] __attribute__((aligned(32))) = {
ASSET_cannons_core_sonic_spring_platform_models_byte_stream_02
};

GJS_MESHSET cannons_core_sonic_spring_platform_models_01_opaque_mesh_sets[2] = {
#include "assets/stg34D/cannons/core_sonic_spring_platform_models_01_opaque_mesh_sets.inc"
    { core_sonic_spring_platform_models_01_opaque_mesh_sets_fields_0(cannons_core_sonic_spring_platform_models_ginja_materials_01, cannons_core_sonic_spring_platform_models_byte_stream_01) },
    { core_sonic_spring_platform_models_01_opaque_mesh_sets_fields_1(cannons_core_sonic_spring_platform_models_ginja_materials_02, cannons_core_sonic_spring_platform_models_byte_stream_02) },
};

GJS_MODEL cannons_core_sonic_spring_platform_models_01_model = {
#include "assets/stg34D/cannons_core_sonic_spring_platform_models_01_model.inc"
    cannons_core_sonic_spring_platform_models_01_model_fields_0(cannons_core_sonic_spring_platform_models_01_vertex_arrays, NULL, cannons_core_sonic_spring_platform_models_01_opaque_mesh_sets, NULL)
};

GJS_OBJECT cannons_core_sonic_spring_platform_models_object_01 = {
#include "assets/stg34D/cannons_core_sonic_spring_platform_models_object_01.inc"
    cannons_core_sonic_spring_platform_models_object_01_fields_0(&cannons_core_sonic_spring_platform_models_01_model, NULL, NULL)
};

NJS_POINT3 cannons_core_sonic_spring_platform_models_points_02[6] = {
ASSET_cannons_core_sonic_spring_platform_models_points_02
};

NJS_VECTOR cannons_core_sonic_spring_platform_models_vectors_02[6] = {
ASSET_cannons_core_sonic_spring_platform_models_vectors_02
};

NJS_TEX cannons_core_sonic_spring_platform_models_texcoords_02[12] = {
ASSET_cannons_core_sonic_spring_platform_models_texcoords_02
};

GJS_ARRAY cannons_core_sonic_spring_platform_models_02_vertex_arrays[4] = {
#include "assets/stg34D/cannons_core_sonic_spring_platform_models_02_vertex_arrays.inc"
    { cannons_core_sonic_spring_platform_models_02_vertex_arrays_fields_0(cannons_core_sonic_spring_platform_models_points_02) },
    { cannons_core_sonic_spring_platform_models_02_vertex_arrays_fields_1(cannons_core_sonic_spring_platform_models_vectors_02) },
    { cannons_core_sonic_spring_platform_models_02_vertex_arrays_fields_2(cannons_core_sonic_spring_platform_models_texcoords_02) },
    { cannons_core_sonic_spring_platform_models_02_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL cannons_core_sonic_spring_platform_models_ginja_materials_03[10] = {
ASSET_cannons_core_sonic_spring_platform_models_ginja_materials_03
};

Uint8 cannons_core_sonic_spring_platform_models_byte_stream_03[64] __attribute__((aligned(32))) = {
ASSET_cannons_core_sonic_spring_platform_models_byte_stream_03
};

GJS_MESHSET cannons_core_sonic_spring_platform_models_02_opaque_mesh_sets[1] = {
#include "assets/stg34D/cannons/core_sonic_spring_platform_models_02_opaque_mesh_sets.inc"
    { core_sonic_spring_platform_models_02_opaque_mesh_sets_fields_0(cannons_core_sonic_spring_platform_models_ginja_materials_03, cannons_core_sonic_spring_platform_models_byte_stream_03) },
};

GJS_MODEL cannons_core_sonic_spring_platform_models_02_model = {
#include "assets/stg34D/cannons_core_sonic_spring_platform_models_02_model.inc"
    cannons_core_sonic_spring_platform_models_02_model_fields_0(cannons_core_sonic_spring_platform_models_02_vertex_arrays, NULL, cannons_core_sonic_spring_platform_models_02_opaque_mesh_sets, NULL)
};

GJS_OBJECT cannons_core_sonic_spring_platform_models_object_02 = {
#include "assets/stg34D/cannons_core_sonic_spring_platform_models_object_02.inc"
    cannons_core_sonic_spring_platform_models_object_02_fields_0(&cannons_core_sonic_spring_platform_models_02_model, &cannons_core_sonic_spring_platform_models_object_01, NULL)
};

NJS_POINT3 cannons_core_sonic_spring_platform_models_points_03[86] = {
ASSET_cannons_core_sonic_spring_platform_models_points_03
};

NJS_VECTOR cannons_core_sonic_spring_platform_models_vectors_03[86] = {
ASSET_cannons_core_sonic_spring_platform_models_vectors_03
};

NJS_TEX cannons_core_sonic_spring_platform_models_texcoords_03[252] = {
ASSET_cannons_core_sonic_spring_platform_models_texcoords_03
};

GJS_ARRAY cannons_core_sonic_spring_platform_models_03_vertex_arrays[4] = {
#include "assets/stg34D/cannons_core_sonic_spring_platform_models_03_vertex_arrays.inc"
    { cannons_core_sonic_spring_platform_models_03_vertex_arrays_fields_0(cannons_core_sonic_spring_platform_models_points_03) },
    { cannons_core_sonic_spring_platform_models_03_vertex_arrays_fields_1(cannons_core_sonic_spring_platform_models_vectors_03) },
    { cannons_core_sonic_spring_platform_models_03_vertex_arrays_fields_2(cannons_core_sonic_spring_platform_models_texcoords_03) },
    { cannons_core_sonic_spring_platform_models_03_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL cannons_core_sonic_spring_platform_models_ginja_materials_04[10] = {
ASSET_cannons_core_sonic_spring_platform_models_ginja_materials_04
};

GJS_MATERIAL cannons_core_sonic_spring_platform_models_ginja_materials_05[1] = {
ASSET_cannons_core_sonic_spring_platform_models_ginja_materials_05
};

GJS_MATERIAL cannons_core_sonic_spring_platform_models_ginja_materials_06[1] = {
ASSET_cannons_core_sonic_spring_platform_models_ginja_materials_06
};

GJS_MATERIAL cannons_core_sonic_spring_platform_models_ginja_materials_07[1] = {
ASSET_cannons_core_sonic_spring_platform_models_ginja_materials_07
};

GJS_MATERIAL cannons_core_sonic_spring_platform_models_ginja_materials_08[1] = {
ASSET_cannons_core_sonic_spring_platform_models_ginja_materials_08
};

Uint8 cannons_core_sonic_spring_platform_models_byte_stream_04[320] __attribute__((aligned(32))) = {
ASSET_cannons_core_sonic_spring_platform_models_byte_stream_04
};

Uint8 cannons_core_sonic_spring_platform_models_byte_stream_05[352] __attribute__((aligned(32))) = {
ASSET_cannons_core_sonic_spring_platform_models_byte_stream_05
};

Uint8 cannons_core_sonic_spring_platform_models_byte_stream_06[32] __attribute__((aligned(32))) = {
ASSET_cannons_core_sonic_spring_platform_models_byte_stream_06
};

Uint8 cannons_core_sonic_spring_platform_models_byte_stream_07[64] __attribute__((aligned(32))) = {
ASSET_cannons_core_sonic_spring_platform_models_byte_stream_07
};

Uint8 cannons_core_sonic_spring_platform_models_byte_stream_08[320] __attribute__((aligned(32))) = {
ASSET_cannons_core_sonic_spring_platform_models_byte_stream_08
};

GJS_MESHSET cannons_core_sonic_spring_platform_models_03_opaque_mesh_sets[5] = {
#include "assets/stg34D/cannons/core_sonic_spring_platform_models_03_opaque_mesh_sets.inc"
    { core_sonic_spring_platform_models_03_opaque_mesh_sets_fields_0(cannons_core_sonic_spring_platform_models_ginja_materials_04, cannons_core_sonic_spring_platform_models_byte_stream_04) },
    { core_sonic_spring_platform_models_03_opaque_mesh_sets_fields_1(cannons_core_sonic_spring_platform_models_ginja_materials_05, cannons_core_sonic_spring_platform_models_byte_stream_05) },
    { core_sonic_spring_platform_models_03_opaque_mesh_sets_fields_2(cannons_core_sonic_spring_platform_models_ginja_materials_06, cannons_core_sonic_spring_platform_models_byte_stream_06) },
    { core_sonic_spring_platform_models_03_opaque_mesh_sets_fields_3(cannons_core_sonic_spring_platform_models_ginja_materials_07, cannons_core_sonic_spring_platform_models_byte_stream_07) },
    { core_sonic_spring_platform_models_03_opaque_mesh_sets_fields_4(cannons_core_sonic_spring_platform_models_ginja_materials_08, cannons_core_sonic_spring_platform_models_byte_stream_08) },
};

GJS_MODEL cannons_core_sonic_spring_platform_models_model_03 = {
#include "assets/stg34D/cannons_core_sonic_spring_platform_models_model_03.inc"
    cannons_core_sonic_spring_platform_models_model_03_fields_0(cannons_core_sonic_spring_platform_models_03_vertex_arrays, NULL, cannons_core_sonic_spring_platform_models_03_opaque_mesh_sets, NULL)
};

GJS_OBJECT spring_player_platform_object_01 = {
#include "assets/stg34D/spring_player_platform_object_01.inc"
    spring_player_platform_object_01_fields_0(&cannons_core_sonic_spring_platform_models_model_03, &cannons_core_sonic_spring_platform_models_object_02, NULL)
};

NJS_MATERIAL cannons_core_sonic_spring_platform_models_ninja_materials[1] = {
ASSET_cannons_core_sonic_spring_platform_models_ninja_materials
};

Sint16 cannons_core_sonic_spring_platform_models_model_04_face_indices[24] = {
ASSET_lbl_34_data_19F840
};

NJS_MESHSET_GC24 cannons_core_sonic_spring_platform_models_model_04_mesh_sets[1] = {
#include "assets/stg34D/cannons_core_sonic_spring_platform_models_mo_l_04_mesh_sets.inc"
cannons_core_sonic_spring_platform_models_mo_l_04_mesh_sets_fields_0(cannons_core_sonic_spring_platform_models_model_04_face_indices)
};

NJS_POINT3 cannons_core_sonic_spring_platform_models_points_04[8] = {
ASSET_cannons_core_sonic_spring_platform_models_points_04
};

NJS_VECTOR cannons_core_sonic_spring_platform_models_vectors_04[8] = {
ASSET_cannons_core_sonic_spring_platform_models_vectors_04
};

NJS_MODEL cannons_core_sonic_spring_platform_models_model_04 = {
#include "assets/stg34D/cannons_core_sonic_spring_platform_models_model_04.inc"
    cannons_core_sonic_spring_platform_models_model_04_fields_0(cannons_core_sonic_spring_platform_models_points_04, cannons_core_sonic_spring_platform_models_vectors_04, (NJS_MESHSET*)&cannons_core_sonic_spring_platform_models_model_04_mesh_sets, cannons_core_sonic_spring_platform_models_ninja_materials)
};

NJS_OBJECT spring_player_platform_object_02 = {
#include "assets/stg34D/spring_player_platform_object_02.inc"
    spring_player_platform_object_02_fields_0(&cannons_core_sonic_spring_platform_models_model_04, NULL, NULL)
};

#include "common/spring_player_platform.h"

f32 spring_player_platform_rider_y_offset_character_0 =
ASSET_spring_player_platform_rider_y_offset_character_0
;
f32 spring_player_platform_rider_y_offset_character_1 =
ASSET_spring_player_platform_rider_y_offset_character_1
;
f32 spring_player_platform_rider_y_offset_character_4 =
ASSET_spring_player_platform_rider_y_offset_character_4
;
f32 spring_player_platform_rider_y_offset_character_5 =
ASSET_spring_player_platform_rider_y_offset_character_5
;
f32 spring_player_platform_rider_y_offset_character_7 =
ASSET_spring_player_platform_rider_y_offset_character_7
;
f32 spring_player_platform_rider_y_offset_character_6 =
ASSET_spring_player_platform_rider_y_offset_character_6
;
f32 spring_player_platform_rider_y_offset_character_8 =
ASSET_spring_player_platform_rider_y_offset_character_8
;
f32 spring_player_platform_rider_y_offset_character_12 =
ASSET_spring_player_platform_rider_y_offset_character_12
;
f32 spring_player_platform_rider_y_offset_character_15 =
ASSET_spring_player_platform_rider_y_offset_character_15
;
f32 spring_player_platform_rider_y_offset_character_16 =
ASSET_spring_player_platform_rider_y_offset_character_16
;
f32 spring_player_platform_rider_y_offset_character_14 =
ASSET_spring_player_platform_rider_y_offset_character_14
;
f32 spring_player_platform_rider_y_offset_character_13 =
ASSET_spring_player_platform_rider_y_offset_character_13
;

NJS_TEXLIST *cannons_core_sonic_spring_platform_models_texture_list_table[2] = { &spring_player_platform_texture_list, NULL };

SPRING_PLATFORM_MODEL spring_player_platform_render_bindings[3] = {
#include "assets/stg34D/spring_player_platform_word_values.inc"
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
