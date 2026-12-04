#include "assets/stg00D/triple_spring_models.inc"
#include "assets/stg13D/spring_head_and_suppo.inc"
#include "assets/stg13D/spring_head_display_l_display_lists.inc"
#include "assets/stg13D/triple_spring_head_texcoords.inc"
#include "assets/stg13D/spring_head_materials.inc"
#include "assets/stg13D/triple_spring_models.inc"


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

extern char basic_test_sikake_01_128_label_1[14];
extern char basic_test_sikake_02_128_label_1[14];
extern char basic_test_sikake_08_64_label_1[13];
extern char basic_test_sikake_15_64_label[13];
extern NJS_TEXNAME basic_test_triple_spring_models_texture_list_names[4];
extern NJS_TEXLIST basic_test_triple_spring_models_texture_list;
extern NJS_POINT3 basic_test_triple_spring_models_points_1[43];
extern NJS_VECTOR basic_test_triple_spring_models_vectors_1[43];
extern NJS_TEX triple_spring_head_texcoords[114];
extern GJS_ARRAY basic_test_triple_spring_models_geometry_model_1_vertex_arrays[4];
extern GJS_MATERIAL basic_test_triple_spring_models_geometry_materials_1[10];
extern GJS_MATERIAL basic_test_triple_spring_models_geometry_materials_2[1];
extern GJS_MATERIAL basic_test_triple_spring_models_geometry_materials_3[1];
extern Uint8 basic_test_triple_spring_models_geometry_meshes_1_1_display_list[192];
extern Uint8 basic_test_triple_spring_models_geometry_meshes_1_2_display_list[96];
extern Uint8 basic_test_triple_spring_models_geometry_meshes_1_3_display_list[64];
extern Uint8 basic_test_triple_spring_models_geometry_meshes_1_4_display_list[128];
extern GJS_MESHSET basic_test_triple_spring_models_geometry_meshes_1[4];
extern GJS_MODEL basic_test_triple_spring_models_geometry_model_1;
extern NJS_POINT3 basic_test_triple_spring_models_points_2[38];
extern NJS_VECTOR basic_test_triple_spring_models_vectors_2[38];
extern NJS_TEX basic_test_triple_spring_models_textures_2[80];
extern GJS_ARRAY basic_test_triple_spring_models_geometry_model_2_vertex_arrays[4];
extern GJS_MATERIAL basic_test_triple_spring_models_geometry_materials_4[10];
extern GJS_MATERIAL basic_test_triple_spring_models_geometry_materials_5[1];
extern GJS_MATERIAL basic_test_triple_spring_models_geometry_materials_6[1];
extern Uint8 basic_test_triple_spring_models_geometry_meshes_2_1_display_list[288];
extern Uint8 basic_test_triple_spring_models_geometry_meshes_2_2_display_list[96];
extern Uint8 basic_test_triple_spring_models_geometry_meshes_2_3_display_list[32];
extern GJS_MESHSET basic_test_triple_spring_models_geometry_meshes_2[3];
extern GJS_MODEL basic_test_triple_spring_models_geometry_model_2;

char basic_test_sikake_01_128_label_1[14] __attribute__((aligned(4))) = "sikake_01_128";

char basic_test_sikake_02_128_label_1[14] __attribute__((aligned(4))) = "sikake_02_128";

char basic_test_sikake_08_64_label_1[13] __attribute__((aligned(4))) = "sikake_08_64";

char basic_test_sikake_15_64_label[13] __attribute__((aligned(4))) = "sikake_15_64";

NJS_TEXNAME basic_test_triple_spring_models_texture_list_names[4] = {
#include "assets/stg00D/basic_test_triple_spring_models_texture_list_names.inc"
    { basic_test_triple_spring_models_texture_list_names_fields_0(basic_test_sikake_01_128_label_1) },
    { basic_test_triple_spring_models_texture_list_names_fields_1(basic_test_sikake_02_128_label_1) },
    { basic_test_triple_spring_models_texture_list_names_fields_2(basic_test_sikake_08_64_label_1) },
    { basic_test_triple_spring_models_texture_list_names_fields_3(basic_test_sikake_15_64_label) },
};

NJS_TEXLIST basic_test_triple_spring_models_texture_list = {
#include "assets/stg00D/basic_test_triple_spring_models_texture_list.inc"
    basic_test_triple_spring_models_texture_list_fields_0(basic_test_triple_spring_models_texture_list_names)
};

