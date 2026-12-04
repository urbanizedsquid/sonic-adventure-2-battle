#include "assets/stg55D/sikake_38_39_models.inc"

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
extern char lost_colony_2p_sikake_38_39_models_sikake_38_128_name[14];
extern char lost_colony_2p_sikake_38_39_models_sikake_39_128_name[14];
extern NJS_TEXNAME lost_colony_2p_sikake_38_39_models_texture_names_01[2];
extern NJS_TEXLIST ModelDisplayTextures;
extern NJS_POINT3 lost_colony_2p_sikake_38_39_models_points[8];
extern NJS_VECTOR lost_colony_2p_sikake_38_39_models_vectors[8];
extern NJS_TEX lost_colony_2p_sikake_38_39_models_texcoords[20];
extern GJS_ARRAY lost_colony_2p_sikake_38_39_models_vertex_arrays[4];
extern GJS_MATERIAL lost_colony_2p_sikake_38_39_models_ginja_materials_01[10];
extern GJS_MATERIAL lost_colony_2p_sikake_38_39_models_ginja_materials_02[1];
extern Uint8 lost_colony_2p_sikake_38_39_models_byte_stream_01[32];
extern Uint8 lost_colony_2p_sikake_38_39_models_byte_stream_02[96];
extern GJS_MESHSET lost_colony_2p_sikake_38_39_models_mesh_sets[2];
extern GJS_MODEL ModelDisplayModel;
extern NJS_TEXNAME lost_colony_2p_sikake_38_39_models_01_texture_names[2];
extern NJS_TEXLIST lost_colony_2p_sikake_38_39_models_texture_list_01;
extern Sint16 lost_colony_2p_sikake_38_39_models_model_01_polygon_commands[76];
extern CnkNormalStream8 lost_colony_2p_sikake_38_39_models_vertex_commands_01;
extern NJS_CNK_MODEL lost_colony_2p_sikake_38_39_models_model_01;
extern NJS_TEXNAME lost_colony_2p_sikake_38_39_models_02_texture_names[1];
extern NJS_TEXLIST lost_colony_2p_sikake_38_39_models_texture_list_02;
extern Sint16 lost_colony_2p_sikake_38_39_models_model_02_polygon_commands[26];
extern CnkNormalStream4 lost_colony_2p_sikake_38_39_models_vertex_commands_02;
extern NJS_CNK_MODEL lost_colony_2p_sikake_38_39_models_model_02;
extern NJS_TEXNAME lost_colony_2p_sikake_38_39_models_03_texture_names[1];
extern NJS_TEXLIST lost_colony_2p_sikake_38_39_models_texture_list_03;
extern Sint16 lost_colony_2p_sikake_38_39_models_model_03_polygon_commands[26];
extern CnkNormalStream4 lost_colony_2p_sikake_38_39_models_vertex_commands_03;
extern NJS_CNK_MODEL lost_colony_2p_sikake_38_39_models_model_03;

extern NJS_TEXLIST pipe_tex;

NJS_VECTOR pipe_src_point = {
ASSET_pipe_src_point
};

NJS_TEXLIST *lost_colony_2p_sikake_38_39_models_texture_list_table[2] = {
#include "assets/stg55D/lost_colony_2p_sikake_38_39_models_texture_list_table.inc"
    lost_colony_2p_sikake_38_39_models_texture_list_table_fields_0(&pipe_tex),
};

CCL_INFO pipe_colli_info[1] = {
ASSET_pipe_colli_info
};

char lost_colony_2p_sikake_38_39_models_sikake_38_128_name[14] __attribute__((aligned(32))) = "sikake_38_128";

char lost_colony_2p_sikake_38_39_models_sikake_39_128_name[14] __attribute__((aligned(4))) = "sikake_39_128";

NJS_TEXNAME lost_colony_2p_sikake_38_39_models_texture_names_01[2] = {
#include "assets/stg55D/lost_colony_2p_sikake_38_39_models_texture_names_01.inc"
    { lost_colony_2p_sikake_38_39_models_texture_names_01_fields_0(lost_colony_2p_sikake_38_39_models_sikake_38_128_name) },
    { lost_colony_2p_sikake_38_39_models_texture_names_01_fields_1(lost_colony_2p_sikake_38_39_models_sikake_39_128_name) },
};

