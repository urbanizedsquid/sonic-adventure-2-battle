#include "assets/stg30D/miu_scene_models.inc"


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

extern char final_rush_miu_miu32_fr001_name[12];
extern char final_rush_miu_miu32_fr002_name[12];
extern char final_rush_miu_miu64_fr001_name[12];
extern char final_rush_miu_miu64_fr004_name[12];
extern char final_rush_miu_miu64_fr011_name[12];
extern NJS_TEXNAME final_rush_miu_scene_models_01_texture_names[5];
extern NJS_TEXLIST final_rush_miu_scene_models_texture_list_01;
extern NJS_POINT3 final_rush_miu_scene_models_points_01[24];
extern Uint32 final_rush_miu_scene_models_unsigned_words_01[24];
extern NJS_TEX final_rush_miu_scene_models_texcoords_01[24];
extern GJS_ARRAY final_rush_miu_scene_models_01_vertex_arrays[4];
extern GJS_MATERIAL final_rush_miu_scene_models_ginja_materials_01[10];
extern Uint8 final_rush_miu_scene_models_byte_stream_01[96];
extern GJS_MESHSET final_rush_miu_scene_models_01_opaque_mesh_sets[1];
extern GJS_MODEL final_rush_miu_scene_models_01_model;
extern GJS_OBJECT final_rush_miu_scene_models_object_01;
extern NJS_POINT3 final_rush_miu_scene_models_points_02[12];
extern Uint32 final_rush_miu_scene_models_unsigned_words_02[12];
extern NJS_TEX final_rush_miu_scene_models_texcoords_02[16];
extern GJS_ARRAY final_rush_miu_scene_models_02_vertex_arrays[4];
extern GJS_MATERIAL final_rush_miu_scene_models_ginja_materials_02[10];
extern Uint8 final_rush_miu_scene_models_byte_stream_02[64];
extern GJS_MESHSET final_rush_miu_scene_models_02_opaque_mesh_sets[1];
extern GJS_MODEL final_rush_miu_scene_models_02_model;
extern GJS_OBJECT final_rush_miu_scene_models_object_02;
extern NJS_POINT3 final_rush_miu_scene_models_points_03[136];
extern Uint32 final_rush_miu_scene_models_unsigned_words_03[136];
extern NJS_TEX final_rush_miu_scene_models_texcoords_03[194];
extern GJS_ARRAY final_rush_miu_scene_models_03_vertex_arrays[4];
extern GJS_MATERIAL final_rush_miu_scene_models_ginja_materials_03[10];
extern GJS_MATERIAL final_rush_miu_scene_models_ginja_materials_04[1];
extern GJS_MATERIAL final_rush_miu_scene_models_ginja_materials_05[1];
extern GJS_MATERIAL final_rush_miu_scene_models_ginja_materials_06[1];
extern Uint8 final_rush_miu_scene_models_byte_stream_03[64];
extern Uint8 final_rush_miu_scene_models_byte_stream_04[224];
extern Uint8 final_rush_miu_scene_models_byte_stream_05[416];
extern Uint8 final_rush_miu_scene_models_byte_stream_06[96];
extern GJS_MESHSET final_rush_miu_scene_models_03_opaque_mesh_sets[4];
extern GJS_MODEL final_rush_miu_scene_models_03_model;
extern GJS_OBJECT final_rush_miu_scene_models_object_03;
extern NJS_TEXNAME final_rush_miu_scene_models_02_texture_names[5];
extern NJS_TEXLIST final_rush_miu_scene_models_texture_list_02;
extern NJS_POINT3 final_rush_miu_scene_models_points_04[24];
extern Uint32 final_rush_miu_scene_models_unsigned_words_04[24];
extern NJS_TEX final_rush_miu_scene_models_texcoords_04[24];
extern GJS_ARRAY final_rush_miu_scene_models_04_vertex_arrays[4];
extern GJS_MATERIAL final_rush_miu_scene_models_ginja_materials_07[10];
extern Uint8 final_rush_miu_scene_models_byte_stream_07[96];
extern GJS_MESHSET final_rush_miu_scene_models_04_opaque_mesh_sets[1];
extern GJS_MODEL final_rush_miu_scene_models_04_model;
extern GJS_OBJECT final_rush_miu_scene_models_object_04;
extern NJS_POINT3 final_rush_miu_scene_models_points_05[12];
extern Uint32 final_rush_miu_scene_models_unsigned_words_05[12];
extern NJS_TEX final_rush_miu_scene_models_texcoords_05[16];
extern GJS_ARRAY final_rush_miu_scene_models_05_vertex_arrays[4];
extern GJS_MATERIAL final_rush_miu_scene_models_ginja_materials_08[10];
extern Uint8 final_rush_miu_scene_models_byte_stream_08[64];
extern GJS_MESHSET final_rush_miu_scene_models_05_opaque_mesh_sets[1];
extern GJS_MODEL final_rush_miu_scene_models_05_model;
extern GJS_OBJECT final_rush_miu_scene_models_object_05;
extern NJS_POINT3 final_rush_miu_scene_models_points_06[136];
extern Uint32 final_rush_miu_scene_models_unsigned_words_06[136];
extern NJS_TEX final_rush_miu_scene_models_texcoords_06[194];
extern GJS_ARRAY final_rush_miu_scene_models_06_vertex_arrays[4];
extern GJS_MATERIAL final_rush_miu_scene_models_ginja_materials_09[10];
extern GJS_MATERIAL final_rush_miu_scene_models_ginja_materials_10[1];
extern GJS_MATERIAL final_rush_miu_scene_models_ginja_materials_11[1];
extern GJS_MATERIAL final_rush_miu_scene_models_ginja_materials_12[1];
extern Uint8 final_rush_miu_scene_models_byte_stream_09[64];
extern Uint8 final_rush_miu_scene_models_byte_stream_10[224];
extern Uint8 final_rush_miu_scene_models_byte_stream_11[416];
extern Uint8 final_rush_miu_scene_models_byte_stream_12[96];
extern GJS_MESHSET final_rush_miu_scene_models_06_opaque_mesh_sets[4];
extern GJS_MODEL final_rush_miu_scene_models_06_model;
extern GJS_OBJECT final_rush_miu_scene_models_object_06;
extern NJS_TEXNAME final_rush_miu_scene_models_03_texture_names[5];
extern NJS_TEXLIST final_rush_miu_scene_models_texture_list_03;
extern NJS_POINT3 final_rush_miu_scene_models_points_07[36];
extern Uint32 final_rush_miu_scene_models_unsigned_words_07[36];
extern NJS_TEX final_rush_miu_scene_models_texcoords_07[36];
extern GJS_ARRAY final_rush_miu_scene_models_07_vertex_arrays[4];
extern GJS_MATERIAL final_rush_miu_scene_models_ginja_materials_13[10];
extern Uint8 final_rush_miu_scene_models_byte_stream_13[128];
extern GJS_MESHSET final_rush_miu_scene_models_07_opaque_mesh_sets[1];
extern GJS_MODEL final_rush_miu_scene_models_07_model;
extern GJS_OBJECT final_rush_miu_scene_models_object_07;
extern NJS_POINT3 final_rush_miu_scene_models_points_08[12];
extern Uint32 final_rush_miu_scene_models_unsigned_words_08[12];
extern NJS_TEX final_rush_miu_scene_models_texcoords_08[16];
extern GJS_ARRAY final_rush_miu_scene_models_08_vertex_arrays[4];
extern GJS_MATERIAL final_rush_miu_scene_models_ginja_materials_14[10];
extern Uint8 final_rush_miu_scene_models_byte_stream_14[64];
extern GJS_MESHSET final_rush_miu_scene_models_08_opaque_mesh_sets[1];
extern GJS_MODEL final_rush_miu_scene_models_08_model;
extern GJS_OBJECT final_rush_miu_scene_models_object_08;
extern NJS_POINT3 final_rush_miu_scene_models_points_09[194];
extern Uint32 final_rush_miu_scene_models_unsigned_words_09[194];
extern NJS_TEX final_rush_miu_scene_models_texcoords_09[274];
extern GJS_ARRAY final_rush_miu_scene_models_09_vertex_arrays[4];
extern GJS_MATERIAL final_rush_miu_scene_models_ginja_materials_15[10];
extern GJS_MATERIAL final_rush_miu_scene_models_ginja_materials_16[1];
extern GJS_MATERIAL final_rush_miu_scene_models_ginja_materials_17[1];
extern GJS_MATERIAL final_rush_miu_scene_models_ginja_materials_18[2];
extern Uint8 final_rush_miu_scene_models_byte_stream_15[64];
extern Uint8 final_rush_miu_scene_models_byte_stream_16[352];
extern Uint8 final_rush_miu_scene_models_byte_stream_17[640];
extern Uint8 final_rush_miu_scene_models_byte_stream_18[128];
extern GJS_MESHSET final_rush_miu_scene_models_09_opaque_mesh_sets[4];
extern GJS_MODEL final_rush_miu_scene_models_09_model;
extern GJS_OBJECT final_rush_miu_scene_models_object_09;

