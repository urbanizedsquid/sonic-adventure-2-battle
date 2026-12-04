#ifdef STAGE_28_TRANSLUCENT_BARRIER_DATA_BINDINGS
#include "assets/stg28D/crouchwall_models.inc"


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
    CnkDiffuseVertex vertices[451];
    Uint32 end;
} CnkDiffuseStream451;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[16];
    Uint32 end;
} CnkDiffuseStream16;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[438];
    Uint32 end;
} CnkDiffuseStream438;
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex)==16)?1:-1];
typedef char CheckSize_CnkDiffuseStream451[(sizeof(CnkDiffuseStream451)==7228)?1:-1];
typedef char CheckSize_CnkDiffuseStream16[(sizeof(CnkDiffuseStream16)==268)?1:-1];
typedef char CheckSize_CnkDiffuseStream438[(sizeof(CnkDiffuseStream438)==7020)?1:-1];
extern char pyramid_cave_dc_pc_crouchwall128_label_1[20];
extern char pyramid_cave_dc_pc_crouchwall64_label_2[19];
extern char pyramid_cave_dc_pc_crouchwall_front128_label_1[26];
extern char pyramid_cave_dc_pc_crouchwall_low64_label_1[23];
extern char pyramid_cave_dc_pc_crouchwall_pillar256_label_2[27];
extern char pyramid_cave_dc_pc_shadow64_label_3[15];
extern char pyramid_cave_dz_pc_doorkey_baseneon32_label_2[25];
extern NJS_TEXNAME pyramid_cave_crouchwall_models_texture_list_1_names[7];
extern NJS_TEXLIST pyramid_cave_crouchwall_models_texture_list_1;
extern Sint16 pyramid_cave_crouchwall_models_polygons_1[1682];
extern CnkDiffuseStream451 pyramid_cave_crouchwall_models_vertices_1;
extern NJS_CNK_MODEL pyramid_cave_crouchwall_models_chunk_model_1;
extern Sint16 pyramid_cave_crouchwall_models_polygons_2[66];
extern CnkDiffuseStream16 pyramid_cave_crouchwall_models_vertices_2;
extern NJS_CNK_MODEL pyramid_cave_crouchwall_models_chunk_model_2;
extern NJS_TEXNAME pyramid_cave_crouchwall_models_texture_list_2_names[7];
extern NJS_TEXLIST pyramid_cave_crouchwall_models_texture_list_2;
extern Sint16 pyramid_cave_crouchwall_models_polygons_3[1682];
extern CnkDiffuseStream438 pyramid_cave_crouchwall_models_vertices_3;
extern NJS_CNK_MODEL pyramid_cave_crouchwall_models_chunk_model_3;
extern Sint16 pyramid_cave_crouchwall_models_polygons_4[66];
extern CnkDiffuseStream16 pyramid_cave_crouchwall_models_vertices_4;
extern NJS_CNK_MODEL pyramid_cave_crouchwall_models_chunk_model_4;
extern NJS_MATERIAL pyramid_cave_crouchwall_models_ninja_materials[1];
extern Sint16 pyramid_cave_crouchwall_models_indices[56];

char pyramid_cave_dc_pc_crouchwall128_label_1[20] __attribute__((aligned(4))) = "dc_pc_crouchwall128";

char pyramid_cave_dc_pc_crouchwall64_label_2[19] __attribute__((aligned(4))) = "dc_pc_crouchwall64";

char pyramid_cave_dc_pc_crouchwall_front128_label_1[26] __attribute__((aligned(4))) = "dc_pc_crouchwall_front128";

char pyramid_cave_dc_pc_crouchwall_low64_label_1[23] __attribute__((aligned(4))) = "dc_pc_crouchwall_low64";

char pyramid_cave_dc_pc_crouchwall_pillar256_label_2[27] __attribute__((aligned(4))) = "dc_pc_crouchwall_pillar256";

char pyramid_cave_dc_pc_shadow64_label_3[15] __attribute__((aligned(4))) = "dc_pc_shadow64";

