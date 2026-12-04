#include "assets/stg43D/miu_scene_models.inc"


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

extern char cosmic_wall_miu_meteo128_13_name[12];
extern char cosmic_wall_miu_miu128_cw001_name[13];
extern char cosmic_wall_miu_miu128_cw004_name[13];
extern char cosmic_wall_miu_miu256_cw001_name[13];
extern char cosmic_wall_miu_miu64_cw005_name[12];
extern char cosmic_wall_miu_miu64_cw007_name[12];
extern char cosmic_wall_miu_miu64_cw010_name[12];
extern char cosmic_wall_miu_miu64_fr004_name[12];
extern NJS_TEXNAME cosmic_wall_miu_scene_models_01_texture_names[8];
extern NJS_TEXLIST cosmic_wall_miu_scene_models_texture_list_01;
extern NJS_POINT3 cosmic_wall_miu_scene_models_points_01[44];
extern Uint32 cosmic_wall_miu_scene_models_unsigned_words_01[44];
extern NJS_TEX cosmic_wall_miu_scene_models_texcoords_01[66];
extern GJS_ARRAY cosmic_wall_miu_scene_models_01_vertex_arrays[4];
extern GJS_MATERIAL cosmic_wall_miu_scene_models_ginja_materials_01[10];
extern GJS_MATERIAL cosmic_wall_miu_scene_models_ginja_materials_02[1];
extern GJS_MATERIAL cosmic_wall_miu_scene_models_ginja_materials_03[1];
extern Uint8 cosmic_wall_miu_scene_models_byte_stream_01[64];
extern Uint8 cosmic_wall_miu_scene_models_byte_stream_02[192];
extern Uint8 cosmic_wall_miu_scene_models_byte_stream_03[64];
extern GJS_MESHSET cosmic_wall_miu_scene_models_01_opaque_mesh_sets[3];
extern GJS_MODEL cosmic_wall_miu_scene_models_01_model;
extern GJS_OBJECT cosmic_wall_miu_scene_models_object_01;
extern NJS_POINT3 cosmic_wall_miu_scene_models_points_02[113];
extern Uint32 cosmic_wall_miu_scene_models_unsigned_words_02[113];
extern NJS_TEX cosmic_wall_miu_scene_models_texcoords_02[140];
extern GJS_ARRAY cosmic_wall_miu_scene_models_02_vertex_arrays[4];
extern GJS_MATERIAL cosmic_wall_miu_scene_models_ginja_materials_04[10];
extern GJS_MATERIAL cosmic_wall_miu_scene_models_ginja_materials_05[1];
extern GJS_MATERIAL cosmic_wall_miu_scene_models_ginja_materials_06[1];
extern GJS_MATERIAL cosmic_wall_miu_scene_models_ginja_materials_07[1];
extern GJS_MATERIAL cosmic_wall_miu_scene_models_ginja_materials_08[1];
extern GJS_MATERIAL cosmic_wall_miu_scene_models_ginja_materials_09[1];
extern Uint8 cosmic_wall_miu_scene_models_byte_stream_04[64];
extern Uint8 cosmic_wall_miu_scene_models_byte_stream_05[96];
extern Uint8 cosmic_wall_miu_scene_models_byte_stream_06[96];
extern Uint8 cosmic_wall_miu_scene_models_byte_stream_07[192];
extern Uint8 cosmic_wall_miu_scene_models_byte_stream_08[64];
extern Uint8 cosmic_wall_miu_scene_models_byte_stream_09[160];
extern GJS_MESHSET cosmic_wall_miu_scene_models_02_opaque_mesh_sets[6];
extern GJS_MODEL cosmic_wall_miu_scene_models_02_model;
extern GJS_OBJECT cosmic_wall_miu_scene_models_object_02;
extern char cosmic_wall_miu_miu128_cw005_name[13];
extern NJS_TEXNAME cosmic_wall_miu_scene_models_02_texture_names[4];
extern NJS_TEXLIST cosmic_wall_miu_scene_models_texture_list_02;
extern NJS_POINT3 cosmic_wall_miu_scene_models_points_03[37];
extern Uint32 cosmic_wall_miu_scene_models_unsigned_words_03[37];
extern NJS_TEX cosmic_wall_miu_scene_models_texcoords_03[82];
extern GJS_ARRAY cosmic_wall_miu_scene_models_03_vertex_arrays[4];
extern GJS_MATERIAL cosmic_wall_miu_scene_models_ginja_materials_10[10];
extern GJS_MATERIAL cosmic_wall_miu_scene_models_ginja_materials_11[1];
extern GJS_MATERIAL cosmic_wall_miu_scene_models_ginja_materials_12[1];
extern GJS_MATERIAL cosmic_wall_miu_scene_models_ginja_materials_13[1];
extern Uint8 cosmic_wall_miu_scene_models_byte_stream_10[64];
extern Uint8 cosmic_wall_miu_scene_models_byte_stream_11[224];
extern Uint8 cosmic_wall_miu_scene_models_byte_stream_12[64];
extern Uint8 cosmic_wall_miu_scene_models_byte_stream_13[64];
extern GJS_MESHSET cosmic_wall_miu_scene_models_03_opaque_mesh_sets[4];
extern GJS_MODEL cosmic_wall_miu_scene_models_model_01;
extern NJS_TEXNAME cosmic_wall_miu_scene_models_03_texture_names[1];
extern NJS_TEXLIST cosmic_wall_miu_scene_models_texture_list_03;
extern NJS_POINT3 cosmic_wall_miu_scene_models_points_04[4];
extern Uint32 cosmic_wall_miu_scene_models_unsigned_words_04[4];
extern NJS_TEX cosmic_wall_miu_scene_models_texcoords_04[4];
extern GJS_ARRAY cosmic_wall_miu_scene_models_04_vertex_arrays[4];
extern GJS_MATERIAL cosmic_wall_miu_scene_models_ginja_materials_14[10];
extern Uint8 cosmic_wall_miu_scene_models_byte_stream_14[32];
extern GJS_MESHSET cosmic_wall_miu_scene_models_04_opaque_mesh_sets[1];
extern GJS_MODEL cosmic_wall_miu_scene_models_model_02;
extern NJS_TEXNAME cosmic_wall_miu_scene_models_04_texture_names[7];
extern NJS_TEXLIST cosmic_wall_miu_scene_models_texture_list_04;
extern NJS_POINT3 cosmic_wall_miu_scene_models_points_05[106];
extern Uint32 cosmic_wall_miu_scene_models_unsigned_words_05[106];
extern NJS_TEX cosmic_wall_miu_scene_models_texcoords_05[154];
extern GJS_ARRAY cosmic_wall_miu_scene_models_05_vertex_arrays[4];
extern GJS_MATERIAL cosmic_wall_miu_scene_models_ginja_materials_15[10];
extern GJS_MATERIAL cosmic_wall_miu_scene_models_ginja_materials_16[1];
extern GJS_MATERIAL cosmic_wall_miu_scene_models_ginja_materials_17[1];
extern GJS_MATERIAL cosmic_wall_miu_scene_models_ginja_materials_18[1];
extern GJS_MATERIAL cosmic_wall_miu_scene_models_ginja_materials_19[1];
extern GJS_MATERIAL cosmic_wall_miu_scene_models_ginja_materials_20[1];
extern GJS_MATERIAL cosmic_wall_miu_scene_models_ginja_materials_21[1];
extern Uint8 cosmic_wall_miu_scene_models_byte_stream_15[128];
extern Uint8 cosmic_wall_miu_scene_models_byte_stream_16[96];
extern Uint8 cosmic_wall_miu_scene_models_byte_stream_17[96];
extern Uint8 cosmic_wall_miu_scene_models_byte_stream_18[160];
extern Uint8 cosmic_wall_miu_scene_models_byte_stream_19[64];
extern Uint8 cosmic_wall_miu_scene_models_byte_stream_20[160];
extern Uint8 cosmic_wall_miu_scene_models_byte_stream_21[64];
extern GJS_MESHSET cosmic_wall_miu_scene_models_05_opaque_mesh_sets[7];
extern GJS_MODEL cosmic_wall_miu_scene_models_03_model;
extern GJS_OBJECT cosmic_wall_miu_scene_models_object_03;

