#include "assets/stg30D/movable_switch_models.inc"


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
    CnkNormalVertex vertices[9];
    Uint32 end;
} CnkNormalStream9;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[76];
    Uint32 end;
} CnkNormalStream76;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[17];
    Uint32 end;
} CnkNormalStream17;
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24)==24)?1:-1];
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckSize_CnkNormalStream9[(sizeof(CnkNormalStream9)==228)?1:-1];
typedef char CheckSize_CnkNormalStream76[(sizeof(CnkNormalStream76)==1836)?1:-1];
typedef char CheckSize_CnkNormalStream17[(sizeof(CnkNormalStream17)==420)?1:-1];
extern char final_rush_movable_switch_models_sikake_01_128_texture_name[14];
extern char final_rush_movable_switch_models_sikake_02_128_texture_name[14];
extern char final_rush_movable_switch_models_sikake_03_64_texture_name[13];
extern NJS_TEXNAME final_rush_movable_switch_models_texture_names_01[3];
extern NJS_TEXLIST switch_movable_texture_list_01;
extern Sint16 final_rush_movable_switch_models_01_model_polygon_commands[92];
extern CnkNormalStream9 final_rush_movable_switch_models_vertex_commands_01;
extern NJS_CNK_MODEL final_rush_movable_switch_models_01_model;
extern NJS_CNK_OBJECT final_rush_movable_switch_models_object_01;
extern Sint16 final_rush_movable_switch_models_02_model_polygon_commands[92];
extern CnkNormalStream9 final_rush_movable_switch_models_vertex_commands_02;
extern NJS_CNK_MODEL final_rush_movable_switch_models_02_model;
extern NJS_CNK_OBJECT final_rush_movable_switch_models_object_02;
extern Sint16 final_rush_movable_switch_models_03_model_polygon_commands[92];
extern CnkNormalStream9 final_rush_movable_switch_models_vertex_commands_03;
extern NJS_CNK_MODEL final_rush_movable_switch_models_03_model;
extern NJS_CNK_OBJECT final_rush_movable_switch_models_object_03;
extern Sint16 final_rush_movable_switch_models_model_04_polygon_commands[760];
extern CnkNormalStream76 final_rush_movable_switch_models_vertex_commands_04;
extern NJS_CNK_MODEL final_rush_movable_switch_models_model_04;
extern NJS_CNK_OBJECT switch_movable_chunk_object_01;
extern NJS_MKEY_F final_rush_movable_switch_models_float_keys_01[8];
extern NJS_MKEY_F final_rush_movable_switch_models_float_keys_02[8];
extern NJS_MKEY_F final_rush_movable_switch_models_float_keys_03[8];
extern NJS_MDATA2 final_rush_movable_switch_models_motion_tracks_01[4];
extern NJS_MOTION switch_movable_motion_01;
extern NJS_TEXNAME final_rush_movable_switch_models_texture_names_02[1];
extern NJS_TEXLIST switch_movable_texture_list_02;
extern Sint16 final_rush_switch_movable_chunk_model_polygon_commands[94];
extern CnkNormalStream9 final_rush_movable_switch_models_vertex_commands_05;
extern NJS_CNK_MODEL switch_movable_chunk_model;
extern char final_rush_movable_switch_models_sikake_04_64_texture_name[13];
extern char final_rush_movable_switch_models_sikake_15_64_texture_name[13];
extern NJS_TEXNAME final_rush_movable_switch_models_texture_names_03[2];
extern NJS_TEXLIST switch_movable_texture_list_03;
extern Sint16 final_rush_movable_switch_models_model_05_polygon_commands[170];
extern CnkNormalStream17 final_rush_movable_switch_models_vertex_commands_06;
extern NJS_CNK_MODEL final_rush_movable_switch_models_model_05;
extern NJS_CNK_OBJECT switch_movable_chunk_object_02;
extern NJS_MKEY_F final_rush_movable_switch_models_float_keys_04[2];
extern NJS_MKEY_F final_rush_movable_switch_models_float_keys_05[2];
extern NJS_MDATA2 final_rush_movable_switch_models_motion_tracks_02[4];
extern NJS_MOTION switch_movable_motion_02;
extern NJS_TEXNAME final_rush_movable_switch_models_texture_names_04[2];
extern NJS_TEXLIST switch_movable_texture_list_04;
extern NJS_POINT3 final_rush_movable_switch_models_points_01[6];
extern NJS_VECTOR final_rush_movable_switch_models_vectors_01[6];
extern NJS_TEX final_rush_movable_switch_models_texcoords_01[8];
extern GJS_ARRAY final_rush_movable_switch_models_vertex_components_01[4];
extern GJS_MATERIAL final_rush_movable_switch_models_ginja_materials_01[10];
extern Uint8 final_rush_movable_switch_models_byte_stream_01[64];
extern GJS_MESHSET final_rush_movable_switch_models_opaque_mesh_sets_01[1];
extern GJS_MODEL final_rush_movable_switch_models_04_model;
extern GJS_OBJECT final_rush_movable_switch_models_object_04;
extern NJS_POINT3 final_rush_movable_switch_models_points_02[6];
extern NJS_VECTOR final_rush_movable_switch_models_vectors_02[6];
extern NJS_TEX final_rush_movable_switch_models_texcoords_02[8];
extern GJS_ARRAY final_rush_movable_switch_models_vertex_components_02[4];
extern GJS_MATERIAL final_rush_movable_switch_models_ginja_materials_02[10];
extern Uint8 final_rush_movable_switch_models_byte_stream_02[64];
extern GJS_MESHSET final_rush_movable_switch_models_opaque_mesh_sets_02[1];
extern GJS_MODEL final_rush_movable_switch_models_05_model;
extern GJS_OBJECT final_rush_movable_switch_models_object_05;
extern NJS_POINT3 final_rush_movable_switch_models_points_03[60];
extern NJS_VECTOR final_rush_movable_switch_models_vectors_03[60];
extern NJS_TEX final_rush_movable_switch_models_texcoords_03[163];
extern GJS_ARRAY final_rush_movable_switch_models_vertex_components_03[4];
extern GJS_MATERIAL final_rush_movable_switch_models_ginja_materials_03[10];
extern GJS_MATERIAL final_rush_movable_switch_models_ginja_materials_04[1];
extern GJS_MATERIAL final_rush_movable_switch_models_ginja_materials_05[1];
extern Uint8 final_rush_movable_switch_models_byte_stream_03[96];
extern Uint8 final_rush_movable_switch_models_byte_stream_04[256];
extern Uint8 final_rush_movable_switch_models_byte_stream_05[416];
extern GJS_MESHSET final_rush_movable_switch_models_opaque_mesh_sets_03[3];
extern GJS_MODEL final_rush_movable_switch_models_model_08;
extern GJS_OBJECT switch_movable_object_01;
extern NJS_MATERIAL final_rush_movable_switch_models_ninja_materials[1];
extern Sint16 final_rush_movable_switch_models_mesh_sets_polygon_indices[64];
extern NJS_MESHSET_GC24 final_rush_movable_switch_models_mesh_sets[1];
extern NJS_POINT3 final_rush_movable_switch_models_points_04[18];
extern NJS_VECTOR final_rush_movable_switch_models_vectors_04[18];
extern NJS_MODEL final_rush_movable_switch_models_model_09;
extern NJS_OBJECT switch_movable_object_02;