NJS_TEXLIST ModelDisplayTextures = {
#include "assets/stg55D/ModelDisplayTextures.inc"
    ModelDisplayTextures_fields_0(lost_colony_2p_sikake_38_39_models_texture_names_01)
};

NJS_POINT3 lost_colony_2p_sikake_38_39_models_points[8] = {
ASSET_lost_colony_2p_sikake_38_39_models_points
};

NJS_VECTOR lost_colony_2p_sikake_38_39_models_vectors[8] = {
ASSET_lost_colony_2p_sikake_38_39_models_vectors
};

NJS_TEX lost_colony_2p_sikake_38_39_models_texcoords[20] = {
ASSET_lost_colony_2p_sikake_38_39_models_texcoords
};

GJS_ARRAY lost_colony_2p_sikake_38_39_models_vertex_arrays[4] = {
#include "assets/stg55D/lost_colony_2p_sikake_38_39_models_vertex_arrays.inc"
    { lost_colony_2p_sikake_38_39_models_vertex_arrays_fields_0(lost_colony_2p_sikake_38_39_models_points) },
    { lost_colony_2p_sikake_38_39_models_vertex_arrays_fields_1(lost_colony_2p_sikake_38_39_models_vectors) },
    { lost_colony_2p_sikake_38_39_models_vertex_arrays_fields_2(lost_colony_2p_sikake_38_39_models_texcoords) },
    { lost_colony_2p_sikake_38_39_models_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL lost_colony_2p_sikake_38_39_models_ginja_materials_01[10] = {
ASSET_lost_colony_2p_sikake_38_39_models_ginja_materials_01
};

GJS_MATERIAL lost_colony_2p_sikake_38_39_models_ginja_materials_02[1] = {
ASSET_lost_colony_2p_sikake_38_39_models_ginja_materials_02
};

Uint8 lost_colony_2p_sikake_38_39_models_byte_stream_01[32] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_sikake_38_39_models_byte_stream_01
};

Uint8 lost_colony_2p_sikake_38_39_models_byte_stream_02[96] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_sikake_38_39_models_byte_stream_02
};

GJS_MESHSET lost_colony_2p_sikake_38_39_models_mesh_sets[2] = {
#include "assets/stg55D/lost_colony_2p_sikake_38_39_models_mesh_sets.inc"
    { lost_colony_2p_sikake_38_39_models_mesh_sets_fields_0(lost_colony_2p_sikake_38_39_models_ginja_materials_01, lost_colony_2p_sikake_38_39_models_byte_stream_01) },
    { lost_colony_2p_sikake_38_39_models_mesh_sets_fields_1(lost_colony_2p_sikake_38_39_models_ginja_materials_02, lost_colony_2p_sikake_38_39_models_byte_stream_02) },
};

GJS_MODEL ModelDisplayModel = {
#include "assets/stg55D/ModelDisplayModel.inc"
    ModelDisplayModel_fields_0(lost_colony_2p_sikake_38_39_models_vertex_arrays, NULL, lost_colony_2p_sikake_38_39_models_mesh_sets, NULL)
};

NJS_TEXNAME lost_colony_2p_sikake_38_39_models_01_texture_names[2] = {
#include "assets/stg55D/lost_colony_2p_sikake_38_39_models_01_texture_names.inc"
    { lost_colony_2p_sikake_38_39_models_01_texture_names_fields_0(lost_colony_2p_sikake_38_39_models_sikake_38_128_name) },
    { lost_colony_2p_sikake_38_39_models_01_texture_names_fields_1(lost_colony_2p_sikake_38_39_models_sikake_39_128_name) },
};

NJS_TEXLIST lost_colony_2p_sikake_38_39_models_texture_list_01 = {
#include "assets/stg55D/lost_colony_2p_sikake_38_39_models_texture_list_01.inc"
    lost_colony_2p_sikake_38_39_models_texture_list_01_fields_0(lost_colony_2p_sikake_38_39_models_01_texture_names)
};

Sint16 lost_colony_2p_sikake_38_39_models_model_01_polygon_commands[76] = {
ASSET_lost_colony_2p_sikake_38_39_models_model_01_polygon_commands
};

CnkNormalStream8 lost_colony_2p_sikake_38_39_models_vertex_commands_01 = {
ASSET_lost_colony_2p_sikake_38_39_models_vertex_commands_01
};