char cosmic_wall_miu_meteo128_13_name[12] __attribute__((aligned(4))) = "meteo128_13";

char cosmic_wall_miu_miu128_cw001_name[13] __attribute__((aligned(4))) = "miu128_cw001";

char cosmic_wall_miu_miu128_cw004_name[13] __attribute__((aligned(4))) = "miu128_cw004";

char cosmic_wall_miu_miu256_cw001_name[13] __attribute__((aligned(4))) = "miu256_cw001";

char cosmic_wall_miu_miu64_cw005_name[12] __attribute__((aligned(4))) = "miu64_cw005";

char cosmic_wall_miu_miu64_cw007_name[12] __attribute__((aligned(4))) = "miu64_cw007";

char cosmic_wall_miu_miu64_cw010_name[12] __attribute__((aligned(4))) = "miu64_cw010";

char cosmic_wall_miu_miu64_fr004_name[12] __attribute__((aligned(4))) = "miu64_fr004";

NJS_TEXNAME cosmic_wall_miu_scene_models_01_texture_names[8] = {
#include "assets/stg43D/cosmic_wall_miu_scene_models_01_texture_names.inc"
    { cosmic_wall_miu_scene_models_01_texture_names_fields_0(cosmic_wall_miu_meteo128_13_name) },
    { cosmic_wall_miu_scene_models_01_texture_names_fields_1(cosmic_wall_miu_miu128_cw001_name) },
    { cosmic_wall_miu_scene_models_01_texture_names_fields_2(cosmic_wall_miu_miu128_cw004_name) },
    { cosmic_wall_miu_scene_models_01_texture_names_fields_3(cosmic_wall_miu_miu256_cw001_name) },
    { cosmic_wall_miu_scene_models_01_texture_names_fields_4(cosmic_wall_miu_miu64_cw005_name) },
    { cosmic_wall_miu_scene_models_01_texture_names_fields_5(cosmic_wall_miu_miu64_cw007_name) },
    { cosmic_wall_miu_scene_models_01_texture_names_fields_6(cosmic_wall_miu_miu64_cw010_name) },
    { cosmic_wall_miu_scene_models_01_texture_names_fields_7(cosmic_wall_miu_miu64_fr004_name) },
};