char final_rush_movable_switch_models_sikake_01_128_texture_name[14] __attribute__((aligned(4))) = "sikake_01_128";

char final_rush_movable_switch_models_sikake_02_128_texture_name[14] __attribute__((aligned(4))) = "sikake_02_128";

char final_rush_movable_switch_models_sikake_03_64_texture_name[13] __attribute__((aligned(4))) = "sikake_03_64";

NJS_TEXNAME final_rush_movable_switch_models_texture_names_01[3] = {
#include "assets/stg30D/final_rush_movable_switch_models_texture_names_01.inc"
    { final_rush_movable_switch_models_texture_names_01_fields_0(final_rush_movable_switch_models_sikake_01_128_texture_name) },
    { final_rush_movable_switch_models_texture_names_01_fields_1(final_rush_movable_switch_models_sikake_02_128_texture_name) },
    { final_rush_movable_switch_models_texture_names_01_fields_2(final_rush_movable_switch_models_sikake_03_64_texture_name) },
};

NJS_TEXLIST switch_movable_texture_list_01 = {
#include "assets/stg30D/switch_movable_texture_list_01.inc"
    switch_movable_texture_list_01_fields_0(final_rush_movable_switch_models_texture_names_01)
};

Sint16 final_rush_movable_switch_models_01_model_polygon_commands[92] = {
ASSET_final_rush_movable_switch_models_01_model_polygon_commands
};

