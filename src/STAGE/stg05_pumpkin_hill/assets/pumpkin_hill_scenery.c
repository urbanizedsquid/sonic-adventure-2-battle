#include "assets/stg05D/pumpkin_hill_scenery.inc"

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
#include "OBJECT/ef_crash3D.h"
#include "samt/ninja/njtexture.h"

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX111(v0,v1,v2) v0,v1,v2

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[62];
    Uint32 end;
} CnkDiffuseStream62;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[24];
    Uint32 end;
} CnkDiffuseStream24;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[13];
    Uint32 end;
} CnkDiffuseStream13;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[14];
    Uint32 end;
} CnkNormalStream14;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[8];
    Uint32 end;
} CnkNormalStream8;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[47];
    Uint32 end;
} CnkNormalStream47;



char pumpkin_hill_miu32_mo003_label_1[12] __attribute__((aligned(4))) = "miu32_mo003";

char pumpkin_hill_miu64_loco004_label_1[14] __attribute__((aligned(4))) = "miu64_loco004";

char pumpkin_hill_miu64_mo004_label_1[12] __attribute__((aligned(4))) = "miu64_mo004";

char pumpkin_hill_miu64_mo014_label_1[12] __attribute__((aligned(4))) = "miu64_mo014";

char pumpkin_hill_pum32_1_label_2[8] __attribute__((aligned(4))) = "pum32_1";

NJS_TEXNAME pumpkin_hill_pumpkin_hill_scenery_texture_list_1_names[5] = {
#include "assets/stg05D/pumpkin_hill_pumpkin_hill_scenery_texture_list_1_names.inc"
    { pumpkin_hill_pumpkin_hill_scenery_texture_list_1_names_fields_0(pumpkin_hill_miu32_mo003_label_1) },
    { pumpkin_hill_pumpkin_hill_scenery_texture_list_1_names_fields_1(pumpkin_hill_miu64_loco004_label_1) },
    { pumpkin_hill_pumpkin_hill_scenery_texture_list_1_names_fields_2(pumpkin_hill_miu64_mo004_label_1) },
    { pumpkin_hill_pumpkin_hill_scenery_texture_list_1_names_fields_3(pumpkin_hill_miu64_mo014_label_1) },
    { pumpkin_hill_pumpkin_hill_scenery_texture_list_1_names_fields_4(pumpkin_hill_pum32_1_label_2) },
};

NJS_TEXLIST pumpkin_hill_pumpkin_hill_scenery_texture_list_1 = {
#include "assets/stg05D/pumpkin_hill_pumpkin_hill_scenery_texture_list_1.inc"
    pumpkin_hill_pumpkin_hill_scenery_texture_list_1_fields_0(pumpkin_hill_pumpkin_hill_scenery_texture_list_1_names)
};

Sint16 pumpkin_hill_pumpkin_hill_scenery_chunk_model_1_polygon_list[324] = {
ASSET_pumpkin_hill_pumpkin_hill_scenery_chunk_model_1_polygon_list
};

CnkDiffuseStream62 pumpkin_hill_pumpkin_hill_scenery_vertex_list_1 = {
ASSET_pumpkin_hill_pumpkin_hill_scenery_vertex_list_1
};

NJS_CNK_MODEL pumpkin_hill_pumpkin_hill_scenery_chunk_model_1 = {
#include "assets/stg05D/pumpkin_hill_pumpkin_hill_scenery_chunk_model_1.inc"
    pumpkin_hill_pumpkin_hill_scenery_chunk_model_1_fields_0((Sint32*)&pumpkin_hill_pumpkin_hill_scenery_vertex_list_1, pumpkin_hill_pumpkin_hill_scenery_chunk_model_1_polygon_list)
};

NJS_TEXNAME pumpkin_hill_pumpkin_hill_scenery_texture_list_2_names[2] = {
#include "assets/stg05D/pumpkin_hill_pumpkin_hill_scenery_texture_list_2_names.inc"
    { pumpkin_hill_pumpkin_hill_scenery_texture_list_2_names_fields_0(pumpkin_hill_miu64_loco004_label_1) },
    { pumpkin_hill_pumpkin_hill_scenery_texture_list_2_names_fields_1(pumpkin_hill_pum32_1_label_2) },
};

NJS_TEXLIST pumpkin_hill_pumpkin_hill_scenery_texture_list_2 = {
#include "assets/stg05D/pumpkin_hill_pumpkin_hill_scenery_texture_list_2.inc"
    pumpkin_hill_pumpkin_hill_scenery_texture_list_2_fields_0(pumpkin_hill_pumpkin_hill_scenery_texture_list_2_names)
};

Sint16 pumpkin_hill_pumpkin_hill_scenery_chunk_model_2_polygon_list[98] = {
ASSET_pumpkin_hill_pumpkin_hill_scenery_chunk_model_2_polygon_list
};

CnkDiffuseStream24 pumpkin_hill_pumpkin_hill_scenery_vertex_list_2 = {
ASSET_pumpkin_hill_pumpkin_hill_scenery_vertex_list_2
};

NJS_CNK_MODEL pumpkin_hill_pumpkin_hill_scenery_chunk_model_2 = {
#include "assets/stg05D/pumpkin_hill_pumpkin_hill_scenery_chunk_model_2.inc"
    pumpkin_hill_pumpkin_hill_scenery_chunk_model_2_fields_0((Sint32*)&pumpkin_hill_pumpkin_hill_scenery_vertex_list_2, pumpkin_hill_pumpkin_hill_scenery_chunk_model_2_polygon_list)
};