NJS_POINT3 basic_test_triple_spring_models_points_1[43] = {
ASSET_city_escape_sikake_08_geometry_vertex_arrays_1_1_components
};

NJS_VECTOR basic_test_triple_spring_models_vectors_1[43] = {
ASSET_city_escape_sikake_08_geometry_vertex_arrays_1_2_components
};

NJS_TEX triple_spring_head_texcoords[114] = {
ASSET_triple_spring_head_texcoords
};

GJS_ARRAY basic_test_triple_spring_models_geometry_model_1_vertex_arrays[4] = {
#include "assets/stg00D/basic/test_triple_spring_models_geometry_model_1_vertex_arrays.inc"
    test_triple_spring_models_geometry_model_1_vertex_arrays_fields_0(basic_test_triple_spring_models_points_1, basic_test_triple_spring_models_vectors_1, triple_spring_head_texcoords),
};

GJS_MATERIAL basic_test_triple_spring_models_geometry_materials_1[10] = {
ASSET_city_escape_sikake_08_geometry_meshes_1_1_materials
};

GJS_MATERIAL basic_test_triple_spring_models_geometry_materials_2[1] = {
ASSET_city_escape_sikake_08_geometry_meshes_1_2_materials
};

GJS_MATERIAL basic_test_triple_spring_models_geometry_materials_3[1] = {
ASSET_city_escape_sikake_08_geometry_meshes_1_4_materials
};

Uint8 basic_test_triple_spring_models_geometry_meshes_1_1_display_list[192] __attribute__((aligned(32))) = {
ASSET_city_escape_sikake_08_geometry_meshes_1_1_display_list
};

Uint8 basic_test_triple_spring_models_geometry_meshes_1_2_display_list[96] __attribute__((aligned(32))) = {
ASSET_city_escape_sikake_08_geometry_meshes_1_2_display_list
};

Uint8 basic_test_triple_spring_models_geometry_meshes_1_3_display_list[64] __attribute__((aligned(32))) = {
ASSET_city_escape_sikake_08_geometry_meshes_1_3_display_list
};

Uint8 basic_test_triple_spring_models_geometry_meshes_1_4_display_list[128] __attribute__((aligned(32))) = {
ASSET_city_escape_sikake_08_geometry_meshes_1_4_display_list
};

GJS_MESHSET basic_test_triple_spring_models_geometry_meshes_1[4] = {
#include "assets/stg00D/basic_test_triple_spring_models_geometry_meshes_1.inc"
    { basic_test_triple_spring_models_geometry_meshes_1_fields_0(basic_test_triple_spring_models_geometry_materials_1, basic_test_triple_spring_models_geometry_meshes_1_1_display_list) },
    { basic_test_triple_spring_models_geometry_meshes_1_fields_1(basic_test_triple_spring_models_geometry_materials_2, basic_test_triple_spring_models_geometry_meshes_1_2_display_list) },
    { basic_test_triple_spring_models_geometry_meshes_1_fields_2(NULL, basic_test_triple_spring_models_geometry_meshes_1_3_display_list) },
    { basic_test_triple_spring_models_geometry_meshes_1_fields_3(basic_test_triple_spring_models_geometry_materials_3, basic_test_triple_spring_models_geometry_meshes_1_4_display_list) },
};

GJS_MODEL basic_test_triple_spring_models_geometry_model_1 = {
#include "assets/stg00D/basic_test_triple_spring_models_geometry_model_1.inc"
    basic_test_triple_spring_models_geometry_model_1_fields_0(basic_test_triple_spring_models_geometry_model_1_vertex_arrays, NULL, basic_test_triple_spring_models_geometry_meshes_1, NULL)
};

NJS_POINT3 basic_test_triple_spring_models_points_2[38] = {
ASSET_city_escape_sikake_08_geometry_vertex_arrays_2_1_components
};

NJS_VECTOR basic_test_triple_spring_models_vectors_2[38] = {
ASSET_city_escape_sikake_08_geometry_vertex_arrays_2_2_components
};

NJS_TEX basic_test_triple_spring_models_textures_2[80] = {
ASSET_city_escape_sikake_08_geometry_vertex_arrays_2_3_components
};

GJS_ARRAY basic_test_triple_spring_models_geometry_model_2_vertex_arrays[4] = {
#include "assets/stg00D/basic/test_triple_spring_models_geometry_model_2_vertex_arrays.inc"
    test_triple_spring_models_geometry_model_2_vertex_arrays_fields_0(basic_test_triple_spring_models_points_2, basic_test_triple_spring_models_vectors_2, basic_test_triple_spring_models_textures_2),
};