NJS_TEXLIST cosmic_wall_miu_scene_models_texture_list_01 = {
#include "assets/stg43D/cosmic_wall_miu_scene_models_texture_list_01.inc"
    cosmic_wall_miu_scene_models_texture_list_01_fields_0(cosmic_wall_miu_scene_models_01_texture_names)
};

NJS_POINT3 cosmic_wall_miu_scene_models_points_01[44] = {
ASSET_cosmic_wall_miu_scene_models_points_01
};

Uint32 cosmic_wall_miu_scene_models_unsigned_words_01[44] = {
ASSET_cosmic_wall_miu_scene_models_unsigned_words_01
};

NJS_TEX cosmic_wall_miu_scene_models_texcoords_01[66] = {
ASSET_cosmic_wall_miu_scene_models_texcoords_01
};

GJS_ARRAY cosmic_wall_miu_scene_models_01_vertex_arrays[4] = {
#include "assets/stg43D/cosmic_wall_miu_scene_models_01_vertex_arrays.inc"
    { cosmic_wall_miu_scene_models_01_vertex_arrays_fields_0(cosmic_wall_miu_scene_models_points_01) },
    { cosmic_wall_miu_scene_models_01_vertex_arrays_fields_1(cosmic_wall_miu_scene_models_unsigned_words_01) },
    { cosmic_wall_miu_scene_models_01_vertex_arrays_fields_2(cosmic_wall_miu_scene_models_texcoords_01) },
    { cosmic_wall_miu_scene_models_01_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL cosmic_wall_miu_scene_models_ginja_materials_01[10] = {
ASSET_cosmic_wall_miu_scene_models_ginja_materials_01
};

GJS_MATERIAL cosmic_wall_miu_scene_models_ginja_materials_02[1] = {
ASSET_cosmic_wall_miu_scene_models_ginja_materials_02
};

GJS_MATERIAL cosmic_wall_miu_scene_models_ginja_materials_03[1] = {
ASSET_cosmic_wall_miu_scene_models_ginja_materials_03
};

Uint8 cosmic_wall_miu_scene_models_byte_stream_01[64] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_miu_scene_models_byte_stream_01
};

Uint8 cosmic_wall_miu_scene_models_byte_stream_02[192] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_miu_scene_models_byte_stream_02
};

Uint8 cosmic_wall_miu_scene_models_byte_stream_03[64] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_miu_scene_models_byte_stream_03
};

GJS_MESHSET cosmic_wall_miu_scene_models_01_opaque_mesh_sets[3] = {
#include "assets/stg43D/cosmic_wall_miu_scene_models_01_opaque_mesh_sets.inc"
    { cosmic_wall_miu_scene_models_01_opaque_mesh_sets_fields_0(cosmic_wall_miu_scene_models_ginja_materials_01, cosmic_wall_miu_scene_models_byte_stream_01) },
    { cosmic_wall_miu_scene_models_01_opaque_mesh_sets_fields_1(cosmic_wall_miu_scene_models_ginja_materials_02, cosmic_wall_miu_scene_models_byte_stream_02) },
    { cosmic_wall_miu_scene_models_01_opaque_mesh_sets_fields_2(cosmic_wall_miu_scene_models_ginja_materials_03, cosmic_wall_miu_scene_models_byte_stream_03) },
};