NJS_CNK_MODEL lost_colony_2p_sikake_38_39_models_model_01 = {
#include "assets/stg55D/lost_colony_2p_sikake_38_39_models_model_01.inc"
    lost_colony_2p_sikake_38_39_models_model_01_fields_0((Sint32*)&lost_colony_2p_sikake_38_39_models_vertex_commands_01, lost_colony_2p_sikake_38_39_models_model_01_polygon_commands)
};

NJS_TEXNAME lost_colony_2p_sikake_38_39_models_02_texture_names[1] = {
#include "assets/stg55D/lost_colony_2p_sikake_38_39_models_02_texture_names.inc"
    { lost_colony_2p_sikake_38_39_models_02_texture_names_fields_0(lost_colony_2p_sikake_38_39_models_sikake_38_128_name) },
};

NJS_TEXLIST lost_colony_2p_sikake_38_39_models_texture_list_02 = {
#include "assets/stg55D/lost_colony_2p_sikake_38_39_models_texture_list_02.inc"
    lost_colony_2p_sikake_38_39_models_texture_list_02_fields_0(lost_colony_2p_sikake_38_39_models_02_texture_names)
};

Sint16 lost_colony_2p_sikake_38_39_models_model_02_polygon_commands[26] = {
ASSET_lost_colony_2p_sikake_38_39_models_model_02_polygon_commands
};

CnkNormalStream4 lost_colony_2p_sikake_38_39_models_vertex_commands_02 = {
ASSET_lost_colony_2p_sikake_38_39_models_vertex_commands_02
};

NJS_CNK_MODEL lost_colony_2p_sikake_38_39_models_model_02 = {
#include "assets/stg55D/lost_colony_2p_sikake_38_39_models_model_02.inc"
    lost_colony_2p_sikake_38_39_models_model_02_fields_0((Sint32*)&lost_colony_2p_sikake_38_39_models_vertex_commands_02, lost_colony_2p_sikake_38_39_models_model_02_polygon_commands)
};

NJS_TEXNAME lost_colony_2p_sikake_38_39_models_03_texture_names[1] = {
#include "assets/stg55D/lost_colony_2p_sikake_38_39_models_03_texture_names.inc"
    { lost_colony_2p_sikake_38_39_models_03_texture_names_fields_0(lost_colony_2p_sikake_38_39_models_sikake_39_128_name) },
};

NJS_TEXLIST lost_colony_2p_sikake_38_39_models_texture_list_03 = {
#include "assets/stg55D/lost_colony_2p_sikake_38_39_models_texture_list_03.inc"
    lost_colony_2p_sikake_38_39_models_texture_list_03_fields_0(lost_colony_2p_sikake_38_39_models_03_texture_names)
};

Sint16 lost_colony_2p_sikake_38_39_models_model_03_polygon_commands[26] = {
ASSET_lost_colony_2p_sikake_38_39_models_model_03_polygon_commands
};

CnkNormalStream4 lost_colony_2p_sikake_38_39_models_vertex_commands_03 = {
ASSET_lost_colony_2p_sikake_38_39_models_vertex_commands_03
};

NJS_CNK_MODEL lost_colony_2p_sikake_38_39_models_model_03 = {
#include "assets/stg55D/lost_colony_2p_sikake_38_39_models_model_03.inc"
    lost_colony_2p_sikake_38_39_models_model_03_fields_0((Sint32*)&lost_colony_2p_sikake_38_39_models_vertex_commands_03, lost_colony_2p_sikake_38_39_models_model_03_polygon_commands)
};

#include "samt/core.h"
#include "OBJECT/debris_piece_canonical_types.h"
#include "common/model_render_info.h"
#include "samt/ninja/njchunk.h"

extern NJS_TEXLIST ModelDisplayTextures;
extern NJS_TEXLIST chaoKeyTextures;
extern NJS_TEXLIST lost_colony_2p_sikake_38_39_models_texture_list_01;
extern NJS_TEXLIST lost_colony_2p_sikake_38_39_models_texture_list_02;
extern NJS_TEXLIST lost_colony_2p_sikake_38_39_models_texture_list_03;
extern NJS_CNK_MODEL lost_colony_2p_sikake_38_39_models_model_01;
extern NJS_CNK_MODEL lost_colony_2p_sikake_38_39_models_model_02;
extern NJS_CNK_MODEL lost_colony_2p_sikake_38_39_models_model_03;

