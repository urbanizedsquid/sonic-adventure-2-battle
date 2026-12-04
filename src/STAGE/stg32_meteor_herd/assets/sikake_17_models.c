#include "assets/stg32D/fragment_collapse_mod.inc"
#include "assets/stg32D/sikake_17_models.inc"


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
    CnkNormalVertex vertices[15];
    Uint32 end;
} CnkNormalStream15;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[21];
    Uint32 end;
} CnkNormalStream21;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[37];
    Uint32 end;
} CnkNormalStream37;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkNormalStream15[(sizeof(CnkNormalStream15) == 372) ? 1 : -1];
typedef char CheckSize_CnkNormalStream21[(sizeof(CnkNormalStream21) == 516) ? 1 : -1];
typedef char CheckSize_CnkNormalStream37[(sizeof(CnkNormalStream37) == 900) ? 1 : -1];
extern char meteor_herd_sikake_17_models_sikake_17_64_name[13];
extern NJS_TEXNAME meteor_herd_sikake_17_models_01_texture_names[1];
extern NJS_TEXLIST meteor_herd_sikake_17_models_texture_list_01;
extern NJS_POINT3 meteor_herd_sikake_17_models_points[152];
extern NJS_VECTOR meteor_herd_sikake_17_models_vectors[152];
extern NJS_TEX meteor_herd_sikake_17_models_texcoords[272];
extern GJS_ARRAY meteor_herd_sikake_17_models_01_vertex_arrays[4];
extern GJS_MATERIAL meteor_herd_sikake_17_models_ginja_materials_01[10];
extern GJS_MATERIAL meteor_herd_sikake_17_models_ginja_materials_02[1];
extern Uint8 meteor_herd_sikake_17_models_byte_stream_01[672];
extern Uint8 meteor_herd_sikake_17_models_byte_stream_02[544];
extern GJS_MESHSET meteor_herd_sikake_17_models_01_opaque_mesh_sets[2];
extern GJS_MODEL meteor_herd_sikake_17_models_model_01;
extern NJS_TEXNAME meteor_herd_sikake_17_models_02_texture_names[1];
extern NJS_TEXLIST meteor_herd_sikake_17_models_texture_list_02;
extern Sint16 meteor_herd_sikake_17_models_model_02_polygon_commands[112];
extern CnkNormalStream15 meteor_herd_sikake_17_models_vertex_commands_01;
extern NJS_CNK_MODEL meteor_herd_sikake_17_models_model_02;
extern NJS_TEXNAME meteor_herd_sikake_17_models_03_texture_names[1];
extern NJS_TEXLIST meteor_herd_sikake_17_models_texture_list_03;
extern Sint16 meteor_herd_sikake_17_models_model_03_polygon_commands[144];
extern CnkNormalStream21 meteor_herd_sikake_17_models_vertex_commands_02;
extern NJS_CNK_MODEL meteor_herd_sikake_17_models_model_03;
extern NJS_TEXNAME meteor_herd_sikake_17_models_04_texture_names[1];
extern NJS_TEXLIST meteor_herd_sikake_17_models_texture_list_04;
extern Sint16 meteor_herd_sikake_17_models_model_04_polygon_commands[282];
extern CnkNormalStream37 meteor_herd_sikake_17_models_vertex_commands_03;
extern NJS_CNK_MODEL meteor_herd_sikake_17_models_model_04;

u32 omochao_fallback_dialogue_unsigned_word = 0x1100u;

char meteor_herd_sikake_17_models_sikake_17_64_name[13] __attribute__((aligned(32))) = "sikake_17_64";

NJS_TEXNAME meteor_herd_sikake_17_models_01_texture_names[1] = {
#include "assets/stg32D/meteor_herd_sikake_17_models_01_texture_names.inc"
    { meteor_herd_sikake_17_models_01_texture_names_fields_0(meteor_herd_sikake_17_models_sikake_17_64_name) },
};

NJS_TEXLIST meteor_herd_sikake_17_models_texture_list_01 = {
#include "assets/stg32D/meteor_herd_sikake_17_models_texture_list_01.inc"
    meteor_herd_sikake_17_models_texture_list_01_fields_0(meteor_herd_sikake_17_models_01_texture_names)
};

NJS_POINT3 meteor_herd_sikake_17_models_points[152] = {
ASSET_meteor_herd_sikake_17_models_points
};

NJS_VECTOR meteor_herd_sikake_17_models_vectors[152] = {
ASSET_meteor_herd_sikake_17_models_vectors
};

