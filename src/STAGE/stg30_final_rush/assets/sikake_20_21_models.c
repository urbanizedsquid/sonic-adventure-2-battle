#include "assets/stg30D/sikake_20_21_models.inc"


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
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckSize_CnkNormalStream16[(sizeof(CnkNormalStream16)==396)?1:-1];
typedef char CheckSize_CnkNormalStream19[(sizeof(CnkNormalStream19)==468)?1:-1];
typedef char CheckSize_CnkNormalStream18[(sizeof(CnkNormalStream18)==444)?1:-1];
extern char final_rush_sikake_20_21_models_sikake_20_128_texture_name[14];
extern char final_rush_sikake_20_21_models_sikake_21_128_texture_name[14];
extern NJS_TEXNAME final_rush_sikake_20_21_models_texture_names_01[2];
extern NJS_TEXLIST IronContainerDisplayTextures;
extern NJS_POINT3 final_rush_sikake_20_21_models_points[8];
extern NJS_VECTOR final_rush_sikake_20_21_models_vectors[8];
extern NJS_TEX final_rush_sikake_20_21_models_texcoords[20];
extern GJS_ARRAY final_rush_sikake_20_21_models_vertex_arrays[4];
extern GJS_MATERIAL final_rush_sikake_20_21_models_ginja_materials_01[10];
extern GJS_MATERIAL final_rush_sikake_20_21_models_ginja_materials_02[1];
extern Uint8 final_rush_sikake_20_21_models_byte_stream_01[32];
extern Uint8 final_rush_sikake_20_21_models_byte_stream_02[96];
extern GJS_MESHSET final_rush_sikake_20_21_models_mesh_sets[2];
extern GJS_MODEL IronContainerDisplayModel;
extern NJS_TEXNAME final_rush_sikake_20_21_models_texture_descriptors_01[1];
extern NJS_TEXLIST final_rush_sikake_20_21_models_texture_list_01;
extern Sint16 final_rush_sikake_20_21_models_model_01_polygon_commands[150];
extern CnkNormalStream16 final_rush_sikake_20_21_models_vertex_commands_01;
extern NJS_CNK_MODEL final_rush_sikake_20_21_models_model_01;
extern NJS_TEXNAME final_rush_sikake_20_21_models_texture_descriptors_02[2];
extern NJS_TEXLIST final_rush_sikake_20_21_models_texture_list_02;
extern Sint16 final_rush_sikake_20_21_models_model_02_polygon_commands[182];
extern CnkNormalStream19 final_rush_sikake_20_21_models_vertex_commands_02;
extern NJS_CNK_MODEL final_rush_sikake_20_21_models_model_02;
extern NJS_TEXNAME final_rush_sikake_20_21_models_texture_descriptors_03[1];
extern NJS_TEXLIST final_rush_sikake_20_21_models_texture_list_03;
extern Sint16 final_rush_sikake_20_21_models_model_03_polygon_commands[156];
extern CnkNormalStream18 final_rush_sikake_20_21_models_vertex_commands_03;
extern NJS_CNK_MODEL final_rush_sikake_20_21_models_model_03;

char final_rush_sikake_20_21_models_sikake_20_128_texture_name[14] __attribute__((aligned(4))) = "sikake_20_128";

char final_rush_sikake_20_21_models_sikake_21_128_texture_name[14] __attribute__((aligned(4))) = "sikake_21_128";

NJS_TEXNAME final_rush_sikake_20_21_models_texture_names_01[2] = {
#include "assets/stg30D/final_rush_sikake_20_21_models_texture_names_01.inc"
    { final_rush_sikake_20_21_models_texture_names_01_fields_0(final_rush_sikake_20_21_models_sikake_20_128_texture_name) },
    { final_rush_sikake_20_21_models_texture_names_01_fields_1(final_rush_sikake_20_21_models_sikake_21_128_texture_name) },
};

NJS_TEXLIST IronContainerDisplayTextures = {
#include "assets/stg30D/IronContainerDisplayTextures.inc"
    IronContainerDisplayTextures_fields_0(final_rush_sikake_20_21_models_texture_names_01)
};

NJS_POINT3 final_rush_sikake_20_21_models_points[8] = {
ASSET_final_rush_sikake_20_21_models_points
};

NJS_VECTOR final_rush_sikake_20_21_models_vectors[8] = {
ASSET_final_rush_sikake_20_21_models_vectors
};

NJS_TEX final_rush_sikake_20_21_models_texcoords[20] = {
ASSET_final_rush_sikake_20_21_models_texcoords
};