NJS_TEXNAME pumpkin_hill_pumpkin_hill_scenery_texture_list_3_names[4] = {
#include "assets/stg05D/pumpkin_hill_pumpkin_hill_scenery_texture_list_3_names.inc"
    { pumpkin_hill_pumpkin_hill_scenery_texture_list_3_names_fields_0(pumpkin_hill_miu64_loco004_label_1) },
    { pumpkin_hill_pumpkin_hill_scenery_texture_list_3_names_fields_1(pumpkin_hill_miu64_mo004_label_1) },
    { pumpkin_hill_pumpkin_hill_scenery_texture_list_3_names_fields_2(pumpkin_hill_miu64_mo014_label_1) },
    { pumpkin_hill_pumpkin_hill_scenery_texture_list_3_names_fields_3(pumpkin_hill_pum32_1_label_2) },
};

NJS_TEXLIST pumpkin_hill_pumpkin_hill_scenery_texture_list_3 = {
#include "assets/stg05D/pumpkin_hill_pumpkin_hill_scenery_texture_list_3.inc"
    pumpkin_hill_pumpkin_hill_scenery_texture_list_3_fields_0(pumpkin_hill_pumpkin_hill_scenery_texture_list_3_names)
};

Sint16 pumpkin_hill_pumpkin_hill_scenery_chunk_model_3_polygon_list[78] = {
ASSET_pumpkin_hill_pumpkin_hill_scenery_chunk_model_3_polygon_list
};

CnkDiffuseStream13 pumpkin_hill_pumpkin_hill_scenery_vertex_list_3 = {
ASSET_pumpkin_hill_pumpkin_hill_scenery_vertex_list_3
};

NJS_CNK_MODEL pumpkin_hill_pumpkin_hill_scenery_chunk_model_3 = {
#include "assets/stg05D/pumpkin_hill_pumpkin_hill_scenery_chunk_model_3.inc"
    pumpkin_hill_pumpkin_hill_scenery_chunk_model_3_fields_0((Sint32*)&pumpkin_hill_pumpkin_hill_scenery_vertex_list_3, pumpkin_hill_pumpkin_hill_scenery_chunk_model_3_polygon_list)
};

NJS_TEXLIST *pumpkin_hill_pumpkin_hill_scenery_texture_lists_1[4] = {
#include "assets/stg05D/pumpkin_hill_pumpkin_hill_scenery_texture_lists_1.inc"
    pumpkin_hill_pumpkin_hill_scenery_texture_lists_1_fields_0(&pumpkin_hill_pumpkin_hill_scenery_texture_list_1, &pumpkin_hill_pumpkin_hill_scenery_texture_list_2, &pumpkin_hill_pumpkin_hill_scenery_texture_list_3),
};

CCL_INFO pumpkin_hill_pumpkin_hill_scenery_collision_shapes_1[1] = {
ASSET_pumpkin_hill_pumpkin_hill_scenery_collision_shapes_1
};

ExplosionPiece_t pumpkin_hill_pumpkin_hill_scenery_explosion_pieces[6] = {
#include "assets/stg05D/pumpkin_hill_pumpkin_hill_scenery_explosion_pieces.inc"
pumpkin_hill_pumpkin_hill_scenery_explosion_pieces_fields_0(&pumpkin_hill_pumpkin_hill_scenery_texture_list_2, &pumpkin_hill_pumpkin_hill_scenery_chunk_model_2, &pumpkin_hill_pumpkin_hill_scenery_texture_list_3, &pumpkin_hill_pumpkin_hill_scenery_chunk_model_3, &pumpkin_hill_pumpkin_hill_scenery_texture_list_3, &pumpkin_hill_pumpkin_hill_scenery_chunk_model_3, &pumpkin_hill_pumpkin_hill_scenery_texture_list_3, &pumpkin_hill_pumpkin_hill_scenery_chunk_model_3, &pumpkin_hill_pumpkin_hill_scenery_texture_list_3, &pumpkin_hill_pumpkin_hill_scenery_chunk_model_3, &pumpkin_hill_pumpkin_hill_scenery_texture_list_3, &pumpkin_hill_pumpkin_hill_scenery_chunk_model_3)
};

char pumpkin_hill_miu64_loco002_label_1[14] __attribute__((aligned(8))) = "miu64_loco002";

char pumpkin_hill_miu64_mo001_label_1[12] __attribute__((aligned(4))) = "miu64_mo001";

char pumpkin_hill_miu64_mo002_label_1[12] __attribute__((aligned(4))) = "miu64_mo002";

char pumpkin_hill_miu64_mo003_label_1[12] __attribute__((aligned(4))) = "miu64_mo003";

NJS_TEXNAME pumpkin_hill_pumpkin_hill_scenery_texture_list_4_names[4] = {
#include "assets/stg05D/pumpkin_hill_pumpkin_hill_scenery_texture_list_4_names.inc"
    { pumpkin_hill_pumpkin_hill_scenery_texture_list_4_names_fields_0(pumpkin_hill_miu64_loco002_label_1) },
    { pumpkin_hill_pumpkin_hill_scenery_texture_list_4_names_fields_1(pumpkin_hill_miu64_mo001_label_1) },
    { pumpkin_hill_pumpkin_hill_scenery_texture_list_4_names_fields_2(pumpkin_hill_miu64_mo002_label_1) },
    { pumpkin_hill_pumpkin_hill_scenery_texture_list_4_names_fields_3(pumpkin_hill_miu64_mo003_label_1) },
};