char pyramid_cave_dz_pc_doorkey_baseneon32_label_2[25] __attribute__((aligned(4))) = "dz_pc_doorkey_baseneon32";

NJS_TEXNAME pyramid_cave_crouchwall_models_texture_list_1_names[7] = {
#include "assets/stg28D/pyramid_cave_crouchwall_models_texture_list_1_names.inc"
    { pyramid_cave_crouchwall_models_texture_list_1_names_fields_0(pyramid_cave_dc_pc_crouchwall128_label_1) },
    { pyramid_cave_crouchwall_models_texture_list_1_names_fields_1(pyramid_cave_dc_pc_crouchwall64_label_2) },
    { pyramid_cave_crouchwall_models_texture_list_1_names_fields_2(pyramid_cave_dc_pc_crouchwall_front128_label_1) },
    { pyramid_cave_crouchwall_models_texture_list_1_names_fields_3(pyramid_cave_dc_pc_crouchwall_low64_label_1) },
    { pyramid_cave_crouchwall_models_texture_list_1_names_fields_4(pyramid_cave_dc_pc_crouchwall_pillar256_label_2) },
    { pyramid_cave_crouchwall_models_texture_list_1_names_fields_5(pyramid_cave_dc_pc_shadow64_label_3) },
    { pyramid_cave_crouchwall_models_texture_list_1_names_fields_6(pyramid_cave_dz_pc_doorkey_baseneon32_label_2) },
};

NJS_TEXLIST pyramid_cave_crouchwall_models_texture_list_1 = {
#include "assets/stg28D/pyramid_cave_crouchwall_models_texture_list_1.inc"
    pyramid_cave_crouchwall_models_texture_list_1_fields_0(pyramid_cave_crouchwall_models_texture_list_1_names)
};

Sint16 pyramid_cave_crouchwall_models_polygons_1[1682] = {
ASSET_pyramid_cave_crouchwall_models_polygons_1
};

CnkDiffuseStream451 pyramid_cave_crouchwall_models_vertices_1 = {
ASSET_pyramid_cave_crouchwall_models_vertices_1
};

NJS_CNK_MODEL pyramid_cave_crouchwall_models_chunk_model_1 = {
#include "assets/stg28D/pyramid_cave_crouchwall_models_chunk_model_1.inc"
    pyramid_cave_crouchwall_models_chunk_model_1_fields_0((Sint32*)&pyramid_cave_crouchwall_models_vertices_1, pyramid_cave_crouchwall_models_polygons_1)
};

Sint16 pyramid_cave_crouchwall_models_polygons_2[66] = {
ASSET_pyramid_cave_crouchwall_models_polygons_2
};

CnkDiffuseStream16 pyramid_cave_crouchwall_models_vertices_2 = {
ASSET_pyramid_cave_crouchwall_models_vertices_2
};

NJS_CNK_MODEL pyramid_cave_crouchwall_models_chunk_model_2 = {
#include "assets/stg28D/pyramid_cave_crouchwall_models_chunk_model_2.inc"
    pyramid_cave_crouchwall_models_chunk_model_2_fields_0((Sint32*)&pyramid_cave_crouchwall_models_vertices_2, pyramid_cave_crouchwall_models_polygons_2)
};

NJS_TEXNAME pyramid_cave_crouchwall_models_texture_list_2_names[7] = {
#include "assets/stg28D/pyramid_cave_crouchwall_models_texture_list_2_names.inc"
    { pyramid_cave_crouchwall_models_texture_list_2_names_fields_0(pyramid_cave_dc_pc_crouchwall128_label_1) },
    { pyramid_cave_crouchwall_models_texture_list_2_names_fields_1(pyramid_cave_dc_pc_crouchwall64_label_2) },
    { pyramid_cave_crouchwall_models_texture_list_2_names_fields_2(pyramid_cave_dc_pc_crouchwall_front128_label_1) },
    { pyramid_cave_crouchwall_models_texture_list_2_names_fields_3(pyramid_cave_dc_pc_crouchwall_low64_label_1) },
    { pyramid_cave_crouchwall_models_texture_list_2_names_fields_4(pyramid_cave_dc_pc_crouchwall_pillar256_label_2) },
    { pyramid_cave_crouchwall_models_texture_list_2_names_fields_5(pyramid_cave_dc_pc_shadow64_label_3) },
    { pyramid_cave_crouchwall_models_texture_list_2_names_fields_6(pyramid_cave_dz_pc_doorkey_baseneon32_label_2) },
};