GJS_MODEL cosmic_wall_miu_scene_models_01_model = {
#include "assets/stg43D/cosmic_wall_miu_scene_models_01_model.inc"
    cosmic_wall_miu_scene_models_01_model_fields_0(cosmic_wall_miu_scene_models_01_vertex_arrays, NULL, cosmic_wall_miu_scene_models_01_opaque_mesh_sets, NULL)
};

GJS_OBJECT cosmic_wall_miu_scene_models_object_01 = {
#include "assets/stg43D/cosmic_wall_miu_scene_models_object_01.inc"
    cosmic_wall_miu_scene_models_object_01_fields_0(&cosmic_wall_miu_scene_models_01_model, NULL, NULL)
};

NJS_POINT3 cosmic_wall_miu_scene_models_points_02[113] = {
ASSET_cosmic_wall_miu_scene_models_points_02
};

Uint32 cosmic_wall_miu_scene_models_unsigned_words_02[113] = {
ASSET_cosmic_wall_miu_scene_models_unsigned_words_02
};

NJS_TEX cosmic_wall_miu_scene_models_texcoords_02[140] = {
ASSET_cosmic_wall_miu_scene_models_texcoords_02
};

GJS_ARRAY cosmic_wall_miu_scene_models_02_vertex_arrays[4] = {
#include "assets/stg43D/cosmic_wall_miu_scene_models_02_vertex_arrays.inc"
    { cosmic_wall_miu_scene_models_02_vertex_arrays_fields_0(cosmic_wall_miu_scene_models_points_02) },
    { cosmic_wall_miu_scene_models_02_vertex_arrays_fields_1(cosmic_wall_miu_scene_models_unsigned_words_02) },
    { cosmic_wall_miu_scene_models_02_vertex_arrays_fields_2(cosmic_wall_miu_scene_models_texcoords_02) },
    { cosmic_wall_miu_scene_models_02_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL cosmic_wall_miu_scene_models_ginja_materials_04[10] = {
ASSET_cosmic_wall_miu_scene_models_ginja_materials_04
};

GJS_MATERIAL cosmic_wall_miu_scene_models_ginja_materials_05[1] = {
ASSET_cosmic_wall_miu_scene_models_ginja_materials_05
};

GJS_MATERIAL cosmic_wall_miu_scene_models_ginja_materials_06[1] = {
ASSET_cosmic_wall_miu_scene_models_ginja_materials_06
};

GJS_MATERIAL cosmic_wall_miu_scene_models_ginja_materials_07[1] = {
ASSET_cosmic_wall_miu_scene_models_ginja_materials_07
};

GJS_MATERIAL cosmic_wall_miu_scene_models_ginja_materials_08[1] = {
ASSET_cosmic_wall_miu_scene_models_ginja_materials_08
};

GJS_MATERIAL cosmic_wall_miu_scene_models_ginja_materials_09[1] = {
ASSET_cosmic_wall_miu_scene_models_ginja_materials_09
};

Uint8 cosmic_wall_miu_scene_models_byte_stream_04[64] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_miu_scene_models_byte_stream_04
};

Uint8 cosmic_wall_miu_scene_models_byte_stream_05[96] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_miu_scene_models_byte_stream_05
};

Uint8 cosmic_wall_miu_scene_models_byte_stream_06[96] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_miu_scene_models_byte_stream_06
};

Uint8 cosmic_wall_miu_scene_models_byte_stream_07[192] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_miu_scene_models_byte_stream_07
};

Uint8 cosmic_wall_miu_scene_models_byte_stream_08[64] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_miu_scene_models_byte_stream_08
};

Uint8 cosmic_wall_miu_scene_models_byte_stream_09[160] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_miu_scene_models_byte_stream_09
};

