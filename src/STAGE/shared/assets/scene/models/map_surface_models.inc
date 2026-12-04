#include "assets/stg59D/map_surface_models.inc"
#include "assets/stg59D/meteor_debris_models.inc"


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
    NJS_POINT3 position;
    Uint32 diffuse;
} CnkDiffuseVertex;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[4];
    Uint32 end;
} CnkDiffuseStream4;
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream4[(sizeof(CnkDiffuseStream4) == 76) ? 1 : -1];
extern char death_chamber_2p_map_surface_models_dz_dc_map01_name[12];
extern char death_chamber_2p_map_surface_models_dz_dc_mapside_name[14];
extern char death_chamber_2p_map_surface_models_kd_dc_ckabe1_name[13];
extern NJS_TEXNAME death_chamber_2p_map_surface_models_01_texture_names[3];
extern NJS_TEXLIST death_chamber_2p_map_surface_models_texture_list_01;
extern NJS_POINT3 death_chamber_2p_map_surface_models_points_01[128];
extern Uint32 death_chamber_2p_map_surface_models_unsigned_words_01[128];
extern NJS_TEX death_chamber_2p_map_surface_models_texcoords_01[152];
extern GJS_ARRAY death_chamber_2p_map_surface_models_01_vertex_arrays[4];
extern GJS_MATERIAL death_chamber_2p_map_surface_models_ginja_materials_01[10];
extern GJS_MATERIAL death_chamber_2p_map_surface_models_ginja_materials_02[1];
extern Uint8 death_chamber_2p_map_surface_models_byte_stream_01[416];
extern Uint8 death_chamber_2p_map_surface_models_byte_stream_02[224];
extern GJS_MESHSET death_chamber_2p_map_surface_models_01_opaque_mesh_sets[2];
extern GJS_MODEL death_chamber_2p_map_surface_models_model_01;
extern NJS_POINT3 death_chamber_2p_map_surface_models_points_02[4];
extern Uint32 death_chamber_2p_map_surface_models_unsigned_words_02[4];
extern NJS_TEX death_chamber_2p_map_surface_models_texcoords_02[4];
extern GJS_ARRAY death_chamber_2p_map_surface_models_02_vertex_arrays[4];
extern GJS_MATERIAL death_chamber_2p_map_surface_models_ginja_materials_03[10];
extern Uint8 death_chamber_2p_map_surface_models_byte_stream_03[32];
extern GJS_MESHSET death_chamber_2p_map_surface_models_02_opaque_mesh_sets[1];
extern GJS_MODEL death_chamber_2p_map_surface_models_model_02;
extern NJS_TEXNAME death_chamber_2p_map_surface_models_02_texture_names[3];
extern NJS_TEXLIST death_chamber_2p_map_surface_models_texture_list_02;
extern NJS_POINT3 death_chamber_2p_map_surface_models_points_03[4];
extern Uint32 death_chamber_2p_map_surface_models_unsigned_words_03[4];
extern NJS_TEX death_chamber_2p_map_surface_models_texcoords_03[4];
extern GJS_ARRAY death_chamber_2p_map_surface_models_03_vertex_arrays[4];
extern GJS_MATERIAL death_chamber_2p_map_surface_models_ginja_materials_04[10];
extern Uint8 death_chamber_2p_map_surface_models_byte_stream_04[32];
extern GJS_MESHSET death_chamber_2p_map_surface_models_03_opaque_mesh_sets[1];
extern GJS_MODEL death_chamber_2p_map_surface_models_model_03;
extern NJS_POINT3 death_chamber_2p_map_surface_models_points_04[128];
extern Uint32 death_chamber_2p_map_surface_models_unsigned_words_04[128];
extern NJS_TEX death_chamber_2p_map_surface_models_texcoords_04[152];
extern GJS_ARRAY death_chamber_2p_map_surface_models_04_vertex_arrays[4];
extern GJS_MATERIAL death_chamber_2p_map_surface_models_ginja_materials_05[10];
extern GJS_MATERIAL death_chamber_2p_map_surface_models_ginja_materials_06[1];
extern Uint8 death_chamber_2p_map_surface_models_byte_stream_05[416];
extern Uint8 death_chamber_2p_map_surface_models_byte_stream_06[224];
extern GJS_MESHSET death_chamber_2p_map_surface_models_04_opaque_mesh_sets[2];
extern GJS_MODEL death_chamber_2p_map_surface_models_model_04;
extern NJS_TEXNAME death_chamber_2p_map_surface_models_03_texture_names[3];
extern NJS_TEXLIST death_chamber_2p_map_surface_models_texture_list_03;
extern NJS_POINT3 death_chamber_2p_map_surface_models_points_05[4];
extern Uint32 death_chamber_2p_map_surface_models_unsigned_words_05[4];
extern NJS_TEX death_chamber_2p_map_surface_models_texcoords_05[4];
extern GJS_ARRAY death_chamber_2p_map_surface_models_05_vertex_arrays[4];
extern GJS_MATERIAL death_chamber_2p_map_surface_models_ginja_materials_07[10];
extern Uint8 death_chamber_2p_map_surface_models_byte_stream_07[32];
extern GJS_MESHSET death_chamber_2p_map_surface_models_05_opaque_mesh_sets[1];
extern GJS_MODEL death_chamber_2p_map_surface_models_model_05;
extern NJS_POINT3 death_chamber_2p_map_surface_models_points_06[129];
extern Uint32 death_chamber_2p_map_surface_models_unsigned_words_06[129];
extern NJS_TEX death_chamber_2p_map_surface_models_texcoords_06[154];
extern GJS_ARRAY death_chamber_2p_map_surface_models_06_vertex_arrays[4];
extern GJS_MATERIAL death_chamber_2p_map_surface_models_ginja_materials_08[10];
extern GJS_MATERIAL death_chamber_2p_map_surface_models_ginja_materials_09[1];
extern Uint8 death_chamber_2p_map_surface_models_byte_stream_08[416];
extern Uint8 death_chamber_2p_map_surface_models_byte_stream_09[224];
extern GJS_MESHSET death_chamber_2p_map_surface_models_06_opaque_mesh_sets[2];
extern GJS_MODEL death_chamber_2p_map_surface_models_model_06;
extern char death_chamber_2p_map_surface_models_dz_dc_mapdot_name[13];
extern NJS_TEXNAME death_chamber_2p_map_surface_models_04_texture_names[1];
extern NJS_TEXLIST death_chamber_2p_map_surface_models_texture_list_04;
extern Sint16 death_chamber_2p_map_surface_models_model_07_polygon_commands[26];
extern CnkDiffuseStream4 death_chamber_2p_map_surface_models_vertex_commands;
extern NJS_CNK_MODEL death_chamber_2p_map_surface_models_model_07;