GJS_MATERIAL basic_test_triple_spring_models_geometry_materials_4[10] = {
ASSET_city_escape_sikake_08_geometry_meshes_2_1_materials
};

GJS_MATERIAL basic_test_triple_spring_models_geometry_materials_5[1] = {
ASSET_city_escape_sikake_08_geometry_meshes_2_2_materials
};

GJS_MATERIAL basic_test_triple_spring_models_geometry_materials_6[1] = {
ASSET_city_escape_sikake_08_geometry_meshes_2_3_materials
};

Uint8 basic_test_triple_spring_models_geometry_meshes_2_1_display_list[288] __attribute__((aligned(32))) = {
ASSET_city_escape_sikake_08_geometry_meshes_2_1_display_list
};

Uint8 basic_test_triple_spring_models_geometry_meshes_2_2_display_list[96] __attribute__((aligned(32))) = {
ASSET_city_escape_sikake_08_geometry_meshes_2_2_display_list
};

Uint8 basic_test_triple_spring_models_geometry_meshes_2_3_display_list[32] __attribute__((aligned(32))) = {
ASSET_city_escape_sikake_08_geometry_meshes_2_3_display_list
};

GJS_MESHSET basic_test_triple_spring_models_geometry_meshes_2[3] = {
#include "assets/stg00D/basic_test_triple_spring_models_geometry_meshes_2.inc"
    { basic_test_triple_spring_models_geometry_meshes_2_fields_0(basic_test_triple_spring_models_geometry_materials_4, basic_test_triple_spring_models_geometry_meshes_2_1_display_list) },
    { basic_test_triple_spring_models_geometry_meshes_2_fields_1(basic_test_triple_spring_models_geometry_materials_5, basic_test_triple_spring_models_geometry_meshes_2_2_display_list) },
    { basic_test_triple_spring_models_geometry_meshes_2_fields_2(basic_test_triple_spring_models_geometry_materials_6, basic_test_triple_spring_models_geometry_meshes_2_3_display_list) },
};

GJS_MODEL basic_test_triple_spring_models_geometry_model_2 = {
#include "assets/stg00D/basic_test_triple_spring_models_geometry_model_2.inc"
    basic_test_triple_spring_models_geometry_model_2_fields_0(basic_test_triple_spring_models_geometry_model_2_vertex_arrays, NULL, basic_test_triple_spring_models_geometry_meshes_2, NULL)
};

#include <samt/sonic/c_colli/ccl_info.h>

extern NJS_TEXLIST basic_test_triple_spring_models_texture_list;
NJS_TEXLIST *basic_test_triple_spring_models_texture_lists[2] = {
#include "assets/stg00D/basic_test_triple_spring_models_texture_lists.inc"
    basic_test_triple_spring_models_texture_lists_fields_0(&basic_test_triple_spring_models_texture_list),
};

CCL_INFO basic_test_triple_spring_models_collision_shapes[1] = {
ASSET_basic_test_triple_spring_models_collision_shapes
};
f32 basic_test_update_triple_spring_float_quarter =
ASSET_basic_test_update_triple_spring_float_quarter
;
f32 basic_test_update_triple_spring_float_one =
ASSET_basic_test_update_triple_spring_float_one
;
f32 basic_test_triple_spring_velocity_damping =
ASSET_lbl_2_data_15D34
;

#include "assets/stg00D/dash_pad_models.inc"
#include "assets/stg13D/dash_pad_models.inc"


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
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[34];
    Uint32 end;
} CnkNormalStream34;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[10];
    Uint32 end;
} CnkNormalStream10;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckSize_CnkNormalStream34[(sizeof(CnkNormalStream34)==828)?1:-1];
typedef char CheckSize_CnkNormalStream10[(sizeof(CnkNormalStream10)==252)?1:-1];
extern char basic_test_sikake_02_128_label_2[14];
extern NJS_TEXNAME basic_test_dash_pad_models_texture_list_1_names[1];
extern NJS_TEXLIST basic_test_dash_pad_models_texture_list_1;
extern Sint16 basic_test_dash_pad_models_chunk_model_1_polygon_list[334];
extern CnkNormalStream34 basic_test_dash_pad_models_vertex_list_1;
extern NJS_CNK_MODEL basic_test_dash_pad_models_chunk_model_1;
extern char basic_test_sikake_06_64_label_1[13];
extern NJS_TEXNAME basic_test_dash_pad_models_texture_list_2_names[1];
extern NJS_TEXLIST basic_test_dash_pad_models_texture_list_2;
extern Sint16 basic_test_dash_pad_models_chunk_model_2_polygon_list[44];
extern CnkNormalStream10 basic_test_dash_pad_models_vertex_list_2;
extern NJS_CNK_MODEL basic_test_dash_pad_models_chunk_model_2;

