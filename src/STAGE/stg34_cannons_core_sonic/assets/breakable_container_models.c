#include "assets/stg34D/breakable_container_models.inc"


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
    CnkNormalVertex vertices[8];
    Uint32 end;
} CnkNormalStream8;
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
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkNormalStream8[(sizeof(CnkNormalStream8) == 204) ? 1 : -1];
typedef char CheckSize_CnkNormalStream26[(sizeof(CnkNormalStream26) == 636) ? 1 : -1];
typedef char CheckSize_CnkNormalStream16[(sizeof(CnkNormalStream16) == 396) ? 1 : -1];
typedef char CheckSize_CnkNormalStream22[(sizeof(CnkNormalStream22) == 540) ? 1 : -1];
extern char cannons_core_sonic_breakable_container_models_sikake_18_128_name[14];
extern char cannons_core_sonic_breakable_container_models_sikake_19_128_name[14];
extern NJS_TEXNAME cannons_core_sonic_breakable_container_models_texture_names[2];
extern NJS_TEXLIST wood_container_texture_list;
extern Sint16 wood_container_chunk_polygon_list[86];
extern CnkNormalStream8 cannons_core_sonic_breakable_container_models_vertex_commands_01;
extern NJS_CNK_MODEL wood_container_chunk_model;
extern NJS_POINT3 cannons_core_sonic_breakable_container_models_points[8];
extern NJS_VECTOR cannons_core_sonic_breakable_container_models_vectors[8];
extern NJS_TEX cannons_core_sonic_breakable_container_models_texcoords[20];
extern GJS_ARRAY cannons_core_sonic_breakable_container_models_vertex_arrays[4];
extern GJS_MATERIAL cannons_core_sonic_breakable_container_models_ginja_materials_01[10];
extern GJS_MATERIAL cannons_core_sonic_breakable_container_models_ginja_materials_02[1];
extern Uint8 cannons_core_sonic_breakable_container_models_byte_stream_01[32];
extern Uint8 cannons_core_sonic_breakable_container_models_byte_stream_02[96];
extern GJS_MESHSET cannons_core_sonic_breakable_container_models_mesh_sets[2];
extern GJS_MODEL wood_container_model;
extern NJS_TEXNAME cannons_core_sonic_breakable_container_models_01_texture_names[1];
extern NJS_TEXLIST cannons_core_sonic_breakable_container_models_texture_list_01;
extern Sint16 cannons_core_sonic_breakable_container_models_model_01_polygon_commands[216];
extern CnkNormalStream26 cannons_core_sonic_breakable_container_models_vertex_commands_02;
extern NJS_CNK_MODEL cannons_core_sonic_breakable_container_models_model_01;
extern NJS_TEXNAME cannons_core_sonic_breakable_container_models_02_texture_names[1];
extern NJS_TEXLIST cannons_core_sonic_breakable_container_models_texture_list_02;
extern Sint16 cannons_core_sonic_breakable_container_models_model_02_polygon_commands[132];
extern CnkNormalStream16 cannons_core_sonic_breakable_container_models_vertex_commands_03;
extern NJS_CNK_MODEL cannons_core_sonic_breakable_container_models_model_02;
extern NJS_TEXNAME cannons_core_sonic_breakable_container_models_03_texture_names[1];
extern NJS_TEXLIST cannons_core_sonic_breakable_container_models_texture_list_03;
extern Sint16 cannons_core_sonic_breakable_container_models_model_03_polygon_commands[198];
extern CnkNormalStream22 cannons_core_sonic_breakable_container_models_vertex_commands_04;
extern NJS_CNK_MODEL cannons_core_sonic_breakable_container_models_model_03;

char cannons_core_sonic_breakable_container_models_sikake_18_128_name[14] __attribute__((aligned(4))) = "sikake_18_128";

char cannons_core_sonic_breakable_container_models_sikake_19_128_name[14] __attribute__((aligned(4))) = "sikake_19_128";

NJS_TEXNAME cannons_core_sonic_breakable_container_models_texture_names[2] = {
#include "assets/stg34D/cannons_core_sonic_breakable_container_models_texture_names.inc"
    { cannons_core_sonic_breakable_container_models_texture_names_fields_0(cannons_core_sonic_breakable_container_models_sikake_18_128_name) },
    { cannons_core_sonic_breakable_container_models_texture_names_fields_1(cannons_core_sonic_breakable_container_models_sikake_19_128_name) },
};

NJS_TEXLIST wood_container_texture_list = {
#include "assets/stg34D/wood_container_texture_list.inc"
    wood_container_texture_list_fields_0(cannons_core_sonic_breakable_container_models_texture_names)
};

