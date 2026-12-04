#include "assets/stg32D/sikake_20_21_models.inc"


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
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[19];
    Uint32 end;
} CnkNormalStream19;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[18];
    Uint32 end;
} CnkNormalStream18;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkNormalStream16[(sizeof(CnkNormalStream16) == 396) ? 1 : -1];
typedef char CheckSize_CnkNormalStream19[(sizeof(CnkNormalStream19) == 468) ? 1 : -1];
typedef char CheckSize_CnkNormalStream18[(sizeof(CnkNormalStream18) == 444) ? 1 : -1];
extern char meteor_herd_sikake_20_21_models_sikake_20_128_name[14];
extern char meteor_herd_sikake_20_21_models_sikake_21_128_name[14];
extern NJS_TEXNAME meteor_herd_sikake_20_21_models_texture_names[2];
extern NJS_TEXLIST meteor_herd_sikake_20_21_models_texture_list;
extern NJS_POINT3 meteor_herd_sikake_20_21_models_points[8];
extern NJS_VECTOR meteor_herd_sikake_20_21_models_vectors[8];
extern NJS_TEX meteor_herd_sikake_20_21_models_texcoords[20];
extern GJS_ARRAY meteor_herd_sikake_20_21_models_01_vertex_arrays[4];
extern GJS_MATERIAL meteor_herd_sikake_20_21_models_ginja_materials_01[10];
extern GJS_MATERIAL meteor_herd_sikake_20_21_models_ginja_materials_02[1];
extern Uint8 meteor_herd_sikake_20_21_models_byte_stream_01[32];
extern Uint8 meteor_herd_sikake_20_21_models_byte_stream_02[96];
extern GJS_MESHSET meteor_herd_sikake_20_21_models_01_opaque_mesh_sets[2];
extern GJS_MODEL meteor_herd_sikake_20_21_models_model_01;
extern NJS_TEXNAME meteor_herd_sikake_20_21_models_texture_names_01[1];
extern NJS_TEXLIST meteor_herd_sikake_20_21_models_texture_list_02;
extern Sint16 meteor_herd_sikake_20_21_models_model_02_polygon_commands[150];
extern CnkNormalStream16 meteor_herd_sikake_20_21_models_vertex_commands_01;
extern NJS_CNK_MODEL meteor_herd_sikake_20_21_models_model_02;
extern NJS_TEXNAME meteor_herd_sikake_20_21_models_texture_names_02[2];
extern NJS_TEXLIST meteor_herd_sikake_20_21_models_texture_list_03;
extern Sint16 meteor_herd_sikake_20_21_models_model_03_polygon_commands[182];
extern CnkNormalStream19 meteor_herd_sikake_20_21_models_vertex_commands_02;
extern NJS_CNK_MODEL meteor_herd_sikake_20_21_models_model_03;
extern NJS_TEXNAME meteor_herd_sikake_20_21_models_texture_names_03[1];
extern NJS_TEXLIST meteor_herd_sikake_20_21_models_texture_list_04;
extern Sint16 meteor_herd_sikake_20_21_models_model_04_polygon_commands[156];
extern CnkNormalStream18 meteor_herd_sikake_20_21_models_vertex_commands_03;
extern NJS_CNK_MODEL meteor_herd_sikake_20_21_models_model_04;

CCL_INFO meteor_herd_sikake_20_21_models_collision_shapes[1] = {
    { 0, 3, 119, 4, 0x00004400u, { 0.0f, 10.0f, 0.0f }, 10.0f, 10.0f, 10.0f, 0.0f, 0, 0, 0 },
};

char meteor_herd_sikake_20_21_models_sikake_20_128_name[14] __attribute__((aligned(32))) = "sikake_20_128";

char meteor_herd_sikake_20_21_models_sikake_21_128_name[14] __attribute__((aligned(4))) = "sikake_21_128";

NJS_TEXNAME meteor_herd_sikake_20_21_models_texture_names[2] = {
#include "assets/stg32D/meteor_herd_sikake_20_21_models_texture_names.inc"
    { meteor_herd_sikake_20_21_models_texture_names_fields_0(meteor_herd_sikake_20_21_models_sikake_20_128_name) },
    { meteor_herd_sikake_20_21_models_texture_names_fields_1(meteor_herd_sikake_20_21_models_sikake_21_128_name) },
};