NJS_TEXLIST pumpkin_hill_pumpkin_hill_scenery_texture_list_4 = {
#include "assets/stg05D/pumpkin_hill_pumpkin_hill_scenery_texture_list_4.inc"
    pumpkin_hill_pumpkin_hill_scenery_texture_list_4_fields_0(pumpkin_hill_pumpkin_hill_scenery_texture_list_4_names)
};

Sint16 pumpkin_hill_pumpkin_hill_scenery_chunk_object_1_model_polygon_list[88] = {
ASSET_pumpkin_hill_pumpkin_hill_scenery_chunk_object_1_model_polygon_list
};

CnkNormalStream14 pumpkin_hill_pumpkin_hill_scenery_vertex_list_4 = {
ASSET_pumpkin_hill_pumpkin_hill_scenery_vertex_list_4
};

NJS_CNK_MODEL pumpkin_hill_pumpkin_hill_scenery_chunk_object_1_model = {
#include "assets/stg05D/pumpkin_hill_pumpkin_hill_scenery_chunk_object_1_model.inc"
    pumpkin_hill_pumpkin_hill_scenery_chunk_object_1_model_fields_0((Sint32*)&pumpkin_hill_pumpkin_hill_scenery_vertex_list_4, pumpkin_hill_pumpkin_hill_scenery_chunk_object_1_model_polygon_list)
};

NJS_CNK_OBJECT pumpkin_hill_pumpkin_hill_scenery_chunk_object_1 = {
#include "assets/stg05D/pumpkin_hill_pumpkin_hill_scenery_chunk_object_1.inc"
    pumpkin_hill_pumpkin_hill_scenery_chunk_object_1_fields_0(&pumpkin_hill_pumpkin_hill_scenery_chunk_object_1_model, NULL, NULL)
};

Sint16 pumpkin_hill_pumpkin_hill_scenery_chunk_object_2_model_polygon_list[84] = {
ASSET_pumpkin_hill_pumpkin_hill_scenery_chunk_object_2_model_polygon_list
};

CnkNormalStream8 pumpkin_hill_pumpkin_hill_scenery_vertex_list_5 = {
ASSET_pumpkin_hill_pumpkin_hill_scenery_vertex_list_5
};

NJS_CNK_MODEL pumpkin_hill_pumpkin_hill_scenery_chunk_object_2_model = {
#include "assets/stg05D/pumpkin_hill_pumpkin_hill_scenery_chunk_object_2_model.inc"
    pumpkin_hill_pumpkin_hill_scenery_chunk_object_2_model_fields_0((Sint32*)&pumpkin_hill_pumpkin_hill_scenery_vertex_list_5, pumpkin_hill_pumpkin_hill_scenery_chunk_object_2_model_polygon_list)
};

NJS_CNK_OBJECT pumpkin_hill_pumpkin_hill_scenery_chunk_object_2 = {
#include "assets/stg05D/pumpkin_hill_pumpkin_hill_scenery_chunk_object_2.inc"
    pumpkin_hill_pumpkin_hill_scenery_chunk_object_2_fields_0(&pumpkin_hill_pumpkin_hill_scenery_chunk_object_2_model, NULL, &pumpkin_hill_pumpkin_hill_scenery_chunk_object_1)
};

Sint16 pumpkin_hill_pumpkin_hill_scenery_chunk_object_3_model_polygon_list[520] = {
ASSET_pumpkin_hill_pumpkin_hill_scenery_chunk_object_3_model_polygon_list
};

CnkNormalStream47 pumpkin_hill_pumpkin_hill_scenery_vertex_list_6 = {
ASSET_pumpkin_hill_pumpkin_hill_scenery_vertex_list_6
};

NJS_CNK_MODEL pumpkin_hill_pumpkin_hill_scenery_chunk_object_3_model = {
#include "assets/stg05D/pumpkin_hill_pumpkin_hill_scenery_chunk_object_3_model.inc"
    pumpkin_hill_pumpkin_hill_scenery_chunk_object_3_model_fields_0((Sint32*)&pumpkin_hill_pumpkin_hill_scenery_vertex_list_6, pumpkin_hill_pumpkin_hill_scenery_chunk_object_3_model_polygon_list)
};

NJS_CNK_OBJECT pumpkin_hill_pumpkin_hill_scenery_chunk_object_3 = {
#include "assets/stg05D/pumpkin_hill_pumpkin_hill_scenery_chunk_object_3.inc"
    pumpkin_hill_pumpkin_hill_scenery_chunk_object_3_fields_0(&pumpkin_hill_pumpkin_hill_scenery_chunk_object_3_model, &pumpkin_hill_pumpkin_hill_scenery_chunk_object_2, NULL)
};

char pumpkin_hill_flame01_label_1[8] __attribute__((aligned(4))) = "flame01";

char pumpkin_hill_flame02_label_1[8] __attribute__((aligned(4))) = "flame02";

char pumpkin_hill_flame03_label_1[8] __attribute__((aligned(4))) = "flame03";

char pumpkin_hill_flame04_label_1[8] __attribute__((aligned(4))) = "flame04";

char pumpkin_hill_flame05_label_1[8] __attribute__((aligned(4))) = "flame05";

