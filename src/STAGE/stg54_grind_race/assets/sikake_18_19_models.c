#include "assets/stg54D/sikake_18_19_models.inc"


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
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[26];
    Uint32 end;
} CnkNormalStream26;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[22];
    Uint32 end;
} CnkNormalStream22;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckSize_CnkNormalStream26[(sizeof(CnkNormalStream26)==636)?1:-1];
typedef char CheckSize_CnkNormalStream16[(sizeof(CnkNormalStream16)==396)?1:-1];
typedef char CheckSize_CnkNormalStream22[(sizeof(CnkNormalStream22)==540)?1:-1];
extern CnkNormalStream26 pyramid_cave_2p_sikake_18_19_models_vertex_commands_01;
extern NJS_CNK_MODEL pyramid_cave_2p_sikake_18_19_models_model_02;
extern NJS_TEXNAME pyramid_cave_2p_sikake_18_19_models_03_texture_names[1];
extern NJS_TEXLIST pyramid_cave_2p_sikake_18_19_models_texture_list_03;
extern Sint16 pyramid_cave_2p_sikake_18_19_models_model_03_polygon_commands[132];
extern CnkNormalStream16 pyramid_cave_2p_sikake_18_19_models_vertex_commands_02;
extern NJS_CNK_MODEL pyramid_cave_2p_sikake_18_19_models_model_03;
extern NJS_TEXNAME pyramid_cave_2p_sikake_18_19_models_04_texture_names[1];
extern NJS_TEXLIST pyramid_cave_2p_sikake_18_19_models_texture_list_04;
extern Sint16 pyramid_cave_2p_sikake_18_19_models_model_04_polygon_commands[198];
extern CnkNormalStream22 pyramid_cave_2p_sikake_18_19_models_vertex_commands_03;
extern NJS_CNK_MODEL pyramid_cave_2p_sikake_18_19_models_model_04;
extern char pyramid_cave_2p_sikake_18_19_models_sikake_18_128e_name[15];
extern char pyramid_cave_2p_sikake_18_19_models_sikake_19_128_name[14];
extern NJS_TEXNAME pyramid_cave_2p_sikake_18_19_models_01_texture_names[2];
extern NJS_TEXLIST pyramid_cave_2p_sikake_18_19_models_texture_list_01;
extern NJS_POINT3 pyramid_cave_2p_sikake_18_19_models_points[8];
extern NJS_VECTOR pyramid_cave_2p_sikake_18_19_models_vectors[8];
extern NJS_TEX pyramid_cave_2p_sikake_18_19_models_texcoords[20];
extern GJS_ARRAY pyramid_cave_2p_sikake_18_19_models_01_vertex_arrays[4];
extern GJS_MATERIAL pyramid_cave_2p_sikake_18_19_models_ginja_materials_01[10];
extern GJS_MATERIAL pyramid_cave_2p_sikake_18_19_models_ginja_materials_02[1];
extern Uint8 pyramid_cave_2p_sikake_18_19_models_byte_stream_01[32];
extern Uint8 pyramid_cave_2p_sikake_18_19_models_byte_stream_02[96];
extern GJS_MESHSET pyramid_cave_2p_sikake_18_19_models_01_opaque_mesh_sets[2];
extern GJS_MODEL pyramid_cave_2p_sikake_18_19_models_model_01;
extern NJS_TEXNAME pyramid_cave_2p_sikake_18_19_models_02_texture_names[1];
extern NJS_TEXLIST pyramid_cave_2p_sikake_18_19_models_texture_list_02;
extern Sint16 pyramid_cave_2p_sikake_18_19_models_model_02_polygon_commands[216];

char pyramid_cave_2p_sikake_18_19_models_sikake_18_128e_name[15] __attribute__((aligned(4))) = "sikake_18_128e";

char pyramid_cave_2p_sikake_18_19_models_sikake_19_128_name[14] __attribute__((aligned(4))) = "sikake_19_128";

NJS_TEXNAME pyramid_cave_2p_sikake_18_19_models_01_texture_names[2] = {
#include "assets/stg54D/pyramid_cave_2p_sikake_18_19_models_01_texture_names.inc"
    { pyramid_cave_2p_sikake_18_19_models_01_texture_names_fields_0(pyramid_cave_2p_sikake_18_19_models_sikake_18_128e_name) },
    { pyramid_cave_2p_sikake_18_19_models_01_texture_names_fields_1(pyramid_cave_2p_sikake_18_19_models_sikake_19_128_name) },
};