char final_rush_miu_miu32_fr001_name[12] __attribute__((aligned(4))) = "miu32_fr001";

char final_rush_miu_miu32_fr002_name[12] __attribute__((aligned(4))) = "miu32_fr002";

char final_rush_miu_miu64_fr001_name[12] __attribute__((aligned(4))) = "miu64_fr001";

char final_rush_miu_miu64_fr004_name[12] __attribute__((aligned(4))) = "miu64_fr004";

char final_rush_miu_miu64_fr011_name[12] __attribute__((aligned(4))) = "miu64_fr011";

NJS_TEXNAME final_rush_miu_scene_models_01_texture_names[5] = {
#include "assets/stg30D/final_rush_miu_scene_models_01_texture_names.inc"
    { final_rush_miu_scene_models_01_texture_names_fields_0(final_rush_miu_miu32_fr001_name) },
    { final_rush_miu_scene_models_01_texture_names_fields_1(final_rush_miu_miu32_fr002_name) },
    { final_rush_miu_scene_models_01_texture_names_fields_2(final_rush_miu_miu64_fr001_name) },
    { final_rush_miu_scene_models_01_texture_names_fields_3(final_rush_miu_miu64_fr004_name) },
    { final_rush_miu_scene_models_01_texture_names_fields_4(final_rush_miu_miu64_fr011_name) },
};

NJS_TEXLIST final_rush_miu_scene_models_texture_list_01 = {
#include "assets/stg30D/final_rush_miu_scene_models_texture_list_01.inc"
    final_rush_miu_scene_models_texture_list_01_fields_0(final_rush_miu_scene_models_01_texture_names)
};

