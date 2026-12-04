#include "assets/stg52D/city_four_models.inc"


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

extern NJS_POINT3 short_city_2p_city_four_models_points_01[7];
extern Uint32 short_city_2p_city_four_models_unsigned_words_01[7];
extern GJS_ARRAY short_city_2p_city_four_models_01_vertex_arrays[3];
extern GJS_MATERIAL short_city_2p_city_four_models_ginja_materials_01[7];
extern Uint8 short_city_2p_city_four_models_byte_stream_01[32];
extern GJS_MESHSET short_city_2p_city_four_models_01_transparent_mesh_sets[1];
extern GJS_MODEL short_city_2p_city_four_models_01_model;
extern GJS_OBJECT short_city_2p_city_four_models_object_01;
extern NJS_POINT3 short_city_2p_city_four_models_points_02[7];
extern Uint32 short_city_2p_city_four_models_unsigned_words_02[7];
extern GJS_ARRAY short_city_2p_city_four_models_02_vertex_arrays[3];
extern GJS_MATERIAL short_city_2p_city_four_models_ginja_materials_02[7];
extern Uint8 short_city_2p_city_four_models_byte_stream_02[32];
extern GJS_MESHSET short_city_2p_city_four_models_02_transparent_mesh_sets[1];
extern GJS_MODEL short_city_2p_city_four_models_02_model;
extern GJS_OBJECT short_city_2p_city_four_models_object_02;
extern NJS_POINT3 short_city_2p_city_four_models_points_03[7];
extern Uint32 short_city_2p_city_four_models_unsigned_words_03[7];
extern GJS_ARRAY short_city_2p_city_four_models_03_vertex_arrays[3];
extern GJS_MATERIAL short_city_2p_city_four_models_ginja_materials_03[7];
extern Uint8 short_city_2p_city_four_models_byte_stream_03[32];
extern GJS_MESHSET short_city_2p_city_four_models_03_transparent_mesh_sets[1];
extern GJS_MODEL short_city_2p_city_four_models_03_model;
extern GJS_OBJECT short_city_2p_city_four_models_object_03;
extern GJS_OBJECT short_city_2p_city_four_models_object_04;
extern char short_city_2p_city_four_models_miu256_ce001_name[13];
extern NJS_TEXNAME short_city_2p_city_four_models_01_texture_names[1];
extern NJS_TEXLIST short_city_2p_city_four_models_texture_list_01;
extern NJS_POINT3 short_city_2p_city_four_models_points_04[23];
extern Uint32 short_city_2p_city_four_models_unsigned_words_04[23];
extern NJS_TEX short_city_2p_city_four_models_texcoords[29];
extern GJS_ARRAY short_city_2p_city_four_models_04_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_city_four_models_ginja_materials_04[10];
extern Uint8 short_city_2p_city_four_models_byte_stream_04[64];
extern GJS_MESHSET short_city_2p_city_four_models_04_opaque_mesh_sets[1];
extern GJS_MATERIAL short_city_2p_city_four_models_ginja_materials_05[10];
extern Uint8 short_city_2p_city_four_models_byte_stream_05[96];
extern GJS_MESHSET short_city_2p_city_four_models_04_transparent_mesh_sets[1];
extern GJS_MODEL short_city_2p_city_four_models_05_model;
extern GJS_OBJECT short_city_2p_city_four_models_object_05;

NJS_POINT3 short_city_2p_city_four_models_points_01[7] = {
ASSET_short_city_2p_city_four_models_points_01
};

Uint32 short_city_2p_city_four_models_unsigned_words_01[7] = {
ASSET_short_city_2p_city_four_models_unsigned_words_01
};

GJS_ARRAY short_city_2p_city_four_models_01_vertex_arrays[3] = {
#include "assets/stg52D/short_city_2p_city_four_models_01_vertex_arrays.inc"
    { short_city_2p_city_four_models_01_vertex_arrays_fields_0(short_city_2p_city_four_models_points_01) },
    { short_city_2p_city_four_models_01_vertex_arrays_fields_1(short_city_2p_city_four_models_unsigned_words_01) },
    { short_city_2p_city_four_models_01_vertex_arrays_fields_2(NULL) },
};