char death_chamber_2p_map_surface_models_dz_dc_map01_name[12] __attribute__((aligned(4))) = "dz_dc_map01";

char death_chamber_2p_map_surface_models_dz_dc_mapside_name[14] __attribute__((aligned(4))) = "dz_dc_mapside";

char death_chamber_2p_map_surface_models_kd_dc_ckabe1_name[13] __attribute__((aligned(4))) = "kd_dc_ckabe1";

NJS_TEXNAME death_chamber_2p_map_surface_models_01_texture_names[3] = { { death_chamber_2p_map_surface_models_dz_dc_map01_name, 0x0u, 0x0u }, { death_chamber_2p_map_surface_models_dz_dc_mapside_name, 0x0u, 0x0u }, { death_chamber_2p_map_surface_models_kd_dc_ckabe1_name, 0x0u, 0x0u } };

NJS_TEXLIST death_chamber_2p_map_surface_models_texture_list_01 = { death_chamber_2p_map_surface_models_01_texture_names, 3 };

NJS_POINT3 death_chamber_2p_map_surface_models_points_01[128] = {
ASSET_death_chamber_2p_map_surface_models_points_01
};

Uint32 death_chamber_2p_map_surface_models_unsigned_words_01[128] = {
ASSET_death_chamber_2p_map_surface_models_unsigned_words_01
};

NJS_TEX death_chamber_2p_map_surface_models_texcoords_01[152] = {
ASSET_death_chamber_2p_map_surface_models_texcoords_01
};

