#include "assets/stg32D/sikake_38_39_models.inc"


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
    CnkNormalVertex vertices[4];
    Uint32 end;
} CnkNormalStream4;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkNormalStream8[(sizeof(CnkNormalStream8) == 204) ? 1 : -1];
typedef char CheckSize_CnkNormalStream4[(sizeof(CnkNormalStream4) == 108) ? 1 : -1];
extern char meteor_herd_sikake_38_39_models_sikake_38_128_name[14];
extern char meteor_herd_sikake_38_39_models_sikake_39_128_name[14];
extern NJS_TEXNAME meteor_herd_sikake_38_39_models_texture_names[2];
extern NJS_TEXLIST ModelDisplayTextures;
extern NJS_POINT3 meteor_herd_sikake_38_39_models_points[8];
extern NJS_VECTOR meteor_herd_sikake_38_39_models_vectors[8];
extern NJS_TEX meteor_herd_sikake_38_39_models_texcoords[20];
extern GJS_ARRAY meteor_herd_sikake_38_39_models_vertex_arrays[4];
extern GJS_MATERIAL meteor_herd_sikake_38_39_models_ginja_materials_01[10];
extern GJS_MATERIAL meteor_herd_sikake_38_39_models_ginja_materials_02[1];
extern Uint8 meteor_herd_sikake_38_39_models_byte_stream_01[32];
extern Uint8 meteor_herd_sikake_38_39_models_byte_stream_02[96];
extern GJS_MESHSET meteor_herd_sikake_38_39_models_mesh_sets[2];
extern GJS_MODEL ModelDisplayModel;
extern NJS_TEXNAME meteor_herd_sikake_38_39_models_01_texture_names[2];
extern NJS_TEXLIST meteor_herd_sikake_38_39_models_texture_list_01;
extern Sint16 meteor_herd_sikake_38_39_models_model_01_polygon_commands[76];
extern CnkNormalStream8 meteor_herd_sikake_38_39_models_vertex_commands_01;
extern NJS_CNK_MODEL meteor_herd_sikake_38_39_models_model_01;
extern NJS_TEXNAME meteor_herd_sikake_38_39_models_02_texture_names[1];
extern NJS_TEXLIST meteor_herd_sikake_38_39_models_texture_list_02;
extern Sint16 meteor_herd_sikake_38_39_models_model_02_polygon_commands[26];
extern CnkNormalStream4 meteor_herd_sikake_38_39_models_vertex_commands_02;
extern NJS_CNK_MODEL meteor_herd_sikake_38_39_models_model_02;
extern NJS_TEXNAME meteor_herd_sikake_38_39_models_03_texture_names[1];
extern NJS_TEXLIST meteor_herd_sikake_38_39_models_texture_list_03;
extern Sint16 meteor_herd_sikake_38_39_models_model_03_polygon_commands[26];
extern CnkNormalStream4 meteor_herd_sikake_38_39_models_vertex_commands_03;
extern NJS_CNK_MODEL meteor_herd_sikake_38_39_models_model_03;

extern NJS_TEXLIST pipe_tex;

NJS_VECTOR pipe_src_point = {
ASSET_pipe_src_point
};

NJS_TEXLIST *meteor_herd_sikake_38_39_models_texture_list_table_01[2] = {
#include "assets/stg32D/meteor_herd_sikake_38_39_models_texture_list_table_01.inc"
    meteor_herd_sikake_38_39_models_texture_list_table_01_fields_0(&pipe_tex),
};

CCL_INFO pipe_colli_info[1] = {
    { 0, 6, 119, 0, 0x00000000u, { 0.0f, 0.0f, 0.0f }, 2.5f, 4.0f, 0.0f, 0.0f, 0, 0, 0 },
};

char meteor_herd_sikake_38_39_models_sikake_38_128_name[14] __attribute__((aligned(32))) = "sikake_38_128";

char meteor_herd_sikake_38_39_models_sikake_39_128_name[14] __attribute__((aligned(4))) = "sikake_39_128";

NJS_TEXNAME meteor_herd_sikake_38_39_models_texture_names[2] = {
#include "assets/stg32D/meteor_herd_sikake_38_39_models_texture_names.inc"
    { meteor_herd_sikake_38_39_models_texture_names_fields_0(meteor_herd_sikake_38_39_models_sikake_38_128_name) },
    { meteor_herd_sikake_38_39_models_texture_names_fields_1(meteor_herd_sikake_38_39_models_sikake_39_128_name) },
};

