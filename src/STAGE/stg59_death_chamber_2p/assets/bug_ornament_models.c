#include "assets/stg59D/bug_ornament_models.inc"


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

extern char death_chamber_2p_bug_ornament_models_dz_dc_bugornament128_name[21];
extern NJS_TEXNAME death_chamber_2p_bug_ornament_models_01_texture_names[1];
extern NJS_TEXLIST death_chamber_2p_bug_ornament_models_texture_list_01;
extern NJS_POINT3 death_chamber_2p_bug_ornament_models_points_01[85];
extern Uint32 death_chamber_2p_bug_ornament_models_unsigned_words_01[85];
extern NJS_TEX death_chamber_2p_bug_ornament_models_texcoords_01[134];
extern GJS_ARRAY death_chamber_2p_bug_ornament_models_01_vertex_arrays[4];
extern GJS_MATERIAL death_chamber_2p_bug_ornament_models_ginja_materials_01[10];
extern Uint8 death_chamber_2p_bug_ornament_models_byte_stream_01[512];
extern GJS_MESHSET death_chamber_2p_bug_ornament_models_01_opaque_mesh_sets[1];
extern GJS_MODEL death_chamber_2p_bug_ornament_models_model_01;
extern NJS_TEXNAME death_chamber_2p_bug_ornament_models_02_texture_names[1];
extern NJS_TEXLIST death_chamber_2p_bug_ornament_models_texture_list_02;
extern NJS_POINT3 death_chamber_2p_bug_ornament_models_points_02[85];
extern Uint32 death_chamber_2p_bug_ornament_models_unsigned_words_02[85];
extern NJS_TEX death_chamber_2p_bug_ornament_models_texcoords_02[134];
extern GJS_ARRAY death_chamber_2p_bug_ornament_models_02_vertex_arrays[4];
extern GJS_MATERIAL death_chamber_2p_bug_ornament_models_ginja_materials_02[10];
extern Uint8 death_chamber_2p_bug_ornament_models_byte_stream_02[512];
extern GJS_MESHSET death_chamber_2p_bug_ornament_models_02_opaque_mesh_sets[1];
extern GJS_MODEL death_chamber_2p_bug_ornament_models_model_02;
extern NJS_TEXNAME death_chamber_2p_bug_ornament_models_03_texture_names[1];
extern NJS_TEXLIST death_chamber_2p_bug_ornament_models_texture_list_03;
extern NJS_POINT3 death_chamber_2p_bug_ornament_models_points_03[85];
extern Uint32 death_chamber_2p_bug_ornament_models_unsigned_words_03[85];
extern NJS_TEX death_chamber_2p_bug_ornament_models_texcoords_03[134];
extern GJS_ARRAY death_chamber_2p_bug_ornament_models_03_vertex_arrays[4];
extern GJS_MATERIAL death_chamber_2p_bug_ornament_models_ginja_materials_03[10];
extern Uint8 death_chamber_2p_bug_ornament_models_byte_stream_03[512];
extern GJS_MESHSET death_chamber_2p_bug_ornament_models_03_opaque_mesh_sets[1];
extern GJS_MODEL death_chamber_2p_bug_ornament_models_model_03;
extern NJS_TEXNAME death_chamber_2p_bug_ornament_models_04_texture_names[1];
extern NJS_TEXLIST death_chamber_2p_bug_ornament_models_texture_list_04;
extern NJS_POINT3 death_chamber_2p_bug_ornament_models_points_04[85];
extern Uint32 death_chamber_2p_bug_ornament_models_unsigned_words_04[85];
extern NJS_TEX death_chamber_2p_bug_ornament_models_texcoords_04[134];
extern GJS_ARRAY death_chamber_2p_bug_ornament_models_04_vertex_arrays[4];
extern GJS_MATERIAL death_chamber_2p_bug_ornament_models_ginja_materials_04[10];
extern Uint8 death_chamber_2p_bug_ornament_models_byte_stream_04[512];
extern GJS_MESHSET death_chamber_2p_bug_ornament_models_04_opaque_mesh_sets[1];
extern GJS_MODEL death_chamber_2p_bug_ornament_models_model_04;
extern NJS_TEXNAME death_chamber_2p_bug_ornament_models_05_texture_names[1];
extern NJS_TEXLIST death_chamber_2p_bug_ornament_models_texture_list_05;
extern NJS_POINT3 death_chamber_2p_bug_ornament_models_points_05[85];
extern Uint32 death_chamber_2p_bug_ornament_models_unsigned_words_05[85];
extern NJS_TEX death_chamber_2p_bug_ornament_models_texcoords_05[134];
extern GJS_ARRAY death_chamber_2p_bug_ornament_models_05_vertex_arrays[4];
extern GJS_MATERIAL death_chamber_2p_bug_ornament_models_ginja_materials_05[10];
extern Uint8 death_chamber_2p_bug_ornament_models_byte_stream_05[512];
extern GJS_MESHSET death_chamber_2p_bug_ornament_models_05_opaque_mesh_sets[1];
extern GJS_MODEL death_chamber_2p_bug_ornament_models_model_05;
extern NJS_TEXNAME death_chamber_2p_bug_ornament_models_06_texture_names[1];
extern NJS_TEXLIST death_chamber_2p_bug_ornament_models_texture_list_06;
extern NJS_POINT3 death_chamber_2p_bug_ornament_models_points_06[85];
extern Uint32 death_chamber_2p_bug_ornament_models_unsigned_words_06[85];
extern NJS_TEX death_chamber_2p_bug_ornament_models_texcoords_06[134];
extern GJS_ARRAY death_chamber_2p_bug_ornament_models_06_vertex_arrays[4];
extern GJS_MATERIAL death_chamber_2p_bug_ornament_models_ginja_materials_06[10];
extern Uint8 death_chamber_2p_bug_ornament_models_byte_stream_06[512];
extern GJS_MESHSET death_chamber_2p_bug_ornament_models_06_opaque_mesh_sets[1];
extern GJS_MODEL death_chamber_2p_bug_ornament_models_model_06;