char basic_test_sikake_02_128_label_2[14] __attribute__((aligned(4))) = "sikake_02_128";

NJS_TEXNAME basic_test_dash_pad_models_texture_list_1_names[1] = {
#include "assets/stg00D/basic_test_dash_pad_models_texture_list_1_names.inc"
    { basic_test_dash_pad_models_texture_list_1_names_fields_0(basic_test_sikake_02_128_label_2) },
};

NJS_TEXLIST basic_test_dash_pad_models_texture_list_1 = {
#include "assets/stg00D/basic_test_dash_pad_models_texture_list_1.inc"
    basic_test_dash_pad_models_texture_list_1_fields_0(basic_test_dash_pad_models_texture_list_1_names)
};

Sint16 basic_test_dash_pad_models_chunk_model_1_polygon_list[334] = {
ASSET_city_escape_sikake_06_models_polygons_1
};

CnkNormalStream34 basic_test_dash_pad_models_vertex_list_1 = {
ASSET_city_escape_sikake_06_models_vertices_1
};

NJS_CNK_MODEL basic_test_dash_pad_models_chunk_model_1 = {
#include "assets/stg00D/basic_test_dash_pad_models_chunk_model_1.inc"
    basic_test_dash_pad_models_chunk_model_1_fields_0((Sint32*)&basic_test_dash_pad_models_vertex_list_1, basic_test_dash_pad_models_chunk_model_1_polygon_list)
};

char basic_test_sikake_06_64_label_1[13] __attribute__((aligned(4))) = "sikake_06_64";

NJS_TEXNAME basic_test_dash_pad_models_texture_list_2_names[1] = {
#include "assets/stg00D/basic_test_dash_pad_models_texture_list_2_names.inc"
    { basic_test_dash_pad_models_texture_list_2_names_fields_0(basic_test_sikake_06_64_label_1) },
};

NJS_TEXLIST basic_test_dash_pad_models_texture_list_2 = {
#include "assets/stg00D/basic_test_dash_pad_models_texture_list_2.inc"
    basic_test_dash_pad_models_texture_list_2_fields_0(basic_test_dash_pad_models_texture_list_2_names)
};

Sint16 basic_test_dash_pad_models_chunk_model_2_polygon_list[44] = {
ASSET_city_escape_sikake_06_models_polygons_2
};

CnkNormalStream10 basic_test_dash_pad_models_vertex_list_2 = {
ASSET_city_escape_sikake_06_models_vertices_2
};

NJS_CNK_MODEL basic_test_dash_pad_models_chunk_model_2 = {
#include "assets/stg00D/basic_test_dash_pad_models_chunk_model_2.inc"
    basic_test_dash_pad_models_chunk_model_2_fields_0((Sint32*)&basic_test_dash_pad_models_vertex_list_2, basic_test_dash_pad_models_chunk_model_2_polygon_list)
};

#include <samt/sonic/uvcng.h>

typedef struct {
    s16 stripCount;
    s16 stride;
    s16 polygonOffset;
    s16 uvCount;
    NJS_TEX deltas[10];
} UVPadProgram;
size_assert(UVPadProgram, 0x30);

UVPadProgram basic_test_dash_pad_models_uvpad_program_records = {
ASSET_basic_test_dash_pad_models_uvpad_program_records
};

UVCHANGEINFO basic_test_dash_pad_models_uv_program = {
#include "assets/stg00D/basic_test_dash_pad_models_uv_program.inc"
    basic_test_dash_pad_models_uv_program_fields_0(NULL, (s16 *)&basic_test_dash_pad_models_uvpad_program_records, NULL, NULL, NULL)
};

#include <common/model_render_info.h>

ModelRenderInfo basic_test_dash_pad_models_model_render_info = {
#include "assets/stg00D/basic_test_dash_pad_models_model_render_info.inc"
    basic_test_dash_pad_models_model_render_info_fields_0(&basic_test_dash_pad_models_texture_list_1, NULL)
};

#include <samt/sonic/c_colli/ccl_info.h>

CCL_INFO basic_test_dash_pad_models_collision_shapes[1] = {
ASSET_basic_test_dash_pad_models_collision_shapes
};