CnkNormalStream9 final_rush_movable_switch_models_vertex_commands_01 = {
ASSET_final_rush_movable_switch_models_vertex_commands_01
};

NJS_CNK_MODEL final_rush_movable_switch_models_01_model = {
#include "assets/stg30D/final_rush_movable_switch_models_01_model.inc"
    final_rush_movable_switch_models_01_model_fields_0((Sint32*)&final_rush_movable_switch_models_vertex_commands_01, final_rush_movable_switch_models_01_model_polygon_commands)
};

NJS_CNK_OBJECT final_rush_movable_switch_models_object_01 = {
#include "assets/stg30D/final_rush_movable_switch_models_object_01.inc"
    final_rush_movable_switch_models_object_01_fields_0(&final_rush_movable_switch_models_01_model, NULL, NULL)
};

Sint16 final_rush_movable_switch_models_02_model_polygon_commands[92] = {
ASSET_final_rush_movable_switch_models_02_model_polygon_commands
};

CnkNormalStream9 final_rush_movable_switch_models_vertex_commands_02 = {
ASSET_final_rush_movable_switch_models_vertex_commands_02
};

NJS_CNK_MODEL final_rush_movable_switch_models_02_model = {
#include "assets/stg30D/final_rush_movable_switch_models_02_model.inc"
    final_rush_movable_switch_models_02_model_fields_0((Sint32*)&final_rush_movable_switch_models_vertex_commands_02, final_rush_movable_switch_models_02_model_polygon_commands)
};

NJS_CNK_OBJECT final_rush_movable_switch_models_object_02 = {
#include "assets/stg30D/final_rush_movable_switch_models_object_02.inc"
    final_rush_movable_switch_models_object_02_fields_0(&final_rush_movable_switch_models_02_model, NULL, &final_rush_movable_switch_models_object_01)
};

Sint16 final_rush_movable_switch_models_03_model_polygon_commands[92] = {
ASSET_final_rush_movable_switch_models_03_model_polygon_commands
};

CnkNormalStream9 final_rush_movable_switch_models_vertex_commands_03 = {
ASSET_final_rush_movable_switch_models_vertex_commands_03
};

NJS_CNK_MODEL final_rush_movable_switch_models_03_model = {
#include "assets/stg30D/final_rush_movable_switch_models_03_model.inc"
    final_rush_movable_switch_models_03_model_fields_0((Sint32*)&final_rush_movable_switch_models_vertex_commands_03, final_rush_movable_switch_models_03_model_polygon_commands)
};

NJS_CNK_OBJECT final_rush_movable_switch_models_object_03 = {
#include "assets/stg30D/final_rush_movable_switch_models_object_03.inc"
    final_rush_movable_switch_models_object_03_fields_0(&final_rush_movable_switch_models_03_model, NULL, &final_rush_movable_switch_models_object_02)
};

Sint16 final_rush_movable_switch_models_model_04_polygon_commands[760] = {
ASSET_final_rush_movable_switch_models_model_04_polygon_commands
};