GJS_MESHSET cosmic_wall_miu_scene_models_02_opaque_mesh_sets[6] = {
#include "assets/stg43D/cosmic_wall_miu_scene_models_02_opaque_mesh_sets.inc"
    { cosmic_wall_miu_scene_models_02_opaque_mesh_sets_fields_0(cosmic_wall_miu_scene_models_ginja_materials_04, cosmic_wall_miu_scene_models_byte_stream_04) },
    { cosmic_wall_miu_scene_models_02_opaque_mesh_sets_fields_1(cosmic_wall_miu_scene_models_ginja_materials_05, cosmic_wall_miu_scene_models_byte_stream_05) },
    { cosmic_wall_miu_scene_models_02_opaque_mesh_sets_fields_2(cosmic_wall_miu_scene_models_ginja_materials_06, cosmic_wall_miu_scene_models_byte_stream_06) },
    { cosmic_wall_miu_scene_models_02_opaque_mesh_sets_fields_3(cosmic_wall_miu_scene_models_ginja_materials_07, cosmic_wall_miu_scene_models_byte_stream_07) },
    { cosmic_wall_miu_scene_models_02_opaque_mesh_sets_fields_4(cosmic_wall_miu_scene_models_ginja_materials_08, cosmic_wall_miu_scene_models_byte_stream_08) },
    { cosmic_wall_miu_scene_models_02_opaque_mesh_sets_fields_5(cosmic_wall_miu_scene_models_ginja_materials_09, cosmic_wall_miu_scene_models_byte_stream_09) },
};

GJS_MODEL cosmic_wall_miu_scene_models_02_model = {
#include "assets/stg43D/cosmic_wall_miu_scene_models_02_model.inc"
    cosmic_wall_miu_scene_models_02_model_fields_0(cosmic_wall_miu_scene_models_02_vertex_arrays, NULL, cosmic_wall_miu_scene_models_02_opaque_mesh_sets, NULL)
};

GJS_OBJECT cosmic_wall_miu_scene_models_object_02 = {
#include "assets/stg43D/cosmic_wall_miu_scene_models_object_02.inc"
    cosmic_wall_miu_scene_models_object_02_fields_0(&cosmic_wall_miu_scene_models_02_model, &cosmic_wall_miu_scene_models_object_01, NULL)
};

char cosmic_wall_miu_miu128_cw005_name[13] __attribute__((aligned(4))) = "miu128_cw005";

NJS_TEXNAME cosmic_wall_miu_scene_models_02_texture_names[4] = {
#include "assets/stg43D/cosmic_wall_miu_scene_models_02_texture_names.inc"
    { cosmic_wall_miu_scene_models_02_texture_names_fields_0(cosmic_wall_miu_meteo128_13_name) },
    { cosmic_wall_miu_scene_models_02_texture_names_fields_1(cosmic_wall_miu_miu128_cw004_name) },
    { cosmic_wall_miu_scene_models_02_texture_names_fields_2(cosmic_wall_miu_miu128_cw005_name) },
    { cosmic_wall_miu_scene_models_02_texture_names_fields_3(cosmic_wall_miu_miu64_cw005_name) },
};

NJS_TEXLIST cosmic_wall_miu_scene_models_texture_list_02 = {
#include "assets/stg43D/cosmic_wall_miu_scene_models_texture_list_02.inc"
    cosmic_wall_miu_scene_models_texture_list_02_fields_0(cosmic_wall_miu_scene_models_02_texture_names)
};

NJS_POINT3 cosmic_wall_miu_scene_models_points_03[37] = {
ASSET_cosmic_wall_miu_scene_models_points_03
};

Uint32 cosmic_wall_miu_scene_models_unsigned_words_03[37] = {
ASSET_cosmic_wall_miu_scene_models_unsigned_words_03
};

NJS_TEX cosmic_wall_miu_scene_models_texcoords_03[82] = {
ASSET_cosmic_wall_miu_scene_models_texcoords_03
};

GJS_ARRAY cosmic_wall_miu_scene_models_03_vertex_arrays[4] = {
#include "assets/stg43D/cosmic_wall_miu_scene_models_03_vertex_arrays.inc"
    { cosmic_wall_miu_scene_models_03_vertex_arrays_fields_0(cosmic_wall_miu_scene_models_points_03) },
    { cosmic_wall_miu_scene_models_03_vertex_arrays_fields_1(cosmic_wall_miu_scene_models_unsigned_words_03) },
    { cosmic_wall_miu_scene_models_03_vertex_arrays_fields_2(cosmic_wall_miu_scene_models_texcoords_03) },
    { cosmic_wall_miu_scene_models_03_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL cosmic_wall_miu_scene_models_ginja_materials_10[10] = {
ASSET_cosmic_wall_miu_scene_models_ginja_materials_10
};

GJS_MATERIAL cosmic_wall_miu_scene_models_ginja_materials_11[1] = {
ASSET_cosmic_wall_miu_scene_models_ginja_materials_11
};

GJS_MATERIAL cosmic_wall_miu_scene_models_ginja_materials_12[1] = {
ASSET_cosmic_wall_miu_scene_models_ginja_materials_12
};

GJS_MATERIAL cosmic_wall_miu_scene_models_ginja_materials_13[1] = {
ASSET_cosmic_wall_miu_scene_models_ginja_materials_13
};

Uint8 cosmic_wall_miu_scene_models_byte_stream_10[64] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_miu_scene_models_byte_stream_10
};

Uint8 cosmic_wall_miu_scene_models_byte_stream_11[224] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_miu_scene_models_byte_stream_11
};