char death_chamber_2p_bug_ornament_models_dz_dc_bugornament128_name[21] __attribute__((aligned(4))) = "dz_dc_bugornament128";

NJS_TEXNAME death_chamber_2p_bug_ornament_models_01_texture_names[1] = {
#include "assets/stg59D/death_chamber_2p_bug_ornament_models_01_texture_names.inc"
    { death_chamber_2p_bug_ornament_models_01_texture_names_fields_0(death_chamber_2p_bug_ornament_models_dz_dc_bugornament128_name) },
};

NJS_TEXLIST death_chamber_2p_bug_ornament_models_texture_list_01 = {
#include "assets/stg59D/death_chamber_2p_bug_ornament_models_texture_list_01.inc"
    death_chamber_2p_bug_ornament_models_texture_list_01_fields_0(death_chamber_2p_bug_ornament_models_01_texture_names)
};

NJS_POINT3 death_chamber_2p_bug_ornament_models_points_01[85] = {
ASSET_death_chamber_2p_bug_ornament_models_points_01
};

Uint32 death_chamber_2p_bug_ornament_models_unsigned_words_01[85] = {
ASSET_death_chamber_2p_bug_ornament_models_unsigned_words_01
};

NJS_TEX death_chamber_2p_bug_ornament_models_texcoords_01[134] = {
ASSET_death_chamber_2p_bug_ornament_models_texcoords_01
};