CnkNormalStream76 final_rush_movable_switch_models_vertex_commands_04 = {
ASSET_final_rush_movable_switch_models_vertex_commands_04
};

NJS_CNK_MODEL final_rush_movable_switch_models_model_04 = {
#include "assets/stg30D/final_rush_movable_switch_models_model_04.inc"
    final_rush_movable_switch_models_model_04_fields_0((Sint32*)&final_rush_movable_switch_models_vertex_commands_04, final_rush_movable_switch_models_model_04_polygon_commands)
};

NJS_CNK_OBJECT switch_movable_chunk_object_01 = {
#include "assets/stg30D/switch_movable_chunk_object_01.inc"
    switch_movable_chunk_object_01_fields_0(&final_rush_movable_switch_models_model_04, &final_rush_movable_switch_models_object_03, NULL)
};

NJS_MKEY_F final_rush_movable_switch_models_float_keys_01[8] = {
ASSET_final_rush_movable_switch_models_float_keys_01
};

NJS_MKEY_F final_rush_movable_switch_models_float_keys_02[8] = {
ASSET_final_rush_movable_switch_models_float_keys_02
};

NJS_MKEY_F final_rush_movable_switch_models_float_keys_03[8] = {
ASSET_final_rush_movable_switch_models_float_keys_03
};

NJS_MDATA2 final_rush_movable_switch_models_motion_tracks_01[4] = {
#include "assets/stg30D/final_rush_movable_switch_models_motion_tracks_01.inc"
    { final_rush_movable_switch_models_motion_tracks_01_fields_0(NULL, NULL) },
    { final_rush_movable_switch_models_motion_tracks_01_fields_1(final_rush_movable_switch_models_float_keys_01, NULL) },
    { final_rush_movable_switch_models_motion_tracks_01_fields_2(final_rush_movable_switch_models_float_keys_02, NULL) },
    { final_rush_movable_switch_models_motion_tracks_01_fields_3(final_rush_movable_switch_models_float_keys_03, NULL) },
};

NJS_MOTION switch_movable_motion_01 = {
#include "assets/stg30D/switch_movable_motion_01.inc"
    switch_movable_motion_01_fields_0(final_rush_movable_switch_models_motion_tracks_01)
};

NJS_TEXNAME final_rush_movable_switch_models_texture_names_02[1] = {
#include "assets/stg30D/final_rush_movable_switch_models_texture_names_02.inc"
    { final_rush_movable_switch_models_texture_names_02_fields_0(final_rush_movable_switch_models_sikake_01_128_texture_name) },
};

NJS_TEXLIST switch_movable_texture_list_02 = {
#include "assets/stg30D/switch_movable_texture_list_02.inc"
    switch_movable_texture_list_02_fields_0(final_rush_movable_switch_models_texture_names_02)
};

Sint16 final_rush_switch_movable_chunk_model_polygon_commands[94] = {
ASSET_lbl_30_data_F96EC
};

CnkNormalStream9 final_rush_movable_switch_models_vertex_commands_05 = {
ASSET_final_rush_movable_switch_models_vertex_commands_05
};

NJS_CNK_MODEL switch_movable_chunk_model = {
#include "assets/stg30D/switch_movable_chunk_model.inc"
    switch_movable_chunk_model_fields_0((Sint32*)&final_rush_movable_switch_models_vertex_commands_05, final_rush_switch_movable_chunk_model_polygon_commands)
};

char final_rush_movable_switch_models_sikake_04_64_texture_name[13] __attribute__((aligned(4))) = "sikake_04_64";

char final_rush_movable_switch_models_sikake_15_64_texture_name[13] __attribute__((aligned(4))) = "sikake_15_64";

NJS_TEXNAME final_rush_movable_switch_models_texture_names_03[2] = {
#include "assets/stg30D/final_rush_movable_switch_models_texture_names_03.inc"
    { final_rush_movable_switch_models_texture_names_03_fields_0(final_rush_movable_switch_models_sikake_04_64_texture_name) },
    { final_rush_movable_switch_models_texture_names_03_fields_1(final_rush_movable_switch_models_sikake_15_64_texture_name) },
};