char pumpkin_hill_flame06_label_1[8] __attribute__((aligned(4))) = "flame06";

char pumpkin_hill_flame07_label_1[8] __attribute__((aligned(4))) = "flame07";

char pumpkin_hill_flame08_label_1[8] __attribute__((aligned(4))) = "flame08";

char pumpkin_hill_flame09_label_1[8] __attribute__((aligned(4))) = "flame09";

char pumpkin_hill_flame10_label_1[8] __attribute__((aligned(4))) = "flame10";

NJS_TEXNAME pumpkin_hill_pumpkin_hill_scenery_texture_list_5_names[10] = {
#include "assets/stg05D/pumpkin_hill_pumpkin_hill_scenery_texture_list_5_names.inc"
    { pumpkin_hill_pumpkin_hill_scenery_texture_list_5_names_fields_0(pumpkin_hill_flame01_label_1) },
    { pumpkin_hill_pumpkin_hill_scenery_texture_list_5_names_fields_1(pumpkin_hill_flame02_label_1) },
    { pumpkin_hill_pumpkin_hill_scenery_texture_list_5_names_fields_2(pumpkin_hill_flame03_label_1) },
    { pumpkin_hill_pumpkin_hill_scenery_texture_list_5_names_fields_3(pumpkin_hill_flame04_label_1) },
    { pumpkin_hill_pumpkin_hill_scenery_texture_list_5_names_fields_4(pumpkin_hill_flame05_label_1) },
    { pumpkin_hill_pumpkin_hill_scenery_texture_list_5_names_fields_5(pumpkin_hill_flame06_label_1) },
    { pumpkin_hill_pumpkin_hill_scenery_texture_list_5_names_fields_6(pumpkin_hill_flame07_label_1) },
    { pumpkin_hill_pumpkin_hill_scenery_texture_list_5_names_fields_7(pumpkin_hill_flame08_label_1) },
    { pumpkin_hill_pumpkin_hill_scenery_texture_list_5_names_fields_8(pumpkin_hill_flame09_label_1) },
    { pumpkin_hill_pumpkin_hill_scenery_texture_list_5_names_fields_9(pumpkin_hill_flame10_label_1) },
};

NJS_TEXLIST pumpkin_hill_pumpkin_hill_scenery_texture_list_5 = {
#include "assets/stg05D/pumpkin_hill_pumpkin_hill_scenery_texture_list_5.inc"
    pumpkin_hill_pumpkin_hill_scenery_texture_list_5_fields_0(pumpkin_hill_pumpkin_hill_scenery_texture_list_5_names)
};

f32 pumpkin_hill_jizoo_fire_exec_float_half =
ASSET_pumpkin_hill_jizoo_fire_exec_float_half
;

f32 pumpkin_hill_jizoo_fire_emitter_growth_step =
ASSET_lbl_5_data_31774
;

NJS_TEXLIST *pumpkin_hill_pumpkin_hill_scenery_texture_lists_2[3] = {
#include "assets/stg05D/pumpkin_hill_pumpkin_hill_scenery_texture_lists_2.inc"
    pumpkin_hill_pumpkin_hill_scenery_texture_lists_2_fields_0(&pumpkin_hill_pumpkin_hill_scenery_texture_list_4, &pumpkin_hill_pumpkin_hill_scenery_texture_list_5),
};

CCL_INFO pumpkin_hill_pumpkin_hill_scenery_collision_shapes_2[2] = {
ASSET_pumpkin_hill_pumpkin_hill_scenery_collision_shapes_2
};

NJS_VECTOR pumpkin_hill_pumpkin_hill_scenery_vectors_1 = {
ASSET_pumpkin_hill_pumpkin_hill_scenery_vectors_1
};

NJS_VECTOR pumpkin_hill_pumpkin_hill_scenery_vectors_2 = {
ASSET_pumpkin_hill_pumpkin_hill_scenery_vectors_2
};

f32 pumpkin_hill_jizoo_fire_particle_base_size =
ASSET_lbl_5_data_317FC
;

f32 pumpkin_hill_jizoo_fire_particle_size_range =
ASSET_lbl_5_data_31800
;

f32 pumpkin_hill_jizoo_fire_particle_velocity_spread =
ASSET_lbl_5_data_31804
;

f32 pumpkin_hill_create_jizoo_fire_particle_float_three =
ASSET_pumpkin_hill_create_jizoo_fire_particle_float_three
;

f32 pumpkin_hill_jizoo_fire_vertical_scale_increment =
ASSET_lbl_5_data_3180C
;

CCL_INFO pumpkin_hill_pumpkin_hill_scenery_collision_shapes_3[2] = {
ASSET_pumpkin_hill_pumpkin_hill_scenery_collision_shapes_3
};

char pumpkin_hill_jizoo_fire_exec_text[14] __attribute__((aligned(4))) = "JizooFireExec";

char pumpkin_hill_miu128_mo001_label_1[13] __attribute__((aligned(4))) = "miu128_mo001";

char pumpkin_hill_miu64_mo012_label_1[12] __attribute__((aligned(4))) = "miu64_mo012";

char pumpkin_hill_pum128_7_label_2[9] __attribute__((aligned(4))) = "pum128_7";