NJS_TEXLIST pyramid_cave_crouchwall_models_texture_list_2 = {
#include "assets/stg28D/pyramid_cave_crouchwall_models_texture_list_2.inc"
    pyramid_cave_crouchwall_models_texture_list_2_fields_0(pyramid_cave_crouchwall_models_texture_list_2_names)
};

Sint16 pyramid_cave_crouchwall_models_polygons_3[1682] = {
ASSET_pyramid_cave_crouchwall_models_polygons_3
};

CnkDiffuseStream438 pyramid_cave_crouchwall_models_vertices_3 = {
ASSET_pyramid_cave_crouchwall_models_vertices_3
};

NJS_CNK_MODEL pyramid_cave_crouchwall_models_chunk_model_3 = {
#include "assets/stg28D/pyramid_cave_crouchwall_models_chunk_model_3.inc"
    pyramid_cave_crouchwall_models_chunk_model_3_fields_0((Sint32*)&pyramid_cave_crouchwall_models_vertices_3, pyramid_cave_crouchwall_models_polygons_3)
};

Sint16 pyramid_cave_crouchwall_models_polygons_4[66] = {
ASSET_pyramid_cave_crouchwall_models_polygons_4
};

CnkDiffuseStream16 pyramid_cave_crouchwall_models_vertices_4 = {
ASSET_pyramid_cave_crouchwall_models_vertices_4
};

NJS_CNK_MODEL pyramid_cave_crouchwall_models_chunk_model_4 = {
#include "assets/stg28D/pyramid_cave_crouchwall_models_chunk_model_4.inc"
    pyramid_cave_crouchwall_models_chunk_model_4_fields_0((Sint32*)&pyramid_cave_crouchwall_models_vertices_4, pyramid_cave_crouchwall_models_polygons_4)
};

NJS_MATERIAL pyramid_cave_crouchwall_models_ninja_materials[1] = {
ASSET_pyramid_cave_crouchwall_models_ninja_materials
};

Sint16 pyramid_cave_crouchwall_models_indices[56] = {
ASSET_pyramid_cave_crouchwall_models_indices
};
#endif

#ifdef STAGE_54_TRANSLUCENT_BARRIER_DATA_BINDINGS
#include "assets/stg54D/crouchwall_models.inc"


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
    CnkDiffuseVertex vertices[451];
    Uint32 end;
} CnkDiffuseStream451;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[16];
    Uint32 end;
} CnkDiffuseStream16;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[438];
    Uint32 end;
} CnkDiffuseStream438;
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex)==16)?1:-1];
typedef char CheckSize_CnkDiffuseStream451[(sizeof(CnkDiffuseStream451)==7228)?1:-1];
typedef char CheckSize_CnkDiffuseStream16[(sizeof(CnkDiffuseStream16)==268)?1:-1];
typedef char CheckSize_CnkDiffuseStream438[(sizeof(CnkDiffuseStream438)==7020)?1:-1];
extern char TextureNameDcPcCrouchwall128[20];
extern char TextureNameDcPcCrouchwall64[19];
extern char TextureNameDcPcCrouchwallFront128[26];
extern char TextureNameDcPcCrouchwallLow64[23];
extern char pyramid_cave_2p_crouchwall_models_dc_pc_crouchwall_pillar256_name[27];
extern char pyramid_cave_2p_crouchwall_models_dc_pc_shadow64_name[15];
extern char TextureNameDzPcDoorkeyBaseneon32[25];
extern NJS_TEXNAME pyramid_cave_2p_crouchwall_models_01_texture_names[7];
extern NJS_TEXLIST pyramid_cave_2p_crouchwall_models_texture_list_01;
extern Sint16 pyramid_cave_2p_crouchwall_models_model_01_polygon_commands[1682];
extern CnkDiffuseStream451 pyramid_cave_2p_crouchwall_models_vertex_commands_01;
extern NJS_CNK_MODEL pyramid_cave_2p_crouchwall_models_model_01;
extern Sint16 pyramid_cave_2p_crouchwall_models_model_02_polygon_commands[66];
extern CnkDiffuseStream16 pyramid_cave_2p_crouchwall_models_vertex_commands_02;
extern NJS_CNK_MODEL pyramid_cave_2p_crouchwall_models_model_02;
extern NJS_TEXNAME pyramid_cave_2p_crouchwall_models_02_texture_names[7];
extern NJS_TEXLIST pyramid_cave_2p_crouchwall_models_texture_list_02;
extern Sint16 pyramid_cave_2p_crouchwall_models_model_03_polygon_commands[1682];
extern CnkDiffuseStream438 pyramid_cave_2p_crouchwall_models_vertex_commands_03;
extern NJS_CNK_MODEL pyramid_cave_2p_crouchwall_models_model_03;
extern Sint16 pyramid_cave_2p_crouchwall_models_model_04_polygon_commands[66];
extern CnkDiffuseStream16 pyramid_cave_2p_crouchwall_models_vertex_commands_04;
extern NJS_CNK_MODEL pyramid_cave_2p_crouchwall_models_model_04;
extern NJS_MATERIAL pyramid_cave_2p_crouchwall_models_ninja_materials[1];
extern Sint16 grind_race_crouchwall_models_indices[56];