NJS_TEXLIST switch_movable_texture_list_03 = {
#include "assets/stg30D/switch_movable_texture_list_03.inc"
    switch_movable_texture_list_03_fields_0(final_rush_movable_switch_models_texture_names_03)
};

Sint16 final_rush_movable_switch_models_model_05_polygon_commands[170] = {
ASSET_final_rush_movable_switch_models_model_05_polygon_commands
};

CnkNormalStream17 final_rush_movable_switch_models_vertex_commands_06 = {
ASSET_final_rush_movable_switch_models_vertex_commands_06
};

NJS_CNK_MODEL final_rush_movable_switch_models_model_05 = {
#include "assets/stg30D/final_rush_movable_switch_models_model_05.inc"
    final_rush_movable_switch_models_model_05_fields_0((Sint32*)&final_rush_movable_switch_models_vertex_commands_06, final_rush_movable_switch_models_model_05_polygon_commands)
};

NJS_CNK_OBJECT switch_movable_chunk_object_02 = {
#include "assets/stg30D/switch_movable_chunk_object_02.inc"
    switch_movable_chunk_object_02_fields_0(&final_rush_movable_switch_models_model_05, NULL, NULL)
};

NJS_MKEY_F final_rush_movable_switch_models_float_keys_04[2] = {
ASSET_final_rush_movable_switch_models_float_keys_04
};

NJS_MKEY_F final_rush_movable_switch_models_float_keys_05[2] = {
ASSET_final_rush_movable_switch_models_float_keys_05
};

NJS_MDATA2 final_rush_movable_switch_models_motion_tracks_02[4] = {
#include "assets/stg30D/final_rush_movable_switch_models_motion_tracks_02.inc"
    { final_rush_movable_switch_models_motion_tracks_02_fields_0(NULL, NULL) },
    { final_rush_movable_switch_models_motion_tracks_02_fields_1(final_rush_movable_switch_models_float_keys_04, NULL) },
    { final_rush_movable_switch_models_motion_tracks_02_fields_2(final_rush_movable_switch_models_float_keys_05, NULL) },
    { final_rush_movable_switch_models_motion_tracks_02_fields_3(NULL, NULL) },
};

NJS_MOTION switch_movable_motion_02 = {
#include "assets/stg30D/switch_movable_motion_02.inc"
    switch_movable_motion_02_fields_0(final_rush_movable_switch_models_motion_tracks_02)
};

NJS_TEXNAME final_rush_movable_switch_models_texture_names_04[2] = {
#include "assets/stg30D/final_rush_movable_switch_models_texture_names_04.inc"
    { final_rush_movable_switch_models_texture_names_04_fields_0(final_rush_movable_switch_models_sikake_02_128_texture_name) },
    { final_rush_movable_switch_models_texture_names_04_fields_1(final_rush_movable_switch_models_sikake_03_64_texture_name) },
};

NJS_TEXLIST switch_movable_texture_list_04 = {
#include "assets/stg30D/switch_movable_texture_list_04.inc"
    switch_movable_texture_list_04_fields_0(final_rush_movable_switch_models_texture_names_04)
};

NJS_POINT3 final_rush_movable_switch_models_points_01[6] = {
ASSET_final_rush_movable_switch_models_points_01
};

NJS_VECTOR final_rush_movable_switch_models_vectors_01[6] = {
ASSET_final_rush_movable_switch_models_vectors_01
};

NJS_TEX final_rush_movable_switch_models_texcoords_01[8] = {
ASSET_final_rush_movable_switch_models_texcoords_01
};