NJS_TEXNAME pumpkin_hill_pumpkin_hill_scenery_texture_list_6_names[3] = {
#include "assets/stg05D/pumpkin_hill_pumpkin_hill_scenery_texture_list_6_names.inc"
    { pumpkin_hill_pumpkin_hill_scenery_texture_list_6_names_fields_0(pumpkin_hill_miu128_mo001_label_1) },
    { pumpkin_hill_pumpkin_hill_scenery_texture_list_6_names_fields_1(pumpkin_hill_miu64_mo012_label_1) },
    { pumpkin_hill_pumpkin_hill_scenery_texture_list_6_names_fields_2(pumpkin_hill_pum128_7_label_2) },
};

NJS_TEXLIST pumpkin_hill_pumpkin_hill_scenery_texture_list_6 = {
#include "assets/stg05D/pumpkin_hill_pumpkin_hill_scenery_texture_list_6.inc"
    pumpkin_hill_pumpkin_hill_scenery_texture_list_6_fields_0(pumpkin_hill_pumpkin_hill_scenery_texture_list_6_names)
};

NJS_POINT3 pumpkin_hill_pumpkin_hill_scenery_points_1[25] = {
ASSET_pumpkin_hill_pumpkin_hill_scenery_points_1
};

Uint32 pumpkin_hill_pumpkin_hill_scenery_geometry_object_1_model_vertex_arrays_2_components[25] = {
ASSET_pumpkin_hill_pumpkin_hill_scenery_geometry_object_1_model_vertex_arrays_2_components
};

NJS_TEX pumpkin_hill_pumpkin_hill_scenery_textures_1[63] = {
ASSET_pumpkin_hill_pumpkin_hill_scenery_textures_1
};

GJS_ARRAY pumpkin_hill_pumpkin_hill_scenery_geometry_object_1_model_vertex_arrays[4] = {
#include "assets/stg05D/pumpkin_hill/pumpkin_hill_scenery_geometry_object_1_model_vertex_arrays.inc"
    pumpkin_hill_scenery_geometry_object_1_model_vertex_arrays_fields_0(pumpkin_hill_pumpkin_hill_scenery_points_1, pumpkin_hill_pumpkin_hill_scenery_geometry_object_1_model_vertex_arrays_2_components, pumpkin_hill_pumpkin_hill_scenery_textures_1),
};

GJS_MATERIAL pumpkin_hill_pumpkin_hill_scenery_geometry_materials_1[10] = {
ASSET_pumpkin_hill_pumpkin_hill_scenery_geometry_materials_1
};

GJS_MATERIAL pumpkin_hill_pumpkin_hill_scenery_geometry_materials_2[1] = {
ASSET_pumpkin_hill_pumpkin_hill_scenery_geometry_materials_2
};

GJS_MATERIAL pumpkin_hill_pumpkin_hill_scenery_geometry_materials_3[1] = {
ASSET_pumpkin_hill_pumpkin_hill_scenery_geometry_materials_3
};

GJS_MATERIAL pumpkin_hill_pumpkin_hill_scenery_geometry_materials_4[1] = {
ASSET_pumpkin_hill_pumpkin_hill_scenery_geometry_materials_4
};

Uint8 pumpkin_hill_pumpkin_hill_scenery_geometry_meshes_1_1_display_list[160] __attribute__((aligned(32))) = {
ASSET_pumpkin_hill_pumpkin_hill_scenery_geometry_meshes_1_1_display_list
};

Uint8 pumpkin_hill_pumpkin_hill_scenery_geometry_meshes_1_2_display_list[96] __attribute__((aligned(32))) = {
ASSET_pumpkin_hill_pumpkin_hill_scenery_geometry_meshes_1_2_display_list
};

Uint8 pumpkin_hill_pumpkin_hill_scenery_geometry_meshes_1_3_display_list[32] __attribute__((aligned(32))) = {
ASSET_pumpkin_hill_pumpkin_hill_scenery_geometry_meshes_1_3_display_list
};

Uint8 pumpkin_hill_pumpkin_hill_scenery_geometry_meshes_1_4_display_list[32] __attribute__((aligned(32))) = {
ASSET_pumpkin_hill_pumpkin_hill_scenery_geometry_meshes_1_4_display_list
};

GJS_MESHSET pumpkin_hill_pumpkin_hill_scenery_geometry_meshes_1[4] = {
#include "assets/stg05D/pumpkin_hill_pumpkin_hill_scenery_geometry_meshes_1.inc"
    { pumpkin_hill_pumpkin_hill_scenery_geometry_meshes_1_fields_0(pumpkin_hill_pumpkin_hill_scenery_geometry_materials_1, pumpkin_hill_pumpkin_hill_scenery_geometry_meshes_1_1_display_list) },
    { pumpkin_hill_pumpkin_hill_scenery_geometry_meshes_1_fields_1(pumpkin_hill_pumpkin_hill_scenery_geometry_materials_2, pumpkin_hill_pumpkin_hill_scenery_geometry_meshes_1_2_display_list) },
    { pumpkin_hill_pumpkin_hill_scenery_geometry_meshes_1_fields_2(pumpkin_hill_pumpkin_hill_scenery_geometry_materials_3, pumpkin_hill_pumpkin_hill_scenery_geometry_meshes_1_3_display_list) },
    { pumpkin_hill_pumpkin_hill_scenery_geometry_meshes_1_fields_3(pumpkin_hill_pumpkin_hill_scenery_geometry_materials_4, pumpkin_hill_pumpkin_hill_scenery_geometry_meshes_1_4_display_list) },
};

