#include "assets/stg44D/ginja_texture_names_part_02.inc"

#include "samt/core.h"

#include "samt/ninja/njcommon.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/ninja/njdraw.h"
#include "samt/sonic/light.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njtexture.h"
#include <stddef.h>

char mad_space_ginja_surface_models_sikake_02_128_texture_name[] __attribute__((aligned(16))) = "sikake_02_128";

char mad_space_ginja_surface_models_sikake_03_64_texture_name[] = {
ASSET_mad_space_ginja_surface_models_sikake_03_64_texture_name
};

char mad_space_ginja_surface_models_sikake_06_64_texture_name[] = {
ASSET_mad_space_ginja_surface_models_sikake_06_64_texture_name
};

char mad_space_ginja_surface_models_sikake_11_64_texture_name[] = {
ASSET_mad_space_ginja_surface_models_sikake_11_64_texture_name
};

char mad_space_ginja_surface_models_sikake_17_64_texture_name[] = {
ASSET_mad_space_ginja_surface_models_sikake_17_64_texture_name
};

char mad_space_ginja_surface_models_sikake_21_128_texture_name[] = {
ASSET_mad_space_ginja_surface_models_sikake_21_128_texture_name
};

#include "assets/stg44D/ginja_texture_names.inc"

#include "samt/core.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njtexture.h"

typedef struct {
    Uint8 position_index;
    Uint8 normal_index;
    Uint8 uv_index;
} GinjaNormalVertexIndex;
size_assert(GinjaNormalVertexIndex, 3);
size_assert(NJS_TEXNAME, 12);
size_assert(NJS_TEXLIST, 8);
size_assert(GJS_MATERIAL, 8);
size_assert(GJS_MODEL, 36);
size_assert(GJS_OBJECT, 56);

typedef struct {
    Uint8 primitive_0;
    Uint8 vertex_count_0_high;
    Uint8 vertex_count_0_low;
    GinjaNormalVertexIndex vertices_0[78];
    Uint8 fifo_nops_237[19];
} GinjaDisplayList_A69A0;
size_assert(GinjaDisplayList_A69A0, 256);
typedef struct {
    Uint8 primitive_0;
    Uint8 vertex_count_0_high;
    Uint8 vertex_count_0_low;
    GinjaNormalVertexIndex vertices_0[30];
    Uint8 fifo_nops_93[3];
} GinjaDisplayList_A6AA0;
size_assert(GinjaDisplayList_A6AA0, 96);

typedef struct {
    Uint8 primitive_0;
    Uint8 vertex_count_0_high;
    Uint8 vertex_count_0_low;
    GinjaNormalVertexIndex vertices_0[18];
    Uint8 fifo_nops_57[7];
} GinjaDisplayList_A6CE0;
size_assert(GinjaDisplayList_A6CE0, 64);

typedef struct {
    Uint8 primitive_0;
    Uint8 vertex_count_0_high;
    Uint8 vertex_count_0_low;
    GinjaNormalVertexIndex vertices_0[5];
    Uint8 primitive_1;
    Uint8 vertex_count_1_high;
    Uint8 vertex_count_1_low;
    GinjaNormalVertexIndex vertices_1[5];
    Uint8 primitive_2;
    Uint8 vertex_count_2_high;
    Uint8 vertex_count_2_low;
    GinjaNormalVertexIndex vertices_2[5];
    Uint8 primitive_3;
    Uint8 vertex_count_3_high;
    Uint8 vertex_count_3_low;
    GinjaNormalVertexIndex vertices_3[5];
    Uint8 primitive_4;
    Uint8 vertex_count_4_high;
    Uint8 vertex_count_4_low;
    GinjaNormalVertexIndex vertices_4[72];
    Uint8 fifo_nops_291[29];
} GinjaDisplayList_A7A40;
size_assert(GinjaDisplayList_A7A40, 320);
typedef struct {
    Uint8 primitive_0;
    Uint8 vertex_count_0_high;
    Uint8 vertex_count_0_low;
    GinjaNormalVertexIndex vertices_0[108];
    Uint8 fifo_nops_327[25];
} GinjaDisplayList_A7B80;
size_assert(GinjaDisplayList_A7B80, 352);
typedef struct {
    Uint8 primitive_0;
    Uint8 vertex_count_0_high;
    Uint8 vertex_count_0_low;
    GinjaNormalVertexIndex vertices_0[8];
    Uint8 fifo_nops_27[5];
} GinjaDisplayList_A7CE0;
size_assert(GinjaDisplayList_A7CE0, 32);
typedef struct {
    Uint8 primitive_0;
    Uint8 vertex_count_0_high;
    Uint8 vertex_count_0_low;
    GinjaNormalVertexIndex vertices_0[12];
    Uint8 fifo_nops_39[25];
} GinjaDisplayList_A7D00;
size_assert(GinjaDisplayList_A7D00, 64);
typedef struct {
    Uint8 primitive_0;
    Uint8 vertex_count_0_high;
    Uint8 vertex_count_0_low;
    GinjaNormalVertexIndex vertices_0[96];
    Uint8 fifo_nops_291[29];
} GinjaDisplayList_A7D40;
size_assert(GinjaDisplayList_A7D40, 320);