GJS_ARRAY final_rush_movable_switch_models_vertex_components_01[4] = {
#include "assets/stg30D/final_rush_movable_switch_models_vertex_components_01.inc"
    { final_rush_movable_switch_models_vertex_components_01_fields_0(final_rush_movable_switch_models_points_01) },
    { final_rush_movable_switch_models_vertex_components_01_fields_1(final_rush_movable_switch_models_vectors_01) },
    { final_rush_movable_switch_models_vertex_components_01_fields_2(final_rush_movable_switch_models_texcoords_01) },
    { final_rush_movable_switch_models_vertex_components_01_fields_3(NULL) },
};

GJS_MATERIAL final_rush_movable_switch_models_ginja_materials_01[10] = {
ASSET_final_rush_movable_switch_models_ginja_materials_01
};

Uint8 final_rush_movable_switch_models_byte_stream_01[64] __attribute__((aligned(32))) = {
ASSET_final_rush_movable_switch_models_byte_stream_01
};

GJS_MESHSET final_rush_movable_switch_models_opaque_mesh_sets_01[1] = {
#include "assets/stg30D/final_rush_movable_switch_models_opaque_mesh_sets_01.inc"
    { final_rush_movable_switch_models_opaque_mesh_sets_01_fields_0(final_rush_movable_switch_models_ginja_materials_01, final_rush_movable_switch_models_byte_stream_01) },
};

GJS_MODEL final_rush_movable_switch_models_04_model = {
#include "assets/stg30D/final_rush_movable_switch_models_04_model.inc"
    final_rush_movable_switch_models_04_model_fields_0(final_rush_movable_switch_models_vertex_components_01, NULL, final_rush_movable_switch_models_opaque_mesh_sets_01, NULL)
};

GJS_OBJECT final_rush_movable_switch_models_object_04 = {
#include "assets/stg30D/final_rush_movable_switch_models_object_04.inc"
    final_rush_movable_switch_models_object_04_fields_0(&final_rush_movable_switch_models_04_model, NULL, NULL)
};

NJS_POINT3 final_rush_movable_switch_models_points_02[6] = {
ASSET_final_rush_movable_switch_models_points_02
};

NJS_VECTOR final_rush_movable_switch_models_vectors_02[6] = {
ASSET_final_rush_movable_switch_models_vectors_02
};

NJS_TEX final_rush_movable_switch_models_texcoords_02[8] = {
ASSET_final_rush_movable_switch_models_texcoords_02
};

GJS_ARRAY final_rush_movable_switch_models_vertex_components_02[4] = {
#include "assets/stg30D/final_rush_movable_switch_models_vertex_components_02.inc"
    { final_rush_movable_switch_models_vertex_components_02_fields_0(final_rush_movable_switch_models_points_02) },
    { final_rush_movable_switch_models_vertex_components_02_fields_1(final_rush_movable_switch_models_vectors_02) },
    { final_rush_movable_switch_models_vertex_components_02_fields_2(final_rush_movable_switch_models_texcoords_02) },
    { final_rush_movable_switch_models_vertex_components_02_fields_3(NULL) },
};

GJS_MATERIAL final_rush_movable_switch_models_ginja_materials_02[10] = {
ASSET_final_rush_movable_switch_models_ginja_materials_02
};

Uint8 final_rush_movable_switch_models_byte_stream_02[64] __attribute__((aligned(32))) = {
ASSET_final_rush_movable_switch_models_byte_stream_02
};

GJS_MESHSET final_rush_movable_switch_models_opaque_mesh_sets_02[1] = {
#include "assets/stg30D/final_rush_movable_switch_models_opaque_mesh_sets_02.inc"
    { final_rush_movable_switch_models_opaque_mesh_sets_02_fields_0(final_rush_movable_switch_models_ginja_materials_02, final_rush_movable_switch_models_byte_stream_02) },
};

GJS_MODEL final_rush_movable_switch_models_05_model = {
#include "assets/stg30D/final_rush_movable_switch_models_05_model.inc"
    final_rush_movable_switch_models_05_model_fields_0(final_rush_movable_switch_models_vertex_components_02, NULL, final_rush_movable_switch_models_opaque_mesh_sets_02, NULL)
};