Sint16 wood_container_chunk_polygon_list[86] = {
ASSET_lbl_34_data_15EAC0
};

CnkNormalStream8 cannons_core_sonic_breakable_container_models_vertex_commands_01 = {
ASSET_cannons_core_sonic_breakable_container_models_vertex_commands_01
};

NJS_CNK_MODEL wood_container_chunk_model = {
#include "assets/stg34D/wood_container_chunk_model.inc"
    wood_container_chunk_model_fields_0((Sint32*)&cannons_core_sonic_breakable_container_models_vertex_commands_01, wood_container_chunk_polygon_list)
};

NJS_POINT3 cannons_core_sonic_breakable_container_models_points[8] = {
ASSET_cannons_core_sonic_breakable_container_models_points
};

NJS_VECTOR cannons_core_sonic_breakable_container_models_vectors[8] = {
ASSET_cannons_core_sonic_breakable_container_models_vectors
};

NJS_TEX cannons_core_sonic_breakable_container_models_texcoords[20] = {
ASSET_cannons_core_sonic_breakable_container_models_texcoords
};

GJS_ARRAY cannons_core_sonic_breakable_container_models_vertex_arrays[4] = {
#include "assets/stg34D/cannons_core_sonic_breakable_container_models_vertex_arrays.inc"
    { cannons_core_sonic_breakable_container_models_vertex_arrays_fields_0(cannons_core_sonic_breakable_container_models_points) },
    { cannons_core_sonic_breakable_container_models_vertex_arrays_fields_1(cannons_core_sonic_breakable_container_models_vectors) },
    { cannons_core_sonic_breakable_container_models_vertex_arrays_fields_2(cannons_core_sonic_breakable_container_models_texcoords) },
    { cannons_core_sonic_breakable_container_models_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL cannons_core_sonic_breakable_container_models_ginja_materials_01[10] = {
ASSET_cannons_core_sonic_breakable_container_models_ginja_materials_01
};

GJS_MATERIAL cannons_core_sonic_breakable_container_models_ginja_materials_02[1] = {
ASSET_cannons_core_sonic_breakable_container_models_ginja_materials_02
};

Uint8 cannons_core_sonic_breakable_container_models_byte_stream_01[32] __attribute__((aligned(32))) = {
ASSET_cannons_core_sonic_breakable_container_models_byte_stream_01
};

Uint8 cannons_core_sonic_breakable_container_models_byte_stream_02[96] __attribute__((aligned(32))) = {
ASSET_cannons_core_sonic_breakable_container_models_byte_stream_02
};

GJS_MESHSET cannons_core_sonic_breakable_container_models_mesh_sets[2] = {
#include "assets/stg34D/cannons_core_sonic_breakable_container_models_mesh_sets.inc"
    { cannons_core_sonic_breakable_container_models_mesh_sets_fields_0(cannons_core_sonic_breakable_container_models_ginja_materials_01, cannons_core_sonic_breakable_container_models_byte_stream_01) },
    { cannons_core_sonic_breakable_container_models_mesh_sets_fields_1(cannons_core_sonic_breakable_container_models_ginja_materials_02, cannons_core_sonic_breakable_container_models_byte_stream_02) },
};

GJS_MODEL wood_container_model = {
#include "assets/stg34D/wood_container_model.inc"
    wood_container_model_fields_0(cannons_core_sonic_breakable_container_models_vertex_arrays, NULL, cannons_core_sonic_breakable_container_models_mesh_sets, NULL)
};

NJS_TEXNAME cannons_core_sonic_breakable_container_models_01_texture_names[1] = { { cannons_core_sonic_breakable_container_models_sikake_18_128_name, 0x0u, 0x0u } };

NJS_TEXLIST cannons_core_sonic_breakable_container_models_texture_list_01 = { cannons_core_sonic_breakable_container_models_01_texture_names, 1 };

Sint16 cannons_core_sonic_breakable_container_models_model_01_polygon_commands[216] = {
ASSET_cannons_core_sonic_breakable_container_models_model_01_polygon_commands
};

CnkNormalStream26 cannons_core_sonic_breakable_container_models_vertex_commands_02 = {
ASSET_cannons_core_sonic_breakable_container_models_vertex_commands_02
};

NJS_CNK_MODEL cannons_core_sonic_breakable_container_models_model_01 = {
#include "assets/stg34D/cannons_core_sonic_breakable_container_models_model_01.inc"
    cannons_core_sonic_breakable_container_models_model_01_fields_0((Sint32*)&cannons_core_sonic_breakable_container_models_vertex_commands_02, cannons_core_sonic_breakable_container_models_model_01_polygon_commands)
};

NJS_TEXNAME cannons_core_sonic_breakable_container_models_02_texture_names[1] = { { cannons_core_sonic_breakable_container_models_sikake_18_128_name, 0x0u, 0x0u } };

NJS_TEXLIST cannons_core_sonic_breakable_container_models_texture_list_02 = { cannons_core_sonic_breakable_container_models_02_texture_names, 1 };

Sint16 cannons_core_sonic_breakable_container_models_model_02_polygon_commands[132] = {
ASSET_cannons_core_sonic_breakable_container_models_model_02_polygon_commands
};

CnkNormalStream16 cannons_core_sonic_breakable_container_models_vertex_commands_03 = {
ASSET_cannons_core_sonic_breakable_container_models_vertex_commands_03
};

NJS_CNK_MODEL cannons_core_sonic_breakable_container_models_model_02 = {
#include "assets/stg34D/cannons_core_sonic_breakable_container_models_model_02.inc"
    cannons_core_sonic_breakable_container_models_model_02_fields_0((Sint32*)&cannons_core_sonic_breakable_container_models_vertex_commands_03, cannons_core_sonic_breakable_container_models_model_02_polygon_commands)
};

NJS_TEXNAME cannons_core_sonic_breakable_container_models_03_texture_names[1] = { { cannons_core_sonic_breakable_container_models_sikake_18_128_name, 0x0u, 0x0u } };

NJS_TEXLIST cannons_core_sonic_breakable_container_models_texture_list_03 = { cannons_core_sonic_breakable_container_models_03_texture_names, 1 };

Sint16 cannons_core_sonic_breakable_container_models_model_03_polygon_commands[198] = {
ASSET_cannons_core_sonic_breakable_container_models_model_03_polygon_commands
};

CnkNormalStream22 cannons_core_sonic_breakable_container_models_vertex_commands_04 = {
ASSET_cannons_core_sonic_breakable_container_models_vertex_commands_04
};

NJS_CNK_MODEL cannons_core_sonic_breakable_container_models_model_03 = {
#include "assets/stg34D/cannons_core_sonic_breakable_container_models_model_03.inc"
    cannons_core_sonic_breakable_container_models_model_03_fields_0((Sint32*)&cannons_core_sonic_breakable_container_models_vertex_commands_04, cannons_core_sonic_breakable_container_models_model_03_polygon_commands)
};

#include "common/wood_container.h"


extern NJS_TEXLIST cannons_core_sonic_breakable_container_models_texture_list_01;
extern NJS_TEXLIST cannons_core_sonic_breakable_container_models_texture_list_02;
extern NJS_TEXLIST cannons_core_sonic_breakable_container_models_texture_list_03;
extern NJS_CNK_MODEL cannons_core_sonic_breakable_container_models_model_01;
extern NJS_CNK_MODEL cannons_core_sonic_breakable_container_models_model_02;
extern NJS_CNK_MODEL cannons_core_sonic_breakable_container_models_model_03;

NJS_TEXLIST *cannons_core_sonic_breakable_container_models_texture_list_table[5] = { &wood_container_texture_list, &cannons_core_sonic_breakable_container_models_texture_list_01, &cannons_core_sonic_breakable_container_models_texture_list_02, &cannons_core_sonic_breakable_container_models_texture_list_03, NULL };

WoodFragmentSpec wood_container_resource_descriptor[3] = {
#include "assets/stg34D/wood_container_resource_descriptor.inc"
    { wood_container_resource_descriptor_fields_0(&cannons_core_sonic_breakable_container_models_texture_list_01, &cannons_core_sonic_breakable_container_models_model_01) },
    { wood_container_resource_descriptor_fields_1(&cannons_core_sonic_breakable_container_models_texture_list_02, &cannons_core_sonic_breakable_container_models_model_02) },
    { wood_container_resource_descriptor_fields_2(&cannons_core_sonic_breakable_container_models_texture_list_03, &cannons_core_sonic_breakable_container_models_model_03) },
};

ModelRenderInfo wood_container_render_bindings[4] = {
#include "assets/stg34D/wood_container_word_values.inc"
    { wood_container_word_values_fields_0(&wood_container_texture_list, NULL) },
    { wood_container_word_values_fields_1(&cannons_core_sonic_breakable_container_models_texture_list_01, NULL) },
    { wood_container_word_values_fields_2(&cannons_core_sonic_breakable_container_models_texture_list_02, NULL) },
    { wood_container_word_values_fields_3(&cannons_core_sonic_breakable_container_models_texture_list_03, NULL) },
};

CCL_INFO wood_container_collision_shapes[1] = {
ASSET_wood_container_collision_shapes
};

char RingPlacementTaskName[5] __attribute__((aligned(4))) = "Ring";
