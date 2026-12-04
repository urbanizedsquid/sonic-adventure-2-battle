
#include "assets/stg38D/sikake_38_39_models.inc"
#include "assets/stg38D/sikake_38_39_models_materials.inc"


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

#define __cdecl
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

#include "OBJECT/chunk_geometry.h"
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
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckSize_CnkNormalStream8[(sizeof(CnkNormalStream8)==204)?1:-1];
typedef char CheckSize_CnkNormalStream4[(sizeof(CnkNormalStream4)==108)?1:-1];
extern char cannons_core_knuckles_sikake_38_39_models_sikake_38_128_name[14];
extern char cannons_core_knuckles_sikake_38_39_models_sikake_39_128_name[14];
extern NJS_TEXNAME cannons_core_knuckles_sikake_38_39_models_texture_names[2];
extern NJS_TEXLIST ModelDisplayTextures;
extern NJS_POINT3 cannons_core_knuckles_sikake_38_39_models_points[8];
extern NJS_VECTOR cannons_core_knuckles_sikake_38_39_models_vectors[8];
extern NJS_TEX cannons_core_knuckles_sikake_38_39_models_texcoords[20];
extern GJS_ARRAY cannons_core_knuckles_sikake_38_39_models_vertex_arrays[4];
extern GJS_MATERIAL cannons_core_knuckles_sikake_38_39_models_ginja_materials_01[10];
extern GJS_MATERIAL cannons_core_knuckles_sikake_38_39_models_ginja_materials_02[1];
extern Uint8 cannons_core_knuckles_sikake_38_39_models_byte_stream_01[32];
extern Uint8 cannons_core_knuckles_sikake_38_39_models_byte_stream_02[96];
extern GJS_MESHSET cannons_core_knuckles_sikake_38_39_models_mesh_sets[2];
extern GJS_MODEL ModelDisplayModel;
extern NJS_TEXNAME cannons_core_knuckles_sikake_38_39_models_01_texture_names[2];
extern NJS_TEXLIST cannons_core_knuckles_sikake_38_39_models_texture_list_01;
extern Sint16 cannons_core_knuckles_sikake_38_39_models_model_01_polygon_commands[76];
extern CnkNormalStream8 cannons_core_knuckles_sikake_38_39_models_vertex_commands_01;
extern NJS_CNK_MODEL cannons_core_knuckles_sikake_38_39_models_model_01;
extern NJS_TEXNAME cannons_core_knuckles_sikake_38_39_models_02_texture_names[1];
extern NJS_TEXLIST cannons_core_knuckles_sikake_38_39_models_texture_list_02;
extern Sint16 cannons_core_knuckles_sikake_38_39_models_model_02_polygon_commands[26];
extern CnkNormalStream4 cannons_core_knuckles_sikake_38_39_models_vertex_commands_02;
extern NJS_CNK_MODEL cannons_core_knuckles_sikake_38_39_models_model_02;
extern NJS_TEXNAME cannons_core_knuckles_sikake_38_39_models_03_texture_names[1];
extern NJS_TEXLIST cannons_core_knuckles_sikake_38_39_models_texture_list_03;
extern Sint16 cannons_core_knuckles_sikake_38_39_models_model_03_polygon_commands[26];
extern CnkNormalStream4 cannons_core_knuckles_sikake_38_39_models_vertex_commands_03;
extern NJS_CNK_MODEL cannons_core_knuckles_sikake_38_39_models_model_03;

extern NJS_TEXLIST pipe_tex;

NJS_VECTOR pipe_src_point = {
ASSET_pipe_src_point
};

NJS_TEXLIST *cannons_core_knuckles_sikake_38_39_models_texture_list_table[2] = { &pipe_tex, NULL };

CCL_INFO pipe_colli_info[1] = {
    { 0, 6, 119, 0, 0x00000000u, { 0.0f, 0.0f, 0.0f }, 2.5f, 4.0f, 0.0f, 0.0f, 0, 0, 0 },
};

char cannons_core_knuckles_sikake_38_39_models_sikake_38_128_name[14] __attribute__((aligned(32))) = "sikake_38_128";

char cannons_core_knuckles_sikake_38_39_models_sikake_39_128_name[14] __attribute__((aligned(4))) = "sikake_39_128";