NJS_TEXLIST *LostColony2pChaoKeyBoxDisplayTextureListPointers[6] = {
#include "assets/stg55D/LostColony2pChaoKeyBoxDisplayTextureListPointers.inc"
    LostColony2pChaoKeyBoxDisplayTextureListPointers_fields_0(&ModelDisplayTextures, &lost_colony_2p_sikake_38_39_models_texture_list_01, &lost_colony_2p_sikake_38_39_models_texture_list_02, &lost_colony_2p_sikake_38_39_models_texture_list_03, &chaoKeyTextures),
};

DebrisPiece LostColony2pChaoKeyBoxDisplayDebrisPieceValues[9] = {
#include "assets/stg55D/LostColony2pChaoKeyBoxDisplayDebrisPieceValues.inc"
LostColony2pChaoKeyBoxDisplayDebrisPieceValues_fields_0(&lost_colony_2p_sikake_38_39_models_texture_list_01, &lost_colony_2p_sikake_38_39_models_model_01, &lost_colony_2p_sikake_38_39_models_texture_list_01, &lost_colony_2p_sikake_38_39_models_model_01, &lost_colony_2p_sikake_38_39_models_texture_list_01, &lost_colony_2p_sikake_38_39_models_model_01, &lost_colony_2p_sikake_38_39_models_texture_list_02, &lost_colony_2p_sikake_38_39_models_model_02, &lost_colony_2p_sikake_38_39_models_texture_list_01, &lost_colony_2p_sikake_38_39_models_model_01, &lost_colony_2p_sikake_38_39_models_texture_list_02, &lost_colony_2p_sikake_38_39_models_model_02, &lost_colony_2p_sikake_38_39_models_texture_list_02, &lost_colony_2p_sikake_38_39_models_model_02, &lost_colony_2p_sikake_38_39_models_texture_list_01, &lost_colony_2p_sikake_38_39_models_model_01, &lost_colony_2p_sikake_38_39_models_texture_list_03, &lost_colony_2p_sikake_38_39_models_model_03)
};

ModelRenderInfo ModelDisplayCache[3] = {
#include "assets/stg55D/ModelDisplayCache.inc"
    { ModelDisplayCache_fields_0(&ModelDisplayTextures, NULL) },
    { ModelDisplayCache_fields_1(&lost_colony_2p_sikake_38_39_models_texture_list_01, NULL) },
    { ModelDisplayCache_fields_2(&lost_colony_2p_sikake_38_39_models_texture_list_02, NULL) },
};

#include "assets/stg55D/sikake_20_21_models.inc"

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
extern char lost_colony_2p_sikake_20_21_models_sikake_20_128_name[14];
extern char lost_colony_2p_sikake_20_21_models_sikake_21_128_name[14];
extern NJS_TEXNAME lost_colony_2p_sikake_20_21_models_texture_names_01[2];
extern NJS_TEXLIST IronContainerDisplayTextures;
extern NJS_POINT3 lost_colony_2p_sikake_20_21_models_points[8];
extern NJS_VECTOR lost_colony_2p_sikake_20_21_models_vectors[8];
extern NJS_TEX lost_colony_2p_sikake_20_21_models_texcoords[20];
extern GJS_ARRAY lost_colony_2p_sikake_20_21_models_vertex_arrays[4];
extern GJS_MATERIAL lost_colony_2p_sikake_20_21_models_ginja_materials_01[10];
extern GJS_MATERIAL lost_colony_2p_sikake_20_21_models_ginja_materials_02[1];
extern Uint8 lost_colony_2p_sikake_20_21_models_byte_stream_01[32];
extern Uint8 lost_colony_2p_sikake_20_21_models_byte_stream_02[96];
extern GJS_MESHSET lost_colony_2p_sikake_20_21_models_mesh_sets[2];
extern GJS_MODEL IronContainerDisplayModel;
extern NJS_TEXNAME lost_colony_2p_sikake_20_21_models_01_texture_names[1];
extern NJS_TEXLIST lost_colony_2p_sikake_20_21_models_texture_list_01;
extern Sint16 lost_colony_2p_sikake_20_21_models_model_01_polygon_commands[150];
extern CnkNormalStream16 lost_colony_2p_sikake_20_21_models_vertex_commands_01;
extern NJS_CNK_MODEL lost_colony_2p_sikake_20_21_models_model_01;
extern NJS_TEXNAME lost_colony_2p_sikake_20_21_models_02_texture_names[2];
extern NJS_TEXLIST lost_colony_2p_sikake_20_21_models_texture_list_02;
extern Sint16 lost_colony_2p_sikake_20_21_models_model_02_polygon_commands[182];
extern CnkNormalStream19 lost_colony_2p_sikake_20_21_models_vertex_commands_02;
extern NJS_CNK_MODEL lost_colony_2p_sikake_20_21_models_model_02;
extern NJS_TEXNAME lost_colony_2p_sikake_20_21_models_03_texture_names[1];
extern NJS_TEXLIST lost_colony_2p_sikake_20_21_models_texture_list_03;
extern Sint16 lost_colony_2p_sikake_20_21_models_model_03_polygon_commands[156];
extern CnkNormalStream18 lost_colony_2p_sikake_20_21_models_vertex_commands_03;
extern NJS_CNK_MODEL lost_colony_2p_sikake_20_21_models_model_03;