Uint8 cosmic_wall_miu_scene_models_byte_stream_12[64] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_miu_scene_models_byte_stream_12
};

Uint8 cosmic_wall_miu_scene_models_byte_stream_13[64] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_miu_scene_models_byte_stream_13
};

GJS_MESHSET cosmic_wall_miu_scene_models_03_opaque_mesh_sets[4] = {
#include "assets/stg43D/cosmic_wall_miu_scene_models_03_opaque_mesh_sets.inc"
    { cosmic_wall_miu_scene_models_03_opaque_mesh_sets_fields_0(cosmic_wall_miu_scene_models_ginja_materials_10, cosmic_wall_miu_scene_models_byte_stream_10) },
    { cosmic_wall_miu_scene_models_03_opaque_mesh_sets_fields_1(cosmic_wall_miu_scene_models_ginja_materials_11, cosmic_wall_miu_scene_models_byte_stream_11) },
    { cosmic_wall_miu_scene_models_03_opaque_mesh_sets_fields_2(cosmic_wall_miu_scene_models_ginja_materials_12, cosmic_wall_miu_scene_models_byte_stream_12) },
    { cosmic_wall_miu_scene_models_03_opaque_mesh_sets_fields_3(cosmic_wall_miu_scene_models_ginja_materials_13, cosmic_wall_miu_scene_models_byte_stream_13) },
};

GJS_MODEL cosmic_wall_miu_scene_models_model_01 = {
#include "assets/stg43D/cosmic_wall_miu_scene_models_model_01.inc"
    cosmic_wall_miu_scene_models_model_01_fields_0(cosmic_wall_miu_scene_models_03_vertex_arrays, NULL, cosmic_wall_miu_scene_models_03_opaque_mesh_sets, NULL)
};

NJS_TEXNAME cosmic_wall_miu_scene_models_03_texture_names[1] = {
#include "assets/stg43D/cosmic_wall_miu_scene_models_03_texture_names.inc"
    { cosmic_wall_miu_scene_models_03_texture_names_fields_0(cosmic_wall_miu_miu128_cw004_name) },
};

NJS_TEXLIST cosmic_wall_miu_scene_models_texture_list_03 = {
#include "assets/stg43D/cosmic_wall_miu_scene_models_texture_list_03.inc"
    cosmic_wall_miu_scene_models_texture_list_03_fields_0(cosmic_wall_miu_scene_models_03_texture_names)
};

NJS_POINT3 cosmic_wall_miu_scene_models_points_04[4] = {
ASSET_cosmic_wall_miu_scene_models_points_04
};

Uint32 cosmic_wall_miu_scene_models_unsigned_words_04[4] = {
ASSET_cosmic_wall_miu_scene_models_unsigned_words_04
};

NJS_TEX cosmic_wall_miu_scene_models_texcoords_04[4] = {
ASSET_cosmic_wall_miu_scene_models_texcoords_04
};