extern char mad_space_ginja_surface_models_sikake_02_128_texture_name[];
extern char mad_space_ginja_surface_models_sikake_03_64_texture_name[];
extern char mad_space_ginja_surface_models_sikake_06_64_texture_name[];
extern char mad_space_ginja_surface_models_sikake_11_64_texture_name[];
extern char mad_space_ginja_surface_models_sikake_17_64_texture_name[];
extern char mad_space_ginja_surface_models_sikake_21_128_texture_name[];

NJS_TEXNAME mad_space_ginja_surface_models_texture_names[6] = {
#include "assets/stg44D/mad_space_ginja_surface_models_texture_names.inc"
    { mad_space_ginja_surface_models_texture_names_fields_0(mad_space_ginja_surface_models_sikake_02_128_texture_name) },
    { mad_space_ginja_surface_models_texture_names_fields_1(mad_space_ginja_surface_models_sikake_03_64_texture_name) },
    { mad_space_ginja_surface_models_texture_names_fields_2(mad_space_ginja_surface_models_sikake_06_64_texture_name) },
    { mad_space_ginja_surface_models_texture_names_fields_3(mad_space_ginja_surface_models_sikake_11_64_texture_name) },
    { mad_space_ginja_surface_models_texture_names_fields_4(mad_space_ginja_surface_models_sikake_17_64_texture_name) },
    { mad_space_ginja_surface_models_texture_names_fields_5(mad_space_ginja_surface_models_sikake_21_128_texture_name) },
};

NJS_TEXLIST spring_player_platform_texture_list = {
#include "assets/stg44D/spring_player_platform_texture_list.inc"
    spring_player_platform_texture_list_fields_0(mad_space_ginja_surface_models_texture_names)
};

NJS_POINT3 mad_space_ginja_surface_models_positions_01[26] = {
ASSET_mad_space_ginja_surface_models_positions_01
};

NJS_VECTOR mad_space_ginja_surface_models_vectors_01[26] = {
ASSET_mad_space_ginja_surface_models_vectors_01
};

NJS_TEX mad_space_ginja_surface_models_uvs_01[76] = {
ASSET_mad_space_ginja_surface_models_uvs_01
};

GJS_ARRAY mad_space_ginja_surface_models_01_vertex_arrays[4] = {
#include "assets/stg44D/mad_space_ginja_surface_models_01_vertex_arrays.inc"
    mad_space_ginja_surface_models_01_vertex_arrays_fields_0((mad_space_ginja_surface_models_positions_01), (mad_space_ginja_surface_models_vectors_01), (mad_space_ginja_surface_models_uvs_01)),
};

GJS_MATERIAL mad_space_ginja_surface_models_materials_01[10] = {
ASSET_mad_space_ginja_surface_models_materials_01
};

GJS_MATERIAL mad_space_ginja_surface_models_materials_02[2] = {
ASSET_mad_space_ginja_surface_models_materials_02
};

GinjaDisplayList_A69A0 mad_space_ginja_surface_models_01_opaque_mesh_sets_display_list __attribute__((aligned(32))) = {
ASSET_mad_space_ginja_surface_models_01_opaque_mesh_sets_display_list
};

GinjaDisplayList_A6AA0 mad_space_ginja_surface_models_01_opaque_mesh_sets_display_list_01 __attribute__((aligned(32))) = {
ASSET_mad_space_ginja_surface_models_01_opaque_mesh_sets_display_list_01
};