CCL_INFO lost_colony_2p_sikake_20_21_models_collision_shapes[1] = {
ASSET_lost_colony_2p_sikake_20_21_models_collision_shapes
};

char lost_colony_2p_sikake_20_21_models_sikake_20_128_name[14] __attribute__((aligned(32))) = "sikake_20_128";

char lost_colony_2p_sikake_20_21_models_sikake_21_128_name[14] __attribute__((aligned(4))) = "sikake_21_128";

NJS_TEXNAME lost_colony_2p_sikake_20_21_models_texture_names_01[2] = {
#include "assets/stg55D/lost_colony_2p_sikake_20_21_models_texture_names_01.inc"
    { lost_colony_2p_sikake_20_21_models_texture_names_01_fields_0(lost_colony_2p_sikake_20_21_models_sikake_20_128_name) },
    { lost_colony_2p_sikake_20_21_models_texture_names_01_fields_1(lost_colony_2p_sikake_20_21_models_sikake_21_128_name) },
};

NJS_TEXLIST IronContainerDisplayTextures = {
#include "assets/stg55D/IronContainerDisplayTextures.inc"
    IronContainerDisplayTextures_fields_0(lost_colony_2p_sikake_20_21_models_texture_names_01)
};

NJS_POINT3 lost_colony_2p_sikake_20_21_models_points[8] = {
ASSET_lost_colony_2p_sikake_20_21_models_points
};

NJS_VECTOR lost_colony_2p_sikake_20_21_models_vectors[8] = {
ASSET_lost_colony_2p_sikake_20_21_models_vectors
};

NJS_TEX lost_colony_2p_sikake_20_21_models_texcoords[20] = {
ASSET_lost_colony_2p_sikake_20_21_models_texcoords
};

GJS_ARRAY lost_colony_2p_sikake_20_21_models_vertex_arrays[4] = {
#include "assets/stg55D/lost_colony_2p_sikake_20_21_models_vertex_arrays.inc"
    { lost_colony_2p_sikake_20_21_models_vertex_arrays_fields_0(lost_colony_2p_sikake_20_21_models_points) },
    { lost_colony_2p_sikake_20_21_models_vertex_arrays_fields_1(lost_colony_2p_sikake_20_21_models_vectors) },
    { lost_colony_2p_sikake_20_21_models_vertex_arrays_fields_2(lost_colony_2p_sikake_20_21_models_texcoords) },
    { lost_colony_2p_sikake_20_21_models_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL lost_colony_2p_sikake_20_21_models_ginja_materials_01[10] = {
ASSET_lost_colony_2p_sikake_20_21_models_ginja_materials_01
};

GJS_MATERIAL lost_colony_2p_sikake_20_21_models_ginja_materials_02[1] = {
ASSET_lost_colony_2p_sikake_20_21_models_ginja_materials_02
};

Uint8 lost_colony_2p_sikake_20_21_models_byte_stream_01[32] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_sikake_20_21_models_byte_stream_01
};

Uint8 lost_colony_2p_sikake_20_21_models_byte_stream_02[96] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_sikake_20_21_models_byte_stream_02
};