char TextureNameDcPcCrouchwall128[20] __attribute__((aligned(4))) = "dc_pc_crouchwall128";

char TextureNameDcPcCrouchwall64[19] __attribute__((aligned(4))) = "dc_pc_crouchwall64";

char TextureNameDcPcCrouchwallFront128[26] __attribute__((aligned(4))) = "dc_pc_crouchwall_front128";

char TextureNameDcPcCrouchwallLow64[23] __attribute__((aligned(4))) = "dc_pc_crouchwall_low64";

char pyramid_cave_2p_crouchwall_models_dc_pc_crouchwall_pillar256_name[27] __attribute__((aligned(4))) = "dc_pc_crouchwall_pillar256";

char pyramid_cave_2p_crouchwall_models_dc_pc_shadow64_name[15] __attribute__((aligned(4))) = "dc_pc_shadow64";

char TextureNameDzPcDoorkeyBaseneon32[25] __attribute__((aligned(4))) = "dz_pc_doorkey_baseneon32";

NJS_TEXNAME pyramid_cave_2p_crouchwall_models_01_texture_names[7] = {
#include "assets/stg54D/pyramid_cave_2p_crouchwall_models_01_texture_names.inc"
    { pyramid_cave_2p_crouchwall_models_01_texture_names_fields_0(TextureNameDcPcCrouchwall128) },
    { pyramid_cave_2p_crouchwall_models_01_texture_names_fields_1(TextureNameDcPcCrouchwall64) },
    { pyramid_cave_2p_crouchwall_models_01_texture_names_fields_2(TextureNameDcPcCrouchwallFront128) },
    { pyramid_cave_2p_crouchwall_models_01_texture_names_fields_3(TextureNameDcPcCrouchwallLow64) },
    { pyramid_cave_2p_crouchwall_models_01_texture_names_fields_4(pyramid_cave_2p_crouchwall_models_dc_pc_crouchwall_pillar256_name) },
    { pyramid_cave_2p_crouchwall_models_01_texture_names_fields_5(pyramid_cave_2p_crouchwall_models_dc_pc_shadow64_name) },
    { pyramid_cave_2p_crouchwall_models_01_texture_names_fields_6(TextureNameDzPcDoorkeyBaseneon32) },
};

NJS_TEXLIST pyramid_cave_2p_crouchwall_models_texture_list_01 = {
#include "assets/stg54D/pyramid_cave_2p_crouchwall_models_texture_list_01.inc"
    pyramid_cave_2p_crouchwall_models_texture_list_01_fields_0(pyramid_cave_2p_crouchwall_models_01_texture_names)
};