NJS_TEX meteor_herd_sikake_17_models_texcoords[272] = {
ASSET_meteor_herd_sikake_17_models_texcoords
};

GJS_ARRAY meteor_herd_sikake_17_models_01_vertex_arrays[4] = {
#include "assets/stg32D/meteor_herd_sikake_17_models_01_vertex_arrays.inc"
    { meteor_herd_sikake_17_models_01_vertex_arrays_fields_0(meteor_herd_sikake_17_models_points) },
    { meteor_herd_sikake_17_models_01_vertex_arrays_fields_1(meteor_herd_sikake_17_models_vectors) },
    { meteor_herd_sikake_17_models_01_vertex_arrays_fields_2(meteor_herd_sikake_17_models_texcoords) },
    { meteor_herd_sikake_17_models_01_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL meteor_herd_sikake_17_models_ginja_materials_01[10] = {
ASSET_meteor_herd_sikake_17_models_ginja_materials_01
};

GJS_MATERIAL meteor_herd_sikake_17_models_ginja_materials_02[1] = {
ASSET_meteor_herd_sikake_17_models_ginja_materials_02
};

Uint8 meteor_herd_sikake_17_models_byte_stream_01[672] __attribute__((aligned(32))) = {
ASSET_meteor_herd_sikake_17_models_byte_stream_01
};

Uint8 meteor_herd_sikake_17_models_byte_stream_02[544] __attribute__((aligned(32))) = {
ASSET_meteor_herd_sikake_17_models_byte_stream_02
};

GJS_MESHSET meteor_herd_sikake_17_models_01_opaque_mesh_sets[2] = {
#include "assets/stg32D/meteor_herd_sikake_17_models_01_opaque_mesh_sets.inc"
    { meteor_herd_sikake_17_models_01_opaque_mesh_sets_fields_0(meteor_herd_sikake_17_models_ginja_materials_01, meteor_herd_sikake_17_models_byte_stream_01) },
    { meteor_herd_sikake_17_models_01_opaque_mesh_sets_fields_1(meteor_herd_sikake_17_models_ginja_materials_02, meteor_herd_sikake_17_models_byte_stream_02) },
};

GJS_MODEL meteor_herd_sikake_17_models_model_01 = {
#include "assets/stg32D/meteor_herd_sikake_17_models_model_01.inc"
    meteor_herd_sikake_17_models_model_01_fields_0(meteor_herd_sikake_17_models_01_vertex_arrays, NULL, meteor_herd_sikake_17_models_01_opaque_mesh_sets, NULL)
};

NJS_TEXNAME meteor_herd_sikake_17_models_02_texture_names[1] = {
#include "assets/stg32D/meteor_herd_sikake_17_models_02_texture_names.inc"
    { meteor_herd_sikake_17_models_02_texture_names_fields_0(meteor_herd_sikake_17_models_sikake_17_64_name) },
};

NJS_TEXLIST meteor_herd_sikake_17_models_texture_list_02 = {
#include "assets/stg32D/meteor_herd_sikake_17_models_texture_list_02.inc"
    meteor_herd_sikake_17_models_texture_list_02_fields_0(meteor_herd_sikake_17_models_02_texture_names)
};

Sint16 meteor_herd_sikake_17_models_model_02_polygon_commands[112] = {
ASSET_meteor_herd_sikake_17_models_model_02_polygon_commands
};

CnkNormalStream15 meteor_herd_sikake_17_models_vertex_commands_01 = {
ASSET_meteor_herd_sikake_17_models_vertex_commands_01
};

NJS_CNK_MODEL meteor_herd_sikake_17_models_model_02 = {
#include "assets/stg32D/meteor_herd_sikake_17_models_model_02.inc"
    meteor_herd_sikake_17_models_model_02_fields_0((Sint32*)&meteor_herd_sikake_17_models_vertex_commands_01, meteor_herd_sikake_17_models_model_02_polygon_commands)
};

NJS_TEXNAME meteor_herd_sikake_17_models_03_texture_names[1] = {
#include "assets/stg32D/meteor_herd_sikake_17_models_03_texture_names.inc"
    { meteor_herd_sikake_17_models_03_texture_names_fields_0(meteor_herd_sikake_17_models_sikake_17_64_name) },
};

NJS_TEXLIST meteor_herd_sikake_17_models_texture_list_03 = {
#include "assets/stg32D/meteor_herd_sikake_17_models_texture_list_03.inc"
    meteor_herd_sikake_17_models_texture_list_03_fields_0(meteor_herd_sikake_17_models_03_texture_names)
};

Sint16 meteor_herd_sikake_17_models_model_03_polygon_commands[144] = {
ASSET_meteor_herd_sikake_17_models_model_03_polygon_commands
};

CnkNormalStream21 meteor_herd_sikake_17_models_vertex_commands_02 = {
ASSET_meteor_herd_sikake_17_models_vertex_commands_02
};

NJS_CNK_MODEL meteor_herd_sikake_17_models_model_03 = {
#include "assets/stg32D/meteor_herd_sikake_17_models_model_03.inc"
    meteor_herd_sikake_17_models_model_03_fields_0((Sint32*)&meteor_herd_sikake_17_models_vertex_commands_02, meteor_herd_sikake_17_models_model_03_polygon_commands)
};

NJS_TEXNAME meteor_herd_sikake_17_models_04_texture_names[1] = {
#include "assets/stg32D/meteor_herd_sikake_17_models_04_texture_names.inc"
    { meteor_herd_sikake_17_models_04_texture_names_fields_0(meteor_herd_sikake_17_models_sikake_17_64_name) },
};

NJS_TEXLIST meteor_herd_sikake_17_models_texture_list_04 = {
#include "assets/stg32D/meteor_herd_sikake_17_models_texture_list_04.inc"
    meteor_herd_sikake_17_models_texture_list_04_fields_0(meteor_herd_sikake_17_models_04_texture_names)
};

Sint16 meteor_herd_sikake_17_models_model_04_polygon_commands[282] = {
ASSET_meteor_herd_sikake_17_models_model_04_polygon_commands
};

CnkNormalStream37 meteor_herd_sikake_17_models_vertex_commands_03 = {
ASSET_meteor_herd_sikake_17_models_vertex_commands_03
};

NJS_CNK_MODEL meteor_herd_sikake_17_models_model_04 = {
#include "assets/stg32D/meteor_herd_sikake_17_models_model_04.inc"
    meteor_herd_sikake_17_models_model_04_fields_0((Sint32*)&meteor_herd_sikake_17_models_vertex_commands_03, meteor_herd_sikake_17_models_model_04_polygon_commands)
};

#include "assets/stg32D/fragment_collapse_ren.inc"

#include "common/fragment_collapse.h"

extern NJS_TEXLIST meteor_herd_sikake_17_models_texture_list_01;
extern NJS_TEXLIST meteor_herd_sikake_17_models_texture_list_02;
extern NJS_CNK_MODEL meteor_herd_sikake_17_models_model_02;
extern NJS_TEXLIST meteor_herd_sikake_17_models_texture_list_03;
extern NJS_CNK_MODEL meteor_herd_sikake_17_models_model_03;
extern NJS_TEXLIST meteor_herd_sikake_17_models_texture_list_04;
extern NJS_CNK_MODEL meteor_herd_sikake_17_models_model_04;

NJS_TEXLIST * MeteorHerdFragmentCollapseRenderingTextureListPointers[5] = {
#include "assets/stg32D/MeteorHerdFragmentCollapseRenderingTextureListPointers.inc"
    MeteorHerdFragmentCollapseRenderingTextureListPointers_fields_0(&meteor_herd_sikake_17_models_texture_list_01, &meteor_herd_sikake_17_models_texture_list_02, &meteor_herd_sikake_17_models_texture_list_03, &meteor_herd_sikake_17_models_texture_list_04),
};

FragmentCollapseSpec fragmentCollapseSpecs[3] = {
#include "assets/stg32D/F030_specs.inc"
    { F030_specs_fields_0(&meteor_herd_sikake_17_models_texture_list_02, &meteor_herd_sikake_17_models_model_02) },
    { F030_specs_fields_1(&meteor_herd_sikake_17_models_texture_list_03, &meteor_herd_sikake_17_models_model_03) },
    { F030_specs_fields_2(&meteor_herd_sikake_17_models_texture_list_04, &meteor_herd_sikake_17_models_model_04) },
};

FragmentCollapseRenderInfo fragmentCollapseVisuals[4] = {
#include "assets/stg32D/F030_visuals.inc"
    { F030_visuals_fields_0(&meteor_herd_sikake_17_models_texture_list_01, 0) },
    { F030_visuals_fields_1(&meteor_herd_sikake_17_models_texture_list_02, 0) },
    { F030_visuals_fields_2(&meteor_herd_sikake_17_models_texture_list_03, 0) },
    { F030_visuals_fields_3(&meteor_herd_sikake_17_models_texture_list_04, 0) },
};

CCL_INFO fragmentCollapseCollisionShapes[1] = {
ASSET_fragmentCollapseCollisionShapes
};