GJS_MATERIAL short_city_2p_city_four_models_ginja_materials_01[7] = {
ASSET_short_city_2p_city_four_models_ginja_materials_01
};

Uint8 short_city_2p_city_four_models_byte_stream_01[32] __attribute__((aligned(32))) = {
ASSET_short_city_2p_city_four_models_byte_stream_01
};

GJS_MESHSET short_city_2p_city_four_models_01_transparent_mesh_sets[1] = {
#include "assets/stg52D/short_city_2p_city_four_models_01_transparent_mesh_sets.inc"
    { short_city_2p_city_four_models_01_transparent_mesh_sets_fields_0(short_city_2p_city_four_models_ginja_materials_01, short_city_2p_city_four_models_byte_stream_01) },
};

GJS_MODEL short_city_2p_city_four_models_01_model = {
#include "assets/stg52D/short_city_2p_city_four_models_01_model.inc"
    short_city_2p_city_four_models_01_model_fields_0(short_city_2p_city_four_models_01_vertex_arrays, NULL, NULL, short_city_2p_city_four_models_01_transparent_mesh_sets)
};

GJS_OBJECT short_city_2p_city_four_models_object_01 = {
#include "assets/stg52D/short_city_2p_city_four_models_object_01.inc"
    short_city_2p_city_four_models_object_01_fields_0(&short_city_2p_city_four_models_01_model, NULL, NULL)
};

NJS_POINT3 short_city_2p_city_four_models_points_02[7] = {
ASSET_short_city_2p_city_four_models_points_02
};

Uint32 short_city_2p_city_four_models_unsigned_words_02[7] = {
ASSET_short_city_2p_city_four_models_unsigned_words_02
};

GJS_ARRAY short_city_2p_city_four_models_02_vertex_arrays[3] = {
#include "assets/stg52D/short_city_2p_city_four_models_02_vertex_arrays.inc"
    { short_city_2p_city_four_models_02_vertex_arrays_fields_0(short_city_2p_city_four_models_points_02) },
    { short_city_2p_city_four_models_02_vertex_arrays_fields_1(short_city_2p_city_four_models_unsigned_words_02) },
    { short_city_2p_city_four_models_02_vertex_arrays_fields_2(NULL) },
};

GJS_MATERIAL short_city_2p_city_four_models_ginja_materials_02[7] = {
ASSET_short_city_2p_city_four_models_ginja_materials_02
};

Uint8 short_city_2p_city_four_models_byte_stream_02[32] __attribute__((aligned(32))) = {
ASSET_short_city_2p_city_four_models_byte_stream_02
};

GJS_MESHSET short_city_2p_city_four_models_02_transparent_mesh_sets[1] = {
#include "assets/stg52D/short_city_2p_city_four_models_02_transparent_mesh_sets.inc"
    { short_city_2p_city_four_models_02_transparent_mesh_sets_fields_0(short_city_2p_city_four_models_ginja_materials_02, short_city_2p_city_four_models_byte_stream_02) },
};

GJS_MODEL short_city_2p_city_four_models_02_model = {
#include "assets/stg52D/short_city_2p_city_four_models_02_model.inc"
    short_city_2p_city_four_models_02_model_fields_0(short_city_2p_city_four_models_02_vertex_arrays, NULL, NULL, short_city_2p_city_four_models_02_transparent_mesh_sets)
};

GJS_OBJECT short_city_2p_city_four_models_object_02 = {
#include "assets/stg52D/short_city_2p_city_four_models_object_02.inc"
    short_city_2p_city_four_models_object_02_fields_0(&short_city_2p_city_four_models_02_model, NULL, &short_city_2p_city_four_models_object_01)
};

NJS_POINT3 short_city_2p_city_four_models_points_03[7] = {
ASSET_short_city_2p_city_four_models_points_03
};