NJS_TEXLIST pyramid_cave_2p_sikake_18_19_models_texture_list_01 = {
#include "assets/stg54D/pyramid_cave_2p_sikake_18_19_models_texture_list_01.inc"
    pyramid_cave_2p_sikake_18_19_models_texture_list_01_fields_0(pyramid_cave_2p_sikake_18_19_models_01_texture_names)
};

NJS_POINT3 pyramid_cave_2p_sikake_18_19_models_points[8] = {
ASSET_pyramid_cave_2p_sikake_18_19_models_points
};

NJS_VECTOR pyramid_cave_2p_sikake_18_19_models_vectors[8] = {
ASSET_pyramid_cave_2p_sikake_18_19_models_vectors
};

NJS_TEX pyramid_cave_2p_sikake_18_19_models_texcoords[20] = {
ASSET_pyramid_cave_2p_sikake_18_19_models_texcoords
};

GJS_ARRAY pyramid_cave_2p_sikake_18_19_models_01_vertex_arrays[4] = {
#include "assets/stg54D/pyramid_cave_2p_sikake_18_19_models_01_vertex_arrays.inc"
    { pyramid_cave_2p_sikake_18_19_models_01_vertex_arrays_fields_0(pyramid_cave_2p_sikake_18_19_models_points) },
    { pyramid_cave_2p_sikake_18_19_models_01_vertex_arrays_fields_1(pyramid_cave_2p_sikake_18_19_models_vectors) },
    { pyramid_cave_2p_sikake_18_19_models_01_vertex_arrays_fields_2(pyramid_cave_2p_sikake_18_19_models_texcoords) },
    { pyramid_cave_2p_sikake_18_19_models_01_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL pyramid_cave_2p_sikake_18_19_models_ginja_materials_01[10] = {
ASSET_pyramid_cave_2p_sikake_18_19_models_ginja_materials_01
};

GJS_MATERIAL pyramid_cave_2p_sikake_18_19_models_ginja_materials_02[1] = {
ASSET_pyramid_cave_2p_sikake_18_19_models_ginja_materials_02
};

Uint8 pyramid_cave_2p_sikake_18_19_models_byte_stream_01[32] __attribute__((aligned(32))) = {
ASSET_pyramid_cave_2p_sikake_18_19_models_byte_stream_01
};

Uint8 pyramid_cave_2p_sikake_18_19_models_byte_stream_02[96] __attribute__((aligned(32))) = {
ASSET_pyramid_cave_2p_sikake_18_19_models_byte_stream_02
};

GJS_MESHSET pyramid_cave_2p_sikake_18_19_models_01_opaque_mesh_sets[2] = {
#include "assets/stg54D/pyramid_cave_2p_sikake_18_19_models_01_opaque_mesh_sets.inc"
    { pyramid_cave_2p_sikake_18_19_models_01_opaque_mesh_sets_fields_0(pyramid_cave_2p_sikake_18_19_models_ginja_materials_01, pyramid_cave_2p_sikake_18_19_models_byte_stream_01) },
    { pyramid_cave_2p_sikake_18_19_models_01_opaque_mesh_sets_fields_1(pyramid_cave_2p_sikake_18_19_models_ginja_materials_02, pyramid_cave_2p_sikake_18_19_models_byte_stream_02) },
};

GJS_MODEL pyramid_cave_2p_sikake_18_19_models_model_01 = {
#include "assets/stg54D/pyramid_cave_2p_sikake_18_19_models_model_01.inc"
    pyramid_cave_2p_sikake_18_19_models_model_01_fields_0(pyramid_cave_2p_sikake_18_19_models_01_vertex_arrays, NULL, pyramid_cave_2p_sikake_18_19_models_01_opaque_mesh_sets, NULL)
};

NJS_TEXNAME pyramid_cave_2p_sikake_18_19_models_02_texture_names[1] = {
#include "assets/stg54D/pyramid_cave_2p_sikake_18_19_models_02_texture_names.inc"
    { pyramid_cave_2p_sikake_18_19_models_02_texture_names_fields_0(pyramid_cave_2p_sikake_18_19_models_sikake_18_128e_name) },
};

NJS_TEXLIST pyramid_cave_2p_sikake_18_19_models_texture_list_02 = {
#include "assets/stg54D/pyramid_cave_2p_sikake_18_19_models_texture_list_02.inc"
    pyramid_cave_2p_sikake_18_19_models_texture_list_02_fields_0(pyramid_cave_2p_sikake_18_19_models_02_texture_names)
};

Sint16 pyramid_cave_2p_sikake_18_19_models_model_02_polygon_commands[216] = {
ASSET_pyramid_cave_2p_sikake_18_19_models_model_02_polygon_commands
};

CnkNormalStream26 pyramid_cave_2p_sikake_18_19_models_vertex_commands_01 = {
ASSET_pyramid_cave_2p_sikake_18_19_models_vertex_commands_01
};

NJS_CNK_MODEL pyramid_cave_2p_sikake_18_19_models_model_02 = {
#include "assets/stg54D/pyramid_cave_2p_sikake_18_19_models_model_02.inc"
    pyramid_cave_2p_sikake_18_19_models_model_02_fields_0((Sint32*)&pyramid_cave_2p_sikake_18_19_models_vertex_commands_01, pyramid_cave_2p_sikake_18_19_models_model_02_polygon_commands)
};

NJS_TEXNAME pyramid_cave_2p_sikake_18_19_models_03_texture_names[1] = {
#include "assets/stg54D/pyramid_cave_2p_sikake_18_19_models_03_texture_names.inc"
    { pyramid_cave_2p_sikake_18_19_models_03_texture_names_fields_0(pyramid_cave_2p_sikake_18_19_models_sikake_18_128e_name) },
};

NJS_TEXLIST pyramid_cave_2p_sikake_18_19_models_texture_list_03 = {
#include "assets/stg54D/pyramid_cave_2p_sikake_18_19_models_texture_list_03.inc"
    pyramid_cave_2p_sikake_18_19_models_texture_list_03_fields_0(pyramid_cave_2p_sikake_18_19_models_03_texture_names)
};

Sint16 pyramid_cave_2p_sikake_18_19_models_model_03_polygon_commands[132] = {
ASSET_pyramid_cave_2p_sikake_18_19_models_model_03_polygon_commands
};

CnkNormalStream16 pyramid_cave_2p_sikake_18_19_models_vertex_commands_02 = {
ASSET_pyramid_cave_2p_sikake_18_19_models_vertex_commands_02
};

NJS_CNK_MODEL pyramid_cave_2p_sikake_18_19_models_model_03 = {
#include "assets/stg54D/pyramid_cave_2p_sikake_18_19_models_model_03.inc"
    pyramid_cave_2p_sikake_18_19_models_model_03_fields_0((Sint32*)&pyramid_cave_2p_sikake_18_19_models_vertex_commands_02, pyramid_cave_2p_sikake_18_19_models_model_03_polygon_commands)
};

NJS_TEXNAME pyramid_cave_2p_sikake_18_19_models_04_texture_names[1] = {
#include "assets/stg54D/pyramid_cave_2p_sikake_18_19_models_04_texture_names.inc"
    { pyramid_cave_2p_sikake_18_19_models_04_texture_names_fields_0(pyramid_cave_2p_sikake_18_19_models_sikake_18_128e_name) },
};

NJS_TEXLIST pyramid_cave_2p_sikake_18_19_models_texture_list_04 = {
#include "assets/stg54D/pyramid_cave_2p_sikake_18_19_models_texture_list_04.inc"
    pyramid_cave_2p_sikake_18_19_models_texture_list_04_fields_0(pyramid_cave_2p_sikake_18_19_models_04_texture_names)
};

Sint16 pyramid_cave_2p_sikake_18_19_models_model_04_polygon_commands[198] = {
ASSET_pyramid_cave_2p_sikake_18_19_models_model_04_polygon_commands
};

CnkNormalStream22 pyramid_cave_2p_sikake_18_19_models_vertex_commands_03 = {
ASSET_pyramid_cave_2p_sikake_18_19_models_vertex_commands_03
};

NJS_CNK_MODEL pyramid_cave_2p_sikake_18_19_models_model_04 = {
#include "assets/stg54D/pyramid_cave_2p_sikake_18_19_models_model_04.inc"
    pyramid_cave_2p_sikake_18_19_models_model_04_fields_0((Sint32*)&pyramid_cave_2p_sikake_18_19_models_vertex_commands_03, pyramid_cave_2p_sikake_18_19_models_model_04_polygon_commands)
};

#include <common/fragment_collapse_spec.h>

NJS_TEXLIST *pyramid_cave_2p_sikake_18_19_models_texture_list_table_01[] = {
#include "assets/stg54D/pyramid_cave_2p_sikake_18_19_models_texture_list_table_01.inc"
    pyramid_cave_2p_sikake_18_19_models_texture_list_table_01_fields_0(&pyramid_cave_2p_sikake_18_19_models_texture_list_01, &pyramid_cave_2p_sikake_18_19_models_texture_list_02, &pyramid_cave_2p_sikake_18_19_models_texture_list_03, &pyramid_cave_2p_sikake_18_19_models_texture_list_04),
};

FragmentCollapseSpec pyramid_cave_2p_sikake_18_19_models_fragment_collapse_spec_values[3] = {
    { &pyramid_cave_2p_sikake_18_19_models_texture_list_02, &pyramid_cave_2p_sikake_18_19_models_model_02, 16 },
    { &pyramid_cave_2p_sikake_18_19_models_texture_list_03, &pyramid_cave_2p_sikake_18_19_models_model_03, 4 },
    { &pyramid_cave_2p_sikake_18_19_models_texture_list_04, &pyramid_cave_2p_sikake_18_19_models_model_04, 4 },
};

CCL_INFO pyramid_cave_2p_sikake_18_19_models_collision_shapes = {
ASSET_pyramid_cave_2p_sikake_18_19_models_collision_shapes
};

char pyramid_cave_2p_sikake_18_19_models_dc_pc_torch_burner16_name[] = "dc_pc_torch_burner16";
char pyramid_cave_2p_sikake_18_19_models_dz_pc_marukage64_texture_name[] ATTRIBUTE_ALIGN(4) = "dz_pc_marukage64";
char pyramid_cave_2p_sikake_18_19_models_kd_pc_kabe2_texture_name[] ATTRIBUTE_ALIGN(4) = "kd_pc_kabe2";
char pyramid_cave_2p_sikake_18_19_models_kd_pc_kabe4_name[] = {
ASSET_pyramid_cave_2p_sikake_18_19_models_kd_pc_kabe4_name
};
char pyramid_cave_2p_sikake_18_19_models_kd_pc_mon1_name[] = {
ASSET_pyramid_cave_2p_sikake_18_19_models_kd_pc_mon1_name
};

NJS_TEXNAME pyramid_cave_2p_sikake_18_19_models_05_texture_names[5] = {
#include "assets/stg54D/pyramid_cave_2p_sikake_18_19_models_05_texture_names.inc"
    { pyramid_cave_2p_sikake_18_19_models_05_texture_names_fields_0(pyramid_cave_2p_sikake_18_19_models_dc_pc_torch_burner16_name) },
    { pyramid_cave_2p_sikake_18_19_models_05_texture_names_fields_1(pyramid_cave_2p_sikake_18_19_models_dz_pc_marukage64_texture_name) },
    { pyramid_cave_2p_sikake_18_19_models_05_texture_names_fields_2(pyramid_cave_2p_sikake_18_19_models_kd_pc_kabe2_texture_name) },
    { pyramid_cave_2p_sikake_18_19_models_05_texture_names_fields_3(pyramid_cave_2p_sikake_18_19_models_kd_pc_kabe4_name) },
    { pyramid_cave_2p_sikake_18_19_models_05_texture_names_fields_4(pyramid_cave_2p_sikake_18_19_models_kd_pc_mon1_name) },
};

NJS_TEXLIST pyramid_cave_2p_sikake_18_19_models_texture_list_05 = {
#include "assets/stg54D/pyramid_cave_2p_sikake_18_19_models_texture_list_05.inc"
    pyramid_cave_2p_sikake_18_19_models_texture_list_05_fields_0(pyramid_cave_2p_sikake_18_19_models_05_texture_names)
};
NJS_TEXLIST *pyramid_cave_2p_sikake_18_19_models_texture_list_table_02[] = {
#include "assets/stg54D/pyramid_cave_2p_sikake_18_19_models_texture_list_table_02.inc"
    pyramid_cave_2p_sikake_18_19_models_texture_list_table_02_fields_0(&pyramid_cave_2p_sikake_18_19_models_texture_list_05),
};