GJS_MESHSET mad_space_ginja_surface_models_01_opaque_mesh_sets[2] = {
#include "assets/stg44D/mad_space_ginja_surface_models_01_opaque_mesh_sets.inc"
    { mad_space_ginja_surface_models_01_opaque_mesh_sets_fields_0(mad_space_ginja_surface_models_materials_01, &mad_space_ginja_surface_models_01_opaque_mesh_sets_display_list) },
    { mad_space_ginja_surface_models_01_opaque_mesh_sets_fields_1(mad_space_ginja_surface_models_materials_02, &mad_space_ginja_surface_models_01_opaque_mesh_sets_display_list_01) },
};

GJS_MODEL mad_space_ginja_surface_models_01_model = {
#include "assets/stg44D/mad_space_ginja_surface_models_01_model.inc"
    mad_space_ginja_surface_models_01_model_fields_0(mad_space_ginja_surface_models_01_vertex_arrays, 0, mad_space_ginja_surface_models_01_opaque_mesh_sets, 0)
};

GJS_OBJECT mad_space_ginja_surface_models_object_01 = {
#include "assets/stg44D/mad_space_ginja_surface_models_object_01.inc"
    mad_space_ginja_surface_models_object_01_fields_0(&mad_space_ginja_surface_models_01_model, 0, 0)
};

NJS_POINT3 mad_space_ginja_surface_models_positions_02[6] = {
ASSET_mad_space_ginja_surface_models_positions_02
};

NJS_VECTOR mad_space_ginja_surface_models_vectors_02[6] = {
ASSET_mad_space_ginja_surface_models_vectors_02
};

NJS_TEX mad_space_ginja_surface_models_uvs_02[12] = {
ASSET_mad_space_ginja_surface_models_uvs_02
};

GJS_ARRAY mad_space_ginja_surface_models_02_vertex_arrays[4] = {
#include "assets/stg44D/mad_space_ginja_surface_models_02_vertex_arrays.inc"
    mad_space_ginja_surface_models_02_vertex_arrays_fields_0((mad_space_ginja_surface_models_positions_02), (mad_space_ginja_surface_models_vectors_02), (mad_space_ginja_surface_models_uvs_02)),
};

GJS_MATERIAL mad_space_ginja_surface_models_materials_03[10] = {
ASSET_mad_space_ginja_surface_models_materials_03
};

GinjaDisplayList_A6CE0 mad_space_ginja_surface_models_02_opaque_mesh_sets_display_list __attribute__((aligned(32))) = {
ASSET_mad_space_ginja_surface_models_02_opaque_mesh_sets_display_list
};

GJS_MESHSET mad_space_ginja_surface_models_02_opaque_mesh_sets[1] = {
#include "assets/stg44D/mad_space_ginja_surface_models_02_opaque_mesh_sets.inc"
    { mad_space_ginja_surface_models_02_opaque_mesh_sets_fields_0(mad_space_ginja_surface_models_materials_03, &mad_space_ginja_surface_models_02_opaque_mesh_sets_display_list) },
};

GJS_MODEL mad_space_ginja_surface_models_02_model = {
#include "assets/stg44D/mad_space_ginja_surface_models_02_model.inc"
    mad_space_ginja_surface_models_02_model_fields_0(mad_space_ginja_surface_models_02_vertex_arrays, 0, mad_space_ginja_surface_models_02_opaque_mesh_sets, 0)
};

GJS_OBJECT mad_space_ginja_surface_models_object_02 = {
#include "assets/stg44D/mad_space_ginja_surface_models_object_02.inc"
    mad_space_ginja_surface_models_object_02_fields_0(&mad_space_ginja_surface_models_02_model, &mad_space_ginja_surface_models_object_01, 0)
};

NJS_POINT3 mad_space_ginja_surface_models_positions_03[86] = {
ASSET_mad_space_ginja_surface_models_positions_03
};

NJS_VECTOR mad_space_ginja_surface_models_vectors_03[86] = {
ASSET_mad_space_ginja_surface_models_vectors_03
};

NJS_TEX mad_space_ginja_surface_models_uvs_03[252] = {
ASSET_mad_space_ginja_surface_models_uvs_03
};

GJS_ARRAY mad_space_ginja_surface_models_03_vertex_arrays[4] = {
#include "assets/stg44D/mad_space_ginja_surface_models_03_vertex_arrays.inc"
    mad_space_ginja_surface_models_03_vertex_arrays_fields_0((mad_space_ginja_surface_models_positions_03), (mad_space_ginja_surface_models_vectors_03), (mad_space_ginja_surface_models_uvs_03)),
};