GJS_OBJECT final_rush_movable_switch_models_object_05 = {
#include "assets/stg30D/final_rush_movable_switch_models_object_05.inc"
    final_rush_movable_switch_models_object_05_fields_0(&final_rush_movable_switch_models_05_model, NULL, &final_rush_movable_switch_models_object_04)
};

NJS_POINT3 final_rush_movable_switch_models_points_03[60] = {
ASSET_final_rush_movable_switch_models_points_03
};

NJS_VECTOR final_rush_movable_switch_models_vectors_03[60] = {
ASSET_final_rush_movable_switch_models_vectors_03
};

NJS_TEX final_rush_movable_switch_models_texcoords_03[163] = {
ASSET_final_rush_movable_switch_models_texcoords_03
};

GJS_ARRAY final_rush_movable_switch_models_vertex_components_03[4] = {
#include "assets/stg30D/final_rush_movable_switch_models_vertex_components_03.inc"
    { final_rush_movable_switch_models_vertex_components_03_fields_0(final_rush_movable_switch_models_points_03) },
    { final_rush_movable_switch_models_vertex_components_03_fields_1(final_rush_movable_switch_models_vectors_03) },
    { final_rush_movable_switch_models_vertex_components_03_fields_2(final_rush_movable_switch_models_texcoords_03) },
    { final_rush_movable_switch_models_vertex_components_03_fields_3(NULL) },
};

GJS_MATERIAL final_rush_movable_switch_models_ginja_materials_03[10] = {
ASSET_final_rush_movable_switch_models_ginja_materials_03
};

GJS_MATERIAL final_rush_movable_switch_models_ginja_materials_04[1] = {
ASSET_final_rush_movable_switch_models_ginja_materials_04
};

GJS_MATERIAL final_rush_movable_switch_models_ginja_materials_05[1] = {
ASSET_final_rush_movable_switch_models_ginja_materials_05
};

Uint8 final_rush_movable_switch_models_byte_stream_03[96] __attribute__((aligned(32))) = {
ASSET_final_rush_movable_switch_models_byte_stream_03
};

Uint8 final_rush_movable_switch_models_byte_stream_04[256] __attribute__((aligned(32))) = {
ASSET_final_rush_movable_switch_models_byte_stream_04
};

Uint8 final_rush_movable_switch_models_byte_stream_05[416] __attribute__((aligned(32))) = {
ASSET_final_rush_movable_switch_models_byte_stream_05
};

GJS_MESHSET final_rush_movable_switch_models_opaque_mesh_sets_03[3] = {
#include "assets/stg30D/final_rush_movable_switch_models_opaque_mesh_sets_03.inc"
    { final_rush_movable_switch_models_opaque_mesh_sets_03_fields_0(final_rush_movable_switch_models_ginja_materials_03, final_rush_movable_switch_models_byte_stream_03) },
    { final_rush_movable_switch_models_opaque_mesh_sets_03_fields_1(final_rush_movable_switch_models_ginja_materials_04, final_rush_movable_switch_models_byte_stream_04) },
    { final_rush_movable_switch_models_opaque_mesh_sets_03_fields_2(final_rush_movable_switch_models_ginja_materials_05, final_rush_movable_switch_models_byte_stream_05) },
};

GJS_MODEL final_rush_movable_switch_models_model_08 = {
#include "assets/stg30D/final_rush_movable_switch_models_model_08.inc"
    final_rush_movable_switch_models_model_08_fields_0(final_rush_movable_switch_models_vertex_components_03, NULL, final_rush_movable_switch_models_opaque_mesh_sets_03, NULL)
};

GJS_OBJECT switch_movable_object_01 = {
#include "assets/stg30D/switch_movable_object_01.inc"
    switch_movable_object_01_fields_0(&final_rush_movable_switch_models_model_08, &final_rush_movable_switch_models_object_05, NULL)
};

NJS_MATERIAL final_rush_movable_switch_models_ninja_materials[1] = {
ASSET_final_rush_movable_switch_models_ninja_materials
};

