#include "assets/stg52D/sikake_20_21_models.inc"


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
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckSize_CnkNormalStream16[(sizeof(CnkNormalStream16)==396)?1:-1];
typedef char CheckSize_CnkNormalStream19[(sizeof(CnkNormalStream19)==468)?1:-1];
typedef char CheckSize_CnkNormalStream18[(sizeof(CnkNormalStream18)==444)?1:-1];
extern char short_city_2p_sikake_20_21_models_sikake_20_128_name[14];
extern char short_city_2p_sikake_20_21_models_sikake_21_128_name[14];
extern NJS_TEXNAME short_city_2p_sikake_20_21_models_texture_names[2];
extern NJS_TEXLIST IronContainerDisplayTextures;
extern NJS_POINT3 short_city_2p_sikake_20_21_models_points[8];
extern NJS_VECTOR short_city_2p_sikake_20_21_models_vectors[8];
extern NJS_TEX short_city_2p_sikake_20_21_models_texcoords[20];
extern GJS_ARRAY short_city_2p_sikake_20_21_models_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_sikake_20_21_models_ginja_materials_01[10];
extern GJS_MATERIAL short_city_2p_sikake_20_21_models_ginja_materials_02[1];
extern Uint8 short_city_2p_sikake_20_21_models_byte_stream_01[32];
extern Uint8 short_city_2p_sikake_20_21_models_byte_stream_02[96];
extern GJS_MESHSET short_city_2p_sikake_20_21_models_mesh_sets[2];
extern GJS_MODEL IronContainerDisplayModel;
extern NJS_TEXNAME short_city_2p_sikake_20_21_models_01_texture_names[1];
extern NJS_TEXLIST short_city_2p_sikake_20_21_models_texture_list_01;
extern Sint16 short_city_2p_sikake_20_21_models_model_01_polygon_commands[150];
extern CnkNormalStream16 short_city_2p_sikake_20_21_models_vertex_commands_01;
extern NJS_CNK_MODEL short_city_2p_sikake_20_21_models_model_01;
extern NJS_TEXNAME short_city_2p_sikake_20_21_models_02_texture_names[2];
extern NJS_TEXLIST short_city_2p_sikake_20_21_models_texture_list_02;
extern Sint16 short_city_2p_sikake_20_21_models_model_02_polygon_commands[182];
extern CnkNormalStream19 short_city_2p_sikake_20_21_models_vertex_commands_02;
extern NJS_CNK_MODEL short_city_2p_sikake_20_21_models_model_02;
extern NJS_TEXNAME short_city_2p_sikake_20_21_models_03_texture_names[1];
extern NJS_TEXLIST short_city_2p_sikake_20_21_models_texture_list_03;
extern Sint16 short_city_2p_sikake_20_21_models_model_03_polygon_commands[156];
extern CnkNormalStream18 short_city_2p_sikake_20_21_models_vertex_commands_03;
extern NJS_CNK_MODEL short_city_2p_sikake_20_21_models_model_03;

char short_city_2p_sikake_20_21_models_sikake_20_128_name[14] __attribute__((aligned(4))) = "sikake_20_128";

char short_city_2p_sikake_20_21_models_sikake_21_128_name[14] __attribute__((aligned(4))) = "sikake_21_128";

NJS_TEXNAME short_city_2p_sikake_20_21_models_texture_names[2] = {
#include "assets/stg52D/short_city_2p_sikake_20_21_models_texture_names.inc"
    { short_city_2p_sikake_20_21_models_texture_names_fields_0(short_city_2p_sikake_20_21_models_sikake_20_128_name) },
    { short_city_2p_sikake_20_21_models_texture_names_fields_1(short_city_2p_sikake_20_21_models_sikake_21_128_name) },
};

NJS_TEXLIST IronContainerDisplayTextures = {
#include "assets/stg52D/IronContainerDisplayTextures.inc"
    IronContainerDisplayTextures_fields_0(short_city_2p_sikake_20_21_models_texture_names)
};

NJS_POINT3 short_city_2p_sikake_20_21_models_points[8] = {
ASSET_short_city_2p_sikake_20_21_models_points
};

NJS_VECTOR short_city_2p_sikake_20_21_models_vectors[8] = {
ASSET_short_city_2p_sikake_20_21_models_vectors
};

NJS_TEX short_city_2p_sikake_20_21_models_texcoords[20] = {
ASSET_short_city_2p_sikake_20_21_models_texcoords
};