NJS_POINT3 final_rush_miu_scene_models_points_01[24] = {
ASSET_final_rush_miu_scene_models_points_01
};

Uint32 final_rush_miu_scene_models_unsigned_words_01[24] = {
ASSET_final_rush_miu_scene_models_unsigned_words_01
};

NJS_TEX final_rush_miu_scene_models_texcoords_01[24] = {
ASSET_final_rush_miu_scene_models_texcoords_01
};

GJS_ARRAY final_rush_miu_scene_models_01_vertex_arrays[4] = {
#include "assets/stg30D/final_rush_miu_scene_models_01_vertex_arrays.inc"
    { final_rush_miu_scene_models_01_vertex_arrays_fields_0(final_rush_miu_scene_models_points_01) },
    { final_rush_miu_scene_models_01_vertex_arrays_fields_1(final_rush_miu_scene_models_unsigned_words_01) },
    { final_rush_miu_scene_models_01_vertex_arrays_fields_2(final_rush_miu_scene_models_texcoords_01) },
    { final_rush_miu_scene_models_01_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL final_rush_miu_scene_models_ginja_materials_01[10] = {
ASSET_final_rush_miu_scene_models_ginja_materials_01
};

Uint8 final_rush_miu_scene_models_byte_stream_01[96] __attribute__((aligned(32))) = {
ASSET_final_rush_miu_scene_models_byte_stream_01
};

GJS_MESHSET final_rush_miu_scene_models_01_opaque_mesh_sets[1] = {
#include "assets/stg30D/final_rush_miu_scene_models_01_opaque_mesh_sets.inc"
    { final_rush_miu_scene_models_01_opaque_mesh_sets_fields_0(final_rush_miu_scene_models_ginja_materials_01, final_rush_miu_scene_models_byte_stream_01) },
};

GJS_MODEL final_rush_miu_scene_models_01_model = {
#include "assets/stg30D/final_rush_miu_scene_models_01_model.inc"
    final_rush_miu_scene_models_01_model_fields_0(final_rush_miu_scene_models_01_vertex_arrays, NULL, final_rush_miu_scene_models_01_opaque_mesh_sets, NULL)
};

GJS_OBJECT final_rush_miu_scene_models_object_01 = {
#include "assets/stg30D/final_rush_miu_scene_models_object_01.inc"
    final_rush_miu_scene_models_object_01_fields_0(&final_rush_miu_scene_models_01_model, NULL, NULL)
};

NJS_POINT3 final_rush_miu_scene_models_points_02[12] = {
ASSET_final_rush_miu_scene_models_points_02
};

Uint32 final_rush_miu_scene_models_unsigned_words_02[12] = {
ASSET_final_rush_miu_scene_models_unsigned_words_02
};

NJS_TEX final_rush_miu_scene_models_texcoords_02[16] = {
ASSET_final_rush_miu_scene_models_texcoords_02
};

GJS_ARRAY final_rush_miu_scene_models_02_vertex_arrays[4] = {
#include "assets/stg30D/final_rush_miu_scene_models_02_vertex_arrays.inc"
    { final_rush_miu_scene_models_02_vertex_arrays_fields_0(final_rush_miu_scene_models_points_02) },
    { final_rush_miu_scene_models_02_vertex_arrays_fields_1(final_rush_miu_scene_models_unsigned_words_02) },
    { final_rush_miu_scene_models_02_vertex_arrays_fields_2(final_rush_miu_scene_models_texcoords_02) },
    { final_rush_miu_scene_models_02_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL final_rush_miu_scene_models_ginja_materials_02[10] = {
ASSET_final_rush_miu_scene_models_ginja_materials_02
};

Uint8 final_rush_miu_scene_models_byte_stream_02[64] __attribute__((aligned(32))) = {
ASSET_final_rush_miu_scene_models_byte_stream_02
};

GJS_MESHSET final_rush_miu_scene_models_02_opaque_mesh_sets[1] = {
#include "assets/stg30D/final_rush_miu_scene_models_02_opaque_mesh_sets.inc"
    { final_rush_miu_scene_models_02_opaque_mesh_sets_fields_0(final_rush_miu_scene_models_ginja_materials_02, final_rush_miu_scene_models_byte_stream_02) },
};

GJS_MODEL final_rush_miu_scene_models_02_model = {
#include "assets/stg30D/final_rush_miu_scene_models_02_model.inc"
    final_rush_miu_scene_models_02_model_fields_0(final_rush_miu_scene_models_02_vertex_arrays, NULL, final_rush_miu_scene_models_02_opaque_mesh_sets, NULL)
};

GJS_OBJECT final_rush_miu_scene_models_object_02 = {
#include "assets/stg30D/final_rush_miu_scene_models_object_02.inc"
    final_rush_miu_scene_models_object_02_fields_0(&final_rush_miu_scene_models_02_model, NULL, &final_rush_miu_scene_models_object_01)
};

NJS_POINT3 final_rush_miu_scene_models_points_03[136] = {
ASSET_final_rush_miu_scene_models_points_03
};

Uint32 final_rush_miu_scene_models_unsigned_words_03[136] = {
ASSET_final_rush_miu_scene_models_unsigned_words_03
};

NJS_TEX final_rush_miu_scene_models_texcoords_03[194] = {
ASSET_final_rush_miu_scene_models_texcoords_03
};

GJS_ARRAY final_rush_miu_scene_models_03_vertex_arrays[4] = {
#include "assets/stg30D/final_rush_miu_scene_models_03_vertex_arrays.inc"
    { final_rush_miu_scene_models_03_vertex_arrays_fields_0(final_rush_miu_scene_models_points_03) },
    { final_rush_miu_scene_models_03_vertex_arrays_fields_1(final_rush_miu_scene_models_unsigned_words_03) },
    { final_rush_miu_scene_models_03_vertex_arrays_fields_2(final_rush_miu_scene_models_texcoords_03) },
    { final_rush_miu_scene_models_03_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL final_rush_miu_scene_models_ginja_materials_03[10] = {
ASSET_final_rush_miu_scene_models_ginja_materials_03
};

GJS_MATERIAL final_rush_miu_scene_models_ginja_materials_04[1] = {
ASSET_final_rush_miu_scene_models_ginja_materials_04
};

GJS_MATERIAL final_rush_miu_scene_models_ginja_materials_05[1] = {
ASSET_final_rush_miu_scene_models_ginja_materials_05
};

GJS_MATERIAL final_rush_miu_scene_models_ginja_materials_06[1] = {
ASSET_final_rush_miu_scene_models_ginja_materials_06
};

Uint8 final_rush_miu_scene_models_byte_stream_03[64] __attribute__((aligned(32))) = {
ASSET_final_rush_miu_scene_models_byte_stream_03
};

Uint8 final_rush_miu_scene_models_byte_stream_04[224] __attribute__((aligned(32))) = {
ASSET_final_rush_miu_scene_models_byte_stream_04
};

Uint8 final_rush_miu_scene_models_byte_stream_05[416] __attribute__((aligned(32))) = {
ASSET_final_rush_miu_scene_models_byte_stream_05
};

Uint8 final_rush_miu_scene_models_byte_stream_06[96] __attribute__((aligned(32))) = {
ASSET_final_rush_miu_scene_models_byte_stream_06
};

GJS_MESHSET final_rush_miu_scene_models_03_opaque_mesh_sets[4] = {
#include "assets/stg30D/final_rush_miu_scene_models_03_opaque_mesh_sets.inc"
    { final_rush_miu_scene_models_03_opaque_mesh_sets_fields_0(final_rush_miu_scene_models_ginja_materials_03, final_rush_miu_scene_models_byte_stream_03) },
    { final_rush_miu_scene_models_03_opaque_mesh_sets_fields_1(final_rush_miu_scene_models_ginja_materials_04, final_rush_miu_scene_models_byte_stream_04) },
    { final_rush_miu_scene_models_03_opaque_mesh_sets_fields_2(final_rush_miu_scene_models_ginja_materials_05, final_rush_miu_scene_models_byte_stream_05) },
    { final_rush_miu_scene_models_03_opaque_mesh_sets_fields_3(final_rush_miu_scene_models_ginja_materials_06, final_rush_miu_scene_models_byte_stream_06) },
};

GJS_MODEL final_rush_miu_scene_models_03_model = {
#include "assets/stg30D/final_rush_miu_scene_models_03_model.inc"
    final_rush_miu_scene_models_03_model_fields_0(final_rush_miu_scene_models_03_vertex_arrays, NULL, final_rush_miu_scene_models_03_opaque_mesh_sets, NULL)
};

GJS_OBJECT final_rush_miu_scene_models_object_03 = {
#include "assets/stg30D/final_rush_miu_scene_models_object_03.inc"
    final_rush_miu_scene_models_object_03_fields_0(&final_rush_miu_scene_models_03_model, &final_rush_miu_scene_models_object_02, NULL)
};

NJS_TEXNAME final_rush_miu_scene_models_02_texture_names[5] = {
#include "assets/stg30D/final_rush_miu_scene_models_02_texture_names.inc"
    { final_rush_miu_scene_models_02_texture_names_fields_0(final_rush_miu_miu32_fr001_name) },
    { final_rush_miu_scene_models_02_texture_names_fields_1(final_rush_miu_miu32_fr002_name) },
    { final_rush_miu_scene_models_02_texture_names_fields_2(final_rush_miu_miu64_fr001_name) },
    { final_rush_miu_scene_models_02_texture_names_fields_3(final_rush_miu_miu64_fr004_name) },
    { final_rush_miu_scene_models_02_texture_names_fields_4(final_rush_miu_miu64_fr011_name) },
};

NJS_TEXLIST final_rush_miu_scene_models_texture_list_02 = {
#include "assets/stg30D/final_rush_miu_scene_models_texture_list_02.inc"
    final_rush_miu_scene_models_texture_list_02_fields_0(final_rush_miu_scene_models_02_texture_names)
};

NJS_POINT3 final_rush_miu_scene_models_points_04[24] = {
ASSET_final_rush_miu_scene_models_points_04
};

Uint32 final_rush_miu_scene_models_unsigned_words_04[24] = {
ASSET_final_rush_miu_scene_models_unsigned_words_04
};

NJS_TEX final_rush_miu_scene_models_texcoords_04[24] = {
ASSET_final_rush_miu_scene_models_texcoords_04
};

GJS_ARRAY final_rush_miu_scene_models_04_vertex_arrays[4] = {
#include "assets/stg30D/final_rush_miu_scene_models_04_vertex_arrays.inc"
    { final_rush_miu_scene_models_04_vertex_arrays_fields_0(final_rush_miu_scene_models_points_04) },
    { final_rush_miu_scene_models_04_vertex_arrays_fields_1(final_rush_miu_scene_models_unsigned_words_04) },
    { final_rush_miu_scene_models_04_vertex_arrays_fields_2(final_rush_miu_scene_models_texcoords_04) },
    { final_rush_miu_scene_models_04_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL final_rush_miu_scene_models_ginja_materials_07[10] = {
ASSET_final_rush_miu_scene_models_ginja_materials_07
};

Uint8 final_rush_miu_scene_models_byte_stream_07[96] __attribute__((aligned(32))) = {
ASSET_final_rush_miu_scene_models_byte_stream_07
};

GJS_MESHSET final_rush_miu_scene_models_04_opaque_mesh_sets[1] = {
#include "assets/stg30D/final_rush_miu_scene_models_04_opaque_mesh_sets.inc"
    { final_rush_miu_scene_models_04_opaque_mesh_sets_fields_0(final_rush_miu_scene_models_ginja_materials_07, final_rush_miu_scene_models_byte_stream_07) },
};

GJS_MODEL final_rush_miu_scene_models_04_model = {
#include "assets/stg30D/final_rush_miu_scene_models_04_model.inc"
    final_rush_miu_scene_models_04_model_fields_0(final_rush_miu_scene_models_04_vertex_arrays, NULL, final_rush_miu_scene_models_04_opaque_mesh_sets, NULL)
};

GJS_OBJECT final_rush_miu_scene_models_object_04 = {
#include "assets/stg30D/final_rush_miu_scene_models_object_04.inc"
    final_rush_miu_scene_models_object_04_fields_0(&final_rush_miu_scene_models_04_model, NULL, NULL)
};

NJS_POINT3 final_rush_miu_scene_models_points_05[12] = {
ASSET_final_rush_miu_scene_models_points_05
};

Uint32 final_rush_miu_scene_models_unsigned_words_05[12] = {
ASSET_final_rush_miu_scene_models_unsigned_words_05
};

NJS_TEX final_rush_miu_scene_models_texcoords_05[16] = {
ASSET_final_rush_miu_scene_models_texcoords_05
};

GJS_ARRAY final_rush_miu_scene_models_05_vertex_arrays[4] = {
#include "assets/stg30D/final_rush_miu_scene_models_05_vertex_arrays.inc"
    { final_rush_miu_scene_models_05_vertex_arrays_fields_0(final_rush_miu_scene_models_points_05) },
    { final_rush_miu_scene_models_05_vertex_arrays_fields_1(final_rush_miu_scene_models_unsigned_words_05) },
    { final_rush_miu_scene_models_05_vertex_arrays_fields_2(final_rush_miu_scene_models_texcoords_05) },
    { final_rush_miu_scene_models_05_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL final_rush_miu_scene_models_ginja_materials_08[10] = {
ASSET_final_rush_miu_scene_models_ginja_materials_08
};

Uint8 final_rush_miu_scene_models_byte_stream_08[64] __attribute__((aligned(32))) = {
ASSET_final_rush_miu_scene_models_byte_stream_08
};

GJS_MESHSET final_rush_miu_scene_models_05_opaque_mesh_sets[1] = {
#include "assets/stg30D/final_rush_miu_scene_models_05_opaque_mesh_sets.inc"
    { final_rush_miu_scene_models_05_opaque_mesh_sets_fields_0(final_rush_miu_scene_models_ginja_materials_08, final_rush_miu_scene_models_byte_stream_08) },
};

GJS_MODEL final_rush_miu_scene_models_05_model = {
#include "assets/stg30D/final_rush_miu_scene_models_05_model.inc"
    final_rush_miu_scene_models_05_model_fields_0(final_rush_miu_scene_models_05_vertex_arrays, NULL, final_rush_miu_scene_models_05_opaque_mesh_sets, NULL)
};

GJS_OBJECT final_rush_miu_scene_models_object_05 = {
#include "assets/stg30D/final_rush_miu_scene_models_object_05.inc"
    final_rush_miu_scene_models_object_05_fields_0(&final_rush_miu_scene_models_05_model, NULL, &final_rush_miu_scene_models_object_04)
};

NJS_POINT3 final_rush_miu_scene_models_points_06[136] = {
ASSET_final_rush_miu_scene_models_points_06
};

Uint32 final_rush_miu_scene_models_unsigned_words_06[136] = {
ASSET_final_rush_miu_scene_models_unsigned_words_06
};

NJS_TEX final_rush_miu_scene_models_texcoords_06[194] = {
ASSET_final_rush_miu_scene_models_texcoords_06
};

GJS_ARRAY final_rush_miu_scene_models_06_vertex_arrays[4] = {
#include "assets/stg30D/final_rush_miu_scene_models_06_vertex_arrays.inc"
    { final_rush_miu_scene_models_06_vertex_arrays_fields_0(final_rush_miu_scene_models_points_06) },
    { final_rush_miu_scene_models_06_vertex_arrays_fields_1(final_rush_miu_scene_models_unsigned_words_06) },
    { final_rush_miu_scene_models_06_vertex_arrays_fields_2(final_rush_miu_scene_models_texcoords_06) },
    { final_rush_miu_scene_models_06_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL final_rush_miu_scene_models_ginja_materials_09[10] = {
ASSET_final_rush_miu_scene_models_ginja_materials_09
};

GJS_MATERIAL final_rush_miu_scene_models_ginja_materials_10[1] = {
ASSET_final_rush_miu_scene_models_ginja_materials_10
};

GJS_MATERIAL final_rush_miu_scene_models_ginja_materials_11[1] = {
ASSET_final_rush_miu_scene_models_ginja_materials_11
};

GJS_MATERIAL final_rush_miu_scene_models_ginja_materials_12[1] = {
ASSET_final_rush_miu_scene_models_ginja_materials_12
};

Uint8 final_rush_miu_scene_models_byte_stream_09[64] __attribute__((aligned(32))) = {
ASSET_final_rush_miu_scene_models_byte_stream_09
};

Uint8 final_rush_miu_scene_models_byte_stream_10[224] __attribute__((aligned(32))) = {
ASSET_final_rush_miu_scene_models_byte_stream_10
};

Uint8 final_rush_miu_scene_models_byte_stream_11[416] __attribute__((aligned(32))) = {
ASSET_final_rush_miu_scene_models_byte_stream_11
};

Uint8 final_rush_miu_scene_models_byte_stream_12[96] __attribute__((aligned(32))) = {
ASSET_final_rush_miu_scene_models_byte_stream_12
};

GJS_MESHSET final_rush_miu_scene_models_06_opaque_mesh_sets[4] = {
#include "assets/stg30D/final_rush_miu_scene_models_06_opaque_mesh_sets.inc"
    { final_rush_miu_scene_models_06_opaque_mesh_sets_fields_0(final_rush_miu_scene_models_ginja_materials_09, final_rush_miu_scene_models_byte_stream_09) },
    { final_rush_miu_scene_models_06_opaque_mesh_sets_fields_1(final_rush_miu_scene_models_ginja_materials_10, final_rush_miu_scene_models_byte_stream_10) },
    { final_rush_miu_scene_models_06_opaque_mesh_sets_fields_2(final_rush_miu_scene_models_ginja_materials_11, final_rush_miu_scene_models_byte_stream_11) },
    { final_rush_miu_scene_models_06_opaque_mesh_sets_fields_3(final_rush_miu_scene_models_ginja_materials_12, final_rush_miu_scene_models_byte_stream_12) },
};

GJS_MODEL final_rush_miu_scene_models_06_model = {
#include "assets/stg30D/final_rush_miu_scene_models_06_model.inc"
    final_rush_miu_scene_models_06_model_fields_0(final_rush_miu_scene_models_06_vertex_arrays, NULL, final_rush_miu_scene_models_06_opaque_mesh_sets, NULL)
};

GJS_OBJECT final_rush_miu_scene_models_object_06 = {
#include "assets/stg30D/final_rush_miu_scene_models_object_06.inc"
    final_rush_miu_scene_models_object_06_fields_0(&final_rush_miu_scene_models_06_model, &final_rush_miu_scene_models_object_05, NULL)
};

NJS_TEXNAME final_rush_miu_scene_models_03_texture_names[5] = {
#include "assets/stg30D/final_rush_miu_scene_models_03_texture_names.inc"
    { final_rush_miu_scene_models_03_texture_names_fields_0(final_rush_miu_miu32_fr001_name) },
    { final_rush_miu_scene_models_03_texture_names_fields_1(final_rush_miu_miu32_fr002_name) },
    { final_rush_miu_scene_models_03_texture_names_fields_2(final_rush_miu_miu64_fr001_name) },
    { final_rush_miu_scene_models_03_texture_names_fields_3(final_rush_miu_miu64_fr004_name) },
    { final_rush_miu_scene_models_03_texture_names_fields_4(final_rush_miu_miu64_fr011_name) },
};

NJS_TEXLIST final_rush_miu_scene_models_texture_list_03 = {
#include "assets/stg30D/final_rush_miu_scene_models_texture_list_03.inc"
    final_rush_miu_scene_models_texture_list_03_fields_0(final_rush_miu_scene_models_03_texture_names)
};

NJS_POINT3 final_rush_miu_scene_models_points_07[36] = {
ASSET_final_rush_miu_scene_models_points_07
};

Uint32 final_rush_miu_scene_models_unsigned_words_07[36] = {
ASSET_final_rush_miu_scene_models_unsigned_words_07
};

NJS_TEX final_rush_miu_scene_models_texcoords_07[36] = {
ASSET_final_rush_miu_scene_models_texcoords_07
};

GJS_ARRAY final_rush_miu_scene_models_07_vertex_arrays[4] = {
#include "assets/stg30D/final_rush_miu_scene_models_07_vertex_arrays.inc"
    { final_rush_miu_scene_models_07_vertex_arrays_fields_0(final_rush_miu_scene_models_points_07) },
    { final_rush_miu_scene_models_07_vertex_arrays_fields_1(final_rush_miu_scene_models_unsigned_words_07) },
    { final_rush_miu_scene_models_07_vertex_arrays_fields_2(final_rush_miu_scene_models_texcoords_07) },
    { final_rush_miu_scene_models_07_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL final_rush_miu_scene_models_ginja_materials_13[10] = {
ASSET_final_rush_miu_scene_models_ginja_materials_13
};

Uint8 final_rush_miu_scene_models_byte_stream_13[128] __attribute__((aligned(32))) = {
ASSET_final_rush_miu_scene_models_byte_stream_13
};

GJS_MESHSET final_rush_miu_scene_models_07_opaque_mesh_sets[1] = {
#include "assets/stg30D/final_rush_miu_scene_models_07_opaque_mesh_sets.inc"
    { final_rush_miu_scene_models_07_opaque_mesh_sets_fields_0(final_rush_miu_scene_models_ginja_materials_13, final_rush_miu_scene_models_byte_stream_13) },
};

GJS_MODEL final_rush_miu_scene_models_07_model = {
#include "assets/stg30D/final_rush_miu_scene_models_07_model.inc"
    final_rush_miu_scene_models_07_model_fields_0(final_rush_miu_scene_models_07_vertex_arrays, NULL, final_rush_miu_scene_models_07_opaque_mesh_sets, NULL)
};

GJS_OBJECT final_rush_miu_scene_models_object_07 = {
#include "assets/stg30D/final_rush_miu_scene_models_object_07.inc"
    final_rush_miu_scene_models_object_07_fields_0(&final_rush_miu_scene_models_07_model, NULL, NULL)
};

NJS_POINT3 final_rush_miu_scene_models_points_08[12] = {
ASSET_final_rush_miu_scene_models_points_08
};

Uint32 final_rush_miu_scene_models_unsigned_words_08[12] = {
ASSET_final_rush_miu_scene_models_unsigned_words_08
};

NJS_TEX final_rush_miu_scene_models_texcoords_08[16] = {
ASSET_final_rush_miu_scene_models_texcoords_08
};

GJS_ARRAY final_rush_miu_scene_models_08_vertex_arrays[4] = {
#include "assets/stg30D/final_rush_miu_scene_models_08_vertex_arrays.inc"
    { final_rush_miu_scene_models_08_vertex_arrays_fields_0(final_rush_miu_scene_models_points_08) },
    { final_rush_miu_scene_models_08_vertex_arrays_fields_1(final_rush_miu_scene_models_unsigned_words_08) },
    { final_rush_miu_scene_models_08_vertex_arrays_fields_2(final_rush_miu_scene_models_texcoords_08) },
    { final_rush_miu_scene_models_08_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL final_rush_miu_scene_models_ginja_materials_14[10] = {
ASSET_final_rush_miu_scene_models_ginja_materials_14
};

Uint8 final_rush_miu_scene_models_byte_stream_14[64] __attribute__((aligned(32))) = {
ASSET_final_rush_miu_scene_models_byte_stream_14
};

GJS_MESHSET final_rush_miu_scene_models_08_opaque_mesh_sets[1] = {
#include "assets/stg30D/final_rush_miu_scene_models_08_opaque_mesh_sets.inc"
    { final_rush_miu_scene_models_08_opaque_mesh_sets_fields_0(final_rush_miu_scene_models_ginja_materials_14, final_rush_miu_scene_models_byte_stream_14) },
};

GJS_MODEL final_rush_miu_scene_models_08_model = {
#include "assets/stg30D/final_rush_miu_scene_models_08_model.inc"
    final_rush_miu_scene_models_08_model_fields_0(final_rush_miu_scene_models_08_vertex_arrays, NULL, final_rush_miu_scene_models_08_opaque_mesh_sets, NULL)
};

GJS_OBJECT final_rush_miu_scene_models_object_08 = {
#include "assets/stg30D/final_rush_miu_scene_models_object_08.inc"
    final_rush_miu_scene_models_object_08_fields_0(&final_rush_miu_scene_models_08_model, NULL, &final_rush_miu_scene_models_object_07)
};

NJS_POINT3 final_rush_miu_scene_models_points_09[194] = {
ASSET_final_rush_miu_scene_models_points_09
};

Uint32 final_rush_miu_scene_models_unsigned_words_09[194] = {
ASSET_final_rush_miu_scene_models_unsigned_words_09
};

NJS_TEX final_rush_miu_scene_models_texcoords_09[274] = {
ASSET_final_rush_miu_scene_models_texcoords_09
};

GJS_ARRAY final_rush_miu_scene_models_09_vertex_arrays[4] = {
#include "assets/stg30D/final_rush_miu_scene_models_09_vertex_arrays.inc"
    { final_rush_miu_scene_models_09_vertex_arrays_fields_0(final_rush_miu_scene_models_points_09) },
    { final_rush_miu_scene_models_09_vertex_arrays_fields_1(final_rush_miu_scene_models_unsigned_words_09) },
    { final_rush_miu_scene_models_09_vertex_arrays_fields_2(final_rush_miu_scene_models_texcoords_09) },
    { final_rush_miu_scene_models_09_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL final_rush_miu_scene_models_ginja_materials_15[10] = {
ASSET_final_rush_miu_scene_models_ginja_materials_15
};

GJS_MATERIAL final_rush_miu_scene_models_ginja_materials_16[1] = {
ASSET_final_rush_miu_scene_models_ginja_materials_16
};

GJS_MATERIAL final_rush_miu_scene_models_ginja_materials_17[1] = {
ASSET_final_rush_miu_scene_models_ginja_materials_17
};

GJS_MATERIAL final_rush_miu_scene_models_ginja_materials_18[2] = {
ASSET_final_rush_miu_scene_models_ginja_materials_18
};

Uint8 final_rush_miu_scene_models_byte_stream_15[64] __attribute__((aligned(32))) = {
ASSET_final_rush_miu_scene_models_byte_stream_15
};

Uint8 final_rush_miu_scene_models_byte_stream_16[352] __attribute__((aligned(32))) = {
ASSET_final_rush_miu_scene_models_byte_stream_16
};

Uint8 final_rush_miu_scene_models_byte_stream_17[640] __attribute__((aligned(32))) = {
ASSET_final_rush_miu_scene_models_byte_stream_17
};

Uint8 final_rush_miu_scene_models_byte_stream_18[128] __attribute__((aligned(32))) = {
ASSET_final_rush_miu_scene_models_byte_stream_18
};

GJS_MESHSET final_rush_miu_scene_models_09_opaque_mesh_sets[4] = {
#include "assets/stg30D/final_rush_miu_scene_models_09_opaque_mesh_sets.inc"
    { final_rush_miu_scene_models_09_opaque_mesh_sets_fields_0(final_rush_miu_scene_models_ginja_materials_15, final_rush_miu_scene_models_byte_stream_15) },
    { final_rush_miu_scene_models_09_opaque_mesh_sets_fields_1(final_rush_miu_scene_models_ginja_materials_16, final_rush_miu_scene_models_byte_stream_16) },
    { final_rush_miu_scene_models_09_opaque_mesh_sets_fields_2(final_rush_miu_scene_models_ginja_materials_17, final_rush_miu_scene_models_byte_stream_17) },
    { final_rush_miu_scene_models_09_opaque_mesh_sets_fields_3(final_rush_miu_scene_models_ginja_materials_18, final_rush_miu_scene_models_byte_stream_18) },
};

GJS_MODEL final_rush_miu_scene_models_09_model = {
#include "assets/stg30D/final_rush_miu_scene_models_09_model.inc"
    final_rush_miu_scene_models_09_model_fields_0(final_rush_miu_scene_models_09_vertex_arrays, NULL, final_rush_miu_scene_models_09_opaque_mesh_sets, NULL)
};

GJS_OBJECT final_rush_miu_scene_models_object_09 = {
#include "assets/stg30D/final_rush_miu_scene_models_object_09.inc"
    final_rush_miu_scene_models_object_09_fields_0(&final_rush_miu_scene_models_09_model, &final_rush_miu_scene_models_object_08, NULL)
};

#include "samt/sonic/task.h"

typedef struct {
    Sint16 angleX;
    Sint16 angleZ;
    Float length;
    NJS_POINT3 position;
} StagePathAnglePointGC;
size_assert(StagePathAnglePointGC, 20);

typedef struct {
    Sint16 format;
    Sint16 count;
    Float totalLength;
    StagePathAnglePointGC *points;
    task_exec taskCallback;
} StagePathHeaderGC;
size_assert(StagePathHeaderGC, 16);

StagePathAnglePointGC final_rush_miu_scene_models_stage_path_angle_point_gc_values_01[2] = {
ASSET_final_rush_miu_scene_models_stage_path_angle_point_gc_values_01
};

StagePathHeaderGC final_rush_miu_scene_models_stage_path_header_gc_01 = {
#include "assets/stg30D/final_rush_miu_scene_models_stage_path_header_gc_01.inc"
final_rush_miu_scene_models_stage_path_header_gc_01_fields_0(final_rush_miu_scene_models_stage_path_angle_point_gc_values_01)
};

StagePathAnglePointGC final_rush_miu_scene_models_stage_path_angle_point_gc_values_02[2] = {
ASSET_final_rush_miu_scene_models_stage_path_angle_point_gc_values_02
};

StagePathHeaderGC final_rush_miu_scene_models_stage_path_header_gc_02 = {
#include "assets/stg30D/final_rush_miu_scene_models_stage_path_header_gc_02.inc"
final_rush_miu_scene_models_stage_path_header_gc_02_fields_0(final_rush_miu_scene_models_stage_path_angle_point_gc_values_02)
};

StagePathAnglePointGC final_rush_miu_scene_models_stage_path_angle_point_gc_values_03[2] = {
ASSET_final_rush_miu_scene_models_stage_path_angle_point_gc_values_03
};

StagePathHeaderGC final_rush_miu_scene_models_stage_path_header_gc_03 = {
#include "assets/stg30D/final_rush_miu_scene_models_stage_path_header_gc_03.inc"
final_rush_miu_scene_models_stage_path_header_gc_03_fields_0(final_rush_miu_scene_models_stage_path_angle_point_gc_values_03)
};

NJS_TEXLIST *final_rush_miu_scene_models_texture_list_table_01[4] = {
#include "assets/stg30D/final_rush_miu_scene_models_texture_list_table_01.inc"
    final_rush_miu_scene_models_texture_list_table_01_fields_0(&final_rush_miu_scene_models_texture_list_01, &final_rush_miu_scene_models_texture_list_02, &final_rush_miu_scene_models_texture_list_03),
};

GJS_OBJECT *final_rush_miu_scene_models_object_table[3] = { &final_rush_miu_scene_models_object_03, &final_rush_miu_scene_models_object_06, &final_rush_miu_scene_models_object_09 };

StagePathHeaderGC *stg30_object_glindrb_pointer_table[3] = { &final_rush_miu_scene_models_stage_path_header_gc_01, &final_rush_miu_scene_models_stage_path_header_gc_02, &final_rush_miu_scene_models_stage_path_header_gc_03 };

#include "samt/core.h"
#include "samt/ninja/njmotion.h"

u32 final_rush_path_color_a =
ASSET_lbl_30_data_8C32C
;

u32 final_rush_path_color_b =
ASSET_lbl_30_data_8C330
;

NJS_TEXLIST * final_rush_miu_scene_models_texture_list_table_02[1] __attribute__((aligned(8))) = {
    NULL,
};