NJS_TEXNAME cannons_core_knuckles_sikake_38_39_models_texture_names[2] = {
#include "assets/stg38D/cannons_core_knuckles_sikake_38_39_models_texture_names.inc"
    { cannons_core_knuckles_sikake_38_39_models_texture_names_fields_0(cannons_core_knuckles_sikake_38_39_models_sikake_38_128_name) },
    { cannons_core_knuckles_sikake_38_39_models_texture_names_fields_1(cannons_core_knuckles_sikake_38_39_models_sikake_39_128_name) },
};

NJS_TEXLIST ModelDisplayTextures = {
#include "assets/stg38D/ModelDisplayTextures.inc"
    ModelDisplayTextures_fields_0(cannons_core_knuckles_sikake_38_39_models_texture_names)
};

NJS_POINT3 cannons_core_knuckles_sikake_38_39_models_points[8] = {
ASSET_cannons_core_knuckles_sikake_38_39_models_points
};

NJS_VECTOR cannons_core_knuckles_sikake_38_39_models_vectors[8] = {
ASSET_cannons_core_knuckles_sikake_38_39_models_vectors
};

NJS_TEX cannons_core_knuckles_sikake_38_39_models_texcoords[20] = {
ASSET_cannons_core_knuckles_sikake_38_39_models_texcoords
};