GJS_MATERIAL mad_space_ginja_surface_models_materials_04[10] = {
ASSET_mad_space_ginja_surface_models_materials_04
};

GJS_MATERIAL mad_space_ginja_surface_models_materials_05[1] = {
ASSET_mad_space_ginja_surface_models_materials_05
};

GJS_MATERIAL mad_space_ginja_surface_models_materials_06[1] = {
ASSET_mad_space_ginja_surface_models_materials_06
};

GJS_MATERIAL mad_space_ginja_surface_models_materials_07[1] = {
ASSET_mad_space_ginja_surface_models_materials_07
};

GJS_MATERIAL mad_space_ginja_surface_models_materials_08[1] = {
ASSET_mad_space_ginja_surface_models_materials_08
};

GinjaDisplayList_A7A40 mad_space_ginja_surface_models_03_opaque_mesh_sets_display_list __attribute__((aligned(32))) = {
ASSET_mad_space_ginja_surface_models_03_opaque_mesh_sets_display_list
};

GinjaDisplayList_A7B80 mad_space_ginja_surface_models_03_opaque_mesh_sets_display_list_01 __attribute__((aligned(32))) = {
ASSET_mad_space_ginja_surface_models_03_opaque_mesh_sets_display_list_01
};

GinjaDisplayList_A7CE0 mad_space_ginja_surface_models_03_opaque_mesh_sets_display_list_02 __attribute__((aligned(32))) = {
ASSET_mad_space_ginja_surface_models_03_opaque_mesh_sets_display_list_02
};

GinjaDisplayList_A7D00 mad_space_ginja_surface_models_03_opaque_mesh_sets_display_list_03 __attribute__((aligned(32))) = {
ASSET_mad_space_ginja_surface_models_03_opaque_mesh_sets_display_list_03
};

GinjaDisplayList_A7D40 mad_space_ginja_surface_models_03_opaque_mesh_sets_display_list_04 __attribute__((aligned(32))) = {
ASSET_mad_space_ginja_surface_models_03_opaque_mesh_sets_display_list_04
};

GJS_MESHSET mad_space_ginja_surface_models_03_opaque_mesh_sets[5] = {
#include "assets/stg44D/mad_space_ginja_surface_models_03_opaque_mesh_sets.inc"
    { mad_space_ginja_surface_models_03_opaque_mesh_sets_fields_0(mad_space_ginja_surface_models_materials_04, &mad_space_ginja_surface_models_03_opaque_mesh_sets_display_list) },
    { mad_space_ginja_surface_models_03_opaque_mesh_sets_fields_1(mad_space_ginja_surface_models_materials_05, &mad_space_ginja_surface_models_03_opaque_mesh_sets_display_list_01) },
    { mad_space_ginja_surface_models_03_opaque_mesh_sets_fields_2(mad_space_ginja_surface_models_materials_06, &mad_space_ginja_surface_models_03_opaque_mesh_sets_display_list_02) },
    { mad_space_ginja_surface_models_03_opaque_mesh_sets_fields_3(mad_space_ginja_surface_models_materials_07, &mad_space_ginja_surface_models_03_opaque_mesh_sets_display_list_03) },
    { mad_space_ginja_surface_models_03_opaque_mesh_sets_fields_4(mad_space_ginja_surface_models_materials_08, &mad_space_ginja_surface_models_03_opaque_mesh_sets_display_list_04) },
};

GJS_MODEL mad_space_ginja_surface_models_model_01 = {
#include "assets/stg44D/mad_space_ginja_surface_models_model_01.inc"
    mad_space_ginja_surface_models_model_01_fields_0(mad_space_ginja_surface_models_03_vertex_arrays, 0, mad_space_ginja_surface_models_03_opaque_mesh_sets, 0)
};

GJS_OBJECT spring_player_platform_object_01 = {
#include "assets/stg44D/spring_player_platform_object_01.inc"
    spring_player_platform_object_01_fields_0(&mad_space_ginja_surface_models_model_01, &mad_space_ginja_surface_models_object_02, 0)
};

#ifndef __cdecl
#define __cdecl
#endif

#include "samt/ninja/njbasic.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"
#include "samt/ninja/njcommon.h"
#include <stddef.h>
#include "OBJECT/chunk_geometry.h"