GJS_MESHSET lost_colony_2p_sikake_20_21_models_mesh_sets[2] = {
#include "assets/stg55D/lost_colony_2p_sikake_20_21_models_mesh_sets.inc"
    { lost_colony_2p_sikake_20_21_models_mesh_sets_fields_0(lost_colony_2p_sikake_20_21_models_ginja_materials_01, lost_colony_2p_sikake_20_21_models_byte_stream_01) },
    { lost_colony_2p_sikake_20_21_models_mesh_sets_fields_1(lost_colony_2p_sikake_20_21_models_ginja_materials_02, lost_colony_2p_sikake_20_21_models_byte_stream_02) },
};

GJS_MODEL IronContainerDisplayModel = {
#include "assets/stg55D/IronContainerDisplayModel.inc"
    IronContainerDisplayModel_fields_0(lost_colony_2p_sikake_20_21_models_vertex_arrays, NULL, lost_colony_2p_sikake_20_21_models_mesh_sets, NULL)
};

NJS_TEXNAME lost_colony_2p_sikake_20_21_models_01_texture_names[1] = {
#include "assets/stg55D/lost_colony_2p_sikake_20_21_models_01_texture_names.inc"
    { lost_colony_2p_sikake_20_21_models_01_texture_names_fields_0(lost_colony_2p_sikake_20_21_models_sikake_21_128_name) },
};

NJS_TEXLIST lost_colony_2p_sikake_20_21_models_texture_list_01 = {
#include "assets/stg55D/lost_colony_2p_sikake_20_21_models_texture_list_01.inc"
    lost_colony_2p_sikake_20_21_models_texture_list_01_fields_0(lost_colony_2p_sikake_20_21_models_01_texture_names)
};

Sint16 lost_colony_2p_sikake_20_21_models_model_01_polygon_commands[150] = {
ASSET_lost_colony_2p_sikake_20_21_models_model_01_polygon_commands
};

CnkNormalStream16 lost_colony_2p_sikake_20_21_models_vertex_commands_01 = {
ASSET_lost_colony_2p_sikake_20_21_models_vertex_commands_01
};

NJS_CNK_MODEL lost_colony_2p_sikake_20_21_models_model_01 = {
#include "assets/stg55D/lost_colony_2p_sikake_20_21_models_model_01.inc"
    lost_colony_2p_sikake_20_21_models_model_01_fields_0((Sint32*)&lost_colony_2p_sikake_20_21_models_vertex_commands_01, lost_colony_2p_sikake_20_21_models_model_01_polygon_commands)
};

NJS_TEXNAME lost_colony_2p_sikake_20_21_models_02_texture_names[2] = {
#include "assets/stg55D/lost_colony_2p_sikake_20_21_models_02_texture_names.inc"
    { lost_colony_2p_sikake_20_21_models_02_texture_names_fields_0(lost_colony_2p_sikake_20_21_models_sikake_20_128_name) },
    { lost_colony_2p_sikake_20_21_models_02_texture_names_fields_1(lost_colony_2p_sikake_20_21_models_sikake_21_128_name) },
};

NJS_TEXLIST lost_colony_2p_sikake_20_21_models_texture_list_02 = {
#include "assets/stg55D/lost_colony_2p_sikake_20_21_models_texture_list_02.inc"
    lost_colony_2p_sikake_20_21_models_texture_list_02_fields_0(lost_colony_2p_sikake_20_21_models_02_texture_names)
};

Sint16 lost_colony_2p_sikake_20_21_models_model_02_polygon_commands[182] = {
ASSET_lost_colony_2p_sikake_20_21_models_model_02_polygon_commands
};

CnkNormalStream19 lost_colony_2p_sikake_20_21_models_vertex_commands_02 = {
ASSET_lost_colony_2p_sikake_20_21_models_vertex_commands_02
};

NJS_CNK_MODEL lost_colony_2p_sikake_20_21_models_model_02 = {
#include "assets/stg55D/lost_colony_2p_sikake_20_21_models_model_02.inc"
    lost_colony_2p_sikake_20_21_models_model_02_fields_0((Sint32*)&lost_colony_2p_sikake_20_21_models_vertex_commands_02, lost_colony_2p_sikake_20_21_models_model_02_polygon_commands)
};