Sint16 pyramid_cave_2p_crouchwall_models_model_01_polygon_commands[1682] = {
ASSET_pyramid_cave_2p_crouchwall_models_model_01_polygon_commands
};

CnkDiffuseStream451 pyramid_cave_2p_crouchwall_models_vertex_commands_01 = {
ASSET_pyramid_cave_2p_crouchwall_models_vertex_commands_01
};

NJS_CNK_MODEL pyramid_cave_2p_crouchwall_models_model_01 = {
#include "assets/stg54D/pyramid_cave_2p_crouchwall_models_model_01.inc"
    pyramid_cave_2p_crouchwall_models_model_01_fields_0((Sint32*)&pyramid_cave_2p_crouchwall_models_vertex_commands_01, pyramid_cave_2p_crouchwall_models_model_01_polygon_commands)
};

Sint16 pyramid_cave_2p_crouchwall_models_model_02_polygon_commands[66] = {
ASSET_pyramid_cave_2p_crouchwall_models_model_02_polygon_commands
};

CnkDiffuseStream16 pyramid_cave_2p_crouchwall_models_vertex_commands_02 = {
ASSET_pyramid_cave_2p_crouchwall_models_vertex_commands_02
};

NJS_CNK_MODEL pyramid_cave_2p_crouchwall_models_model_02 = {
#include "assets/stg54D/pyramid_cave_2p_crouchwall_models_model_02.inc"
    pyramid_cave_2p_crouchwall_models_model_02_fields_0((Sint32*)&pyramid_cave_2p_crouchwall_models_vertex_commands_02, pyramid_cave_2p_crouchwall_models_model_02_polygon_commands)
};

NJS_TEXNAME pyramid_cave_2p_crouchwall_models_02_texture_names[7] = {
#include "assets/stg54D/pyramid_cave_2p_crouchwall_models_02_texture_names.inc"
    { pyramid_cave_2p_crouchwall_models_02_texture_names_fields_0(TextureNameDcPcCrouchwall128) },
    { pyramid_cave_2p_crouchwall_models_02_texture_names_fields_1(TextureNameDcPcCrouchwall64) },
    { pyramid_cave_2p_crouchwall_models_02_texture_names_fields_2(TextureNameDcPcCrouchwallFront128) },
    { pyramid_cave_2p_crouchwall_models_02_texture_names_fields_3(TextureNameDcPcCrouchwallLow64) },
    { pyramid_cave_2p_crouchwall_models_02_texture_names_fields_4(pyramid_cave_2p_crouchwall_models_dc_pc_crouchwall_pillar256_name) },
    { pyramid_cave_2p_crouchwall_models_02_texture_names_fields_5(pyramid_cave_2p_crouchwall_models_dc_pc_shadow64_name) },
    { pyramid_cave_2p_crouchwall_models_02_texture_names_fields_6(TextureNameDzPcDoorkeyBaseneon32) },
};

NJS_TEXLIST pyramid_cave_2p_crouchwall_models_texture_list_02 = {
#include "assets/stg54D/pyramid_cave_2p_crouchwall_models_texture_list_02.inc"
    pyramid_cave_2p_crouchwall_models_texture_list_02_fields_0(pyramid_cave_2p_crouchwall_models_02_texture_names)
};

Sint16 pyramid_cave_2p_crouchwall_models_model_03_polygon_commands[1682] = {
ASSET_pyramid_cave_2p_crouchwall_models_model_03_polygon_commands
};

CnkDiffuseStream438 pyramid_cave_2p_crouchwall_models_vertex_commands_03 = {
ASSET_pyramid_cave_2p_crouchwall_models_vertex_commands_03
};

NJS_CNK_MODEL pyramid_cave_2p_crouchwall_models_model_03 = {
#include "assets/stg54D/pyramid_cave_2p_crouchwall_models_model_03.inc"
    pyramid_cave_2p_crouchwall_models_model_03_fields_0((Sint32*)&pyramid_cave_2p_crouchwall_models_vertex_commands_03, pyramid_cave_2p_crouchwall_models_model_03_polygon_commands)
};