typedef struct { Sint16 vertex[4]; } NjsBasicQuadGC;
size_assert(NjsBasicQuadGC, 8);

typedef struct {
    Uint16 type_matId;
    Uint16 nbMesh;
    Sint16* meshes;
    Uint32* attrs;
    NJS_VECTOR* normals;
    NJS_COLOR* vertcolor;
    NJS_TEX* vertuv;
} NjsBasicMeshsetGC;
size_assert(NjsBasicMeshsetGC, 24);

typedef struct {
    u32 opaqueWordBeforeTextures00;
    NJS_TEXLIST *textures00;
    u32 opaqueWordBeforeFirst;
    void *first;
    u32 opaqueWordBeforeTextures10;
    NJS_TEXLIST *textures10;
    u32 opaqueWordBeforeMiddle;
    void *middle;
    u32 opaqueWordBeforeTextures20;
    NJS_TEXLIST *textures20;
    u32 opaqueWordBeforeSecond;
    void *second;
} SPRING_CLIP_DESCRIPTOR;
size_assert(SPRING_CLIP_DESCRIPTOR, 48);

extern NjsBasicQuadGC mad_space_ginja_surface_models_njs_basic_quad_gc_values[6];
extern NJS_POINT3 mad_space_ginja_surface_models_04_positions[8];
extern NJS_VECTOR mad_space_ginja_surface_models_04_normals[8];
extern NJS_MESHSET_GC24 mad_space_ginja_surface_models_model_02_mesh_sets[1];
extern NJS_MATERIAL mad_space_ginja_surface_models_04_materials[1];
extern NJS_MODEL mad_space_ginja_surface_models_model_02;

NJS_MATERIAL mad_space_ginja_surface_models_04_materials[1] = {
ASSET_mad_space_ginja_surface_models_04_materials
};

NjsBasicQuadGC mad_space_ginja_surface_models_njs_basic_quad_gc_values[6] = {
ASSET_mad_space_ginja_surface_models_njs_basic_quad_gc_values
};

NJS_MESHSET_GC24 mad_space_ginja_surface_models_model_02_mesh_sets[1] = {
#include "assets/stg44D/mad_space_ginja_surface_models_model_02_mesh_sets.inc"
    { mad_space_ginja_surface_models_model_02_mesh_sets_fields_0((Sint16 *)&mad_space_ginja_surface_models_njs_basic_quad_gc_values, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 mad_space_ginja_surface_models_04_positions[8] = {
ASSET_mad_space_ginja_surface_models_04_positions
};

NJS_VECTOR mad_space_ginja_surface_models_04_normals[8] = {
ASSET_mad_space_ginja_surface_models_04_normals
};

NJS_MODEL mad_space_ginja_surface_models_model_02 = {
#include "assets/stg44D/mad_space_ginja_surface_models_model_02.inc"
    mad_space_ginja_surface_models_model_02_fields_0(mad_space_ginja_surface_models_04_positions, mad_space_ginja_surface_models_04_normals, (NJS_MESHSET*)mad_space_ginja_surface_models_model_02_mesh_sets, mad_space_ginja_surface_models_04_materials)
};

NJS_OBJECT spring_player_platform_object_02 = {
#include "assets/stg44D/spring_player_platform_object_02.inc"
    spring_player_platform_object_02_fields_0(&mad_space_ginja_surface_models_model_02, 0, 0)
};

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

NJS_TEXLIST *mad_space_ginja_surface_models_texture_list_table[2] = {
#include "assets/stg44D/mad_space_ginja_surface_models_texture_list_table.inc"
    mad_space_ginja_surface_models_texture_list_table_fields_0(&spring_player_platform_texture_list),
};

SPRING_CLIP_DESCRIPTOR spring_player_platform_render_bindings = {
#include "assets/stg44D/spring_player_platform_word_values.inc"
    spring_player_platform_word_values_fields_0(&spring_player_platform_texture_list, NULL, &spring_player_platform_texture_list, NULL, &spring_player_platform_texture_list, NULL)
};

CCL_INFO spring_player_platform_collision_shapes[1] = {
ASSET_spring_player_platform_collision_shapes
};

f32 spring_player_platform_max_vertical_speed =
ASSET_spring_player_platform_max_vertical_speed
;

f32 spring_player_platform_vertical_acceleration_scale =
ASSET_spring_player_platform_vertical_acceleration_scale
;