NJS_TEXLIST meteor_herd_sikake_20_21_models_texture_list = {
#include "assets/stg32D/meteor_herd_sikake_20_21_models_texture_list.inc"
    meteor_herd_sikake_20_21_models_texture_list_fields_0(meteor_herd_sikake_20_21_models_texture_names)
};

NJS_POINT3 meteor_herd_sikake_20_21_models_points[8] = {
ASSET_meteor_herd_sikake_20_21_models_points
};

NJS_VECTOR meteor_herd_sikake_20_21_models_vectors[8] = {
ASSET_meteor_herd_sikake_20_21_models_vectors
};

NJS_TEX meteor_herd_sikake_20_21_models_texcoords[20] = {
ASSET_meteor_herd_sikake_20_21_models_texcoords
};

GJS_ARRAY meteor_herd_sikake_20_21_models_01_vertex_arrays[4] = {
#include "assets/stg32D/meteor_herd_sikake_20_21_models_01_vertex_arrays.inc"
    { meteor_herd_sikake_20_21_models_01_vertex_arrays_fields_0(meteor_herd_sikake_20_21_models_points) },
    { meteor_herd_sikake_20_21_models_01_vertex_arrays_fields_1(meteor_herd_sikake_20_21_models_vectors) },
    { meteor_herd_sikake_20_21_models_01_vertex_arrays_fields_2(meteor_herd_sikake_20_21_models_texcoords) },
    { meteor_herd_sikake_20_21_models_01_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL meteor_herd_sikake_20_21_models_ginja_materials_01[10] = {
ASSET_meteor_herd_sikake_20_21_models_ginja_materials_01
};

GJS_MATERIAL meteor_herd_sikake_20_21_models_ginja_materials_02[1] = {
ASSET_meteor_herd_sikake_20_21_models_ginja_materials_02
};

Uint8 meteor_herd_sikake_20_21_models_byte_stream_01[32] __attribute__((aligned(32))) = {
ASSET_meteor_herd_sikake_20_21_models_byte_stream_01
};

Uint8 meteor_herd_sikake_20_21_models_byte_stream_02[96] __attribute__((aligned(32))) = {
ASSET_meteor_herd_sikake_20_21_models_byte_stream_02
};

GJS_MESHSET meteor_herd_sikake_20_21_models_01_opaque_mesh_sets[2] = {
#include "assets/stg32D/meteor_herd_sikake_20_21_models_01_opaque_mesh_sets.inc"
    { meteor_herd_sikake_20_21_models_01_opaque_mesh_sets_fields_0(meteor_herd_sikake_20_21_models_ginja_materials_01, meteor_herd_sikake_20_21_models_byte_stream_01) },
    { meteor_herd_sikake_20_21_models_01_opaque_mesh_sets_fields_1(meteor_herd_sikake_20_21_models_ginja_materials_02, meteor_herd_sikake_20_21_models_byte_stream_02) },
};

GJS_MODEL meteor_herd_sikake_20_21_models_model_01 = {
#include "assets/stg32D/meteor_herd_sikake_20_21_models_model_01.inc"
    meteor_herd_sikake_20_21_models_model_01_fields_0(meteor_herd_sikake_20_21_models_01_vertex_arrays, NULL, meteor_herd_sikake_20_21_models_01_opaque_mesh_sets, NULL)
};

NJS_TEXNAME meteor_herd_sikake_20_21_models_texture_names_01[1] = {
#include "assets/stg32D/meteor_herd_sikake_20_21_models_texture_names_01.inc"
    { meteor_herd_sikake_20_21_models_texture_names_01_fields_0(meteor_herd_sikake_20_21_models_sikake_21_128_name) },
};

NJS_TEXLIST meteor_herd_sikake_20_21_models_texture_list_02 = {
#include "assets/stg32D/meteor_herd_sikake_20_21_models_texture_list_02.inc"
    meteor_herd_sikake_20_21_models_texture_list_02_fields_0(meteor_herd_sikake_20_21_models_texture_names_01)
};

Sint16 meteor_herd_sikake_20_21_models_model_02_polygon_commands[150] = {
ASSET_meteor_herd_sikake_20_21_models_model_02_polygon_commands
};

CnkNormalStream16 meteor_herd_sikake_20_21_models_vertex_commands_01 = {
ASSET_meteor_herd_sikake_20_21_models_vertex_commands_01
};

NJS_CNK_MODEL meteor_herd_sikake_20_21_models_model_02 = {
#include "assets/stg32D/meteor_herd_sikake_20_21_models_model_02.inc"
    meteor_herd_sikake_20_21_models_model_02_fields_0((Sint32*)&meteor_herd_sikake_20_21_models_vertex_commands_01, meteor_herd_sikake_20_21_models_model_02_polygon_commands)
};

NJS_TEXNAME meteor_herd_sikake_20_21_models_texture_names_02[2] = {
#include "assets/stg32D/meteor_herd_sikake_20_21_models_texture_names_02.inc"
    { meteor_herd_sikake_20_21_models_texture_names_02_fields_0(meteor_herd_sikake_20_21_models_sikake_20_128_name) },
    { meteor_herd_sikake_20_21_models_texture_names_02_fields_1(meteor_herd_sikake_20_21_models_sikake_21_128_name) },
};

NJS_TEXLIST meteor_herd_sikake_20_21_models_texture_list_03 = {
#include "assets/stg32D/meteor_herd_sikake_20_21_models_texture_list_03.inc"
    meteor_herd_sikake_20_21_models_texture_list_03_fields_0(meteor_herd_sikake_20_21_models_texture_names_02)
};

Sint16 meteor_herd_sikake_20_21_models_model_03_polygon_commands[182] = {
ASSET_meteor_herd_sikake_20_21_models_model_03_polygon_commands
};

CnkNormalStream19 meteor_herd_sikake_20_21_models_vertex_commands_02 = {
ASSET_meteor_herd_sikake_20_21_models_vertex_commands_02
};

NJS_CNK_MODEL meteor_herd_sikake_20_21_models_model_03 = {
#include "assets/stg32D/meteor_herd_sikake_20_21_models_model_03.inc"
    meteor_herd_sikake_20_21_models_model_03_fields_0((Sint32*)&meteor_herd_sikake_20_21_models_vertex_commands_02, meteor_herd_sikake_20_21_models_model_03_polygon_commands)
};

NJS_TEXNAME meteor_herd_sikake_20_21_models_texture_names_03[1] = {
#include "assets/stg32D/meteor_herd_sikake_20_21_models_texture_names_03.inc"
    { meteor_herd_sikake_20_21_models_texture_names_03_fields_0(meteor_herd_sikake_20_21_models_sikake_20_128_name) },
};

NJS_TEXLIST meteor_herd_sikake_20_21_models_texture_list_04 = {
#include "assets/stg32D/meteor_herd_sikake_20_21_models_texture_list_04.inc"
    meteor_herd_sikake_20_21_models_texture_list_04_fields_0(meteor_herd_sikake_20_21_models_texture_names_03)
};

Sint16 meteor_herd_sikake_20_21_models_model_04_polygon_commands[156] = {
ASSET_meteor_herd_sikake_20_21_models_model_04_polygon_commands
};

CnkNormalStream18 meteor_herd_sikake_20_21_models_vertex_commands_03 = {
ASSET_meteor_herd_sikake_20_21_models_vertex_commands_03
};

NJS_CNK_MODEL meteor_herd_sikake_20_21_models_model_04 = {
#include "assets/stg32D/meteor_herd_sikake_20_21_models_model_04.inc"
    meteor_herd_sikake_20_21_models_model_04_fields_0((Sint32*)&meteor_herd_sikake_20_21_models_vertex_commands_03, meteor_herd_sikake_20_21_models_model_04_polygon_commands)
};

#include "assets/stg32D/breakable_container_m.inc"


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
#include "common/iron_container_records.h"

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
    CnkNormalVertex vertices[22];
    Uint32 end;
} CnkNormalStream22;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkNormalStream8[(sizeof(CnkNormalStream8) == 204) ? 1 : -1];
typedef char CheckSize_CnkNormalStream26[(sizeof(CnkNormalStream26) == 636) ? 1 : -1];
typedef char CheckSize_CnkNormalStream16[(sizeof(CnkNormalStream16) == 396) ? 1 : -1];
typedef char CheckSize_CnkNormalStream22[(sizeof(CnkNormalStream22) == 540) ? 1 : -1];
extern char meteor_herd_breakable_container_models_sikake_18_128_name[14];
extern char meteor_herd_breakable_container_models_sikake_19_128_name[14];
extern NJS_TEXNAME meteor_herd_breakable_container_models_texture_names[2];
extern NJS_TEXLIST wood_container_texture_list;
extern Sint16 meteor_herd_wood_container_chunk_model_polygon_commands[86];
extern CnkNormalStream8 meteor_herd_breakable_container_models_vertex_commands_01;
extern NJS_CNK_MODEL wood_container_chunk_model;
extern NJS_POINT3 meteor_herd_breakable_container_models_points[8];
extern NJS_VECTOR meteor_herd_breakable_container_models_vectors[8];
extern NJS_TEX meteor_herd_breakable_container_models_texcoords[20];
extern GJS_ARRAY meteor_herd_breakable_container_models_vertex_arrays[4];
extern GJS_MATERIAL meteor_herd_breakable_container_models_ginja_materials_01[10];
extern GJS_MATERIAL meteor_herd_breakable_container_models_ginja_materials_02[1];
extern Uint8 meteor_herd_breakable_container_models_byte_stream_01[32];
extern Uint8 meteor_herd_breakable_container_models_byte_stream_02[96];
extern GJS_MESHSET meteor_herd_breakable_container_models_mesh_sets[2];
extern GJS_MODEL wood_container_model;
extern NJS_TEXNAME meteor_herd_breakable_container_models_01_texture_names[1];
extern NJS_TEXLIST meteor_herd_breakable_container_models_texture_list_01;
extern Sint16 meteor_herd_breakable_container_models_model_01_polygon_commands[216];
extern CnkNormalStream26 meteor_herd_breakable_container_models_vertex_commands_02;
extern NJS_CNK_MODEL meteor_herd_breakable_container_models_model_01;
extern NJS_TEXNAME meteor_herd_breakable_container_models_02_texture_names[1];
extern NJS_TEXLIST meteor_herd_breakable_container_models_texture_list_02;
extern Sint16 meteor_herd_breakable_container_models_model_02_polygon_commands[132];
extern CnkNormalStream16 meteor_herd_breakable_container_models_vertex_commands_03;
extern NJS_CNK_MODEL meteor_herd_breakable_container_models_model_02;
extern NJS_TEXNAME meteor_herd_breakable_container_models_03_texture_names[1];
extern NJS_TEXLIST meteor_herd_breakable_container_models_texture_list_03;
extern Sint16 meteor_herd_breakable_container_models_model_03_polygon_commands[198];
extern CnkNormalStream22 meteor_herd_breakable_container_models_vertex_commands_04;
extern NJS_CNK_MODEL meteor_herd_breakable_container_models_model_03;

extern NJS_TEXLIST meteor_herd_sikake_20_21_models_texture_list;
extern NJS_TEXLIST meteor_herd_sikake_20_21_models_texture_list_02;
extern NJS_CNK_MODEL meteor_herd_sikake_20_21_models_model_02;
extern NJS_TEXLIST meteor_herd_sikake_20_21_models_texture_list_03;
extern NJS_CNK_MODEL meteor_herd_sikake_20_21_models_model_03;
extern NJS_TEXLIST meteor_herd_sikake_20_21_models_texture_list_04;
extern NJS_CNK_MODEL meteor_herd_sikake_20_21_models_model_04;

NJS_TEXLIST * meteor_herd_breakable_container_models_texture_list_table[5] = {
#include "assets/stg32D/meteor_herd_breakable_container_models_texture_list_table.inc"
    meteor_herd_breakable_container_models_texture_list_table_fields_0(&meteor_herd_sikake_20_21_models_texture_list, &meteor_herd_sikake_20_21_models_texture_list_02, &meteor_herd_sikake_20_21_models_texture_list_03, &meteor_herd_sikake_20_21_models_texture_list_04),
};

IronFragmentSpec iron_container_resource_descriptor[3] = {
#include "assets/stg32D/iron_container_resource_descriptor.inc"
    { iron_container_resource_descriptor_fields_0(&meteor_herd_sikake_20_21_models_texture_list_02, &meteor_herd_sikake_20_21_models_model_02) },
    { iron_container_resource_descriptor_fields_1(&meteor_herd_sikake_20_21_models_texture_list_03, &meteor_herd_sikake_20_21_models_model_03) },
    { iron_container_resource_descriptor_fields_2(&meteor_herd_sikake_20_21_models_texture_list_04, &meteor_herd_sikake_20_21_models_model_04) },
};

IronRenderInfo iron_container_render_bindings[4] = {
#include "assets/stg32D/iron_container_word_values.inc"
    { iron_container_word_values_fields_0(&meteor_herd_sikake_20_21_models_texture_list, 0) },
    { iron_container_word_values_fields_1(&meteor_herd_sikake_20_21_models_texture_list_02, 0) },
    { iron_container_word_values_fields_2(&meteor_herd_sikake_20_21_models_texture_list_03, 0) },
    { iron_container_word_values_fields_3(&meteor_herd_sikake_20_21_models_texture_list_04, 0) },
};

CCL_INFO iron_container_collision_shapes = {
    0, 3, 119, 4, 0x00004400u, { 0.0f, 10.0f, 0.0f }, 10.0f, 10.0f, 10.0f, 0.0f, 0, 0, 0,
};

char meteor_herd_breakable_container_models_sikake_18_128_name[14] __attribute__((aligned(32))) = "sikake_18_128";

char meteor_herd_breakable_container_models_sikake_19_128_name[14] __attribute__((aligned(4))) = "sikake_19_128";

NJS_TEXNAME meteor_herd_breakable_container_models_texture_names[2] = {
#include "assets/stg32D/meteor_herd_breakable_container_models_texture_names.inc"
    { meteor_herd_breakable_container_models_texture_names_fields_0(meteor_herd_breakable_container_models_sikake_18_128_name) },
    { meteor_herd_breakable_container_models_texture_names_fields_1(meteor_herd_breakable_container_models_sikake_19_128_name) },
};

NJS_TEXLIST wood_container_texture_list = {
#include "assets/stg32D/wood_container_texture_list.inc"
    wood_container_texture_list_fields_0(meteor_herd_breakable_container_models_texture_names)
};

Sint16 meteor_herd_wood_container_chunk_model_polygon_commands[86] = {
ASSET_lbl_32_data_65D00
};

CnkNormalStream8 meteor_herd_breakable_container_models_vertex_commands_01 = {
ASSET_meteor_herd_breakable_container_models_vertex_commands_01
};

NJS_CNK_MODEL wood_container_chunk_model = {
#include "assets/stg32D/wood_container_chunk_model.inc"
    wood_container_chunk_model_fields_0((Sint32*)&meteor_herd_breakable_container_models_vertex_commands_01, meteor_herd_wood_container_chunk_model_polygon_commands)
};

NJS_POINT3 meteor_herd_breakable_container_models_points[8] = {
ASSET_meteor_herd_breakable_container_models_points
};

NJS_VECTOR meteor_herd_breakable_container_models_vectors[8] = {
ASSET_meteor_herd_breakable_container_models_vectors
};

NJS_TEX meteor_herd_breakable_container_models_texcoords[20] = {
ASSET_meteor_herd_breakable_container_models_texcoords
};

GJS_ARRAY meteor_herd_breakable_container_models_vertex_arrays[4] = {
#include "assets/stg32D/meteor_herd_breakable_container_models_vertex_arrays.inc"
    { meteor_herd_breakable_container_models_vertex_arrays_fields_0(meteor_herd_breakable_container_models_points) },
    { meteor_herd_breakable_container_models_vertex_arrays_fields_1(meteor_herd_breakable_container_models_vectors) },
    { meteor_herd_breakable_container_models_vertex_arrays_fields_2(meteor_herd_breakable_container_models_texcoords) },
    { meteor_herd_breakable_container_models_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL meteor_herd_breakable_container_models_ginja_materials_01[10] = {
ASSET_meteor_herd_breakable_container_models_ginja_materials_01
};

GJS_MATERIAL meteor_herd_breakable_container_models_ginja_materials_02[1] = {
ASSET_meteor_herd_breakable_container_models_ginja_materials_02
};

Uint8 meteor_herd_breakable_container_models_byte_stream_01[32] __attribute__((aligned(32))) = {
ASSET_meteor_herd_breakable_container_models_byte_stream_01
};

Uint8 meteor_herd_breakable_container_models_byte_stream_02[96] __attribute__((aligned(32))) = {
ASSET_meteor_herd_breakable_container_models_byte_stream_02
};

GJS_MESHSET meteor_herd_breakable_container_models_mesh_sets[2] = {
#include "assets/stg32D/meteor_herd_breakable_container_models_mesh_sets.inc"
    { meteor_herd_breakable_container_models_mesh_sets_fields_0(meteor_herd_breakable_container_models_ginja_materials_01, meteor_herd_breakable_container_models_byte_stream_01) },
    { meteor_herd_breakable_container_models_mesh_sets_fields_1(meteor_herd_breakable_container_models_ginja_materials_02, meteor_herd_breakable_container_models_byte_stream_02) },
};

GJS_MODEL wood_container_model = {
#include "assets/stg32D/wood_container_model.inc"
    wood_container_model_fields_0(meteor_herd_breakable_container_models_vertex_arrays, NULL, meteor_herd_breakable_container_models_mesh_sets, NULL)
};

NJS_TEXNAME meteor_herd_breakable_container_models_01_texture_names[1] = {
#include "assets/stg32D/meteor_herd_breakable_container_models_01_texture_names.inc"
    { meteor_herd_breakable_container_models_01_texture_names_fields_0(meteor_herd_breakable_container_models_sikake_18_128_name) },
};

NJS_TEXLIST meteor_herd_breakable_container_models_texture_list_01 = {
#include "assets/stg32D/meteor_herd_breakable_container_models_texture_list_01.inc"
    meteor_herd_breakable_container_models_texture_list_01_fields_0(meteor_herd_breakable_container_models_01_texture_names)
};

Sint16 meteor_herd_breakable_container_models_model_01_polygon_commands[216] = {
ASSET_meteor_herd_breakable_container_models_model_01_polygon_commands
};

CnkNormalStream26 meteor_herd_breakable_container_models_vertex_commands_02 = {
ASSET_meteor_herd_breakable_container_models_vertex_commands_02
};

NJS_CNK_MODEL meteor_herd_breakable_container_models_model_01 = {
#include "assets/stg32D/meteor_herd_breakable_container_models_model_01.inc"
    meteor_herd_breakable_container_models_model_01_fields_0((Sint32*)&meteor_herd_breakable_container_models_vertex_commands_02, meteor_herd_breakable_container_models_model_01_polygon_commands)
};

NJS_TEXNAME meteor_herd_breakable_container_models_02_texture_names[1] = {
#include "assets/stg32D/meteor_herd_breakable_container_models_02_texture_names.inc"
    { meteor_herd_breakable_container_models_02_texture_names_fields_0(meteor_herd_breakable_container_models_sikake_18_128_name) },
};

NJS_TEXLIST meteor_herd_breakable_container_models_texture_list_02 = {
#include "assets/stg32D/meteor_herd_breakable_container_models_texture_list_02.inc"
    meteor_herd_breakable_container_models_texture_list_02_fields_0(meteor_herd_breakable_container_models_02_texture_names)
};

Sint16 meteor_herd_breakable_container_models_model_02_polygon_commands[132] = {
ASSET_meteor_herd_breakable_container_models_model_02_polygon_commands
};

CnkNormalStream16 meteor_herd_breakable_container_models_vertex_commands_03 = {
ASSET_meteor_herd_breakable_container_models_vertex_commands_03
};

NJS_CNK_MODEL meteor_herd_breakable_container_models_model_02 = {
#include "assets/stg32D/meteor_herd_breakable_container_models_model_02.inc"
    meteor_herd_breakable_container_models_model_02_fields_0((Sint32*)&meteor_herd_breakable_container_models_vertex_commands_03, meteor_herd_breakable_container_models_model_02_polygon_commands)
};

NJS_TEXNAME meteor_herd_breakable_container_models_03_texture_names[1] = {
#include "assets/stg32D/meteor_herd_breakable_container_models_03_texture_names.inc"
    { meteor_herd_breakable_container_models_03_texture_names_fields_0(meteor_herd_breakable_container_models_sikake_18_128_name) },
};

NJS_TEXLIST meteor_herd_breakable_container_models_texture_list_03 = {
#include "assets/stg32D/meteor_herd_breakable_container_models_texture_list_03.inc"
    meteor_herd_breakable_container_models_texture_list_03_fields_0(meteor_herd_breakable_container_models_03_texture_names)
};

Sint16 meteor_herd_breakable_container_models_model_03_polygon_commands[198] = {
ASSET_meteor_herd_breakable_container_models_model_03_polygon_commands
};

CnkNormalStream22 meteor_herd_breakable_container_models_vertex_commands_04 = {
ASSET_meteor_herd_breakable_container_models_vertex_commands_04
};

NJS_CNK_MODEL meteor_herd_breakable_container_models_model_03 = {
#include "assets/stg32D/meteor_herd_breakable_container_models_model_03.inc"
    meteor_herd_breakable_container_models_model_03_fields_0((Sint32*)&meteor_herd_breakable_container_models_vertex_commands_04, meteor_herd_breakable_container_models_model_03_polygon_commands)
};