GJS_ARRAY short_city_2p_sikake_20_21_models_vertex_arrays[4] = {
#include "assets/stg52D/short_city_2p_sikake_20_21_models_vertex_arrays.inc"
    { short_city_2p_sikake_20_21_models_vertex_arrays_fields_0(short_city_2p_sikake_20_21_models_points) },
    { short_city_2p_sikake_20_21_models_vertex_arrays_fields_1(short_city_2p_sikake_20_21_models_vectors) },
    { short_city_2p_sikake_20_21_models_vertex_arrays_fields_2(short_city_2p_sikake_20_21_models_texcoords) },
    { short_city_2p_sikake_20_21_models_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_city_2p_sikake_20_21_models_ginja_materials_01[10] = {
ASSET_short_city_2p_sikake_20_21_models_ginja_materials_01
};

GJS_MATERIAL short_city_2p_sikake_20_21_models_ginja_materials_02[1] = {
ASSET_short_city_2p_sikake_20_21_models_ginja_materials_02
};

Uint8 short_city_2p_sikake_20_21_models_byte_stream_01[32] __attribute__((aligned(32))) = {
ASSET_short_city_2p_sikake_20_21_models_byte_stream_01
};

Uint8 short_city_2p_sikake_20_21_models_byte_stream_02[96] __attribute__((aligned(32))) = {
ASSET_short_city_2p_sikake_20_21_models_byte_stream_02
};

GJS_MESHSET short_city_2p_sikake_20_21_models_mesh_sets[2] = {
#include "assets/stg52D/short_city_2p_sikake_20_21_models_mesh_sets.inc"
    { short_city_2p_sikake_20_21_models_mesh_sets_fields_0(short_city_2p_sikake_20_21_models_ginja_materials_01, short_city_2p_sikake_20_21_models_byte_stream_01) },
    { short_city_2p_sikake_20_21_models_mesh_sets_fields_1(short_city_2p_sikake_20_21_models_ginja_materials_02, short_city_2p_sikake_20_21_models_byte_stream_02) },
};

GJS_MODEL IronContainerDisplayModel = {
#include "assets/stg52D/IronContainerDisplayModel.inc"
    IronContainerDisplayModel_fields_0(short_city_2p_sikake_20_21_models_vertex_arrays, NULL, short_city_2p_sikake_20_21_models_mesh_sets, NULL)
};

NJS_TEXNAME short_city_2p_sikake_20_21_models_01_texture_names[1] = {
#include "assets/stg52D/short_city_2p_sikake_20_21_models_01_texture_names.inc"
    { short_city_2p_sikake_20_21_models_01_texture_names_fields_0(short_city_2p_sikake_20_21_models_sikake_21_128_name) },
};

NJS_TEXLIST short_city_2p_sikake_20_21_models_texture_list_01 = {
#include "assets/stg52D/short_city_2p_sikake_20_21_models_texture_list_01.inc"
    short_city_2p_sikake_20_21_models_texture_list_01_fields_0(short_city_2p_sikake_20_21_models_01_texture_names)
};

Sint16 short_city_2p_sikake_20_21_models_model_01_polygon_commands[150] = {
ASSET_short_city_2p_sikake_20_21_models_model_01_polygon_commands
};

CnkNormalStream16 short_city_2p_sikake_20_21_models_vertex_commands_01 = {
ASSET_short_city_2p_sikake_20_21_models_vertex_commands_01
};

NJS_CNK_MODEL short_city_2p_sikake_20_21_models_model_01 = {
#include "assets/stg52D/short_city_2p_sikake_20_21_models_model_01.inc"
    short_city_2p_sikake_20_21_models_model_01_fields_0((Sint32*)&short_city_2p_sikake_20_21_models_vertex_commands_01, short_city_2p_sikake_20_21_models_model_01_polygon_commands)
};

NJS_TEXNAME short_city_2p_sikake_20_21_models_02_texture_names[2] = {
#include "assets/stg52D/short_city_2p_sikake_20_21_models_02_texture_names.inc"
    { short_city_2p_sikake_20_21_models_02_texture_names_fields_0(short_city_2p_sikake_20_21_models_sikake_20_128_name) },
    { short_city_2p_sikake_20_21_models_02_texture_names_fields_1(short_city_2p_sikake_20_21_models_sikake_21_128_name) },
};

NJS_TEXLIST short_city_2p_sikake_20_21_models_texture_list_02 = {
#include "assets/stg52D/short_city_2p_sikake_20_21_models_texture_list_02.inc"
    short_city_2p_sikake_20_21_models_texture_list_02_fields_0(short_city_2p_sikake_20_21_models_02_texture_names)
};

Sint16 short_city_2p_sikake_20_21_models_model_02_polygon_commands[182] = {
ASSET_short_city_2p_sikake_20_21_models_model_02_polygon_commands
};

CnkNormalStream19 short_city_2p_sikake_20_21_models_vertex_commands_02 = {
ASSET_short_city_2p_sikake_20_21_models_vertex_commands_02
};

NJS_CNK_MODEL short_city_2p_sikake_20_21_models_model_02 = {
#include "assets/stg52D/short_city_2p_sikake_20_21_models_model_02.inc"
    short_city_2p_sikake_20_21_models_model_02_fields_0((Sint32*)&short_city_2p_sikake_20_21_models_vertex_commands_02, short_city_2p_sikake_20_21_models_model_02_polygon_commands)
};

NJS_TEXNAME short_city_2p_sikake_20_21_models_03_texture_names[1] = {
#include "assets/stg52D/short_city_2p_sikake_20_21_models_03_texture_names.inc"
    { short_city_2p_sikake_20_21_models_03_texture_names_fields_0(short_city_2p_sikake_20_21_models_sikake_20_128_name) },
};

NJS_TEXLIST short_city_2p_sikake_20_21_models_texture_list_03 = {
#include "assets/stg52D/short_city_2p_sikake_20_21_models_texture_list_03.inc"
    short_city_2p_sikake_20_21_models_texture_list_03_fields_0(short_city_2p_sikake_20_21_models_03_texture_names)
};

Sint16 short_city_2p_sikake_20_21_models_model_03_polygon_commands[156] = {
ASSET_short_city_2p_sikake_20_21_models_model_03_polygon_commands
};

CnkNormalStream18 short_city_2p_sikake_20_21_models_vertex_commands_03 = {
ASSET_short_city_2p_sikake_20_21_models_vertex_commands_03
};

NJS_CNK_MODEL short_city_2p_sikake_20_21_models_model_03 = {
#include "assets/stg52D/short_city_2p_sikake_20_21_models_model_03.inc"
    short_city_2p_sikake_20_21_models_model_03_fields_0((Sint32*)&short_city_2p_sikake_20_21_models_vertex_commands_03, short_city_2p_sikake_20_21_models_model_03_polygon_commands)
};

#include "assets/stg52D/breakable_container_m.inc"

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
#include "common/iron_container.h"


extern NJS_TEXLIST wood_container_texture_list;
extern NJS_TEXLIST meteor_herd_breakable_container_models_texture_list_01;
extern NJS_TEXLIST meteor_herd_breakable_container_models_texture_list_02;
extern NJS_TEXLIST meteor_herd_breakable_container_models_texture_list_03;
extern NJS_TEXLIST IronContainerDisplayTextures;
extern NJS_TEXLIST short_city_2p_sikake_20_21_models_texture_list_01;
extern NJS_CNK_MODEL short_city_2p_sikake_20_21_models_model_01;
extern NJS_TEXLIST short_city_2p_sikake_20_21_models_texture_list_02;
extern NJS_CNK_MODEL short_city_2p_sikake_20_21_models_model_02;
extern NJS_TEXLIST short_city_2p_sikake_20_21_models_texture_list_03;
extern NJS_CNK_MODEL short_city_2p_sikake_20_21_models_model_03;

NJS_TEXLIST * short_city_2p_breakable_container_models_texture_list_table[5] = {
#include "assets/stg52D/short_city_2p_breakable_container_models_texture_list_table.inc"
    short_city_2p_breakable_container_models_texture_list_table_fields_0(&IronContainerDisplayTextures, &short_city_2p_sikake_20_21_models_texture_list_01, &short_city_2p_sikake_20_21_models_texture_list_02, &short_city_2p_sikake_20_21_models_texture_list_03),
};

IronFragmentSpec iron_container_resource_descriptor[3] = {
#include "assets/stg52D/iron_container_resource_descriptor.inc"
    { iron_container_resource_descriptor_fields_0(&short_city_2p_sikake_20_21_models_texture_list_01, &short_city_2p_sikake_20_21_models_model_01) },
    { iron_container_resource_descriptor_fields_1(&short_city_2p_sikake_20_21_models_texture_list_02, &short_city_2p_sikake_20_21_models_model_02) },
    { iron_container_resource_descriptor_fields_2(&short_city_2p_sikake_20_21_models_texture_list_03, &short_city_2p_sikake_20_21_models_model_03) },
};

IronRenderInfo iron_container_render_bindings[4] = {
#include "assets/stg52D/iron_container_word_values.inc"
    { iron_container_word_values_fields_0(&IronContainerDisplayTextures, 0) },
    { iron_container_word_values_fields_1(&short_city_2p_sikake_20_21_models_texture_list_01, 0) },
    { iron_container_word_values_fields_2(&short_city_2p_sikake_20_21_models_texture_list_02, 0) },
    { iron_container_word_values_fields_3(&short_city_2p_sikake_20_21_models_texture_list_03, 0) },
};

CCL_INFO iron_container_collision_shapes = {
ASSET_iron_container_collision_shapes
};