GJS_ARRAY death_chamber_2p_map_surface_models_01_vertex_arrays[4] = {
#include "assets/stg59D/death_chamber_surface_models_01_vertex_arrays.inc"
    { death_chamber_surface_models_01_vertex_arrays_fields_0(death_chamber_2p_map_surface_models_points_01) },
    { death_chamber_surface_models_01_vertex_arrays_fields_1(death_chamber_2p_map_surface_models_unsigned_words_01) },
    { death_chamber_surface_models_01_vertex_arrays_fields_2(death_chamber_2p_map_surface_models_texcoords_01) },
    { death_chamber_surface_models_01_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL death_chamber_2p_map_surface_models_ginja_materials_01[10] = {
ASSET_death_chamber_2p_map_surface_models_ginja_materials_01
};

GJS_MATERIAL death_chamber_2p_map_surface_models_ginja_materials_02[1] = {
ASSET_death_chamber_2p_map_surface_models_ginja_materials_02
};

Uint8 death_chamber_2p_map_surface_models_byte_stream_01[416] __attribute__((aligned(32))) = {
ASSET_death_chamber_2p_map_surface_models_byte_stream_01
};

Uint8 death_chamber_2p_map_surface_models_byte_stream_02[224] __attribute__((aligned(32))) = {
ASSET_death_chamber_2p_map_surface_models_byte_stream_02
};

GJS_MESHSET death_chamber_2p_map_surface_models_01_opaque_mesh_sets[2] = {
#include "assets/stg59D/death_map_surface_models_01_opaque_mesh_sets.inc"
    { death_map_surface_models_01_opaque_mesh_sets_fields_0(death_chamber_2p_map_surface_models_ginja_materials_01, death_chamber_2p_map_surface_models_byte_stream_01) },
    { death_map_surface_models_01_opaque_mesh_sets_fields_1(death_chamber_2p_map_surface_models_ginja_materials_02, death_chamber_2p_map_surface_models_byte_stream_02) },
};

GJS_MODEL death_chamber_2p_map_surface_models_model_01 = {
#include "assets/stg59D/death_chamber_2p_map_surface_models_model_01.inc"
    death_chamber_2p_map_surface_models_model_01_fields_0(death_chamber_2p_map_surface_models_01_vertex_arrays, NULL, death_chamber_2p_map_surface_models_01_opaque_mesh_sets, NULL)
};

NJS_POINT3 death_chamber_2p_map_surface_models_points_02[4] = {
ASSET_death_chamber_2p_map_surface_models_points_02
};

Uint32 death_chamber_2p_map_surface_models_unsigned_words_02[4] = {
ASSET_death_chamber_2p_map_surface_models_unsigned_words_02
};

NJS_TEX death_chamber_2p_map_surface_models_texcoords_02[4] = {
ASSET_death_chamber_2p_map_surface_models_texcoords_02
};

GJS_ARRAY death_chamber_2p_map_surface_models_02_vertex_arrays[4] = {
#include "assets/stg59D/death_chamber_surface_models_02_vertex_arrays.inc"
    { death_chamber_surface_models_02_vertex_arrays_fields_0(death_chamber_2p_map_surface_models_points_02) },
    { death_chamber_surface_models_02_vertex_arrays_fields_1(death_chamber_2p_map_surface_models_unsigned_words_02) },
    { death_chamber_surface_models_02_vertex_arrays_fields_2(death_chamber_2p_map_surface_models_texcoords_02) },
    { death_chamber_surface_models_02_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL death_chamber_2p_map_surface_models_ginja_materials_03[10] = {
ASSET_death_chamber_2p_map_surface_models_ginja_materials_03
};

Uint8 death_chamber_2p_map_surface_models_byte_stream_03[32] __attribute__((aligned(32))) = {
ASSET_death_chamber_2p_map_surface_models_byte_stream_03
};

GJS_MESHSET death_chamber_2p_map_surface_models_02_opaque_mesh_sets[1] = {
#include "assets/stg59D/death_map_surface_models_02_opaque_mesh_sets.inc"
    { death_map_surface_models_02_opaque_mesh_sets_fields_0(death_chamber_2p_map_surface_models_ginja_materials_03, death_chamber_2p_map_surface_models_byte_stream_03) },
};

GJS_MODEL death_chamber_2p_map_surface_models_model_02 = {
#include "assets/stg59D/death_chamber_2p_map_surface_models_model_02.inc"
    death_chamber_2p_map_surface_models_model_02_fields_0(death_chamber_2p_map_surface_models_02_vertex_arrays, NULL, death_chamber_2p_map_surface_models_02_opaque_mesh_sets, NULL)
};

NJS_TEXNAME death_chamber_2p_map_surface_models_02_texture_names[3] = { { death_chamber_2p_map_surface_models_dz_dc_map01_name, 0x0u, 0x0u }, { death_chamber_2p_map_surface_models_dz_dc_mapside_name, 0x0u, 0x0u }, { death_chamber_2p_map_surface_models_kd_dc_ckabe1_name, 0x0u, 0x0u } };

NJS_TEXLIST death_chamber_2p_map_surface_models_texture_list_02 = { death_chamber_2p_map_surface_models_02_texture_names, 3 };

NJS_POINT3 death_chamber_2p_map_surface_models_points_03[4] = {
ASSET_death_chamber_2p_map_surface_models_points_03
};

Uint32 death_chamber_2p_map_surface_models_unsigned_words_03[4] = {
ASSET_death_chamber_2p_map_surface_models_unsigned_words_03
};

NJS_TEX death_chamber_2p_map_surface_models_texcoords_03[4] = {
ASSET_death_chamber_2p_map_surface_models_texcoords_03
};

GJS_ARRAY death_chamber_2p_map_surface_models_03_vertex_arrays[4] = {
#include "assets/stg59D/death_chamber_surface_models_03_vertex_arrays.inc"
    { death_chamber_surface_models_03_vertex_arrays_fields_0(death_chamber_2p_map_surface_models_points_03) },
    { death_chamber_surface_models_03_vertex_arrays_fields_1(death_chamber_2p_map_surface_models_unsigned_words_03) },
    { death_chamber_surface_models_03_vertex_arrays_fields_2(death_chamber_2p_map_surface_models_texcoords_03) },
    { death_chamber_surface_models_03_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL death_chamber_2p_map_surface_models_ginja_materials_04[10] = {
ASSET_death_chamber_2p_map_surface_models_ginja_materials_04
};

Uint8 death_chamber_2p_map_surface_models_byte_stream_04[32] __attribute__((aligned(32))) = {
ASSET_death_chamber_2p_map_surface_models_byte_stream_04
};

GJS_MESHSET death_chamber_2p_map_surface_models_03_opaque_mesh_sets[1] = {
#include "assets/stg59D/death_map_surface_models_03_opaque_mesh_sets.inc"
    { death_map_surface_models_03_opaque_mesh_sets_fields_0(death_chamber_2p_map_surface_models_ginja_materials_04, death_chamber_2p_map_surface_models_byte_stream_04) },
};

GJS_MODEL death_chamber_2p_map_surface_models_model_03 = {
#include "assets/stg59D/death_chamber_2p_map_surface_models_model_03.inc"
    death_chamber_2p_map_surface_models_model_03_fields_0(death_chamber_2p_map_surface_models_03_vertex_arrays, NULL, death_chamber_2p_map_surface_models_03_opaque_mesh_sets, NULL)
};

NJS_POINT3 death_chamber_2p_map_surface_models_points_04[128] = {
ASSET_death_chamber_2p_map_surface_models_points_04
};

Uint32 death_chamber_2p_map_surface_models_unsigned_words_04[128] = {
ASSET_death_chamber_2p_map_surface_models_unsigned_words_04
};

NJS_TEX death_chamber_2p_map_surface_models_texcoords_04[152] = {
ASSET_death_chamber_2p_map_surface_models_texcoords_04
};

GJS_ARRAY death_chamber_2p_map_surface_models_04_vertex_arrays[4] = {
#include "assets/stg59D/death_chamber_surface_models_04_vertex_arrays.inc"
    { death_chamber_surface_models_04_vertex_arrays_fields_0(death_chamber_2p_map_surface_models_points_04) },
    { death_chamber_surface_models_04_vertex_arrays_fields_1(death_chamber_2p_map_surface_models_unsigned_words_04) },
    { death_chamber_surface_models_04_vertex_arrays_fields_2(death_chamber_2p_map_surface_models_texcoords_04) },
    { death_chamber_surface_models_04_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL death_chamber_2p_map_surface_models_ginja_materials_05[10] = {
ASSET_death_chamber_2p_map_surface_models_ginja_materials_05
};

GJS_MATERIAL death_chamber_2p_map_surface_models_ginja_materials_06[1] = {
ASSET_death_chamber_2p_map_surface_models_ginja_materials_06
};

Uint8 death_chamber_2p_map_surface_models_byte_stream_05[416] __attribute__((aligned(32))) = {
ASSET_death_chamber_2p_map_surface_models_byte_stream_05
};

Uint8 death_chamber_2p_map_surface_models_byte_stream_06[224] __attribute__((aligned(32))) = {
ASSET_death_chamber_2p_map_surface_models_byte_stream_06
};

GJS_MESHSET death_chamber_2p_map_surface_models_04_opaque_mesh_sets[2] = {
#include "assets/stg59D/death_map_surface_models_04_opaque_mesh_sets.inc"
    { death_map_surface_models_04_opaque_mesh_sets_fields_0(death_chamber_2p_map_surface_models_ginja_materials_05, death_chamber_2p_map_surface_models_byte_stream_05) },
    { death_map_surface_models_04_opaque_mesh_sets_fields_1(death_chamber_2p_map_surface_models_ginja_materials_06, death_chamber_2p_map_surface_models_byte_stream_06) },
};

GJS_MODEL death_chamber_2p_map_surface_models_model_04 = {
#include "assets/stg59D/death_chamber_2p_map_surface_models_model_04.inc"
    death_chamber_2p_map_surface_models_model_04_fields_0(death_chamber_2p_map_surface_models_04_vertex_arrays, NULL, death_chamber_2p_map_surface_models_04_opaque_mesh_sets, NULL)
};

NJS_TEXNAME death_chamber_2p_map_surface_models_03_texture_names[3] = { { death_chamber_2p_map_surface_models_dz_dc_map01_name, 0x0u, 0x0u }, { death_chamber_2p_map_surface_models_dz_dc_mapside_name, 0x0u, 0x0u }, { death_chamber_2p_map_surface_models_kd_dc_ckabe1_name, 0x0u, 0x0u } };

NJS_TEXLIST death_chamber_2p_map_surface_models_texture_list_03 = { death_chamber_2p_map_surface_models_03_texture_names, 3 };

NJS_POINT3 death_chamber_2p_map_surface_models_points_05[4] = {
ASSET_death_chamber_2p_map_surface_models_points_05
};

Uint32 death_chamber_2p_map_surface_models_unsigned_words_05[4] = {
ASSET_death_chamber_2p_map_surface_models_unsigned_words_05
};

NJS_TEX death_chamber_2p_map_surface_models_texcoords_05[4] = {
ASSET_death_chamber_2p_map_surface_models_texcoords_05
};

GJS_ARRAY death_chamber_2p_map_surface_models_05_vertex_arrays[4] = {
#include "assets/stg59D/death_chamber_surface_models_05_vertex_arrays.inc"
    { death_chamber_surface_models_05_vertex_arrays_fields_0(death_chamber_2p_map_surface_models_points_05) },
    { death_chamber_surface_models_05_vertex_arrays_fields_1(death_chamber_2p_map_surface_models_unsigned_words_05) },
    { death_chamber_surface_models_05_vertex_arrays_fields_2(death_chamber_2p_map_surface_models_texcoords_05) },
    { death_chamber_surface_models_05_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL death_chamber_2p_map_surface_models_ginja_materials_07[10] = {
ASSET_death_chamber_2p_map_surface_models_ginja_materials_07
};

Uint8 death_chamber_2p_map_surface_models_byte_stream_07[32] __attribute__((aligned(32))) = {
ASSET_death_chamber_2p_map_surface_models_byte_stream_07
};

GJS_MESHSET death_chamber_2p_map_surface_models_05_opaque_mesh_sets[1] = {
#include "assets/stg59D/death_map_surface_models_05_opaque_mesh_sets.inc"
    { death_map_surface_models_05_opaque_mesh_sets_fields_0(death_chamber_2p_map_surface_models_ginja_materials_07, death_chamber_2p_map_surface_models_byte_stream_07) },
};

GJS_MODEL death_chamber_2p_map_surface_models_model_05 = {
#include "assets/stg59D/death_chamber_2p_map_surface_models_model_05.inc"
    death_chamber_2p_map_surface_models_model_05_fields_0(death_chamber_2p_map_surface_models_05_vertex_arrays, NULL, death_chamber_2p_map_surface_models_05_opaque_mesh_sets, NULL)
};

NJS_POINT3 death_chamber_2p_map_surface_models_points_06[129] = {
ASSET_death_chamber_2p_map_surface_models_points_06
};

Uint32 death_chamber_2p_map_surface_models_unsigned_words_06[129] = {
ASSET_death_chamber_2p_map_surface_models_unsigned_words_06
};

NJS_TEX death_chamber_2p_map_surface_models_texcoords_06[154] = {
ASSET_death_chamber_2p_map_surface_models_texcoords_06
};

GJS_ARRAY death_chamber_2p_map_surface_models_06_vertex_arrays[4] = {
#include "assets/stg59D/death_chamber_surface_models_06_vertex_arrays.inc"
    { death_chamber_surface_models_06_vertex_arrays_fields_0(death_chamber_2p_map_surface_models_points_06) },
    { death_chamber_surface_models_06_vertex_arrays_fields_1(death_chamber_2p_map_surface_models_unsigned_words_06) },
    { death_chamber_surface_models_06_vertex_arrays_fields_2(death_chamber_2p_map_surface_models_texcoords_06) },
    { death_chamber_surface_models_06_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL death_chamber_2p_map_surface_models_ginja_materials_08[10] = {
ASSET_death_chamber_2p_map_surface_models_ginja_materials_08
};

GJS_MATERIAL death_chamber_2p_map_surface_models_ginja_materials_09[1] = {
ASSET_death_chamber_2p_map_surface_models_ginja_materials_09
};

Uint8 death_chamber_2p_map_surface_models_byte_stream_08[416] __attribute__((aligned(32))) = {
ASSET_death_chamber_2p_map_surface_models_byte_stream_08
};

Uint8 death_chamber_2p_map_surface_models_byte_stream_09[224] __attribute__((aligned(32))) = {
ASSET_death_chamber_2p_map_surface_models_byte_stream_09
};

GJS_MESHSET death_chamber_2p_map_surface_models_06_opaque_mesh_sets[2] = {
#include "assets/stg59D/death_map_surface_models_06_opaque_mesh_sets.inc"
    { death_map_surface_models_06_opaque_mesh_sets_fields_0(death_chamber_2p_map_surface_models_ginja_materials_08, death_chamber_2p_map_surface_models_byte_stream_08) },
    { death_map_surface_models_06_opaque_mesh_sets_fields_1(death_chamber_2p_map_surface_models_ginja_materials_09, death_chamber_2p_map_surface_models_byte_stream_09) },
};

GJS_MODEL death_chamber_2p_map_surface_models_model_06 = {
#include "assets/stg59D/death_chamber_2p_map_surface_models_model_06.inc"
    death_chamber_2p_map_surface_models_model_06_fields_0(death_chamber_2p_map_surface_models_06_vertex_arrays, NULL, death_chamber_2p_map_surface_models_06_opaque_mesh_sets, NULL)
};

char death_chamber_2p_map_surface_models_dz_dc_mapdot_name[13] __attribute__((aligned(4))) = "dz_dc_mapdot";

NJS_TEXNAME death_chamber_2p_map_surface_models_04_texture_names[1] = { { death_chamber_2p_map_surface_models_dz_dc_mapdot_name, 0x0u, 0x0u } };

NJS_TEXLIST death_chamber_2p_map_surface_models_texture_list_04 = { death_chamber_2p_map_surface_models_04_texture_names, 1 };

Sint16 death_chamber_2p_map_surface_models_model_07_polygon_commands[26] = {
ASSET_death_chamber_2p_map_surface_models_model_07_polygon_commands
};

CnkDiffuseStream4 death_chamber_2p_map_surface_models_vertex_commands = {
ASSET_death_chamber_2p_map_surface_models_vertex_commands
};

NJS_CNK_MODEL death_chamber_2p_map_surface_models_model_07 = {
#include "assets/stg59D/death_chamber_2p_map_surface_models_model_07.inc"
    death_chamber_2p_map_surface_models_model_07_fields_0((Sint32*)&death_chamber_2p_map_surface_models_vertex_commands, death_chamber_2p_map_surface_models_model_07_polygon_commands)
};