Uint32 short_city_2p_city_four_models_unsigned_words_03[7] = {
ASSET_short_city_2p_city_four_models_unsigned_words_03
};

GJS_ARRAY short_city_2p_city_four_models_03_vertex_arrays[3] = {
#include "assets/stg52D/short_city_2p_city_four_models_03_vertex_arrays.inc"
    { short_city_2p_city_four_models_03_vertex_arrays_fields_0(short_city_2p_city_four_models_points_03) },
    { short_city_2p_city_four_models_03_vertex_arrays_fields_1(short_city_2p_city_four_models_unsigned_words_03) },
    { short_city_2p_city_four_models_03_vertex_arrays_fields_2(NULL) },
};

GJS_MATERIAL short_city_2p_city_four_models_ginja_materials_03[7] = {
ASSET_short_city_2p_city_four_models_ginja_materials_03
};

Uint8 short_city_2p_city_four_models_byte_stream_03[32] __attribute__((aligned(32))) = {
ASSET_short_city_2p_city_four_models_byte_stream_03
};

GJS_MESHSET short_city_2p_city_four_models_03_transparent_mesh_sets[1] = {
#include "assets/stg52D/short_city_2p_city_four_models_03_transparent_mesh_sets.inc"
    { short_city_2p_city_four_models_03_transparent_mesh_sets_fields_0(short_city_2p_city_four_models_ginja_materials_03, short_city_2p_city_four_models_byte_stream_03) },
};

GJS_MODEL short_city_2p_city_four_models_03_model = {
#include "assets/stg52D/short_city_2p_city_four_models_03_model.inc"
    short_city_2p_city_four_models_03_model_fields_0(short_city_2p_city_four_models_03_vertex_arrays, NULL, NULL, short_city_2p_city_four_models_03_transparent_mesh_sets)
};

GJS_OBJECT short_city_2p_city_four_models_object_03 = {
#include "assets/stg52D/short_city_2p_city_four_models_object_03.inc"
    short_city_2p_city_four_models_object_03_fields_0(&short_city_2p_city_four_models_03_model, NULL, &short_city_2p_city_four_models_object_02)
};

GJS_OBJECT short_city_2p_city_four_models_object_04 = {
#include "assets/stg52D/short_city_2p_city_four_models_object_04.inc"
    short_city_2p_city_four_models_object_04_fields_0(NULL, &short_city_2p_city_four_models_object_03, NULL)
};

char short_city_2p_city_four_models_miu256_ce001_name[13] __attribute__((aligned(4))) = "miu256_ce001";

NJS_TEXNAME short_city_2p_city_four_models_01_texture_names[1] = {
#include "assets/stg52D/short_city_2p_city_four_models_01_texture_names.inc"
    { short_city_2p_city_four_models_01_texture_names_fields_0(short_city_2p_city_four_models_miu256_ce001_name) },
};

NJS_TEXLIST short_city_2p_city_four_models_texture_list_01 = {
#include "assets/stg52D/short_city_2p_city_four_models_texture_list_01.inc"
    short_city_2p_city_four_models_texture_list_01_fields_0(short_city_2p_city_four_models_01_texture_names)
};

NJS_POINT3 short_city_2p_city_four_models_points_04[23] = {
ASSET_short_city_2p_city_four_models_points_04
};

Uint32 short_city_2p_city_four_models_unsigned_words_04[23] = {
ASSET_short_city_2p_city_four_models_unsigned_words_04
};

NJS_TEX short_city_2p_city_four_models_texcoords[29] = {
ASSET_short_city_2p_city_four_models_texcoords
};

