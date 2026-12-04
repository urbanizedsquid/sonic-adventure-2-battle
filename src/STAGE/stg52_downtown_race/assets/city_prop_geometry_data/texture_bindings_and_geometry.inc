char short_city_2p_city_prop_geometry_miu128_ce002_name[13] __attribute__((aligned(4))) = "miu128_ce002";

char short_city_2p_city_prop_geometry_miu64_ce042_name[12] __attribute__((aligned(4))) = "miu64_ce042";

char short_city_2p_city_prop_geometry_miu64_ce046_name[12] __attribute__((aligned(4))) = "miu64_ce046";

char short_city_2p_city_prop_geometry_scity_kage32_name[13] __attribute__((aligned(4))) = "scity_kage32";

NJS_TEXNAME short_city_2p_city_prop_geometry_01_texture_names[4] = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_01_texture_names.inc"
    { short_city_2p_city_prop_geometry_01_texture_names_fields_0(short_city_2p_city_prop_geometry_miu128_ce002_name) },
    { short_city_2p_city_prop_geometry_01_texture_names_fields_1(short_city_2p_city_prop_geometry_miu64_ce042_name) },
    { short_city_2p_city_prop_geometry_01_texture_names_fields_2(short_city_2p_city_prop_geometry_miu64_ce046_name) },
    { short_city_2p_city_prop_geometry_01_texture_names_fields_3(short_city_2p_city_prop_geometry_scity_kage32_name) },
};

NJS_TEXLIST short_city_2p_city_prop_geometry_texture_list_01 = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_texture_list_01.inc"
    short_city_2p_city_prop_geometry_texture_list_01_fields_0(short_city_2p_city_prop_geometry_01_texture_names)
};

NJS_POINT3 short_city_2p_city_prop_geometry_points_01[75] = {
ASSET_short_city_2p_city_prop_geometry_points_01
};

Uint32 short_city_2p_city_prop_geometry_unsigned_words_01[75] = {
ASSET_short_city_2p_city_prop_geometry_unsigned_words_01
};

NJS_TEX short_city_2p_city_prop_geometry_texcoords_01[102] = {
ASSET_short_city_2p_city_prop_geometry_texcoords_01
};

GJS_ARRAY short_city_2p_city_prop_geometry_01_vertex_arrays[4] = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_01_vertex_arrays.inc"
    { short_city_2p_city_prop_geometry_01_vertex_arrays_fields_0(short_city_2p_city_prop_geometry_points_01) },
    { short_city_2p_city_prop_geometry_01_vertex_arrays_fields_1(short_city_2p_city_prop_geometry_unsigned_words_01) },
    { short_city_2p_city_prop_geometry_01_vertex_arrays_fields_2(short_city_2p_city_prop_geometry_texcoords_01) },
    { short_city_2p_city_prop_geometry_01_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_city_2p_city_prop_geometry_ginja_materials_01[10] = {
ASSET_short_city_2p_city_prop_geometry_ginja_materials_01
};

GJS_MATERIAL short_city_2p_city_prop_geometry_ginja_materials_02[1] = {
ASSET_short_city_2p_city_prop_geometry_ginja_materials_02
};

GJS_MATERIAL short_city_2p_city_prop_geometry_ginja_materials_03[1] = {
ASSET_short_city_2p_city_prop_geometry_ginja_materials_03
};

Uint8 short_city_2p_city_prop_geometry_byte_stream_01[224] __attribute__((aligned(32))) = {
ASSET_short_city_2p_city_prop_geometry_byte_stream_01
};

Uint8 short_city_2p_city_prop_geometry_byte_stream_02[160] __attribute__((aligned(32))) = {
ASSET_short_city_2p_city_prop_geometry_byte_stream_02
};

Uint8 short_city_2p_city_prop_geometry_byte_stream_03[96] __attribute__((aligned(32))) = {
ASSET_short_city_2p_city_prop_geometry_byte_stream_03
};

GJS_MESHSET short_city_2p_city_prop_geometry_01_opaque_mesh_sets[3] = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_01_opaque_mesh_sets.inc"
    { short_city_2p_city_prop_geometry_01_opaque_mesh_sets_fields_0(short_city_2p_city_prop_geometry_ginja_materials_01, short_city_2p_city_prop_geometry_byte_stream_01) },
    { short_city_2p_city_prop_geometry_01_opaque_mesh_sets_fields_1(short_city_2p_city_prop_geometry_ginja_materials_02, short_city_2p_city_prop_geometry_byte_stream_02) },
    { short_city_2p_city_prop_geometry_01_opaque_mesh_sets_fields_2(short_city_2p_city_prop_geometry_ginja_materials_03, short_city_2p_city_prop_geometry_byte_stream_03) },
};

GJS_MATERIAL short_city_2p_city_prop_geometry_ginja_materials_04[10] = {
ASSET_short_city_2p_city_prop_geometry_ginja_materials_04
};

Uint8 short_city_2p_city_prop_geometry_byte_stream_04[32] __attribute__((aligned(32))) = {
ASSET_short_city_2p_city_prop_geometry_byte_stream_04
};

GJS_MESHSET short_city_2p_city_prop_geometry_01_transparent_mesh_sets[1] = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_01_transparent_mesh_sets.inc"
    { short_city_2p_city_prop_geometry_01_transparent_mesh_sets_fields_0(short_city_2p_city_prop_geometry_ginja_materials_04, short_city_2p_city_prop_geometry_byte_stream_04) },
};

GJS_MODEL short_city_2p_city_prop_geometry_01_model = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_01_model.inc"
    short_city_2p_city_prop_geometry_01_model_fields_0(short_city_2p_city_prop_geometry_01_vertex_arrays, NULL, short_city_2p_city_prop_geometry_01_opaque_mesh_sets, short_city_2p_city_prop_geometry_01_transparent_mesh_sets)
};

GJS_OBJECT short_city_2p_city_prop_geometry_object_01 = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_object_01.inc"
    short_city_2p_city_prop_geometry_object_01_fields_0(&short_city_2p_city_prop_geometry_01_model, NULL, NULL)
};

char short_city_2p_city_prop_geometry_miu64_ce047_name[12] __attribute__((aligned(4))) = "miu64_ce047";

char short_city_2p_city_prop_geometry_scity128_22_name[12] __attribute__((aligned(4))) = "scity128_22";

char short_city_2p_city_prop_geometry_scity64_34_name[11] __attribute__((aligned(4))) = "scity64_34";

NJS_TEXNAME short_city_2p_city_prop_geometry_02_texture_names[3] = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_02_texture_names.inc"
    { short_city_2p_city_prop_geometry_02_texture_names_fields_0(short_city_2p_city_prop_geometry_miu64_ce047_name) },
    { short_city_2p_city_prop_geometry_02_texture_names_fields_1(short_city_2p_city_prop_geometry_scity128_22_name) },
    { short_city_2p_city_prop_geometry_02_texture_names_fields_2(short_city_2p_city_prop_geometry_scity64_34_name) },
};

NJS_TEXLIST short_city_2p_city_prop_geometry_texture_list_02 = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_texture_list_02.inc"
    short_city_2p_city_prop_geometry_texture_list_02_fields_0(short_city_2p_city_prop_geometry_02_texture_names)
};

NJS_POINT3 short_city_2p_city_prop_geometry_points_02[66] = {
ASSET_short_city_2p_city_prop_geometry_points_02
};

Uint32 short_city_2p_city_prop_geometry_unsigned_words_02[66] = {
ASSET_short_city_2p_city_prop_geometry_unsigned_words_02
};

NJS_TEX short_city_2p_city_prop_geometry_texcoords_02[130] = {
ASSET_short_city_2p_city_prop_geometry_texcoords_02
};

GJS_ARRAY short_city_2p_city_prop_geometry_02_vertex_arrays[4] = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_02_vertex_arrays.inc"
    { short_city_2p_city_prop_geometry_02_vertex_arrays_fields_0(short_city_2p_city_prop_geometry_points_02) },
    { short_city_2p_city_prop_geometry_02_vertex_arrays_fields_1(short_city_2p_city_prop_geometry_unsigned_words_02) },
    { short_city_2p_city_prop_geometry_02_vertex_arrays_fields_2(short_city_2p_city_prop_geometry_texcoords_02) },
    { short_city_2p_city_prop_geometry_02_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_city_2p_city_prop_geometry_ginja_materials_05[10] = {
ASSET_short_city_2p_city_prop_geometry_ginja_materials_05
};

GJS_MATERIAL short_city_2p_city_prop_geometry_ginja_materials_06[1] = {
ASSET_short_city_2p_city_prop_geometry_ginja_materials_06
};

GJS_MATERIAL short_city_2p_city_prop_geometry_ginja_materials_07[1] = {
ASSET_short_city_2p_city_prop_geometry_ginja_materials_07
};

Uint8 short_city_2p_city_prop_geometry_byte_stream_05[192] __attribute__((aligned(32))) = {
ASSET_short_city_2p_city_prop_geometry_byte_stream_05
};

Uint8 short_city_2p_city_prop_geometry_byte_stream_06[32] __attribute__((aligned(32))) = {
ASSET_short_city_2p_city_prop_geometry_byte_stream_06
};

Uint8 short_city_2p_city_prop_geometry_byte_stream_07[320] __attribute__((aligned(32))) = {
ASSET_short_city_2p_city_prop_geometry_byte_stream_07
};

GJS_MESHSET short_city_2p_city_prop_geometry_02_opaque_mesh_sets[3] = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_02_opaque_mesh_sets.inc"
    { short_city_2p_city_prop_geometry_02_opaque_mesh_sets_fields_0(short_city_2p_city_prop_geometry_ginja_materials_05, short_city_2p_city_prop_geometry_byte_stream_05) },
    { short_city_2p_city_prop_geometry_02_opaque_mesh_sets_fields_1(short_city_2p_city_prop_geometry_ginja_materials_06, short_city_2p_city_prop_geometry_byte_stream_06) },
    { short_city_2p_city_prop_geometry_02_opaque_mesh_sets_fields_2(short_city_2p_city_prop_geometry_ginja_materials_07, short_city_2p_city_prop_geometry_byte_stream_07) },
};

GJS_MODEL short_city_2p_city_prop_geometry_02_model = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_02_model.inc"
    short_city_2p_city_prop_geometry_02_model_fields_0(short_city_2p_city_prop_geometry_02_vertex_arrays, NULL, short_city_2p_city_prop_geometry_02_opaque_mesh_sets, NULL)
};

GJS_OBJECT short_city_2p_city_prop_geometry_object_02 = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_object_02.inc"
    short_city_2p_city_prop_geometry_object_02_fields_0(&short_city_2p_city_prop_geometry_02_model, NULL, NULL)
};

char short_city_2p_city_prop_geometry_miu64_ce002_name[12] __attribute__((aligned(4))) = "miu64_ce002";

char short_city_2p_city_prop_geometry_miu64_ce036_name[12] __attribute__((aligned(4))) = "miu64_ce036";

NJS_TEXNAME short_city_2p_city_prop_geometry_03_texture_names[4] = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_03_texture_names.inc"
    { short_city_2p_city_prop_geometry_03_texture_names_fields_0(short_city_2p_city_prop_geometry_miu64_ce002_name) },
    { short_city_2p_city_prop_geometry_03_texture_names_fields_1(short_city_2p_city_prop_geometry_miu64_ce036_name) },
    { short_city_2p_city_prop_geometry_03_texture_names_fields_2(short_city_2p_city_prop_geometry_miu64_ce042_name) },
    { short_city_2p_city_prop_geometry_03_texture_names_fields_3(short_city_2p_city_prop_geometry_scity_kage32_name) },
};

NJS_TEXLIST short_city_2p_city_prop_geometry_texture_list_03 = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_texture_list_03.inc"
    short_city_2p_city_prop_geometry_texture_list_03_fields_0(short_city_2p_city_prop_geometry_03_texture_names)
};

NJS_POINT3 short_city_2p_city_prop_geometry_points_03[80] = {
ASSET_short_city_2p_city_prop_geometry_points_03
};

Uint32 short_city_2p_city_prop_geometry_unsigned_words_03[80] = {
ASSET_short_city_2p_city_prop_geometry_unsigned_words_03
};

NJS_TEX short_city_2p_city_prop_geometry_texcoords_03[88] = {
ASSET_short_city_2p_city_prop_geometry_texcoords_03
};

GJS_ARRAY short_city_2p_city_prop_geometry_03_vertex_arrays[4] = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_03_vertex_arrays.inc"
    { short_city_2p_city_prop_geometry_03_vertex_arrays_fields_0(short_city_2p_city_prop_geometry_points_03) },
    { short_city_2p_city_prop_geometry_03_vertex_arrays_fields_1(short_city_2p_city_prop_geometry_unsigned_words_03) },
    { short_city_2p_city_prop_geometry_03_vertex_arrays_fields_2(short_city_2p_city_prop_geometry_texcoords_03) },
    { short_city_2p_city_prop_geometry_03_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_city_2p_city_prop_geometry_ginja_materials_08[10] = {
ASSET_short_city_2p_city_prop_geometry_ginja_materials_08
};

GJS_MATERIAL short_city_2p_city_prop_geometry_ginja_materials_09[1] = {
ASSET_short_city_2p_city_prop_geometry_ginja_materials_09
};

GJS_MATERIAL short_city_2p_city_prop_geometry_ginja_materials_10[1] = {
ASSET_short_city_2p_city_prop_geometry_ginja_materials_10
};

Uint8 short_city_2p_city_prop_geometry_byte_stream_08[224] __attribute__((aligned(32))) = {
ASSET_short_city_2p_city_prop_geometry_byte_stream_08
};

Uint8 short_city_2p_city_prop_geometry_byte_stream_09[160] __attribute__((aligned(32))) = {
ASSET_short_city_2p_city_prop_geometry_byte_stream_09
};

Uint8 short_city_2p_city_prop_geometry_byte_stream_10[32] __attribute__((aligned(32))) = {
ASSET_short_city_2p_city_prop_geometry_byte_stream_10
};

GJS_MESHSET short_city_2p_city_prop_geometry_03_opaque_mesh_sets[3] = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_03_opaque_mesh_sets.inc"
    { short_city_2p_city_prop_geometry_03_opaque_mesh_sets_fields_0(short_city_2p_city_prop_geometry_ginja_materials_08, short_city_2p_city_prop_geometry_byte_stream_08) },
    { short_city_2p_city_prop_geometry_03_opaque_mesh_sets_fields_1(short_city_2p_city_prop_geometry_ginja_materials_09, short_city_2p_city_prop_geometry_byte_stream_09) },
    { short_city_2p_city_prop_geometry_03_opaque_mesh_sets_fields_2(short_city_2p_city_prop_geometry_ginja_materials_10, short_city_2p_city_prop_geometry_byte_stream_10) },
};

GJS_MATERIAL short_city_2p_city_prop_geometry_ginja_materials_11[10] = {
ASSET_short_city_2p_city_prop_geometry_ginja_materials_11
};

Uint8 short_city_2p_city_prop_geometry_byte_stream_11[32] __attribute__((aligned(32))) = {
ASSET_short_city_2p_city_prop_geometry_byte_stream_11
};

GJS_MESHSET short_city_2p_city_prop_geometry_03_transparent_mesh_sets[1] = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_03_transparent_mesh_sets.inc"
    { short_city_2p_city_prop_geometry_03_transparent_mesh_sets_fields_0(short_city_2p_city_prop_geometry_ginja_materials_11, short_city_2p_city_prop_geometry_byte_stream_11) },
};

GJS_MODEL short_city_2p_city_prop_geometry_03_model = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_03_model.inc"
    short_city_2p_city_prop_geometry_03_model_fields_0(short_city_2p_city_prop_geometry_03_vertex_arrays, NULL, short_city_2p_city_prop_geometry_03_opaque_mesh_sets, short_city_2p_city_prop_geometry_03_transparent_mesh_sets)
};

GJS_OBJECT short_city_2p_city_prop_geometry_object_03 = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_object_03.inc"
    short_city_2p_city_prop_geometry_object_03_fields_0(&short_city_2p_city_prop_geometry_03_model, NULL, NULL)
};

NJS_TEXNAME short_city_2p_city_prop_geometry_04_texture_names[4] = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_04_texture_names.inc"
    { short_city_2p_city_prop_geometry_04_texture_names_fields_0(short_city_2p_city_prop_geometry_miu64_ce002_name) },
    { short_city_2p_city_prop_geometry_04_texture_names_fields_1(short_city_2p_city_prop_geometry_miu64_ce036_name) },
    { short_city_2p_city_prop_geometry_04_texture_names_fields_2(short_city_2p_city_prop_geometry_miu64_ce042_name) },
    { short_city_2p_city_prop_geometry_04_texture_names_fields_3(short_city_2p_city_prop_geometry_scity_kage32_name) },
};

NJS_TEXLIST short_city_2p_city_prop_geometry_texture_list_04 = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_texture_list_04.inc"
    short_city_2p_city_prop_geometry_texture_list_04_fields_0(short_city_2p_city_prop_geometry_04_texture_names)
};

NJS_POINT3 short_city_2p_city_prop_geometry_points_04[80] = {
ASSET_short_city_2p_city_prop_geometry_points_04
};

Uint32 short_city_2p_city_prop_geometry_unsigned_words_04[80] = {
ASSET_short_city_2p_city_prop_geometry_unsigned_words_04
};

NJS_TEX short_city_2p_city_prop_geometry_texcoords_04[88] = {
ASSET_short_city_2p_city_prop_geometry_texcoords_04
};

GJS_ARRAY short_city_2p_city_prop_geometry_04_vertex_arrays[4] = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_04_vertex_arrays.inc"
    { short_city_2p_city_prop_geometry_04_vertex_arrays_fields_0(short_city_2p_city_prop_geometry_points_04) },
    { short_city_2p_city_prop_geometry_04_vertex_arrays_fields_1(short_city_2p_city_prop_geometry_unsigned_words_04) },
    { short_city_2p_city_prop_geometry_04_vertex_arrays_fields_2(short_city_2p_city_prop_geometry_texcoords_04) },
    { short_city_2p_city_prop_geometry_04_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_city_2p_city_prop_geometry_ginja_materials_12[10] = {
ASSET_short_city_2p_city_prop_geometry_ginja_materials_12
};

GJS_MATERIAL short_city_2p_city_prop_geometry_ginja_materials_13[1] = {
ASSET_short_city_2p_city_prop_geometry_ginja_materials_13
};

GJS_MATERIAL short_city_2p_city_prop_geometry_ginja_materials_14[1] = {
ASSET_short_city_2p_city_prop_geometry_ginja_materials_14
};

Uint8 short_city_2p_city_prop_geometry_byte_stream_12[224] __attribute__((aligned(32))) = {
ASSET_short_city_2p_city_prop_geometry_byte_stream_12
};

Uint8 short_city_2p_city_prop_geometry_byte_stream_13[160] __attribute__((aligned(32))) = {
ASSET_short_city_2p_city_prop_geometry_byte_stream_13
};

Uint8 short_city_2p_city_prop_geometry_byte_stream_14[32] __attribute__((aligned(32))) = {
ASSET_short_city_2p_city_prop_geometry_byte_stream_14
};

GJS_MESHSET short_city_2p_city_prop_geometry_04_opaque_mesh_sets[3] = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_04_opaque_mesh_sets.inc"
    { short_city_2p_city_prop_geometry_04_opaque_mesh_sets_fields_0(short_city_2p_city_prop_geometry_ginja_materials_12, short_city_2p_city_prop_geometry_byte_stream_12) },
    { short_city_2p_city_prop_geometry_04_opaque_mesh_sets_fields_1(short_city_2p_city_prop_geometry_ginja_materials_13, short_city_2p_city_prop_geometry_byte_stream_13) },
    { short_city_2p_city_prop_geometry_04_opaque_mesh_sets_fields_2(short_city_2p_city_prop_geometry_ginja_materials_14, short_city_2p_city_prop_geometry_byte_stream_14) },
};

GJS_MATERIAL short_city_2p_city_prop_geometry_ginja_materials_15[10] = {
ASSET_short_city_2p_city_prop_geometry_ginja_materials_15
};

Uint8 short_city_2p_city_prop_geometry_byte_stream_15[32] __attribute__((aligned(32))) = {
ASSET_short_city_2p_city_prop_geometry_byte_stream_15
};

GJS_MESHSET short_city_2p_city_prop_geometry_04_transparent_mesh_sets[1] = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_04_transparent_mesh_sets.inc"
    { short_city_2p_city_prop_geometry_04_transparent_mesh_sets_fields_0(short_city_2p_city_prop_geometry_ginja_materials_15, short_city_2p_city_prop_geometry_byte_stream_15) },
};

GJS_MODEL short_city_2p_city_prop_geometry_04_model = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_04_model.inc"
    short_city_2p_city_prop_geometry_04_model_fields_0(short_city_2p_city_prop_geometry_04_vertex_arrays, NULL, short_city_2p_city_prop_geometry_04_opaque_mesh_sets, short_city_2p_city_prop_geometry_04_transparent_mesh_sets)
};

GJS_OBJECT short_city_2p_city_prop_geometry_object_04 = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_object_04.inc"
    short_city_2p_city_prop_geometry_object_04_fields_0(&short_city_2p_city_prop_geometry_04_model, NULL, NULL)
};

char short_city_2p_city_prop_geometry_miu64_ce050_name[12] __attribute__((aligned(4))) = "miu64_ce050";

NJS_TEXNAME short_city_2p_city_prop_geometry_05_texture_names[1] = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_05_texture_names.inc"
    { short_city_2p_city_prop_geometry_05_texture_names_fields_0(short_city_2p_city_prop_geometry_miu64_ce050_name) },
};

NJS_TEXLIST short_city_2p_city_prop_geometry_texture_list_05 = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_texture_list_05.inc"
    short_city_2p_city_prop_geometry_texture_list_05_fields_0(short_city_2p_city_prop_geometry_05_texture_names)
};

NJS_POINT3 short_city_2p_city_prop_geometry_points_05[42] = {
ASSET_short_city_2p_city_prop_geometry_points_05
};

Uint32 short_city_2p_city_prop_geometry_unsigned_words_05[42] = {
ASSET_short_city_2p_city_prop_geometry_unsigned_words_05
};

NJS_TEX short_city_2p_city_prop_geometry_texcoords_05[103] = {
ASSET_short_city_2p_city_prop_geometry_texcoords_05
};

GJS_ARRAY short_city_2p_city_prop_geometry_05_vertex_arrays[4] = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_05_vertex_arrays.inc"
    { short_city_2p_city_prop_geometry_05_vertex_arrays_fields_0(short_city_2p_city_prop_geometry_points_05) },
    { short_city_2p_city_prop_geometry_05_vertex_arrays_fields_1(short_city_2p_city_prop_geometry_unsigned_words_05) },
    { short_city_2p_city_prop_geometry_05_vertex_arrays_fields_2(short_city_2p_city_prop_geometry_texcoords_05) },
    { short_city_2p_city_prop_geometry_05_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_city_2p_city_prop_geometry_ginja_materials_16[10] = {
ASSET_short_city_2p_city_prop_geometry_ginja_materials_16
};

Uint8 short_city_2p_city_prop_geometry_byte_stream_16[448] __attribute__((aligned(32))) = {
ASSET_short_city_2p_city_prop_geometry_byte_stream_16
};

GJS_MESHSET short_city_2p_city_prop_geometry_05_opaque_mesh_sets[1] = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_05_opaque_mesh_sets.inc"
    { short_city_2p_city_prop_geometry_05_opaque_mesh_sets_fields_0(short_city_2p_city_prop_geometry_ginja_materials_16, short_city_2p_city_prop_geometry_byte_stream_16) },
};

GJS_MODEL short_city_2p_city_prop_geometry_05_model = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_05_model.inc"
    short_city_2p_city_prop_geometry_05_model_fields_0(short_city_2p_city_prop_geometry_05_vertex_arrays, NULL, short_city_2p_city_prop_geometry_05_opaque_mesh_sets, NULL)
};

GJS_OBJECT short_city_2p_city_prop_geometry_object_05 = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_object_05.inc"
    short_city_2p_city_prop_geometry_object_05_fields_0(&short_city_2p_city_prop_geometry_05_model, NULL, NULL)
};

char short_city_2p_city_prop_geometry_miu128_ce006_name[13] __attribute__((aligned(4))) = "miu128_ce006";

NJS_TEXNAME short_city_2p_city_prop_geometry_06_texture_names[1] = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_06_texture_names.inc"
    { short_city_2p_city_prop_geometry_06_texture_names_fields_0(short_city_2p_city_prop_geometry_miu128_ce006_name) },
};

NJS_TEXLIST short_city_2p_city_prop_geometry_texture_list_06 = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_texture_list_06.inc"
    short_city_2p_city_prop_geometry_texture_list_06_fields_0(short_city_2p_city_prop_geometry_06_texture_names)
};

NJS_POINT3 short_city_2p_city_prop_geometry_points_06[82] = {
ASSET_short_city_2p_city_prop_geometry_points_06
};

Uint32 short_city_2p_city_prop_geometry_unsigned_words_06[82] = {
ASSET_short_city_2p_city_prop_geometry_unsigned_words_06
};

NJS_TEX short_city_2p_city_prop_geometry_texcoords_06[92] = {
ASSET_short_city_2p_city_prop_geometry_texcoords_06
};

GJS_ARRAY short_city_2p_city_prop_geometry_06_vertex_arrays[4] = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_06_vertex_arrays.inc"
    { short_city_2p_city_prop_geometry_06_vertex_arrays_fields_0(short_city_2p_city_prop_geometry_points_06) },
    { short_city_2p_city_prop_geometry_06_vertex_arrays_fields_1(short_city_2p_city_prop_geometry_unsigned_words_06) },
    { short_city_2p_city_prop_geometry_06_vertex_arrays_fields_2(short_city_2p_city_prop_geometry_texcoords_06) },
    { short_city_2p_city_prop_geometry_06_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_city_2p_city_prop_geometry_ginja_materials_17[10] = {
ASSET_short_city_2p_city_prop_geometry_ginja_materials_17
};

Uint8 short_city_2p_city_prop_geometry_byte_stream_17[416] __attribute__((aligned(32))) = {
ASSET_short_city_2p_city_prop_geometry_byte_stream_17
};

GJS_MESHSET short_city_2p_city_prop_geometry_06_opaque_mesh_sets[1] = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_06_opaque_mesh_sets.inc"
    { short_city_2p_city_prop_geometry_06_opaque_mesh_sets_fields_0(short_city_2p_city_prop_geometry_ginja_materials_17, short_city_2p_city_prop_geometry_byte_stream_17) },
};

GJS_MODEL short_city_2p_city_prop_geometry_06_model = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_06_model.inc"
    short_city_2p_city_prop_geometry_06_model_fields_0(short_city_2p_city_prop_geometry_06_vertex_arrays, NULL, short_city_2p_city_prop_geometry_06_opaque_mesh_sets, NULL)
};

GJS_OBJECT short_city_2p_city_prop_geometry_object_06 = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_object_06.inc"
    short_city_2p_city_prop_geometry_object_06_fields_0(&short_city_2p_city_prop_geometry_06_model, NULL, NULL)
};

char short_city_2p_city_prop_geometry_miu128_ce007_name[13] __attribute__((aligned(4))) = "miu128_ce007";

NJS_TEXNAME short_city_2p_city_prop_geometry_07_texture_names[2] = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_07_texture_names.inc"
    { short_city_2p_city_prop_geometry_07_texture_names_fields_0(short_city_2p_city_prop_geometry_miu128_ce007_name) },
    { short_city_2p_city_prop_geometry_07_texture_names_fields_1(short_city_2p_city_prop_geometry_scity_kage32_name) },
};

NJS_TEXLIST short_city_2p_city_prop_geometry_texture_list_07 = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_texture_list_07.inc"
    short_city_2p_city_prop_geometry_texture_list_07_fields_0(short_city_2p_city_prop_geometry_07_texture_names)
};

NJS_POINT3 short_city_2p_city_prop_geometry_points_07[100] = {
ASSET_short_city_2p_city_prop_geometry_points_07
};

Uint32 short_city_2p_city_prop_geometry_unsigned_words_07[100] = {
ASSET_short_city_2p_city_prop_geometry_unsigned_words_07
};

NJS_TEX short_city_2p_city_prop_geometry_texcoords_07[108] = {
ASSET_short_city_2p_city_prop_geometry_texcoords_07
};

GJS_ARRAY short_city_2p_city_prop_geometry_07_vertex_arrays[4] = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_07_vertex_arrays.inc"
    { short_city_2p_city_prop_geometry_07_vertex_arrays_fields_0(short_city_2p_city_prop_geometry_points_07) },
    { short_city_2p_city_prop_geometry_07_vertex_arrays_fields_1(short_city_2p_city_prop_geometry_unsigned_words_07) },
    { short_city_2p_city_prop_geometry_07_vertex_arrays_fields_2(short_city_2p_city_prop_geometry_texcoords_07) },
    { short_city_2p_city_prop_geometry_07_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_city_2p_city_prop_geometry_ginja_materials_18[10] = {
ASSET_short_city_2p_city_prop_geometry_ginja_materials_18
};

Uint8 short_city_2p_city_prop_geometry_byte_stream_18[480] __attribute__((aligned(32))) = {
ASSET_short_city_2p_city_prop_geometry_byte_stream_18
};

GJS_MESHSET short_city_2p_city_prop_geometry_07_opaque_mesh_sets[1] = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_07_opaque_mesh_sets.inc"
    { short_city_2p_city_prop_geometry_07_opaque_mesh_sets_fields_0(short_city_2p_city_prop_geometry_ginja_materials_18, short_city_2p_city_prop_geometry_byte_stream_18) },
};

GJS_MATERIAL short_city_2p_city_prop_geometry_ginja_materials_19[10] = {
ASSET_short_city_2p_city_prop_geometry_ginja_materials_19
};

Uint8 short_city_2p_city_prop_geometry_byte_stream_19[32] __attribute__((aligned(32))) = {
ASSET_short_city_2p_city_prop_geometry_byte_stream_19
};

GJS_MESHSET short_city_2p_city_prop_geometry_07_transparent_mesh_sets[1] = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_07_transparent_mesh_sets.inc"
    { short_city_2p_city_prop_geometry_07_transparent_mesh_sets_fields_0(short_city_2p_city_prop_geometry_ginja_materials_19, short_city_2p_city_prop_geometry_byte_stream_19) },
};

GJS_MODEL short_city_2p_city_prop_geometry_07_model = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_07_model.inc"
    short_city_2p_city_prop_geometry_07_model_fields_0(short_city_2p_city_prop_geometry_07_vertex_arrays, NULL, short_city_2p_city_prop_geometry_07_opaque_mesh_sets, short_city_2p_city_prop_geometry_07_transparent_mesh_sets)
};

GJS_OBJECT short_city_2p_city_prop_geometry_object_07 = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_object_07.inc"
    short_city_2p_city_prop_geometry_object_07_fields_0(&short_city_2p_city_prop_geometry_07_model, NULL, NULL)
};

char short_city_2p_city_prop_geometry_miu128_ce001_name[13] __attribute__((aligned(4))) = "miu128_ce001";

char short_city_2p_city_prop_geometry_miu128_ce012_name[13] __attribute__((aligned(4))) = "miu128_ce012";

NJS_TEXNAME short_city_2p_city_prop_geometry_08_texture_names[2] = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_08_texture_names.inc"
    { short_city_2p_city_prop_geometry_08_texture_names_fields_0(short_city_2p_city_prop_geometry_miu128_ce001_name) },
    { short_city_2p_city_prop_geometry_08_texture_names_fields_1(short_city_2p_city_prop_geometry_miu128_ce012_name) },
};

NJS_TEXLIST short_city_2p_city_prop_geometry_texture_list_08 = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_texture_list_08.inc"
    short_city_2p_city_prop_geometry_texture_list_08_fields_0(short_city_2p_city_prop_geometry_08_texture_names)
};

NJS_POINT3 short_city_2p_city_prop_geometry_points_08[40] = {
ASSET_short_city_2p_city_prop_geometry_points_08
};

Uint32 short_city_2p_city_prop_geometry_unsigned_words_08[40] = {
ASSET_short_city_2p_city_prop_geometry_unsigned_words_08
};

NJS_TEX short_city_2p_city_prop_geometry_texcoords_08[54] = {
ASSET_short_city_2p_city_prop_geometry_texcoords_08
};

GJS_ARRAY short_city_2p_city_prop_geometry_08_vertex_arrays[4] = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_08_vertex_arrays.inc"
    { short_city_2p_city_prop_geometry_08_vertex_arrays_fields_0(short_city_2p_city_prop_geometry_points_08) },
    { short_city_2p_city_prop_geometry_08_vertex_arrays_fields_1(short_city_2p_city_prop_geometry_unsigned_words_08) },
    { short_city_2p_city_prop_geometry_08_vertex_arrays_fields_2(short_city_2p_city_prop_geometry_texcoords_08) },
    { short_city_2p_city_prop_geometry_08_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_city_2p_city_prop_geometry_ginja_materials_20[10] = {
ASSET_short_city_2p_city_prop_geometry_ginja_materials_20
};

GJS_MATERIAL short_city_2p_city_prop_geometry_ginja_materials_21[1] = {
ASSET_short_city_2p_city_prop_geometry_ginja_materials_21
};

Uint8 short_city_2p_city_prop_geometry_byte_stream_20[192] __attribute__((aligned(32))) = {
ASSET_short_city_2p_city_prop_geometry_byte_stream_20
};

Uint8 short_city_2p_city_prop_geometry_byte_stream_21[32] __attribute__((aligned(32))) = {
ASSET_short_city_2p_city_prop_geometry_byte_stream_21
};

GJS_MESHSET short_city_2p_city_prop_geometry_08_transparent_mesh_sets[2] = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_08_transparent_mesh_sets.inc"
    { short_city_2p_city_prop_geometry_08_transparent_mesh_sets_fields_0(short_city_2p_city_prop_geometry_ginja_materials_20, short_city_2p_city_prop_geometry_byte_stream_20) },
    { short_city_2p_city_prop_geometry_08_transparent_mesh_sets_fields_1(short_city_2p_city_prop_geometry_ginja_materials_21, short_city_2p_city_prop_geometry_byte_stream_21) },
};

GJS_MODEL short_city_2p_city_prop_geometry_08_model = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_08_model.inc"
    short_city_2p_city_prop_geometry_08_model_fields_0(short_city_2p_city_prop_geometry_08_vertex_arrays, NULL, NULL, short_city_2p_city_prop_geometry_08_transparent_mesh_sets)
};

GJS_OBJECT short_city_2p_city_prop_geometry_object_08 = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_object_08.inc"
    short_city_2p_city_prop_geometry_object_08_fields_0(&short_city_2p_city_prop_geometry_08_model, NULL, NULL)
};

NJS_TEXNAME short_city_2p_city_prop_geometry_09_texture_names[2] = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_09_texture_names.inc"
    { short_city_2p_city_prop_geometry_09_texture_names_fields_0(short_city_2p_city_prop_geometry_miu128_ce001_name) },
    { short_city_2p_city_prop_geometry_09_texture_names_fields_1(short_city_2p_city_prop_geometry_miu128_ce012_name) },
};

NJS_TEXLIST short_city_2p_city_prop_geometry_texture_list_09 = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_texture_list_09.inc"
    short_city_2p_city_prop_geometry_texture_list_09_fields_0(short_city_2p_city_prop_geometry_09_texture_names)
};

NJS_POINT3 short_city_2p_city_prop_geometry_points_09[46] = {
ASSET_short_city_2p_city_prop_geometry_points_09
};

Uint32 short_city_2p_city_prop_geometry_unsigned_words_09[46] = {
ASSET_short_city_2p_city_prop_geometry_unsigned_words_09
};

NJS_TEX short_city_2p_city_prop_geometry_texcoords_09[72] = {
ASSET_short_city_2p_city_prop_geometry_texcoords_09
};

GJS_ARRAY short_city_2p_city_prop_geometry_09_vertex_arrays[4] = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_09_vertex_arrays.inc"
    { short_city_2p_city_prop_geometry_09_vertex_arrays_fields_0(short_city_2p_city_prop_geometry_points_09) },
    { short_city_2p_city_prop_geometry_09_vertex_arrays_fields_1(short_city_2p_city_prop_geometry_unsigned_words_09) },
    { short_city_2p_city_prop_geometry_09_vertex_arrays_fields_2(short_city_2p_city_prop_geometry_texcoords_09) },
    { short_city_2p_city_prop_geometry_09_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_city_2p_city_prop_geometry_ginja_materials_22[10] = {
ASSET_short_city_2p_city_prop_geometry_ginja_materials_22
};

GJS_MATERIAL short_city_2p_city_prop_geometry_ginja_materials_23[1] = {
ASSET_short_city_2p_city_prop_geometry_ginja_materials_23
};

Uint8 short_city_2p_city_prop_geometry_byte_stream_22[224] __attribute__((aligned(32))) = {
ASSET_short_city_2p_city_prop_geometry_byte_stream_22
};

Uint8 short_city_2p_city_prop_geometry_byte_stream_23[96] __attribute__((aligned(32))) = {
ASSET_short_city_2p_city_prop_geometry_byte_stream_23
};

GJS_MESHSET short_city_2p_city_prop_geometry_09_transparent_mesh_sets[2] = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_09_transparent_mesh_sets.inc"
    { short_city_2p_city_prop_geometry_09_transparent_mesh_sets_fields_0(short_city_2p_city_prop_geometry_ginja_materials_22, short_city_2p_city_prop_geometry_byte_stream_22) },
    { short_city_2p_city_prop_geometry_09_transparent_mesh_sets_fields_1(short_city_2p_city_prop_geometry_ginja_materials_23, short_city_2p_city_prop_geometry_byte_stream_23) },
};

GJS_MODEL short_city_2p_city_prop_geometry_09_model = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_09_model.inc"
    short_city_2p_city_prop_geometry_09_model_fields_0(short_city_2p_city_prop_geometry_09_vertex_arrays, NULL, NULL, short_city_2p_city_prop_geometry_09_transparent_mesh_sets)
};

GJS_OBJECT short_city_2p_city_prop_geometry_object_09 = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_object_09.inc"
    short_city_2p_city_prop_geometry_object_09_fields_0(&short_city_2p_city_prop_geometry_09_model, NULL, NULL)
};

NJS_TEXNAME short_city_2p_city_prop_geometry_10_texture_names[2] = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_10_texture_names.inc"
    { short_city_2p_city_prop_geometry_10_texture_names_fields_0(short_city_2p_city_prop_geometry_miu128_ce001_name) },
    { short_city_2p_city_prop_geometry_10_texture_names_fields_1(short_city_2p_city_prop_geometry_miu128_ce012_name) },
};

NJS_TEXLIST short_city_2p_city_prop_geometry_texture_list_10 = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_texture_list_10.inc"
    short_city_2p_city_prop_geometry_texture_list_10_fields_0(short_city_2p_city_prop_geometry_10_texture_names)
};

NJS_POINT3 short_city_2p_city_prop_geometry_points_10[40] = {
ASSET_short_city_2p_city_prop_geometry_points_10
};

Uint32 short_city_2p_city_prop_geometry_unsigned_words_10[40] = {
ASSET_short_city_2p_city_prop_geometry_unsigned_words_10
};

NJS_TEX short_city_2p_city_prop_geometry_texcoords_10[58] = {
ASSET_short_city_2p_city_prop_geometry_texcoords_10
};

GJS_ARRAY short_city_2p_city_prop_geometry_10_vertex_arrays[4] = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_10_vertex_arrays.inc"
    { short_city_2p_city_prop_geometry_10_vertex_arrays_fields_0(short_city_2p_city_prop_geometry_points_10) },
    { short_city_2p_city_prop_geometry_10_vertex_arrays_fields_1(short_city_2p_city_prop_geometry_unsigned_words_10) },
    { short_city_2p_city_prop_geometry_10_vertex_arrays_fields_2(short_city_2p_city_prop_geometry_texcoords_10) },
    { short_city_2p_city_prop_geometry_10_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_city_2p_city_prop_geometry_ginja_materials_24[10] = {
ASSET_short_city_2p_city_prop_geometry_ginja_materials_24
};

GJS_MATERIAL short_city_2p_city_prop_geometry_ginja_materials_25[1] = {
ASSET_short_city_2p_city_prop_geometry_ginja_materials_25
};

Uint8 short_city_2p_city_prop_geometry_byte_stream_24[192] __attribute__((aligned(32))) = {
ASSET_short_city_2p_city_prop_geometry_byte_stream_24
};

Uint8 short_city_2p_city_prop_geometry_byte_stream_25[32] __attribute__((aligned(32))) = {
ASSET_short_city_2p_city_prop_geometry_byte_stream_25
};

GJS_MESHSET short_city_2p_city_prop_geometry_10_transparent_mesh_sets[2] = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_10_transparent_mesh_sets.inc"
    { short_city_2p_city_prop_geometry_10_transparent_mesh_sets_fields_0(short_city_2p_city_prop_geometry_ginja_materials_24, short_city_2p_city_prop_geometry_byte_stream_24) },
    { short_city_2p_city_prop_geometry_10_transparent_mesh_sets_fields_1(short_city_2p_city_prop_geometry_ginja_materials_25, short_city_2p_city_prop_geometry_byte_stream_25) },
};

GJS_MODEL short_city_2p_city_prop_geometry_10_model = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_10_model.inc"
    short_city_2p_city_prop_geometry_10_model_fields_0(short_city_2p_city_prop_geometry_10_vertex_arrays, NULL, NULL, short_city_2p_city_prop_geometry_10_transparent_mesh_sets)
};

GJS_OBJECT short_city_2p_city_prop_geometry_object_10 = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_object_10.inc"
    short_city_2p_city_prop_geometry_object_10_fields_0(&short_city_2p_city_prop_geometry_10_model, NULL, NULL)
};

char short_city_2p_city_prop_geometry_nights1_name[8] __attribute__((aligned(4))) = "nights1";

NJS_TEXNAME short_city_2p_city_prop_geometry_11_texture_names[1] = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_11_texture_names.inc"
    { short_city_2p_city_prop_geometry_11_texture_names_fields_0(short_city_2p_city_prop_geometry_nights1_name) },
};

NJS_TEXLIST short_city_2p_city_prop_geometry_texture_list_11 = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_texture_list_11.inc"
    short_city_2p_city_prop_geometry_texture_list_11_fields_0(short_city_2p_city_prop_geometry_11_texture_names)
};

NJS_POINT3 short_city_2p_city_prop_geometry_points_11[4] = {
ASSET_short_city_2p_city_prop_geometry_points_11
};

Uint32 short_city_2p_city_prop_geometry_unsigned_words_11[4] = {
ASSET_short_city_2p_city_prop_geometry_unsigned_words_11
};

NJS_TEX short_city_2p_city_prop_geometry_texcoords_11[4] = {
ASSET_short_city_2p_city_prop_geometry_texcoords_11
};

GJS_ARRAY short_city_2p_city_prop_geometry_11_vertex_arrays[4] = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_11_vertex_arrays.inc"
    { short_city_2p_city_prop_geometry_11_vertex_arrays_fields_0(short_city_2p_city_prop_geometry_points_11) },
    { short_city_2p_city_prop_geometry_11_vertex_arrays_fields_1(short_city_2p_city_prop_geometry_unsigned_words_11) },
    { short_city_2p_city_prop_geometry_11_vertex_arrays_fields_2(short_city_2p_city_prop_geometry_texcoords_11) },
    { short_city_2p_city_prop_geometry_11_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_city_2p_city_prop_geometry_ginja_materials_26[10] = {
ASSET_short_city_2p_city_prop_geometry_ginja_materials_26
};

Uint8 short_city_2p_city_prop_geometry_byte_stream_26[32] __attribute__((aligned(32))) = {
ASSET_short_city_2p_city_prop_geometry_byte_stream_26
};

GJS_MESHSET short_city_2p_city_prop_geometry_11_opaque_mesh_sets[1] = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_11_opaque_mesh_sets.inc"
    { short_city_2p_city_prop_geometry_11_opaque_mesh_sets_fields_0(short_city_2p_city_prop_geometry_ginja_materials_26, short_city_2p_city_prop_geometry_byte_stream_26) },
};

GJS_MODEL short_city_2p_city_prop_geometry_11_model = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_11_model.inc"
    short_city_2p_city_prop_geometry_11_model_fields_0(short_city_2p_city_prop_geometry_11_vertex_arrays, NULL, short_city_2p_city_prop_geometry_11_opaque_mesh_sets, NULL)
};

GJS_OBJECT short_city_2p_city_prop_geometry_object_11 = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_object_11.inc"
    short_city_2p_city_prop_geometry_object_11_fields_0(&short_city_2p_city_prop_geometry_11_model, NULL, NULL)
};

char short_city_2p_city_prop_geometry_justice_name[8] __attribute__((aligned(4))) = "justice";

NJS_TEXNAME short_city_2p_city_prop_geometry_12_texture_names[1] = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_12_texture_names.inc"
    { short_city_2p_city_prop_geometry_12_texture_names_fields_0(short_city_2p_city_prop_geometry_justice_name) },
};

NJS_TEXLIST short_city_2p_city_prop_geometry_texture_list_12 = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_texture_list_12.inc"
    short_city_2p_city_prop_geometry_texture_list_12_fields_0(short_city_2p_city_prop_geometry_12_texture_names)
};

NJS_POINT3 short_city_2p_city_prop_geometry_points_12[24] = {
ASSET_short_city_2p_city_prop_geometry_points_12
};

Uint32 short_city_2p_city_prop_geometry_unsigned_words_12[24] = {
ASSET_short_city_2p_city_prop_geometry_unsigned_words_12
};

NJS_TEX short_city_2p_city_prop_geometry_texcoords_12[24] = {
ASSET_short_city_2p_city_prop_geometry_texcoords_12
};

GJS_ARRAY short_city_2p_city_prop_geometry_12_vertex_arrays[4] = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_12_vertex_arrays.inc"
    { short_city_2p_city_prop_geometry_12_vertex_arrays_fields_0(short_city_2p_city_prop_geometry_points_12) },
    { short_city_2p_city_prop_geometry_12_vertex_arrays_fields_1(short_city_2p_city_prop_geometry_unsigned_words_12) },
    { short_city_2p_city_prop_geometry_12_vertex_arrays_fields_2(short_city_2p_city_prop_geometry_texcoords_12) },
    { short_city_2p_city_prop_geometry_12_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_city_2p_city_prop_geometry_ginja_materials_27[10] = {
ASSET_short_city_2p_city_prop_geometry_ginja_materials_27
};

Uint8 short_city_2p_city_prop_geometry_byte_stream_27[128] __attribute__((aligned(32))) = {
ASSET_short_city_2p_city_prop_geometry_byte_stream_27
};

GJS_MESHSET short_city_2p_city_prop_geometry_12_opaque_mesh_sets[1] = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_12_opaque_mesh_sets.inc"
    { short_city_2p_city_prop_geometry_12_opaque_mesh_sets_fields_0(short_city_2p_city_prop_geometry_ginja_materials_27, short_city_2p_city_prop_geometry_byte_stream_27) },
};

GJS_MODEL short_city_2p_city_prop_geometry_12_model = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_12_model.inc"
    short_city_2p_city_prop_geometry_12_model_fields_0(short_city_2p_city_prop_geometry_12_vertex_arrays, NULL, short_city_2p_city_prop_geometry_12_opaque_mesh_sets, NULL)
};

GJS_OBJECT short_city_2p_city_prop_geometry_object_12 = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_object_12.inc"
    short_city_2p_city_prop_geometry_object_12_fields_0(&short_city_2p_city_prop_geometry_12_model, NULL, NULL)
};

NJS_TEXNAME short_city_2p_city_prop_geometry_13_texture_names[1] = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_13_texture_names.inc"
    { short_city_2p_city_prop_geometry_13_texture_names_fields_0(short_city_2p_city_prop_geometry_nights1_name) },
};

NJS_TEXLIST short_city_2p_city_prop_geometry_texture_list_13 = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_texture_list_13.inc"
    short_city_2p_city_prop_geometry_texture_list_13_fields_0(short_city_2p_city_prop_geometry_13_texture_names)
};

NJS_POINT3 short_city_2p_city_prop_geometry_points_13[4] = {
ASSET_short_city_2p_city_prop_geometry_points_13
};

Uint32 short_city_2p_city_prop_geometry_unsigned_words_13[4] = {
ASSET_short_city_2p_city_prop_geometry_unsigned_words_13
};

NJS_TEX short_city_2p_city_prop_geometry_texcoords_13[4] = {
ASSET_short_city_2p_city_prop_geometry_texcoords_13
};

GJS_ARRAY short_city_2p_city_prop_geometry_13_vertex_arrays[4] = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_13_vertex_arrays.inc"
    { short_city_2p_city_prop_geometry_13_vertex_arrays_fields_0(short_city_2p_city_prop_geometry_points_13) },
    { short_city_2p_city_prop_geometry_13_vertex_arrays_fields_1(short_city_2p_city_prop_geometry_unsigned_words_13) },
    { short_city_2p_city_prop_geometry_13_vertex_arrays_fields_2(short_city_2p_city_prop_geometry_texcoords_13) },
    { short_city_2p_city_prop_geometry_13_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_city_2p_city_prop_geometry_ginja_materials_28[10] = {
ASSET_short_city_2p_city_prop_geometry_ginja_materials_28
};

Uint8 short_city_2p_city_prop_geometry_byte_stream_28[32] __attribute__((aligned(32))) = {
ASSET_short_city_2p_city_prop_geometry_byte_stream_28
};

GJS_MESHSET short_city_2p_city_prop_geometry_13_opaque_mesh_sets[1] = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_13_opaque_mesh_sets.inc"
    { short_city_2p_city_prop_geometry_13_opaque_mesh_sets_fields_0(short_city_2p_city_prop_geometry_ginja_materials_28, short_city_2p_city_prop_geometry_byte_stream_28) },
};

GJS_MODEL short_city_2p_city_prop_geometry_13_model = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_13_model.inc"
    short_city_2p_city_prop_geometry_13_model_fields_0(short_city_2p_city_prop_geometry_13_vertex_arrays, NULL, short_city_2p_city_prop_geometry_13_opaque_mesh_sets, NULL)
};

GJS_OBJECT short_city_2p_city_prop_geometry_object_13 = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_object_13.inc"
    short_city_2p_city_prop_geometry_object_13_fields_0(&short_city_2p_city_prop_geometry_13_model, NULL, NULL)
};

NJS_TEXNAME short_city_2p_city_prop_geometry_14_texture_names[1] = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_14_texture_names.inc"
    { short_city_2p_city_prop_geometry_14_texture_names_fields_0(short_city_2p_city_prop_geometry_justice_name) },
};

NJS_TEXLIST short_city_2p_city_prop_geometry_texture_list_14 = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_texture_list_14.inc"
    short_city_2p_city_prop_geometry_texture_list_14_fields_0(short_city_2p_city_prop_geometry_14_texture_names)
};

NJS_POINT3 short_city_2p_city_prop_geometry_points_14[24] = {
ASSET_short_city_2p_city_prop_geometry_points_14
};

Uint32 short_city_2p_city_prop_geometry_unsigned_words_14[24] = {
ASSET_short_city_2p_city_prop_geometry_unsigned_words_14
};

NJS_TEX short_city_2p_city_prop_geometry_texcoords_14[24] = {
ASSET_short_city_2p_city_prop_geometry_texcoords_14
};

GJS_ARRAY short_city_2p_city_prop_geometry_14_vertex_arrays[4] = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_14_vertex_arrays.inc"
    { short_city_2p_city_prop_geometry_14_vertex_arrays_fields_0(short_city_2p_city_prop_geometry_points_14) },
    { short_city_2p_city_prop_geometry_14_vertex_arrays_fields_1(short_city_2p_city_prop_geometry_unsigned_words_14) },
    { short_city_2p_city_prop_geometry_14_vertex_arrays_fields_2(short_city_2p_city_prop_geometry_texcoords_14) },
    { short_city_2p_city_prop_geometry_14_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_city_2p_city_prop_geometry_ginja_materials_29[10] = {
ASSET_short_city_2p_city_prop_geometry_ginja_materials_29
};

Uint8 short_city_2p_city_prop_geometry_byte_stream_29[128] __attribute__((aligned(32))) = {
ASSET_short_city_2p_city_prop_geometry_byte_stream_29
};

GJS_MESHSET short_city_2p_city_prop_geometry_14_opaque_mesh_sets[1] = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_14_opaque_mesh_sets.inc"
    { short_city_2p_city_prop_geometry_14_opaque_mesh_sets_fields_0(short_city_2p_city_prop_geometry_ginja_materials_29, short_city_2p_city_prop_geometry_byte_stream_29) },
};

GJS_MODEL short_city_2p_city_prop_geometry_14_model = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_14_model.inc"
    short_city_2p_city_prop_geometry_14_model_fields_0(short_city_2p_city_prop_geometry_14_vertex_arrays, NULL, short_city_2p_city_prop_geometry_14_opaque_mesh_sets, NULL)
};

GJS_OBJECT short_city_2p_city_prop_geometry_object_14 = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_object_14.inc"
    short_city_2p_city_prop_geometry_object_14_fields_0(&short_city_2p_city_prop_geometry_14_model, NULL, NULL)
};

NJS_TEXNAME short_city_2p_city_prop_geometry_15_texture_names[1] = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_15_texture_names.inc"
    { short_city_2p_city_prop_geometry_15_texture_names_fields_0(short_city_2p_city_prop_geometry_nights1_name) },
};

NJS_TEXLIST short_city_2p_city_prop_geometry_texture_list_15 = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_texture_list_15.inc"
    short_city_2p_city_prop_geometry_texture_list_15_fields_0(short_city_2p_city_prop_geometry_15_texture_names)
};

NJS_POINT3 short_city_2p_city_prop_geometry_points_15[4] = {
ASSET_short_city_2p_city_prop_geometry_points_15
};

Uint32 short_city_2p_city_prop_geometry_unsigned_words_15[4] = {
ASSET_short_city_2p_city_prop_geometry_unsigned_words_15
};

NJS_TEX short_city_2p_city_prop_geometry_texcoords_15[4] = {
ASSET_short_city_2p_city_prop_geometry_texcoords_15
};

GJS_ARRAY short_city_2p_city_prop_geometry_15_vertex_arrays[4] = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_15_vertex_arrays.inc"
    { short_city_2p_city_prop_geometry_15_vertex_arrays_fields_0(short_city_2p_city_prop_geometry_points_15) },
    { short_city_2p_city_prop_geometry_15_vertex_arrays_fields_1(short_city_2p_city_prop_geometry_unsigned_words_15) },
    { short_city_2p_city_prop_geometry_15_vertex_arrays_fields_2(short_city_2p_city_prop_geometry_texcoords_15) },
    { short_city_2p_city_prop_geometry_15_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_city_2p_city_prop_geometry_ginja_materials_30[10] = {
ASSET_short_city_2p_city_prop_geometry_ginja_materials_30
};

Uint8 short_city_2p_city_prop_geometry_byte_stream_30[32] __attribute__((aligned(32))) = {
ASSET_short_city_2p_city_prop_geometry_byte_stream_30
};

GJS_MESHSET short_city_2p_city_prop_geometry_15_opaque_mesh_sets[1] = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_15_opaque_mesh_sets.inc"
    { short_city_2p_city_prop_geometry_15_opaque_mesh_sets_fields_0(short_city_2p_city_prop_geometry_ginja_materials_30, short_city_2p_city_prop_geometry_byte_stream_30) },
};

GJS_MODEL short_city_2p_city_prop_geometry_15_model = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_15_model.inc"
    short_city_2p_city_prop_geometry_15_model_fields_0(short_city_2p_city_prop_geometry_15_vertex_arrays, NULL, short_city_2p_city_prop_geometry_15_opaque_mesh_sets, NULL)
};

GJS_OBJECT short_city_2p_city_prop_geometry_object_15 = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_object_15.inc"
    short_city_2p_city_prop_geometry_object_15_fields_0(&short_city_2p_city_prop_geometry_15_model, NULL, NULL)
};

NJS_TEXNAME short_city_2p_city_prop_geometry_16_texture_names[1] = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_16_texture_names.inc"
    { short_city_2p_city_prop_geometry_16_texture_names_fields_0(short_city_2p_city_prop_geometry_justice_name) },
};

NJS_TEXLIST short_city_2p_city_prop_geometry_texture_list_16 = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_texture_list_16.inc"
    short_city_2p_city_prop_geometry_texture_list_16_fields_0(short_city_2p_city_prop_geometry_16_texture_names)
};

NJS_POINT3 short_city_2p_city_prop_geometry_points_16[24] = {
ASSET_short_city_2p_city_prop_geometry_points_16
};

Uint32 short_city_2p_city_prop_geometry_unsigned_words_16[24] = {
ASSET_short_city_2p_city_prop_geometry_unsigned_words_16
};

NJS_TEX short_city_2p_city_prop_geometry_texcoords_16[24] = {
ASSET_short_city_2p_city_prop_geometry_texcoords_16
};

GJS_ARRAY short_city_2p_city_prop_geometry_16_vertex_arrays[4] = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_16_vertex_arrays.inc"
    { short_city_2p_city_prop_geometry_16_vertex_arrays_fields_0(short_city_2p_city_prop_geometry_points_16) },
    { short_city_2p_city_prop_geometry_16_vertex_arrays_fields_1(short_city_2p_city_prop_geometry_unsigned_words_16) },
    { short_city_2p_city_prop_geometry_16_vertex_arrays_fields_2(short_city_2p_city_prop_geometry_texcoords_16) },
    { short_city_2p_city_prop_geometry_16_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_city_2p_city_prop_geometry_ginja_materials_31[10] = {
ASSET_short_city_2p_city_prop_geometry_ginja_materials_31
};

Uint8 short_city_2p_city_prop_geometry_byte_stream_31[128] __attribute__((aligned(32))) = {
ASSET_short_city_2p_city_prop_geometry_byte_stream_31
};

GJS_MESHSET short_city_2p_city_prop_geometry_16_opaque_mesh_sets[1] = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_16_opaque_mesh_sets.inc"
    { short_city_2p_city_prop_geometry_16_opaque_mesh_sets_fields_0(short_city_2p_city_prop_geometry_ginja_materials_31, short_city_2p_city_prop_geometry_byte_stream_31) },
};

GJS_MODEL short_city_2p_city_prop_geometry_16_model = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_16_model.inc"
    short_city_2p_city_prop_geometry_16_model_fields_0(short_city_2p_city_prop_geometry_16_vertex_arrays, NULL, short_city_2p_city_prop_geometry_16_opaque_mesh_sets, NULL)
};

GJS_OBJECT short_city_2p_city_prop_geometry_object_16 = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_object_16.inc"
    short_city_2p_city_prop_geometry_object_16_fields_0(&short_city_2p_city_prop_geometry_16_model, NULL, NULL)
};

NJS_TEXNAME short_city_2p_city_prop_geometry_17_texture_names[1] = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_17_texture_names.inc"
    { short_city_2p_city_prop_geometry_17_texture_names_fields_0(short_city_2p_city_prop_geometry_miu128_ce001_name) },
};

NJS_TEXLIST short_city_2p_city_prop_geometry_texture_list_17 = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_texture_list_17.inc"
    short_city_2p_city_prop_geometry_texture_list_17_fields_0(short_city_2p_city_prop_geometry_17_texture_names)
};

NJS_POINT3 short_city_2p_city_prop_geometry_points_17[4] = {
ASSET_short_city_2p_city_prop_geometry_points_17
};

Uint32 short_city_2p_city_prop_geometry_unsigned_words_17[4] = {
ASSET_short_city_2p_city_prop_geometry_unsigned_words_17
};

NJS_TEX short_city_2p_city_prop_geometry_texcoords_17[4] = {
ASSET_short_city_2p_city_prop_geometry_texcoords_17
};

GJS_ARRAY short_city_2p_city_prop_geometry_17_vertex_arrays[4] = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_17_vertex_arrays.inc"
    { short_city_2p_city_prop_geometry_17_vertex_arrays_fields_0(short_city_2p_city_prop_geometry_points_17) },
    { short_city_2p_city_prop_geometry_17_vertex_arrays_fields_1(short_city_2p_city_prop_geometry_unsigned_words_17) },
    { short_city_2p_city_prop_geometry_17_vertex_arrays_fields_2(short_city_2p_city_prop_geometry_texcoords_17) },
    { short_city_2p_city_prop_geometry_17_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_city_2p_city_prop_geometry_ginja_materials_32[10] = {
ASSET_short_city_2p_city_prop_geometry_ginja_materials_32
};

Uint8 short_city_2p_city_prop_geometry_byte_stream_32[32] __attribute__((aligned(32))) = {
ASSET_short_city_2p_city_prop_geometry_byte_stream_32
};

GJS_MESHSET short_city_2p_city_prop_geometry_17_transparent_mesh_sets[1] = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_17_transparent_mesh_sets.inc"
    { short_city_2p_city_prop_geometry_17_transparent_mesh_sets_fields_0(short_city_2p_city_prop_geometry_ginja_materials_32, short_city_2p_city_prop_geometry_byte_stream_32) },
};

GJS_MODEL short_city_2p_city_prop_geometry_17_model = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_17_model.inc"
    short_city_2p_city_prop_geometry_17_model_fields_0(short_city_2p_city_prop_geometry_17_vertex_arrays, NULL, NULL, short_city_2p_city_prop_geometry_17_transparent_mesh_sets)
};

GJS_OBJECT short_city_2p_city_prop_geometry_object_17 = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_object_17.inc"
    short_city_2p_city_prop_geometry_object_17_fields_0(&short_city_2p_city_prop_geometry_17_model, NULL, NULL)
};

NJS_TEXNAME short_city_2p_city_prop_geometry_18_texture_names[1] = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_18_texture_names.inc"
    { short_city_2p_city_prop_geometry_18_texture_names_fields_0(short_city_2p_city_prop_geometry_miu128_ce001_name) },
};

NJS_TEXLIST short_city_2p_city_prop_geometry_texture_list_18 = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_texture_list_18.inc"
    short_city_2p_city_prop_geometry_texture_list_18_fields_0(short_city_2p_city_prop_geometry_18_texture_names)
};

NJS_POINT3 short_city_2p_city_prop_geometry_points_18[8] = {
ASSET_short_city_2p_city_prop_geometry_points_18
};

Uint32 short_city_2p_city_prop_geometry_unsigned_words_18[8] = {
ASSET_short_city_2p_city_prop_geometry_unsigned_words_18
};

NJS_TEX short_city_2p_city_prop_geometry_texcoords_18[8] = {
ASSET_short_city_2p_city_prop_geometry_texcoords_18
};

GJS_ARRAY short_city_2p_city_prop_geometry_18_vertex_arrays[4] = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_18_vertex_arrays.inc"
    { short_city_2p_city_prop_geometry_18_vertex_arrays_fields_0(short_city_2p_city_prop_geometry_points_18) },
    { short_city_2p_city_prop_geometry_18_vertex_arrays_fields_1(short_city_2p_city_prop_geometry_unsigned_words_18) },
    { short_city_2p_city_prop_geometry_18_vertex_arrays_fields_2(short_city_2p_city_prop_geometry_texcoords_18) },
    { short_city_2p_city_prop_geometry_18_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_city_2p_city_prop_geometry_ginja_materials_33[10] = {
ASSET_short_city_2p_city_prop_geometry_ginja_materials_33
};

Uint8 short_city_2p_city_prop_geometry_byte_stream_33[32] __attribute__((aligned(32))) = {
ASSET_short_city_2p_city_prop_geometry_byte_stream_33
};

GJS_MESHSET short_city_2p_city_prop_geometry_18_transparent_mesh_sets[1] = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_18_transparent_mesh_sets.inc"
    { short_city_2p_city_prop_geometry_18_transparent_mesh_sets_fields_0(short_city_2p_city_prop_geometry_ginja_materials_33, short_city_2p_city_prop_geometry_byte_stream_33) },
};

GJS_MODEL short_city_2p_city_prop_geometry_18_model = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_18_model.inc"
    short_city_2p_city_prop_geometry_18_model_fields_0(short_city_2p_city_prop_geometry_18_vertex_arrays, NULL, NULL, short_city_2p_city_prop_geometry_18_transparent_mesh_sets)
};

GJS_OBJECT short_city_2p_city_prop_geometry_object_18 = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_object_18.inc"
    short_city_2p_city_prop_geometry_object_18_fields_0(&short_city_2p_city_prop_geometry_18_model, NULL, NULL)
};

NJS_TEXNAME short_city_2p_city_prop_geometry_19_texture_names[1] = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_19_texture_names.inc"
    { short_city_2p_city_prop_geometry_19_texture_names_fields_0(short_city_2p_city_prop_geometry_miu128_ce001_name) },
};

NJS_TEXLIST short_city_2p_city_prop_geometry_texture_list_19 = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_texture_list_19.inc"
    short_city_2p_city_prop_geometry_texture_list_19_fields_0(short_city_2p_city_prop_geometry_19_texture_names)
};

NJS_POINT3 short_city_2p_city_prop_geometry_points_19[8] = {
ASSET_short_city_2p_city_prop_geometry_points_19
};

Uint32 short_city_2p_city_prop_geometry_unsigned_words_19[8] = {
ASSET_short_city_2p_city_prop_geometry_unsigned_words_19
};

NJS_TEX short_city_2p_city_prop_geometry_texcoords_19[8] = {
ASSET_short_city_2p_city_prop_geometry_texcoords_19
};

GJS_ARRAY short_city_2p_city_prop_geometry_19_vertex_arrays[4] = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_19_vertex_arrays.inc"
    { short_city_2p_city_prop_geometry_19_vertex_arrays_fields_0(short_city_2p_city_prop_geometry_points_19) },
    { short_city_2p_city_prop_geometry_19_vertex_arrays_fields_1(short_city_2p_city_prop_geometry_unsigned_words_19) },
    { short_city_2p_city_prop_geometry_19_vertex_arrays_fields_2(short_city_2p_city_prop_geometry_texcoords_19) },
    { short_city_2p_city_prop_geometry_19_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_city_2p_city_prop_geometry_ginja_materials_34[10] = {
ASSET_short_city_2p_city_prop_geometry_ginja_materials_34
};

Uint8 short_city_2p_city_prop_geometry_byte_stream_34[32] __attribute__((aligned(32))) = {
ASSET_short_city_2p_city_prop_geometry_byte_stream_34
};

GJS_MESHSET short_city_2p_city_prop_geometry_19_transparent_mesh_sets[1] = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_19_transparent_mesh_sets.inc"
    { short_city_2p_city_prop_geometry_19_transparent_mesh_sets_fields_0(short_city_2p_city_prop_geometry_ginja_materials_34, short_city_2p_city_prop_geometry_byte_stream_34) },
};

GJS_MODEL short_city_2p_city_prop_geometry_19_model = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_19_model.inc"
    short_city_2p_city_prop_geometry_19_model_fields_0(short_city_2p_city_prop_geometry_19_vertex_arrays, NULL, NULL, short_city_2p_city_prop_geometry_19_transparent_mesh_sets)
};

GJS_OBJECT short_city_2p_city_prop_geometry_object_19 = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_object_19.inc"
    short_city_2p_city_prop_geometry_object_19_fields_0(&short_city_2p_city_prop_geometry_19_model, NULL, NULL)
};

char short_city_2p_city_prop_geometry_miu64_ce019_name[12] __attribute__((aligned(4))) = "miu64_ce019";

char short_city_2p_city_prop_geometry_miu64_ce044_name[12] __attribute__((aligned(4))) = "miu64_ce044";

NJS_TEXNAME short_city_2p_city_prop_geometry_20_texture_names[3] = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_20_texture_names.inc"
    { short_city_2p_city_prop_geometry_20_texture_names_fields_0(short_city_2p_city_prop_geometry_miu64_ce019_name) },
    { short_city_2p_city_prop_geometry_20_texture_names_fields_1(short_city_2p_city_prop_geometry_miu64_ce044_name) },
    { short_city_2p_city_prop_geometry_20_texture_names_fields_2(short_city_2p_city_prop_geometry_scity_kage32_name) },
};

NJS_TEXLIST short_city_2p_city_prop_geometry_texture_list_20 = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_texture_list_20.inc"
    short_city_2p_city_prop_geometry_texture_list_20_fields_0(short_city_2p_city_prop_geometry_20_texture_names)
};

NJS_POINT3 short_city_2p_city_prop_geometry_points_20[32] = {
ASSET_short_city_2p_city_prop_geometry_points_20
};

Uint32 short_city_2p_city_prop_geometry_unsigned_words_20[32] = {
ASSET_short_city_2p_city_prop_geometry_unsigned_words_20
};

NJS_TEX short_city_2p_city_prop_geometry_texcoords_20[46] = {
ASSET_short_city_2p_city_prop_geometry_texcoords_20
};

GJS_ARRAY short_city_2p_city_prop_geometry_20_vertex_arrays[4] = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_20_vertex_arrays.inc"
    { short_city_2p_city_prop_geometry_20_vertex_arrays_fields_0(short_city_2p_city_prop_geometry_points_20) },
    { short_city_2p_city_prop_geometry_20_vertex_arrays_fields_1(short_city_2p_city_prop_geometry_unsigned_words_20) },
    { short_city_2p_city_prop_geometry_20_vertex_arrays_fields_2(short_city_2p_city_prop_geometry_texcoords_20) },
    { short_city_2p_city_prop_geometry_20_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_city_2p_city_prop_geometry_ginja_materials_35[10] = {
ASSET_short_city_2p_city_prop_geometry_ginja_materials_35
};

GJS_MATERIAL short_city_2p_city_prop_geometry_ginja_materials_36[1] = {
ASSET_short_city_2p_city_prop_geometry_ginja_materials_36
};

Uint8 short_city_2p_city_prop_geometry_byte_stream_35[64] __attribute__((aligned(32))) = {
ASSET_short_city_2p_city_prop_geometry_byte_stream_35
};

Uint8 short_city_2p_city_prop_geometry_byte_stream_36[160] __attribute__((aligned(32))) = {
ASSET_short_city_2p_city_prop_geometry_byte_stream_36
};

GJS_MESHSET short_city_2p_city_prop_geometry_20_opaque_mesh_sets[2] = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_20_opaque_mesh_sets.inc"
    { short_city_2p_city_prop_geometry_20_opaque_mesh_sets_fields_0(short_city_2p_city_prop_geometry_ginja_materials_35, short_city_2p_city_prop_geometry_byte_stream_35) },
    { short_city_2p_city_prop_geometry_20_opaque_mesh_sets_fields_1(short_city_2p_city_prop_geometry_ginja_materials_36, short_city_2p_city_prop_geometry_byte_stream_36) },
};

GJS_MATERIAL short_city_2p_city_prop_geometry_ginja_materials_37[10] = {
ASSET_short_city_2p_city_prop_geometry_ginja_materials_37
};

Uint8 short_city_2p_city_prop_geometry_byte_stream_37[32] __attribute__((aligned(32))) = {
ASSET_short_city_2p_city_prop_geometry_byte_stream_37
};

GJS_MESHSET short_city_2p_city_prop_geometry_20_transparent_mesh_sets[1] = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_20_transparent_mesh_sets.inc"
    { short_city_2p_city_prop_geometry_20_transparent_mesh_sets_fields_0(short_city_2p_city_prop_geometry_ginja_materials_37, short_city_2p_city_prop_geometry_byte_stream_37) },
};

GJS_MODEL short_city_2p_city_prop_geometry_20_model = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_20_model.inc"
    short_city_2p_city_prop_geometry_20_model_fields_0(short_city_2p_city_prop_geometry_20_vertex_arrays, NULL, short_city_2p_city_prop_geometry_20_opaque_mesh_sets, short_city_2p_city_prop_geometry_20_transparent_mesh_sets)
};

GJS_OBJECT short_city_2p_city_prop_geometry_object_20 = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_object_20.inc"
    short_city_2p_city_prop_geometry_object_20_fields_0(&short_city_2p_city_prop_geometry_20_model, NULL, NULL)
};

char short_city_2p_city_prop_geometry_miu64_ce045_name[12] __attribute__((aligned(4))) = "miu64_ce045";

NJS_TEXNAME short_city_2p_city_prop_geometry_21_texture_names[4] = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_21_texture_names.inc"
    { short_city_2p_city_prop_geometry_21_texture_names_fields_0(short_city_2p_city_prop_geometry_miu64_ce019_name) },
    { short_city_2p_city_prop_geometry_21_texture_names_fields_1(short_city_2p_city_prop_geometry_miu64_ce044_name) },
    { short_city_2p_city_prop_geometry_21_texture_names_fields_2(short_city_2p_city_prop_geometry_miu64_ce045_name) },
    { short_city_2p_city_prop_geometry_21_texture_names_fields_3(short_city_2p_city_prop_geometry_scity_kage32_name) },
};

NJS_TEXLIST short_city_2p_city_prop_geometry_texture_list_21 = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_texture_list_21.inc"
    short_city_2p_city_prop_geometry_texture_list_21_fields_0(short_city_2p_city_prop_geometry_21_texture_names)
};

NJS_POINT3 short_city_2p_city_prop_geometry_points_21[50] = {
ASSET_short_city_2p_city_prop_geometry_points_21
};

Uint32 short_city_2p_city_prop_geometry_unsigned_words_21[50] = {
ASSET_short_city_2p_city_prop_geometry_unsigned_words_21
};

NJS_TEX short_city_2p_city_prop_geometry_texcoords_21[64] = {
ASSET_short_city_2p_city_prop_geometry_texcoords_21
};

GJS_ARRAY short_city_2p_city_prop_geometry_21_vertex_arrays[4] = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_21_vertex_arrays.inc"
    { short_city_2p_city_prop_geometry_21_vertex_arrays_fields_0(short_city_2p_city_prop_geometry_points_21) },
    { short_city_2p_city_prop_geometry_21_vertex_arrays_fields_1(short_city_2p_city_prop_geometry_unsigned_words_21) },
    { short_city_2p_city_prop_geometry_21_vertex_arrays_fields_2(short_city_2p_city_prop_geometry_texcoords_21) },
    { short_city_2p_city_prop_geometry_21_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_city_2p_city_prop_geometry_ginja_materials_38[10] = {
ASSET_short_city_2p_city_prop_geometry_ginja_materials_38
};

GJS_MATERIAL short_city_2p_city_prop_geometry_ginja_materials_39[1] = {
ASSET_short_city_2p_city_prop_geometry_ginja_materials_39
};

GJS_MATERIAL short_city_2p_city_prop_geometry_ginja_materials_40[1] = {
ASSET_short_city_2p_city_prop_geometry_ginja_materials_40
};

Uint8 short_city_2p_city_prop_geometry_byte_stream_38[64] __attribute__((aligned(32))) = {
ASSET_short_city_2p_city_prop_geometry_byte_stream_38
};

Uint8 short_city_2p_city_prop_geometry_byte_stream_39[224] __attribute__((aligned(32))) = {
ASSET_short_city_2p_city_prop_geometry_byte_stream_39
};

Uint8 short_city_2p_city_prop_geometry_byte_stream_40[64] __attribute__((aligned(32))) = {
ASSET_short_city_2p_city_prop_geometry_byte_stream_40
};

GJS_MESHSET short_city_2p_city_prop_geometry_21_opaque_mesh_sets[3] = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_21_opaque_mesh_sets.inc"
    { short_city_2p_city_prop_geometry_21_opaque_mesh_sets_fields_0(short_city_2p_city_prop_geometry_ginja_materials_38, short_city_2p_city_prop_geometry_byte_stream_38) },
    { short_city_2p_city_prop_geometry_21_opaque_mesh_sets_fields_1(short_city_2p_city_prop_geometry_ginja_materials_39, short_city_2p_city_prop_geometry_byte_stream_39) },
    { short_city_2p_city_prop_geometry_21_opaque_mesh_sets_fields_2(short_city_2p_city_prop_geometry_ginja_materials_40, short_city_2p_city_prop_geometry_byte_stream_40) },
};

GJS_MATERIAL short_city_2p_city_prop_geometry_ginja_materials_41[10] = {
ASSET_short_city_2p_city_prop_geometry_ginja_materials_41
};

Uint8 short_city_2p_city_prop_geometry_byte_stream_41[32] __attribute__((aligned(32))) = {
ASSET_short_city_2p_city_prop_geometry_byte_stream_41
};

GJS_MESHSET short_city_2p_city_prop_geometry_21_transparent_mesh_sets[1] = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_21_transparent_mesh_sets.inc"
    { short_city_2p_city_prop_geometry_21_transparent_mesh_sets_fields_0(short_city_2p_city_prop_geometry_ginja_materials_41, short_city_2p_city_prop_geometry_byte_stream_41) },
};

GJS_MODEL short_city_2p_city_prop_geometry_21_model = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_21_model.inc"
    short_city_2p_city_prop_geometry_21_model_fields_0(short_city_2p_city_prop_geometry_21_vertex_arrays, NULL, short_city_2p_city_prop_geometry_21_opaque_mesh_sets, short_city_2p_city_prop_geometry_21_transparent_mesh_sets)
};

GJS_OBJECT short_city_2p_city_prop_geometry_object_21 = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_object_21.inc"
    short_city_2p_city_prop_geometry_object_21_fields_0(&short_city_2p_city_prop_geometry_21_model, NULL, NULL)
};

char short_city_2p_city_prop_geometry_ce64_ita002_name[12] __attribute__((aligned(4))) = "ce64_ita002";

char short_city_2p_city_prop_geometry_miu64_ce038_name[12] __attribute__((aligned(4))) = "miu64_ce038";

NJS_TEXNAME short_city_2p_city_prop_geometry_22_texture_names[3] = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_22_texture_names.inc"
    { short_city_2p_city_prop_geometry_22_texture_names_fields_0(short_city_2p_city_prop_geometry_ce64_ita002_name) },
    { short_city_2p_city_prop_geometry_22_texture_names_fields_1(short_city_2p_city_prop_geometry_miu64_ce038_name) },
    { short_city_2p_city_prop_geometry_22_texture_names_fields_2(short_city_2p_city_prop_geometry_scity_kage32_name) },
};

NJS_TEXLIST short_city_2p_city_prop_geometry_texture_list_22 = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_texture_list_22.inc"
    short_city_2p_city_prop_geometry_texture_list_22_fields_0(short_city_2p_city_prop_geometry_22_texture_names)
};

NJS_POINT3 short_city_2p_city_prop_geometry_points_22[38] = {
ASSET_short_city_2p_city_prop_geometry_points_22
};

Uint32 short_city_2p_city_prop_geometry_unsigned_words_22[38] = {
ASSET_short_city_2p_city_prop_geometry_unsigned_words_22
};

NJS_TEX short_city_2p_city_prop_geometry_texcoords_22[38] = {
ASSET_short_city_2p_city_prop_geometry_texcoords_22
};

GJS_ARRAY short_city_2p_city_prop_geometry_22_vertex_arrays[4] = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_22_vertex_arrays.inc"
    { short_city_2p_city_prop_geometry_22_vertex_arrays_fields_0(short_city_2p_city_prop_geometry_points_22) },
    { short_city_2p_city_prop_geometry_22_vertex_arrays_fields_1(short_city_2p_city_prop_geometry_unsigned_words_22) },
    { short_city_2p_city_prop_geometry_22_vertex_arrays_fields_2(short_city_2p_city_prop_geometry_texcoords_22) },
    { short_city_2p_city_prop_geometry_22_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_city_2p_city_prop_geometry_ginja_materials_42[10] = {
ASSET_short_city_2p_city_prop_geometry_ginja_materials_42
};

GJS_MATERIAL short_city_2p_city_prop_geometry_ginja_materials_43[1] = {
ASSET_short_city_2p_city_prop_geometry_ginja_materials_43
};

Uint8 short_city_2p_city_prop_geometry_byte_stream_42[128] __attribute__((aligned(32))) = {
ASSET_short_city_2p_city_prop_geometry_byte_stream_42
};

Uint8 short_city_2p_city_prop_geometry_byte_stream_43[32] __attribute__((aligned(32))) = {
ASSET_short_city_2p_city_prop_geometry_byte_stream_43
};

GJS_MESHSET short_city_2p_city_prop_geometry_22_opaque_mesh_sets[2] = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_22_opaque_mesh_sets.inc"
    { short_city_2p_city_prop_geometry_22_opaque_mesh_sets_fields_0(short_city_2p_city_prop_geometry_ginja_materials_42, short_city_2p_city_prop_geometry_byte_stream_42) },
    { short_city_2p_city_prop_geometry_22_opaque_mesh_sets_fields_1(short_city_2p_city_prop_geometry_ginja_materials_43, short_city_2p_city_prop_geometry_byte_stream_43) },
};

GJS_MATERIAL short_city_2p_city_prop_geometry_ginja_materials_44[10] = {
ASSET_short_city_2p_city_prop_geometry_ginja_materials_44
};

Uint8 short_city_2p_city_prop_geometry_byte_stream_44[32] __attribute__((aligned(32))) = {
ASSET_short_city_2p_city_prop_geometry_byte_stream_44
};

GJS_MESHSET short_city_2p_city_prop_geometry_22_transparent_mesh_sets[1] = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_22_transparent_mesh_sets.inc"
    { short_city_2p_city_prop_geometry_22_transparent_mesh_sets_fields_0(short_city_2p_city_prop_geometry_ginja_materials_44, short_city_2p_city_prop_geometry_byte_stream_44) },
};

GJS_MODEL short_city_2p_city_prop_geometry_22_model = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_22_model.inc"
    short_city_2p_city_prop_geometry_22_model_fields_0(short_city_2p_city_prop_geometry_22_vertex_arrays, NULL, short_city_2p_city_prop_geometry_22_opaque_mesh_sets, short_city_2p_city_prop_geometry_22_transparent_mesh_sets)
};

GJS_OBJECT short_city_2p_city_prop_geometry_object_22 = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_object_22.inc"
    short_city_2p_city_prop_geometry_object_22_fields_0(&short_city_2p_city_prop_geometry_22_model, NULL, NULL)
};

char short_city_2p_city_prop_geometry_miu64_ce039_name[12] __attribute__((aligned(4))) = "miu64_ce039";

NJS_TEXNAME short_city_2p_city_prop_geometry_23_texture_names[3] = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_23_texture_names.inc"
    { short_city_2p_city_prop_geometry_23_texture_names_fields_0(short_city_2p_city_prop_geometry_ce64_ita002_name) },
    { short_city_2p_city_prop_geometry_23_texture_names_fields_1(short_city_2p_city_prop_geometry_miu64_ce039_name) },
    { short_city_2p_city_prop_geometry_23_texture_names_fields_2(short_city_2p_city_prop_geometry_scity_kage32_name) },
};

NJS_TEXLIST short_city_2p_city_prop_geometry_texture_list_23 = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_texture_list_23.inc"
    short_city_2p_city_prop_geometry_texture_list_23_fields_0(short_city_2p_city_prop_geometry_23_texture_names)
};

NJS_POINT3 short_city_2p_city_prop_geometry_points_23[26] = {
ASSET_short_city_2p_city_prop_geometry_points_23
};

Uint32 short_city_2p_city_prop_geometry_unsigned_words_23[26] = {
ASSET_short_city_2p_city_prop_geometry_unsigned_words_23
};

NJS_TEX short_city_2p_city_prop_geometry_texcoords_23[26] = {
ASSET_short_city_2p_city_prop_geometry_texcoords_23
};

GJS_ARRAY short_city_2p_city_prop_geometry_23_vertex_arrays[4] = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_23_vertex_arrays.inc"
    { short_city_2p_city_prop_geometry_23_vertex_arrays_fields_0(short_city_2p_city_prop_geometry_points_23) },
    { short_city_2p_city_prop_geometry_23_vertex_arrays_fields_1(short_city_2p_city_prop_geometry_unsigned_words_23) },
    { short_city_2p_city_prop_geometry_23_vertex_arrays_fields_2(short_city_2p_city_prop_geometry_texcoords_23) },
    { short_city_2p_city_prop_geometry_23_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_city_2p_city_prop_geometry_ginja_materials_45[10] = {
ASSET_short_city_2p_city_prop_geometry_ginja_materials_45
};

GJS_MATERIAL short_city_2p_city_prop_geometry_ginja_materials_46[1] = {
ASSET_short_city_2p_city_prop_geometry_ginja_materials_46
};

Uint8 short_city_2p_city_prop_geometry_byte_stream_45[32] __attribute__((aligned(32))) = {
ASSET_short_city_2p_city_prop_geometry_byte_stream_45
};

Uint8 short_city_2p_city_prop_geometry_byte_stream_46[96] __attribute__((aligned(32))) = {
ASSET_short_city_2p_city_prop_geometry_byte_stream_46
};

GJS_MESHSET short_city_2p_city_prop_geometry_23_opaque_mesh_sets[2] = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_23_opaque_mesh_sets.inc"
    { short_city_2p_city_prop_geometry_23_opaque_mesh_sets_fields_0(short_city_2p_city_prop_geometry_ginja_materials_45, short_city_2p_city_prop_geometry_byte_stream_45) },
    { short_city_2p_city_prop_geometry_23_opaque_mesh_sets_fields_1(short_city_2p_city_prop_geometry_ginja_materials_46, short_city_2p_city_prop_geometry_byte_stream_46) },
};

GJS_MATERIAL short_city_2p_city_prop_geometry_ginja_materials_47[10] = {
ASSET_short_city_2p_city_prop_geometry_ginja_materials_47
};

Uint8 short_city_2p_city_prop_geometry_byte_stream_47[32] __attribute__((aligned(32))) = {
ASSET_short_city_2p_city_prop_geometry_byte_stream_47
};

GJS_MESHSET short_city_2p_city_prop_geometry_23_transparent_mesh_sets[1] = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_23_transparent_mesh_sets.inc"
    { short_city_2p_city_prop_geometry_23_transparent_mesh_sets_fields_0(short_city_2p_city_prop_geometry_ginja_materials_47, short_city_2p_city_prop_geometry_byte_stream_47) },
};

GJS_MODEL short_city_2p_city_prop_geometry_23_model = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_23_model.inc"
    short_city_2p_city_prop_geometry_23_model_fields_0(short_city_2p_city_prop_geometry_23_vertex_arrays, NULL, short_city_2p_city_prop_geometry_23_opaque_mesh_sets, short_city_2p_city_prop_geometry_23_transparent_mesh_sets)
};

GJS_OBJECT short_city_2p_city_prop_geometry_object_23 = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_object_23.inc"
    short_city_2p_city_prop_geometry_object_23_fields_0(&short_city_2p_city_prop_geometry_23_model, NULL, NULL)
};

char short_city_2p_city_prop_geometry_miu64_ce040_name[12] __attribute__((aligned(4))) = "miu64_ce040";

char short_city_2p_city_prop_geometry_miu64_ce043_name[12] __attribute__((aligned(4))) = "miu64_ce043";

NJS_TEXNAME short_city_2p_city_prop_geometry_24_texture_names[5] = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_24_texture_names.inc"
    { short_city_2p_city_prop_geometry_24_texture_names_fields_0(short_city_2p_city_prop_geometry_ce64_ita002_name) },
    { short_city_2p_city_prop_geometry_24_texture_names_fields_1(short_city_2p_city_prop_geometry_miu64_ce040_name) },
    { short_city_2p_city_prop_geometry_24_texture_names_fields_2(short_city_2p_city_prop_geometry_miu64_ce042_name) },
    { short_city_2p_city_prop_geometry_24_texture_names_fields_3(short_city_2p_city_prop_geometry_miu64_ce043_name) },
    { short_city_2p_city_prop_geometry_24_texture_names_fields_4(short_city_2p_city_prop_geometry_scity_kage32_name) },
};

NJS_TEXLIST short_city_2p_city_prop_geometry_texture_list_24 = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_texture_list_24.inc"
    short_city_2p_city_prop_geometry_texture_list_24_fields_0(short_city_2p_city_prop_geometry_24_texture_names)
};

NJS_POINT3 short_city_2p_city_prop_geometry_points_24[43] = {
ASSET_short_city_2p_city_prop_geometry_points_24
};

Uint32 short_city_2p_city_prop_geometry_unsigned_words_24[43] = {
ASSET_short_city_2p_city_prop_geometry_unsigned_words_24
};

NJS_TEX short_city_2p_city_prop_geometry_texcoords_24[46] = {
ASSET_short_city_2p_city_prop_geometry_texcoords_24
};

GJS_ARRAY short_city_2p_city_prop_geometry_24_vertex_arrays[4] = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_24_vertex_arrays.inc"
    { short_city_2p_city_prop_geometry_24_vertex_arrays_fields_0(short_city_2p_city_prop_geometry_points_24) },
    { short_city_2p_city_prop_geometry_24_vertex_arrays_fields_1(short_city_2p_city_prop_geometry_unsigned_words_24) },
    { short_city_2p_city_prop_geometry_24_vertex_arrays_fields_2(short_city_2p_city_prop_geometry_texcoords_24) },
    { short_city_2p_city_prop_geometry_24_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_city_2p_city_prop_geometry_ginja_materials_48[10] = {
ASSET_short_city_2p_city_prop_geometry_ginja_materials_48
};

GJS_MATERIAL short_city_2p_city_prop_geometry_ginja_materials_49[1] = {
ASSET_short_city_2p_city_prop_geometry_ginja_materials_49
};

GJS_MATERIAL short_city_2p_city_prop_geometry_ginja_materials_50[1] = {
ASSET_short_city_2p_city_prop_geometry_ginja_materials_50
};

GJS_MATERIAL short_city_2p_city_prop_geometry_ginja_materials_51[1] = {
ASSET_short_city_2p_city_prop_geometry_ginja_materials_51
};

Uint8 short_city_2p_city_prop_geometry_byte_stream_48[160] __attribute__((aligned(32))) = {
ASSET_short_city_2p_city_prop_geometry_byte_stream_48
};

Uint8 short_city_2p_city_prop_geometry_byte_stream_49[32] __attribute__((aligned(32))) = {
ASSET_short_city_2p_city_prop_geometry_byte_stream_49
};

Uint8 short_city_2p_city_prop_geometry_byte_stream_50[32] __attribute__((aligned(32))) = {
ASSET_short_city_2p_city_prop_geometry_byte_stream_50
};

Uint8 short_city_2p_city_prop_geometry_byte_stream_51[32] __attribute__((aligned(32))) = {
ASSET_short_city_2p_city_prop_geometry_byte_stream_51
};

GJS_MESHSET short_city_2p_city_prop_geometry_24_opaque_mesh_sets[4] = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_24_opaque_mesh_sets.inc"
    { short_city_2p_city_prop_geometry_24_opaque_mesh_sets_fields_0(short_city_2p_city_prop_geometry_ginja_materials_48, short_city_2p_city_prop_geometry_byte_stream_48) },
    { short_city_2p_city_prop_geometry_24_opaque_mesh_sets_fields_1(short_city_2p_city_prop_geometry_ginja_materials_49, short_city_2p_city_prop_geometry_byte_stream_49) },
    { short_city_2p_city_prop_geometry_24_opaque_mesh_sets_fields_2(short_city_2p_city_prop_geometry_ginja_materials_50, short_city_2p_city_prop_geometry_byte_stream_50) },
    { short_city_2p_city_prop_geometry_24_opaque_mesh_sets_fields_3(short_city_2p_city_prop_geometry_ginja_materials_51, short_city_2p_city_prop_geometry_byte_stream_51) },
};

GJS_MATERIAL short_city_2p_city_prop_geometry_ginja_materials_52[10] = {
ASSET_short_city_2p_city_prop_geometry_ginja_materials_52
};

Uint8 short_city_2p_city_prop_geometry_byte_stream_52[32] __attribute__((aligned(32))) = {
ASSET_short_city_2p_city_prop_geometry_byte_stream_52
};

GJS_MESHSET short_city_2p_city_prop_geometry_24_transparent_mesh_sets[1] = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_24_transparent_mesh_sets.inc"
    { short_city_2p_city_prop_geometry_24_transparent_mesh_sets_fields_0(short_city_2p_city_prop_geometry_ginja_materials_52, short_city_2p_city_prop_geometry_byte_stream_52) },
};

GJS_MODEL short_city_2p_city_prop_geometry_24_model = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_24_model.inc"
    short_city_2p_city_prop_geometry_24_model_fields_0(short_city_2p_city_prop_geometry_24_vertex_arrays, NULL, short_city_2p_city_prop_geometry_24_opaque_mesh_sets, short_city_2p_city_prop_geometry_24_transparent_mesh_sets)
};

GJS_OBJECT short_city_2p_city_prop_geometry_object_24 = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_object_24.inc"
    short_city_2p_city_prop_geometry_object_24_fields_0(&short_city_2p_city_prop_geometry_24_model, NULL, NULL)
};

#include "common/stage_object_catalog.h"

void CitySceneryDisplay(task *);
void CitySceneryDisplayTranslated(task *);
void CitySceneryDisplayScaled(task *);

#include <common/scenery_groups.h>

NJS_TEXLIST * short_city_2p_city_prop_geometry_texture_list_table[25] = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_texture_list_table.inc"
    short_city_2p_city_prop_geometry_texture_list_table_fields_0(&short_city_2p_city_prop_geometry_texture_list_01, &short_city_2p_city_prop_geometry_texture_list_02, &short_city_2p_city_prop_geometry_texture_list_03, &short_city_2p_city_prop_geometry_texture_list_04, &short_city_2p_city_prop_geometry_texture_list_05, &short_city_2p_city_prop_geometry_texture_list_06, &short_city_2p_city_prop_geometry_texture_list_07, &short_city_2p_city_prop_geometry_texture_list_08, &short_city_2p_city_prop_geometry_texture_list_09, &short_city_2p_city_prop_geometry_texture_list_10, &short_city_2p_city_prop_geometry_texture_list_11, &short_city_2p_city_prop_geometry_texture_list_12, &short_city_2p_city_prop_geometry_texture_list_15, &short_city_2p_city_prop_geometry_texture_list_16, &short_city_2p_city_prop_geometry_texture_list_13, &short_city_2p_city_prop_geometry_texture_list_14, &short_city_2p_city_prop_geometry_texture_list_17, &short_city_2p_city_prop_geometry_texture_list_18, &short_city_2p_city_prop_geometry_texture_list_19, &short_city_2p_city_prop_geometry_texture_list_20, &short_city_2p_city_prop_geometry_texture_list_21, &short_city_2p_city_prop_geometry_texture_list_22, &short_city_2p_city_prop_geometry_texture_list_23, &short_city_2p_city_prop_geometry_texture_list_24),
};

CCL_INFO short_city_2p_city_prop_geometry_collision_shapes_01[1] = {
ASSET_short_city_2p_city_prop_geometry_collision_shapes_01
};

CCL_INFO short_city_2p_city_prop_geometry_collision_shapes_02[1] = {
ASSET_short_city_2p_city_prop_geometry_collision_shapes_02
};

CCL_INFO short_city_2p_city_prop_geometry_collision_shapes_03[1] = {
ASSET_short_city_2p_city_prop_geometry_collision_shapes_03
};

CCL_INFO short_city_2p_city_prop_geometry_collision_shapes_04[2] = {
ASSET_short_city_2p_city_prop_geometry_collision_shapes_04
};

CCL_INFO short_city_2p_city_prop_geometry_collision_shapes_05[1] = {
ASSET_short_city_2p_city_prop_geometry_collision_shapes_05
};

SceneryEntry short_city_2p_city_prop_geometry_city_prop_record_values_01[17] = {
    { 33, &short_city_2p_city_prop_geometry_texture_list_01, &short_city_2p_city_prop_geometry_object_01, short_city_2p_city_prop_geometry_collision_shapes_01, 1, CitySceneryDisplay, NULL, NULL, NULL, NULL, NULL },
    { 33, &short_city_2p_city_prop_geometry_texture_list_02, &short_city_2p_city_prop_geometry_object_02, short_city_2p_city_prop_geometry_collision_shapes_02, 1, CitySceneryDisplay, NULL, NULL, NULL, NULL, NULL },
    { 33, &short_city_2p_city_prop_geometry_texture_list_03, &short_city_2p_city_prop_geometry_object_03, short_city_2p_city_prop_geometry_collision_shapes_04, 2, CitySceneryDisplay, NULL, NULL, NULL, NULL, NULL },
    { 33, &short_city_2p_city_prop_geometry_texture_list_04, &short_city_2p_city_prop_geometry_object_04, short_city_2p_city_prop_geometry_collision_shapes_04, 2, CitySceneryDisplay, NULL, NULL, NULL, NULL, NULL },
    { 1, &short_city_2p_city_prop_geometry_texture_list_05, &short_city_2p_city_prop_geometry_object_05, short_city_2p_city_prop_geometry_collision_shapes_03, 1, CitySceneryDisplay, NULL, NULL, NULL, NULL, NULL },
    { 33, &short_city_2p_city_prop_geometry_texture_list_06, &short_city_2p_city_prop_geometry_object_06, short_city_2p_city_prop_geometry_collision_shapes_05, 1, CitySceneryDisplay, NULL, NULL, NULL, NULL, NULL },
    { 33, &short_city_2p_city_prop_geometry_texture_list_07, &short_city_2p_city_prop_geometry_object_07, short_city_2p_city_prop_geometry_collision_shapes_05, 1, CitySceneryDisplay, NULL, NULL, NULL, NULL, NULL },
    { 1, &short_city_2p_city_prop_geometry_texture_list_08, &short_city_2p_city_prop_geometry_object_08, NULL, 1, CitySceneryDisplayTranslated, NULL, NULL, NULL, NULL, NULL },
    { 1, &short_city_2p_city_prop_geometry_texture_list_09, &short_city_2p_city_prop_geometry_object_09, NULL, 1, NULL, NULL, NULL, NULL, NULL, NULL },
    { 1, &short_city_2p_city_prop_geometry_texture_list_10, &short_city_2p_city_prop_geometry_object_10, NULL, 1, NULL, NULL, NULL, NULL, NULL, NULL },
    { 1, &short_city_2p_city_prop_geometry_texture_list_10, &short_city_2p_city_prop_geometry_object_10, NULL, 1, NULL, NULL, NULL, NULL, NULL, NULL },
    { 1, &short_city_2p_city_prop_geometry_texture_list_11, &short_city_2p_city_prop_geometry_object_11, NULL, 1, CitySceneryDisplayScaled, NULL, NULL, NULL, NULL, NULL },
    { 1, &short_city_2p_city_prop_geometry_texture_list_12, &short_city_2p_city_prop_geometry_object_12, NULL, 1, CitySceneryDisplayScaled, NULL, NULL, NULL, NULL, NULL },
    { 1, &short_city_2p_city_prop_geometry_texture_list_15, &short_city_2p_city_prop_geometry_object_15, NULL, 1, CitySceneryDisplayScaled, NULL, NULL, NULL, NULL, NULL },
    { 1, &short_city_2p_city_prop_geometry_texture_list_16, &short_city_2p_city_prop_geometry_object_16, NULL, 1, CitySceneryDisplayScaled, NULL, NULL, NULL, NULL, NULL },
    { 1, &short_city_2p_city_prop_geometry_texture_list_13, &short_city_2p_city_prop_geometry_object_13, NULL, 1, CitySceneryDisplayScaled, NULL, NULL, NULL, NULL, NULL },
    { 1, &short_city_2p_city_prop_geometry_texture_list_14, &short_city_2p_city_prop_geometry_object_14, NULL, 1, CitySceneryDisplayScaled, NULL, NULL, NULL, NULL, NULL },
};

SceneryEntry short_city_2p_city_prop_geometry_city_prop_record_values_02[8] = {
    { 1, &short_city_2p_city_prop_geometry_texture_list_17, &short_city_2p_city_prop_geometry_object_17, NULL, 1, CitySceneryDisplay, NULL, NULL, NULL, NULL, NULL },
    { 1, &short_city_2p_city_prop_geometry_texture_list_18, &short_city_2p_city_prop_geometry_object_18, NULL, 1, CitySceneryDisplay, NULL, NULL, NULL, NULL, NULL },
    { 1, &short_city_2p_city_prop_geometry_texture_list_19, &short_city_2p_city_prop_geometry_object_19, NULL, 1, CitySceneryDisplay, NULL, NULL, NULL, NULL, NULL },
    { 1, &short_city_2p_city_prop_geometry_texture_list_20, &short_city_2p_city_prop_geometry_object_20, NULL, 1, CitySceneryDisplay, NULL, NULL, NULL, NULL, NULL },
    { 1, &short_city_2p_city_prop_geometry_texture_list_21, &short_city_2p_city_prop_geometry_object_21, NULL, 1, CitySceneryDisplay, NULL, NULL, NULL, NULL, NULL },
    { 1, &short_city_2p_city_prop_geometry_texture_list_22, &short_city_2p_city_prop_geometry_object_22, NULL, 1, CitySceneryDisplay, NULL, NULL, NULL, NULL, NULL },
    { 1, &short_city_2p_city_prop_geometry_texture_list_23, &short_city_2p_city_prop_geometry_object_23, NULL, 1, CitySceneryDisplay, NULL, NULL, NULL, NULL, NULL },
    { 1, &short_city_2p_city_prop_geometry_texture_list_24, &short_city_2p_city_prop_geometry_object_24, NULL, 1, CitySceneryDisplay, NULL, NULL, NULL, NULL, NULL },
};

SceneryEntry short_city_2p_city_prop_geometry_city_prop_record_values_03[9] = {
    { 1, &short_city_2p_city_prop_geometry_texture_list_01, &short_city_2p_city_prop_geometry_object_01, short_city_2p_city_prop_geometry_collision_shapes_01, 1, CitySceneryDisplay, NULL, NULL, NULL, NULL, NULL },
    { 1, &short_city_2p_city_prop_geometry_texture_list_05, &short_city_2p_city_prop_geometry_object_05, short_city_2p_city_prop_geometry_collision_shapes_03, 1, CitySceneryDisplay, NULL, NULL, NULL, NULL, NULL },
    { 1, &short_city_2p_city_prop_geometry_texture_list_06, &short_city_2p_city_prop_geometry_object_06, short_city_2p_city_prop_geometry_collision_shapes_05, 1, CitySceneryDisplay, NULL, NULL, NULL, NULL, NULL },
    { 1, &short_city_2p_city_prop_geometry_texture_list_07, &short_city_2p_city_prop_geometry_object_07, short_city_2p_city_prop_geometry_collision_shapes_05, 1, CitySceneryDisplay, NULL, NULL, NULL, NULL, NULL },
    { 1, &short_city_2p_city_prop_geometry_texture_list_20, &short_city_2p_city_prop_geometry_object_20, NULL, 1, CitySceneryDisplay, NULL, NULL, NULL, NULL, NULL },
    { 1, &short_city_2p_city_prop_geometry_texture_list_21, &short_city_2p_city_prop_geometry_object_21, NULL, 1, CitySceneryDisplay, NULL, NULL, NULL, NULL, NULL },
    { 1, &short_city_2p_city_prop_geometry_texture_list_22, &short_city_2p_city_prop_geometry_object_22, NULL, 1, CitySceneryDisplay, NULL, NULL, NULL, NULL, NULL },
    { 1, &short_city_2p_city_prop_geometry_texture_list_23, &short_city_2p_city_prop_geometry_object_23, NULL, 1, CitySceneryDisplay, NULL, NULL, NULL, NULL, NULL },
    { 1, &short_city_2p_city_prop_geometry_texture_list_24, &short_city_2p_city_prop_geometry_object_24, NULL, 1, CitySceneryDisplay, NULL, NULL, NULL, NULL, NULL },
};

SceneryGroup short_city_2p_city_prop_geometry_city_prop_list_values[3] = {
#include "assets/stg52D/short_city_2p_city_prop_geometry_city_prop_list_values.inc"
    { short_city_2p_city_prop_geometry_city_prop_list_values_fields_0(short_city_2p_city_prop_geometry_city_prop_record_values_01) },
    { short_city_2p_city_prop_geometry_city_prop_list_values_fields_1(short_city_2p_city_prop_geometry_city_prop_record_values_02) },
    { short_city_2p_city_prop_geometry_city_prop_list_values_fields_2(short_city_2p_city_prop_geometry_city_prop_record_values_03) },
};

#include "assets/stg52D/scene_geometry.inc"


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
    Uint16 type_matId;
    Uint16 nbMesh;
    Sint16 *meshes;
    Uint32 *attrs;
    NJS_VECTOR *normals;
    NJS_COLOR *vertcolor;
    NJS_TEX *vertuv;
} NJS_MESHSET_GC24;
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24)==24)?1:-1];
extern char short_city_2p_miu128_rh014_name[13];
extern char short_city_2p_miu256_ce001_name[13];
extern char short_city_2p_miu32_ce003_name[12];
extern char short_city_2p_miu64_ce001_name[12];
extern char short_city_2p_scity128_1_name[11];
extern char short_city_2p_scity128_10_name[12];
extern char short_city_2p_scity128_11_name[12];
extern char short_city_2p_scity128_12_name[12];
extern char short_city_2p_scity128_13_name[12];
extern char short_city_2p_scity128_15_name[12];
extern char short_city_2p_scity128_16_name[12];
extern char short_city_2p_scity128_17_name[12];
extern char short_city_2p_scity128_18_name[12];
extern char short_city_2p_scity128_19_name[12];
extern char short_city_2p_scity128_2_name[11];
extern char short_city_2p_scity128_20_name[12];
extern char short_city_2p_scity128_21_name[12];
extern char short_city_2p_scity128_22_name[12];
extern char short_city_2p_scity128_23_name[12];
extern char short_city_2p_scity128_24_name[12];
extern char short_city_2p_scity128_25_name[12];
extern char short_city_2p_scity128_26_name[12];
extern char short_city_2p_scity128_28_name[12];
extern char short_city_2p_scity128_29_name[12];
extern char short_city_2p_scity128_3_name[11];
extern char short_city_2p_scity128_30_name[12];
extern char short_city_2p_scity128_31_name[12];
extern char short_city_2p_scity128_32_name[12];
extern char short_city_2p_scity128_33_name[12];
extern char short_city_2p_scity128_34_name[12];
extern char short_city_2p_scity128_35_name[12];
extern char short_city_2p_scity128_36_name[12];
extern char short_city_2p_scity128_37_name[12];
extern char short_city_2p_scity128_38_name[12];
extern char short_city_2p_scity128_39_name[12];
extern char short_city_2p_scity128_4_name[11];
extern char short_city_2p_scity128_40_name[12];
extern char short_city_2p_scity128_42_name[12];
extern char short_city_2p_scity128_43_name[12];
extern char short_city_2p_scity128_5_name[11];
extern char short_city_2p_scity128_6_name[11];
extern char short_city_2p_scity128_7_name[11];
extern char short_city_2p_scity128_8_name[11];
extern char short_city_2p_scity128_9_name[11];
extern char short_city_2p_scity256_1_name[11];
extern char short_city_2p_scity256_4_name[11];
extern char short_city_2p_scity256_5_name[11];
extern char short_city_2p_scity256_6_name[11];
extern char short_city_2p_scity32_1_name[10];
extern char short_city_2p_scity32_10_name[11];
extern char short_city_2p_scity32_11_name[11];
extern char short_city_2p_scity32_12_name[11];
extern char short_city_2p_scity32_13_name[11];
extern char short_city_2p_scity32_15_name[11];
extern char short_city_2p_scity32_2_name[10];
extern char short_city_2p_scity32_3_name[10];
extern char short_city_2p_scity32_4_name[10];
extern char short_city_2p_scity32_5_name[10];
extern char short_city_2p_scity32_6_name[10];
extern char short_city_2p_scity32_9_name[10];
extern char short_city_2p_scity64_10_name[11];
extern char short_city_2p_scity64_11_name[11];
extern char short_city_2p_scity64_12_name[11];
extern char short_city_2p_scity64_15_name[11];
extern char short_city_2p_scity64_16_name[11];
extern char short_city_2p_scity64_17_name[11];
extern char short_city_2p_scity64_18_name[11];
extern char short_city_2p_scity64_19_name[11];
extern char short_city_2p_scity64_2_name[10];
extern char short_city_2p_scity64_20_name[11];
extern char short_city_2p_scity64_21_name[11];
extern char short_city_2p_scity64_22_name[11];
extern char short_city_2p_scity64_23_name[11];
extern char short_city_2p_scity64_24_name[11];
extern char short_city_2p_scity64_25_name[11];
extern char short_city_2p_scity64_26_name[11];
extern char short_city_2p_scity64_27_name[11];
extern char short_city_2p_scity64_28_name[11];
extern char short_city_2p_scity64_29_name[11];
extern char short_city_2p_scity64_3_name[10];
extern char short_city_2p_scity64_30_name[11];
extern char short_city_2p_scity64_31_name[11];
extern char short_city_2p_scity64_32_name[11];
extern char short_city_2p_scity64_34_name[11];
extern char short_city_2p_scity64_35_name[11];
extern char short_city_2p_scity64_37_name[11];
extern char short_city_2p_scity64_38_name[11];
extern char short_city_2p_scity64_39_name[11];
extern char short_city_2p_scity64_4_name[10];
extern char short_city_2p_scity64_40_name[11];
extern char short_city_2p_scity64_43_name[11];
extern char short_city_2p_scity64_44_name[11];
extern char short_city_2p_scity64_45_name[11];
extern char short_city_2p_scity64_47_name[11];
extern char short_city_2p_scity64_48_name[11];
extern char short_city_2p_scity64_5_name[10];
extern char short_city_2p_scity64_50_name[11];
extern char short_city_2p_scity64_6_name[10];
extern char short_city_2p_scity64_7_name[10];
extern char short_city_2p_scity64_8_name[10];
extern char short_city_2p_scity64_9_name[10];
extern char short_city_2p_scity_kage32_name[13];
extern char short_city_2p_t_lower128_11_name[14];
extern char short_city_2p_t_lower128_5_name[13];
extern char short_city_2p_t_lower128_8_name[13];
extern char short_city_2p_t_senro128_name[11];
extern char short_city_2p_t_win128_4_name[11];
extern char short_city_2p_t_win128_5_name[11];
extern char short_city_2p_t_win128_9_name[11];
extern char short_city_2p_vscity128_1_name[12];
extern char short_city_2p_vscity128_2_name[12];
extern char short_city_2p_vscity64_1_name[11];
extern char short_city_2p_vscity64_2_name[11];
extern char short_city_2p_vscity64_3_name[11];
extern char short_city_2p_vscity64_4_name[11];
extern char short_city_2p_vscity64_5_name[11];
extern char short_city_2p_vscity64_6_name[11];
extern char short_city_2p_vscity64_7_name[11];
extern char short_city_2p_scity64_49_name[11];
extern NJS_TEXNAME short_city_2p_scene_geometry_texture_names[119];
extern NJS_TEXLIST short_city_2p_scene_geometry_texture_list;
extern NJS_POINT3 short_city_2p_scene_geometry_points_01[10];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_01[10];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_01[10];
extern GJS_ARRAY short_city_2p_scene_geometry_01_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_01[10];
extern Uint8 short_city_2p_scene_geometry_byte_stream_01[64];
extern GJS_MESHSET short_city_2p_scene_geometry_01_opaque_mesh_sets[1];
extern GJS_MODEL short_city_2p_scene_geometry_model_01;
extern GJS_OBJECT short_city_2p_scene_geometry_object_01;
extern NJS_POINT3 short_city_2p_scene_geometry_points_02[12];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_02[12];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_02[12];
extern GJS_ARRAY short_city_2p_scene_geometry_02_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_02[10];
extern Uint8 short_city_2p_scene_geometry_byte_stream_02[64];
extern GJS_MESHSET short_city_2p_scene_geometry_02_opaque_mesh_sets[1];
extern GJS_MODEL short_city_2p_scene_geometry_model_02;
extern GJS_OBJECT short_city_2p_scene_geometry_object_02;
extern NJS_POINT3 short_city_2p_scene_geometry_points_03[10];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_03[10];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_03[10];
extern GJS_ARRAY short_city_2p_scene_geometry_03_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_03[10];
extern Uint8 short_city_2p_scene_geometry_byte_stream_03[64];
extern GJS_MESHSET short_city_2p_scene_geometry_03_opaque_mesh_sets[1];
extern GJS_MODEL short_city_2p_scene_geometry_model_03;
extern GJS_OBJECT short_city_2p_scene_geometry_object_03;
extern NJS_POINT3 short_city_2p_scene_geometry_points_04[8];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_04[8];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_04[8];
extern GJS_ARRAY short_city_2p_scene_geometry_04_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_04[10];
extern Uint8 short_city_2p_scene_geometry_byte_stream_04[32];
extern GJS_MESHSET short_city_2p_scene_geometry_04_opaque_mesh_sets[1];
extern GJS_MODEL short_city_2p_scene_geometry_model_04;
extern GJS_OBJECT short_city_2p_scene_geometry_object_04;
extern NJS_POINT3 short_city_2p_scene_geometry_points_05[94];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_05[94];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_05[236];
extern GJS_ARRAY short_city_2p_scene_geometry_05_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_05[10];
extern Uint8 short_city_2p_scene_geometry_byte_stream_05[928];
extern GJS_MESHSET short_city_2p_scene_geometry_05_opaque_mesh_sets[1];
extern GJS_MODEL short_city_2p_scene_geometry_05_model;
extern GJS_OBJECT short_city_2p_scene_geometry_object_05;
extern NJS_POINT3 short_city_2p_scene_geometry_points_06[147];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_06[147];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_06[213];
extern GJS_ARRAY short_city_2p_scene_geometry_06_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_06[10];
extern Uint8 short_city_2p_scene_geometry_byte_stream_06[256];
extern GJS_MESHSET short_city_2p_scene_geometry_06_opaque_mesh_sets[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_07[10];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_08[1];
extern Uint8 short_city_2p_scene_geometry_byte_stream_07[128];
extern Uint8 short_city_2p_scene_geometry_byte_stream_08[128];
extern Uint8 short_city_2p_scene_geometry_byte_stream_09[288];
extern GJS_MESHSET short_city_2p_scene_geometry_06_transparent_mesh_sets[3];
extern GJS_MODEL short_city_2p_scene_geometry_06_model;
extern GJS_OBJECT short_city_2p_scene_geometry_object_06;
extern NJS_POINT3 short_city_2p_scene_geometry_points_07[10];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_07[10];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_07[10];
extern GJS_ARRAY short_city_2p_scene_geometry_07_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_09[10];
extern Uint8 short_city_2p_scene_geometry_byte_stream_10[64];
extern GJS_MESHSET short_city_2p_scene_geometry_07_opaque_mesh_sets[1];
extern GJS_MODEL short_city_2p_scene_geometry_07_model;
extern GJS_OBJECT short_city_2p_scene_geometry_object_07;
extern NJS_POINT3 short_city_2p_scene_geometry_points_08[8];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_08[8];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_08[12];
extern GJS_ARRAY short_city_2p_scene_geometry_08_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_10[10];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_11[1];
extern Uint8 short_city_2p_scene_geometry_byte_stream_11[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_12[64];
extern GJS_MESHSET short_city_2p_scene_geometry_08_opaque_mesh_sets[2];
extern GJS_MODEL short_city_2p_scene_geometry_08_model;
extern GJS_OBJECT short_city_2p_scene_geometry_object_08;
extern NJS_POINT3 short_city_2p_scene_geometry_points_09[23];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_09[23];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_09[27];
extern GJS_ARRAY short_city_2p_scene_geometry_09_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_12[10];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_13[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_14[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_15[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_16[1];
extern Uint8 short_city_2p_scene_geometry_byte_stream_13[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_14[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_15[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_16[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_17[32];
extern GJS_MESHSET short_city_2p_scene_geometry_09_opaque_mesh_sets[5];
extern GJS_MODEL short_city_2p_scene_geometry_09_model;
extern GJS_OBJECT short_city_2p_scene_geometry_object_09;
extern NJS_POINT3 short_city_2p_scene_geometry_points_10[24];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_10[24];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_10[28];
extern GJS_ARRAY short_city_2p_scene_geometry_10_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_17[10];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_18[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_19[1];
extern Uint8 short_city_2p_scene_geometry_byte_stream_18[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_19[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_20[96];
extern GJS_MESHSET short_city_2p_scene_geometry_10_opaque_mesh_sets[3];
extern GJS_MODEL short_city_2p_scene_geometry_10_model;
extern GJS_OBJECT short_city_2p_scene_geometry_object_10;
extern NJS_POINT3 short_city_2p_scene_geometry_points_11[4];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_11[4];
extern GJS_ARRAY short_city_2p_scene_geometry_11_vertex_arrays[3];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_20[7];
extern Uint8 short_city_2p_scene_geometry_byte_stream_21[32];
extern GJS_MESHSET short_city_2p_scene_geometry_11_opaque_mesh_sets[1];
extern GJS_MODEL short_city_2p_scene_geometry_11_model;
extern GJS_OBJECT short_city_2p_scene_geometry_object_11;
extern NJS_POINT3 short_city_2p_scene_geometry_points_12[110];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_12[110];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_11[148];
extern GJS_ARRAY short_city_2p_scene_geometry_12_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_21[10];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_22[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_23[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_24[1];
extern Uint8 short_city_2p_scene_geometry_byte_stream_22[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_23[160];
extern Uint8 short_city_2p_scene_geometry_byte_stream_24[160];
extern Uint8 short_city_2p_scene_geometry_byte_stream_25[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_26[128];
extern GJS_MESHSET short_city_2p_scene_geometry_12_opaque_mesh_sets[5];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_25[10];
extern Uint8 short_city_2p_scene_geometry_byte_stream_27[64];
extern GJS_MESHSET short_city_2p_scene_geometry_12_transparent_mesh_sets[1];
extern GJS_MODEL short_city_2p_scene_geometry_12_model;
extern GJS_OBJECT short_city_2p_scene_geometry_object_12;
extern NJS_POINT3 short_city_2p_scene_geometry_points_13[205];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_13[205];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_12[228];
extern GJS_ARRAY short_city_2p_scene_geometry_13_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_26[10];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_27[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_28[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_29[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_30[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_31[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_32[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_33[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_34[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_35[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_36[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_37[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_38[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_39[1];
extern Uint8 short_city_2p_scene_geometry_byte_stream_28[352];
extern Uint8 short_city_2p_scene_geometry_byte_stream_29[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_30[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_31[192];
extern Uint8 short_city_2p_scene_geometry_byte_stream_32[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_33[192];
extern Uint8 short_city_2p_scene_geometry_byte_stream_34[96];
extern Uint8 short_city_2p_scene_geometry_byte_stream_35[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_36[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_37[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_38[96];
extern Uint8 short_city_2p_scene_geometry_byte_stream_39[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_40[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_41[32];
extern GJS_MESHSET short_city_2p_scene_geometry_13_opaque_mesh_sets[14];
extern GJS_MODEL short_city_2p_scene_geometry_model_05;
extern GJS_OBJECT short_city_2p_scene_geometry_object_13;
extern NJS_POINT3 short_city_2p_scene_geometry_points_14[97];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_14[97];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_13[106];
extern GJS_ARRAY short_city_2p_scene_geometry_14_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_40[10];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_41[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_42[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_43[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_44[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_45[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_46[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_47[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_48[1];
extern Uint8 short_city_2p_scene_geometry_byte_stream_42[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_43[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_44[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_45[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_46[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_47[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_48[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_49[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_50[128];
extern Uint8 short_city_2p_scene_geometry_byte_stream_51[160];
extern GJS_MESHSET short_city_2p_scene_geometry_14_opaque_mesh_sets[10];
extern GJS_MODEL short_city_2p_scene_geometry_model_06;
extern GJS_OBJECT short_city_2p_scene_geometry_object_14;
extern NJS_POINT3 short_city_2p_scene_geometry_points_15[44];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_15[44];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_14[44];
extern GJS_ARRAY short_city_2p_scene_geometry_15_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_49[10];
extern Uint8 short_city_2p_scene_geometry_byte_stream_52[160];
extern GJS_MESHSET short_city_2p_scene_geometry_15_opaque_mesh_sets[1];
extern GJS_MODEL short_city_2p_scene_geometry_model_07;
extern GJS_OBJECT short_city_2p_scene_geometry_object_15;
extern NJS_POINT3 short_city_2p_scene_geometry_points_16[172];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_16[172];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_15[259];
extern GJS_ARRAY short_city_2p_scene_geometry_16_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_50[10];
extern Uint8 short_city_2p_scene_geometry_byte_stream_53[416];
extern GJS_MESHSET short_city_2p_scene_geometry_16_opaque_mesh_sets[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_51[10];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_52[2];
extern Uint8 short_city_2p_scene_geometry_byte_stream_54[160];
extern Uint8 short_city_2p_scene_geometry_byte_stream_55[320];
extern Uint8 short_city_2p_scene_geometry_byte_stream_56[160];
extern GJS_MESHSET short_city_2p_scene_geometry_16_transparent_mesh_sets[3];
extern GJS_MODEL short_city_2p_scene_geometry_model_08;
extern GJS_OBJECT short_city_2p_scene_geometry_object_16;
extern NJS_POINT3 short_city_2p_scene_geometry_points_17[160];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_17[160];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_16[192];
extern GJS_ARRAY short_city_2p_scene_geometry_17_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_53[10];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_54[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_55[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_56[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_57[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_58[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_59[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_60[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_61[1];
extern Uint8 short_city_2p_scene_geometry_byte_stream_57[192];
extern Uint8 short_city_2p_scene_geometry_byte_stream_58[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_59[96];
extern Uint8 short_city_2p_scene_geometry_byte_stream_60[192];
extern Uint8 short_city_2p_scene_geometry_byte_stream_61[192];
extern Uint8 short_city_2p_scene_geometry_byte_stream_62[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_63[96];
extern Uint8 short_city_2p_scene_geometry_byte_stream_64[96];
extern Uint8 short_city_2p_scene_geometry_byte_stream_65[64];
extern GJS_MESHSET short_city_2p_scene_geometry_17_opaque_mesh_sets[9];
extern GJS_MODEL short_city_2p_scene_geometry_17_model;
extern GJS_OBJECT short_city_2p_scene_geometry_object_17;
extern NJS_POINT3 short_city_2p_scene_geometry_points_18[8];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_18[8];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_17[8];
extern GJS_ARRAY short_city_2p_scene_geometry_18_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_62[10];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_63[1];
extern Uint8 short_city_2p_scene_geometry_byte_stream_66[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_67[32];
extern GJS_MESHSET short_city_2p_scene_geometry_18_opaque_mesh_sets[2];
extern GJS_MODEL short_city_2p_scene_geometry_18_model;
extern GJS_OBJECT short_city_2p_scene_geometry_object_18;
extern NJS_POINT3 short_city_2p_scene_geometry_points_19[40];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_19[40];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_18[45];
extern GJS_ARRAY short_city_2p_scene_geometry_19_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_64[10];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_65[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_66[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_67[1];
extern Uint8 short_city_2p_scene_geometry_byte_stream_68[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_69[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_70[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_71[128];
extern GJS_MESHSET short_city_2p_scene_geometry_19_opaque_mesh_sets[4];
extern GJS_MODEL short_city_2p_scene_geometry_19_model;
extern GJS_OBJECT short_city_2p_scene_geometry_object_19;
extern NJS_POINT3 short_city_2p_scene_geometry_points_20[27];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_20[27];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_19[31];
extern GJS_ARRAY short_city_2p_scene_geometry_20_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_68[10];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_69[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_70[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_71[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_72[1];
extern Uint8 short_city_2p_scene_geometry_byte_stream_72[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_73[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_74[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_75[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_76[64];
extern GJS_MESHSET short_city_2p_scene_geometry_20_opaque_mesh_sets[5];
extern GJS_MODEL short_city_2p_scene_geometry_20_model;
extern GJS_OBJECT short_city_2p_scene_geometry_object_20;
extern NJS_POINT3 short_city_2p_scene_geometry_points_21[28];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_21[28];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_20[28];
extern GJS_ARRAY short_city_2p_scene_geometry_21_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_73[10];
extern Uint8 short_city_2p_scene_geometry_byte_stream_77[96];
extern GJS_MESHSET short_city_2p_scene_geometry_21_opaque_mesh_sets[1];
extern GJS_MODEL short_city_2p_scene_geometry_model_09;
extern GJS_OBJECT short_city_2p_scene_geometry_object_21;
extern NJS_POINT3 short_city_2p_scene_geometry_points_22[60];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_22[60];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_21[64];
extern GJS_ARRAY short_city_2p_scene_geometry_22_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_74[10];
extern Uint8 short_city_2p_scene_geometry_byte_stream_78[224];
extern GJS_MESHSET short_city_2p_scene_geometry_22_opaque_mesh_sets[1];
extern GJS_MODEL short_city_2p_scene_geometry_model_10;
extern GJS_OBJECT short_city_2p_scene_geometry_object_22;
extern NJS_POINT3 short_city_2p_scene_geometry_points_23[149];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_23[149];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_22[215];
extern GJS_ARRAY short_city_2p_scene_geometry_23_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_75[10];
extern Uint8 short_city_2p_scene_geometry_byte_stream_79[256];
extern GJS_MESHSET short_city_2p_scene_geometry_23_opaque_mesh_sets[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_76[10];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_77[1];
extern Uint8 short_city_2p_scene_geometry_byte_stream_80[160];
extern Uint8 short_city_2p_scene_geometry_byte_stream_81[320];
extern Uint8 short_city_2p_scene_geometry_byte_stream_82[128];
extern GJS_MESHSET short_city_2p_scene_geometry_23_transparent_mesh_sets[3];
extern GJS_MODEL short_city_2p_scene_geometry_model_11;
extern GJS_OBJECT short_city_2p_scene_geometry_object_23;
extern NJS_POINT3 short_city_2p_scene_geometry_points_24[57];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_24[57];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_23[57];
extern GJS_ARRAY short_city_2p_scene_geometry_24_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_78[7];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_79[6];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_80[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_81[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_82[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_83[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_84[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_85[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_86[1];
extern Uint8 short_city_2p_scene_geometry_byte_stream_83[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_84[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_85[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_86[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_87[96];
extern Uint8 short_city_2p_scene_geometry_byte_stream_88[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_89[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_90[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_91[32];
extern GJS_MESHSET short_city_2p_scene_geometry_24_opaque_mesh_sets[9];
extern GJS_MODEL short_city_2p_scene_geometry_model_12;
extern GJS_OBJECT short_city_2p_scene_geometry_object_24;
extern NJS_POINT3 short_city_2p_scene_geometry_points_25[195];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_25[195];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_24[238];
extern GJS_ARRAY short_city_2p_scene_geometry_25_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_87[10];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_88[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_89[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_90[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_91[1];
extern Uint8 short_city_2p_scene_geometry_byte_stream_92[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_93[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_94[224];
extern Uint8 short_city_2p_scene_geometry_byte_stream_95[384];
extern Uint8 short_city_2p_scene_geometry_byte_stream_96[320];
extern Uint8 short_city_2p_scene_geometry_byte_stream_97[64];
extern GJS_MESHSET short_city_2p_scene_geometry_25_opaque_mesh_sets[6];
extern GJS_MODEL short_city_2p_scene_geometry_25_model;
extern GJS_OBJECT short_city_2p_scene_geometry_object_25;
extern NJS_POINT3 short_city_2p_scene_geometry_points_26[147];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_26[147];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_25[186];
extern GJS_ARRAY short_city_2p_scene_geometry_26_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_92[10];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_93[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_94[1];
extern Uint8 short_city_2p_scene_geometry_byte_stream_98[96];
extern Uint8 short_city_2p_scene_geometry_byte_stream_99[160];
extern Uint8 short_city_2p_scene_geometry_byte_stream_100[256];
extern Uint8 short_city_2p_scene_geometry_byte_stream_101[192];
extern GJS_MESHSET short_city_2p_scene_geometry_26_opaque_mesh_sets[4];
extern GJS_MODEL short_city_2p_scene_geometry_26_model;
extern GJS_OBJECT short_city_2p_scene_geometry_object_26;
extern NJS_POINT3 short_city_2p_scene_geometry_points_27[147];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_27[147];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_26[186];
extern GJS_ARRAY short_city_2p_scene_geometry_27_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_95[10];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_96[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_97[1];
extern Uint8 short_city_2p_scene_geometry_byte_stream_102[384];
extern Uint8 short_city_2p_scene_geometry_byte_stream_103[160];
extern Uint8 short_city_2p_scene_geometry_byte_stream_104[96];
extern GJS_MESHSET short_city_2p_scene_geometry_27_opaque_mesh_sets[3];
extern GJS_MODEL short_city_2p_scene_geometry_27_model;
extern GJS_OBJECT short_city_2p_scene_geometry_object_27;
extern NJS_POINT3 short_city_2p_scene_geometry_points_28[97];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_28[97];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_27[107];
extern GJS_ARRAY short_city_2p_scene_geometry_28_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_98[10];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_99[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_100[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_101[1];
extern Uint8 short_city_2p_scene_geometry_byte_stream_105[96];
extern Uint8 short_city_2p_scene_geometry_byte_stream_106[96];
extern Uint8 short_city_2p_scene_geometry_byte_stream_107[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_108[192];
extern Uint8 short_city_2p_scene_geometry_byte_stream_109[128];
extern GJS_MESHSET short_city_2p_scene_geometry_28_opaque_mesh_sets[5];
extern GJS_MODEL short_city_2p_scene_geometry_model_13;
extern GJS_OBJECT short_city_2p_scene_geometry_object_28;
extern NJS_POINT3 short_city_2p_scene_geometry_points_29[9];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_29[9];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_28[11];
extern GJS_ARRAY short_city_2p_scene_geometry_29_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_102[10];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_103[1];
extern Uint8 short_city_2p_scene_geometry_byte_stream_110[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_111[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_112[32];
extern GJS_MESHSET short_city_2p_scene_geometry_29_opaque_mesh_sets[3];
extern GJS_MODEL short_city_2p_scene_geometry_29_model;
extern GJS_OBJECT short_city_2p_scene_geometry_object_29;
extern NJS_POINT3 short_city_2p_scene_geometry_points_30[160];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_30[160];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_29[192];
extern GJS_ARRAY short_city_2p_scene_geometry_30_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_104[10];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_105[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_106[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_107[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_108[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_109[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_110[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_111[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_112[1];
extern Uint8 short_city_2p_scene_geometry_byte_stream_113[192];
extern Uint8 short_city_2p_scene_geometry_byte_stream_114[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_115[96];
extern Uint8 short_city_2p_scene_geometry_byte_stream_116[192];
extern Uint8 short_city_2p_scene_geometry_byte_stream_117[192];
extern Uint8 short_city_2p_scene_geometry_byte_stream_118[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_119[96];
extern Uint8 short_city_2p_scene_geometry_byte_stream_120[96];
extern Uint8 short_city_2p_scene_geometry_byte_stream_121[64];
extern GJS_MESHSET short_city_2p_scene_geometry_30_opaque_mesh_sets[9];
extern GJS_MODEL short_city_2p_scene_geometry_30_model;
extern GJS_OBJECT short_city_2p_scene_geometry_object_30;
extern NJS_POINT3 short_city_2p_scene_geometry_points_31[8];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_31[8];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_30[8];
extern GJS_ARRAY short_city_2p_scene_geometry_31_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_113[10];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_114[1];
extern Uint8 short_city_2p_scene_geometry_byte_stream_122[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_123[32];
extern GJS_MESHSET short_city_2p_scene_geometry_31_opaque_mesh_sets[2];
extern GJS_MODEL short_city_2p_scene_geometry_31_model;
extern GJS_OBJECT short_city_2p_scene_geometry_object_31;
extern NJS_POINT3 short_city_2p_scene_geometry_points_32[24];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_32[24];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_31[24];
extern GJS_ARRAY short_city_2p_scene_geometry_32_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_115[10];
extern Uint8 short_city_2p_scene_geometry_byte_stream_124[96];
extern GJS_MESHSET short_city_2p_scene_geometry_32_opaque_mesh_sets[1];
extern GJS_MODEL short_city_2p_scene_geometry_model_14;
extern GJS_OBJECT short_city_2p_scene_geometry_object_32;
extern NJS_POINT3 short_city_2p_scene_geometry_points_33[24];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_33[24];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_32[24];
extern GJS_ARRAY short_city_2p_scene_geometry_33_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_116[10];
extern Uint8 short_city_2p_scene_geometry_byte_stream_125[96];
extern GJS_MESHSET short_city_2p_scene_geometry_33_opaque_mesh_sets[1];
extern GJS_MODEL short_city_2p_scene_geometry_model_15;
extern GJS_OBJECT short_city_2p_scene_geometry_object_33;
extern NJS_POINT3 short_city_2p_scene_geometry_points_34[48];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_34[48];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_33[48];
extern GJS_ARRAY short_city_2p_scene_geometry_34_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_117[10];
extern Uint8 short_city_2p_scene_geometry_byte_stream_126[160];
extern GJS_MESHSET short_city_2p_scene_geometry_34_opaque_mesh_sets[1];
extern GJS_MODEL short_city_2p_scene_geometry_34_model;
extern GJS_OBJECT short_city_2p_scene_geometry_object_34;
extern NJS_POINT3 short_city_2p_scene_geometry_points_35[49];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_35[49];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_34[50];
extern GJS_ARRAY short_city_2p_scene_geometry_35_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_118[10];
extern Uint8 short_city_2p_scene_geometry_byte_stream_127[192];
extern GJS_MESHSET short_city_2p_scene_geometry_35_opaque_mesh_sets[1];
extern GJS_MODEL short_city_2p_scene_geometry_35_model;
extern GJS_OBJECT short_city_2p_scene_geometry_object_35;
extern NJS_POINT3 short_city_2p_scene_geometry_points_36[38];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_36[38];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_35[36];
extern GJS_ARRAY short_city_2p_scene_geometry_36_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_119[7];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_120[6];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_121[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_122[1];
extern Uint8 short_city_2p_scene_geometry_byte_stream_128[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_129[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_130[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_131[96];
extern GJS_MESHSET short_city_2p_scene_geometry_36_opaque_mesh_sets[4];
extern GJS_MODEL short_city_2p_scene_geometry_model_16;
extern GJS_OBJECT short_city_2p_scene_geometry_object_36;
extern NJS_POINT3 short_city_2p_scene_geometry_points_37[325];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_37[325];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_36[378];
extern GJS_ARRAY short_city_2p_scene_geometry_37_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_123[10];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_124[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_125[2];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_126[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_127[1];
extern Uint8 short_city_2p_scene_geometry_byte_stream_132[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_133[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_134[1120];
extern Uint8 short_city_2p_scene_geometry_byte_stream_135[704];
extern Uint8 short_city_2p_scene_geometry_byte_stream_136[544];
extern Uint8 short_city_2p_scene_geometry_byte_stream_137[256];
extern GJS_MESHSET short_city_2p_scene_geometry_37_opaque_mesh_sets[6];
extern GJS_MODEL short_city_2p_scene_geometry_model_17;
extern GJS_OBJECT short_city_2p_scene_geometry_object_37;
extern NJS_POINT3 short_city_2p_scene_geometry_points_38[40];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_38[40];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_37[53];
extern GJS_ARRAY short_city_2p_scene_geometry_38_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_128[10];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_129[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_130[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_131[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_132[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_133[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_134[1];
extern Uint8 short_city_2p_scene_geometry_byte_stream_138[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_139[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_140[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_141[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_142[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_143[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_144[64];
extern GJS_MESHSET short_city_2p_scene_geometry_38_opaque_mesh_sets[7];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_135[10];
extern Uint8 short_city_2p_scene_geometry_byte_stream_145[32];
extern GJS_MESHSET short_city_2p_scene_geometry_38_transparent_mesh_sets[1];
extern GJS_MODEL short_city_2p_scene_geometry_model_18;
extern GJS_OBJECT short_city_2p_scene_geometry_object_38;
extern NJS_POINT3 short_city_2p_scene_geometry_points_39[30];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_39[30];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_38[30];
extern GJS_ARRAY short_city_2p_scene_geometry_39_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_136[10];
extern Uint8 short_city_2p_scene_geometry_byte_stream_146[96];
extern GJS_MESHSET short_city_2p_scene_geometry_39_opaque_mesh_sets[1];
extern GJS_MODEL short_city_2p_scene_geometry_model_19;
extern GJS_OBJECT short_city_2p_scene_geometry_object_39;
extern NJS_POINT3 short_city_2p_scene_geometry_points_40[31];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_40[31];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_39[32];
extern GJS_ARRAY short_city_2p_scene_geometry_40_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_137[10];
extern Uint8 short_city_2p_scene_geometry_byte_stream_147[128];
extern GJS_MESHSET short_city_2p_scene_geometry_40_opaque_mesh_sets[1];
extern GJS_MODEL short_city_2p_scene_geometry_model_20;
extern GJS_OBJECT short_city_2p_scene_geometry_object_40;
extern NJS_POINT3 short_city_2p_scene_geometry_points_41[12];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_41[12];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_40[16];
extern GJS_ARRAY short_city_2p_scene_geometry_41_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_138[10];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_139[1];
extern Uint8 short_city_2p_scene_geometry_byte_stream_148[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_149[64];
extern GJS_MESHSET short_city_2p_scene_geometry_41_opaque_mesh_sets[2];
extern GJS_MODEL short_city_2p_scene_geometry_model_21;
extern GJS_OBJECT short_city_2p_scene_geometry_object_41;
extern NJS_POINT3 short_city_2p_scene_geometry_points_42[21];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_42[21];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_41[28];
extern GJS_ARRAY short_city_2p_scene_geometry_42_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_140[10];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_141[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_142[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_143[1];
extern Uint8 short_city_2p_scene_geometry_byte_stream_150[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_151[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_152[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_153[32];
extern GJS_MESHSET short_city_2p_scene_geometry_42_opaque_mesh_sets[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_144[10];
extern Uint8 short_city_2p_scene_geometry_byte_stream_154[32];
extern GJS_MESHSET short_city_2p_scene_geometry_42_transparent_mesh_sets[1];
extern GJS_MODEL short_city_2p_scene_geometry_model_22;
extern GJS_OBJECT short_city_2p_scene_geometry_object_42;
extern NJS_POINT3 short_city_2p_scene_geometry_points_43[18];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_43[18];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_42[32];
extern GJS_ARRAY short_city_2p_scene_geometry_43_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_145[10];
extern Uint8 short_city_2p_scene_geometry_byte_stream_155[128];
extern GJS_MESHSET short_city_2p_scene_geometry_43_opaque_mesh_sets[1];
extern GJS_MODEL short_city_2p_scene_geometry_model_23;
extern GJS_OBJECT short_city_2p_scene_geometry_object_43;
extern NJS_POINT3 short_city_2p_scene_geometry_points_44[35];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_44[35];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_43[58];
extern GJS_ARRAY short_city_2p_scene_geometry_44_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_146[10];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_147[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_148[1];
extern Uint8 short_city_2p_scene_geometry_byte_stream_156[160];
extern Uint8 short_city_2p_scene_geometry_byte_stream_157[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_158[96];
extern GJS_MESHSET short_city_2p_scene_geometry_44_opaque_mesh_sets[3];
extern GJS_MODEL short_city_2p_scene_geometry_model_24;
extern GJS_OBJECT short_city_2p_scene_geometry_object_44;
extern NJS_POINT3 short_city_2p_scene_geometry_points_45[16];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_45[16];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_44[16];
extern GJS_ARRAY short_city_2p_scene_geometry_45_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_149[10];
extern Uint8 short_city_2p_scene_geometry_byte_stream_159[64];
extern GJS_MESHSET short_city_2p_scene_geometry_45_opaque_mesh_sets[1];
extern GJS_MODEL short_city_2p_scene_geometry_model_25;
extern GJS_OBJECT short_city_2p_scene_geometry_object_45;
extern NJS_POINT3 short_city_2p_scene_geometry_points_46[110];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_46[110];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_45[124];
extern GJS_ARRAY short_city_2p_scene_geometry_46_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_150[10];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_151[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_152[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_153[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_154[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_155[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_156[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_157[1];
extern Uint8 short_city_2p_scene_geometry_byte_stream_160[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_161[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_162[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_163[96];
extern Uint8 short_city_2p_scene_geometry_byte_stream_164[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_165[224];
extern Uint8 short_city_2p_scene_geometry_byte_stream_166[96];
extern Uint8 short_city_2p_scene_geometry_byte_stream_167[64];
extern GJS_MESHSET short_city_2p_scene_geometry_46_opaque_mesh_sets[8];
extern GJS_MODEL short_city_2p_scene_geometry_model_26;
extern GJS_OBJECT short_city_2p_scene_geometry_object_46;
extern NJS_POINT3 short_city_2p_scene_geometry_points_47[4];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_47[4];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_46[4];
extern GJS_ARRAY short_city_2p_scene_geometry_47_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_158[10];
extern Uint8 short_city_2p_scene_geometry_byte_stream_168[32];
extern GJS_MESHSET short_city_2p_scene_geometry_47_opaque_mesh_sets[1];
extern GJS_MODEL short_city_2p_scene_geometry_model_27;
extern GJS_OBJECT short_city_2p_scene_geometry_object_47;
extern NJS_POINT3 short_city_2p_scene_geometry_points_48[7];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_48[7];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_47[11];
extern GJS_ARRAY short_city_2p_scene_geometry_48_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_159[10];
extern Uint8 short_city_2p_scene_geometry_byte_stream_169[64];
extern GJS_MESHSET short_city_2p_scene_geometry_48_opaque_mesh_sets[1];
extern GJS_MODEL short_city_2p_scene_geometry_model_28;
extern GJS_OBJECT short_city_2p_scene_geometry_object_48;
extern NJS_POINT3 short_city_2p_scene_geometry_points_49[25];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_49[25];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_48[26];
extern GJS_ARRAY short_city_2p_scene_geometry_49_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_160[10];
extern Uint8 short_city_2p_scene_geometry_byte_stream_170[96];
extern GJS_MESHSET short_city_2p_scene_geometry_49_opaque_mesh_sets[1];
extern GJS_MODEL short_city_2p_scene_geometry_model_29;
extern GJS_OBJECT short_city_2p_scene_geometry_object_49;
extern NJS_POINT3 short_city_2p_scene_geometry_points_50[8];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_50[8];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_49[8];
extern GJS_ARRAY short_city_2p_scene_geometry_50_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_161[10];
extern Uint8 short_city_2p_scene_geometry_byte_stream_171[64];
extern GJS_MESHSET short_city_2p_scene_geometry_50_opaque_mesh_sets[1];
extern GJS_MODEL short_city_2p_scene_geometry_model_30;
extern GJS_OBJECT short_city_2p_scene_geometry_object_50;
extern NJS_POINT3 short_city_2p_scene_geometry_points_51[16];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_51[16];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_50[16];
extern GJS_ARRAY short_city_2p_scene_geometry_51_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_162[10];
extern Uint8 short_city_2p_scene_geometry_byte_stream_172[64];
extern GJS_MESHSET short_city_2p_scene_geometry_51_opaque_mesh_sets[1];
extern GJS_MODEL short_city_2p_scene_geometry_model_31;
extern GJS_OBJECT short_city_2p_scene_geometry_object_51;
extern NJS_POINT3 short_city_2p_scene_geometry_points_52[308];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_52[308];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_51[353];
extern GJS_ARRAY short_city_2p_scene_geometry_52_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_163[10];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_164[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_165[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_166[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_167[2];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_168[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_169[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_170[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_171[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_172[1];
extern Uint8 short_city_2p_scene_geometry_byte_stream_173[416];
extern Uint8 short_city_2p_scene_geometry_byte_stream_174[96];
extern Uint8 short_city_2p_scene_geometry_byte_stream_175[352];
extern Uint8 short_city_2p_scene_geometry_byte_stream_176[640];
extern Uint8 short_city_2p_scene_geometry_byte_stream_177[384];
extern Uint8 short_city_2p_scene_geometry_byte_stream_178[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_179[224];
extern Uint8 short_city_2p_scene_geometry_byte_stream_180[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_181[224];
extern Uint8 short_city_2p_scene_geometry_byte_stream_182[192];
extern GJS_MESHSET short_city_2p_scene_geometry_52_opaque_mesh_sets[10];
extern GJS_MODEL short_city_2p_scene_geometry_model_32;
extern GJS_OBJECT short_city_2p_scene_geometry_object_52;
extern NJS_POINT3 short_city_2p_scene_geometry_points_53[21];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_53[21];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_52[28];
extern GJS_ARRAY short_city_2p_scene_geometry_53_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_173[10];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_174[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_175[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_176[1];
extern Uint8 short_city_2p_scene_geometry_byte_stream_183[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_184[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_185[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_186[64];
extern GJS_MESHSET short_city_2p_scene_geometry_53_opaque_mesh_sets[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_177[10];
extern Uint8 short_city_2p_scene_geometry_byte_stream_187[32];
extern GJS_MESHSET short_city_2p_scene_geometry_53_transparent_mesh_sets[1];
extern GJS_MODEL short_city_2p_scene_geometry_model_33;
extern GJS_OBJECT short_city_2p_scene_geometry_object_53;
extern NJS_POINT3 short_city_2p_scene_geometry_points_54[182];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_54[182];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_53[230];
extern GJS_ARRAY short_city_2p_scene_geometry_54_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_178[10];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_179[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_180[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_181[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_182[1];
extern Uint8 short_city_2p_scene_geometry_byte_stream_188[128];
extern Uint8 short_city_2p_scene_geometry_byte_stream_189[224];
extern Uint8 short_city_2p_scene_geometry_byte_stream_190[160];
extern Uint8 short_city_2p_scene_geometry_byte_stream_191[96];
extern Uint8 short_city_2p_scene_geometry_byte_stream_192[192];
extern GJS_MESHSET short_city_2p_scene_geometry_54_opaque_mesh_sets[5];
extern GJS_MODEL short_city_2p_scene_geometry_model_34;
extern GJS_OBJECT short_city_2p_scene_geometry_object_54;
extern NJS_POINT3 short_city_2p_scene_geometry_points_55[11];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_55[11];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_54[14];
extern GJS_ARRAY short_city_2p_scene_geometry_55_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_183[10];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_184[1];
extern Uint8 short_city_2p_scene_geometry_byte_stream_193[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_194[32];
extern GJS_MESHSET short_city_2p_scene_geometry_55_opaque_mesh_sets[2];
extern GJS_MODEL short_city_2p_scene_geometry_model_35;
extern GJS_OBJECT short_city_2p_scene_geometry_object_55;
extern NJS_POINT3 short_city_2p_scene_geometry_points_56[8];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_56[8];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_55[8];
extern GJS_ARRAY short_city_2p_scene_geometry_56_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_185[10];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_186[2];
extern Uint8 short_city_2p_scene_geometry_byte_stream_195[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_196[32];
extern GJS_MESHSET short_city_2p_scene_geometry_56_opaque_mesh_sets[2];
extern GJS_MODEL short_city_2p_scene_geometry_model_36;
extern GJS_OBJECT short_city_2p_scene_geometry_object_56;
extern NJS_POINT3 short_city_2p_scene_geometry_points_57[11];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_57[11];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_56[16];
extern GJS_ARRAY short_city_2p_scene_geometry_57_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_187[10];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_188[1];
extern Uint8 short_city_2p_scene_geometry_byte_stream_197[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_198[64];
extern GJS_MESHSET short_city_2p_scene_geometry_57_opaque_mesh_sets[2];
extern GJS_MODEL short_city_2p_scene_geometry_model_37;
extern GJS_OBJECT short_city_2p_scene_geometry_object_57;
extern NJS_POINT3 short_city_2p_scene_geometry_points_58[197];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_58[197];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_57[238];
extern GJS_ARRAY short_city_2p_scene_geometry_58_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_189[10];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_190[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_191[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_192[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_193[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_194[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_195[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_196[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_197[1];
extern Uint8 short_city_2p_scene_geometry_byte_stream_199[160];
extern Uint8 short_city_2p_scene_geometry_byte_stream_200[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_201[224];
extern Uint8 short_city_2p_scene_geometry_byte_stream_202[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_203[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_204[160];
extern Uint8 short_city_2p_scene_geometry_byte_stream_205[128];
extern Uint8 short_city_2p_scene_geometry_byte_stream_206[96];
extern Uint8 short_city_2p_scene_geometry_byte_stream_207[96];
extern GJS_MESHSET short_city_2p_scene_geometry_58_opaque_mesh_sets[9];
extern GJS_MODEL short_city_2p_scene_geometry_model_38;
extern GJS_OBJECT short_city_2p_scene_geometry_object_58;
extern NJS_POINT3 short_city_2p_scene_geometry_points_59[12];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_59[12];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_58[12];
extern GJS_ARRAY short_city_2p_scene_geometry_59_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_198[10];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_199[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_200[1];
extern Uint8 short_city_2p_scene_geometry_byte_stream_208[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_209[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_210[32];
extern GJS_MESHSET short_city_2p_scene_geometry_59_opaque_mesh_sets[3];
extern GJS_MODEL short_city_2p_scene_geometry_model_39;
extern GJS_OBJECT short_city_2p_scene_geometry_object_59;
extern NJS_POINT3 short_city_2p_scene_geometry_points_60[26];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_60[26];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_59[35];
extern GJS_ARRAY short_city_2p_scene_geometry_60_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_201[10];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_202[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_203[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_204[1];
extern Uint8 short_city_2p_scene_geometry_byte_stream_211[96];
extern Uint8 short_city_2p_scene_geometry_byte_stream_212[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_213[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_214[32];
extern GJS_MESHSET short_city_2p_scene_geometry_60_opaque_mesh_sets[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_205[10];
extern Uint8 short_city_2p_scene_geometry_byte_stream_215[32];
extern GJS_MESHSET short_city_2p_scene_geometry_60_transparent_mesh_sets[1];
extern GJS_MODEL short_city_2p_scene_geometry_model_40;
extern GJS_OBJECT short_city_2p_scene_geometry_object_60;
extern NJS_POINT3 short_city_2p_scene_geometry_points_61[254];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_61[254];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_60[304];
extern GJS_ARRAY short_city_2p_scene_geometry_61_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_206[10];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_207[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_208[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_209[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_210[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_211[2];
extern Uint8 short_city_2p_scene_geometry_byte_stream_216[128];
extern Uint8 short_city_2p_scene_geometry_byte_stream_217[448];
extern Uint8 short_city_2p_scene_geometry_byte_stream_218[96];
extern Uint8 short_city_2p_scene_geometry_byte_stream_219[256];
extern Uint8 short_city_2p_scene_geometry_byte_stream_220[192];
extern Uint8 short_city_2p_scene_geometry_byte_stream_221[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_222[384];
extern GJS_MESHSET short_city_2p_scene_geometry_61_opaque_mesh_sets[7];
extern GJS_MODEL short_city_2p_scene_geometry_model_41;
extern GJS_OBJECT short_city_2p_scene_geometry_object_61;
extern NJS_POINT3 short_city_2p_scene_geometry_points_62[52];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_62[52];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_61[52];
extern GJS_ARRAY short_city_2p_scene_geometry_62_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_212[7];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_213[6];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_214[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_215[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_216[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_217[1];
extern Uint8 short_city_2p_scene_geometry_byte_stream_223[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_224[96];
extern Uint8 short_city_2p_scene_geometry_byte_stream_225[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_226[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_227[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_228[64];
extern GJS_MESHSET short_city_2p_scene_geometry_62_opaque_mesh_sets[6];
extern GJS_MODEL short_city_2p_scene_geometry_model_42;
extern GJS_OBJECT short_city_2p_scene_geometry_object_62;
extern NJS_POINT3 short_city_2p_scene_geometry_points_63[4];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_63[4];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_62[4];
extern GJS_ARRAY short_city_2p_scene_geometry_63_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_218[10];
extern Uint8 short_city_2p_scene_geometry_byte_stream_229[32];
extern GJS_MESHSET short_city_2p_scene_geometry_63_opaque_mesh_sets[1];
extern GJS_MODEL short_city_2p_scene_geometry_model_43;
extern GJS_OBJECT short_city_2p_scene_geometry_object_63;
extern NJS_POINT3 short_city_2p_scene_geometry_points_64[12];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_64[12];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_63[12];
extern GJS_ARRAY short_city_2p_scene_geometry_64_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_219[10];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_220[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_221[1];
extern Uint8 short_city_2p_scene_geometry_byte_stream_230[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_231[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_232[32];
extern GJS_MESHSET short_city_2p_scene_geometry_64_opaque_mesh_sets[3];
extern GJS_MODEL short_city_2p_scene_geometry_model_44;
extern GJS_OBJECT short_city_2p_scene_geometry_object_64;
extern NJS_POINT3 short_city_2p_scene_geometry_points_65[6];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_65[6];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_64[8];
extern GJS_ARRAY short_city_2p_scene_geometry_65_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_222[10];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_223[1];
extern Uint8 short_city_2p_scene_geometry_byte_stream_233[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_234[32];
extern GJS_MESHSET short_city_2p_scene_geometry_65_opaque_mesh_sets[2];
extern GJS_MODEL short_city_2p_scene_geometry_model_45;
extern GJS_OBJECT short_city_2p_scene_geometry_object_65;
extern NJS_POINT3 short_city_2p_scene_geometry_points_66[6];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_66[6];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_65[6];
extern GJS_ARRAY short_city_2p_scene_geometry_66_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_224[10];
extern Uint8 short_city_2p_scene_geometry_byte_stream_235[32];
extern GJS_MESHSET short_city_2p_scene_geometry_66_opaque_mesh_sets[1];
extern GJS_MODEL short_city_2p_scene_geometry_model_46;
extern GJS_OBJECT short_city_2p_scene_geometry_object_66;
extern NJS_POINT3 short_city_2p_scene_geometry_points_67[69];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_67[69];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_66[69];
extern GJS_ARRAY short_city_2p_scene_geometry_67_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_225[7];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_226[6];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_227[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_228[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_229[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_230[1];
extern Uint8 short_city_2p_scene_geometry_byte_stream_236[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_237[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_238[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_239[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_240[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_241[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_242[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_243[64];
extern GJS_MESHSET short_city_2p_scene_geometry_67_opaque_mesh_sets[8];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_231[10];
extern Uint8 short_city_2p_scene_geometry_byte_stream_244[64];
extern GJS_MESHSET short_city_2p_scene_geometry_67_transparent_mesh_sets[1];
extern GJS_MODEL short_city_2p_scene_geometry_model_47;
extern GJS_OBJECT short_city_2p_scene_geometry_object_67;
extern NJS_POINT3 short_city_2p_scene_geometry_points_68[90];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_68[90];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_67[108];
extern GJS_ARRAY short_city_2p_scene_geometry_68_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_232[10];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_233[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_234[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_235[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_236[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_237[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_238[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_239[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_240[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_241[1];
extern Uint8 short_city_2p_scene_geometry_byte_stream_245[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_246[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_247[96];
extern Uint8 short_city_2p_scene_geometry_byte_stream_248[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_249[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_250[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_251[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_252[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_253[96];
extern Uint8 short_city_2p_scene_geometry_byte_stream_254[96];
extern Uint8 short_city_2p_scene_geometry_byte_stream_255[64];
extern GJS_MESHSET short_city_2p_scene_geometry_68_opaque_mesh_sets[11];
extern GJS_MODEL short_city_2p_scene_geometry_model_48;
extern GJS_OBJECT short_city_2p_scene_geometry_object_68;
extern NJS_POINT3 short_city_2p_scene_geometry_points_69[66];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_69[66];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_68[74];
extern GJS_ARRAY short_city_2p_scene_geometry_69_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_242[10];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_243[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_244[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_245[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_246[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_247[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_248[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_249[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_250[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_251[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_252[1];
extern Uint8 short_city_2p_scene_geometry_byte_stream_256[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_257[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_258[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_259[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_260[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_261[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_262[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_263[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_264[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_265[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_266[64];
extern GJS_MESHSET short_city_2p_scene_geometry_69_opaque_mesh_sets[11];
extern GJS_MODEL short_city_2p_scene_geometry_model_49;
extern GJS_OBJECT short_city_2p_scene_geometry_object_69;
extern NJS_POINT3 short_city_2p_scene_geometry_points_70[100];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_70[100];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_69[120];
extern GJS_ARRAY short_city_2p_scene_geometry_70_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_253[10];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_254[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_255[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_256[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_257[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_258[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_259[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_260[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_261[1];
extern Uint8 short_city_2p_scene_geometry_byte_stream_267[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_268[128];
extern Uint8 short_city_2p_scene_geometry_byte_stream_269[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_270[96];
extern Uint8 short_city_2p_scene_geometry_byte_stream_271[96];
extern Uint8 short_city_2p_scene_geometry_byte_stream_272[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_273[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_274[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_275[32];
extern GJS_MESHSET short_city_2p_scene_geometry_70_opaque_mesh_sets[9];
extern GJS_MODEL short_city_2p_scene_geometry_model_50;
extern GJS_OBJECT short_city_2p_scene_geometry_object_70;
extern NJS_POINT3 short_city_2p_scene_geometry_points_71[140];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_71[140];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_70[149];
extern GJS_ARRAY short_city_2p_scene_geometry_71_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_262[10];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_263[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_264[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_265[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_266[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_267[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_268[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_269[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_270[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_271[1];
extern Uint8 short_city_2p_scene_geometry_byte_stream_276[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_277[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_278[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_279[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_280[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_281[96];
extern Uint8 short_city_2p_scene_geometry_byte_stream_282[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_283[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_284[160];
extern Uint8 short_city_2p_scene_geometry_byte_stream_285[224];
extern Uint8 short_city_2p_scene_geometry_byte_stream_286[32];
extern GJS_MESHSET short_city_2p_scene_geometry_71_opaque_mesh_sets[11];
extern GJS_MODEL short_city_2p_scene_geometry_model_51;
extern GJS_OBJECT short_city_2p_scene_geometry_object_71;
extern NJS_POINT3 short_city_2p_scene_geometry_points_72[118];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_72[118];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_71[108];
extern GJS_ARRAY short_city_2p_scene_geometry_72_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_272[7];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_273[6];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_274[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_275[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_276[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_277[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_278[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_279[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_280[1];
extern Uint8 short_city_2p_scene_geometry_byte_stream_287[96];
extern Uint8 short_city_2p_scene_geometry_byte_stream_288[192];
extern Uint8 short_city_2p_scene_geometry_byte_stream_289[128];
extern Uint8 short_city_2p_scene_geometry_byte_stream_290[96];
extern Uint8 short_city_2p_scene_geometry_byte_stream_291[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_292[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_293[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_294[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_295[32];
extern GJS_MESHSET short_city_2p_scene_geometry_72_opaque_mesh_sets[9];
extern GJS_MODEL short_city_2p_scene_geometry_model_52;
extern GJS_OBJECT short_city_2p_scene_geometry_object_72;
extern NJS_POINT3 short_city_2p_scene_geometry_points_73[36];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_73[36];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_72[42];
extern GJS_ARRAY short_city_2p_scene_geometry_73_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_281[10];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_282[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_283[1];
extern Uint8 short_city_2p_scene_geometry_byte_stream_296[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_297[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_298[128];
extern GJS_MESHSET short_city_2p_scene_geometry_73_opaque_mesh_sets[3];
extern GJS_MODEL short_city_2p_scene_geometry_model_53;
extern GJS_OBJECT short_city_2p_scene_geometry_object_73;
extern NJS_POINT3 short_city_2p_scene_geometry_points_74[12];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_74[12];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_73[12];
extern GJS_ARRAY short_city_2p_scene_geometry_74_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_284[10];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_285[1];
extern Uint8 short_city_2p_scene_geometry_byte_stream_299[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_300[64];
extern GJS_MESHSET short_city_2p_scene_geometry_74_opaque_mesh_sets[2];
extern GJS_MODEL short_city_2p_scene_geometry_model_54;
extern GJS_OBJECT short_city_2p_scene_geometry_object_74;
extern NJS_POINT3 short_city_2p_scene_geometry_points_75[38];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_75[38];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_74[58];
extern GJS_ARRAY short_city_2p_scene_geometry_75_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_286[10];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_287[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_288[1];
extern Uint8 short_city_2p_scene_geometry_byte_stream_301[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_302[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_303[96];
extern Uint8 short_city_2p_scene_geometry_byte_stream_304[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_305[32];
extern GJS_MESHSET short_city_2p_scene_geometry_75_opaque_mesh_sets[5];
extern GJS_MODEL short_city_2p_scene_geometry_model_55;
extern GJS_OBJECT short_city_2p_scene_geometry_object_75;
extern NJS_POINT3 short_city_2p_scene_geometry_points_76[222];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_76[222];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_75[327];
extern GJS_ARRAY short_city_2p_scene_geometry_76_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_289[10];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_290[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_291[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_292[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_293[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_294[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_295[2];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_296[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_297[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_298[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_299[1];
extern Uint8 short_city_2p_scene_geometry_byte_stream_306[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_307[192];
extern Uint8 short_city_2p_scene_geometry_byte_stream_308[128];
extern Uint8 short_city_2p_scene_geometry_byte_stream_309[192];
extern Uint8 short_city_2p_scene_geometry_byte_stream_310[224];
extern Uint8 short_city_2p_scene_geometry_byte_stream_311[352];
extern Uint8 short_city_2p_scene_geometry_byte_stream_312[160];
extern Uint8 short_city_2p_scene_geometry_byte_stream_313[224];
extern Uint8 short_city_2p_scene_geometry_byte_stream_314[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_315[96];
extern Uint8 short_city_2p_scene_geometry_byte_stream_316[96];
extern GJS_MESHSET short_city_2p_scene_geometry_76_opaque_mesh_sets[11];
extern GJS_MODEL short_city_2p_scene_geometry_model_56;
extern GJS_OBJECT short_city_2p_scene_geometry_object_76;
extern NJS_POINT3 short_city_2p_scene_geometry_points_77[97];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_77[97];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_76[106];
extern GJS_ARRAY short_city_2p_scene_geometry_77_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_300[10];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_301[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_302[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_303[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_304[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_305[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_306[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_307[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_308[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_309[1];
extern Uint8 short_city_2p_scene_geometry_byte_stream_317[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_318[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_319[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_320[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_321[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_322[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_323[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_324[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_325[128];
extern Uint8 short_city_2p_scene_geometry_byte_stream_326[160];
extern Uint8 short_city_2p_scene_geometry_byte_stream_327[32];
extern GJS_MESHSET short_city_2p_scene_geometry_77_opaque_mesh_sets[11];
extern GJS_MODEL short_city_2p_scene_geometry_model_57;
extern GJS_OBJECT short_city_2p_scene_geometry_object_77;
extern NJS_POINT3 short_city_2p_scene_geometry_points_78[16];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_78[16];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_77[16];
extern GJS_ARRAY short_city_2p_scene_geometry_78_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_310[10];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_311[2];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_312[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_313[1];
extern Uint8 short_city_2p_scene_geometry_byte_stream_328[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_329[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_330[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_331[32];
extern GJS_MESHSET short_city_2p_scene_geometry_78_opaque_mesh_sets[4];
extern GJS_MODEL short_city_2p_scene_geometry_model_58;
extern GJS_OBJECT short_city_2p_scene_geometry_object_78;
extern NJS_POINT3 short_city_2p_scene_geometry_points_79[42];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_79[42];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_78[53];
extern GJS_ARRAY short_city_2p_scene_geometry_79_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_314[10];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_315[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_316[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_317[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_318[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_319[1];
extern Uint8 short_city_2p_scene_geometry_byte_stream_332[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_333[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_334[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_335[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_336[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_337[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_338[32];
extern GJS_MESHSET short_city_2p_scene_geometry_79_opaque_mesh_sets[7];
extern GJS_MODEL short_city_2p_scene_geometry_model_59;
extern GJS_OBJECT short_city_2p_scene_geometry_object_79;
extern NJS_POINT3 short_city_2p_scene_geometry_points_80[32];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_80[32];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_79[43];
extern GJS_ARRAY short_city_2p_scene_geometry_80_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_320[10];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_321[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_322[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_323[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_324[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_325[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_326[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_327[1];
extern Uint8 short_city_2p_scene_geometry_byte_stream_339[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_340[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_341[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_342[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_343[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_344[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_345[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_346[64];
extern GJS_MESHSET short_city_2p_scene_geometry_80_opaque_mesh_sets[8];
extern GJS_MODEL short_city_2p_scene_geometry_model_60;
extern GJS_OBJECT short_city_2p_scene_geometry_object_80;
extern NJS_POINT3 short_city_2p_scene_geometry_points_81[52];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_81[52];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_80[67];
extern GJS_ARRAY short_city_2p_scene_geometry_81_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_328[10];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_329[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_330[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_331[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_332[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_333[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_334[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_335[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_336[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_337[1];
extern Uint8 short_city_2p_scene_geometry_byte_stream_347[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_348[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_349[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_350[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_351[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_352[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_353[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_354[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_355[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_356[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_357[32];
extern GJS_MESHSET short_city_2p_scene_geometry_81_opaque_mesh_sets[11];
extern GJS_MODEL short_city_2p_scene_geometry_model_61;
extern GJS_OBJECT short_city_2p_scene_geometry_object_81;
extern NJS_POINT3 short_city_2p_scene_geometry_points_82[8];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_82[8];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_81[16];
extern GJS_ARRAY short_city_2p_scene_geometry_82_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_338[10];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_339[1];
extern Uint8 short_city_2p_scene_geometry_byte_stream_358[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_359[32];
extern GJS_MESHSET short_city_2p_scene_geometry_82_opaque_mesh_sets[2];
extern GJS_MODEL short_city_2p_scene_geometry_model_62;
extern GJS_OBJECT short_city_2p_scene_geometry_object_82;
extern NJS_POINT3 short_city_2p_scene_geometry_points_83[77];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_83[77];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_82[81];
extern GJS_ARRAY short_city_2p_scene_geometry_83_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_340[7];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_341[6];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_342[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_343[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_344[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_345[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_346[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_347[1];
extern Uint8 short_city_2p_scene_geometry_byte_stream_360[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_361[96];
extern Uint8 short_city_2p_scene_geometry_byte_stream_362[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_363[96];
extern Uint8 short_city_2p_scene_geometry_byte_stream_364[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_365[96];
extern Uint8 short_city_2p_scene_geometry_byte_stream_366[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_367[32];
extern GJS_MESHSET short_city_2p_scene_geometry_83_opaque_mesh_sets[8];
extern GJS_MODEL short_city_2p_scene_geometry_model_63;
extern GJS_OBJECT short_city_2p_scene_geometry_object_83;
extern NJS_POINT3 short_city_2p_scene_geometry_points_84[102];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_84[102];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_83[116];
extern GJS_ARRAY short_city_2p_scene_geometry_84_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_348[10];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_349[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_350[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_351[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_352[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_353[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_354[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_355[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_356[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_357[1];
extern Uint8 short_city_2p_scene_geometry_byte_stream_368[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_369[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_370[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_371[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_372[96];
extern Uint8 short_city_2p_scene_geometry_byte_stream_373[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_374[96];
extern Uint8 short_city_2p_scene_geometry_byte_stream_375[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_376[96];
extern Uint8 short_city_2p_scene_geometry_byte_stream_377[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_378[96];
extern GJS_MESHSET short_city_2p_scene_geometry_84_opaque_mesh_sets[11];
extern GJS_MODEL short_city_2p_scene_geometry_model_64;
extern GJS_OBJECT short_city_2p_scene_geometry_object_84;
extern NJS_POINT3 short_city_2p_scene_geometry_points_85[85];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_85[85];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_84[96];
extern GJS_ARRAY short_city_2p_scene_geometry_85_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_358[10];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_359[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_360[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_361[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_362[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_363[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_364[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_365[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_366[1];
extern Uint8 short_city_2p_scene_geometry_byte_stream_379[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_380[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_381[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_382[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_383[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_384[128];
extern Uint8 short_city_2p_scene_geometry_byte_stream_385[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_386[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_387[64];
extern GJS_MESHSET short_city_2p_scene_geometry_85_opaque_mesh_sets[9];
extern GJS_MODEL short_city_2p_scene_geometry_model_65;
extern GJS_OBJECT short_city_2p_scene_geometry_object_85;
extern NJS_POINT3 short_city_2p_scene_geometry_points_86[47];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_86[47];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_85[64];
extern GJS_ARRAY short_city_2p_scene_geometry_86_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_367[10];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_368[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_369[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_370[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_371[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_372[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_373[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_374[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_375[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_376[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_377[1];
extern Uint8 short_city_2p_scene_geometry_byte_stream_388[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_389[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_390[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_391[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_392[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_393[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_394[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_395[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_396[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_397[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_398[32];
extern GJS_MESHSET short_city_2p_scene_geometry_86_opaque_mesh_sets[11];
extern GJS_MODEL short_city_2p_scene_geometry_model_66;
extern GJS_OBJECT short_city_2p_scene_geometry_object_86;
extern NJS_POINT3 short_city_2p_scene_geometry_points_87[185];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_87[185];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_86[224];
extern GJS_ARRAY short_city_2p_scene_geometry_87_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_378[10];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_379[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_380[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_381[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_382[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_383[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_384[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_385[1];
extern Uint8 short_city_2p_scene_geometry_byte_stream_399[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_400[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_401[160];
extern Uint8 short_city_2p_scene_geometry_byte_stream_402[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_403[96];
extern Uint8 short_city_2p_scene_geometry_byte_stream_404[128];
extern Uint8 short_city_2p_scene_geometry_byte_stream_405[288];
extern Uint8 short_city_2p_scene_geometry_byte_stream_406[128];
extern GJS_MESHSET short_city_2p_scene_geometry_87_opaque_mesh_sets[8];
extern GJS_MODEL short_city_2p_scene_geometry_model_67;
extern GJS_OBJECT short_city_2p_scene_geometry_object_87;
extern NJS_POINT3 short_city_2p_scene_geometry_points_88[16];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_88[16];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_87[16];
extern GJS_ARRAY short_city_2p_scene_geometry_88_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_386[10];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_387[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_388[1];
extern Uint8 short_city_2p_scene_geometry_byte_stream_407[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_408[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_409[32];
extern GJS_MESHSET short_city_2p_scene_geometry_88_opaque_mesh_sets[3];
extern GJS_MODEL short_city_2p_scene_geometry_model_68;
extern GJS_OBJECT short_city_2p_scene_geometry_object_88;
extern NJS_POINT3 short_city_2p_scene_geometry_points_89[26];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_89[26];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_88[28];
extern GJS_ARRAY short_city_2p_scene_geometry_89_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_389[10];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_390[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_391[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_392[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_393[1];
extern Uint8 short_city_2p_scene_geometry_byte_stream_410[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_411[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_412[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_413[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_414[64];
extern GJS_MESHSET short_city_2p_scene_geometry_89_opaque_mesh_sets[5];
extern GJS_MODEL short_city_2p_scene_geometry_model_69;
extern GJS_OBJECT short_city_2p_scene_geometry_object_89;
extern NJS_POINT3 short_city_2p_scene_geometry_points_90[119];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_90[119];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_89[114];
extern GJS_ARRAY short_city_2p_scene_geometry_90_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_394[7];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_395[6];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_396[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_397[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_398[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_399[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_400[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_401[1];
extern Uint8 short_city_2p_scene_geometry_byte_stream_415[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_416[96];
extern Uint8 short_city_2p_scene_geometry_byte_stream_417[160];
extern Uint8 short_city_2p_scene_geometry_byte_stream_418[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_419[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_420[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_421[128];
extern Uint8 short_city_2p_scene_geometry_byte_stream_422[64];
extern GJS_MESHSET short_city_2p_scene_geometry_90_opaque_mesh_sets[8];
extern GJS_MODEL short_city_2p_scene_geometry_model_70;
extern GJS_OBJECT short_city_2p_scene_geometry_object_90;
extern NJS_POINT3 short_city_2p_scene_geometry_points_91[113];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_91[113];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_90[126];
extern GJS_ARRAY short_city_2p_scene_geometry_91_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_402[10];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_403[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_404[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_405[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_406[1];
extern Uint8 short_city_2p_scene_geometry_byte_stream_423[128];
extern Uint8 short_city_2p_scene_geometry_byte_stream_424[224];
extern Uint8 short_city_2p_scene_geometry_byte_stream_425[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_426[96];
extern Uint8 short_city_2p_scene_geometry_byte_stream_427[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_428[96];
extern GJS_MESHSET short_city_2p_scene_geometry_91_opaque_mesh_sets[6];
extern GJS_MODEL short_city_2p_scene_geometry_model_71;
extern GJS_OBJECT short_city_2p_scene_geometry_object_91;
extern NJS_POINT3 short_city_2p_scene_geometry_points_92[12];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_92[12];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_91[12];
extern GJS_ARRAY short_city_2p_scene_geometry_92_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_407[10];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_408[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_409[1];
extern Uint8 short_city_2p_scene_geometry_byte_stream_429[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_430[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_431[32];
extern GJS_MESHSET short_city_2p_scene_geometry_92_opaque_mesh_sets[3];
extern GJS_MODEL short_city_2p_scene_geometry_model_72;
extern GJS_OBJECT short_city_2p_scene_geometry_object_92;
extern NJS_POINT3 short_city_2p_scene_geometry_points_93[128];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_93[128];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_92[177];
extern GJS_ARRAY short_city_2p_scene_geometry_93_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_410[7];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_411[6];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_412[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_413[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_414[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_415[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_416[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_417[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_418[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_419[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_420[1];
extern Uint8 short_city_2p_scene_geometry_byte_stream_432[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_433[352];
extern Uint8 short_city_2p_scene_geometry_byte_stream_434[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_435[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_436[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_437[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_438[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_439[96];
extern Uint8 short_city_2p_scene_geometry_byte_stream_440[96];
extern Uint8 short_city_2p_scene_geometry_byte_stream_441[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_442[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_443[64];
extern GJS_MESHSET short_city_2p_scene_geometry_93_opaque_mesh_sets[12];
extern GJS_MODEL short_city_2p_scene_geometry_model_73;
extern GJS_OBJECT short_city_2p_scene_geometry_object_93;
extern NJS_POINT3 short_city_2p_scene_geometry_points_94[160];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_94[160];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_93[192];
extern GJS_ARRAY short_city_2p_scene_geometry_94_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_421[10];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_422[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_423[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_424[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_425[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_426[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_427[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_428[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_429[1];
extern Uint8 short_city_2p_scene_geometry_byte_stream_444[192];
extern Uint8 short_city_2p_scene_geometry_byte_stream_445[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_446[96];
extern Uint8 short_city_2p_scene_geometry_byte_stream_447[192];
extern Uint8 short_city_2p_scene_geometry_byte_stream_448[192];
extern Uint8 short_city_2p_scene_geometry_byte_stream_449[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_450[96];
extern Uint8 short_city_2p_scene_geometry_byte_stream_451[96];
extern Uint8 short_city_2p_scene_geometry_byte_stream_452[64];
extern GJS_MESHSET short_city_2p_scene_geometry_94_opaque_mesh_sets[9];
extern GJS_MODEL short_city_2p_scene_geometry_model_74;
extern GJS_OBJECT short_city_2p_scene_geometry_object_94;
extern NJS_POINT3 short_city_2p_scene_geometry_points_95[12];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_95[12];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_94[12];
extern GJS_ARRAY short_city_2p_scene_geometry_95_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_430[10];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_431[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_432[1];
extern Uint8 short_city_2p_scene_geometry_byte_stream_453[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_454[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_455[32];
extern GJS_MESHSET short_city_2p_scene_geometry_95_opaque_mesh_sets[3];
extern GJS_MODEL short_city_2p_scene_geometry_model_75;
extern GJS_OBJECT short_city_2p_scene_geometry_object_95;
extern NJS_POINT3 short_city_2p_scene_geometry_points_96[8];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_96[8];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_95[8];
extern GJS_ARRAY short_city_2p_scene_geometry_96_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_433[10];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_434[1];
extern Uint8 short_city_2p_scene_geometry_byte_stream_456[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_457[32];
extern GJS_MESHSET short_city_2p_scene_geometry_96_opaque_mesh_sets[2];
extern GJS_MODEL short_city_2p_scene_geometry_model_76;
extern GJS_OBJECT short_city_2p_scene_geometry_object_96;
extern NJS_POINT3 short_city_2p_scene_geometry_points_97[143];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_97[143];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_96[176];
extern GJS_ARRAY short_city_2p_scene_geometry_97_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_435[10];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_436[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_437[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_438[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_439[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_440[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_441[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_442[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_443[1];
extern Uint8 short_city_2p_scene_geometry_byte_stream_458[96];
extern Uint8 short_city_2p_scene_geometry_byte_stream_459[96];
extern Uint8 short_city_2p_scene_geometry_byte_stream_460[224];
extern Uint8 short_city_2p_scene_geometry_byte_stream_461[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_462[192];
extern Uint8 short_city_2p_scene_geometry_byte_stream_463[96];
extern Uint8 short_city_2p_scene_geometry_byte_stream_464[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_465[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_466[64];
extern GJS_MESHSET short_city_2p_scene_geometry_97_opaque_mesh_sets[9];
extern GJS_MODEL short_city_2p_scene_geometry_model_77;
extern GJS_OBJECT short_city_2p_scene_geometry_object_97;
extern NJS_POINT3 short_city_2p_scene_geometry_points_98[14];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_98[14];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_97[16];
extern GJS_ARRAY short_city_2p_scene_geometry_98_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_444[10];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_445[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_446[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_447[1];
extern Uint8 short_city_2p_scene_geometry_byte_stream_467[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_468[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_469[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_470[32];
extern GJS_MESHSET short_city_2p_scene_geometry_98_opaque_mesh_sets[4];
extern GJS_MODEL short_city_2p_scene_geometry_model_78;
extern GJS_OBJECT short_city_2p_scene_geometry_object_98;
extern NJS_POINT3 short_city_2p_scene_geometry_points_99[118];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_99[118];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_98[178];
extern GJS_ARRAY short_city_2p_scene_geometry_99_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_448[10];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_449[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_450[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_451[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_452[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_453[1];
extern Uint8 short_city_2p_scene_geometry_byte_stream_471[128];
extern Uint8 short_city_2p_scene_geometry_byte_stream_472[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_473[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_474[352];
extern Uint8 short_city_2p_scene_geometry_byte_stream_475[128];
extern Uint8 short_city_2p_scene_geometry_byte_stream_476[224];
extern GJS_MESHSET short_city_2p_scene_geometry_99_opaque_mesh_sets[6];
extern GJS_MODEL short_city_2p_scene_geometry_model_79;
extern GJS_OBJECT short_city_2p_scene_geometry_object_99;
extern NJS_POINT3 short_city_2p_scene_geometry_points_100[8];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_100[8];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_99[8];
extern GJS_ARRAY short_city_2p_scene_geometry_100_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_454[10];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_455[1];
extern Uint8 short_city_2p_scene_geometry_byte_stream_477[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_478[32];
extern GJS_MESHSET short_city_2p_scene_geometry_100_opaque_mesh_sets[2];
extern GJS_MODEL short_city_2p_scene_geometry_model_80;
extern GJS_OBJECT short_city_2p_scene_geometry_object_100;
extern NJS_POINT3 short_city_2p_scene_geometry_points_101[10];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_101[10];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_100[14];
extern GJS_ARRAY short_city_2p_scene_geometry_101_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_456[10];
extern Uint8 short_city_2p_scene_geometry_byte_stream_479[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_480[32];
extern GJS_MESHSET short_city_2p_scene_geometry_101_opaque_mesh_sets[2];
extern GJS_MODEL short_city_2p_scene_geometry_model_81;
extern GJS_OBJECT short_city_2p_scene_geometry_object_101;
extern NJS_POINT3 short_city_2p_scene_geometry_points_102[37];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_102[37];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_101[48];
extern GJS_ARRAY short_city_2p_scene_geometry_102_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_457[10];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_458[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_459[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_460[1];
extern Uint8 short_city_2p_scene_geometry_byte_stream_481[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_482[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_483[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_484[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_485[64];
extern GJS_MESHSET short_city_2p_scene_geometry_102_opaque_mesh_sets[5];
extern GJS_MODEL short_city_2p_scene_geometry_model_82;
extern GJS_OBJECT short_city_2p_scene_geometry_object_102;
extern NJS_POINT3 short_city_2p_scene_geometry_points_103[257];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_103[257];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_102[299];
extern GJS_ARRAY short_city_2p_scene_geometry_103_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_461[10];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_462[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_463[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_464[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_465[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_466[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_467[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_468[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_469[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_470[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_471[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_472[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_473[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_474[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_475[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_476[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_477[2];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_478[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_479[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_480[1];
extern Uint8 short_city_2p_scene_geometry_byte_stream_486[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_487[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_488[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_489[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_490[160];
extern Uint8 short_city_2p_scene_geometry_byte_stream_491[160];
extern Uint8 short_city_2p_scene_geometry_byte_stream_492[128];
extern Uint8 short_city_2p_scene_geometry_byte_stream_493[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_494[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_495[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_496[128];
extern Uint8 short_city_2p_scene_geometry_byte_stream_497[128];
extern Uint8 short_city_2p_scene_geometry_byte_stream_498[96];
extern Uint8 short_city_2p_scene_geometry_byte_stream_499[96];
extern Uint8 short_city_2p_scene_geometry_byte_stream_500[256];
extern Uint8 short_city_2p_scene_geometry_byte_stream_501[128];
extern Uint8 short_city_2p_scene_geometry_byte_stream_502[224];
extern Uint8 short_city_2p_scene_geometry_byte_stream_503[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_504[224];
extern Uint8 short_city_2p_scene_geometry_byte_stream_505[320];
extern Uint8 short_city_2p_scene_geometry_byte_stream_506[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_507[64];
extern GJS_MESHSET short_city_2p_scene_geometry_103_opaque_mesh_sets[22];
extern GJS_MODEL short_city_2p_scene_geometry_model_83;
extern GJS_OBJECT short_city_2p_scene_geometry_object_103;
extern NJS_POINT3 short_city_2p_scene_geometry_points_104[39];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_104[39];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_103[44];
extern GJS_ARRAY short_city_2p_scene_geometry_104_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_481[10];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_482[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_483[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_484[1];
extern Uint8 short_city_2p_scene_geometry_byte_stream_508[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_509[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_510[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_511[128];
extern GJS_MESHSET short_city_2p_scene_geometry_104_opaque_mesh_sets[4];
extern GJS_MODEL short_city_2p_scene_geometry_model_84;
extern GJS_OBJECT short_city_2p_scene_geometry_object_104;
extern NJS_POINT3 short_city_2p_scene_geometry_points_105[355];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_105[355];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_104[392];
extern GJS_ARRAY short_city_2p_scene_geometry_105_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_485[10];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_486[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_487[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_488[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_489[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_490[2];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_491[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_492[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_493[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_494[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_495[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_496[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_497[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_498[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_499[1];
extern Uint8 short_city_2p_scene_geometry_byte_stream_512[896];
extern Uint8 short_city_2p_scene_geometry_byte_stream_513[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_514[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_515[544];
extern Uint8 short_city_2p_scene_geometry_byte_stream_516[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_517[640];
extern Uint8 short_city_2p_scene_geometry_byte_stream_518[192];
extern Uint8 short_city_2p_scene_geometry_byte_stream_519[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_520[160];
extern Uint8 short_city_2p_scene_geometry_byte_stream_521[96];
extern Uint8 short_city_2p_scene_geometry_byte_stream_522[224];
extern Uint8 short_city_2p_scene_geometry_byte_stream_523[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_524[160];
extern Uint8 short_city_2p_scene_geometry_byte_stream_525[96];
extern Uint8 short_city_2p_scene_geometry_byte_stream_526[64];
extern GJS_MESHSET short_city_2p_scene_geometry_105_opaque_mesh_sets[15];
extern GJS_MODEL short_city_2p_scene_geometry_model_85;
extern GJS_OBJECT short_city_2p_scene_geometry_object_105;
extern NJS_POINT3 short_city_2p_scene_geometry_points_106[287];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_106[287];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_105[418];
extern GJS_ARRAY short_city_2p_scene_geometry_106_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_500[10];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_501[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_502[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_503[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_504[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_505[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_506[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_507[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_508[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_509[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_510[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_511[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_512[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_513[2];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_514[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_515[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_516[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_517[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_518[1];
extern Uint8 short_city_2p_scene_geometry_byte_stream_527[160];
extern Uint8 short_city_2p_scene_geometry_byte_stream_528[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_529[256];
extern Uint8 short_city_2p_scene_geometry_byte_stream_530[320];
extern Uint8 short_city_2p_scene_geometry_byte_stream_531[160];
extern Uint8 short_city_2p_scene_geometry_byte_stream_532[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_533[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_534[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_535[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_536[256];
extern Uint8 short_city_2p_scene_geometry_byte_stream_537[160];
extern Uint8 short_city_2p_scene_geometry_byte_stream_538[128];
extern Uint8 short_city_2p_scene_geometry_byte_stream_539[320];
extern Uint8 short_city_2p_scene_geometry_byte_stream_540[96];
extern Uint8 short_city_2p_scene_geometry_byte_stream_541[128];
extern Uint8 short_city_2p_scene_geometry_byte_stream_542[128];
extern Uint8 short_city_2p_scene_geometry_byte_stream_543[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_544[448];
extern Uint8 short_city_2p_scene_geometry_byte_stream_545[416];
extern GJS_MESHSET short_city_2p_scene_geometry_106_opaque_mesh_sets[19];
extern GJS_MODEL short_city_2p_scene_geometry_model_86;
extern GJS_OBJECT short_city_2p_scene_geometry_object_106;
extern NJS_POINT3 short_city_2p_scene_geometry_points_107[28];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_107[28];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_106[40];
extern GJS_ARRAY short_city_2p_scene_geometry_107_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_519[10];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_520[1];
extern Uint8 short_city_2p_scene_geometry_byte_stream_546[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_547[96];
extern GJS_MESHSET short_city_2p_scene_geometry_107_opaque_mesh_sets[2];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_521[10];
extern Uint8 short_city_2p_scene_geometry_byte_stream_548[64];
extern GJS_MESHSET short_city_2p_scene_geometry_107_transparent_mesh_sets[1];
extern GJS_MODEL short_city_2p_scene_geometry_model_87;
extern GJS_OBJECT short_city_2p_scene_geometry_object_107;
extern NJS_POINT3 short_city_2p_scene_geometry_points_108[27];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_108[27];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_107[38];
extern GJS_ARRAY short_city_2p_scene_geometry_108_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_522[10];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_523[1];
extern Uint8 short_city_2p_scene_geometry_byte_stream_549[96];
extern Uint8 short_city_2p_scene_geometry_byte_stream_550[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_551[64];
extern GJS_MESHSET short_city_2p_scene_geometry_108_opaque_mesh_sets[3];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_524[10];
extern Uint8 short_city_2p_scene_geometry_byte_stream_552[64];
extern GJS_MESHSET short_city_2p_scene_geometry_108_transparent_mesh_sets[1];
extern GJS_MODEL short_city_2p_scene_geometry_model_88;
extern GJS_OBJECT short_city_2p_scene_geometry_object_108;
extern NJS_POINT3 short_city_2p_scene_geometry_points_109[6];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_109[6];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_108[6];
extern GJS_ARRAY short_city_2p_scene_geometry_109_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_525[10];
extern Uint8 short_city_2p_scene_geometry_byte_stream_553[32];
extern GJS_MESHSET short_city_2p_scene_geometry_109_opaque_mesh_sets[1];
extern GJS_MODEL short_city_2p_scene_geometry_model_89;
extern GJS_OBJECT short_city_2p_scene_geometry_object_109;
extern NJS_POINT3 short_city_2p_scene_geometry_points_110[153];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_110[153];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_109[163];
extern GJS_ARRAY short_city_2p_scene_geometry_110_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_526[10];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_527[1];
extern GJS_MODEL short_city_2p_scene_geometry_model_01;
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_528[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_529[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_530[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_531[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_532[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_533[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_534[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_535[1];
extern Uint8 short_city_2p_scene_geometry_byte_stream_554[96];
extern Uint8 short_city_2p_scene_geometry_byte_stream_555[96];
extern Uint8 short_city_2p_scene_geometry_byte_stream_556[96];
extern Uint8 short_city_2p_scene_geometry_byte_stream_557[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_558[96];
extern Uint8 short_city_2p_scene_geometry_byte_stream_559[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_560[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_561[224];
extern Uint8 short_city_2p_scene_geometry_byte_stream_562[128];
extern Uint8 short_city_2p_scene_geometry_byte_stream_563[32];
extern GJS_MESHSET short_city_2p_scene_geometry_110_opaque_mesh_sets[10];
extern GJS_MODEL short_city_2p_scene_geometry_model_90;
extern GJS_OBJECT short_city_2p_scene_geometry_object_110;
extern NJS_POINT3 short_city_2p_scene_geometry_points_111[42];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_111[42];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_110[50];
extern GJS_ARRAY short_city_2p_scene_geometry_111_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_536[10];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_537[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_538[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_539[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_540[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_541[1];
extern Uint8 short_city_2p_scene_geometry_byte_stream_564[96];
extern Uint8 short_city_2p_scene_geometry_byte_stream_565[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_566[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_567[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_568[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_569[32];
extern GJS_MESHSET short_city_2p_scene_geometry_111_opaque_mesh_sets[6];
extern GJS_MODEL short_city_2p_scene_geometry_111_model;
extern GJS_OBJECT short_city_2p_scene_geometry_object_111;
extern NJS_POINT3 short_city_2p_scene_geometry_points_112[211];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_112[211];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_111[248];
extern GJS_ARRAY short_city_2p_scene_geometry_112_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_542[10];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_543[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_544[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_545[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_546[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_547[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_548[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_549[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_550[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_551[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_552[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_553[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_554[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_555[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_556[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_557[1];
extern Uint8 short_city_2p_scene_geometry_byte_stream_570[96];
extern Uint8 short_city_2p_scene_geometry_byte_stream_571[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_572[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_573[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_574[128];
extern Uint8 short_city_2p_scene_geometry_byte_stream_575[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_576[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_577[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_578[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_579[96];
extern Uint8 short_city_2p_scene_geometry_byte_stream_580[96];
extern Uint8 short_city_2p_scene_geometry_byte_stream_581[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_582[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_583[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_584[256];
extern Uint8 short_city_2p_scene_geometry_byte_stream_585[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_586[160];
extern GJS_MESHSET short_city_2p_scene_geometry_112_opaque_mesh_sets[17];
extern GJS_MODEL short_city_2p_scene_geometry_model_91;
extern GJS_OBJECT short_city_2p_scene_geometry_object_112;
extern NJS_POINT3 short_city_2p_scene_geometry_points_113[23];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_113[23];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_112[24];
extern GJS_ARRAY short_city_2p_scene_geometry_113_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_558[10];
extern Uint8 short_city_2p_scene_geometry_byte_stream_587[96];
extern GJS_MESHSET short_city_2p_scene_geometry_113_opaque_mesh_sets[1];
extern GJS_MODEL short_city_2p_scene_geometry_model_92;
extern GJS_OBJECT short_city_2p_scene_geometry_object_113;
extern NJS_POINT3 short_city_2p_scene_geometry_points_114[134];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_114[134];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_113[180];
extern GJS_ARRAY short_city_2p_scene_geometry_114_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_559[10];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_560[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_561[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_562[1];
extern Uint8 short_city_2p_scene_geometry_byte_stream_588[192];
extern Uint8 short_city_2p_scene_geometry_byte_stream_589[128];
extern Uint8 short_city_2p_scene_geometry_byte_stream_590[96];
extern Uint8 short_city_2p_scene_geometry_byte_stream_591[160];
extern Uint8 short_city_2p_scene_geometry_byte_stream_592[128];
extern GJS_MESHSET short_city_2p_scene_geometry_114_opaque_mesh_sets[5];
extern GJS_MODEL short_city_2p_scene_geometry_model_93;
extern GJS_OBJECT short_city_2p_scene_geometry_object_114;
extern NJS_POINT3 short_city_2p_scene_geometry_points_115[58];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_115[58];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_114[78];
extern GJS_ARRAY short_city_2p_scene_geometry_115_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_563[10];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_564[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_565[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_566[1];
extern Uint8 short_city_2p_scene_geometry_byte_stream_593[96];
extern Uint8 short_city_2p_scene_geometry_byte_stream_594[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_595[96];
extern Uint8 short_city_2p_scene_geometry_byte_stream_596[128];
extern GJS_MESHSET short_city_2p_scene_geometry_115_opaque_mesh_sets[4];
extern GJS_MODEL short_city_2p_scene_geometry_115_model;
extern GJS_OBJECT short_city_2p_scene_geometry_object_115;
extern NJS_POINT3 short_city_2p_scene_geometry_points_116[139];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_116[139];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_115[151];
extern GJS_ARRAY short_city_2p_scene_geometry_116_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_567[10];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_568[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_569[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_570[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_571[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_572[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_573[1];
extern Uint8 short_city_2p_scene_geometry_byte_stream_597[96];
extern Uint8 short_city_2p_scene_geometry_byte_stream_598[128];
extern Uint8 short_city_2p_scene_geometry_byte_stream_599[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_600[96];
extern Uint8 short_city_2p_scene_geometry_byte_stream_601[160];
extern Uint8 short_city_2p_scene_geometry_byte_stream_602[160];
extern Uint8 short_city_2p_scene_geometry_byte_stream_603[160];
extern GJS_MESHSET short_city_2p_scene_geometry_116_opaque_mesh_sets[7];
extern GJS_MODEL short_city_2p_scene_geometry_model_94;
extern GJS_OBJECT short_city_2p_scene_geometry_object_116;
extern NJS_POINT3 short_city_2p_scene_geometry_points_117[94];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_117[94];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_116[102];
extern GJS_ARRAY short_city_2p_scene_geometry_117_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_574[10];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_575[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_576[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_577[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_578[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_579[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_580[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_581[1];
extern Uint8 short_city_2p_scene_geometry_byte_stream_604[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_605[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_606[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_607[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_608[96];
extern Uint8 short_city_2p_scene_geometry_byte_stream_609[128];
extern Uint8 short_city_2p_scene_geometry_byte_stream_610[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_611[96];
extern GJS_MESHSET short_city_2p_scene_geometry_117_opaque_mesh_sets[8];
extern GJS_MODEL short_city_2p_scene_geometry_model_95;
extern GJS_OBJECT short_city_2p_scene_geometry_object_117;
extern NJS_POINT3 short_city_2p_scene_geometry_points_118[149];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_118[149];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_117[164];
extern GJS_ARRAY short_city_2p_scene_geometry_118_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_582[10];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_583[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_584[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_585[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_586[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_587[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_588[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_589[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_590[1];
extern Uint8 short_city_2p_scene_geometry_byte_stream_612[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_613[128];
extern Uint8 short_city_2p_scene_geometry_byte_stream_614[160];
extern Uint8 short_city_2p_scene_geometry_byte_stream_615[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_616[96];
extern Uint8 short_city_2p_scene_geometry_byte_stream_617[96];
extern Uint8 short_city_2p_scene_geometry_byte_stream_618[96];
extern Uint8 short_city_2p_scene_geometry_byte_stream_619[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_620[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_621[160];
extern GJS_MESHSET short_city_2p_scene_geometry_118_opaque_mesh_sets[10];
extern GJS_MODEL short_city_2p_scene_geometry_model_96;
extern GJS_OBJECT short_city_2p_scene_geometry_object_118;
extern NJS_POINT3 short_city_2p_scene_geometry_points_119[10];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_119[10];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_118[12];
extern GJS_ARRAY short_city_2p_scene_geometry_119_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_591[10];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_592[1];
extern Uint8 short_city_2p_scene_geometry_byte_stream_622[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_623[32];
extern GJS_MESHSET short_city_2p_scene_geometry_119_opaque_mesh_sets[2];
extern GJS_MODEL short_city_2p_scene_geometry_model_97;
extern GJS_OBJECT short_city_2p_scene_geometry_object_119;
extern NJS_POINT3 short_city_2p_scene_geometry_points_120[129];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_120[129];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_119[145];
extern GJS_ARRAY short_city_2p_scene_geometry_120_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_593[7];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_594[6];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_595[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_596[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_597[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_598[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_599[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_600[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_601[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_602[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_603[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_604[1];
extern Uint8 short_city_2p_scene_geometry_byte_stream_624[96];
extern Uint8 short_city_2p_scene_geometry_byte_stream_625[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_626[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_627[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_628[160];
extern Uint8 short_city_2p_scene_geometry_byte_stream_629[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_630[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_631[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_632[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_633[128];
extern Uint8 short_city_2p_scene_geometry_byte_stream_634[128];
extern Uint8 short_city_2p_scene_geometry_byte_stream_635[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_636[64];
extern GJS_MESHSET short_city_2p_scene_geometry_120_opaque_mesh_sets[13];
extern GJS_MODEL short_city_2p_scene_geometry_model_98;
extern GJS_OBJECT short_city_2p_scene_geometry_object_120;
extern NJS_POINT3 short_city_2p_scene_geometry_points_121[135];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_121[135];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_120[175];
extern GJS_ARRAY short_city_2p_scene_geometry_121_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_605[10];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_606[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_607[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_608[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_609[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_610[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_611[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_612[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_613[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_614[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_615[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_616[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_617[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_618[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_619[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_620[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_621[1];
extern Uint8 short_city_2p_scene_geometry_byte_stream_637[160];
extern Uint8 short_city_2p_scene_geometry_byte_stream_638[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_639[96];
extern Uint8 short_city_2p_scene_geometry_byte_stream_640[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_641[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_642[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_643[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_644[96];
extern Uint8 short_city_2p_scene_geometry_byte_stream_645[96];
extern Uint8 short_city_2p_scene_geometry_byte_stream_646[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_647[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_648[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_649[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_650[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_651[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_652[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_653[32];
extern GJS_MESHSET short_city_2p_scene_geometry_121_opaque_mesh_sets[17];
extern GJS_MODEL short_city_2p_scene_geometry_model_99;
extern GJS_OBJECT short_city_2p_scene_geometry_object_121;
extern NJS_POINT3 short_city_2p_scene_geometry_points_122[181];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_122[181];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_121[227];
extern GJS_ARRAY short_city_2p_scene_geometry_122_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_622[10];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_623[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_624[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_625[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_626[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_627[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_628[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_629[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_630[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_631[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_632[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_633[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_634[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_635[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_636[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_637[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_638[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_639[1];
extern Uint8 short_city_2p_scene_geometry_byte_stream_654[224];
extern Uint8 short_city_2p_scene_geometry_byte_stream_655[160];
extern Uint8 short_city_2p_scene_geometry_byte_stream_656[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_657[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_658[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_659[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_660[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_661[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_662[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_663[128];
extern Uint8 short_city_2p_scene_geometry_byte_stream_664[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_665[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_666[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_667[128];
extern Uint8 short_city_2p_scene_geometry_byte_stream_668[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_669[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_670[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_671[32];
extern GJS_MESHSET short_city_2p_scene_geometry_122_opaque_mesh_sets[18];
extern GJS_MODEL short_city_2p_scene_geometry_model_100;
extern GJS_OBJECT short_city_2p_scene_geometry_object_122;
extern NJS_POINT3 short_city_2p_scene_geometry_points_123[46];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_123[46];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_122[56];
extern GJS_ARRAY short_city_2p_scene_geometry_123_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_640[10];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_641[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_642[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_643[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_644[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_645[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_646[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_647[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_648[1];
extern Uint8 short_city_2p_scene_geometry_byte_stream_672[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_673[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_674[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_675[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_676[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_677[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_678[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_679[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_680[32];
extern GJS_MESHSET short_city_2p_scene_geometry_123_opaque_mesh_sets[9];
extern GJS_MODEL short_city_2p_scene_geometry_model_101;
extern GJS_OBJECT short_city_2p_scene_geometry_object_123;
extern NJS_POINT3 short_city_2p_scene_geometry_points_124[140];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_124[140];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_123[186];
extern GJS_ARRAY short_city_2p_scene_geometry_124_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_649[10];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_650[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_651[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_652[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_653[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_654[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_655[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_656[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_657[1];
extern Uint8 short_city_2p_scene_geometry_byte_stream_681[128];
extern Uint8 short_city_2p_scene_geometry_byte_stream_682[384];
extern Uint8 short_city_2p_scene_geometry_byte_stream_683[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_684[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_685[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_686[96];
extern Uint8 short_city_2p_scene_geometry_byte_stream_687[96];
extern Uint8 short_city_2p_scene_geometry_byte_stream_688[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_689[64];
extern GJS_MESHSET short_city_2p_scene_geometry_124_opaque_mesh_sets[9];
extern GJS_MODEL short_city_2p_scene_geometry_model_102;
extern GJS_OBJECT short_city_2p_scene_geometry_object_124;
extern NJS_POINT3 short_city_2p_scene_geometry_points_125[17];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_125[17];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_124[20];
extern GJS_ARRAY short_city_2p_scene_geometry_125_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_658[10];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_659[2];
extern Uint8 short_city_2p_scene_geometry_byte_stream_690[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_691[32];
extern GJS_MESHSET short_city_2p_scene_geometry_125_opaque_mesh_sets[2];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_660[10];
extern Uint8 short_city_2p_scene_geometry_byte_stream_692[32];
extern GJS_MESHSET short_city_2p_scene_geometry_125_transparent_mesh_sets[1];
extern GJS_MODEL short_city_2p_scene_geometry_model_103;
extern GJS_OBJECT short_city_2p_scene_geometry_object_125;
extern NJS_POINT3 short_city_2p_scene_geometry_points_126[22];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_126[22];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_125[22];
extern GJS_ARRAY short_city_2p_scene_geometry_126_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_661[10];
extern Uint8 short_city_2p_scene_geometry_byte_stream_693[96];
extern GJS_MESHSET short_city_2p_scene_geometry_126_opaque_mesh_sets[1];
extern GJS_MODEL short_city_2p_scene_geometry_model_104;
extern GJS_OBJECT short_city_2p_scene_geometry_object_126;
extern NJS_POINT3 short_city_2p_scene_geometry_points_127[28];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_127[28];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_126[36];
extern GJS_ARRAY short_city_2p_scene_geometry_127_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_662[10];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_663[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_664[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_665[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_666[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_667[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_668[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_669[1];
extern Uint8 short_city_2p_scene_geometry_byte_stream_694[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_695[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_696[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_697[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_698[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_699[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_700[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_701[32];
extern GJS_MESHSET short_city_2p_scene_geometry_127_opaque_mesh_sets[8];
extern GJS_MODEL short_city_2p_scene_geometry_model_105;
extern GJS_OBJECT short_city_2p_scene_geometry_object_127;
extern NJS_POINT3 short_city_2p_scene_geometry_points_128[140];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_128[140];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_127[184];
extern GJS_ARRAY short_city_2p_scene_geometry_128_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_670[10];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_671[2];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_672[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_673[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_674[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_675[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_676[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_677[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_678[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_679[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_680[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_681[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_682[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_683[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_684[1];
extern Uint8 short_city_2p_scene_geometry_byte_stream_702[128];
extern Uint8 short_city_2p_scene_geometry_byte_stream_703[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_704[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_705[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_706[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_707[96];
extern Uint8 short_city_2p_scene_geometry_byte_stream_708[96];
extern Uint8 short_city_2p_scene_geometry_byte_stream_709[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_710[96];
extern Uint8 short_city_2p_scene_geometry_byte_stream_711[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_712[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_713[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_714[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_715[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_716[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_717[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_718[32];
extern GJS_MESHSET short_city_2p_scene_geometry_128_opaque_mesh_sets[17];
extern GJS_MODEL short_city_2p_scene_geometry_model_106;
extern GJS_OBJECT short_city_2p_scene_geometry_object_128;
extern NJS_POINT3 short_city_2p_scene_geometry_points_129[182];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_129[182];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_128[251];
extern GJS_ARRAY short_city_2p_scene_geometry_129_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_685[10];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_686[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_687[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_688[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_689[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_690[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_691[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_692[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_693[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_694[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_695[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_696[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_697[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_698[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_699[1];
extern Uint8 short_city_2p_scene_geometry_byte_stream_719[128];
extern Uint8 short_city_2p_scene_geometry_byte_stream_720[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_721[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_722[128];
extern Uint8 short_city_2p_scene_geometry_byte_stream_723[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_724[160];
extern Uint8 short_city_2p_scene_geometry_byte_stream_725[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_726[96];
extern Uint8 short_city_2p_scene_geometry_byte_stream_727[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_728[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_729[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_730[96];
extern Uint8 short_city_2p_scene_geometry_byte_stream_731[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_732[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_733[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_734[32];
extern GJS_MESHSET short_city_2p_scene_geometry_129_opaque_mesh_sets[16];
extern GJS_MODEL short_city_2p_scene_geometry_model_107;
extern GJS_OBJECT short_city_2p_scene_geometry_object_129;
extern NJS_POINT3 short_city_2p_scene_geometry_points_130[49];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_130[49];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_129[72];
extern GJS_ARRAY short_city_2p_scene_geometry_130_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_700[10];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_701[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_702[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_703[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_704[1];
extern Uint8 short_city_2p_scene_geometry_byte_stream_735[96];
extern Uint8 short_city_2p_scene_geometry_byte_stream_736[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_737[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_738[96];
extern Uint8 short_city_2p_scene_geometry_byte_stream_739[64];
extern GJS_MESHSET short_city_2p_scene_geometry_130_opaque_mesh_sets[5];
extern GJS_MODEL short_city_2p_scene_geometry_model_108;
extern GJS_OBJECT short_city_2p_scene_geometry_object_130;
extern NJS_POINT3 short_city_2p_scene_geometry_points_131[33];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_131[33];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_130[42];
extern GJS_ARRAY short_city_2p_scene_geometry_131_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_705[10];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_706[1];
extern Uint8 short_city_2p_scene_geometry_byte_stream_740[128];
extern Uint8 short_city_2p_scene_geometry_byte_stream_741[64];
extern GJS_MESHSET short_city_2p_scene_geometry_131_opaque_mesh_sets[2];
extern GJS_MODEL short_city_2p_scene_geometry_131_model;
extern GJS_OBJECT short_city_2p_scene_geometry_object_131;
extern NJS_POINT3 short_city_2p_scene_geometry_points_132[16];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_132[16];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_131[20];
extern GJS_ARRAY short_city_2p_scene_geometry_132_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_707[10];
extern Uint8 short_city_2p_scene_geometry_byte_stream_742[96];
extern GJS_MESHSET short_city_2p_scene_geometry_132_opaque_mesh_sets[1];
extern GJS_MODEL short_city_2p_scene_geometry_132_model;
extern GJS_OBJECT short_city_2p_scene_geometry_object_132;
extern NJS_POINT3 short_city_2p_scene_geometry_points_133[53];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_133[53];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_132[73];
extern GJS_ARRAY short_city_2p_scene_geometry_133_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_708[10];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_709[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_710[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_711[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_712[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_713[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_714[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_715[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_716[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_717[1];
extern Uint8 short_city_2p_scene_geometry_byte_stream_743[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_744[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_745[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_746[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_747[96];
extern Uint8 short_city_2p_scene_geometry_byte_stream_748[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_749[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_750[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_751[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_752[32];
extern GJS_MESHSET short_city_2p_scene_geometry_133_opaque_mesh_sets[10];
extern GJS_MODEL short_city_2p_scene_geometry_133_model;
extern GJS_OBJECT short_city_2p_scene_geometry_object_133;
extern NJS_POINT3 short_city_2p_scene_geometry_points_134[37];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_134[37];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_133[66];
extern GJS_ARRAY short_city_2p_scene_geometry_134_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_718[10];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_719[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_720[1];
extern Uint8 short_city_2p_scene_geometry_byte_stream_753[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_754[128];
extern Uint8 short_city_2p_scene_geometry_byte_stream_755[64];
extern GJS_MESHSET short_city_2p_scene_geometry_134_opaque_mesh_sets[3];
extern GJS_MODEL short_city_2p_scene_geometry_model_109;
extern GJS_OBJECT short_city_2p_scene_geometry_object_134;
extern NJS_POINT3 short_city_2p_scene_geometry_points_135[17];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_135[17];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_134[24];
extern GJS_ARRAY short_city_2p_scene_geometry_135_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_721[10];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_722[1];
extern Uint8 short_city_2p_scene_geometry_byte_stream_756[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_757[64];
extern GJS_MESHSET short_city_2p_scene_geometry_135_opaque_mesh_sets[2];
extern GJS_MODEL short_city_2p_scene_geometry_135_model;
extern GJS_OBJECT short_city_2p_scene_geometry_object_135;
extern NJS_POINT3 short_city_2p_scene_geometry_points_136[201];
extern Uint32 short_city_2p_scene_geometry_unsigned_words_136[201];
extern NJS_TEX short_city_2p_scene_geometry_texcoords_135[235];
extern GJS_ARRAY short_city_2p_scene_geometry_136_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_723[10];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_724[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_725[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_726[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_727[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_728[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_729[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_730[1];
extern GJS_MATERIAL short_city_2p_scene_geometry_ginja_materials_731[1];
extern Uint8 short_city_2p_scene_geometry_byte_stream_758[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_759[160];
extern Uint8 short_city_2p_scene_geometry_byte_stream_760[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_761[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_762[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_763[288];
extern Uint8 short_city_2p_scene_geometry_byte_stream_764[96];
extern Uint8 short_city_2p_scene_geometry_byte_stream_765[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_766[64];
extern Uint8 short_city_2p_scene_geometry_byte_stream_767[32];
extern Uint8 short_city_2p_scene_geometry_byte_stream_768[256];
extern GJS_MESHSET short_city_2p_scene_geometry_136_opaque_mesh_sets[11];
extern GJS_MODEL short_city_2p_scene_geometry_136_model;
extern GJS_OBJECT short_city_2p_scene_geometry_object_136;
extern NJS_MATERIAL short_city_2p_scene_geometry_ninja_materials_01[1];
extern Sint16 short_city_2p_scene_geometry_137_model_mesh_sets_polygon_indices[32];
extern NJS_MESHSET_GC24 short_city_2p_scene_geometry_137_model_mesh_sets[1];
extern NJS_POINT3 short_city_2p_scene_geometry_points_137[30];
extern NJS_MODEL short_city_2p_scene_geometry_137_model;
extern NJS_OBJECT short_city_2p_scene_geometry_object_137;
extern NJS_MATERIAL short_city_2p_scene_geometry_ninja_materials_02[1];
extern Sint16 short_city_2p_scene_geometry_138_model_mesh_sets_polygon_indices[32];
extern NJS_MESHSET_GC24 short_city_2p_scene_geometry_138_model_mesh_sets[1];
extern NJS_POINT3 short_city_2p_scene_geometry_points_138[30];
extern NJS_MODEL short_city_2p_scene_geometry_138_model;
extern NJS_OBJECT short_city_2p_scene_geometry_object_138;
extern NJS_MATERIAL short_city_2p_scene_geometry_ninja_materials_03[1];
extern Sint16 short_city_2p_scene_geometry_139_model_mesh_sets_polygon_indices[22];
extern NJS_MESHSET_GC24 short_city_2p_scene_geometry_139_model_mesh_sets[1];
extern NJS_POINT3 short_city_2p_scene_geometry_points_139[12];
extern NJS_MODEL short_city_2p_scene_geometry_139_model;
extern NJS_OBJECT short_city_2p_scene_geometry_object_139;
extern NJS_MATERIAL short_city_2p_scene_geometry_ninja_materials_04[1];
extern Sint16 short_city_2p_scene_geometry_140_model_mesh_sets_polygon_indices[22];
extern NJS_MESHSET_GC24 short_city_2p_scene_geometry_140_model_mesh_sets[1];
extern NJS_POINT3 short_city_2p_scene_geometry_points_140[15];
extern NJS_MODEL short_city_2p_scene_geometry_140_model;
extern NJS_OBJECT short_city_2p_scene_geometry_object_140;
extern NJS_MATERIAL short_city_2p_scene_geometry_ninja_materials_05[1];
extern Sint16 short_city_2p_scene_geometry_141_model_mesh_sets_polygon_indices[36];
extern NJS_MESHSET_GC24 short_city_2p_scene_geometry_141_model_mesh_sets[1];
extern NJS_POINT3 short_city_2p_scene_geometry_points_141[30];
extern NJS_MODEL short_city_2p_scene_geometry_141_model;
extern NJS_OBJECT short_city_2p_scene_geometry_object_141;
extern NJS_MATERIAL short_city_2p_scene_geometry_ninja_materials_06[1];
extern Sint16 short_city_2p_scene_geometry_142_model_mesh_sets_polygon_indices[36];
extern NJS_MESHSET_GC24 short_city_2p_scene_geometry_142_model_mesh_sets[1];
extern NJS_POINT3 short_city_2p_scene_geometry_points_142[30];
extern NJS_MODEL short_city_2p_scene_geometry_142_model;
extern NJS_OBJECT short_city_2p_scene_geometry_object_142;
extern NJS_MATERIAL short_city_2p_scene_geometry_ninja_materials_07[1];
extern Sint16 short_city_2p_scene_geometry_mesh_sets_01_polygon_indices[32];
extern NJS_MESHSET_GC24 short_city_2p_scene_geometry_mesh_sets_01[1];
extern NJS_POINT3 short_city_2p_scene_geometry_points_143[30];
extern NJS_MODEL short_city_2p_scene_geometry_model_110;
extern NJS_OBJECT short_city_2p_scene_geometry_object_143;
extern NJS_MATERIAL short_city_2p_scene_geometry_ninja_materials_08[1];
extern Sint16 short_city_2p_scene_geometry_144_model_mesh_sets_polygon_indices[30];
extern NJS_MESHSET_GC24 short_city_2p_scene_geometry_144_model_mesh_sets[1];
extern NJS_POINT3 short_city_2p_scene_geometry_points_144[28];
extern NJS_MODEL short_city_2p_scene_geometry_144_model;
extern NJS_OBJECT short_city_2p_scene_geometry_object_144;
extern NJS_MATERIAL short_city_2p_scene_geometry_ninja_materials_09[1];
extern Sint16 short_city_2p_scene_geometry_mesh_sets_02_polygon_indices[44];
extern NJS_MESHSET_GC24 short_city_2p_scene_geometry_mesh_sets_02[1];
extern NJS_POINT3 short_city_2p_scene_geometry_points_145[36];
extern NJS_MODEL short_city_2p_scene_geometry_model_111;
extern NJS_OBJECT short_city_2p_scene_geometry_object_145;
extern NJS_MATERIAL short_city_2p_scene_geometry_ninja_materials_10[1];
extern Sint16 short_city_2p_scene_geometry_mesh_sets_03_polygon_indices[44];
extern NJS_MESHSET_GC24 short_city_2p_scene_geometry_mesh_sets_03[1];
extern NJS_POINT3 short_city_2p_scene_geometry_points_146[36];
extern NJS_MODEL short_city_2p_scene_geometry_model_112;
extern NJS_OBJECT short_city_2p_scene_geometry_object_146;
extern NJS_MATERIAL short_city_2p_scene_geometry_ninja_materials_11[1];
extern Sint16 short_city_2p_scene_geometry_147_model_mesh_sets_polygon_indices[38];
extern NJS_MESHSET_GC24 short_city_2p_scene_geometry_147_model_mesh_sets[1];
extern NJS_POINT3 short_city_2p_scene_geometry_points_147[36];
extern NJS_MODEL short_city_2p_scene_geometry_147_model;
extern NJS_OBJECT short_city_2p_scene_geometry_object_147;
extern NJS_MATERIAL short_city_2p_scene_geometry_ninja_materials_12[1];
extern Sint16 short_city_2p_scene_geometry_148_model_mesh_sets_polygon_indices[30];
extern NJS_MESHSET_GC24 short_city_2p_scene_geometry_148_model_mesh_sets[1];
extern NJS_POINT3 short_city_2p_scene_geometry_points_148[28];
extern NJS_MODEL short_city_2p_scene_geometry_148_model;
extern NJS_OBJECT short_city_2p_scene_geometry_object_148;
extern NJS_MATERIAL short_city_2p_scene_geometry_ninja_materials_13[1];
extern Sint16 short_city_2p_scene_geometry_149_model_mesh_sets_polygon_indices[48];
extern NJS_MESHSET_GC24 short_city_2p_scene_geometry_149_model_mesh_sets[1];
extern NJS_POINT3 short_city_2p_scene_geometry_points_149[40];
extern NJS_MODEL short_city_2p_scene_geometry_149_model;
extern NJS_OBJECT short_city_2p_scene_geometry_object_149;
extern NJS_MATERIAL short_city_2p_scene_geometry_ninja_materials_14[1];
extern Sint16 short_city_2p_scene_geometry_150_model_mesh_sets_polygon_indices[48];
extern NJS_MESHSET_GC24 short_city_2p_scene_geometry_150_model_mesh_sets[1];
extern NJS_POINT3 short_city_2p_scene_geometry_points_150[40];
extern NJS_MODEL short_city_2p_scene_geometry_150_model;
extern NJS_OBJECT short_city_2p_scene_geometry_object_150;
extern NJS_MATERIAL short_city_2p_scene_geometry_ninja_materials_15[1];
extern Sint16 short_city_2p_scene_geometry_151_model_mesh_sets_polygon_indices[38];
extern NJS_MESHSET_GC24 short_city_2p_scene_geometry_151_model_mesh_sets[1];
extern NJS_POINT3 short_city_2p_scene_geometry_points_151[36];
extern NJS_MODEL short_city_2p_scene_geometry_151_model;
extern NJS_OBJECT short_city_2p_scene_geometry_object_151;
extern NJS_MATERIAL short_city_2p_scene_geometry_ninja_materials_16[1];
extern Sint16 short_city_2p_scene_geometry_152_model_mesh_sets_polygon_indices[44];
extern NJS_MESHSET_GC24 short_city_2p_scene_geometry_152_model_mesh_sets[1];
extern NJS_POINT3 short_city_2p_scene_geometry_points_152[36];
extern NJS_MODEL short_city_2p_scene_geometry_152_model;
extern NJS_OBJECT short_city_2p_scene_geometry_object_152;
extern NJS_MATERIAL short_city_2p_scene_geometry_ninja_materials_17[1];
extern Sint16 short_city_2p_scene_geometry_153_model_mesh_sets_polygon_indices[42];
extern NJS_MESHSET_GC24 short_city_2p_scene_geometry_153_model_mesh_sets[1];
extern NJS_POINT3 short_city_2p_scene_geometry_points_153[40];
extern NJS_MODEL short_city_2p_scene_geometry_153_model;
extern NJS_OBJECT short_city_2p_scene_geometry_object_153;
extern NJS_MATERIAL short_city_2p_scene_geometry_ninja_materials_18[1];
extern Sint16 short_city_2p_scene_geometry_mesh_sets_04_polygon_indices[44];
extern NJS_MESHSET_GC24 short_city_2p_scene_geometry_mesh_sets_04[1];
extern NJS_POINT3 short_city_2p_scene_geometry_points_154[36];
extern NJS_MODEL short_city_2p_scene_geometry_model_113;
extern NJS_OBJECT short_city_2p_scene_geometry_object_154;
extern NJS_MATERIAL short_city_2p_scene_geometry_ninja_materials_19[1];
extern Sint16 short_city_2p_scene_geometry_mesh_sets_05_polygon_indices[42];
extern NJS_MESHSET_GC24 short_city_2p_scene_geometry_mesh_sets_05[1];
extern NJS_POINT3 short_city_2p_scene_geometry_points_155[40];
extern NJS_MODEL short_city_2p_scene_geometry_model_114;
extern NJS_OBJECT short_city_2p_scene_geometry_object_155;
extern NJS_MATERIAL short_city_2p_scene_geometry_ninja_materials_20[1];
extern Sint16 short_city_2p_scene_geometry_mesh_sets_06_polygon_indices[44];
extern NJS_MESHSET_GC24 short_city_2p_scene_geometry_mesh_sets_06[1];
extern NJS_POINT3 short_city_2p_scene_geometry_points_156[36];
extern NJS_MODEL short_city_2p_scene_geometry_model_115;
extern NJS_OBJECT short_city_2p_scene_geometry_object_156;
extern NJS_MATERIAL short_city_2p_scene_geometry_ninja_materials_21[1];
extern Sint16 short_city_2p_scene_geometry_157_model_mesh_sets_polygon_indices[76];
extern NJS_MESHSET_GC24 short_city_2p_scene_geometry_157_model_mesh_sets[1];
extern NJS_POINT3 short_city_2p_scene_geometry_points_157[54];
extern NJS_MODEL short_city_2p_scene_geometry_157_model;
extern NJS_OBJECT short_city_2p_scene_geometry_object_157;
extern NJS_MATERIAL short_city_2p_scene_geometry_ninja_materials_22[1];
extern Sint16 short_city_2p_scene_geometry_158_model_mesh_sets_polygon_indices[60];
extern NJS_MESHSET_GC24 short_city_2p_scene_geometry_158_model_mesh_sets[1];
extern NJS_POINT3 short_city_2p_scene_geometry_points_158[42];
extern NJS_MODEL short_city_2p_scene_geometry_158_model;
extern NJS_OBJECT short_city_2p_scene_geometry_object_158;
extern NJS_MATERIAL short_city_2p_scene_geometry_ninja_materials_23[1];
extern Sint16 short_city_2p_scene_geometry_mesh_sets_07_polygon_indices[32];
extern NJS_MESHSET_GC24 short_city_2p_scene_geometry_mesh_sets_07[1];
extern NJS_POINT3 short_city_2p_scene_geometry_points_159[30];
extern NJS_MODEL short_city_2p_scene_geometry_model_116;
extern NJS_OBJECT short_city_2p_scene_geometry_object_159;
extern NJS_MATERIAL short_city_2p_scene_geometry_ninja_materials_24[1];
extern Sint16 short_city_2p_scene_geometry_160_model_mesh_sets_polygon_indices[84];
extern NJS_MESHSET_GC24 short_city_2p_scene_geometry_160_model_mesh_sets[1];
extern NJS_POINT3 short_city_2p_scene_geometry_points_160[60];
extern NJS_MODEL short_city_2p_scene_geometry_160_model;
extern NJS_OBJECT short_city_2p_scene_geometry_object_160;
extern NJS_MATERIAL short_city_2p_scene_geometry_ninja_materials_25[1];
extern Sint16 short_city_2p_scene_geometry_161_model_mesh_sets_polygon_indices[32];
extern NJS_MESHSET_GC24 short_city_2p_scene_geometry_161_model_mesh_sets[1];
extern NJS_POINT3 short_city_2p_scene_geometry_points_161[30];
extern NJS_MODEL short_city_2p_scene_geometry_161_model;
extern NJS_OBJECT short_city_2p_scene_geometry_object_161;
extern NJS_MATERIAL short_city_2p_scene_geometry_ninja_materials_26[1];
extern Sint16 short_city_2p_scene_geometry_162_model_mesh_sets_polygon_indices[100];
extern NJS_MESHSET_GC24 short_city_2p_scene_geometry_162_model_mesh_sets[1];
extern NJS_POINT3 short_city_2p_scene_geometry_points_162[60];
extern NJS_MODEL short_city_2p_scene_geometry_162_model;
extern NJS_OBJECT short_city_2p_scene_geometry_object_162;
extern NJS_MATERIAL short_city_2p_scene_geometry_ninja_materials_27[1];
extern Sint16 short_city_2p_scene_geometry_163_model_mesh_sets_polygon_indices[76];
extern NJS_MESHSET_GC24 short_city_2p_scene_geometry_163_model_mesh_sets[1];
extern NJS_POINT3 short_city_2p_scene_geometry_points_163[54];
extern NJS_MODEL short_city_2p_scene_geometry_163_model;
extern NJS_OBJECT short_city_2p_scene_geometry_object_163;
extern NJS_MATERIAL short_city_2p_scene_geometry_ninja_materials_28[1];
extern Sint16 short_city_2p_scene_geometry_mesh_sets_08_polygon_indices[32];
extern NJS_MESHSET_GC24 short_city_2p_scene_geometry_mesh_sets_08[1];
extern NJS_POINT3 short_city_2p_scene_geometry_points_164[30];
extern NJS_MODEL short_city_2p_scene_geometry_model_117;
extern NJS_OBJECT short_city_2p_scene_geometry_object_164;
extern NJS_MATERIAL short_city_2p_scene_geometry_ninja_materials_29[1];
extern Sint16 short_city_2p_scene_geometry_165_model_mesh_sets_polygon_indices[60];
extern NJS_MESHSET_GC24 short_city_2p_scene_geometry_165_model_mesh_sets[1];
extern NJS_POINT3 short_city_2p_scene_geometry_points_165[42];
extern NJS_MODEL short_city_2p_scene_geometry_165_model;
extern NJS_OBJECT short_city_2p_scene_geometry_object_165;
extern NJS_MATERIAL short_city_2p_scene_geometry_ninja_materials_30[1];
extern Sint16 short_city_2p_scene_geometry_mesh_sets_09_polygon_indices[74];
extern NJS_MESHSET_GC24 short_city_2p_scene_geometry_mesh_sets_09[1];
extern NJS_POINT3 short_city_2p_scene_geometry_points_166[46];
extern NJS_MODEL short_city_2p_scene_geometry_model_118;
extern NJS_OBJECT short_city_2p_scene_geometry_object_166;
extern NJS_MATERIAL short_city_2p_scene_geometry_ninja_materials_31[1];
extern Sint16 short_city_2p_scene_geometry_mesh_sets_10_polygon_indices[84];
extern NJS_MESHSET_GC24 short_city_2p_scene_geometry_mesh_sets_10[1];
extern NJS_POINT3 short_city_2p_scene_geometry_points_167[60];
extern NJS_MODEL short_city_2p_scene_geometry_model_119;
extern NJS_OBJECT short_city_2p_scene_geometry_object_167;
extern NJS_MATERIAL short_city_2p_scene_geometry_ninja_materials_32[1];
extern Sint16 short_city_2p_scene_geometry_mesh_sets_11_polygon_indices[66];
extern NJS_MESHSET_GC24 short_city_2p_scene_geometry_mesh_sets_11[1];
extern NJS_POINT3 short_city_2p_scene_geometry_points_168[42];
extern NJS_MODEL short_city_2p_scene_geometry_model_120;
extern NJS_OBJECT short_city_2p_scene_geometry_object_168;
extern NJS_MATERIAL short_city_2p_scene_geometry_ninja_materials_33[1];
extern Sint16 short_city_2p_scene_geometry_mesh_sets_12_polygon_indices[36];
extern NJS_MESHSET_GC24 short_city_2p_scene_geometry_mesh_sets_12[1];
extern NJS_POINT3 short_city_2p_scene_geometry_points_169[28];
extern NJS_MODEL short_city_2p_scene_geometry_model_121;
extern NJS_OBJECT short_city_2p_scene_geometry_object_169;
extern NJS_MATERIAL short_city_2p_scene_geometry_ninja_materials_34[1];
extern Sint16 short_city_2p_scene_geometry_mesh_sets_13_polygon_indices[42];
extern NJS_MESHSET_GC24 short_city_2p_scene_geometry_mesh_sets_13[1];
extern NJS_POINT3 short_city_2p_scene_geometry_points_170[40];
extern NJS_MODEL short_city_2p_scene_geometry_model_122;
extern NJS_OBJECT short_city_2p_scene_geometry_object_170;
extern NJS_MATERIAL short_city_2p_scene_geometry_ninja_materials_35[1];
extern Sint16 short_city_2p_scene_geometry_mesh_sets_14_polygon_indices[36];
extern NJS_MESHSET_GC24 short_city_2p_scene_geometry_mesh_sets_14[1];
extern NJS_POINT3 short_city_2p_scene_geometry_points_171[28];
extern NJS_MODEL short_city_2p_scene_geometry_model_123;
extern NJS_OBJECT short_city_2p_scene_geometry_object_171;
extern NJS_MATERIAL short_city_2p_scene_geometry_ninja_materials_36[1];
extern Sint16 short_city_2p_scene_geometry_mesh_sets_15_polygon_indices[44];
extern NJS_MESHSET_GC24 short_city_2p_scene_geometry_mesh_sets_15[1];
extern NJS_POINT3 short_city_2p_scene_geometry_points_172[36];
extern NJS_MODEL short_city_2p_scene_geometry_model_124;
extern NJS_OBJECT short_city_2p_scene_geometry_object_172;
extern NJS_MATERIAL short_city_2p_scene_geometry_ninja_materials_37[1];
extern Sint16 short_city_2p_scene_geometry_173_model_mesh_sets_polygon_indices[42];
extern NJS_MESHSET_GC24 short_city_2p_scene_geometry_173_model_mesh_sets[1];
extern NJS_POINT3 short_city_2p_scene_geometry_points_173[40];
extern NJS_MODEL short_city_2p_scene_geometry_173_model;
extern NJS_OBJECT short_city_2p_scene_geometry_object_173;
extern NJS_MATERIAL short_city_2p_scene_geometry_ninja_materials_38[1];
extern Sint16 short_city_2p_scene_geometry_mesh_sets_16_polygon_indices[88];
extern NJS_MESHSET_GC24 short_city_2p_scene_geometry_mesh_sets_16[1];
extern NJS_POINT3 short_city_2p_scene_geometry_points_174[54];
extern NJS_MODEL short_city_2p_scene_geometry_model_125;
extern NJS_OBJECT short_city_2p_scene_geometry_object_174;
extern NJS_MATERIAL short_city_2p_scene_geometry_ninja_materials_39[1];
extern Sint16 short_city_2p_scene_geometry_mesh_sets_17_polygon_indices[84];
extern NJS_MESHSET_GC24 short_city_2p_scene_geometry_mesh_sets_17[1];
extern NJS_POINT3 short_city_2p_scene_geometry_points_175[60];
extern NJS_MODEL short_city_2p_scene_geometry_model_126;
extern NJS_OBJECT short_city_2p_scene_geometry_object_175;
extern NJS_MATERIAL short_city_2p_scene_geometry_ninja_materials_40[1];
extern Sint16 short_city_2p_scene_geometry_mesh_sets_18_polygon_indices[88];
extern NJS_MESHSET_GC24 short_city_2p_scene_geometry_mesh_sets_18[1];
extern NJS_POINT3 short_city_2p_scene_geometry_points_176[54];
extern NJS_MODEL short_city_2p_scene_geometry_model_127;
extern NJS_OBJECT short_city_2p_scene_geometry_object_176;
extern NJS_MATERIAL short_city_2p_scene_geometry_ninja_materials_41[1];
extern Sint16 short_city_2p_scene_geometry_mesh_sets_19_polygon_indices[74];
extern NJS_MESHSET_GC24 short_city_2p_scene_geometry_mesh_sets_19[1];
extern NJS_POINT3 short_city_2p_scene_geometry_points_177[46];
extern NJS_MODEL short_city_2p_scene_geometry_model_128;
extern NJS_OBJECT short_city_2p_scene_geometry_object_177;
extern NJS_MATERIAL short_city_2p_scene_geometry_ninja_materials_42[1];
extern Sint16 short_city_2p_scene_geometry_mesh_sets_20_polygon_indices[66];
extern NJS_MESHSET_GC24 short_city_2p_scene_geometry_mesh_sets_20[1];
extern NJS_POINT3 short_city_2p_scene_geometry_points_178[42];
extern NJS_MODEL short_city_2p_scene_geometry_model_129;
extern NJS_OBJECT short_city_2p_scene_geometry_object_178;
extern NJS_MATERIAL short_city_2p_scene_geometry_ninja_materials_43[1];
extern Sint16 short_city_2p_scene_geometry_mesh_sets_21_polygon_indices[38];
extern NJS_MESHSET_GC24 short_city_2p_scene_geometry_mesh_sets_21[1];
extern NJS_POINT3 short_city_2p_scene_geometry_points_179[25];
extern NJS_MODEL short_city_2p_scene_geometry_model_130;
extern NJS_OBJECT short_city_2p_scene_geometry_object_179;
extern NJS_MATERIAL short_city_2p_scene_geometry_ninja_materials_44[1];
extern Sint16 short_city_2p_scene_geometry_mesh_sets_22_polygon_indices[36];
extern NJS_MESHSET_GC24 short_city_2p_scene_geometry_mesh_sets_22[1];
extern NJS_POINT3 short_city_2p_scene_geometry_points_180[28];
extern NJS_MODEL short_city_2p_scene_geometry_model_131;
extern NJS_OBJECT short_city_2p_scene_geometry_object_180;
extern NJS_MATERIAL short_city_2p_scene_geometry_ninja_materials_45[1];
extern Sint16 short_city_2p_scene_geometry_mesh_sets_23_polygon_indices[38];
extern NJS_MESHSET_GC24 short_city_2p_scene_geometry_mesh_sets_23[1];
extern NJS_POINT3 short_city_2p_scene_geometry_points_181[29];
extern NJS_MODEL short_city_2p_scene_geometry_model_132;
extern NJS_OBJECT short_city_2p_scene_geometry_object_181;
extern NJS_MATERIAL short_city_2p_scene_geometry_ninja_materials_46[1];
extern Sint16 short_city_2p_scene_geometry_mesh_sets_24_polygon_indices[28];
extern NJS_MESHSET_GC24 short_city_2p_scene_geometry_mesh_sets_24[1];
extern NJS_POINT3 short_city_2p_scene_geometry_points_182[18];
extern NJS_MODEL short_city_2p_scene_geometry_model_133;
extern NJS_OBJECT short_city_2p_scene_geometry_object_182;
extern NJS_MATERIAL short_city_2p_scene_geometry_ninja_materials_47[1];
extern Sint16 short_city_2p_scene_geometry_mesh_sets_25_polygon_indices[28];
extern NJS_MESHSET_GC24 short_city_2p_scene_geometry_mesh_sets_25[1];
extern NJS_POINT3 short_city_2p_scene_geometry_points_183[18];
extern NJS_MODEL short_city_2p_scene_geometry_model_134;
extern NJS_OBJECT short_city_2p_scene_geometry_object_183;
extern NJS_MATERIAL short_city_2p_scene_geometry_ninja_materials_48[1];
extern Sint16 short_city_2p_scene_geometry_184_model_mesh_sets_polygon_indices[36];
extern NJS_MESHSET_GC24 short_city_2p_scene_geometry_184_model_mesh_sets[1];
extern NJS_POINT3 short_city_2p_scene_geometry_points_184[24];
extern NJS_MODEL short_city_2p_scene_geometry_184_model;
extern NJS_OBJECT short_city_2p_scene_geometry_object_184;
extern NJS_MATERIAL short_city_2p_scene_geometry_ninja_materials_49[1];
extern Sint16 short_city_2p_scene_geometry_185_model_mesh_sets_polygon_indices[22];
extern NJS_MESHSET_GC24 short_city_2p_scene_geometry_185_model_mesh_sets[1];
extern NJS_POINT3 short_city_2p_scene_geometry_points_185[20];
extern NJS_MODEL short_city_2p_scene_geometry_185_model;
extern NJS_OBJECT short_city_2p_scene_geometry_object_185;
extern NJS_MATERIAL short_city_2p_scene_geometry_ninja_materials_50[1];
extern Sint16 short_city_2p_scene_geometry_186_model_mesh_sets_polygon_indices[18];
extern NJS_MESHSET_GC24 short_city_2p_scene_geometry_186_model_mesh_sets[1];
extern NJS_POINT3 short_city_2p_scene_geometry_points_186[16];
extern NJS_MODEL short_city_2p_scene_geometry_186_model;
extern NJS_OBJECT short_city_2p_scene_geometry_object_186;
extern NJS_MATERIAL short_city_2p_scene_geometry_ninja_materials_51[1];
extern Sint16 short_city_2p_scene_geometry_187_model_mesh_sets_polygon_indices[36];
extern NJS_MESHSET_GC24 short_city_2p_scene_geometry_187_model_mesh_sets[1];
extern NJS_POINT3 short_city_2p_scene_geometry_points_187[24];
extern NJS_MODEL short_city_2p_scene_geometry_187_model;
extern NJS_OBJECT short_city_2p_scene_geometry_object_187;
extern NJS_MATERIAL short_city_2p_scene_geometry_ninja_materials_52[1];
extern Sint16 short_city_2p_scene_geometry_188_model_mesh_sets_polygon_indices[36];
extern NJS_MESHSET_GC24 short_city_2p_scene_geometry_188_model_mesh_sets[1];
extern NJS_POINT3 short_city_2p_scene_geometry_points_188[24];
extern NJS_MODEL short_city_2p_scene_geometry_188_model;
extern NJS_OBJECT short_city_2p_scene_geometry_object_188;
extern NJS_MATERIAL short_city_2p_scene_geometry_ninja_materials_53[1];
extern Sint16 short_city_2p_scene_geometry_mesh_sets_26_polygon_indices[28];
extern NJS_MESHSET_GC24 short_city_2p_scene_geometry_mesh_sets_26[1];
extern NJS_POINT3 short_city_2p_scene_geometry_points_189[18];
extern NJS_MODEL short_city_2p_scene_geometry_model_135;
extern NJS_OBJECT short_city_2p_scene_geometry_object_189;
extern NJS_MATERIAL short_city_2p_scene_geometry_ninja_materials_54[1];
extern Sint16 short_city_2p_scene_geometry_mesh_sets_27_polygon_indices[92];
extern NJS_MESHSET_GC24 short_city_2p_scene_geometry_mesh_sets_27[1];
extern NJS_POINT3 short_city_2p_scene_geometry_points_190[54];
extern NJS_MODEL short_city_2p_scene_geometry_model_136;
extern NJS_OBJECT short_city_2p_scene_geometry_object_190;
extern NJS_MATERIAL short_city_2p_scene_geometry_ninja_materials_55[1];
extern Sint16 short_city_2p_scene_geometry_mesh_sets_28_polygon_indices[92];
extern NJS_MESHSET_GC24 short_city_2p_scene_geometry_mesh_sets_28[1];
extern NJS_POINT3 short_city_2p_scene_geometry_points_191[54];
extern NJS_MODEL short_city_2p_scene_geometry_model_137;
extern NJS_OBJECT short_city_2p_scene_geometry_object_191;
extern NJS_MATERIAL short_city_2p_scene_geometry_ninja_materials_56[1];
extern Sint16 short_city_2p_scene_geometry_192_model_mesh_sets_polygon_indices[42];
extern NJS_MESHSET_GC24 short_city_2p_scene_geometry_192_model_mesh_sets[1];
extern NJS_POINT3 short_city_2p_scene_geometry_points_192[24];
extern NJS_MODEL short_city_2p_scene_geometry_192_model;
extern NJS_OBJECT short_city_2p_scene_geometry_object_192;
extern NJS_MATERIAL short_city_2p_scene_geometry_ninja_materials_57[1];
extern Sint16 short_city_2p_scene_geometry_mesh_sets_29_polygon_indices[8];
extern NJS_MESHSET_GC24 short_city_2p_scene_geometry_mesh_sets_29[1];
extern NJS_POINT3 short_city_2p_scene_geometry_points_193[6];
extern NJS_MODEL short_city_2p_scene_geometry_model_138;
extern NJS_OBJECT short_city_2p_scene_geometry_object_193;
extern NJS_MATERIAL short_city_2p_scene_geometry_ninja_materials_58[1];
extern Sint16 short_city_2p_scene_geometry_194_model_mesh_sets_polygon_indices[6];
extern NJS_MESHSET_GC24 short_city_2p_scene_geometry_194_model_mesh_sets[1];
extern NJS_POINT3 short_city_2p_scene_geometry_points_194[4];
extern NJS_MODEL short_city_2p_scene_geometry_194_model;
extern NJS_OBJECT short_city_2p_scene_geometry_object_194;
extern NJS_MATERIAL short_city_2p_scene_geometry_ninja_materials_59[1];
extern Sint16 short_city_2p_scene_geometry_195_model_mesh_sets_polygon_indices[6];
extern NJS_MESHSET_GC24 short_city_2p_scene_geometry_195_model_mesh_sets[1];
extern NJS_POINT3 short_city_2p_scene_geometry_points_195[4];
extern NJS_MODEL short_city_2p_scene_geometry_195_model;
extern NJS_OBJECT short_city_2p_scene_geometry_object_195;
extern NJS_MATERIAL short_city_2p_scene_geometry_ninja_materials_60[1];
extern Sint16 short_city_2p_scene_geometry_196_model_mesh_sets_polygon_indices[22];
extern NJS_MESHSET_GC24 short_city_2p_scene_geometry_196_model_mesh_sets[1];
extern NJS_POINT3 short_city_2p_scene_geometry_points_196[15];
extern NJS_MODEL short_city_2p_scene_geometry_196_model;
extern NJS_OBJECT short_city_2p_scene_geometry_object_196;
extern NJS_MATERIAL short_city_2p_scene_geometry_ninja_materials_61[1];
extern Sint16 short_city_2p_scene_geometry_197_model_mesh_sets_polygon_indices[18];
extern NJS_MESHSET_GC24 short_city_2p_scene_geometry_197_model_mesh_sets[1];
extern NJS_POINT3 short_city_2p_scene_geometry_points_197[12];
extern NJS_MODEL short_city_2p_scene_geometry_197_model;
extern NJS_OBJECT short_city_2p_scene_geometry_object_197;
extern NJS_MATERIAL short_city_2p_scene_geometry_ninja_materials_62[1];
extern Sint16 short_city_2p_scene_geometry_198_model_mesh_sets_polygon_indices[40];
extern NJS_MESHSET_GC24 short_city_2p_scene_geometry_198_model_mesh_sets[1];
extern NJS_POINT3 short_city_2p_scene_geometry_points_198[21];
extern NJS_MODEL short_city_2p_scene_geometry_198_model;
extern NJS_OBJECT short_city_2p_scene_geometry_object_198;
extern NJS_MATERIAL short_city_2p_scene_geometry_ninja_materials_63[1];
extern Sint16 short_city_2p_scene_geometry_199_model_mesh_sets_polygon_indices[6];
extern NJS_MESHSET_GC24 short_city_2p_scene_geometry_199_model_mesh_sets[1];
extern NJS_POINT3 short_city_2p_scene_geometry_points_199[4];
extern NJS_MODEL short_city_2p_scene_geometry_199_model;
extern NJS_OBJECT short_city_2p_scene_geometry_object_199;
extern NJS_MATERIAL short_city_2p_scene_geometry_ninja_materials_64[1];
extern Sint16 short_city_2p_scene_geometry_200_model_mesh_sets_polygon_indices[22];
extern NJS_MESHSET_GC24 short_city_2p_scene_geometry_200_model_mesh_sets[1];
extern NJS_POINT3 short_city_2p_scene_geometry_points_200[15];
extern NJS_MODEL short_city_2p_scene_geometry_200_model;
extern NJS_OBJECT short_city_2p_scene_geometry_object_200;
extern NJS_MATERIAL short_city_2p_scene_geometry_ninja_materials_65[1];
extern Sint16 short_city_2p_scene_geometry_201_model_mesh_sets_polygon_indices[8];
extern NJS_MESHSET_GC24 short_city_2p_scene_geometry_201_model_mesh_sets[1];
extern NJS_POINT3 short_city_2p_scene_geometry_points_201[6];
extern NJS_MODEL short_city_2p_scene_geometry_201_model;
extern NJS_OBJECT short_city_2p_scene_geometry_object_201;
extern NJS_MATERIAL short_city_2p_scene_geometry_ninja_materials_66[1];
extern Sint16 short_city_2p_scene_geometry_202_model_mesh_sets_polygon_indices[40];
extern NJS_MESHSET_GC24 short_city_2p_scene_geometry_202_model_mesh_sets[1];
extern NJS_POINT3 short_city_2p_scene_geometry_points_202[21];
extern NJS_MODEL short_city_2p_scene_geometry_202_model;
extern NJS_OBJECT short_city_2p_scene_geometry_object_202;
extern NJS_MATERIAL short_city_2p_scene_geometry_ninja_materials_67[1];
extern Sint16 short_city_2p_scene_geometry_203_model_mesh_sets_polygon_indices[18];
extern NJS_MESHSET_GC24 short_city_2p_scene_geometry_203_model_mesh_sets[1];
extern NJS_POINT3 short_city_2p_scene_geometry_points_203[12];
extern NJS_MODEL short_city_2p_scene_geometry_203_model;
extern NJS_OBJECT short_city_2p_scene_geometry_object_203;
extern NJS_MATERIAL short_city_2p_scene_geometry_ninja_materials_68[1];
extern Sint16 short_city_2p_scene_geometry_mesh_sets_30_polygon_indices[40];
extern NJS_MESHSET_GC24 short_city_2p_scene_geometry_mesh_sets_30[1];
extern NJS_POINT3 short_city_2p_scene_geometry_points_204[21];
extern NJS_MODEL short_city_2p_scene_geometry_model_139;
extern NJS_OBJECT short_city_2p_scene_geometry_object_204;
extern NJS_MATERIAL short_city_2p_scene_geometry_ninja_materials_69[1];
extern Sint16 short_city_2p_scene_geometry_mesh_sets_31_polygon_indices[22];
extern NJS_MESHSET_GC24 short_city_2p_scene_geometry_mesh_sets_31[1];
extern NJS_POINT3 short_city_2p_scene_geometry_points_205[12];
extern NJS_MODEL short_city_2p_scene_geometry_model_140;
extern NJS_OBJECT short_city_2p_scene_geometry_object_205;
extern NJS_MATERIAL short_city_2p_scene_geometry_ninja_materials_70[1];
extern Sint16 short_city_2p_scene_geometry_mesh_sets_32_polygon_indices[36];
extern NJS_MESHSET_GC24 short_city_2p_scene_geometry_mesh_sets_32[1];
extern NJS_POINT3 short_city_2p_scene_geometry_points_206[18];
extern NJS_MODEL short_city_2p_scene_geometry_model_141;
extern NJS_OBJECT short_city_2p_scene_geometry_object_206;
extern NJS_MATERIAL short_city_2p_scene_geometry_ninja_materials_71[1];
extern Sint16 short_city_2p_scene_geometry_mesh_sets_33_polygon_indices[24];
extern NJS_MESHSET_GC24 short_city_2p_scene_geometry_mesh_sets_33[1];
extern NJS_POINT3 short_city_2p_scene_geometry_points_207[13];
extern NJS_MODEL short_city_2p_scene_geometry_model_142;
extern NJS_OBJECT short_city_2p_scene_geometry_object_207;
extern NJS_MATERIAL short_city_2p_scene_geometry_ninja_materials_72[2];
extern Sint16 short_city_2p_scene_geometry_208_model_mesh_sets_polygon_indices[42];
extern NJS_MESHSET_GC24 short_city_2p_scene_geometry_208_model_mesh_sets[1];
extern NJS_POINT3 short_city_2p_scene_geometry_points_208[18];
extern NJS_MODEL short_city_2p_scene_geometry_208_model;
extern NJS_OBJECT short_city_2p_scene_geometry_object_208;
extern NJS_MATERIAL short_city_2p_scene_geometry_ninja_materials_73[1];
extern Sint16 short_city_2p_scene_geometry_mesh_sets_34_polygon_indices[8];
extern NJS_MESHSET_GC24 short_city_2p_scene_geometry_mesh_sets_34[1];
extern NJS_POINT3 short_city_2p_scene_geometry_points_209[6];
extern NJS_MODEL short_city_2p_scene_geometry_model_143;
extern NJS_OBJECT short_city_2p_scene_geometry_object_209;
extern NJS_MATERIAL short_city_2p_scene_geometry_ninja_materials_74[1];
extern Sint16 short_city_2p_scene_geometry_210_model_mesh_sets_polygon_indices[22];
extern NJS_MESHSET_GC24 short_city_2p_scene_geometry_210_model_mesh_sets[1];
extern NJS_POINT3 short_city_2p_scene_geometry_points_210[15];
extern NJS_MODEL short_city_2p_scene_geometry_210_model;
extern NJS_OBJECT short_city_2p_scene_geometry_object_210;
extern NJS_MATERIAL short_city_2p_scene_geometry_ninja_materials_75[1];
extern Sint16 short_city_2p_scene_geometry_mesh_sets_35_polygon_indices[22];
extern NJS_MESHSET_GC24 short_city_2p_scene_geometry_mesh_sets_35[1];
extern NJS_POINT3 short_city_2p_scene_geometry_points_211[15];
extern NJS_MODEL short_city_2p_scene_geometry_model_144;
extern NJS_OBJECT short_city_2p_scene_geometry_object_211;
extern NJS_MATERIAL short_city_2p_scene_geometry_ninja_materials_76[1];
extern Sint16 short_city_2p_scene_geometry_mesh_sets_36_polygon_indices[40];
extern NJS_MESHSET_GC24 short_city_2p_scene_geometry_mesh_sets_36[1];
extern NJS_POINT3 short_city_2p_scene_geometry_points_212[21];
extern NJS_MODEL short_city_2p_scene_geometry_model_145;
extern NJS_OBJECT short_city_2p_scene_geometry_object_212;
extern NJS_MATERIAL short_city_2p_scene_geometry_ninja_materials_77[1];
extern Sint16 short_city_2p_scene_geometry_mesh_sets_37_polygon_indices[40];
extern NJS_MESHSET_GC24 short_city_2p_scene_geometry_mesh_sets_37[1];
extern NJS_POINT3 short_city_2p_scene_geometry_points_213[21];
extern NJS_MODEL short_city_2p_scene_geometry_model_146;
extern NJS_OBJECT short_city_2p_scene_geometry_object_213;
extern NJS_MATERIAL short_city_2p_scene_geometry_ninja_materials_78[1];
extern Sint16 short_city_2p_scene_geometry_mesh_sets_38_polygon_indices[22];
extern NJS_MESHSET_GC24 short_city_2p_scene_geometry_mesh_sets_38[1];
extern NJS_POINT3 short_city_2p_scene_geometry_points_214[15];
extern NJS_MODEL short_city_2p_scene_geometry_model_147;
extern NJS_OBJECT short_city_2p_scene_geometry_object_214;
extern NJS_MATERIAL short_city_2p_scene_geometry_ninja_materials_79[1];
extern Sint16 short_city_2p_scene_geometry_mesh_sets_39_polygon_indices[42];
extern NJS_MESHSET_GC24 short_city_2p_scene_geometry_mesh_sets_39[1];
extern NJS_POINT3 short_city_2p_scene_geometry_points_215[21];
extern NJS_MODEL short_city_2p_scene_geometry_model_148;
extern NJS_OBJECT short_city_2p_scene_geometry_object_215;
extern NJS_MATERIAL short_city_2p_scene_geometry_ninja_materials_80[1];
extern Sint16 short_city_2p_scene_geometry_216_model_mesh_sets_polygon_indices[18];
extern NJS_MESHSET_GC24 short_city_2p_scene_geometry_216_model_mesh_sets[1];
extern NJS_POINT3 short_city_2p_scene_geometry_points_216[12];
extern NJS_MODEL short_city_2p_scene_geometry_216_model;
extern NJS_OBJECT short_city_2p_scene_geometry_object_216;
extern NJS_MATERIAL short_city_2p_scene_geometry_ninja_materials_81[1];
extern Sint16 short_city_2p_scene_geometry_mesh_sets_40_polygon_indices[40];
extern NJS_MESHSET_GC24 short_city_2p_scene_geometry_mesh_sets_40[1];
extern NJS_POINT3 short_city_2p_scene_geometry_points_217[21];
extern NJS_MODEL short_city_2p_scene_geometry_model_149;
extern NJS_OBJECT short_city_2p_scene_geometry_object_217;
extern NJS_MATERIAL short_city_2p_scene_geometry_ninja_materials_82[1];
extern Sint16 short_city_2p_scene_geometry_mesh_sets_41_polygon_indices[36];
extern NJS_MESHSET_GC24 short_city_2p_scene_geometry_mesh_sets_41[1];
extern NJS_POINT3 short_city_2p_scene_geometry_points_218[21];
extern NJS_MODEL short_city_2p_scene_geometry_model_150;
extern NJS_OBJECT short_city_2p_scene_geometry_object_218;
extern NJS_MATERIAL short_city_2p_scene_geometry_ninja_materials_83[1];
extern Sint16 short_city_2p_scene_geometry_mesh_sets_42_polygon_indices[32];
extern NJS_MESHSET_GC24 short_city_2p_scene_geometry_mesh_sets_42[1];
extern NJS_POINT3 short_city_2p_scene_geometry_points_219[18];
extern NJS_MODEL short_city_2p_scene_geometry_model_151;
extern NJS_OBJECT short_city_2p_scene_geometry_object_219;
extern NJS_MATERIAL short_city_2p_scene_geometry_ninja_materials_84[1];
extern Sint16 short_city_2p_scene_geometry_220_model_mesh_sets_polygon_indices[8];
extern NJS_MESHSET_GC24 short_city_2p_scene_geometry_220_model_mesh_sets[1];
extern NJS_POINT3 short_city_2p_scene_geometry_points_220[6];
extern NJS_MODEL short_city_2p_scene_geometry_220_model;
extern NJS_OBJECT short_city_2p_scene_geometry_object_220;
extern NJS_MATERIAL short_city_2p_scene_geometry_ninja_materials_85[1];
extern Sint16 short_city_2p_scene_geometry_mesh_sets_43_polygon_indices[22];
extern NJS_MESHSET_GC24 short_city_2p_scene_geometry_mesh_sets_43[1];
extern NJS_POINT3 short_city_2p_scene_geometry_points_221[15];
extern NJS_MODEL short_city_2p_scene_geometry_model_152;
extern NJS_OBJECT short_city_2p_scene_geometry_object_221;
extern NJS_MATERIAL short_city_2p_scene_geometry_ninja_materials_86[1];
extern Sint16 short_city_2p_scene_geometry_mesh_sets_44_polygon_indices[22];
extern NJS_MESHSET_GC24 short_city_2p_scene_geometry_mesh_sets_44[1];
extern NJS_POINT3 short_city_2p_scene_geometry_points_222[15];
extern NJS_MODEL short_city_2p_scene_geometry_model_153;
extern NJS_OBJECT short_city_2p_scene_geometry_object_222;
extern NJS_MATERIAL short_city_2p_scene_geometry_ninja_materials_87[1];
extern Sint16 short_city_2p_scene_geometry_223_model_mesh_sets_polygon_indices[56];
extern NJS_MESHSET_GC24 short_city_2p_scene_geometry_223_model_mesh_sets[1];
extern NJS_POINT3 short_city_2p_scene_geometry_points_223[24];
extern NJS_MODEL short_city_2p_scene_geometry_223_model;
extern NJS_OBJECT short_city_2p_scene_geometry_object_223;
extern GJS_OBJECT short_city_2p_scene_geometry_object_224;
extern GJS_OBJECT short_city_2p_scene_geometry_object_225;
extern GJS_OBJECT short_city_2p_scene_geometry_object_226;
extern GJS_OBJECT short_city_2p_scene_geometry_object_227;
extern GJS_OBJECT short_city_2p_scene_geometry_object_228;
extern GJS_OBJECT short_city_2p_scene_geometry_object_229;
extern GJS_OBJECT short_city_2p_scene_geometry_object_230;
extern GJS_OBJECT short_city_2p_scene_geometry_object_231;
extern GJS_OBJECT short_city_2p_scene_geometry_object_232;
extern GJS_OBJECT short_city_2p_scene_geometry_object_233;
extern GJS_OBJECT short_city_2p_scene_geometry_object_234;
extern GJS_OBJECT short_city_2p_scene_geometry_object_235;
extern GJS_OBJECT short_city_2p_scene_geometry_object_236;
extern GJS_OBJECT short_city_2p_scene_geometry_object_237;
extern GJS_OBJECT short_city_2p_scene_geometry_object_238;
extern GJS_OBJECT short_city_2p_scene_geometry_object_239;
extern GJS_OBJECT short_city_2p_scene_geometry_object_240;
extern GJS_OBJECT short_city_2p_scene_geometry_object_241;
extern GJS_OBJECT short_city_2p_scene_geometry_object_242;
extern GJS_OBJECT short_city_2p_scene_geometry_object_243;
extern GJS_OBJECT short_city_2p_scene_geometry_object_244;
extern GJS_OBJECT short_city_2p_scene_geometry_object_245;
extern GJS_OBJECT short_city_2p_scene_geometry_object_246;
extern GJS_OBJECT short_city_2p_scene_geometry_object_247;
extern GJS_OBJECT short_city_2p_scene_geometry_object_248;
extern GJS_OBJECT short_city_2p_scene_geometry_object_249;
extern GJS_OBJECT short_city_2p_scene_geometry_object_250;
extern GJS_OBJECT short_city_2p_scene_geometry_object_251;
extern GJS_OBJECT short_city_2p_scene_geometry_object_252;
extern GJS_OBJECT short_city_2p_scene_geometry_object_253;
extern GJS_OBJECT short_city_2p_scene_geometry_object_254;
extern GJS_OBJECT short_city_2p_scene_geometry_object_255;
extern GJS_OBJECT short_city_2p_scene_geometry_object_256;
extern GJS_OBJECT short_city_2p_scene_geometry_object_257;
extern GJS_OBJECT short_city_2p_scene_geometry_object_258;
extern GJS_OBJECT short_city_2p_scene_geometry_object_259;
extern GJS_OBJECT short_city_2p_scene_geometry_object_260;
extern GJS_OBJECT short_city_2p_scene_geometry_object_261;
extern GJS_OBJECT short_city_2p_scene_geometry_object_262;
extern GJS_OBJECT short_city_2p_scene_geometry_object_263;
extern GJS_OBJECT short_city_2p_scene_geometry_object_264;
extern GJS_OBJECT short_city_2p_scene_geometry_object_265;
extern GJS_OBJECT short_city_2p_scene_geometry_object_266;
extern GJS_OBJECT short_city_2p_scene_geometry_object_267;
extern GJS_OBJECT short_city_2p_scene_geometry_object_268;
extern GJS_OBJECT short_city_2p_scene_geometry_object_269;
extern GJS_OBJECT short_city_2p_scene_geometry_object_270;
extern GJS_OBJECT short_city_2p_scene_geometry_object_271;
extern GJS_OBJECT short_city_2p_scene_geometry_object_272;
extern GJS_OBJECT short_city_2p_scene_geometry_object_273;
extern GJS_OBJECT short_city_2p_scene_geometry_object_274;
extern GJS_OBJECT short_city_2p_scene_geometry_object_275;
extern GJS_OBJECT short_city_2p_scene_geometry_object_276;
extern GJS_OBJECT short_city_2p_scene_geometry_object_277;
extern GJS_OBJECT short_city_2p_scene_geometry_object_278;
extern GJS_OBJECT short_city_2p_scene_geometry_object_279;
extern GJS_OBJECT short_city_2p_scene_geometry_object_280;
extern GJS_OBJECT short_city_2p_scene_geometry_object_281;
extern GJS_OBJECT short_city_2p_scene_geometry_object_282;
extern GJS_OBJECT short_city_2p_scene_geometry_object_283;
extern GJS_OBJECT short_city_2p_scene_geometry_object_284;
extern GJS_OBJECT short_city_2p_scene_geometry_object_285;
extern GJS_OBJECT short_city_2p_scene_geometry_object_286;
extern GJS_OBJECT short_city_2p_scene_geometry_object_287;
extern GJS_OBJECT short_city_2p_scene_geometry_object_288;
extern GJS_OBJECT short_city_2p_scene_geometry_object_289;
extern GJS_OBJECT short_city_2p_scene_geometry_object_290;
extern GJS_OBJECT short_city_2p_scene_geometry_object_291;
extern GJS_OBJECT short_city_2p_scene_geometry_object_292;
extern GJS_OBJECT short_city_2p_scene_geometry_object_293;
extern GJS_OBJECT short_city_2p_scene_geometry_object_294;
extern GJS_OBJECT short_city_2p_scene_geometry_object_295;
extern GJS_OBJECT short_city_2p_scene_geometry_object_296;
extern GJS_OBJECT short_city_2p_scene_geometry_object_297;
extern GJS_OBJECT short_city_2p_scene_geometry_object_298;
extern GJS_OBJECT short_city_2p_scene_geometry_object_299;
extern GJS_OBJECT short_city_2p_scene_geometry_object_300;
extern GJS_OBJECT short_city_2p_scene_geometry_object_301;
extern GJS_OBJECT short_city_2p_scene_geometry_object_302;
extern GJS_OBJECT short_city_2p_scene_geometry_object_303;
extern GJS_OBJECT short_city_2p_scene_geometry_object_304;
extern GJS_OBJECT short_city_2p_scene_geometry_object_305;
extern GJS_OBJECT short_city_2p_scene_geometry_object_306;
extern GJS_OBJECT short_city_2p_scene_geometry_object_307;
extern GJS_OBJECT short_city_2p_scene_geometry_object_308;
extern GJS_OBJECT short_city_2p_scene_geometry_object_309;
extern GJS_OBJECT short_city_2p_scene_geometry_object_310;
extern GJS_OBJECT short_city_2p_scene_geometry_object_311;
extern GJS_OBJECT short_city_2p_scene_geometry_object_312;
extern GJS_OBJECT short_city_2p_scene_geometry_object_313;
extern GJS_OBJECT short_city_2p_scene_geometry_object_314;
extern GJS_OBJECT short_city_2p_scene_geometry_object_315;
extern GJS_OBJECT short_city_2p_scene_geometry_object_316;
extern GJS_OBJECT short_city_2p_scene_geometry_object_317;
extern GJS_OBJECT short_city_2p_scene_geometry_object_318;
extern GJS_OBJECT short_city_2p_scene_geometry_object_319;
extern GJS_OBJECT short_city_2p_scene_geometry_object_320;
extern GJS_OBJECT short_city_2p_scene_geometry_object_321;
extern GJS_OBJECT short_city_2p_scene_geometry_object_322;
extern GJS_OBJECT short_city_2p_scene_geometry_object_323;
extern GJS_OBJECT short_city_2p_scene_geometry_object_324;
extern GJS_OBJECT short_city_2p_scene_geometry_object_325;
extern GJS_OBJECT short_city_2p_scene_geometry_object_326;
extern GJS_OBJECT short_city_2p_scene_geometry_object_327;
extern GJS_OBJECT short_city_2p_scene_geometry_object_328;
extern GJS_OBJECT short_city_2p_scene_geometry_object_329;
extern GJS_OBJECT short_city_2p_scene_geometry_object_330;
extern GJS_OBJECT short_city_2p_scene_geometry_object_331;
extern GJS_OBJECT short_city_2p_scene_geometry_object_332;
extern GJS_OBJECT short_city_2p_scene_geometry_object_333;
extern GJS_OBJECT short_city_2p_scene_geometry_object_334;
extern GJS_OBJECT short_city_2p_scene_geometry_object_335;
extern GJS_OBJECT short_city_2p_scene_geometry_object_336;
extern GJS_OBJECT short_city_2p_scene_geometry_object_337;
extern GJS_OBJECT short_city_2p_scene_geometry_object_338;
extern GJS_OBJECT short_city_2p_scene_geometry_object_339;
extern GJS_OBJECT short_city_2p_scene_geometry_object_340;
extern GJS_OBJECT short_city_2p_scene_geometry_object_341;
extern GJS_OBJECT short_city_2p_scene_geometry_object_342;
extern GJS_OBJECT short_city_2p_scene_geometry_object_343;
extern GJS_OBJECT short_city_2p_scene_geometry_object_344;
extern GJS_OBJECT short_city_2p_scene_geometry_object_345;
extern GJS_OBJECT short_city_2p_scene_geometry_object_346;
extern GJS_OBJECT short_city_2p_scene_geometry_object_347;
extern GJS_OBJECT short_city_2p_scene_geometry_object_348;
extern GJS_OBJECT short_city_2p_scene_geometry_object_349;
extern GJS_OBJECT short_city_2p_scene_geometry_object_350;
extern GJS_OBJECT short_city_2p_scene_geometry_object_351;
extern GJS_OBJECT short_city_2p_scene_geometry_object_352;
extern GJS_OBJECT short_city_2p_scene_geometry_object_353;
extern GJS_OBJECT short_city_2p_scene_geometry_object_354;
extern GJS_OBJECT short_city_2p_scene_geometry_object_355;
extern GJS_OBJECT short_city_2p_scene_geometry_object_356;
extern GJS_OBJECT short_city_2p_scene_geometry_object_357;
extern GJS_OBJECT short_city_2p_scene_geometry_object_358;
extern GJS_OBJECT short_city_2p_scene_geometry_object_359;
extern GJS_OBJECT short_city_2p_scene_geometry_object_360;
extern GJS_OBJECT short_city_2p_scene_geometry_object_361;
extern GJS_OBJECT short_city_2p_scene_geometry_object_362;
extern GJS_OBJECT short_city_2p_scene_geometry_object_363;
extern GJS_OBJECT short_city_2p_scene_geometry_object_364;
extern GJS_OBJECT short_city_2p_scene_geometry_object_365;
extern GJS_OBJECT short_city_2p_scene_geometry_object_366;
extern GJS_OBJECT short_city_2p_scene_geometry_object_367;
extern GJS_OBJECT short_city_2p_scene_geometry_object_368;
extern GJS_OBJECT short_city_2p_scene_geometry_object_369;
extern GJS_OBJECT short_city_2p_scene_geometry_object_370;
extern GJS_OBJECT short_city_2p_scene_geometry_object_371;
extern GJS_OBJECT short_city_2p_scene_geometry_object_372;
extern GJS_OBJECT short_city_2p_scene_geometry_object_373;
extern GJS_OBJECT short_city_2p_scene_geometry_object_374;
extern GJS_OBJECT short_city_2p_scene_geometry_object_375;
extern GJS_OBJECT short_city_2p_scene_geometry_object_376;
extern GJS_OBJECT short_city_2p_scene_geometry_object_377;
extern GJS_OBJECT short_city_2p_scene_geometry_object_378;
extern GJS_OBJECT short_city_2p_scene_geometry_object_379;
extern GJS_OBJECT short_city_2p_scene_geometry_object_380;
extern GJS_OBJECT short_city_2p_scene_geometry_object_381;
extern GJS_OBJECT short_city_2p_scene_geometry_object_382;
extern GJS_OBJECT short_city_2p_scene_geometry_object_383;
extern GJS_OBJECT short_city_2p_scene_geometry_object_384;
extern GJS_OBJECT short_city_2p_scene_geometry_object_385;
extern GJS_OBJECT short_city_2p_scene_geometry_object_386;
extern GJS_OBJECT short_city_2p_scene_geometry_object_387;
extern GJS_OBJECT short_city_2p_scene_geometry_object_388;
extern GJS_OBJECT short_city_2p_scene_geometry_object_389;
extern GJS_OBJECT short_city_2p_scene_geometry_object_390;
extern GJS_OBJECT short_city_2p_scene_geometry_object_391;
extern GJS_OBJECT short_city_2p_scene_geometry_object_392;
extern GJS_OBJECT short_city_2p_scene_geometry_object_393;
extern GJS_OBJECT short_city_2p_scene_geometry_object_394;
extern GJS_OBJECT short_city_2p_scene_geometry_object_395;
extern GJS_OBJECT short_city_2p_scene_geometry_object_396;
extern GJS_OBJECT short_city_2p_scene_geometry_object_397;
extern GJS_OBJECT short_city_2p_scene_geometry_object_398;
extern GJS_OBJECT short_city_2p_scene_geometry_object_399;
extern GJS_OBJECT short_city_2p_scene_geometry_object_400;
extern GJS_OBJECT short_city_2p_scene_geometry_object_401;
extern GJS_OBJECT short_city_2p_scene_geometry_object_402;
extern GJS_OBJECT short_city_2p_scene_geometry_object_403;
extern GJS_OBJECT short_city_2p_scene_geometry_object_404;
extern GJS_OBJECT short_city_2p_scene_geometry_object_405;
extern GJS_OBJECT short_city_2p_scene_geometry_object_406;
extern GJS_OBJECT short_city_2p_scene_geometry_object_407;
extern GJS_OBJECT short_city_2p_scene_geometry_object_408;
extern GJS_OBJECT short_city_2p_scene_geometry_object_409;
extern GJS_OBJECT short_city_2p_scene_geometry_object_410;
extern GJS_OBJECT short_city_2p_scene_geometry_object_411;
extern GJS_OBJECT short_city_2p_scene_geometry_object_412;
extern GJS_OBJECT short_city_2p_scene_geometry_object_413;
extern GJS_OBJECT short_city_2p_scene_geometry_object_414;
extern GJS_OBJECT short_city_2p_scene_geometry_object_415;
extern GJS_OBJECT short_city_2p_scene_geometry_object_416;
extern GJS_OBJECT short_city_2p_scene_geometry_object_417;
extern GJS_OBJECT short_city_2p_scene_geometry_object_418;
extern GJS_OBJECT short_city_2p_scene_geometry_object_419;
extern GJS_OBJECT short_city_2p_scene_geometry_object_420;
extern GJS_OBJECT short_city_2p_scene_geometry_object_421;
extern GJS_OBJECT short_city_2p_scene_geometry_object_422;
extern GJS_OBJECT short_city_2p_scene_geometry_object_423;
extern GJS_OBJECT short_city_2p_scene_geometry_object_424;
extern GJS_OBJECT short_city_2p_scene_geometry_object_425;
extern GJS_OBJECT short_city_2p_scene_geometry_object_426;
extern GJS_OBJECT short_city_2p_scene_geometry_object_427;
extern GJS_OBJECT short_city_2p_scene_geometry_object_428;
extern GJS_OBJECT short_city_2p_scene_geometry_object_429;
extern GJS_OBJECT short_city_2p_scene_geometry_object_430;
extern GJS_OBJECT short_city_2p_scene_geometry_object_431;
extern GJS_OBJECT short_city_2p_scene_geometry_object_432;
extern GJS_OBJECT short_city_2p_scene_geometry_object_433;
extern GJS_OBJECT short_city_2p_scene_geometry_object_434;
extern GJS_OBJECT short_city_2p_scene_geometry_object_435;
extern GJS_OBJECT short_city_2p_scene_geometry_object_436;
extern GJS_OBJECT short_city_2p_scene_geometry_object_437;
extern GJS_OBJECT short_city_2p_scene_geometry_object_438;
extern GJS_OBJECT short_city_2p_scene_geometry_object_439;
extern GJS_OBJECT short_city_2p_scene_geometry_object_440;
extern GJS_OBJECT short_city_2p_scene_geometry_object_441;
extern GJS_OBJECT short_city_2p_scene_geometry_object_442;
extern GJS_OBJECT short_city_2p_scene_geometry_object_443;
extern GJS_OBJECT short_city_2p_scene_geometry_object_444;
extern GJS_OBJECT short_city_2p_scene_geometry_object_445;
extern GJS_OBJECT short_city_2p_scene_geometry_object_446;
extern GJS_OBJECT short_city_2p_scene_geometry_object_447;
extern GJS_OBJECT short_city_2p_scene_geometry_object_448;
extern GJS_OBJECT short_city_2p_scene_geometry_object_449;
extern GJS_OBJECT short_city_2p_scene_geometry_object_450;
extern GJS_OBJECT short_city_2p_scene_geometry_object_451;
extern GJS_OBJECT short_city_2p_scene_geometry_object_452;
extern GJS_OBJECT short_city_2p_scene_geometry_object_453;
extern GJS_OBJECT short_city_2p_scene_geometry_object_454;
extern GJS_OBJECT short_city_2p_scene_geometry_object_455;
extern GJS_OBJECT short_city_2p_scene_geometry_object_456;
extern GJS_OBJECT short_city_2p_scene_geometry_object_457;
extern GJS_OBJECT short_city_2p_scene_geometry_object_458;
extern GJS_OBJECT short_city_2p_scene_geometry_object_459;
extern GJS_OBJECT short_city_2p_scene_geometry_object_460;
extern GJS_OBJECT short_city_2p_scene_geometry_object_461;
extern GJS_OBJECT short_city_2p_scene_geometry_object_462;
extern GJS_OBJECT short_city_2p_scene_geometry_object_463;
extern GJS_OBJECT short_city_2p_scene_geometry_object_464;
extern GJS_OBJECT short_city_2p_scene_geometry_object_465;
extern GJS_OBJECT short_city_2p_scene_geometry_object_466;
extern GJS_OBJECT short_city_2p_scene_geometry_object_467;
extern GJS_OBJECT short_city_2p_scene_geometry_object_468;
extern GJS_OBJECT short_city_2p_scene_geometry_object_469;
extern GJS_OBJECT short_city_2p_scene_geometry_object_470;
extern GJS_OBJECT short_city_2p_scene_geometry_object_471;
extern GJS_OBJECT short_city_2p_scene_geometry_object_472;
extern GJS_OBJECT short_city_2p_scene_geometry_object_473;
extern GJS_OBJECT short_city_2p_scene_geometry_object_474;
extern GJS_OBJECT short_city_2p_scene_geometry_object_475;
extern GJS_OBJECT short_city_2p_scene_geometry_object_476;
extern GJS_OBJECT short_city_2p_scene_geometry_object_477;
extern GJS_OBJECT short_city_2p_scene_geometry_object_478;
extern GJS_OBJECT short_city_2p_scene_geometry_object_479;
extern GJS_OBJECT short_city_2p_scene_geometry_object_480;
extern GJS_OBJECT short_city_2p_scene_geometry_object_481;
extern GJS_OBJECT short_city_2p_scene_geometry_object_482;
extern GJS_OBJECT short_city_2p_scene_geometry_object_483;
extern GJS_OBJECT short_city_2p_scene_geometry_object_484;
extern GJS_OBJECT short_city_2p_scene_geometry_object_485;
extern GJS_OBJECT short_city_2p_scene_geometry_object_486;
extern GJS_OBJECT short_city_2p_scene_geometry_object_487;
extern GJS_OBJECT short_city_2p_scene_geometry_object_488;
extern GJS_OBJECT short_city_2p_scene_geometry_object_489;
extern GJS_OBJECT short_city_2p_scene_geometry_object_490;
extern GJS_OBJECT short_city_2p_scene_geometry_object_491;
extern GJS_OBJECT short_city_2p_scene_geometry_object_492;
extern GJS_OBJECT short_city_2p_scene_geometry_object_493;
extern GJS_OBJECT short_city_2p_scene_geometry_object_494;
extern GJS_OBJECT short_city_2p_scene_geometry_object_495;
extern GJS_OBJECT short_city_2p_scene_geometry_object_496;
extern GJS_OBJECT short_city_2p_scene_geometry_object_497;
extern GJS_OBJECT short_city_2p_scene_geometry_object_498;
extern GJS_OBJECT short_city_2p_scene_geometry_object_499;
extern GJS_OBJECT short_city_2p_scene_geometry_object_500;
extern GJS_OBJECT short_city_2p_scene_geometry_object_501;
extern GJS_OBJECT short_city_2p_scene_geometry_object_502;
extern GJS_OBJECT short_city_2p_scene_geometry_object_503;
extern GJS_OBJECT short_city_2p_scene_geometry_object_504;
extern GJS_OBJECT short_city_2p_scene_geometry_object_505;
extern GJS_OBJECT short_city_2p_scene_geometry_object_506;
extern GJS_OBJECT short_city_2p_scene_geometry_object_507;
extern GJS_OBJECT short_city_2p_scene_geometry_object_508;
extern GJS_OBJECT short_city_2p_scene_geometry_object_509;
extern GJS_OBJECT short_city_2p_scene_geometry_object_510;
extern GJS_OBJECT short_city_2p_scene_geometry_object_511;
extern GJS_OBJECT short_city_2p_scene_geometry_object_512;
extern GJS_OBJECT short_city_2p_scene_geometry_object_513;
extern GJS_OBJECT short_city_2p_scene_geometry_object_514;
extern GJS_OBJECT short_city_2p_scene_geometry_object_515;
extern GJS_OBJECT short_city_2p_scene_geometry_object_516;
extern GJS_OBJECT short_city_2p_scene_geometry_object_517;
extern GJS_OBJECT short_city_2p_scene_geometry_object_518;
extern GJS_OBJECT short_city_2p_scene_geometry_object_519;
extern GJS_OBJECT short_city_2p_scene_geometry_object_520;
extern GJS_OBJECT short_city_2p_scene_geometry_object_521;
extern GJS_OBJECT short_city_2p_scene_geometry_object_522;
extern GJS_OBJECT short_city_2p_scene_geometry_object_523;
extern GJS_OBJECT short_city_2p_scene_geometry_object_524;
extern GJS_OBJECT short_city_2p_scene_geometry_object_525;
extern GJS_OBJECT short_city_2p_scene_geometry_object_526;
extern GJS_OBJECT short_city_2p_scene_geometry_object_527;
extern GJS_OBJECT short_city_2p_scene_geometry_object_528;
extern GJS_OBJECT short_city_2p_scene_geometry_object_529;
extern GJS_OBJECT short_city_2p_scene_geometry_object_530;
extern GJS_OBJECT short_city_2p_scene_geometry_object_531;
extern GJS_OBJECT short_city_2p_scene_geometry_object_532;
extern GJS_OBJECT short_city_2p_scene_geometry_object_533;
extern GJS_OBJECT short_city_2p_scene_geometry_object_534;
extern GJS_OBJECT short_city_2p_scene_geometry_object_535;
extern GJS_OBJECT short_city_2p_scene_geometry_object_536;
extern GJS_OBJECT short_city_2p_scene_geometry_object_537;
extern GJS_OBJECT short_city_2p_scene_geometry_object_538;
extern GJS_OBJECT short_city_2p_scene_geometry_object_539;
extern GJS_OBJECT short_city_2p_scene_geometry_object_540;
extern GJS_OBJECT short_city_2p_scene_geometry_object_541;
extern GJS_OBJECT short_city_2p_scene_geometry_object_542;
extern GJS_OBJECT short_city_2p_scene_geometry_object_543;
extern GJS_OBJECT short_city_2p_scene_geometry_object_544;
extern GJS_OBJECT short_city_2p_scene_geometry_object_545;
extern GJS_OBJECT short_city_2p_scene_geometry_object_546;
extern GJS_OBJECT short_city_2p_scene_geometry_object_547;
extern GJS_OBJECT short_city_2p_scene_geometry_object_548;
extern GJS_OBJECT short_city_2p_scene_geometry_object_549;
extern GJS_OBJECT short_city_2p_scene_geometry_object_550;
extern GJS_OBJECT short_city_2p_scene_geometry_object_551;
extern GJS_OBJECT short_city_2p_scene_geometry_object_552;
extern GJS_OBJECT short_city_2p_scene_geometry_object_553;
extern GJS_OBJECT short_city_2p_scene_geometry_object_554;
extern GJS_OBJECT short_city_2p_scene_geometry_object_555;
extern GJS_OBJECT short_city_2p_scene_geometry_object_556;
extern GJS_OBJECT short_city_2p_scene_geometry_object_557;
extern GJS_OBJECT short_city_2p_scene_geometry_object_558;
extern GJS_OBJECT short_city_2p_scene_geometry_object_559;
extern GJS_OBJECT short_city_2p_scene_geometry_object_560;
extern GJS_OBJECT short_city_2p_scene_geometry_object_561;
extern GJS_OBJECT short_city_2p_scene_geometry_object_562;
extern GJS_OBJECT short_city_2p_scene_geometry_object_563;
extern GJS_OBJECT short_city_2p_scene_geometry_object_564;
extern GJS_OBJECT short_city_2p_scene_geometry_object_565;
extern GJS_OBJECT short_city_2p_scene_geometry_object_566;
extern GJS_OBJECT short_city_2p_scene_geometry_object_567;
extern GJS_OBJECT short_city_2p_scene_geometry_object_568;
extern GJS_OBJECT short_city_2p_scene_geometry_object_569;
extern GJS_OBJECT short_city_2p_scene_geometry_object_570;
extern GJS_OBJECT short_city_2p_scene_geometry_object_571;
extern GJS_OBJECT short_city_2p_scene_geometry_object_572;
extern GJS_OBJECT short_city_2p_scene_geometry_object_573;
extern GJS_OBJECT short_city_2p_scene_geometry_object_574;
extern GJS_OBJECT short_city_2p_scene_geometry_object_575;
extern GJS_OBJECT short_city_2p_scene_geometry_object_576;
extern GJS_OBJECT short_city_2p_scene_geometry_object_577;
extern GJS_OBJECT short_city_2p_scene_geometry_object_578;
extern GJS_OBJECT short_city_2p_scene_geometry_object_579;
extern GJS_OBJECT short_city_2p_scene_geometry_object_580;
extern GJS_OBJECT short_city_2p_scene_geometry_object_581;
extern GJS_OBJECT short_city_2p_scene_geometry_object_582;
extern GJS_OBJECT short_city_2p_scene_geometry_object_583;
extern GJS_OBJECT short_city_2p_scene_geometry_object_584;
extern GJS_OBJECT short_city_2p_scene_geometry_object_585;
extern GJS_OBJECT short_city_2p_scene_geometry_object_586;
extern GJS_OBJECT short_city_2p_scene_geometry_object_587;
extern GJS_OBJECT short_city_2p_scene_geometry_object_588;
extern GJS_OBJECT short_city_2p_scene_geometry_object_589;
extern GJS_OBJECT short_city_2p_scene_geometry_object_590;
extern GJS_OBJECT short_city_2p_scene_geometry_object_591;
extern GJS_OBJECT short_city_2p_scene_geometry_object_592;
extern GJS_OBJECT short_city_2p_scene_geometry_object_593;
extern GJS_OBJECT short_city_2p_scene_geometry_object_594;
extern GJS_OBJECT short_city_2p_scene_geometry_object_595;
extern GJS_OBJECT short_city_2p_scene_geometry_object_596;
extern GJS_OBJECT short_city_2p_scene_geometry_object_597;
extern GJS_OBJECT short_city_2p_scene_geometry_object_598;
extern GJS_OBJECT short_city_2p_scene_geometry_object_599;
extern GJS_OBJECT short_city_2p_scene_geometry_object_600;
extern GJS_OBJECT short_city_2p_scene_geometry_object_601;
extern GJS_OBJECT short_city_2p_scene_geometry_object_602;
extern GJS_OBJECT short_city_2p_scene_geometry_object_603;
extern GJS_OBJECT short_city_2p_scene_geometry_object_604;
extern GJS_OBJECT short_city_2p_scene_geometry_object_605;
extern GJS_OBJECT short_city_2p_scene_geometry_object_606;
extern GJS_OBJECT short_city_2p_scene_geometry_object_607;
extern GJS_OBJECT short_city_2p_scene_geometry_object_608;
extern GJS_OBJECT short_city_2p_scene_geometry_object_609;
extern GJS_OBJECT short_city_2p_scene_geometry_object_610;
extern GJS_OBJECT short_city_2p_scene_geometry_object_611;
extern GJS_OBJECT short_city_2p_scene_geometry_object_612;
extern GJS_OBJECT short_city_2p_scene_geometry_object_613;
extern GJS_OBJECT short_city_2p_scene_geometry_object_614;
extern GJS_OBJECT short_city_2p_scene_geometry_object_615;
extern GJS_OBJECT short_city_2p_scene_geometry_object_616;
extern GJS_OBJECT short_city_2p_scene_geometry_object_617;
extern GJS_OBJECT short_city_2p_scene_geometry_object_618;
extern GJS_OBJECT short_city_2p_scene_geometry_object_619;
extern GJS_OBJECT short_city_2p_scene_geometry_object_620;
extern GJS_OBJECT short_city_2p_scene_geometry_object_621;
extern GJS_OBJECT short_city_2p_scene_geometry_object_622;
extern GJS_OBJECT short_city_2p_scene_geometry_object_623;
extern GJS_OBJECT short_city_2p_scene_geometry_object_624;
extern GJS_OBJECT short_city_2p_scene_geometry_object_625;
extern GJS_OBJECT short_city_2p_scene_geometry_object_626;
extern GJS_OBJECT short_city_2p_scene_geometry_object_627;
extern GJS_OBJECT short_city_2p_scene_geometry_object_628;
extern GJS_OBJECT short_city_2p_scene_geometry_object_629;
extern GJS_OBJECT short_city_2p_scene_geometry_object_630;
extern GJS_OBJECT short_city_2p_scene_geometry_object_631;
extern GJS_OBJECT short_city_2p_scene_geometry_object_632;
extern GJS_OBJECT short_city_2p_scene_geometry_object_633;
extern GJS_OBJECT short_city_2p_scene_geometry_object_634;
extern GJS_OBJECT short_city_2p_scene_geometry_object_635;
extern GJS_OBJECT short_city_2p_scene_geometry_object_636;
extern GJS_OBJECT short_city_2p_scene_geometry_object_637;
extern GJS_OBJECT short_city_2p_scene_geometry_object_638;
extern GJS_OBJECT short_city_2p_scene_geometry_object_639;
extern GJS_OBJECT short_city_2p_scene_geometry_object_640;
extern GJS_OBJECT short_city_2p_scene_geometry_object_641;
extern GJS_OBJECT short_city_2p_scene_geometry_object_642;
extern GJS_OBJECT short_city_2p_scene_geometry_object_643;
extern GJS_OBJECT short_city_2p_scene_geometry_object_644;
extern GJS_OBJECT short_city_2p_scene_geometry_object_645;
extern GJS_OBJECT short_city_2p_scene_geometry_object_646;
extern GJS_OBJECT short_city_2p_scene_geometry_object_647;
extern GJS_OBJECT short_city_2p_scene_geometry_object_648;
extern GJS_OBJECT short_city_2p_scene_geometry_object_649;
extern GJS_OBJECT short_city_2p_scene_geometry_object_650;
extern GJS_OBJECT short_city_2p_scene_geometry_object_651;
extern GJS_OBJECT short_city_2p_scene_geometry_object_652;
extern GJS_OBJECT short_city_2p_scene_geometry_object_653;
extern GJS_OBJECT short_city_2p_scene_geometry_object_654;
extern GJS_OBJECT short_city_2p_scene_geometry_object_655;
extern GJS_OBJECT short_city_2p_scene_geometry_object_656;
extern GJS_OBJECT short_city_2p_scene_geometry_object_657;
extern GJS_OBJECT short_city_2p_scene_geometry_object_658;
extern GJS_OBJECT short_city_2p_scene_geometry_object_659;
extern GJS_OBJECT short_city_2p_scene_geometry_object_660;
extern GJS_OBJECT short_city_2p_scene_geometry_object_661;
extern GJS_OBJECT short_city_2p_scene_geometry_object_662;
extern GJS_OBJECT short_city_2p_scene_geometry_object_663;
extern GJS_OBJECT short_city_2p_scene_geometry_object_664;
extern GJS_OBJECT short_city_2p_scene_geometry_object_665;
extern GJS_OBJECT short_city_2p_scene_geometry_object_666;
extern GJS_OBJECT short_city_2p_scene_geometry_object_667;
extern GJS_OBJECT short_city_2p_scene_geometry_object_668;
extern GJS_OBJECT short_city_2p_scene_geometry_object_669;
extern GJS_OBJECT short_city_2p_scene_geometry_object_670;
extern GJS_OBJECT short_city_2p_scene_geometry_object_671;
extern GJS_OBJECT short_city_2p_scene_geometry_object_672;
extern GJS_OBJECT short_city_2p_scene_geometry_object_673;
extern GJS_OBJECT short_city_2p_scene_geometry_object_674;
extern GJS_OBJECT short_city_2p_scene_geometry_object_675;
extern GJS_OBJECT short_city_2p_scene_geometry_object_676;
extern GJS_OBJECT short_city_2p_scene_geometry_object_677;
extern GJS_OBJECT short_city_2p_scene_geometry_object_678;
extern GJS_OBJECT short_city_2p_scene_geometry_object_679;
extern GJS_OBJECT short_city_2p_scene_geometry_object_680;
extern GJS_OBJECT short_city_2p_scene_geometry_object_681;
extern GJS_OBJECT short_city_2p_scene_geometry_object_682;
extern GJS_OBJECT short_city_2p_scene_geometry_object_683;
extern GJS_OBJECT short_city_2p_scene_geometry_object_684;
extern GJS_OBJECT short_city_2p_scene_geometry_object_685;
extern GJS_OBJECT short_city_2p_scene_geometry_object_686;
extern GJS_OBJECT short_city_2p_scene_geometry_object_687;
extern GJS_OBJECT short_city_2p_scene_geometry_object_688;
extern GJS_OBJECT short_city_2p_scene_geometry_object_689;
extern GJS_OBJECT short_city_2p_scene_geometry_object_690;
extern GJS_OBJECT short_city_2p_scene_geometry_object_691;
extern GJS_OBJECT short_city_2p_scene_geometry_object_692;
extern GJS_OBJECT short_city_2p_scene_geometry_object_693;
extern GJS_OBJECT short_city_2p_scene_geometry_object_694;
extern GJS_OBJECT short_city_2p_scene_geometry_object_695;
extern GJS_OBJECT short_city_2p_scene_geometry_object_696;
extern GJS_OBJECT short_city_2p_scene_geometry_object_697;
extern GJS_OBJECT short_city_2p_scene_geometry_object_698;
extern GJS_OBJECT short_city_2p_scene_geometry_object_699;
extern GJS_OBJECT short_city_2p_scene_geometry_object_700;
extern GJS_OBJECT short_city_2p_scene_geometry_object_701;
extern GJS_OBJECT short_city_2p_scene_geometry_object_702;
extern GJS_OBJECT short_city_2p_scene_geometry_object_703;
extern GJS_OBJECT short_city_2p_scene_geometry_object_704;
extern GJS_OBJECT short_city_2p_scene_geometry_object_705;
extern GJS_OBJECT short_city_2p_scene_geometry_object_706;
extern GJS_OBJECT short_city_2p_scene_geometry_object_707;
extern GJS_OBJECT short_city_2p_scene_geometry_object_708;
extern GJS_OBJECT short_city_2p_scene_geometry_object_709;
extern GJS_OBJECT short_city_2p_scene_geometry_object_710;
extern GJS_OBJECT short_city_2p_scene_geometry_object_711;
extern GJS_OBJECT short_city_2p_scene_geometry_object_712;
extern GJS_OBJECT short_city_2p_scene_geometry_object_713;
extern GJS_OBJECT short_city_2p_scene_geometry_object_714;
extern GJS_OBJECT short_city_2p_scene_geometry_object_715;
extern GJS_OBJECT short_city_2p_scene_geometry_object_716;
extern GJS_OBJECT short_city_2p_scene_geometry_object_717;
extern GJS_OBJECT short_city_2p_scene_geometry_object_718;
extern GJS_OBJECT short_city_2p_scene_geometry_object_719;
extern GJS_OBJECT short_city_2p_scene_geometry_object_720;
extern GJS_OBJECT short_city_2p_scene_geometry_object_721;
extern GJS_OBJECT short_city_2p_scene_geometry_object_722;
extern GJS_OBJECT short_city_2p_scene_geometry_object_723;
extern GJS_OBJECT short_city_2p_scene_geometry_object_724;
extern GJS_OBJECT short_city_2p_scene_geometry_object_725;
extern GJS_OBJECT short_city_2p_scene_geometry_object_726;
extern GJS_OBJECT short_city_2p_scene_geometry_object_727;
extern GJS_OBJECT short_city_2p_scene_geometry_object_728;
extern GJS_OBJECT short_city_2p_scene_geometry_object_729;
extern GJS_OBJECT short_city_2p_scene_geometry_object_730;
extern GJS_OBJECT short_city_2p_scene_geometry_object_731;
extern GJS_OBJECT short_city_2p_scene_geometry_object_732;
extern GJS_OBJECT short_city_2p_scene_geometry_object_733;
extern GJS_OBJECT short_city_2p_scene_geometry_object_734;
extern GJS_OBJECT short_city_2p_scene_geometry_object_735;
extern GJS_OBJECT short_city_2p_scene_geometry_object_736;
extern GJS_OBJECT short_city_2p_scene_geometry_object_737;
extern GJS_OBJECT short_city_2p_scene_geometry_object_738;
extern GJS_OBJECT short_city_2p_scene_geometry_object_739;
extern GJS_OBJECT short_city_2p_scene_geometry_object_740;
extern GJS_OBJECT short_city_2p_scene_geometry_object_741;
extern GJS_OBJECT short_city_2p_scene_geometry_object_742;
extern GJS_OBJECT short_city_2p_scene_geometry_object_743;
extern GJS_OBJECT short_city_2p_scene_geometry_object_744;
extern GJS_OBJECT short_city_2p_scene_geometry_object_745;
extern GJS_OBJECT short_city_2p_scene_geometry_object_746;
extern GJS_OBJECT short_city_2p_scene_geometry_object_747;
extern GJS_OBJECT short_city_2p_scene_geometry_object_748;
extern GJS_OBJECT short_city_2p_scene_geometry_object_749;
extern GJS_OBJECT short_city_2p_scene_geometry_object_750;
extern GJS_OBJECT short_city_2p_scene_geometry_object_751;
extern GJS_OBJECT short_city_2p_scene_geometry_object_752;
extern GJS_OBJECT short_city_2p_scene_geometry_object_753;
extern GJS_OBJECT short_city_2p_scene_geometry_object_754;
extern GJS_OBJECT short_city_2p_scene_geometry_object_755;
extern GJS_OBJECT short_city_2p_scene_geometry_object_756;
extern GJS_OBJECT short_city_2p_scene_geometry_object_757;
extern GJS_OBJECT short_city_2p_scene_geometry_object_758;
extern GJS_OBJECT short_city_2p_scene_geometry_object_759;
extern GJS_OBJECT short_city_2p_scene_geometry_object_760;
extern GJS_OBJECT short_city_2p_scene_geometry_object_761;
extern GJS_OBJECT short_city_2p_scene_geometry_object_762;
extern GJS_OBJECT short_city_2p_scene_geometry_object_763;
extern GJS_OBJECT short_city_2p_scene_geometry_object_764;
extern GJS_OBJECT short_city_2p_scene_geometry_object_765;
extern GJS_OBJECT short_city_2p_scene_geometry_object_766;
extern GJS_OBJECT short_city_2p_scene_geometry_object_767;
extern GJS_OBJECT short_city_2p_scene_geometry_object_768;
extern GJS_OBJECT short_city_2p_scene_geometry_object_769;
extern GJS_OBJECT short_city_2p_scene_geometry_object_770;
extern GJS_OBJECT short_city_2p_scene_geometry_object_771;
extern GJS_OBJECT short_city_2p_scene_geometry_object_772;
extern GJS_OBJECT short_city_2p_scene_geometry_object_773;
extern GJS_OBJECT short_city_2p_scene_geometry_object_774;
extern GJS_OBJECT short_city_2p_scene_geometry_object_775;
extern GJS_OBJECT short_city_2p_scene_geometry_object_776;
extern GJS_OBJECT short_city_2p_scene_geometry_object_777;
extern GJS_OBJECT short_city_2p_scene_geometry_object_778;
extern GJS_OBJECT short_city_2p_scene_geometry_object_779;
extern GJS_OBJECT short_city_2p_scene_geometry_object_780;
extern GJS_OBJECT short_city_2p_scene_geometry_object_781;
extern GJS_OBJECT short_city_2p_scene_geometry_object_782;
extern GJS_OBJECT short_city_2p_scene_geometry_object_783;
extern GJS_OBJECT short_city_2p_scene_geometry_object_784;
extern GJS_OBJECT short_city_2p_scene_geometry_object_785;
extern GJS_OBJECT short_city_2p_scene_geometry_object_786;
extern GJS_OBJECT short_city_2p_scene_geometry_object_787;
extern GJS_OBJECT short_city_2p_scene_geometry_object_788;
extern GJS_OBJECT short_city_2p_scene_geometry_object_789;
extern GJS_OBJECT short_city_2p_scene_geometry_object_790;
extern GJS_OBJECT short_city_2p_scene_geometry_object_791;
extern GJS_OBJECT short_city_2p_scene_geometry_object_792;
extern GJS_OBJECT short_city_2p_scene_geometry_object_793;
extern GJS_OBJECT short_city_2p_scene_geometry_object_794;
extern GJS_OBJECT short_city_2p_scene_geometry_object_795;
extern GJS_OBJECT short_city_2p_scene_geometry_object_796;
extern GJS_OBJECT short_city_2p_scene_geometry_object_797;
extern GJS_OBJECT short_city_2p_scene_geometry_object_798;
extern GJS_OBJECT short_city_2p_scene_geometry_object_799;
extern GJS_OBJECT short_city_2p_scene_geometry_object_800;
extern GJS_OBJECT short_city_2p_scene_geometry_object_801;
extern GJS_OBJECT short_city_2p_scene_geometry_object_802;
extern GJS_OBJECT short_city_2p_scene_geometry_object_803;
extern GJS_OBJECT short_city_2p_scene_geometry_object_804;
extern GJS_OBJECT short_city_2p_scene_geometry_object_805;
extern GJS_OBJECT short_city_2p_scene_geometry_object_806;
extern GJS_OBJECT short_city_2p_scene_geometry_object_807;
extern GJS_OBJECT short_city_2p_scene_geometry_object_808;
extern GJS_OBJECT short_city_2p_scene_geometry_object_809;
extern GJS_OBJECT short_city_2p_scene_geometry_object_810;
extern GJS_OBJECT short_city_2p_scene_geometry_object_811;
extern GJS_OBJECT short_city_2p_scene_geometry_object_812;
extern GJS_OBJECT short_city_2p_scene_geometry_object_813;
extern GJS_OBJECT short_city_2p_scene_geometry_object_814;
extern GJS_OBJECT short_city_2p_scene_geometry_object_815;
extern GJS_OBJECT short_city_2p_scene_geometry_object_816;
extern GJS_OBJECT short_city_2p_scene_geometry_object_817;
extern GJS_OBJECT short_city_2p_scene_geometry_object_818;
extern GJS_OBJECT short_city_2p_scene_geometry_object_819;
extern GJS_OBJECT short_city_2p_scene_geometry_object_820;
extern GJS_OBJECT short_city_2p_scene_geometry_object_821;
extern GJS_OBJECT short_city_2p_scene_geometry_object_822;
extern GJS_OBJECT short_city_2p_scene_geometry_object_823;
extern GJS_OBJECT short_city_2p_scene_geometry_object_824;
extern GJS_OBJECT short_city_2p_scene_geometry_object_825;
extern GJS_OBJECT short_city_2p_scene_geometry_object_826;
extern GJS_OBJECT short_city_2p_scene_geometry_object_827;
extern GJS_OBJECT short_city_2p_scene_geometry_object_828;
extern GJS_OBJECT short_city_2p_scene_geometry_object_829;
extern GJS_OBJECT short_city_2p_scene_geometry_object_830;
extern GJS_OBJECT short_city_2p_scene_geometry_object_831;
extern GJS_OBJECT short_city_2p_scene_geometry_object_832;
extern GJS_OBJECT short_city_2p_scene_geometry_object_833;
extern GJS_OBJECT short_city_2p_scene_geometry_object_834;
extern GJS_OBJECT short_city_2p_scene_geometry_object_835;
extern GJS_OBJECT short_city_2p_scene_geometry_object_836;
extern GJS_OBJECT short_city_2p_scene_geometry_object_837;
extern GJS_OBJECT short_city_2p_scene_geometry_object_838;
extern GJS_OBJECT short_city_2p_scene_geometry_object_839;
extern GJS_OBJECT short_city_2p_scene_geometry_object_840;
extern GJS_OBJECT short_city_2p_scene_geometry_object_841;
extern GJS_OBJECT short_city_2p_scene_geometry_object_842;
extern GJS_OBJECT short_city_2p_scene_geometry_object_843;
extern GJS_OBJECT short_city_2p_scene_geometry_object_844;
extern GJS_OBJECT short_city_2p_scene_geometry_object_845;
extern GJS_OBJECT short_city_2p_scene_geometry_object_846;
extern GJS_OBJECT short_city_2p_scene_geometry_object_847;
extern GJS_OBJECT short_city_2p_scene_geometry_object_848;
extern GJS_OBJECT short_city_2p_scene_geometry_object_849;
extern GJS_OBJECT short_city_2p_scene_geometry_object_850;
extern GJS_OBJECT short_city_2p_scene_geometry_object_851;
extern GJS_OBJECT short_city_2p_scene_geometry_object_852;
extern GJS_OBJECT short_city_2p_scene_geometry_object_853;
extern GJS_OBJECT short_city_2p_scene_geometry_object_854;
extern GJS_OBJECT short_city_2p_scene_geometry_object_855;
extern GJS_OBJECT short_city_2p_scene_geometry_object_856;
extern GJS_OBJECT short_city_2p_scene_geometry_object_857;
extern GJS_OBJECT short_city_2p_scene_geometry_object_858;
extern GJS_OBJECT short_city_2p_scene_geometry_object_859;
extern GJS_OBJECT short_city_2p_scene_geometry_object_860;
extern GJS_OBJECT short_city_2p_scene_geometry_object_861;
extern GJS_OBJECT short_city_2p_scene_geometry_object_862;
extern GJS_OBJECT short_city_2p_scene_geometry_object_863;
extern GJS_OBJECT short_city_2p_scene_geometry_object_864;
extern GJS_OBJECT short_city_2p_scene_geometry_object_865;
extern GJS_OBJECT short_city_2p_scene_geometry_object_866;
extern GJS_OBJECT short_city_2p_scene_geometry_object_867;
extern GJS_OBJECT short_city_2p_scene_geometry_object_868;
extern GJS_OBJECT short_city_2p_scene_geometry_object_869;
extern GJS_OBJECT short_city_2p_scene_geometry_object_870;
extern GJS_OBJECT short_city_2p_scene_geometry_object_871;
extern GJS_OBJECT short_city_2p_scene_geometry_object_872;
extern GJS_OBJECT short_city_2p_scene_geometry_object_873;
extern GJS_OBJECT short_city_2p_scene_geometry_object_874;
extern GJS_OBJECT short_city_2p_scene_geometry_object_875;
extern GJS_OBJECT short_city_2p_scene_geometry_object_876;
extern GJS_OBJECT short_city_2p_scene_geometry_object_877;
extern GJS_OBJECT short_city_2p_scene_geometry_object_878;
extern GJS_OBJECT short_city_2p_scene_geometry_object_879;
extern GJS_OBJECT short_city_2p_scene_geometry_object_880;
extern GJS_OBJECT short_city_2p_scene_geometry_object_881;
extern GJS_OBJECT short_city_2p_scene_geometry_object_882;
extern GJS_OBJECT short_city_2p_scene_geometry_object_883;
extern GJS_OBJECT short_city_2p_scene_geometry_object_884;
extern GJS_OBJECT short_city_2p_scene_geometry_object_885;
extern GJS_OBJECT short_city_2p_scene_geometry_object_886;
extern GJS_OBJECT short_city_2p_scene_geometry_object_887;
extern GJS_OBJECT short_city_2p_scene_geometry_object_888;
extern GJS_OBJECT short_city_2p_scene_geometry_object_889;
extern GJS_OBJECT short_city_2p_scene_geometry_object_890;
extern GJS_OBJECT short_city_2p_scene_geometry_object_891;
extern GJS_OBJECT short_city_2p_scene_geometry_object_892;
extern GJS_OBJECT short_city_2p_scene_geometry_object_893;
extern GJS_OBJECT short_city_2p_scene_geometry_object_894;
extern GJS_OBJECT short_city_2p_scene_geometry_object_895;
extern GJS_OBJECT short_city_2p_scene_geometry_object_896;
extern GJS_OBJECT short_city_2p_scene_geometry_object_897;
extern GJS_OBJECT short_city_2p_scene_geometry_object_898;
extern GJS_OBJECT short_city_2p_scene_geometry_object_899;
extern GJS_OBJECT short_city_2p_scene_geometry_object_900;
extern GJS_OBJECT short_city_2p_scene_geometry_object_901;
extern GJS_OBJECT short_city_2p_scene_geometry_object_902;
extern GJS_OBJECT short_city_2p_scene_geometry_object_903;
extern GJS_OBJECT short_city_2p_scene_geometry_object_904;
extern GJS_OBJECT short_city_2p_scene_geometry_object_905;
extern GJS_OBJECT short_city_2p_scene_geometry_object_906;
extern GJS_OBJECT short_city_2p_scene_geometry_object_907;
extern GJS_OBJECT short_city_2p_scene_geometry_object_908;
extern GJS_OBJECT short_city_2p_scene_geometry_object_909;
extern GJS_OBJECT short_city_2p_scene_geometry_object_910;
extern GJS_OBJECT short_city_2p_scene_geometry_object_911;
extern GJS_OBJECT short_city_2p_scene_geometry_object_912;
extern GJS_OBJECT short_city_2p_scene_geometry_object_913;
extern GJS_OBJECT short_city_2p_scene_geometry_object_914;
extern GJS_OBJECT short_city_2p_scene_geometry_object_915;
extern GJS_OBJECT short_city_2p_scene_geometry_object_916;
extern GJS_OBJECT short_city_2p_scene_geometry_object_917;
extern GJS_OBJECT short_city_2p_scene_geometry_object_918;
extern GJS_OBJECT short_city_2p_scene_geometry_object_919;
extern GJS_OBJECT short_city_2p_scene_geometry_object_920;
extern GJS_OBJECT short_city_2p_scene_geometry_object_921;
extern GJS_OBJECT short_city_2p_scene_geometry_object_922;
extern GJS_OBJECT short_city_2p_scene_geometry_object_923;
extern GJS_OBJECT short_city_2p_scene_geometry_object_924;
extern GJS_OBJECT short_city_2p_scene_geometry_object_925;
extern GJS_OBJECT short_city_2p_scene_geometry_object_926;
extern GJS_OBJECT short_city_2p_scene_geometry_object_927;
extern GJS_OBJECT short_city_2p_scene_geometry_object_928;
extern GJS_OBJECT short_city_2p_scene_geometry_object_929;
extern GJS_OBJECT short_city_2p_scene_geometry_object_930;
extern GJS_OBJECT short_city_2p_scene_geometry_object_931;
extern GJS_OBJECT short_city_2p_scene_geometry_object_932;
extern GJS_OBJECT short_city_2p_scene_geometry_object_933;
extern GJS_OBJECT short_city_2p_scene_geometry_object_934;
extern GJS_OBJECT short_city_2p_scene_geometry_object_935;
extern GJS_OBJECT short_city_2p_scene_geometry_object_936;
extern GJS_OBJECT short_city_2p_scene_geometry_object_937;
extern GJS_OBJECT short_city_2p_scene_geometry_object_938;
extern GJS_OBJECT short_city_2p_scene_geometry_object_939;
extern GJS_OBJECT short_city_2p_scene_geometry_object_940;
extern GJS_OBJECT short_city_2p_scene_geometry_object_941;
extern GJS_OBJECT short_city_2p_scene_geometry_object_942;
extern GJS_OBJECT short_city_2p_scene_geometry_object_943;
extern GJS_OBJECT short_city_2p_scene_geometry_object_944;
extern GJS_OBJECT short_city_2p_scene_geometry_object_945;
extern GJS_OBJECT short_city_2p_scene_geometry_object_946;
extern GJS_OBJECT short_city_2p_scene_geometry_object_947;
extern GJS_OBJECT short_city_2p_scene_geometry_object_948;
extern GJS_OBJECT short_city_2p_scene_geometry_object_949;
extern GJS_OBJECT short_city_2p_scene_geometry_object_950;
extern GJS_OBJECT short_city_2p_scene_geometry_object_951;
extern GJS_OBJECT short_city_2p_scene_geometry_object_952;
extern GJS_OBJECT short_city_2p_scene_geometry_object_953;
extern GJS_OBJECT short_city_2p_scene_geometry_object_954;
extern GJS_OBJECT short_city_2p_scene_geometry_object_955;
extern GJS_OBJECT short_city_2p_scene_geometry_object_956;
extern GJS_OBJECT short_city_2p_scene_geometry_object_957;
extern GJS_OBJECT short_city_2p_scene_geometry_object_958;
extern GJS_OBJECT short_city_2p_scene_geometry_object_959;
extern GJS_OBJECT short_city_2p_scene_geometry_object_960;
extern GJS_OBJECT short_city_2p_scene_geometry_object_961;
extern GJS_OBJECT short_city_2p_scene_geometry_object_962;
extern GJS_OBJECT short_city_2p_scene_geometry_object_963;
extern GJS_OBJECT short_city_2p_scene_geometry_object_964;
extern GJS_OBJECT short_city_2p_scene_geometry_object_965;
extern GJS_OBJECT short_city_2p_scene_geometry_object_966;
extern GJS_OBJECT short_city_2p_scene_geometry_object_967;
extern GJS_OBJECT short_city_2p_scene_geometry_object_968;
extern GJS_OBJECT short_city_2p_scene_geometry_object_969;
extern GJS_OBJECT short_city_2p_scene_geometry_object_970;
extern GJS_OBJECT short_city_2p_scene_geometry_object_971;
extern GJS_OBJECT short_city_2p_scene_geometry_object_972;
extern GJS_OBJECT short_city_2p_scene_geometry_object_973;
extern GJS_OBJECT short_city_2p_scene_geometry_object_974;
extern GJS_OBJECT short_city_2p_scene_geometry_object_975;
extern GJS_OBJECT short_city_2p_scene_geometry_object_976;
extern GJS_OBJECT short_city_2p_scene_geometry_object_977;
extern GJS_OBJECT short_city_2p_scene_geometry_object_978;
extern GJS_OBJECT short_city_2p_scene_geometry_object_979;
extern GJS_OBJECT short_city_2p_scene_geometry_object_980;
extern GJS_OBJECT short_city_2p_scene_geometry_object_981;
extern GJS_OBJECT short_city_2p_scene_geometry_object_982;
extern GJS_OBJECT short_city_2p_scene_geometry_object_983;
extern GJS_OBJECT short_city_2p_scene_geometry_object_984;
extern GJS_OBJECT short_city_2p_scene_geometry_object_985;
extern GJS_OBJECT short_city_2p_scene_geometry_object_986;
extern GJS_OBJECT short_city_2p_scene_geometry_object_987;
extern GJS_OBJECT short_city_2p_scene_geometry_object_988;
extern GJS_OBJECT short_city_2p_scene_geometry_object_989;
extern GJS_OBJECT short_city_2p_scene_geometry_object_990;
extern GJS_OBJECT short_city_2p_scene_geometry_object_991;
extern GJS_OBJECT short_city_2p_scene_geometry_object_992;
extern GJS_OBJECT short_city_2p_scene_geometry_object_993;
extern GJS_OBJECT short_city_2p_scene_geometry_object_994;
extern GJS_OBJECT short_city_2p_scene_geometry_object_995;
extern GJS_OBJECT short_city_2p_scene_geometry_object_996;
extern GJS_OBJECT short_city_2p_scene_geometry_object_997;
extern GJS_OBJECT short_city_2p_scene_geometry_object_998;
extern GJS_OBJECT short_city_2p_scene_geometry_object_999;
extern GJS_OBJECT short_city_2p_scene_geometry_object_1000;
extern GJS_OBJECT short_city_2p_scene_geometry_object_1001;
extern GJS_OBJECT short_city_2p_scene_geometry_object_1002;
extern GJS_OBJECT short_city_2p_scene_geometry_object_1003;
extern GJS_OBJECT short_city_2p_scene_geometry_object_1004;
extern GJS_OBJECT short_city_2p_scene_geometry_object_1005;
extern GJS_OBJECT short_city_2p_scene_geometry_object_1006;
extern GJS_OBJECT short_city_2p_scene_geometry_object_1007;
extern GJS_OBJECT short_city_2p_scene_geometry_object_1008;
extern GJS_OBJECT short_city_2p_scene_geometry_object_1009;
extern GJS_OBJECT short_city_2p_scene_geometry_object_1010;
extern GJS_OBJECT short_city_2p_scene_geometry_object_1011;
extern GJS_OBJECT short_city_2p_scene_geometry_object_1012;
extern GJS_OBJECT short_city_2p_scene_geometry_object_1013;
extern GJS_OBJECT short_city_2p_scene_geometry_object_1014;
extern GJS_OBJECT short_city_2p_scene_geometry_object_1015;
extern GJS_OBJECT short_city_2p_scene_geometry_object_1016;
extern GJS_OBJECT short_city_2p_scene_geometry_object_1017;
extern GJS_OBJECT short_city_2p_scene_geometry_object_1018;
extern GJS_OBJECT short_city_2p_scene_geometry_object_1019;
extern GJS_OBJECT short_city_2p_scene_geometry_object_1020;
extern GJS_OBJECT short_city_2p_scene_geometry_object_1021;
extern GJS_OBJECT short_city_2p_scene_geometry_object_1022;
extern GJS_OBJECT short_city_2p_scene_geometry_object_1023;
extern GJS_OBJECT short_city_2p_scene_geometry_object_1024;
extern GJS_OBJECT short_city_2p_scene_geometry_object_1025;
extern GJS_OBJECT short_city_2p_scene_geometry_object_1026;
extern GJS_OBJECT short_city_2p_scene_geometry_object_1027;
extern GJS_OBJECT short_city_2p_scene_geometry_object_1028;
extern GJS_OBJECT short_city_2p_scene_geometry_object_1029;
extern GJS_OBJECT short_city_2p_scene_geometry_object_1030;
extern GJS_OBJECT short_city_2p_scene_geometry_object_1031;
extern GJS_OBJECT short_city_2p_scene_geometry_object_1032;
extern GJS_OBJECT short_city_2p_scene_geometry_object_1033;
extern GJS_OBJECT short_city_2p_scene_geometry_object_1034;
extern GJS_OBJECT short_city_2p_scene_geometry_object_1035;
extern GJS_OBJECT short_city_2p_scene_geometry_object_1036;
extern GJS_OBJECT short_city_2p_scene_geometry_object_1037;
extern GJS_OBJECT short_city_2p_scene_geometry_object_1038;
extern GJS_OBJECT short_city_2p_scene_geometry_object_1039;
extern GJS_OBJECT short_city_2p_scene_geometry_object_1040;
extern GJS_OBJECT short_city_2p_scene_geometry_object_1041;
extern GJS_OBJECT short_city_2p_scene_geometry_object_1042;
extern GJS_OBJECT short_city_2p_scene_geometry_object_1043;
extern GJS_OBJECT short_city_2p_scene_geometry_object_1044;
extern GJS_OBJECT short_city_2p_scene_geometry_object_1045;
extern GJS_OBJECT short_city_2p_scene_geometry_object_1046;
extern GJS_OBJECT short_city_2p_scene_geometry_object_1047;
extern GJS_OBJECT short_city_2p_scene_geometry_object_1048;
extern GJS_OBJECT short_city_2p_scene_geometry_object_1049;
extern GJS_OBJECT short_city_2p_scene_geometry_object_1050;
extern GJS_OBJECT short_city_2p_scene_geometry_object_1051;
extern GJS_OBJECT short_city_2p_scene_geometry_object_1052;
extern GJS_OBJECT short_city_2p_scene_geometry_object_1053;
extern GJS_OBJECT short_city_2p_scene_geometry_object_1054;
extern GJS_OBJECT short_city_2p_scene_geometry_object_1055;
extern GJS_OBJECT short_city_2p_scene_geometry_object_1056;
extern GJS_OBJECT short_city_2p_scene_geometry_object_1057;
extern GJS_OBJECT short_city_2p_scene_geometry_object_1058;
extern GJS_OBJECT short_city_2p_scene_geometry_object_1059;
extern GJS_OBJECT short_city_2p_scene_geometry_object_1060;
extern GJS_OBJECT short_city_2p_scene_geometry_object_1061;
extern GJS_OBJECT short_city_2p_scene_geometry_object_1062;
extern GJS_OBJECT short_city_2p_scene_geometry_object_1063;
extern GJS_OBJECT short_city_2p_scene_geometry_object_1064;
extern GJS_OBJECT short_city_2p_scene_geometry_object_1065;
extern GJS_OBJECT short_city_2p_scene_geometry_object_1066;
extern GJS_OBJECT short_city_2p_scene_geometry_object_1067;
extern GJS_OBJECT short_city_2p_scene_geometry_object_1068;
extern GJS_OBJECT short_city_2p_scene_geometry_object_1069;
extern GJS_OBJECT short_city_2p_scene_geometry_object_1070;
extern GJS_OBJECT short_city_2p_scene_geometry_object_1071;
extern GJS_OBJECT short_city_2p_scene_geometry_object_1072;
extern GJS_OBJECT short_city_2p_scene_geometry_object_1073;
extern GJS_OBJECT short_city_2p_scene_geometry_object_1074;
extern GJS_OBJECT short_city_2p_scene_geometry_object_1075;
extern GJS_OBJECT short_city_2p_scene_geometry_object_1076;
extern GJS_OBJECT short_city_2p_scene_geometry_object_1077;
extern GJS_OBJECT short_city_2p_scene_geometry_object_1078;
extern GJS_OBJECT short_city_2p_scene_geometry_object_1079;
extern GJS_OBJECT short_city_2p_scene_geometry_object_1080;
extern GJS_OBJECT short_city_2p_scene_geometry_object_1081;
extern GJS_OBJECT short_city_2p_scene_geometry_object_1082;
extern GJS_OBJECT short_city_2p_scene_geometry_object_1083;
extern GJS_OBJECT short_city_2p_scene_geometry_object_1084;
extern GJS_OBJECT short_city_2p_scene_geometry_object_1085;
extern GJS_OBJECT short_city_2p_scene_geometry_object_1086;
extern GJS_OBJECT short_city_2p_scene_geometry_object_1087;
extern GJS_OBJECT short_city_2p_scene_geometry_object_1088;
extern GJS_OBJECT short_city_2p_scene_geometry_object_1089;
extern GJS_OBJECT short_city_2p_scene_geometry_object_1090;
extern GJS_OBJECT short_city_2p_scene_geometry_object_1091;
extern GJS_OBJECT short_city_2p_scene_geometry_object_1092;
extern GJS_OBJECT short_city_2p_scene_geometry_object_1093;
extern GJS_OBJECT short_city_2p_scene_geometry_object_1094;
extern GJS_OBJECT short_city_2p_scene_geometry_object_1095;
extern GJS_OBJECT short_city_2p_scene_geometry_object_1096;
extern GJS_OBJECT short_city_2p_scene_geometry_object_1097;
extern GJS_OBJECT short_city_2p_scene_geometry_object_1098;
extern GJS_OBJECT short_city_2p_scene_geometry_object_1099;
extern GJS_OBJECT short_city_2p_scene_geometry_object_1100;
extern GJS_OBJECT short_city_2p_scene_geometry_object_1101;
extern GJS_OBJECT short_city_2p_scene_geometry_object_1102;
extern GJS_OBJECT short_city_2p_scene_geometry_object_1103;
extern GJS_OBJECT short_city_2p_scene_geometry_object_1104;
extern GJS_OBJECT short_city_2p_scene_geometry_object_1105;
extern GJS_OBJECT short_city_2p_scene_geometry_object_1106;
extern GJS_OBJECT short_city_2p_scene_geometry_object_1107;
extern GJS_OBJECT short_city_2p_scene_geometry_object_1108;
extern GJS_OBJECT short_city_2p_scene_geometry_object_1109;
extern GJS_OBJECT short_city_2p_scene_geometry_object_1110;
extern GJS_OBJECT short_city_2p_scene_geometry_object_1111;
extern GJS_OBJECT short_city_2p_scene_geometry_object_1112;
extern GJS_OBJECT short_city_2p_scene_geometry_object_1113;
extern GJS_OBJECT short_city_2p_scene_geometry_object_1114;
extern GJS_OBJECT short_city_2p_scene_geometry_object_1115;
extern GJS_OBJECT short_city_2p_scene_geometry_object_1116;
extern GJS_OBJECT short_city_2p_scene_geometry_object_1117;
extern GJS_OBJECT short_city_2p_scene_geometry_object_1118;
extern GJS_OBJECT short_city_2p_scene_geometry_object_1119;
extern GJS_OBJECT short_city_2p_scene_geometry_object_1120;
extern GJS_OBJECT short_city_2p_scene_geometry_object_1121;
extern GJS_OBJECT short_city_2p_scene_geometry_object_1122;
extern GJS_OBJECT short_city_2p_scene_geometry_object_1123;
extern GJS_OBJECT short_city_2p_scene_geometry_object_1124;
extern GJS_OBJECT short_city_2p_scene_geometry_object_1125;
extern NJS_OBJECT short_city_2p_scene_geometry_object_1126;
extern NJS_OBJECT short_city_2p_scene_geometry_object_1127;
extern NJS_OBJECT short_city_2p_scene_geometry_object_1128;
extern NJS_OBJECT short_city_2p_scene_geometry_object_1129;
extern NJS_OBJECT short_city_2p_scene_geometry_object_1130;
extern NJS_OBJECT short_city_2p_scene_geometry_object_1131;
extern NJS_OBJECT short_city_2p_scene_geometry_object_1132;
extern NJS_OBJECT short_city_2p_scene_geometry_object_1133;
extern NJS_OBJECT short_city_2p_scene_geometry_object_1134;
extern NJS_OBJECT short_city_2p_scene_geometry_object_1135;
extern NJS_OBJECT short_city_2p_scene_geometry_object_1136;
extern NJS_OBJECT short_city_2p_scene_geometry_object_1137;
extern NJS_OBJECT short_city_2p_scene_geometry_object_1138;
extern NJS_OBJECT short_city_2p_scene_geometry_object_1139;
extern NJS_OBJECT short_city_2p_scene_geometry_object_1140;
extern NJS_OBJECT short_city_2p_scene_geometry_object_1141;
extern NJS_OBJECT short_city_2p_scene_geometry_object_1142;
extern NJS_OBJECT short_city_2p_scene_geometry_object_1143;
extern NJS_OBJECT short_city_2p_scene_geometry_object_1144;
extern NJS_OBJECT short_city_2p_scene_geometry_object_1145;
extern NJS_OBJECT short_city_2p_scene_geometry_object_1146;
extern NJS_OBJECT short_city_2p_scene_geometry_object_1147;
extern NJS_OBJECT short_city_2p_scene_geometry_object_1148;
extern NJS_OBJECT short_city_2p_scene_geometry_object_1149;
extern NJS_OBJECT short_city_2p_scene_geometry_object_1150;
extern NJS_OBJECT short_city_2p_scene_geometry_object_1151;
extern NJS_OBJECT short_city_2p_scene_geometry_object_1152;
extern NJS_OBJECT short_city_2p_scene_geometry_object_1153;
extern NJS_OBJECT short_city_2p_scene_geometry_object_1154;
extern NJS_OBJECT short_city_2p_scene_geometry_object_1155;
extern NJS_OBJECT short_city_2p_scene_geometry_object_1156;
extern NJS_OBJECT short_city_2p_scene_geometry_object_1157;
extern NJS_OBJECT short_city_2p_scene_geometry_object_1158;
extern NJS_OBJECT short_city_2p_scene_geometry_object_1159;
extern NJS_OBJECT short_city_2p_scene_geometry_object_1160;
extern NJS_OBJECT short_city_2p_scene_geometry_object_1161;
extern NJS_OBJECT short_city_2p_scene_geometry_object_1162;
extern NJS_OBJECT short_city_2p_scene_geometry_object_1163;
extern NJS_OBJECT short_city_2p_scene_geometry_object_1164;
extern NJS_OBJECT short_city_2p_scene_geometry_object_1165;
extern NJS_OBJECT short_city_2p_scene_geometry_object_1166;
extern NJS_OBJECT short_city_2p_scene_geometry_object_1167;
extern NJS_OBJECT short_city_2p_scene_geometry_object_1168;
extern NJS_OBJECT short_city_2p_scene_geometry_object_1169;
extern NJS_OBJECT short_city_2p_scene_geometry_object_1170;
extern NJS_OBJECT short_city_2p_scene_geometry_object_1171;
extern NJS_OBJECT short_city_2p_scene_geometry_object_1172;
extern NJS_OBJECT short_city_2p_scene_geometry_object_1173;
extern NJS_OBJECT short_city_2p_scene_geometry_object_1174;
extern NJS_OBJECT short_city_2p_scene_geometry_object_1175;
extern NJS_OBJECT short_city_2p_scene_geometry_object_1176;
extern NJS_OBJECT short_city_2p_scene_geometry_object_1177;
extern NJS_OBJECT short_city_2p_scene_geometry_object_1178;
extern NJS_OBJECT short_city_2p_scene_geometry_object_1179;
extern NJS_OBJECT short_city_2p_scene_geometry_object_1180;
extern NJS_OBJECT short_city_2p_scene_geometry_object_1181;
extern NJS_OBJECT short_city_2p_scene_geometry_object_1182;
extern NJS_OBJECT short_city_2p_scene_geometry_object_1183;
extern NJS_OBJECT short_city_2p_scene_geometry_object_1184;
extern NJS_OBJECT short_city_2p_scene_geometry_object_1185;
extern NJS_OBJECT short_city_2p_scene_geometry_object_1186;