GJS_ARRAY cosmic_wall_miu_scene_models_04_vertex_arrays[4] = {
#include "assets/stg43D/cosmic_wall_miu_scene_models_04_vertex_arrays.inc"
    { cosmic_wall_miu_scene_models_04_vertex_arrays_fields_0(cosmic_wall_miu_scene_models_points_04) },
    { cosmic_wall_miu_scene_models_04_vertex_arrays_fields_1(cosmic_wall_miu_scene_models_unsigned_words_04) },
    { cosmic_wall_miu_scene_models_04_vertex_arrays_fields_2(cosmic_wall_miu_scene_models_texcoords_04) },
    { cosmic_wall_miu_scene_models_04_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL cosmic_wall_miu_scene_models_ginja_materials_14[10] = {
ASSET_cosmic_wall_miu_scene_models_ginja_materials_14
};

Uint8 cosmic_wall_miu_scene_models_byte_stream_14[32] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_miu_scene_models_byte_stream_14
};

GJS_MESHSET cosmic_wall_miu_scene_models_04_opaque_mesh_sets[1] = {
#include "assets/stg43D/cosmic_wall_miu_scene_models_04_opaque_mesh_sets.inc"
    { cosmic_wall_miu_scene_models_04_opaque_mesh_sets_fields_0(cosmic_wall_miu_scene_models_ginja_materials_14, cosmic_wall_miu_scene_models_byte_stream_14) },
};

GJS_MODEL cosmic_wall_miu_scene_models_model_02 = {
#include "assets/stg43D/cosmic_wall_miu_scene_models_model_02.inc"
    cosmic_wall_miu_scene_models_model_02_fields_0(cosmic_wall_miu_scene_models_04_vertex_arrays, NULL, cosmic_wall_miu_scene_models_04_opaque_mesh_sets, NULL)
};

NJS_TEXNAME cosmic_wall_miu_scene_models_04_texture_names[7] = {
#include "assets/stg43D/cosmic_wall_miu_scene_models_04_texture_names.inc"
    { cosmic_wall_miu_scene_models_04_texture_names_fields_0(cosmic_wall_miu_miu128_cw001_name) },
    { cosmic_wall_miu_scene_models_04_texture_names_fields_1(cosmic_wall_miu_miu128_cw004_name) },
    { cosmic_wall_miu_scene_models_04_texture_names_fields_2(cosmic_wall_miu_miu128_cw005_name) },
    { cosmic_wall_miu_scene_models_04_texture_names_fields_3(cosmic_wall_miu_miu256_cw001_name) },
    { cosmic_wall_miu_scene_models_04_texture_names_fields_4(cosmic_wall_miu_miu64_cw007_name) },
    { cosmic_wall_miu_scene_models_04_texture_names_fields_5(cosmic_wall_miu_miu64_cw010_name) },
    { cosmic_wall_miu_scene_models_04_texture_names_fields_6(cosmic_wall_miu_miu64_fr004_name) },
};

NJS_TEXLIST cosmic_wall_miu_scene_models_texture_list_04 = {
#include "assets/stg43D/cosmic_wall_miu_scene_models_texture_list_04.inc"
    cosmic_wall_miu_scene_models_texture_list_04_fields_0(cosmic_wall_miu_scene_models_04_texture_names)
};

NJS_POINT3 cosmic_wall_miu_scene_models_points_05[106] = {
ASSET_cosmic_wall_miu_scene_models_points_05
};

Uint32 cosmic_wall_miu_scene_models_unsigned_words_05[106] = {
ASSET_cosmic_wall_miu_scene_models_unsigned_words_05
};

NJS_TEX cosmic_wall_miu_scene_models_texcoords_05[154] = {
ASSET_cosmic_wall_miu_scene_models_texcoords_05
};

GJS_ARRAY cosmic_wall_miu_scene_models_05_vertex_arrays[4] = {
#include "assets/stg43D/cosmic_wall_miu_scene_models_05_vertex_arrays.inc"
    { cosmic_wall_miu_scene_models_05_vertex_arrays_fields_0(cosmic_wall_miu_scene_models_points_05) },
    { cosmic_wall_miu_scene_models_05_vertex_arrays_fields_1(cosmic_wall_miu_scene_models_unsigned_words_05) },
    { cosmic_wall_miu_scene_models_05_vertex_arrays_fields_2(cosmic_wall_miu_scene_models_texcoords_05) },
    { cosmic_wall_miu_scene_models_05_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL cosmic_wall_miu_scene_models_ginja_materials_15[10] = {
ASSET_cosmic_wall_miu_scene_models_ginja_materials_15
};

GJS_MATERIAL cosmic_wall_miu_scene_models_ginja_materials_16[1] = {
ASSET_cosmic_wall_miu_scene_models_ginja_materials_16
};

GJS_MATERIAL cosmic_wall_miu_scene_models_ginja_materials_17[1] = {
ASSET_cosmic_wall_miu_scene_models_ginja_materials_17
};

GJS_MATERIAL cosmic_wall_miu_scene_models_ginja_materials_18[1] = {
ASSET_cosmic_wall_miu_scene_models_ginja_materials_18
};

GJS_MATERIAL cosmic_wall_miu_scene_models_ginja_materials_19[1] = {
ASSET_cosmic_wall_miu_scene_models_ginja_materials_19
};

GJS_MATERIAL cosmic_wall_miu_scene_models_ginja_materials_20[1] = {
ASSET_cosmic_wall_miu_scene_models_ginja_materials_20
};

GJS_MATERIAL cosmic_wall_miu_scene_models_ginja_materials_21[1] = {
ASSET_cosmic_wall_miu_scene_models_ginja_materials_21
};

Uint8 cosmic_wall_miu_scene_models_byte_stream_15[128] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_miu_scene_models_byte_stream_15
};

Uint8 cosmic_wall_miu_scene_models_byte_stream_16[96] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_miu_scene_models_byte_stream_16
};

Uint8 cosmic_wall_miu_scene_models_byte_stream_17[96] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_miu_scene_models_byte_stream_17
};