GJS_ARRAY short_city_2p_city_four_models_04_vertex_arrays[4] = {
#include "assets/stg52D/short_city_2p_city_four_models_04_vertex_arrays.inc"
    { short_city_2p_city_four_models_04_vertex_arrays_fields_0(short_city_2p_city_four_models_points_04) },
    { short_city_2p_city_four_models_04_vertex_arrays_fields_1(short_city_2p_city_four_models_unsigned_words_04) },
    { short_city_2p_city_four_models_04_vertex_arrays_fields_2(short_city_2p_city_four_models_texcoords) },
    { short_city_2p_city_four_models_04_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_city_2p_city_four_models_ginja_materials_04[10] = {
ASSET_short_city_2p_city_four_models_ginja_materials_04
};

Uint8 short_city_2p_city_four_models_byte_stream_04[64] __attribute__((aligned(32))) = {
ASSET_short_city_2p_city_four_models_byte_stream_04
};

GJS_MESHSET short_city_2p_city_four_models_04_opaque_mesh_sets[1] = {
#include "assets/stg52D/short_city_2p_city_four_models_04_opaque_mesh_sets.inc"
    { short_city_2p_city_four_models_04_opaque_mesh_sets_fields_0(short_city_2p_city_four_models_ginja_materials_04, short_city_2p_city_four_models_byte_stream_04) },
};

GJS_MATERIAL short_city_2p_city_four_models_ginja_materials_05[10] = {
ASSET_short_city_2p_city_four_models_ginja_materials_05
};

Uint8 short_city_2p_city_four_models_byte_stream_05[96] __attribute__((aligned(32))) = {
ASSET_short_city_2p_city_four_models_byte_stream_05
};

GJS_MESHSET short_city_2p_city_four_models_04_transparent_mesh_sets[1] = {
#include "assets/stg52D/short_city_2p_city_four_models_04_transparent_mesh_sets.inc"
    { short_city_2p_city_four_models_04_transparent_mesh_sets_fields_0(short_city_2p_city_four_models_ginja_materials_05, short_city_2p_city_four_models_byte_stream_05) },
};

GJS_MODEL short_city_2p_city_four_models_05_model = {
#include "assets/stg52D/short_city_2p_city_four_models_05_model.inc"
    short_city_2p_city_four_models_05_model_fields_0(short_city_2p_city_four_models_04_vertex_arrays, NULL, short_city_2p_city_four_models_04_opaque_mesh_sets, short_city_2p_city_four_models_04_transparent_mesh_sets)
};

GJS_OBJECT short_city_2p_city_four_models_object_05 = {
#include "assets/stg52D/short_city_2p_city_four_models_object_05.inc"
    short_city_2p_city_four_models_object_05_fields_0(&short_city_2p_city_four_models_05_model, NULL, NULL)
};

#include "OBJECT/chunk_geometry.h"
#include "common/stage_object_catalog.h"

void DrawCatalogObjectLayers(task *);
void CityCatalogDisplayScaledObject(task *);

NJS_TEXLIST * short_city_2p_city_four_models_texture_list_table_01[2] = {
#include "assets/stg52D/short_city_2p_city_four_models_texture_list_table_01.inc"
    short_city_2p_city_four_models_texture_list_table_01_fields_0(&short_city_2p_city_four_models_texture_list_01),
};

CatalogObjectDescriptor short_city_2p_city_four_models_catalog_object_descriptor_01 = { 0, NULL, &short_city_2p_city_four_models_object_04, NULL, 1, DrawCatalogObjectLayers, NULL, NULL, 0, NULL };

CatalogObjectDescriptor short_city_2p_city_four_models_catalog_object_descriptor_02 = { 1, &short_city_2p_city_four_models_texture_list_01, &short_city_2p_city_four_models_object_05, NULL, 1, CityCatalogDisplayScaledObject, NULL, NULL, 0, NULL };

CatalogObjectList short_city_2p_city_four_models_catalog_object_list_values[2] = {
#include "assets/stg52D/short_city_2p_city_four_models_catalog_object_list_values.inc"
    { short_city_2p_city_four_models_catalog_object_list_values_fields_0(&short_city_2p_city_four_models_catalog_object_descriptor_01) },
    { short_city_2p_city_four_models_catalog_object_list_values_fields_1(&short_city_2p_city_four_models_catalog_object_descriptor_02) },
};

NJS_POINT3 short_city_2p_city_four_models_positions_01 = {
ASSET_short_city_2p_city_four_models_positions_01
};

NJS_MATERIAL short_city_2p_city_four_models_05_materials = {
ASSET_short_city_2p_city_four_models_05_materials
};

Sint16 short_city_2p_city_four_models_mesh_sets_polygon_indices[20] = {
ASSET_short_city_2p_city_four_models_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 short_city_2p_city_four_models_mesh_sets = {
#include "assets/stg52D/short_city_2p_city_four_models_mesh_sets.inc"
    short_city_2p_city_four_models_mesh_sets_fields_0(short_city_2p_city_four_models_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL)
};

NJS_POINT3 short_city_2p_city_four_models_05_positions[8] = {
ASSET_short_city_2p_city_four_models_05_positions
};

NJS_VECTOR short_city_2p_city_four_models_05_normals[8] = {
ASSET_short_city_2p_city_four_models_05_normals
};

NJS_MODEL short_city_2p_city_four_models_model_01 = {
#include "assets/stg52D/short_city_2p_city_four_models_model_01.inc"
    short_city_2p_city_four_models_model_01_fields_0(short_city_2p_city_four_models_05_positions, short_city_2p_city_four_models_05_normals, (NJS_MESHSET *)&short_city_2p_city_four_models_mesh_sets, &short_city_2p_city_four_models_05_materials)
};

NJS_OBJECT shared_miu_platform_models_objects_copy = {
#include "assets/stg52D/shared_miu_platform_models_objects_copy.inc"
    shared_miu_platform_models_objects_copy_fields_0(&short_city_2p_city_four_models_model_01, NULL, NULL)
};

char short_city_2p_city_four_models_miu128_ce002_name[13] __attribute__((aligned(4))) = "miu128_ce002";

char short_city_2p_city_four_models_miu32_ce007_name[12] __attribute__((aligned(4))) = "miu32_ce007";

char short_city_2p_city_four_models_miu64_ce003_name[12] __attribute__((aligned(4))) = "miu64_ce003";

char short_city_2p_city_four_models_scity64_15_name[11] __attribute__((aligned(4))) = "scity64_15";

NJS_TEXNAME short_city_2p_city_four_models_02_texture_names[4] = {
#include "assets/stg52D/short_city_2p_city_four_models_02_texture_names.inc"
    { short_city_2p_city_four_models_02_texture_names_fields_0(short_city_2p_city_four_models_miu128_ce002_name) },
    { short_city_2p_city_four_models_02_texture_names_fields_1(short_city_2p_city_four_models_miu32_ce007_name) },
    { short_city_2p_city_four_models_02_texture_names_fields_2(short_city_2p_city_four_models_miu64_ce003_name) },
    { short_city_2p_city_four_models_02_texture_names_fields_3(short_city_2p_city_four_models_scity64_15_name) },
};

NJS_TEXLIST short_city_2p_city_four_models_texture_list_02 = {
#include "assets/stg52D/short_city_2p_city_four_models_texture_list_02.inc"
    short_city_2p_city_four_models_texture_list_02_fields_0(short_city_2p_city_four_models_02_texture_names)
};

NJS_POINT3 short_city_2p_city_four_models_06_vertex_arrays_positions[77] = {
ASSET_short_city_2p_city_four_models_06_vertex_arrays_positions
};

Uint32 short_city_2p_city_four_models_06_vertex_arrays_colors_01[77] = {
ASSET_short_city_2p_city_four_models_06_vertex_arrays_colors_01
};

NJS_TEX short_city_2p_city_four_models_06_vertex_arrays_uvs_02[90] = {
ASSET_short_city_2p_city_four_models_06_vertex_arrays_uvs_02
};

GJS_ARRAY short_city_2p_city_four_models_06_vertex_arrays[4] = {
#include "assets/stg52D/short_city_2p_city_four_models_06_vertex_arrays.inc"
    { short_city_2p_city_four_models_06_vertex_arrays_fields_0(short_city_2p_city_four_models_06_vertex_arrays_positions) },
    { short_city_2p_city_four_models_06_vertex_arrays_fields_1(short_city_2p_city_four_models_06_vertex_arrays_colors_01) },
    { short_city_2p_city_four_models_06_vertex_arrays_fields_2(short_city_2p_city_four_models_06_vertex_arrays_uvs_02) },
    { short_city_2p_city_four_models_06_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_city_2p_city_four_models_06_opaque_mesh_sets_mesh_materials[10] = {
ASSET_short_city_2p_city_four_models_06_opaque_mesh_sets_mesh_materials
};

GJS_MATERIAL short_city_2p_city_four_models_06_opaque_mesh_sets_mesh_materials_01[1] = {
ASSET_short_city_2p_city_four_models_06_opaque_mesh_sets_mesh_materials_01
};

GJS_MATERIAL short_city_2p_city_four_models_06_opaque_mesh_sets_mesh_materials_02[1] = {
ASSET_short_city_2p_city_four_models_06_opaque_mesh_sets_mesh_materials_02
};

GJS_MATERIAL short_city_2p_city_four_models_06_opaque_mesh_sets_mesh_materials_03[1] = {
ASSET_short_city_2p_city_four_models_06_opaque_mesh_sets_mesh_materials_03
};

Uint8 short_city_2p_city_four_models_06_opaque_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_short_city_2p_city_four_models_06_opaque_mesh_sets_display_list
};

Uint8 short_city_2p_city_four_models_06_opaque_mesh_sets_display_list_01[96] __attribute__((aligned(32))) = {
ASSET_short_city_2p_city_four_models_06_opaque_mesh_sets_display_list_01
};

Uint8 short_city_2p_city_four_models_06_opaque_mesh_sets_display_list_02[32] __attribute__((aligned(32))) = {
ASSET_short_city_2p_city_four_models_06_opaque_mesh_sets_display_list_02
};

Uint8 short_city_2p_city_four_models_06_opaque_mesh_sets_display_list_03[288] __attribute__((aligned(32))) = {
ASSET_short_city_2p_city_four_models_06_opaque_mesh_sets_display_list_03
};

GJS_MESHSET short_city_2p_city_four_models_06_opaque_mesh_sets[4] = {
#include "assets/stg52D/short_city_2p_city_four_models_06_opaque_mesh_sets.inc"
    { short_city_2p_city_four_models_06_opaque_mesh_sets_fields_0(short_city_2p_city_four_models_06_opaque_mesh_sets_mesh_materials, short_city_2p_city_four_models_06_opaque_mesh_sets_display_list) },
    { short_city_2p_city_four_models_06_opaque_mesh_sets_fields_1(short_city_2p_city_four_models_06_opaque_mesh_sets_mesh_materials_01, short_city_2p_city_four_models_06_opaque_mesh_sets_display_list_01) },
    { short_city_2p_city_four_models_06_opaque_mesh_sets_fields_2(short_city_2p_city_four_models_06_opaque_mesh_sets_mesh_materials_02, short_city_2p_city_four_models_06_opaque_mesh_sets_display_list_02) },
    { short_city_2p_city_four_models_06_opaque_mesh_sets_fields_3(short_city_2p_city_four_models_06_opaque_mesh_sets_mesh_materials_03, short_city_2p_city_four_models_06_opaque_mesh_sets_display_list_03) },
};

GJS_MODEL short_city_2p_city_four_models_model_02 = {
#include "assets/stg52D/short_city_2p_city_four_models_model_02.inc"
    short_city_2p_city_four_models_model_02_fields_0(short_city_2p_city_four_models_06_vertex_arrays, NULL, short_city_2p_city_four_models_06_opaque_mesh_sets, NULL)
};

NJS_TEXLIST *short_city_2p_city_four_models_texture_list_table_02[2] = {
#include "assets/stg52D/short_city_2p_city_four_models_texture_list_table_02.inc"
    short_city_2p_city_four_models_texture_list_table_02_fields_0(&short_city_2p_city_four_models_texture_list_02),
};