GJS_MODEL pumpkin_hill_pumpkin_hill_scenery_geometry_object_1_model = {
#include "assets/stg05D/pumpkin_hill_pumpkin_hill_scenery_geometry_object_1_model.inc"
    pumpkin_hill_pumpkin_hill_scenery_geometry_object_1_model_fields_0(pumpkin_hill_pumpkin_hill_scenery_geometry_object_1_model_vertex_arrays, NULL, pumpkin_hill_pumpkin_hill_scenery_geometry_meshes_1, NULL)
};

GJS_OBJECT pumpkin_hill_pumpkin_hill_scenery_geometry_object_1 = {
#include "assets/stg05D/pumpkin_hill_pumpkin_hill_scenery_geometry_object_1.inc"
    pumpkin_hill_pumpkin_hill_scenery_geometry_object_1_fields_0(&pumpkin_hill_pumpkin_hill_scenery_geometry_object_1_model, NULL, NULL)
};

NJS_POINT3 pumpkin_hill_pumpkin_hill_scenery_points_2[25] = {
ASSET_pumpkin_hill_pumpkin_hill_scenery_points_2
};

Uint32 pumpkin_hill_pumpkin_hill_scenery_geometry_model_2_vertex_arrays_2_components[25] = {
ASSET_pumpkin_hill_pumpkin_hill_scenery_geometry_model_2_vertex_arrays_2_components
};

NJS_TEX pumpkin_hill_pumpkin_hill_scenery_textures_2[46] = {
ASSET_pumpkin_hill_pumpkin_hill_scenery_textures_2
};

GJS_ARRAY pumpkin_hill_pumpkin_hill_scenery_geometry_model_2_vertex_arrays[4] = {
#include "assets/stg05D/pumpkin/hill_pumpkin_hill_scenery_geometry_model_2_vertex_arrays.inc"
    hill_pumpkin_hill_scenery_geometry_model_2_vertex_arrays_fields_0(pumpkin_hill_pumpkin_hill_scenery_points_2, pumpkin_hill_pumpkin_hill_scenery_geometry_model_2_vertex_arrays_2_components, pumpkin_hill_pumpkin_hill_scenery_textures_2),
};

GJS_MATERIAL pumpkin_hill_pumpkin_hill_scenery_geometry_materials_5[10] = {
ASSET_pumpkin_hill_pumpkin_hill_scenery_geometry_materials_5
};

Uint8 pumpkin_hill_pumpkin_hill_scenery_geometry_meshes_2_1_display_list[160] __attribute__((aligned(32))) = {
ASSET_pumpkin_hill_pumpkin_hill_scenery_geometry_meshes_2_1_display_list
};

GJS_MESHSET pumpkin_hill_pumpkin_hill_scenery_geometry_meshes_2[1] = {
#include "assets/stg05D/pumpkin_hill_pumpkin_hill_scenery_geometry_meshes_2.inc"
    { pumpkin_hill_pumpkin_hill_scenery_geometry_meshes_2_fields_0(pumpkin_hill_pumpkin_hill_scenery_geometry_materials_5, pumpkin_hill_pumpkin_hill_scenery_geometry_meshes_2_1_display_list) },
};

GJS_MODEL pumpkin_hill_pumpkin_hill_scenery_geometry_model_2 = {
#include "assets/stg05D/pumpkin_hill_pumpkin_hill_scenery_geometry_model_2.inc"
    pumpkin_hill_pumpkin_hill_scenery_geometry_model_2_fields_0(pumpkin_hill_pumpkin_hill_scenery_geometry_model_2_vertex_arrays, NULL, pumpkin_hill_pumpkin_hill_scenery_geometry_meshes_2, NULL)
};

NJS_TEXNAME pumpkin_hill_pumpkin_hill_scenery_texture_list_7_names[3] = {
#include "assets/stg05D/pumpkin_hill_pumpkin_hill_scenery_texture_list_7_names.inc"
    { pumpkin_hill_pumpkin_hill_scenery_texture_list_7_names_fields_0(pumpkin_hill_miu128_mo001_label_1) },
    { pumpkin_hill_pumpkin_hill_scenery_texture_list_7_names_fields_1(pumpkin_hill_miu64_mo012_label_1) },
    { pumpkin_hill_pumpkin_hill_scenery_texture_list_7_names_fields_2(pumpkin_hill_pum128_7_label_2) },
};

NJS_TEXLIST pumpkin_hill_pumpkin_hill_scenery_texture_list_7 = {
#include "assets/stg05D/pumpkin_hill_pumpkin_hill_scenery_texture_list_7.inc"
    pumpkin_hill_pumpkin_hill_scenery_texture_list_7_fields_0(pumpkin_hill_pumpkin_hill_scenery_texture_list_7_names)
};

NJS_POINT3 pumpkin_hill_pumpkin_hill_scenery_points_3[25] = {
ASSET_pumpkin_hill_pumpkin_hill_scenery_points_3
};

Uint32 pumpkin_hill_pumpkin_hill_scenery_geometry_object_2_model_vertex_arrays_2_components[25] = {
ASSET_pumpkin_hill_pumpkin_hill_scenery_geometry_object_2_model_vertex_arrays_2_components
};

NJS_TEX pumpkin_hill_pumpkin_hill_scenery_textures_3[63] = {
ASSET_pumpkin_hill_pumpkin_hill_scenery_textures_3
};