GJS_ARRAY cannons_core_knuckles_sikake_38_39_models_vertex_arrays[4] = {
#include "assets/stg38D/cannons_core_knuckles_sikake_38_39_models_vertex_arrays.inc"
    { cannons_core_knuckles_sikake_38_39_models_vertex_arrays_fields_0(cannons_core_knuckles_sikake_38_39_models_points) },
    { cannons_core_knuckles_sikake_38_39_models_vertex_arrays_fields_1(cannons_core_knuckles_sikake_38_39_models_vectors) },
    { cannons_core_knuckles_sikake_38_39_models_vertex_arrays_fields_2(cannons_core_knuckles_sikake_38_39_models_texcoords) },
    { cannons_core_knuckles_sikake_38_39_models_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL cannons_core_knuckles_sikake_38_39_models_ginja_materials_01[10] = {
ASSET_cannons_core_knuckles_sikake_38_39_models_ginja_materials_01
};

GJS_MATERIAL cannons_core_knuckles_sikake_38_39_models_ginja_materials_02[1] = {
ASSET_cannons_core_knuckles_sikake_38_39_models_ginja_materials_02
};

Uint8 cannons_core_knuckles_sikake_38_39_models_byte_stream_01[32] __attribute__((aligned(32))) = {
ASSET_cannons_core_knuckles_sikake_38_39_models_byte_stream_01
};

Uint8 cannons_core_knuckles_sikake_38_39_models_byte_stream_02[96] __attribute__((aligned(32))) = {
ASSET_cannons_core_knuckles_sikake_38_39_models_byte_stream_02
};

GJS_MESHSET cannons_core_knuckles_sikake_38_39_models_mesh_sets[2] = {
#include "assets/stg38D/cannons_core_knuckles_sikake_38_39_models_mesh_sets.inc"
    { cannons_core_knuckles_sikake_38_39_models_mesh_sets_fields_0(cannons_core_knuckles_sikake_38_39_models_ginja_materials_01, cannons_core_knuckles_sikake_38_39_models_byte_stream_01) },
    { cannons_core_knuckles_sikake_38_39_models_mesh_sets_fields_1(cannons_core_knuckles_sikake_38_39_models_ginja_materials_02, cannons_core_knuckles_sikake_38_39_models_byte_stream_02) },
};

GJS_MODEL ModelDisplayModel = {
#include "assets/stg38D/ModelDisplayModel.inc"
    ModelDisplayModel_fields_0(cannons_core_knuckles_sikake_38_39_models_vertex_arrays, NULL, cannons_core_knuckles_sikake_38_39_models_mesh_sets, NULL)
};

NJS_TEXNAME cannons_core_knuckles_sikake_38_39_models_01_texture_names[2] = {
#include "assets/stg38D/cannons_core_knuckles_sikake_38_39_models_01_texture_names.inc"
    { cannons_core_knuckles_sikake_38_39_models_01_texture_names_fields_0(cannons_core_knuckles_sikake_38_39_models_sikake_38_128_name) },
    { cannons_core_knuckles_sikake_38_39_models_01_texture_names_fields_1(cannons_core_knuckles_sikake_38_39_models_sikake_39_128_name) },
};

NJS_TEXLIST cannons_core_knuckles_sikake_38_39_models_texture_list_01 = {
#include "assets/stg38D/cannons_core_knuckles_sikake_38_39_models_texture_list_01.inc"
    cannons_core_knuckles_sikake_38_39_models_texture_list_01_fields_0(cannons_core_knuckles_sikake_38_39_models_01_texture_names)
};

Sint16 cannons_core_knuckles_sikake_38_39_models_model_01_polygon_commands[76] = {
ASSET_cannons_core_knuckles_sikake_38_39_models_model_01_polygon_commands
};

CnkNormalStream8 cannons_core_knuckles_sikake_38_39_models_vertex_commands_01 = {
ASSET_cannons_core_knuckles_sikake_38_39_models_vertex_commands_01
};

NJS_CNK_MODEL cannons_core_knuckles_sikake_38_39_models_model_01 = {
#include "assets/stg38D/cannons_core_knuckles_sikake_38_39_models_model_01.inc"
    cannons_core_knuckles_sikake_38_39_models_model_01_fields_0((Sint32*)&cannons_core_knuckles_sikake_38_39_models_vertex_commands_01, cannons_core_knuckles_sikake_38_39_models_model_01_polygon_commands)
};

NJS_TEXNAME cannons_core_knuckles_sikake_38_39_models_02_texture_names[1] = {
#include "assets/stg38D/cannons_core_knuckles_sikake_38_39_models_02_texture_names.inc"
    { cannons_core_knuckles_sikake_38_39_models_02_texture_names_fields_0(cannons_core_knuckles_sikake_38_39_models_sikake_38_128_name) },
};

NJS_TEXLIST cannons_core_knuckles_sikake_38_39_models_texture_list_02 = {
#include "assets/stg38D/cannons_core_knuckles_sikake_38_39_models_texture_list_02.inc"
    cannons_core_knuckles_sikake_38_39_models_texture_list_02_fields_0(cannons_core_knuckles_sikake_38_39_models_02_texture_names)
};

Sint16 cannons_core_knuckles_sikake_38_39_models_model_02_polygon_commands[26] = {
ASSET_cannons_core_knuckles_sikake_38_39_models_model_02_polygon_commands
};

CnkNormalStream4 cannons_core_knuckles_sikake_38_39_models_vertex_commands_02 = {
ASSET_cannons_core_knuckles_sikake_38_39_models_vertex_commands_02
};

NJS_CNK_MODEL cannons_core_knuckles_sikake_38_39_models_model_02 = {
#include "assets/stg38D/cannons_core_knuckles_sikake_38_39_models_model_02.inc"
    cannons_core_knuckles_sikake_38_39_models_model_02_fields_0((Sint32*)&cannons_core_knuckles_sikake_38_39_models_vertex_commands_02, cannons_core_knuckles_sikake_38_39_models_model_02_polygon_commands)
};

NJS_TEXNAME cannons_core_knuckles_sikake_38_39_models_03_texture_names[1] = {
#include "assets/stg38D/cannons_core_knuckles_sikake_38_39_models_03_texture_names.inc"
    { cannons_core_knuckles_sikake_38_39_models_03_texture_names_fields_0(cannons_core_knuckles_sikake_38_39_models_sikake_39_128_name) },
};

NJS_TEXLIST cannons_core_knuckles_sikake_38_39_models_texture_list_03 = {
#include "assets/stg38D/cannons_core_knuckles_sikake_38_39_models_texture_list_03.inc"
    cannons_core_knuckles_sikake_38_39_models_texture_list_03_fields_0(cannons_core_knuckles_sikake_38_39_models_03_texture_names)
};

Sint16 cannons_core_knuckles_sikake_38_39_models_model_03_polygon_commands[26] = {
ASSET_cannons_core_knuckles_sikake_38_39_models_model_03_polygon_commands
};

CnkNormalStream4 cannons_core_knuckles_sikake_38_39_models_vertex_commands_03 = {
ASSET_cannons_core_knuckles_sikake_38_39_models_vertex_commands_03
};

NJS_CNK_MODEL cannons_core_knuckles_sikake_38_39_models_model_03 = {
#include "assets/stg38D/cannons_core_knuckles_sikake_38_39_models_model_03.inc"
    cannons_core_knuckles_sikake_38_39_models_model_03_fields_0((Sint32*)&cannons_core_knuckles_sikake_38_39_models_vertex_commands_03, cannons_core_knuckles_sikake_38_39_models_model_03_polygon_commands)
};

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#include "OBJECT/ef_crash3D.h"

#include "common/model_render_info.h"

extern NJS_TEXLIST ModelDisplayTextures;
extern NJS_TEXLIST cannons_core_knuckles_sikake_38_39_models_texture_list_01;
extern NJS_TEXLIST cannons_core_knuckles_sikake_38_39_models_texture_list_02;
extern NJS_TEXLIST cannons_core_knuckles_sikake_38_39_models_texture_list_03;
#include <common/chao_key.h>

extern NJS_CNK_MODEL cannons_core_knuckles_sikake_38_39_models_model_01;
extern NJS_CNK_MODEL cannons_core_knuckles_sikake_38_39_models_model_02;
extern NJS_CNK_MODEL cannons_core_knuckles_sikake_38_39_models_model_03;

extern NJS_TEXLIST ModelDisplayTextures;
extern NJS_TEXLIST cannons_core_knuckles_sikake_38_39_models_texture_list_01;
extern NJS_TEXLIST cannons_core_knuckles_sikake_38_39_models_texture_list_02;

NJS_TEXLIST *CannonsCoreKnucklesContainerResourceBindingsTextureListPointers[6] = { &ModelDisplayTextures, &cannons_core_knuckles_sikake_38_39_models_texture_list_01, &cannons_core_knuckles_sikake_38_39_models_texture_list_02, &cannons_core_knuckles_sikake_38_39_models_texture_list_03, &chaoKeyTextures, NULL };

ExplosionPiece_t CannonsCoreKnucklesContainerResourceBindingsExplosionPieceTValues[9] = {
#include "assets/stg38D/CannonsCoreKnucklesContainerResourceBindings_onPieceTValues.inc"
CannonsCoreKnucklesContainerResourceBindings_onPieceTValues_fields_0(&cannons_core_knuckles_sikake_38_39_models_texture_list_01, &cannons_core_knuckles_sikake_38_39_models_model_01, &cannons_core_knuckles_sikake_38_39_models_texture_list_01, &cannons_core_knuckles_sikake_38_39_models_model_01, &cannons_core_knuckles_sikake_38_39_models_texture_list_01, &cannons_core_knuckles_sikake_38_39_models_model_01, &cannons_core_knuckles_sikake_38_39_models_texture_list_02, &cannons_core_knuckles_sikake_38_39_models_model_02, &cannons_core_knuckles_sikake_38_39_models_texture_list_01, &cannons_core_knuckles_sikake_38_39_models_model_01, &cannons_core_knuckles_sikake_38_39_models_texture_list_02, &cannons_core_knuckles_sikake_38_39_models_model_02, &cannons_core_knuckles_sikake_38_39_models_texture_list_02, &cannons_core_knuckles_sikake_38_39_models_model_02, &cannons_core_knuckles_sikake_38_39_models_texture_list_01, &cannons_core_knuckles_sikake_38_39_models_model_01, &cannons_core_knuckles_sikake_38_39_models_texture_list_03, &cannons_core_knuckles_sikake_38_39_models_model_03)
};

ModelRenderInfo ModelDisplayCache[3] = {
#include "assets/stg38D/ModelDisplayCache.inc"
    { ModelDisplayCache_fields_0(&ModelDisplayTextures, NULL) },
    { ModelDisplayCache_fields_1(&cannons_core_knuckles_sikake_38_39_models_texture_list_01, NULL) },
    { ModelDisplayCache_fields_2(&cannons_core_knuckles_sikake_38_39_models_texture_list_02, NULL) },
};

#include "assets/stg38D/sikake_20_21_models.inc"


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

#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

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
extern char cannons_core_knuckles_sikake_20_21_models_sikake_20_128_name[14];
extern char cannons_core_knuckles_sikake_20_21_models_sikake_21_128_name[14];
extern NJS_TEXNAME cannons_core_knuckles_sikake_20_21_models_texture_names[2];
extern NJS_TEXLIST IronContainerDisplayTextures;
extern NJS_POINT3 cannons_core_knuckles_sikake_20_21_models_points[8];
extern NJS_VECTOR cannons_core_knuckles_sikake_20_21_models_vectors[8];
extern NJS_TEX cannons_core_knuckles_sikake_20_21_models_texcoords[20];
extern GJS_ARRAY cannons_core_knuckles_sikake_20_21_models_vertex_arrays[4];
extern GJS_MATERIAL cannons_core_knuckles_sikake_20_21_models_ginja_materials_01[10];
extern GJS_MATERIAL cannons_core_knuckles_sikake_20_21_models_ginja_materials_02[1];
extern Uint8 cannons_core_knuckles_sikake_20_21_models_byte_stream_01[32];
extern Uint8 cannons_core_knuckles_sikake_20_21_models_byte_stream_02[96];
extern GJS_MESHSET cannons_core_knuckles_sikake_20_21_models_mesh_sets[2];
extern GJS_MODEL IronContainerDisplayModel;
extern NJS_TEXNAME cannons_core_knuckles_sikake_20_21_models_01_texture_names[1];
extern NJS_TEXLIST cannons_core_knuckles_sikake_20_21_models_texture_list_01;
extern Sint16 cannons_core_knuckles_sikake_20_21_models_model_01_polygon_commands[150];
extern CnkNormalStream16 cannons_core_knuckles_sikake_20_21_models_vertex_commands_01;
extern NJS_CNK_MODEL cannons_core_knuckles_sikake_20_21_models_model_01;
extern NJS_TEXNAME cannons_core_knuckles_sikake_20_21_models_02_texture_names[2];
extern NJS_TEXLIST cannons_core_knuckles_sikake_20_21_models_texture_list_02;
extern Sint16 cannons_core_knuckles_sikake_20_21_models_model_02_polygon_commands[182];
extern CnkNormalStream19 cannons_core_knuckles_sikake_20_21_models_vertex_commands_02;
extern NJS_CNK_MODEL cannons_core_knuckles_sikake_20_21_models_model_02;
extern NJS_TEXNAME cannons_core_knuckles_sikake_20_21_models_03_texture_names[1];
extern NJS_TEXLIST cannons_core_knuckles_sikake_20_21_models_texture_list_03;
extern Sint16 cannons_core_knuckles_sikake_20_21_models_model_03_polygon_commands[156];
extern CnkNormalStream18 cannons_core_knuckles_sikake_20_21_models_vertex_commands_03;
extern NJS_CNK_MODEL cannons_core_knuckles_sikake_20_21_models_model_03;

CCL_INFO cannons_core_knuckles_sikake_20_21_models_collision_shapes[1] = {
    { 0, 3, 119, 4, 0x00004400u, { 0.0f, 10.0f, 0.0f }, 10.0f, 10.0f, 10.0f, 0.0f, 0, 0, 0 },
};

char cannons_core_knuckles_sikake_20_21_models_sikake_20_128_name[14] __attribute__((aligned(32))) = "sikake_20_128";

char cannons_core_knuckles_sikake_20_21_models_sikake_21_128_name[14] __attribute__((aligned(4))) = "sikake_21_128";

NJS_TEXNAME cannons_core_knuckles_sikake_20_21_models_texture_names[2] = {
#include "assets/stg38D/cannons_core_knuckles_sikake_20_21_models_texture_names.inc"
    { cannons_core_knuckles_sikake_20_21_models_texture_names_fields_0(cannons_core_knuckles_sikake_20_21_models_sikake_20_128_name) },
    { cannons_core_knuckles_sikake_20_21_models_texture_names_fields_1(cannons_core_knuckles_sikake_20_21_models_sikake_21_128_name) },
};

NJS_TEXLIST IronContainerDisplayTextures = {
#include "assets/stg38D/IronContainerDisplayTextures.inc"
    IronContainerDisplayTextures_fields_0(cannons_core_knuckles_sikake_20_21_models_texture_names)
};

NJS_POINT3 cannons_core_knuckles_sikake_20_21_models_points[8] = {
ASSET_cannons_core_knuckles_sikake_20_21_models_points
};

NJS_VECTOR cannons_core_knuckles_sikake_20_21_models_vectors[8] = {
ASSET_cannons_core_knuckles_sikake_20_21_models_vectors
};

NJS_TEX cannons_core_knuckles_sikake_20_21_models_texcoords[20] = {
ASSET_cannons_core_knuckles_sikake_20_21_models_texcoords
};

GJS_ARRAY cannons_core_knuckles_sikake_20_21_models_vertex_arrays[4] = {
#include "assets/stg38D/cannons_core_knuckles_sikake_20_21_models_vertex_arrays.inc"
    { cannons_core_knuckles_sikake_20_21_models_vertex_arrays_fields_0(cannons_core_knuckles_sikake_20_21_models_points) },
    { cannons_core_knuckles_sikake_20_21_models_vertex_arrays_fields_1(cannons_core_knuckles_sikake_20_21_models_vectors) },
    { cannons_core_knuckles_sikake_20_21_models_vertex_arrays_fields_2(cannons_core_knuckles_sikake_20_21_models_texcoords) },
    { cannons_core_knuckles_sikake_20_21_models_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL cannons_core_knuckles_sikake_20_21_models_ginja_materials_01[10] = {
ASSET_cannons_core_knuckles_sikake_20_21_models_ginja_materials_01
};

GJS_MATERIAL cannons_core_knuckles_sikake_20_21_models_ginja_materials_02[1] = {
ASSET_cannons_core_knuckles_sikake_20_21_models_ginja_materials_02
};

Uint8 cannons_core_knuckles_sikake_20_21_models_byte_stream_01[32] __attribute__((aligned(32))) = {
ASSET_cannons_core_knuckles_sikake_20_21_models_byte_stream_01
};

Uint8 cannons_core_knuckles_sikake_20_21_models_byte_stream_02[96] __attribute__((aligned(32))) = {
ASSET_cannons_core_knuckles_sikake_20_21_models_byte_stream_02
};

GJS_MESHSET cannons_core_knuckles_sikake_20_21_models_mesh_sets[2] = {
#include "assets/stg38D/cannons_core_knuckles_sikake_20_21_models_mesh_sets.inc"
    { cannons_core_knuckles_sikake_20_21_models_mesh_sets_fields_0(cannons_core_knuckles_sikake_20_21_models_ginja_materials_01, cannons_core_knuckles_sikake_20_21_models_byte_stream_01) },
    { cannons_core_knuckles_sikake_20_21_models_mesh_sets_fields_1(cannons_core_knuckles_sikake_20_21_models_ginja_materials_02, cannons_core_knuckles_sikake_20_21_models_byte_stream_02) },
};

GJS_MODEL IronContainerDisplayModel = {
#include "assets/stg38D/IronContainerDisplayModel.inc"
    IronContainerDisplayModel_fields_0(cannons_core_knuckles_sikake_20_21_models_vertex_arrays, NULL, cannons_core_knuckles_sikake_20_21_models_mesh_sets, NULL)
};

NJS_TEXNAME cannons_core_knuckles_sikake_20_21_models_01_texture_names[1] = {
#include "assets/stg38D/cannons_core_knuckles_sikake_20_21_models_01_texture_names.inc"
    { cannons_core_knuckles_sikake_20_21_models_01_texture_names_fields_0(cannons_core_knuckles_sikake_20_21_models_sikake_21_128_name) },
};

NJS_TEXLIST cannons_core_knuckles_sikake_20_21_models_texture_list_01 = {
#include "assets/stg38D/cannons_core_knuckles_sikake_20_21_models_texture_list_01.inc"
    cannons_core_knuckles_sikake_20_21_models_texture_list_01_fields_0(cannons_core_knuckles_sikake_20_21_models_01_texture_names)
};

Sint16 cannons_core_knuckles_sikake_20_21_models_model_01_polygon_commands[150] = {
ASSET_cannons_core_knuckles_sikake_20_21_models_model_01_polygon_commands
};

CnkNormalStream16 cannons_core_knuckles_sikake_20_21_models_vertex_commands_01 = {
ASSET_cannons_core_knuckles_sikake_20_21_models_vertex_commands_01
};

NJS_CNK_MODEL cannons_core_knuckles_sikake_20_21_models_model_01 = {
#include "assets/stg38D/cannons_core_knuckles_sikake_20_21_models_model_01.inc"
    cannons_core_knuckles_sikake_20_21_models_model_01_fields_0((Sint32*)&cannons_core_knuckles_sikake_20_21_models_vertex_commands_01, cannons_core_knuckles_sikake_20_21_models_model_01_polygon_commands)
};

NJS_TEXNAME cannons_core_knuckles_sikake_20_21_models_02_texture_names[2] = {
#include "assets/stg38D/cannons_core_knuckles_sikake_20_21_models_02_texture_names.inc"
    { cannons_core_knuckles_sikake_20_21_models_02_texture_names_fields_0(cannons_core_knuckles_sikake_20_21_models_sikake_20_128_name) },
    { cannons_core_knuckles_sikake_20_21_models_02_texture_names_fields_1(cannons_core_knuckles_sikake_20_21_models_sikake_21_128_name) },
};

NJS_TEXLIST cannons_core_knuckles_sikake_20_21_models_texture_list_02 = {
#include "assets/stg38D/cannons_core_knuckles_sikake_20_21_models_texture_list_02.inc"
    cannons_core_knuckles_sikake_20_21_models_texture_list_02_fields_0(cannons_core_knuckles_sikake_20_21_models_02_texture_names)
};

Sint16 cannons_core_knuckles_sikake_20_21_models_model_02_polygon_commands[182] = {
ASSET_cannons_core_knuckles_sikake_20_21_models_model_02_polygon_commands
};

CnkNormalStream19 cannons_core_knuckles_sikake_20_21_models_vertex_commands_02 = {
ASSET_cannons_core_knuckles_sikake_20_21_models_vertex_commands_02
};

NJS_CNK_MODEL cannons_core_knuckles_sikake_20_21_models_model_02 = {
#include "assets/stg38D/cannons_core_knuckles_sikake_20_21_models_model_02.inc"
    cannons_core_knuckles_sikake_20_21_models_model_02_fields_0((Sint32*)&cannons_core_knuckles_sikake_20_21_models_vertex_commands_02, cannons_core_knuckles_sikake_20_21_models_model_02_polygon_commands)
};

NJS_TEXNAME cannons_core_knuckles_sikake_20_21_models_03_texture_names[1] = {
#include "assets/stg38D/cannons_core_knuckles_sikake_20_21_models_03_texture_names.inc"
    { cannons_core_knuckles_sikake_20_21_models_03_texture_names_fields_0(cannons_core_knuckles_sikake_20_21_models_sikake_20_128_name) },
};

NJS_TEXLIST cannons_core_knuckles_sikake_20_21_models_texture_list_03 = {
#include "assets/stg38D/cannons_core_knuckles_sikake_20_21_models_texture_list_03.inc"
    cannons_core_knuckles_sikake_20_21_models_texture_list_03_fields_0(cannons_core_knuckles_sikake_20_21_models_03_texture_names)
};

Sint16 cannons_core_knuckles_sikake_20_21_models_model_03_polygon_commands[156] = {
ASSET_cannons_core_knuckles_sikake_20_21_models_model_03_polygon_commands
};

CnkNormalStream18 cannons_core_knuckles_sikake_20_21_models_vertex_commands_03 = {
ASSET_cannons_core_knuckles_sikake_20_21_models_vertex_commands_03
};

NJS_CNK_MODEL cannons_core_knuckles_sikake_20_21_models_model_03 = {
#include "assets/stg38D/cannons_core_knuckles_sikake_20_21_models_model_03.inc"
    cannons_core_knuckles_sikake_20_21_models_model_03_fields_0((Sint32*)&cannons_core_knuckles_sikake_20_21_models_vertex_commands_03, cannons_core_knuckles_sikake_20_21_models_model_03_polygon_commands)
};

#include "assets/stg38D/iron_container_resour.inc"

#include "src/OBJECT/shared/assets/mechanisms/props/iron_container_resources.inc"



#include "samt/core.h"
#include "samt/sonic/c_colli/ccl_info.h"

CCL_INFO iron_container_collision_shapes = {
ASSET_iron_container_collision_shapes
};