NJS_TEXLIST ModelDisplayTextures = {
#include "assets/stg32D/ModelDisplayTextures.inc"
    ModelDisplayTextures_fields_0(meteor_herd_sikake_38_39_models_texture_names)
};

NJS_POINT3 meteor_herd_sikake_38_39_models_points[8] = {
ASSET_meteor_herd_sikake_38_39_models_points
};

NJS_VECTOR meteor_herd_sikake_38_39_models_vectors[8] = {
ASSET_meteor_herd_sikake_38_39_models_vectors
};

NJS_TEX meteor_herd_sikake_38_39_models_texcoords[20] = {
ASSET_meteor_herd_sikake_38_39_models_texcoords
};

GJS_ARRAY meteor_herd_sikake_38_39_models_vertex_arrays[4] = {
#include "assets/stg32D/meteor_herd_sikake_38_39_models_vertex_arrays.inc"
    { meteor_herd_sikake_38_39_models_vertex_arrays_fields_0(meteor_herd_sikake_38_39_models_points) },
    { meteor_herd_sikake_38_39_models_vertex_arrays_fields_1(meteor_herd_sikake_38_39_models_vectors) },
    { meteor_herd_sikake_38_39_models_vertex_arrays_fields_2(meteor_herd_sikake_38_39_models_texcoords) },
    { meteor_herd_sikake_38_39_models_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL meteor_herd_sikake_38_39_models_ginja_materials_01[10] = {
ASSET_meteor_herd_sikake_38_39_models_ginja_materials_01
};

GJS_MATERIAL meteor_herd_sikake_38_39_models_ginja_materials_02[1] = {
ASSET_meteor_herd_sikake_38_39_models_ginja_materials_02
};

Uint8 meteor_herd_sikake_38_39_models_byte_stream_01[32] __attribute__((aligned(32))) = {
ASSET_meteor_herd_sikake_38_39_models_byte_stream_01
};

Uint8 meteor_herd_sikake_38_39_models_byte_stream_02[96] __attribute__((aligned(32))) = {
ASSET_meteor_herd_sikake_38_39_models_byte_stream_02
};

GJS_MESHSET meteor_herd_sikake_38_39_models_mesh_sets[2] = {
#include "assets/stg32D/meteor_herd_sikake_38_39_models_mesh_sets.inc"
    { meteor_herd_sikake_38_39_models_mesh_sets_fields_0(meteor_herd_sikake_38_39_models_ginja_materials_01, meteor_herd_sikake_38_39_models_byte_stream_01) },
    { meteor_herd_sikake_38_39_models_mesh_sets_fields_1(meteor_herd_sikake_38_39_models_ginja_materials_02, meteor_herd_sikake_38_39_models_byte_stream_02) },
};

GJS_MODEL ModelDisplayModel = {
#include "assets/stg32D/ModelDisplayModel.inc"
    ModelDisplayModel_fields_0(meteor_herd_sikake_38_39_models_vertex_arrays, NULL, meteor_herd_sikake_38_39_models_mesh_sets, NULL)
};

NJS_TEXNAME meteor_herd_sikake_38_39_models_01_texture_names[2] = {
#include "assets/stg32D/meteor_herd_sikake_38_39_models_01_texture_names.inc"
    { meteor_herd_sikake_38_39_models_01_texture_names_fields_0(meteor_herd_sikake_38_39_models_sikake_38_128_name) },
    { meteor_herd_sikake_38_39_models_01_texture_names_fields_1(meteor_herd_sikake_38_39_models_sikake_39_128_name) },
};

NJS_TEXLIST meteor_herd_sikake_38_39_models_texture_list_01 = {
#include "assets/stg32D/meteor_herd_sikake_38_39_models_texture_list_01.inc"
    meteor_herd_sikake_38_39_models_texture_list_01_fields_0(meteor_herd_sikake_38_39_models_01_texture_names)
};

Sint16 meteor_herd_sikake_38_39_models_model_01_polygon_commands[76] = {
ASSET_meteor_herd_sikake_38_39_models_model_01_polygon_commands
};

CnkNormalStream8 meteor_herd_sikake_38_39_models_vertex_commands_01 = {
ASSET_meteor_herd_sikake_38_39_models_vertex_commands_01
};

NJS_CNK_MODEL meteor_herd_sikake_38_39_models_model_01 = {
#include "assets/stg32D/meteor_herd_sikake_38_39_models_model_01.inc"
    meteor_herd_sikake_38_39_models_model_01_fields_0((Sint32*)&meteor_herd_sikake_38_39_models_vertex_commands_01, meteor_herd_sikake_38_39_models_model_01_polygon_commands)
};

NJS_TEXNAME meteor_herd_sikake_38_39_models_02_texture_names[1] = {
#include "assets/stg32D/meteor_herd_sikake_38_39_models_02_texture_names.inc"
    { meteor_herd_sikake_38_39_models_02_texture_names_fields_0(meteor_herd_sikake_38_39_models_sikake_38_128_name) },
};

NJS_TEXLIST meteor_herd_sikake_38_39_models_texture_list_02 = {
#include "assets/stg32D/meteor_herd_sikake_38_39_models_texture_list_02.inc"
    meteor_herd_sikake_38_39_models_texture_list_02_fields_0(meteor_herd_sikake_38_39_models_02_texture_names)
};

Sint16 meteor_herd_sikake_38_39_models_model_02_polygon_commands[26] = {
ASSET_meteor_herd_sikake_38_39_models_model_02_polygon_commands
};

CnkNormalStream4 meteor_herd_sikake_38_39_models_vertex_commands_02 = {
ASSET_meteor_herd_sikake_38_39_models_vertex_commands_02
};

NJS_CNK_MODEL meteor_herd_sikake_38_39_models_model_02 = {
#include "assets/stg32D/meteor_herd_sikake_38_39_models_model_02.inc"
    meteor_herd_sikake_38_39_models_model_02_fields_0((Sint32*)&meteor_herd_sikake_38_39_models_vertex_commands_02, meteor_herd_sikake_38_39_models_model_02_polygon_commands)
};

NJS_TEXNAME meteor_herd_sikake_38_39_models_03_texture_names[1] = {
#include "assets/stg32D/meteor_herd_sikake_38_39_models_03_texture_names.inc"
    { meteor_herd_sikake_38_39_models_03_texture_names_fields_0(meteor_herd_sikake_38_39_models_sikake_39_128_name) },
};

NJS_TEXLIST meteor_herd_sikake_38_39_models_texture_list_03 = {
#include "assets/stg32D/meteor_herd_sikake_38_39_models_texture_list_03.inc"
    meteor_herd_sikake_38_39_models_texture_list_03_fields_0(meteor_herd_sikake_38_39_models_03_texture_names)
};

Sint16 meteor_herd_sikake_38_39_models_model_03_polygon_commands[26] = {
ASSET_meteor_herd_sikake_38_39_models_model_03_polygon_commands
};

CnkNormalStream4 meteor_herd_sikake_38_39_models_vertex_commands_03 = {
ASSET_meteor_herd_sikake_38_39_models_vertex_commands_03
};

NJS_CNK_MODEL meteor_herd_sikake_38_39_models_model_03 = {
#include "assets/stg32D/meteor_herd_sikake_38_39_models_model_03.inc"
    meteor_herd_sikake_38_39_models_model_03_fields_0((Sint32*)&meteor_herd_sikake_38_39_models_vertex_commands_03, meteor_herd_sikake_38_39_models_model_03_polygon_commands)
};

extern NJS_TEXLIST ModelDisplayTextures;
extern NJS_TEXLIST meteor_herd_sikake_38_39_models_texture_list_01;
extern NJS_TEXLIST meteor_herd_sikake_38_39_models_texture_list_02;
extern NJS_TEXLIST meteor_herd_sikake_38_39_models_texture_list_03;
extern NJS_TEXLIST chaoKeyTextures;

NJS_TEXLIST *meteor_herd_sikake_38_39_models_texture_list_table_02[6] = {
#include "assets/stg32D/meteor_herd_sikake_38_39_models_texture_list_table_02.inc"
    meteor_herd_sikake_38_39_models_texture_list_table_02_fields_0(&ModelDisplayTextures, &meteor_herd_sikake_38_39_models_texture_list_01, &meteor_herd_sikake_38_39_models_texture_list_02, &meteor_herd_sikake_38_39_models_texture_list_03, &chaoKeyTextures),
};