Sint16 final_rush_movable_switch_models_mesh_sets_polygon_indices[64] = {
ASSET_final_rush_movable_switch_models_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 final_rush_movable_switch_models_mesh_sets[1] = {
#include "assets/stg30D/final_rush_movable_switch_models_mesh_sets.inc"
    { final_rush_movable_switch_models_mesh_sets_fields_0(final_rush_movable_switch_models_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 final_rush_movable_switch_models_points_04[18] = {
ASSET_final_rush_movable_switch_models_points_04
};

NJS_VECTOR final_rush_movable_switch_models_vectors_04[18] = {
ASSET_final_rush_movable_switch_models_vectors_04
};

NJS_MODEL final_rush_movable_switch_models_model_09 = {
#include "assets/stg30D/final_rush_movable_switch_models_model_09.inc"
    final_rush_movable_switch_models_model_09_fields_0(final_rush_movable_switch_models_points_04, final_rush_movable_switch_models_vectors_04, (NJS_MESHSET*)&final_rush_movable_switch_models_mesh_sets, final_rush_movable_switch_models_ninja_materials)
};

NJS_OBJECT switch_movable_object_02 = {
#include "assets/stg30D/switch_movable_object_02.inc"
    switch_movable_object_02_fields_0(&final_rush_movable_switch_models_model_09, NULL, NULL)
};

#include "assets/stg30D/switch_control_data.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#include "common/switch_control_registry.h"

extern NJS_TEXLIST switch_movable_texture_list_01;
extern NJS_TEXLIST switch_movable_texture_list_02;
extern NJS_TEXLIST switch_movable_texture_list_04;
extern NJS_TEXLIST switch_movable_texture_list_03;
#include <MAIN/particle_textures_api.h>
extern NJS_TEXLIST FinalRushRocketThrustTexturesTextureList;

NJS_TEXLIST *FinalRushSwitchControlTextureListPointers[7] = {
#include "assets/stg30D/FinalRushSwitchControlTextureListPointers.inc"
    FinalRushSwitchControlTextureListPointers_fields_0(&switch_movable_texture_list_01, &switch_movable_texture_list_02, &switch_movable_texture_list_04, &switch_movable_texture_list_03, &al_fast_animated_particle_textures, &FinalRushRocketThrustTexturesTextureList),
};

SWITCH_CONTROL_SLOT switch_movable_control_slots[16] = {
#include "assets/stg30D/switch_movable_word_values.inc"
    { switch_movable_word_values_fields_0(NULL) },
    { switch_movable_word_values_fields_1(NULL) },
    { switch_movable_word_values_fields_2(NULL) },
    { switch_movable_word_values_fields_3(NULL) },
    { switch_movable_word_values_fields_4(NULL) },
    { switch_movable_word_values_fields_5(NULL) },
    { switch_movable_word_values_fields_6(NULL) },
    { switch_movable_word_values_fields_7(NULL) },
    { switch_movable_word_values_fields_8(NULL) },
    { switch_movable_word_values_fields_9(NULL) },
    { switch_movable_word_values_fields_10(NULL) },
    { switch_movable_word_values_fields_11(NULL) },
    { switch_movable_word_values_fields_12(NULL) },
    { switch_movable_word_values_fields_13(NULL) },
    { switch_movable_word_values_fields_14(NULL) },
    { switch_movable_word_values_fields_15(NULL) },
};

NJS_VECTOR switch_movable_vectors = {
ASSET_switch_movable_vectors
};

Float switch_movable_aim_particle_velocity_jitter =
ASSET_switch_movable_aim_particle_velocity_jitter
;

Float switch_movable_aim_particle_floor_y_offset =
ASSET_switch_movable_aim_particle_floor_y_offset
;

Float switch_movable_aim_particle_base_size =
ASSET_switch_movable_aim_particle_base_size
;

Float switch_movable_aim_particle_size_variation =
ASSET_switch_movable_aim_particle_size_variation
;