Uint8 cosmic_wall_miu_scene_models_byte_stream_18[160] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_miu_scene_models_byte_stream_18
};

Uint8 cosmic_wall_miu_scene_models_byte_stream_19[64] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_miu_scene_models_byte_stream_19
};

Uint8 cosmic_wall_miu_scene_models_byte_stream_20[160] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_miu_scene_models_byte_stream_20
};

Uint8 cosmic_wall_miu_scene_models_byte_stream_21[64] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_miu_scene_models_byte_stream_21
};

GJS_MESHSET cosmic_wall_miu_scene_models_05_opaque_mesh_sets[7] = {
#include "assets/stg43D/cosmic_wall_miu_scene_models_05_opaque_mesh_sets.inc"
    { cosmic_wall_miu_scene_models_05_opaque_mesh_sets_fields_0(cosmic_wall_miu_scene_models_ginja_materials_15, cosmic_wall_miu_scene_models_byte_stream_15) },
    { cosmic_wall_miu_scene_models_05_opaque_mesh_sets_fields_1(cosmic_wall_miu_scene_models_ginja_materials_16, cosmic_wall_miu_scene_models_byte_stream_16) },
    { cosmic_wall_miu_scene_models_05_opaque_mesh_sets_fields_2(cosmic_wall_miu_scene_models_ginja_materials_17, cosmic_wall_miu_scene_models_byte_stream_17) },
    { cosmic_wall_miu_scene_models_05_opaque_mesh_sets_fields_3(cosmic_wall_miu_scene_models_ginja_materials_18, cosmic_wall_miu_scene_models_byte_stream_18) },
    { cosmic_wall_miu_scene_models_05_opaque_mesh_sets_fields_4(cosmic_wall_miu_scene_models_ginja_materials_19, cosmic_wall_miu_scene_models_byte_stream_19) },
    { cosmic_wall_miu_scene_models_05_opaque_mesh_sets_fields_5(cosmic_wall_miu_scene_models_ginja_materials_20, cosmic_wall_miu_scene_models_byte_stream_20) },
    { cosmic_wall_miu_scene_models_05_opaque_mesh_sets_fields_6(cosmic_wall_miu_scene_models_ginja_materials_21, cosmic_wall_miu_scene_models_byte_stream_21) },
};

GJS_MODEL cosmic_wall_miu_scene_models_03_model = {
#include "assets/stg43D/cosmic_wall_miu_scene_models_03_model.inc"
    cosmic_wall_miu_scene_models_03_model_fields_0(cosmic_wall_miu_scene_models_05_vertex_arrays, NULL, cosmic_wall_miu_scene_models_05_opaque_mesh_sets, NULL)
};

GJS_OBJECT cosmic_wall_miu_scene_models_object_03 = {
#include "assets/stg43D/cosmic_wall_miu_scene_models_object_03.inc"
    cosmic_wall_miu_scene_models_object_03_fields_0(&cosmic_wall_miu_scene_models_03_model, NULL, NULL)
};

#include "STAGE/stg43_cosmic_wall/scene_debris_api.h"
#include "samt/sonic/c_colli/ccl_info.h"

NJS_TEXLIST *cosmic_wall_miu_scene_models_texture_list_table[5] = {
#include "assets/stg43D/cosmic_wall_miu_scene_models_texture_list_table.inc"
    cosmic_wall_miu_scene_models_texture_list_table_fields_0(&cosmic_wall_miu_scene_models_texture_list_01, &cosmic_wall_miu_scene_models_texture_list_03, &cosmic_wall_miu_scene_models_texture_list_04, &cosmic_wall_miu_scene_models_texture_list_02),
};

RadiusDebrisPiece cosmic_wall_miu_scene_models_radius_debris_piece_values[1] = {
#include "assets/stg43D/cosmic_wall_miu_scene_models_radius_debris_piece_values.inc"
cosmic_wall_miu_scene_models_radius_debris_piece_values_fields_0(&cosmic_wall_miu_scene_models_texture_list_02, &cosmic_wall_miu_scene_models_model_01)
};
CCL_INFO cosmic_wall_miu_scene_models_collision_shapes[1] = {
ASSET_cosmic_wall_miu_scene_models_collision_shapes
};