Sint16 pyramid_cave_2p_crouchwall_models_model_04_polygon_commands[66] = {
ASSET_pyramid_cave_2p_crouchwall_models_model_04_polygon_commands
};

CnkDiffuseStream16 pyramid_cave_2p_crouchwall_models_vertex_commands_04 = {
ASSET_pyramid_cave_2p_crouchwall_models_vertex_commands_04
};

NJS_CNK_MODEL pyramid_cave_2p_crouchwall_models_model_04 = {
#include "assets/stg54D/pyramid_cave_2p_crouchwall_models_model_04.inc"
    pyramid_cave_2p_crouchwall_models_model_04_fields_0((Sint32*)&pyramid_cave_2p_crouchwall_models_vertex_commands_04, pyramid_cave_2p_crouchwall_models_model_04_polygon_commands)
};

NJS_MATERIAL pyramid_cave_2p_crouchwall_models_ninja_materials[1] = {
ASSET_pyramid_cave_2p_crouchwall_models_ninja_materials
};

Sint16 grind_race_crouchwall_models_indices[56] = {
ASSET_lbl_54_data_D150
};

#include "assets/stg54D/crouchwall_models_collision.inc"

#define pyramid_cave_crouchwall_models_texture_list_1 pyramid_cave_2p_crouchwall_models_texture_list_01
#define pyramid_cave_crouchwall_models_chunk_model_1 pyramid_cave_2p_crouchwall_models_model_01
#define pyramid_cave_crouchwall_models_chunk_model_2 pyramid_cave_2p_crouchwall_models_model_02
#define pyramid_cave_crouchwall_models_texture_list_2 pyramid_cave_2p_crouchwall_models_texture_list_02
#define pyramid_cave_crouchwall_models_chunk_model_3 pyramid_cave_2p_crouchwall_models_model_03
#define pyramid_cave_crouchwall_models_chunk_model_4 pyramid_cave_2p_crouchwall_models_model_04
#define pyramid_cave_crouchwall_models_ninja_materials pyramid_cave_2p_crouchwall_models_ninja_materials
#define pyramid_cave_crouchwall_models_indices grind_race_crouchwall_models_indices
#define pyramid_cave_translucent_barrier_data_object_model_meshes grind_race_translucent_barrier_data_object_model_meshes
#define pyramid_cave_translucent_barrier_data_points grind_race_translucent_barrier_data_points
#define pyramid_cave_translucent_barrier_data_vectors grind_race_translucent_barrier_data_vectors
#define pyramid_cave_translucent_barrier_data_object_model grind_race_translucent_barrier_data_object_model
#define pyramid_cave_translucent_barrier_data_object PyramidCave2pSceneObject
#define pyramid_cave_translucent_barrier_data_chunk_model_table_1 stg54_object_wall_disp_pointer_table_01
#define pyramid_cave_translucent_barrier_data_chunk_model_table_2 stg54_object_wall_disp_pointer_table_02
#define pyramid_cave_translucent_barrier_data_texture_lists stg54_object_wall_disp_pointer_table_03
#define pyramid_cave_translucent_barrier_data_parameters PyramidCave2pSceneFloatValues
#define pyramid_cave_translucent_barrier_data_collision_shapes grind_race_translucent_barrier_data_collision_shapes
#endif

#include "src/OBJECT/shared/assets/gate/doors/translucent_barrier_data.inc"

#ifdef STAGE_54_TRANSLUCENT_BARRIER_DATA_BINDINGS

CCL_INFO pyramid_cave_2p_translucent_barrier_collision_shapes __attribute__((aligned(8))) = {
ASSET_pyramid_cave_2p_translucent_barrier_collision_shapes
};
s32 pyramid_cave_2p_translucent_barrier_signed_word =
ASSET_pyramid_cave_2p_translucent_barrier_signed_word
;
f32 pyramid_cave_2p_translucent_barrier_float_value =
ASSET_pyramid_cave_2p_translucent_barrier_float_value
;
char pyramid_cave_2p_translucent_barrier_dz_pc_plant_alpha128_name[21] __attribute__((aligned(4))) = "dz_pc_plant_alpha128";
#endif