GJS_ARRAY pumpkin_hill_pumpkin_hill_scenery_geometry_object_2_model_vertex_arrays[4] = {
#include "assets/stg05D/pumpkin_hill_pumpkin/hill_scenery_geometry_object_2_model_vertex_arrays.inc"
    hill_scenery_geometry_object_2_model_vertex_arrays_fields_0(pumpkin_hill_pumpkin_hill_scenery_points_3, pumpkin_hill_pumpkin_hill_scenery_geometry_object_2_model_vertex_arrays_2_components, pumpkin_hill_pumpkin_hill_scenery_textures_3),
};

GJS_MATERIAL pumpkin_hill_pumpkin_hill_scenery_geometry_materials_6[10] = {
ASSET_pumpkin_hill_pumpkin_hill_scenery_geometry_materials_6
};

GJS_MATERIAL pumpkin_hill_pumpkin_hill_scenery_geometry_materials_7[1] = {
ASSET_pumpkin_hill_pumpkin_hill_scenery_geometry_materials_7
};

GJS_MATERIAL pumpkin_hill_pumpkin_hill_scenery_geometry_materials_8[1] = {
ASSET_pumpkin_hill_pumpkin_hill_scenery_geometry_materials_8
};

GJS_MATERIAL pumpkin_hill_pumpkin_hill_scenery_geometry_materials_9[1] = {
ASSET_pumpkin_hill_pumpkin_hill_scenery_geometry_materials_9
};

Uint8 pumpkin_hill_pumpkin_hill_scenery_geometry_meshes_3_1_display_list[160] __attribute__((aligned(32))) = {
ASSET_pumpkin_hill_pumpkin_hill_scenery_geometry_meshes_3_1_display_list
};

Uint8 pumpkin_hill_pumpkin_hill_scenery_geometry_meshes_3_2_display_list[96] __attribute__((aligned(32))) = {
ASSET_pumpkin_hill_pumpkin_hill_scenery_geometry_meshes_3_2_display_list
};

Uint8 pumpkin_hill_pumpkin_hill_scenery_geometry_meshes_3_3_display_list[32] __attribute__((aligned(32))) = {
ASSET_pumpkin_hill_pumpkin_hill_scenery_geometry_meshes_3_3_display_list
};

Uint8 pumpkin_hill_pumpkin_hill_scenery_geometry_meshes_3_4_display_list[32] __attribute__((aligned(32))) = {
ASSET_pumpkin_hill_pumpkin_hill_scenery_geometry_meshes_3_4_display_list
};

GJS_MESHSET pumpkin_hill_pumpkin_hill_scenery_geometry_meshes_3[4] = {
#include "assets/stg05D/pumpkin_hill_pumpkin_hill_scenery_geometry_meshes_3.inc"
    { pumpkin_hill_pumpkin_hill_scenery_geometry_meshes_3_fields_0(pumpkin_hill_pumpkin_hill_scenery_geometry_materials_6, pumpkin_hill_pumpkin_hill_scenery_geometry_meshes_3_1_display_list) },
    { pumpkin_hill_pumpkin_hill_scenery_geometry_meshes_3_fields_1(pumpkin_hill_pumpkin_hill_scenery_geometry_materials_7, pumpkin_hill_pumpkin_hill_scenery_geometry_meshes_3_2_display_list) },
    { pumpkin_hill_pumpkin_hill_scenery_geometry_meshes_3_fields_2(pumpkin_hill_pumpkin_hill_scenery_geometry_materials_8, pumpkin_hill_pumpkin_hill_scenery_geometry_meshes_3_3_display_list) },
    { pumpkin_hill_pumpkin_hill_scenery_geometry_meshes_3_fields_3(pumpkin_hill_pumpkin_hill_scenery_geometry_materials_9, pumpkin_hill_pumpkin_hill_scenery_geometry_meshes_3_4_display_list) },
};

GJS_MODEL pumpkin_hill_pumpkin_hill_scenery_geometry_object_2_model = {
#include "assets/stg05D/pumpkin_hill_pumpkin_hill_scenery_geometry_object_2_model.inc"
    pumpkin_hill_pumpkin_hill_scenery_geometry_object_2_model_fields_0(pumpkin_hill_pumpkin_hill_scenery_geometry_object_2_model_vertex_arrays, NULL, pumpkin_hill_pumpkin_hill_scenery_geometry_meshes_3, NULL)
};

GJS_OBJECT pumpkin_hill_pumpkin_hill_scenery_geometry_object_2 = {
#include "assets/stg05D/pumpkin_hill_pumpkin_hill_scenery_geometry_object_2.inc"
    pumpkin_hill_pumpkin_hill_scenery_geometry_object_2_fields_0(&pumpkin_hill_pumpkin_hill_scenery_geometry_object_2_model, NULL, NULL)
};

NJS_POINT3 pumpkin_hill_pumpkin_hill_scenery_points_4[25] = {
ASSET_pumpkin_hill_pumpkin_hill_scenery_points_4
};

Uint32 pumpkin_hill_pumpkin_hill_scenery_geometry_model_4_vertex_arrays_2_components[25] = {
ASSET_pumpkin_hill_pumpkin_hill_scenery_geometry_model_4_vertex_arrays_2_components
};

NJS_TEX pumpkin_hill_pumpkin_hill_scenery_textures_4[46] = {
ASSET_pumpkin_hill_pumpkin_hill_scenery_textures_4
};