NJS_TEXNAME lost_colony_2p_sikake_20_21_models_03_texture_names[1] = {
#include "assets/stg55D/lost_colony_2p_sikake_20_21_models_03_texture_names.inc"
    { lost_colony_2p_sikake_20_21_models_03_texture_names_fields_0(lost_colony_2p_sikake_20_21_models_sikake_20_128_name) },
};

NJS_TEXLIST lost_colony_2p_sikake_20_21_models_texture_list_03 = {
#include "assets/stg55D/lost_colony_2p_sikake_20_21_models_texture_list_03.inc"
    lost_colony_2p_sikake_20_21_models_texture_list_03_fields_0(lost_colony_2p_sikake_20_21_models_03_texture_names)
};

Sint16 lost_colony_2p_sikake_20_21_models_model_03_polygon_commands[156] = {
ASSET_lost_colony_2p_sikake_20_21_models_model_03_polygon_commands
};

CnkNormalStream18 lost_colony_2p_sikake_20_21_models_vertex_commands_03 = {
ASSET_lost_colony_2p_sikake_20_21_models_vertex_commands_03
};

NJS_CNK_MODEL lost_colony_2p_sikake_20_21_models_model_03 = {
#include "assets/stg55D/lost_colony_2p_sikake_20_21_models_model_03.inc"
    lost_colony_2p_sikake_20_21_models_model_03_fields_0((Sint32*)&lost_colony_2p_sikake_20_21_models_vertex_commands_03, lost_colony_2p_sikake_20_21_models_model_03_polygon_commands)
};

#include "assets/stg55D/iron_container_runtim.inc"

#include "common/iron_container.h"

extern NJS_TEXLIST IronContainerDisplayTextures;
extern NJS_TEXLIST lost_colony_2p_sikake_20_21_models_texture_list_01;
extern NJS_CNK_MODEL lost_colony_2p_sikake_20_21_models_model_01;
extern NJS_TEXLIST lost_colony_2p_sikake_20_21_models_texture_list_02;
extern NJS_CNK_MODEL lost_colony_2p_sikake_20_21_models_model_02;
extern NJS_TEXLIST lost_colony_2p_sikake_20_21_models_texture_list_03;
extern NJS_CNK_MODEL lost_colony_2p_sikake_20_21_models_model_03;

NJS_TEXLIST *lost_colony_2p_iron_container_runtime_texture_list_table[5] = {
#include "assets/stg55D/lost_colony_2p_iron_container_runtime_texture_list_table.inc"
    lost_colony_2p_iron_container_runtime_texture_list_table_fields_0(&IronContainerDisplayTextures, &lost_colony_2p_sikake_20_21_models_texture_list_01, &lost_colony_2p_sikake_20_21_models_texture_list_02, &lost_colony_2p_sikake_20_21_models_texture_list_03),
};

IronFragmentSpec iron_container_resource_descriptor[3] = {
#include "assets/stg55D/iron_container_resource_descriptor.inc"
    { iron_container_resource_descriptor_fields_0(&lost_colony_2p_sikake_20_21_models_texture_list_01, &lost_colony_2p_sikake_20_21_models_model_01) },
    { iron_container_resource_descriptor_fields_1(&lost_colony_2p_sikake_20_21_models_texture_list_02, &lost_colony_2p_sikake_20_21_models_model_02) },
    { iron_container_resource_descriptor_fields_2(&lost_colony_2p_sikake_20_21_models_texture_list_03, &lost_colony_2p_sikake_20_21_models_model_03) },
};

IronRenderInfo iron_container_render_bindings[4] = {
#include "assets/stg55D/iron_container_word_values.inc"
    { iron_container_word_values_fields_0(&IronContainerDisplayTextures, NULL) },
    { iron_container_word_values_fields_1(&lost_colony_2p_sikake_20_21_models_texture_list_01, NULL) },
    { iron_container_word_values_fields_2(&lost_colony_2p_sikake_20_21_models_texture_list_02, NULL) },
    { iron_container_word_values_fields_3(&lost_colony_2p_sikake_20_21_models_texture_list_03, NULL) },
};

CCL_INFO iron_container_collision_shapes = {
ASSET_iron_container_collision_shapes
};