GJS_ARRAY death_chamber_2p_bug_ornament_models_01_vertex_arrays[4] = {
#include "assets/stg59D/death_chamber_2p_bug_ornament_models_01_vertex_arrays.inc"
    { death_chamber_2p_bug_ornament_models_01_vertex_arrays_fields_0(death_chamber_2p_bug_ornament_models_points_01) },
    { death_chamber_2p_bug_ornament_models_01_vertex_arrays_fields_1(death_chamber_2p_bug_ornament_models_unsigned_words_01) },
    { death_chamber_2p_bug_ornament_models_01_vertex_arrays_fields_2(death_chamber_2p_bug_ornament_models_texcoords_01) },
    { death_chamber_2p_bug_ornament_models_01_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL death_chamber_2p_bug_ornament_models_ginja_materials_01[10] = {
ASSET_death_chamber_2p_bug_ornament_models_ginja_materials_01
};

Uint8 death_chamber_2p_bug_ornament_models_byte_stream_01[512] __attribute__((aligned(32))) = {
ASSET_death_chamber_2p_bug_ornament_models_byte_stream_01
};

GJS_MESHSET death_chamber_2p_bug_ornament_models_01_opaque_mesh_sets[1] = {
#include "assets/stg59D/death_chamber_2p_bug_ornament_models_01_opaque_mesh_sets.inc"
    { death_chamber_2p_bug_ornament_models_01_opaque_mesh_sets_fields_0(death_chamber_2p_bug_ornament_models_ginja_materials_01, death_chamber_2p_bug_ornament_models_byte_stream_01) },
};

GJS_MODEL death_chamber_2p_bug_ornament_models_model_01 = {
#include "assets/stg59D/death_chamber_2p_bug_ornament_models_model_01.inc"
    death_chamber_2p_bug_ornament_models_model_01_fields_0(death_chamber_2p_bug_ornament_models_01_vertex_arrays, NULL, death_chamber_2p_bug_ornament_models_01_opaque_mesh_sets, NULL)
};

NJS_TEXNAME death_chamber_2p_bug_ornament_models_02_texture_names[1] = {
#include "assets/stg59D/death_chamber_2p_bug_ornament_models_02_texture_names.inc"
    { death_chamber_2p_bug_ornament_models_02_texture_names_fields_0(death_chamber_2p_bug_ornament_models_dz_dc_bugornament128_name) },
};

NJS_TEXLIST death_chamber_2p_bug_ornament_models_texture_list_02 = {
#include "assets/stg59D/death_chamber_2p_bug_ornament_models_texture_list_02.inc"
    death_chamber_2p_bug_ornament_models_texture_list_02_fields_0(death_chamber_2p_bug_ornament_models_02_texture_names)
};

NJS_POINT3 death_chamber_2p_bug_ornament_models_points_02[85] = {
ASSET_death_chamber_2p_bug_ornament_models_points_02
};

Uint32 death_chamber_2p_bug_ornament_models_unsigned_words_02[85] = {
ASSET_death_chamber_2p_bug_ornament_models_unsigned_words_02
};

NJS_TEX death_chamber_2p_bug_ornament_models_texcoords_02[134] = {
ASSET_death_chamber_2p_bug_ornament_models_texcoords_02
};

GJS_ARRAY death_chamber_2p_bug_ornament_models_02_vertex_arrays[4] = {
#include "assets/stg59D/death_chamber_2p_bug_ornament_models_02_vertex_arrays.inc"
    { death_chamber_2p_bug_ornament_models_02_vertex_arrays_fields_0(death_chamber_2p_bug_ornament_models_points_02) },
    { death_chamber_2p_bug_ornament_models_02_vertex_arrays_fields_1(death_chamber_2p_bug_ornament_models_unsigned_words_02) },
    { death_chamber_2p_bug_ornament_models_02_vertex_arrays_fields_2(death_chamber_2p_bug_ornament_models_texcoords_02) },
    { death_chamber_2p_bug_ornament_models_02_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL death_chamber_2p_bug_ornament_models_ginja_materials_02[10] = {
ASSET_death_chamber_2p_bug_ornament_models_ginja_materials_02
};

Uint8 death_chamber_2p_bug_ornament_models_byte_stream_02[512] __attribute__((aligned(32))) = {
ASSET_death_chamber_2p_bug_ornament_models_byte_stream_02
};

GJS_MESHSET death_chamber_2p_bug_ornament_models_02_opaque_mesh_sets[1] = {
#include "assets/stg59D/death_chamber_2p_bug_ornament_models_02_opaque_mesh_sets.inc"
    { death_chamber_2p_bug_ornament_models_02_opaque_mesh_sets_fields_0(death_chamber_2p_bug_ornament_models_ginja_materials_02, death_chamber_2p_bug_ornament_models_byte_stream_02) },
};

GJS_MODEL death_chamber_2p_bug_ornament_models_model_02 = {
#include "assets/stg59D/death_chamber_2p_bug_ornament_models_model_02.inc"
    death_chamber_2p_bug_ornament_models_model_02_fields_0(death_chamber_2p_bug_ornament_models_02_vertex_arrays, NULL, death_chamber_2p_bug_ornament_models_02_opaque_mesh_sets, NULL)
};

NJS_TEXNAME death_chamber_2p_bug_ornament_models_03_texture_names[1] = {
#include "assets/stg59D/death_chamber_2p_bug_ornament_models_03_texture_names.inc"
    { death_chamber_2p_bug_ornament_models_03_texture_names_fields_0(death_chamber_2p_bug_ornament_models_dz_dc_bugornament128_name) },
};

NJS_TEXLIST death_chamber_2p_bug_ornament_models_texture_list_03 = {
#include "assets/stg59D/death_chamber_2p_bug_ornament_models_texture_list_03.inc"
    death_chamber_2p_bug_ornament_models_texture_list_03_fields_0(death_chamber_2p_bug_ornament_models_03_texture_names)
};

NJS_POINT3 death_chamber_2p_bug_ornament_models_points_03[85] = {
ASSET_death_chamber_2p_bug_ornament_models_points_03
};

Uint32 death_chamber_2p_bug_ornament_models_unsigned_words_03[85] = {
ASSET_death_chamber_2p_bug_ornament_models_unsigned_words_03
};

NJS_TEX death_chamber_2p_bug_ornament_models_texcoords_03[134] = {
ASSET_death_chamber_2p_bug_ornament_models_texcoords_03
};

GJS_ARRAY death_chamber_2p_bug_ornament_models_03_vertex_arrays[4] = {
#include "assets/stg59D/death_chamber_2p_bug_ornament_models_03_vertex_arrays.inc"
    { death_chamber_2p_bug_ornament_models_03_vertex_arrays_fields_0(death_chamber_2p_bug_ornament_models_points_03) },
    { death_chamber_2p_bug_ornament_models_03_vertex_arrays_fields_1(death_chamber_2p_bug_ornament_models_unsigned_words_03) },
    { death_chamber_2p_bug_ornament_models_03_vertex_arrays_fields_2(death_chamber_2p_bug_ornament_models_texcoords_03) },
    { death_chamber_2p_bug_ornament_models_03_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL death_chamber_2p_bug_ornament_models_ginja_materials_03[10] = {
ASSET_death_chamber_2p_bug_ornament_models_ginja_materials_03
};

Uint8 death_chamber_2p_bug_ornament_models_byte_stream_03[512] __attribute__((aligned(32))) = {
ASSET_death_chamber_2p_bug_ornament_models_byte_stream_03
};

GJS_MESHSET death_chamber_2p_bug_ornament_models_03_opaque_mesh_sets[1] = {
#include "assets/stg59D/death_chamber_2p_bug_ornament_models_03_opaque_mesh_sets.inc"
    { death_chamber_2p_bug_ornament_models_03_opaque_mesh_sets_fields_0(death_chamber_2p_bug_ornament_models_ginja_materials_03, death_chamber_2p_bug_ornament_models_byte_stream_03) },
};

GJS_MODEL death_chamber_2p_bug_ornament_models_model_03 = {
#include "assets/stg59D/death_chamber_2p_bug_ornament_models_model_03.inc"
    death_chamber_2p_bug_ornament_models_model_03_fields_0(death_chamber_2p_bug_ornament_models_03_vertex_arrays, NULL, death_chamber_2p_bug_ornament_models_03_opaque_mesh_sets, NULL)
};

NJS_TEXNAME death_chamber_2p_bug_ornament_models_04_texture_names[1] = {
#include "assets/stg59D/death_chamber_2p_bug_ornament_models_04_texture_names.inc"
    { death_chamber_2p_bug_ornament_models_04_texture_names_fields_0(death_chamber_2p_bug_ornament_models_dz_dc_bugornament128_name) },
};

NJS_TEXLIST death_chamber_2p_bug_ornament_models_texture_list_04 = {
#include "assets/stg59D/death_chamber_2p_bug_ornament_models_texture_list_04.inc"
    death_chamber_2p_bug_ornament_models_texture_list_04_fields_0(death_chamber_2p_bug_ornament_models_04_texture_names)
};

NJS_POINT3 death_chamber_2p_bug_ornament_models_points_04[85] = {
ASSET_death_chamber_2p_bug_ornament_models_points_04
};

Uint32 death_chamber_2p_bug_ornament_models_unsigned_words_04[85] = {
ASSET_death_chamber_2p_bug_ornament_models_unsigned_words_04
};

NJS_TEX death_chamber_2p_bug_ornament_models_texcoords_04[134] = {
ASSET_death_chamber_2p_bug_ornament_models_texcoords_04
};

GJS_ARRAY death_chamber_2p_bug_ornament_models_04_vertex_arrays[4] = {
#include "assets/stg59D/death_chamber_2p_bug_ornament_models_04_vertex_arrays.inc"
    { death_chamber_2p_bug_ornament_models_04_vertex_arrays_fields_0(death_chamber_2p_bug_ornament_models_points_04) },
    { death_chamber_2p_bug_ornament_models_04_vertex_arrays_fields_1(death_chamber_2p_bug_ornament_models_unsigned_words_04) },
    { death_chamber_2p_bug_ornament_models_04_vertex_arrays_fields_2(death_chamber_2p_bug_ornament_models_texcoords_04) },
    { death_chamber_2p_bug_ornament_models_04_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL death_chamber_2p_bug_ornament_models_ginja_materials_04[10] = {
ASSET_death_chamber_2p_bug_ornament_models_ginja_materials_04
};

Uint8 death_chamber_2p_bug_ornament_models_byte_stream_04[512] __attribute__((aligned(32))) = {
ASSET_death_chamber_2p_bug_ornament_models_byte_stream_04
};

GJS_MESHSET death_chamber_2p_bug_ornament_models_04_opaque_mesh_sets[1] = {
#include "assets/stg59D/death_chamber_2p_bug_ornament_models_04_opaque_mesh_sets.inc"
    { death_chamber_2p_bug_ornament_models_04_opaque_mesh_sets_fields_0(death_chamber_2p_bug_ornament_models_ginja_materials_04, death_chamber_2p_bug_ornament_models_byte_stream_04) },
};

GJS_MODEL death_chamber_2p_bug_ornament_models_model_04 = {
#include "assets/stg59D/death_chamber_2p_bug_ornament_models_model_04.inc"
    death_chamber_2p_bug_ornament_models_model_04_fields_0(death_chamber_2p_bug_ornament_models_04_vertex_arrays, NULL, death_chamber_2p_bug_ornament_models_04_opaque_mesh_sets, NULL)
};

NJS_TEXNAME death_chamber_2p_bug_ornament_models_05_texture_names[1] = {
#include "assets/stg59D/death_chamber_2p_bug_ornament_models_05_texture_names.inc"
    { death_chamber_2p_bug_ornament_models_05_texture_names_fields_0(death_chamber_2p_bug_ornament_models_dz_dc_bugornament128_name) },
};

NJS_TEXLIST death_chamber_2p_bug_ornament_models_texture_list_05 = {
#include "assets/stg59D/death_chamber_2p_bug_ornament_models_texture_list_05.inc"
    death_chamber_2p_bug_ornament_models_texture_list_05_fields_0(death_chamber_2p_bug_ornament_models_05_texture_names)
};

NJS_POINT3 death_chamber_2p_bug_ornament_models_points_05[85] = {
ASSET_death_chamber_2p_bug_ornament_models_points_05
};

Uint32 death_chamber_2p_bug_ornament_models_unsigned_words_05[85] = {
ASSET_death_chamber_2p_bug_ornament_models_unsigned_words_05
};

NJS_TEX death_chamber_2p_bug_ornament_models_texcoords_05[134] = {
ASSET_death_chamber_2p_bug_ornament_models_texcoords_05
};

GJS_ARRAY death_chamber_2p_bug_ornament_models_05_vertex_arrays[4] = {
#include "assets/stg59D/death_chamber_2p_bug_ornament_models_05_vertex_arrays.inc"
    { death_chamber_2p_bug_ornament_models_05_vertex_arrays_fields_0(death_chamber_2p_bug_ornament_models_points_05) },
    { death_chamber_2p_bug_ornament_models_05_vertex_arrays_fields_1(death_chamber_2p_bug_ornament_models_unsigned_words_05) },
    { death_chamber_2p_bug_ornament_models_05_vertex_arrays_fields_2(death_chamber_2p_bug_ornament_models_texcoords_05) },
    { death_chamber_2p_bug_ornament_models_05_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL death_chamber_2p_bug_ornament_models_ginja_materials_05[10] = {
ASSET_death_chamber_2p_bug_ornament_models_ginja_materials_05
};

Uint8 death_chamber_2p_bug_ornament_models_byte_stream_05[512] __attribute__((aligned(32))) = {
ASSET_death_chamber_2p_bug_ornament_models_byte_stream_05
};

GJS_MESHSET death_chamber_2p_bug_ornament_models_05_opaque_mesh_sets[1] = {
#include "assets/stg59D/death_chamber_2p_bug_ornament_models_05_opaque_mesh_sets.inc"
    { death_chamber_2p_bug_ornament_models_05_opaque_mesh_sets_fields_0(death_chamber_2p_bug_ornament_models_ginja_materials_05, death_chamber_2p_bug_ornament_models_byte_stream_05) },
};

GJS_MODEL death_chamber_2p_bug_ornament_models_model_05 = {
#include "assets/stg59D/death_chamber_2p_bug_ornament_models_model_05.inc"
    death_chamber_2p_bug_ornament_models_model_05_fields_0(death_chamber_2p_bug_ornament_models_05_vertex_arrays, NULL, death_chamber_2p_bug_ornament_models_05_opaque_mesh_sets, NULL)
};

NJS_TEXNAME death_chamber_2p_bug_ornament_models_06_texture_names[1] = {
#include "assets/stg59D/death_chamber_2p_bug_ornament_models_06_texture_names.inc"
    { death_chamber_2p_bug_ornament_models_06_texture_names_fields_0(death_chamber_2p_bug_ornament_models_dz_dc_bugornament128_name) },
};

NJS_TEXLIST death_chamber_2p_bug_ornament_models_texture_list_06 = {
#include "assets/stg59D/death_chamber_2p_bug_ornament_models_texture_list_06.inc"
    death_chamber_2p_bug_ornament_models_texture_list_06_fields_0(death_chamber_2p_bug_ornament_models_06_texture_names)
};

NJS_POINT3 death_chamber_2p_bug_ornament_models_points_06[85] = {
ASSET_death_chamber_2p_bug_ornament_models_points_06
};

Uint32 death_chamber_2p_bug_ornament_models_unsigned_words_06[85] = {
ASSET_death_chamber_2p_bug_ornament_models_unsigned_words_06
};

NJS_TEX death_chamber_2p_bug_ornament_models_texcoords_06[134] = {
ASSET_death_chamber_2p_bug_ornament_models_texcoords_06
};

GJS_ARRAY death_chamber_2p_bug_ornament_models_06_vertex_arrays[4] = {
#include "assets/stg59D/death_chamber_2p_bug_ornament_models_06_vertex_arrays.inc"
    { death_chamber_2p_bug_ornament_models_06_vertex_arrays_fields_0(death_chamber_2p_bug_ornament_models_points_06) },
    { death_chamber_2p_bug_ornament_models_06_vertex_arrays_fields_1(death_chamber_2p_bug_ornament_models_unsigned_words_06) },
    { death_chamber_2p_bug_ornament_models_06_vertex_arrays_fields_2(death_chamber_2p_bug_ornament_models_texcoords_06) },
    { death_chamber_2p_bug_ornament_models_06_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL death_chamber_2p_bug_ornament_models_ginja_materials_06[10] = {
ASSET_death_chamber_2p_bug_ornament_models_ginja_materials_06
};

Uint8 death_chamber_2p_bug_ornament_models_byte_stream_06[512] __attribute__((aligned(32))) = {
ASSET_death_chamber_2p_bug_ornament_models_byte_stream_06
};

GJS_MESHSET death_chamber_2p_bug_ornament_models_06_opaque_mesh_sets[1] = {
#include "assets/stg59D/death_chamber_2p_bug_ornament_models_06_opaque_mesh_sets.inc"
    { death_chamber_2p_bug_ornament_models_06_opaque_mesh_sets_fields_0(death_chamber_2p_bug_ornament_models_ginja_materials_06, death_chamber_2p_bug_ornament_models_byte_stream_06) },
};

GJS_MODEL death_chamber_2p_bug_ornament_models_model_06 = {
#include "assets/stg59D/death_chamber_2p_bug_ornament_models_model_06.inc"
    death_chamber_2p_bug_ornament_models_model_06_fields_0(death_chamber_2p_bug_ornament_models_06_vertex_arrays, NULL, death_chamber_2p_bug_ornament_models_06_opaque_mesh_sets, NULL)
};

GJS_MODEL *death_chamber_2p_bug_ornament_models_model_table[6] = {
    &death_chamber_2p_bug_ornament_models_model_01, &death_chamber_2p_bug_ornament_models_model_02, &death_chamber_2p_bug_ornament_models_model_03,
    &death_chamber_2p_bug_ornament_models_model_04, &death_chamber_2p_bug_ornament_models_model_05, &death_chamber_2p_bug_ornament_models_model_06,
};

NJS_TEXLIST *death_chamber_2p_bug_ornament_models_texture_list_table[7] = {
#include "assets/stg59D/death_chamber_2p_bug_ornament_models_texture_list_table.inc"
    death_chamber_2p_bug_ornament_models_texture_list_table_fields_0(&death_chamber_2p_bug_ornament_models_texture_list_01, &death_chamber_2p_bug_ornament_models_texture_list_02, &death_chamber_2p_bug_ornament_models_texture_list_03, &death_chamber_2p_bug_ornament_models_texture_list_04, &death_chamber_2p_bug_ornament_models_texture_list_05, &death_chamber_2p_bug_ornament_models_texture_list_06),
};