GJS_ARRAY pumpkin_hill_pumpkin_hill_scenery_geometry_model_4_vertex_arrays[4] = {
#include "assets/stg05D/pumpkin/hill_pumpkin_hill_scenery_geometry_model_4_vertex_arrays.inc"
    hill_pumpkin_hill_scenery_geometry_model_4_vertex_arrays_fields_0(pumpkin_hill_pumpkin_hill_scenery_points_4, pumpkin_hill_pumpkin_hill_scenery_geometry_model_4_vertex_arrays_2_components, pumpkin_hill_pumpkin_hill_scenery_textures_4),
};

GJS_MATERIAL pumpkin_hill_pumpkin_hill_scenery_geometry_materials_10[10] = {
ASSET_pumpkin_hill_pumpkin_hill_scenery_geometry_materials_10
};

Uint8 pumpkin_hill_pumpkin_hill_scenery_geometry_meshes_4_1_display_list[160] __attribute__((aligned(32))) = {
ASSET_pumpkin_hill_pumpkin_hill_scenery_geometry_meshes_4_1_display_list
};

GJS_MESHSET pumpkin_hill_pumpkin_hill_scenery_geometry_meshes_4[1] = {
#include "assets/stg05D/pumpkin_hill_pumpkin_hill_scenery_geometry_meshes_4.inc"
    { pumpkin_hill_pumpkin_hill_scenery_geometry_meshes_4_fields_0(pumpkin_hill_pumpkin_hill_scenery_geometry_materials_10, pumpkin_hill_pumpkin_hill_scenery_geometry_meshes_4_1_display_list) },
};

GJS_MODEL pumpkin_hill_pumpkin_hill_scenery_geometry_model_4 = {
#include "assets/stg05D/pumpkin_hill_pumpkin_hill_scenery_geometry_model_4.inc"
    pumpkin_hill_pumpkin_hill_scenery_geometry_model_4_fields_0(pumpkin_hill_pumpkin_hill_scenery_geometry_model_4_vertex_arrays, NULL, pumpkin_hill_pumpkin_hill_scenery_geometry_meshes_4, NULL)
};

NJS_MATERIAL pumpkin_hill_pumpkin_hill_scenery_materials[1] = {
ASSET_pumpkin_hill_pumpkin_hill_scenery_materials
};

Sint16 pumpkin_hill_pumpkin_hill_scenery_object_model_meshes_1_indices[24] = {
ASSET_pumpkin_hill_pumpkin_hill_scenery_object_model_meshes_1_indices
};

NJS_MESHSET_GC24 pumpkin_hill_pumpkin_hill_scenery_object_model_meshes[1] = {
#include "assets/stg05D/pumpkin_hill_pumpkin_hill_scenery_object_model_meshes.inc"
    { pumpkin_hill_pumpkin_hill_scenery_object_model_meshes_fields_0(pumpkin_hill_pumpkin_hill_scenery_object_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 pumpkin_hill_pumpkin_hill_scenery_points_5[9] = {
ASSET_pumpkin_hill_pumpkin_hill_scenery_points_5
};

NJS_VECTOR pumpkin_hill_pumpkin_hill_scenery_vectors_3[9] = {
ASSET_pumpkin_hill_pumpkin_hill_scenery_vectors_3
};

NJS_MODEL pumpkin_hill_pumpkin_hill_scenery_object_model = {
#include "assets/stg05D/pumpkin_hill_pumpkin_hill_scenery_object_model.inc"
    pumpkin_hill_pumpkin_hill_scenery_object_model_fields_0(pumpkin_hill_pumpkin_hill_scenery_points_5, pumpkin_hill_pumpkin_hill_scenery_vectors_3, (NJS_MESHSET*)&pumpkin_hill_pumpkin_hill_scenery_object_model_meshes, pumpkin_hill_pumpkin_hill_scenery_materials)
};

NJS_OBJECT pumpkin_hill_pumpkin_hill_scenery_object = {
#include "assets/stg05D/pumpkin_hill_pumpkin_hill_scenery_object.inc"
    pumpkin_hill_pumpkin_hill_scenery_object_fields_0(&pumpkin_hill_pumpkin_hill_scenery_object_model, NULL, NULL)
};

NJS_TEXLIST *pumpkin_hill_pumpkin_hill_scenery_texture_lists_3[3] = {
#include "assets/stg05D/pumpkin_hill_pumpkin_hill_scenery_texture_lists_3.inc"
    pumpkin_hill_pumpkin_hill_scenery_texture_lists_3_fields_0(&pumpkin_hill_pumpkin_hill_scenery_texture_list_6, &pumpkin_hill_pumpkin_hill_scenery_texture_list_7),
};

s32 pumpkin_hill_pumpkin_hill_scenery_signed_words_1 =
ASSET_pumpkin_hill_pumpkin_hill_scenery_signed_words_1
;

s32 pumpkin_hill_pumpkin_hill_scenery_signed_words_2 =
ASSET_pumpkin_hill_pumpkin_hill_scenery_signed_words_2
;

f32 pumpkin_hill_object_grvstone_disp_float_three =
ASSET_pumpkin_hill_object_grvstone_disp_float_three
;

CCL_INFO pumpkin_hill_pumpkin_hill_scenery_collision_shapes_4 = {
ASSET_pumpkin_hill_pumpkin_hill_scenery_collision_shapes_4
};