GJS_ARRAY final_rush_sikake_20_21_models_vertex_arrays[4] = {
#include "assets/stg30D/final_rush_sikake_20_21_models_vertex_arrays.inc"
    { final_rush_sikake_20_21_models_vertex_arrays_fields_0(final_rush_sikake_20_21_models_points) },
    { final_rush_sikake_20_21_models_vertex_arrays_fields_1(final_rush_sikake_20_21_models_vectors) },
    { final_rush_sikake_20_21_models_vertex_arrays_fields_2(final_rush_sikake_20_21_models_texcoords) },
    { final_rush_sikake_20_21_models_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL final_rush_sikake_20_21_models_ginja_materials_01[10] = {
ASSET_final_rush_sikake_20_21_models_ginja_materials_01
};

GJS_MATERIAL final_rush_sikake_20_21_models_ginja_materials_02[1] = {
ASSET_final_rush_sikake_20_21_models_ginja_materials_02
};

Uint8 final_rush_sikake_20_21_models_byte_stream_01[32] __attribute__((aligned(32))) = {
ASSET_final_rush_sikake_20_21_models_byte_stream_01
};

Uint8 final_rush_sikake_20_21_models_byte_stream_02[96] __attribute__((aligned(32))) = {
ASSET_final_rush_sikake_20_21_models_byte_stream_02
};

GJS_MESHSET final_rush_sikake_20_21_models_mesh_sets[2] = {
#include "assets/stg30D/final_rush_sikake_20_21_models_mesh_sets.inc"
    { final_rush_sikake_20_21_models_mesh_sets_fields_0(final_rush_sikake_20_21_models_ginja_materials_01, final_rush_sikake_20_21_models_byte_stream_01) },
    { final_rush_sikake_20_21_models_mesh_sets_fields_1(final_rush_sikake_20_21_models_ginja_materials_02, final_rush_sikake_20_21_models_byte_stream_02) },
};

GJS_MODEL IronContainerDisplayModel = {
#include "assets/stg30D/IronContainerDisplayModel.inc"
    IronContainerDisplayModel_fields_0(final_rush_sikake_20_21_models_vertex_arrays, NULL, final_rush_sikake_20_21_models_mesh_sets, NULL)
};

NJS_TEXNAME final_rush_sikake_20_21_models_texture_descriptors_01[1] = {
#include "assets/stg30D/final_rush_sikake_20_21_models_texture_descriptors_01.inc"
    { final_rush_sikake_20_21_models_texture_descriptors_01_fields_0(final_rush_sikake_20_21_models_sikake_21_128_texture_name) },
};

NJS_TEXLIST final_rush_sikake_20_21_models_texture_list_01 = {
#include "assets/stg30D/final_rush_sikake_20_21_models_texture_list_01.inc"
    final_rush_sikake_20_21_models_texture_list_01_fields_0(final_rush_sikake_20_21_models_texture_descriptors_01)
};

Sint16 final_rush_sikake_20_21_models_model_01_polygon_commands[150] = {
ASSET_final_rush_sikake_20_21_models_model_01_polygon_commands
};

CnkNormalStream16 final_rush_sikake_20_21_models_vertex_commands_01 = {
ASSET_final_rush_sikake_20_21_models_vertex_commands_01
};

NJS_CNK_MODEL final_rush_sikake_20_21_models_model_01 = {
#include "assets/stg30D/final_rush_sikake_20_21_models_model_01.inc"
    final_rush_sikake_20_21_models_model_01_fields_0((Sint32*)&final_rush_sikake_20_21_models_vertex_commands_01, final_rush_sikake_20_21_models_model_01_polygon_commands)
};

NJS_TEXNAME final_rush_sikake_20_21_models_texture_descriptors_02[2] = {
#include "assets/stg30D/final_rush_sikake_20_21_models_texture_descriptors_02.inc"
    { final_rush_sikake_20_21_models_texture_descriptors_02_fields_0(final_rush_sikake_20_21_models_sikake_20_128_texture_name) },
    { final_rush_sikake_20_21_models_texture_descriptors_02_fields_1(final_rush_sikake_20_21_models_sikake_21_128_texture_name) },
};

NJS_TEXLIST final_rush_sikake_20_21_models_texture_list_02 = {
#include "assets/stg30D/final_rush_sikake_20_21_models_texture_list_02.inc"
    final_rush_sikake_20_21_models_texture_list_02_fields_0(final_rush_sikake_20_21_models_texture_descriptors_02)
};

Sint16 final_rush_sikake_20_21_models_model_02_polygon_commands[182] = {
ASSET_final_rush_sikake_20_21_models_model_02_polygon_commands
};

CnkNormalStream19 final_rush_sikake_20_21_models_vertex_commands_02 = {
ASSET_final_rush_sikake_20_21_models_vertex_commands_02
};

NJS_CNK_MODEL final_rush_sikake_20_21_models_model_02 = {
#include "assets/stg30D/final_rush_sikake_20_21_models_model_02.inc"
    final_rush_sikake_20_21_models_model_02_fields_0((Sint32*)&final_rush_sikake_20_21_models_vertex_commands_02, final_rush_sikake_20_21_models_model_02_polygon_commands)
};

NJS_TEXNAME final_rush_sikake_20_21_models_texture_descriptors_03[1] = {
#include "assets/stg30D/final_rush_sikake_20_21_models_texture_descriptors_03.inc"
    { final_rush_sikake_20_21_models_texture_descriptors_03_fields_0(final_rush_sikake_20_21_models_sikake_20_128_texture_name) },
};

NJS_TEXLIST final_rush_sikake_20_21_models_texture_list_03 = {
#include "assets/stg30D/final_rush_sikake_20_21_models_texture_list_03.inc"
    final_rush_sikake_20_21_models_texture_list_03_fields_0(final_rush_sikake_20_21_models_texture_descriptors_03)
};

Sint16 final_rush_sikake_20_21_models_model_03_polygon_commands[156] = {
ASSET_final_rush_sikake_20_21_models_model_03_polygon_commands
};

CnkNormalStream18 final_rush_sikake_20_21_models_vertex_commands_03 = {
ASSET_final_rush_sikake_20_21_models_vertex_commands_03
};

NJS_CNK_MODEL final_rush_sikake_20_21_models_model_03 = {
#include "assets/stg30D/final_rush_sikake_20_21_models_model_03.inc"
    final_rush_sikake_20_21_models_model_03_fields_0((Sint32*)&final_rush_sikake_20_21_models_vertex_commands_03, final_rush_sikake_20_21_models_model_03_polygon_commands)
};

#include "assets/stg30D/iron_container_resour.inc"

#include "src/OBJECT/shared/assets/mechanisms/props/iron_container_fragment_settings.inc"

#include "samt/core.h"
#include "samt/sonic/c_colli/ccl_info.h"

CCL_INFO iron_container_collision_shapes = {
ASSET_iron_container_collision_shapes
};
