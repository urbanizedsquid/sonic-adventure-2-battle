/** Final Chase cylinder gravity and its fixtures, with the glowing rail animation alongside them. */
#include "assets/stg40D/chunk_scene_assets.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"

/* Ninja scene models, vertex commands, and their typed resources. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[242];
    Uint32 end;
} CnkDiffuseStream242;
size_assert(CnkDiffuseStream242, 3884);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[273];
    Uint32 end;
} CnkDiffuseStream273;
size_assert(CnkDiffuseStream273, 4380);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[30];
    Uint32 end;
} CnkDiffuseStream30;
size_assert(CnkDiffuseStream30, 492);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[64];
    Uint32 end;
} CnkDiffuseStream64;
size_assert(CnkDiffuseStream64, 1036);
extern char final_chase_chunk_miu128_fc001_name[13];
extern char final_chase_chunk_miu128_fc002_name[13];
extern char final_chase_chunk_miu128_fc003_name[13];
extern char final_chase_chunk_miu128_fc004_name[13];
extern char final_chase_chunk_miu256_fc003_name[13];
extern char final_chase_chunk_miu64_fc002_name[12];
extern char final_chase_chunk_miu64_fcanime00_name[16];
extern char final_chase_chunk_miu64_fcanime01_name[16];
extern char final_chase_chunk_miu64_fcanime02_name[16];
extern char final_chase_chunk_miu64_fcanime03_name[16];
extern char final_chase_chunk_miu64_fcanime04_name[16];
extern char final_chase_chunk_miu64_fcanime05_name[16];
extern char final_chase_chunk_miu64_fcanime06_name[16];
extern char final_chase_chunk_miu64_fcanime07_name[16];
extern char final_chase_chunk_miu64_fcanime08_name[16];
extern NJS_TEXNAME final_chase_chunk_scene_01_texture_names[15];
extern NJS_TEXLIST final_chase_chunk_scene_texture_list_01;
extern Sint16 final_chase_chunk_scene_01_model_polygons[108];
extern CnkDiffuseStream30 final_chase_chunk_scene_01_vertices;
extern NJS_CNK_MODEL final_chase_chunk_scene_01_model;
extern NJS_CNK_OBJECT final_chase_chunk_scene_object_01;
extern Sint16 final_chase_chunk_scene_02_model_polygons[340];
extern CnkDiffuseStream64 final_chase_chunk_scene_02_vertices;
extern NJS_CNK_MODEL final_chase_chunk_scene_02_model;
extern NJS_CNK_OBJECT final_chase_chunk_scene_object_02;
extern Sint16 final_chase_chunk_scene_03_model_polygons[934];
extern CnkDiffuseStream242 final_chase_chunk_scene_03_vertices;
extern NJS_CNK_MODEL final_chase_chunk_scene_03_model;
extern NJS_CNK_OBJECT final_chase_chunk_scene_object_03;
extern char final_chase_chunk_miu256_fc002_name[13];
extern NJS_TEXNAME final_chase_chunk_scene_02_texture_names[16];
extern NJS_TEXLIST final_chase_chunk_scene_texture_list_02;
extern Sint16 final_chase_chunk_scene_04_model_polygons[340];
extern CnkDiffuseStream64 final_chase_chunk_scene_04_vertices;
extern NJS_CNK_MODEL final_chase_chunk_scene_04_model;
extern NJS_CNK_OBJECT final_chase_chunk_scene_object_04;
extern Sint16 final_chase_chunk_scene_05_model_polygons[108];
extern CnkDiffuseStream30 final_chase_chunk_scene_05_vertices;
extern NJS_CNK_MODEL final_chase_chunk_scene_05_model;
extern NJS_CNK_OBJECT final_chase_chunk_scene_object_05;
extern Sint16 final_chase_chunk_scene_06_model_polygons[1108];
extern CnkDiffuseStream273 final_chase_chunk_scene_06_vertices;
extern NJS_CNK_MODEL final_chase_chunk_scene_06_model;
extern NJS_CNK_OBJECT final_chase_chunk_scene_object_06;
extern char final_chase_chunk_miu64_fc006_name[12];
extern NJS_TEXNAME final_chase_chunk_scene_03_texture_names[3];
extern NJS_TEXLIST final_chase_chunk_scene_texture_list_03;
extern NJS_POINT3 final_chase_chunk_scene_07_vertex_arrays_positions[26];
extern Uint32 final_chase_chunk_scene_07_vertex_arrays_colors_01[26];
extern NJS_TEX final_chase_chunk_scene_uvs_01[38];
extern GJS_ARRAY final_chase_chunk_scene_07_vertex_arrays[4];
extern GJS_MATERIAL final_chase_chunk_scene_materials_01[10];
extern GJS_MATERIAL final_chase_chunk_scene_materials_02[1];

char final_chase_chunk_miu128_fc001_name[13] __attribute__((aligned(4))) = "miu128_fc001";

char final_chase_chunk_miu128_fc002_name[13] __attribute__((aligned(4))) = "miu128_fc002";

char final_chase_chunk_miu128_fc003_name[13] __attribute__((aligned(4))) = "miu128_fc003";

char final_chase_chunk_miu128_fc004_name[13] __attribute__((aligned(4))) = "miu128_fc004";

char final_chase_chunk_miu256_fc003_name[13] __attribute__((aligned(4))) = "miu256_fc003";

char final_chase_chunk_miu64_fc002_name[12] __attribute__((aligned(4))) = "miu64_fc002";

char final_chase_chunk_miu64_fcanime00_name[16] __attribute__((aligned(4))) = "miu64_fcanime00";

char final_chase_chunk_miu64_fcanime01_name[16] __attribute__((aligned(4))) = "miu64_fcanime01";

char final_chase_chunk_miu64_fcanime02_name[16] __attribute__((aligned(4))) = "miu64_fcanime02";

char final_chase_chunk_miu64_fcanime03_name[16] __attribute__((aligned(4))) = "miu64_fcanime03";

char final_chase_chunk_miu64_fcanime04_name[16] __attribute__((aligned(4))) = "miu64_fcanime04";

char final_chase_chunk_miu64_fcanime05_name[16] __attribute__((aligned(4))) = "miu64_fcanime05";

char final_chase_chunk_miu64_fcanime06_name[16] __attribute__((aligned(4))) = "miu64_fcanime06";

char final_chase_chunk_miu64_fcanime07_name[16] __attribute__((aligned(4))) = "miu64_fcanime07";

char final_chase_chunk_miu64_fcanime08_name[16] __attribute__((aligned(4))) = "miu64_fcanime08";

NJS_TEXNAME final_chase_chunk_scene_01_texture_names[15] = {
#include "assets/stg40D/final_chase_chunk_scene_01_texture_names.inc"
    {final_chase_chunk_scene_01_texture_names_fields_0(final_chase_chunk_miu128_fc001_name)},
    {final_chase_chunk_scene_01_texture_names_fields_1(final_chase_chunk_miu128_fc002_name)},
    {final_chase_chunk_scene_01_texture_names_fields_2(final_chase_chunk_miu128_fc003_name)},
    {final_chase_chunk_scene_01_texture_names_fields_3(final_chase_chunk_miu128_fc004_name)},
    {final_chase_chunk_scene_01_texture_names_fields_4(final_chase_chunk_miu256_fc003_name)},
    {final_chase_chunk_scene_01_texture_names_fields_5(final_chase_chunk_miu64_fc002_name)},
    {final_chase_chunk_scene_01_texture_names_fields_6(final_chase_chunk_miu64_fcanime00_name)},
    {final_chase_chunk_scene_01_texture_names_fields_7(final_chase_chunk_miu64_fcanime01_name)},
    {final_chase_chunk_scene_01_texture_names_fields_8(final_chase_chunk_miu64_fcanime02_name)},
    {final_chase_chunk_scene_01_texture_names_fields_9(final_chase_chunk_miu64_fcanime03_name)},
    {final_chase_chunk_scene_01_texture_names_fields_10(final_chase_chunk_miu64_fcanime04_name)},
    {final_chase_chunk_scene_01_texture_names_fields_11(final_chase_chunk_miu64_fcanime05_name)},
    {final_chase_chunk_scene_01_texture_names_fields_12(final_chase_chunk_miu64_fcanime06_name)},
    {final_chase_chunk_scene_01_texture_names_fields_13(final_chase_chunk_miu64_fcanime07_name)},
    {final_chase_chunk_scene_01_texture_names_fields_14(final_chase_chunk_miu64_fcanime08_name)},
};

NJS_TEXLIST final_chase_chunk_scene_texture_list_01 = {
#include "assets/stg40D/final_chase_chunk_scene_texture_list_01.inc"
    final_chase_chunk_scene_texture_list_01_fields_0(final_chase_chunk_scene_01_texture_names)};

Sint16 final_chase_chunk_scene_01_model_polygons[108] = {
    ASSET_final_chase_chunk_scene_01_model_polygons};

CnkDiffuseStream30 final_chase_chunk_scene_01_vertices = {
    ASSET_final_chase_chunk_scene_01_vertices};

NJS_CNK_MODEL final_chase_chunk_scene_01_model = {
#include "assets/stg40D/final_chase_chunk_scene_01_model.inc"
    final_chase_chunk_scene_01_model_fields_0((Sint32 *)&final_chase_chunk_scene_01_vertices,
                                              final_chase_chunk_scene_01_model_polygons)};

NJS_CNK_OBJECT final_chase_chunk_scene_object_01 = {
#include "assets/stg40D/final_chase_chunk_scene_object_01.inc"
    final_chase_chunk_scene_object_01_fields_0(&final_chase_chunk_scene_01_model, NULL, NULL)};

Sint16 final_chase_chunk_scene_02_model_polygons[340] = {
    ASSET_final_chase_chunk_scene_02_model_polygons};

CnkDiffuseStream64 final_chase_chunk_scene_02_vertices = {
    ASSET_final_chase_chunk_scene_02_vertices};

NJS_CNK_MODEL final_chase_chunk_scene_02_model = {
#include "assets/stg40D/final_chase_chunk_scene_02_model.inc"
    final_chase_chunk_scene_02_model_fields_0((Sint32 *)&final_chase_chunk_scene_02_vertices,
                                              final_chase_chunk_scene_02_model_polygons)};

NJS_CNK_OBJECT final_chase_chunk_scene_object_02 = {
#include "assets/stg40D/final_chase_chunk_scene_object_02.inc"
    final_chase_chunk_scene_object_02_fields_0(&final_chase_chunk_scene_02_model, NULL,
                                               &final_chase_chunk_scene_object_01)};

Sint16 final_chase_chunk_scene_03_model_polygons[934] = {
    ASSET_final_chase_chunk_scene_03_model_polygons};

CnkDiffuseStream242 final_chase_chunk_scene_03_vertices = {
    ASSET_final_chase_chunk_scene_03_vertices};

NJS_CNK_MODEL final_chase_chunk_scene_03_model = {
#include "assets/stg40D/final_chase_chunk_scene_03_model.inc"
    final_chase_chunk_scene_03_model_fields_0((Sint32 *)&final_chase_chunk_scene_03_vertices,
                                              final_chase_chunk_scene_03_model_polygons)};

NJS_CNK_OBJECT final_chase_chunk_scene_object_03 = {
#include "assets/stg40D/final_chase_chunk_scene_object_03.inc"
    final_chase_chunk_scene_object_03_fields_0(&final_chase_chunk_scene_03_model,
                                               &final_chase_chunk_scene_object_02, NULL)};

char final_chase_chunk_miu256_fc002_name[13] __attribute__((aligned(4))) = "miu256_fc002";

NJS_TEXNAME final_chase_chunk_scene_02_texture_names[16] = {
#include "assets/stg40D/final_chase_chunk_scene_02_texture_names.inc"
    {final_chase_chunk_scene_02_texture_names_fields_0(final_chase_chunk_miu128_fc001_name)},
    {final_chase_chunk_scene_02_texture_names_fields_1(final_chase_chunk_miu128_fc002_name)},
    {final_chase_chunk_scene_02_texture_names_fields_2(final_chase_chunk_miu128_fc003_name)},
    {final_chase_chunk_scene_02_texture_names_fields_3(final_chase_chunk_miu128_fc004_name)},
    {final_chase_chunk_scene_02_texture_names_fields_4(final_chase_chunk_miu256_fc002_name)},
    {final_chase_chunk_scene_02_texture_names_fields_5(final_chase_chunk_miu256_fc003_name)},
    {final_chase_chunk_scene_02_texture_names_fields_6(final_chase_chunk_miu64_fc002_name)},
    {final_chase_chunk_scene_02_texture_names_fields_7(final_chase_chunk_miu64_fcanime00_name)},
    {final_chase_chunk_scene_02_texture_names_fields_8(final_chase_chunk_miu64_fcanime01_name)},
    {final_chase_chunk_scene_02_texture_names_fields_9(final_chase_chunk_miu64_fcanime02_name)},
    {final_chase_chunk_scene_02_texture_names_fields_10(final_chase_chunk_miu64_fcanime03_name)},
    {final_chase_chunk_scene_02_texture_names_fields_11(final_chase_chunk_miu64_fcanime04_name)},
    {final_chase_chunk_scene_02_texture_names_fields_12(final_chase_chunk_miu64_fcanime05_name)},
    {final_chase_chunk_scene_02_texture_names_fields_13(final_chase_chunk_miu64_fcanime06_name)},
    {final_chase_chunk_scene_02_texture_names_fields_14(final_chase_chunk_miu64_fcanime07_name)},
    {final_chase_chunk_scene_02_texture_names_fields_15(final_chase_chunk_miu64_fcanime08_name)},
};

NJS_TEXLIST final_chase_chunk_scene_texture_list_02 = {
#include "assets/stg40D/final_chase_chunk_scene_texture_list_02.inc"
    final_chase_chunk_scene_texture_list_02_fields_0(final_chase_chunk_scene_02_texture_names)};

Sint16 final_chase_chunk_scene_04_model_polygons[340] = {
    ASSET_final_chase_chunk_scene_04_model_polygons};

CnkDiffuseStream64 final_chase_chunk_scene_04_vertices = {
    ASSET_final_chase_chunk_scene_04_vertices};

NJS_CNK_MODEL final_chase_chunk_scene_04_model = {
#include "assets/stg40D/final_chase_chunk_scene_04_model.inc"
    final_chase_chunk_scene_04_model_fields_0((Sint32 *)&final_chase_chunk_scene_04_vertices,
                                              final_chase_chunk_scene_04_model_polygons)};

NJS_CNK_OBJECT final_chase_chunk_scene_object_04 = {
#include "assets/stg40D/final_chase_chunk_scene_object_04.inc"
    final_chase_chunk_scene_object_04_fields_0(&final_chase_chunk_scene_04_model, NULL, NULL)};

Sint16 final_chase_chunk_scene_05_model_polygons[108] = {
    ASSET_final_chase_chunk_scene_05_model_polygons};

CnkDiffuseStream30 final_chase_chunk_scene_05_vertices = {
    ASSET_final_chase_chunk_scene_05_vertices};

NJS_CNK_MODEL final_chase_chunk_scene_05_model = {
#include "assets/stg40D/final_chase_chunk_scene_05_model.inc"
    final_chase_chunk_scene_05_model_fields_0((Sint32 *)&final_chase_chunk_scene_05_vertices,
                                              final_chase_chunk_scene_05_model_polygons)};

NJS_CNK_OBJECT final_chase_chunk_scene_object_05 = {
#include "assets/stg40D/final_chase_chunk_scene_object_05.inc"
    final_chase_chunk_scene_object_05_fields_0(&final_chase_chunk_scene_05_model, NULL,
                                               &final_chase_chunk_scene_object_04)};

Sint16 final_chase_chunk_scene_06_model_polygons[1108] = {
    ASSET_final_chase_chunk_scene_06_model_polygons};

CnkDiffuseStream273 final_chase_chunk_scene_06_vertices = {
    ASSET_final_chase_chunk_scene_06_vertices};

NJS_CNK_MODEL final_chase_chunk_scene_06_model = {
#include "assets/stg40D/final_chase_chunk_scene_06_model.inc"
    final_chase_chunk_scene_06_model_fields_0((Sint32 *)&final_chase_chunk_scene_06_vertices,
                                              final_chase_chunk_scene_06_model_polygons)};

NJS_CNK_OBJECT final_chase_chunk_scene_object_06 = {
#include "assets/stg40D/final_chase_chunk_scene_object_06.inc"
    final_chase_chunk_scene_object_06_fields_0(&final_chase_chunk_scene_06_model,
                                               &final_chase_chunk_scene_object_05, NULL)};

char final_chase_chunk_miu64_fc006_name[12] __attribute__((aligned(4))) = "miu64_fc006";

NJS_TEXNAME final_chase_chunk_scene_03_texture_names[3] = {
#include "assets/stg40D/final_chase_chunk_scene_03_texture_names.inc"
    {final_chase_chunk_scene_03_texture_names_fields_0(final_chase_chunk_miu128_fc002_name)},
    {final_chase_chunk_scene_03_texture_names_fields_1(final_chase_chunk_miu128_fc003_name)},
    {final_chase_chunk_scene_03_texture_names_fields_2(final_chase_chunk_miu64_fc006_name)},
};

NJS_TEXLIST final_chase_chunk_scene_texture_list_03 = {
#include "assets/stg40D/final_chase_chunk_scene_texture_list_03.inc"
    final_chase_chunk_scene_texture_list_03_fields_0(final_chase_chunk_scene_03_texture_names)};

NJS_POINT3 final_chase_chunk_scene_07_vertex_arrays_positions[26] = {
    ASSET_final_chase_chunk_scene_07_vertex_arrays_positions};

Uint32 final_chase_chunk_scene_07_vertex_arrays_colors_01[26] = {
    ASSET_final_chase_chunk_scene_07_vertex_arrays_colors_01};

NJS_TEX final_chase_chunk_scene_uvs_01[38] = {ASSET_final_chase_chunk_scene_uvs_01};

GJS_ARRAY final_chase_chunk_scene_07_vertex_arrays[4] = {
#include "assets/stg40D/final_chase_chunk_scene_07_vertex_arrays.inc"
    {final_chase_chunk_scene_07_vertex_arrays_fields_0(
        final_chase_chunk_scene_07_vertex_arrays_positions)},
    {final_chase_chunk_scene_07_vertex_arrays_fields_1(
        final_chase_chunk_scene_07_vertex_arrays_colors_01)},
    {final_chase_chunk_scene_07_vertex_arrays_fields_2(final_chase_chunk_scene_uvs_01)},
    {final_chase_chunk_scene_07_vertex_arrays_fields_3(NULL)},
};

GJS_MATERIAL final_chase_chunk_scene_materials_01[10] = {
    ASSET_final_chase_chunk_scene_materials_01};

GJS_MATERIAL final_chase_chunk_scene_materials_02[1] = {ASSET_final_chase_chunk_scene_materials_02};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255

GJS_MATERIAL final_chase_chunk_scene_materials_03[1] = {ASSET_final_chase_chunk_scene_materials_03};

Uint8 final_chase_chunk_scene_07_opaque_mesh_sets_display_list[64]
    __attribute__((aligned(32))) = {ASSET_final_chase_chunk_scene_07_opaque_mesh_sets_display_list};

Uint8 final_chase_chunk_scene_07_opaque_mesh_sets_display_list_01[64] __attribute__((
    aligned(32))) = {ASSET_final_chase_chunk_scene_07_opaque_mesh_sets_display_list_01};

Uint8 final_chase_chunk_scene_07_opaque_mesh_sets_display_list_02[64] __attribute__((
    aligned(32))) = {ASSET_final_chase_chunk_scene_07_opaque_mesh_sets_display_list_02};

GJS_MESHSET final_chase_chunk_scene_07_opaque_mesh_sets[3] = {
#include "assets/stg40D/final_chase_chunk_scene_07_opaque_mesh_sets.inc"
    {final_chase_chunk_scene_07_opaque_mesh_sets_fields_0(
        final_chase_chunk_scene_materials_01,
        final_chase_chunk_scene_07_opaque_mesh_sets_display_list)},
    {final_chase_chunk_scene_07_opaque_mesh_sets_fields_1(
        final_chase_chunk_scene_materials_02,
        final_chase_chunk_scene_07_opaque_mesh_sets_display_list_01)},
    {final_chase_chunk_scene_07_opaque_mesh_sets_fields_2(
        final_chase_chunk_scene_materials_03,
        final_chase_chunk_scene_07_opaque_mesh_sets_display_list_02)},
};

GJS_MODEL final_chase_chunk_scene_07_model = {
#include "assets/stg40D/final_chase_chunk_scene_07_model.inc"
    final_chase_chunk_scene_07_model_fields_0(final_chase_chunk_scene_07_vertex_arrays, NULL,
                                              final_chase_chunk_scene_07_opaque_mesh_sets, NULL)};

GJS_OBJECT final_chase_chunk_scene_object_07 = {
#include "assets/stg40D/final_chase_chunk_scene_object_07.inc"
    final_chase_chunk_scene_object_07_fields_0(&final_chase_chunk_scene_07_model, NULL, NULL)};

NJS_MATERIAL final_chase_chunk_scene_08_materials[1] = {ASSET_final_chase_chunk_scene_08_materials};

Sint16 finalchase_transformed_path_range_timer_halfwords[54] = {
    ASSET_lbl_40_data_51BE0};

NJS_MESHSET_GC24 final_chase_chunk_scene_08_model_mesh_sets[1] = {
#include "assets/stg40D/final_chase_chunk_scene_08_model_mesh_sets.inc"
    {final_chase_chunk_scene_08_model_mesh_sets_fields_0(
        finalchase_transformed_path_range_timer_halfwords, NULL, NULL, NULL, NULL)},
};

NJS_POINT3 final_chase_chunk_scene_08_model_positions[20] = {
    ASSET_final_chase_chunk_scene_08_model_positions};

NJS_VECTOR final_chase_chunk_scene_08_model_normals[20] = {
    ASSET_final_chase_chunk_scene_08_model_normals};

NJS_MODEL final_chase_chunk_scene_08_model = {
#include "assets/stg40D/final_chase_chunk_scene_08_model.inc"
    final_chase_chunk_scene_08_model_fields_0(
        final_chase_chunk_scene_08_model_positions, final_chase_chunk_scene_08_model_normals,
        (NJS_MESHSET *)&final_chase_chunk_scene_08_model_mesh_sets,
        final_chase_chunk_scene_08_materials)};

NJS_OBJECT final_chase_chunk_scene_object_08 = {
#include "assets/stg40D/final_chase_chunk_scene_object_08.inc"
    final_chase_chunk_scene_object_08_fields_0(&final_chase_chunk_scene_08_model, NULL, NULL)};

NJS_TEXNAME final_chase_chunk_scene_04_texture_names[2] = {
#include "assets/stg40D/final_chase_chunk_scene_04_texture_names.inc"
    {final_chase_chunk_scene_04_texture_names_fields_0(final_chase_chunk_miu128_fc003_name)},
    {final_chase_chunk_scene_04_texture_names_fields_1(final_chase_chunk_miu64_fc006_name)},
};

NJS_TEXLIST final_chase_chunk_scene_texture_list_04 = {
#include "assets/stg40D/final_chase_chunk_scene_texture_list_04.inc"
    final_chase_chunk_scene_texture_list_04_fields_0(final_chase_chunk_scene_04_texture_names)};

NJS_POINT3 final_chase_chunk_scene_09_vertex_arrays_positions[129] = {
    ASSET_final_chase_chunk_scene_09_vertex_arrays_positions};

Uint32 final_chase_chunk_scene_09_vertex_arrays_colors_01[129] = {
    ASSET_final_chase_chunk_scene_09_vertex_arrays_colors_01};

NJS_TEX final_chase_chunk_scene_uvs_02[224] = {ASSET_final_chase_chunk_scene_uvs_02};

GJS_ARRAY final_chase_chunk_scene_09_vertex_arrays[4] = {
#include "assets/stg40D/final_chase_chunk_scene_09_vertex_arrays.inc"
    {final_chase_chunk_scene_09_vertex_arrays_fields_0(
        final_chase_chunk_scene_09_vertex_arrays_positions)},
    {final_chase_chunk_scene_09_vertex_arrays_fields_1(
        final_chase_chunk_scene_09_vertex_arrays_colors_01)},
    {final_chase_chunk_scene_09_vertex_arrays_fields_2(final_chase_chunk_scene_uvs_02)},
    {final_chase_chunk_scene_09_vertex_arrays_fields_3(NULL)},
};

GJS_MATERIAL final_chase_chunk_scene_materials_04[10] = {
    ASSET_final_chase_chunk_scene_materials_04};

GJS_MATERIAL final_chase_chunk_scene_materials_05[1] = {ASSET_final_chase_chunk_scene_materials_05};

GJS_MATERIAL final_chase_chunk_scene_materials_06[1] = {ASSET_final_chase_chunk_scene_materials_06};

Uint8 final_chase_chunk_scene_09_opaque_mesh_sets_display_list[736]
    __attribute__((aligned(32))) = {ASSET_final_chase_chunk_scene_09_opaque_mesh_sets_display_list};

Uint8 final_chase_chunk_scene_09_opaque_mesh_sets_display_list_01[64] __attribute__((
    aligned(32))) = {ASSET_final_chase_chunk_scene_09_opaque_mesh_sets_display_list_01};

Uint8 final_chase_chunk_scene_09_opaque_mesh_sets_display_list_02[64] __attribute__((
    aligned(32))) = {ASSET_final_chase_chunk_scene_09_opaque_mesh_sets_display_list_02};

GJS_MESHSET final_chase_chunk_scene_09_opaque_mesh_sets[3] = {
#include "assets/stg40D/final_chase_chunk_scene_09_opaque_mesh_sets.inc"
    {final_chase_chunk_scene_09_opaque_mesh_sets_fields_0(
        final_chase_chunk_scene_materials_04,
        final_chase_chunk_scene_09_opaque_mesh_sets_display_list)},
    {final_chase_chunk_scene_09_opaque_mesh_sets_fields_1(
        final_chase_chunk_scene_materials_05,
        final_chase_chunk_scene_09_opaque_mesh_sets_display_list_01)},
    {final_chase_chunk_scene_09_opaque_mesh_sets_fields_2(
        final_chase_chunk_scene_materials_06,
        final_chase_chunk_scene_09_opaque_mesh_sets_display_list_02)},
};

GJS_MODEL final_chase_chunk_scene_09_model = {
#include "assets/stg40D/final_chase_chunk_scene_09_model.inc"
    final_chase_chunk_scene_09_model_fields_0(final_chase_chunk_scene_09_vertex_arrays, NULL,
                                              final_chase_chunk_scene_09_opaque_mesh_sets, NULL)};

GJS_OBJECT final_chase_chunk_scene_object_09 = {
#include "assets/stg40D/final_chase_chunk_scene_object_09.inc"
    final_chase_chunk_scene_object_09_fields_0(&final_chase_chunk_scene_09_model, NULL, NULL)};

typedef struct GravityVertexChunk {
    u32 command;
    u32 range;
    CnkDiffuseVertex vertices[10];
    u32 end;
} GravityVertexChunk;
size_assert(GravityVertexChunk, 172);
extern char final_chase_chunk_miu256_fc001_name[13];
extern NJS_TEXNAME final_chase_chunk_scene_05_texture_names[1];
extern NJS_TEXLIST final_chase_chunk_scene_texture_list_05;
extern NJS_POINT3 final_chase_chunk_scene_10_vertex_arrays_positions[32];
extern Uint32 final_chase_chunk_scene_10_vertex_arrays_colors_01[32];
extern NJS_TEX final_chase_chunk_scene_uvs_03[32];
extern GJS_ARRAY final_chase_chunk_scene_10_vertex_arrays[4];
extern GJS_MATERIAL final_chase_chunk_scene_materials_07[10];
extern Uint8 final_chase_chunk_scene_10_transparent_mesh_sets_display_list[160];
extern GJS_MESHSET final_chase_chunk_scene_10_transparent_mesh_sets[1];
extern GJS_MODEL final_chase_chunk_scene_10_model;
extern GJS_OBJECT final_chase_chunk_scene_object_10;
extern NJS_TEXNAME final_chase_chunk_scene_06_texture_names[1];
extern NJS_TEXLIST final_chase_chunk_scene_texture_list_06;
extern NJS_POINT3 final_chase_chunk_scene_11_vertex_arrays_positions[4];
extern Uint32 final_chase_chunk_scene_11_vertex_arrays_colors_01[4];
extern NJS_TEX final_chase_chunk_scene_uvs_04[4];
extern GJS_ARRAY final_chase_chunk_scene_11_vertex_arrays[4];
extern GJS_MATERIAL final_chase_chunk_scene_materials_08[10];
extern Uint8 final_chase_chunk_scene_11_transparent_mesh_sets_display_list[32];
extern GJS_MESHSET final_chase_chunk_scene_11_transparent_mesh_sets[1];
extern GJS_MODEL final_chase_chunk_scene_11_model;
extern GJS_OBJECT final_chase_chunk_scene_object_11;
extern NJS_TEXNAME final_chase_chunk_scene_07_texture_names[1];
extern NJS_TEXLIST final_chase_chunk_scene_texture_list_07;
extern NJS_POINT3 final_chase_chunk_scene_12_vertex_arrays_positions[4];
extern Uint32 final_chase_chunk_scene_12_vertex_arrays_colors_01[4];
extern NJS_TEX final_chase_chunk_scene_uvs_05[4];
extern GJS_ARRAY final_chase_chunk_scene_12_vertex_arrays[4];
extern GJS_MATERIAL final_chase_chunk_scene_materials_09[10];
extern Uint8 final_chase_chunk_scene_12_transparent_mesh_sets_display_list[32];
extern GJS_MESHSET final_chase_chunk_scene_12_transparent_mesh_sets[1];
extern GJS_MODEL final_chase_chunk_scene_12_model;
extern GJS_OBJECT final_chase_chunk_scene_object_12;
extern NJS_TEXNAME final_chase_chunk_scene_08_texture_names[1];
extern NJS_TEXLIST final_chase_chunk_scene_texture_list_08;
extern NJS_POINT3 final_chase_chunk_scene_13_vertex_arrays_positions[4];
extern Uint32 final_chase_chunk_scene_13_vertex_arrays_colors_01[4];
extern NJS_TEX final_chase_chunk_scene_uvs_06[4];
extern GJS_ARRAY final_chase_chunk_scene_13_vertex_arrays[4];
extern GJS_MATERIAL final_chase_chunk_scene_materials_10[10];
extern Uint8 final_chase_chunk_scene_13_transparent_mesh_sets_display_list[32];
extern GJS_MESHSET final_chase_chunk_scene_13_transparent_mesh_sets[1];
extern GJS_MODEL final_chase_chunk_scene_13_model;
extern GJS_OBJECT final_chase_chunk_scene_object_13;

GravityVertexChunk final_chase_chunk_scene_gravity_vertex_chunk = {
    ASSET_final_chase_chunk_scene_gravity_vertex_chunk};

char final_chase_chunk_miu256_fc001_name[13] __attribute__((aligned(4))) = "miu256_fc001";

NJS_TEXNAME final_chase_chunk_scene_05_texture_names[1] = {
#include "assets/stg40D/final_chase_chunk_scene_05_texture_names.inc"
    {final_chase_chunk_scene_05_texture_names_fields_0(final_chase_chunk_miu256_fc001_name)},
};

NJS_TEXLIST final_chase_chunk_scene_texture_list_05 = {
#include "assets/stg40D/final_chase_chunk_scene_texture_list_05.inc"
    final_chase_chunk_scene_texture_list_05_fields_0(final_chase_chunk_scene_05_texture_names)};

NJS_POINT3 final_chase_chunk_scene_10_vertex_arrays_positions[32] = {
    ASSET_final_chase_chunk_scene_10_vertex_arrays_positions};

Uint32 final_chase_chunk_scene_10_vertex_arrays_colors_01[32] = {
    ASSET_final_chase_chunk_scene_10_vertex_arrays_colors_01};

NJS_TEX final_chase_chunk_scene_uvs_03[32] = {ASSET_final_chase_chunk_scene_uvs_03};

GJS_ARRAY final_chase_chunk_scene_10_vertex_arrays[4] = {
#include "assets/stg40D/final_chase_chunk_scene_10_vertex_arrays.inc"
    {final_chase_chunk_scene_10_vertex_arrays_fields_0(
        final_chase_chunk_scene_10_vertex_arrays_positions)},
    {final_chase_chunk_scene_10_vertex_arrays_fields_1(
        final_chase_chunk_scene_10_vertex_arrays_colors_01)},
    {final_chase_chunk_scene_10_vertex_arrays_fields_2(final_chase_chunk_scene_uvs_03)},
    {final_chase_chunk_scene_10_vertex_arrays_fields_3(NULL)},
};

GJS_MATERIAL final_chase_chunk_scene_materials_07[10] = {
    ASSET_final_chase_chunk_scene_materials_07};

Uint8 final_chase_chunk_scene_10_transparent_mesh_sets_display_list[160] __attribute__((
    aligned(32))) = {ASSET_final_chase_chunk_scene_10_transparent_mesh_sets_display_list};

GJS_MESHSET final_chase_chunk_scene_10_transparent_mesh_sets[1] = {
#include "assets/stg40D/final_chase_chunk_scene_10_transparent_mesh_sets.inc"
    {final_chase_chunk_scene_10_transparent_mesh_sets_fields_0(
        final_chase_chunk_scene_materials_07,
        final_chase_chunk_scene_10_transparent_mesh_sets_display_list)},
};

GJS_MODEL final_chase_chunk_scene_10_model = {
#include "assets/stg40D/final_chase_chunk_scene_10_model.inc"
    final_chase_chunk_scene_10_model_fields_0(final_chase_chunk_scene_10_vertex_arrays, NULL, NULL,
                                              final_chase_chunk_scene_10_transparent_mesh_sets)};

GJS_OBJECT final_chase_chunk_scene_object_10 = {
#include "assets/stg40D/final_chase_chunk_scene_object_10.inc"
    final_chase_chunk_scene_object_10_fields_0(&final_chase_chunk_scene_10_model, NULL, NULL)};

NJS_TEXNAME final_chase_chunk_scene_06_texture_names[1] = {
#include "assets/stg40D/final_chase_chunk_scene_06_texture_names.inc"
    {final_chase_chunk_scene_06_texture_names_fields_0(final_chase_chunk_miu256_fc001_name)},
};

NJS_TEXLIST final_chase_chunk_scene_texture_list_06 = {
#include "assets/stg40D/final_chase_chunk_scene_texture_list_06.inc"
    final_chase_chunk_scene_texture_list_06_fields_0(final_chase_chunk_scene_06_texture_names)};

NJS_POINT3 final_chase_chunk_scene_11_vertex_arrays_positions[4] = {
    ASSET_final_chase_chunk_scene_11_vertex_arrays_positions};

Uint32 final_chase_chunk_scene_11_vertex_arrays_colors_01[4] = {
    ASSET_final_chase_chunk_scene_11_vertex_arrays_colors_01};

NJS_TEX final_chase_chunk_scene_uvs_04[4] = {ASSET_final_chase_chunk_scene_uvs_04};

GJS_ARRAY final_chase_chunk_scene_11_vertex_arrays[4] = {
#include "assets/stg40D/final_chase_chunk_scene_11_vertex_arrays.inc"
    {final_chase_chunk_scene_11_vertex_arrays_fields_0(
        final_chase_chunk_scene_11_vertex_arrays_positions)},
    {final_chase_chunk_scene_11_vertex_arrays_fields_1(
        final_chase_chunk_scene_11_vertex_arrays_colors_01)},
    {final_chase_chunk_scene_11_vertex_arrays_fields_2(final_chase_chunk_scene_uvs_04)},
    {final_chase_chunk_scene_11_vertex_arrays_fields_3(NULL)},
};

GJS_MATERIAL final_chase_chunk_scene_materials_08[10] = {
    ASSET_final_chase_chunk_scene_materials_08};

Uint8 final_chase_chunk_scene_11_transparent_mesh_sets_display_list[32] __attribute__((
    aligned(32))) = {ASSET_final_chase_chunk_scene_11_transparent_mesh_sets_display_list};

GJS_MESHSET final_chase_chunk_scene_11_transparent_mesh_sets[1] = {
#include "assets/stg40D/final_chase_chunk_scene_11_transparent_mesh_sets.inc"
    {final_chase_chunk_scene_11_transparent_mesh_sets_fields_0(
        final_chase_chunk_scene_materials_08,
        final_chase_chunk_scene_11_transparent_mesh_sets_display_list)},
};

GJS_MODEL final_chase_chunk_scene_11_model = {
#include "assets/stg40D/final_chase_chunk_scene_11_model.inc"
    final_chase_chunk_scene_11_model_fields_0(final_chase_chunk_scene_11_vertex_arrays, NULL, NULL,
                                              final_chase_chunk_scene_11_transparent_mesh_sets)};

GJS_OBJECT final_chase_chunk_scene_object_11 = {
#include "assets/stg40D/final_chase_chunk_scene_object_11.inc"
    final_chase_chunk_scene_object_11_fields_0(&final_chase_chunk_scene_11_model, NULL, NULL)};

NJS_TEXNAME final_chase_chunk_scene_07_texture_names[1] = {
#include "assets/stg40D/final_chase_chunk_scene_07_texture_names.inc"
    {final_chase_chunk_scene_07_texture_names_fields_0(final_chase_chunk_miu256_fc001_name)},
};

NJS_TEXLIST final_chase_chunk_scene_texture_list_07 = {
#include "assets/stg40D/final_chase_chunk_scene_texture_list_07.inc"
    final_chase_chunk_scene_texture_list_07_fields_0(final_chase_chunk_scene_07_texture_names)};

NJS_POINT3 final_chase_chunk_scene_12_vertex_arrays_positions[4] = {
    ASSET_final_chase_chunk_scene_12_vertex_arrays_positions};

Uint32 final_chase_chunk_scene_12_vertex_arrays_colors_01[4] = {
    ASSET_final_chase_chunk_scene_12_vertex_arrays_colors_01};

NJS_TEX final_chase_chunk_scene_uvs_05[4] = {ASSET_final_chase_chunk_scene_uvs_05};

GJS_ARRAY final_chase_chunk_scene_12_vertex_arrays[4] = {
#include "assets/stg40D/final_chase_chunk_scene_12_vertex_arrays.inc"
    {final_chase_chunk_scene_12_vertex_arrays_fields_0(
        final_chase_chunk_scene_12_vertex_arrays_positions)},
    {final_chase_chunk_scene_12_vertex_arrays_fields_1(
        final_chase_chunk_scene_12_vertex_arrays_colors_01)},
    {final_chase_chunk_scene_12_vertex_arrays_fields_2(final_chase_chunk_scene_uvs_05)},
    {final_chase_chunk_scene_12_vertex_arrays_fields_3(NULL)},
};

GJS_MATERIAL final_chase_chunk_scene_materials_09[10] = {
    ASSET_final_chase_chunk_scene_materials_09};

Uint8 final_chase_chunk_scene_12_transparent_mesh_sets_display_list[32] __attribute__((
    aligned(32))) = {ASSET_final_chase_chunk_scene_12_transparent_mesh_sets_display_list};

GJS_MESHSET final_chase_chunk_scene_12_transparent_mesh_sets[1] = {
#include "assets/stg40D/final_chase_chunk_scene_12_transparent_mesh_sets.inc"
    {final_chase_chunk_scene_12_transparent_mesh_sets_fields_0(
        final_chase_chunk_scene_materials_09,
        final_chase_chunk_scene_12_transparent_mesh_sets_display_list)},
};

GJS_MODEL final_chase_chunk_scene_12_model = {
#include "assets/stg40D/final_chase_chunk_scene_12_model.inc"
    final_chase_chunk_scene_12_model_fields_0(final_chase_chunk_scene_12_vertex_arrays, NULL, NULL,
                                              final_chase_chunk_scene_12_transparent_mesh_sets)};

GJS_OBJECT final_chase_chunk_scene_object_12 = {
#include "assets/stg40D/final_chase_chunk_scene_object_12.inc"
    final_chase_chunk_scene_object_12_fields_0(&final_chase_chunk_scene_12_model, NULL, NULL)};

NJS_TEXNAME final_chase_chunk_scene_08_texture_names[1] = {
#include "assets/stg40D/final_chase_chunk_scene_08_texture_names.inc"
    {final_chase_chunk_scene_08_texture_names_fields_0(final_chase_chunk_miu256_fc001_name)},
};

NJS_TEXLIST final_chase_chunk_scene_texture_list_08 = {
#include "assets/stg40D/final_chase_chunk_scene_texture_list_08.inc"
    final_chase_chunk_scene_texture_list_08_fields_0(final_chase_chunk_scene_08_texture_names)};

NJS_POINT3 final_chase_chunk_scene_13_vertex_arrays_positions[4] = {
    ASSET_final_chase_chunk_scene_13_vertex_arrays_positions};

Uint32 final_chase_chunk_scene_13_vertex_arrays_colors_01[4] = {
    ASSET_final_chase_chunk_scene_13_vertex_arrays_colors_01};

NJS_TEX final_chase_chunk_scene_uvs_06[4] = {ASSET_final_chase_chunk_scene_uvs_06};

GJS_ARRAY final_chase_chunk_scene_13_vertex_arrays[4] = {
#include "assets/stg40D/final_chase_chunk_scene_13_vertex_arrays.inc"
    {final_chase_chunk_scene_13_vertex_arrays_fields_0(
        final_chase_chunk_scene_13_vertex_arrays_positions)},
    {final_chase_chunk_scene_13_vertex_arrays_fields_1(
        final_chase_chunk_scene_13_vertex_arrays_colors_01)},
    {final_chase_chunk_scene_13_vertex_arrays_fields_2(final_chase_chunk_scene_uvs_06)},
    {final_chase_chunk_scene_13_vertex_arrays_fields_3(NULL)},
};

GJS_MATERIAL final_chase_chunk_scene_materials_10[10] = {
    ASSET_final_chase_chunk_scene_materials_10};

Uint8 final_chase_chunk_scene_13_transparent_mesh_sets_display_list[32] __attribute__((
    aligned(32))) = {ASSET_final_chase_chunk_scene_13_transparent_mesh_sets_display_list};

GJS_MESHSET final_chase_chunk_scene_13_transparent_mesh_sets[1] = {
#include "assets/stg40D/final_chase_chunk_scene_13_transparent_mesh_sets.inc"
    {final_chase_chunk_scene_13_transparent_mesh_sets_fields_0(
        final_chase_chunk_scene_materials_10,
        final_chase_chunk_scene_13_transparent_mesh_sets_display_list)},
};

GJS_MODEL final_chase_chunk_scene_13_model = {
#include "assets/stg40D/final_chase_chunk_scene_13_model.inc"
    final_chase_chunk_scene_13_model_fields_0(final_chase_chunk_scene_13_vertex_arrays, NULL, NULL,
                                              final_chase_chunk_scene_13_transparent_mesh_sets)};

GJS_OBJECT final_chase_chunk_scene_object_13 = {
#include "assets/stg40D/final_chase_chunk_scene_object_13.inc"
    final_chase_chunk_scene_object_13_fields_0(&final_chase_chunk_scene_13_model, NULL, NULL)};

NJS_TEXLIST *final_chase_chunk_scene_texture_list_table[9] = {
#include "assets/stg40D/final_chase_chunk_scene_texture_list_table.inc"
    final_chase_chunk_scene_texture_list_table_fields_0(
        &final_chase_chunk_scene_texture_list_05, &final_chase_chunk_scene_texture_list_06,
        &final_chase_chunk_scene_texture_list_07, &final_chase_chunk_scene_texture_list_08,
        &final_chase_chunk_scene_texture_list_01, &final_chase_chunk_scene_texture_list_02,
        &final_chase_chunk_scene_texture_list_03, &final_chase_chunk_scene_texture_list_04),
};

#include <samt/core.h>
#include <samt/sonic/task.h>
extern int32_t CheckRangeOut(task *tp);
void ObjectGlindrbExec(task *tp)
{
    taskwk *twp = tp->twp;
    if (CheckRangeOut(tp))
        return;
    twp->wtimer += 640;
}

#include <MAIN/game_state.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/njctrl.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njtexture.h>
#include <samt/ninja/gjmodel.h>
#include <CCL.h>
#include <samt/ninja/njbasic.h>
#include <samt/sonic/sound.h>
#include <set.h>
#include <stddef.h>

extern task *final_chase_gravity_controller_state_task_pointers[2];
extern s32 finalchase_transformed_path_range_timer_word_values[2];
extern NJS_VECTOR activeLandGravityVector;
extern NJS_VECTOR playerOneGravityVector;
extern Angle activeGravityPitch;
extern Angle activeGravityYaw;
extern Angle gravityPitchAngleZ;
extern Angle gravityRollAngleXY;
extern char stg40_man_gcyl_executor_name[];
extern NJS_TEXLIST final_chase_chunk_scene_texture_list_01;
extern NJS_TEXLIST final_chase_chunk_scene_texture_list_02;
extern NJS_TEXLIST final_chase_chunk_scene_texture_list_03;
extern NJS_TEXLIST final_chase_chunk_scene_texture_list_04;
extern NJS_TEXLIST final_chase_chunk_scene_texture_list_05;
extern NJS_TEXLIST final_chase_chunk_scene_texture_list_06;
extern NJS_TEXLIST final_chase_chunk_scene_texture_list_07;
extern NJS_TEXLIST final_chase_chunk_scene_texture_list_08;
extern NJS_CNK_OBJECT final_chase_chunk_scene_object_03;
extern NJS_CNK_OBJECT final_chase_chunk_scene_object_01;
extern NJS_CNK_OBJECT final_chase_chunk_scene_object_02;
extern NJS_CNK_OBJECT final_chase_chunk_scene_object_06;
extern NJS_CNK_OBJECT final_chase_chunk_scene_object_05;
extern NJS_CNK_OBJECT final_chase_chunk_scene_object_04;
extern GJS_OBJECT final_chase_chunk_scene_object_07;
extern GJS_OBJECT final_chase_chunk_scene_object_09;
extern GJS_OBJECT final_chase_chunk_scene_object_10;
extern GJS_OBJECT final_chase_chunk_scene_object_11;
extern GJS_OBJECT final_chase_chunk_scene_object_12;
extern GJS_OBJECT final_chase_chunk_scene_object_13;
extern s32 final_chase_object_fcg_cyl0_disp_rotation_y_per_frame;
extern s32 final_chase_object_fcg_cyl1_disp_rotation_y_per_frame;
extern CCL_INFO FinalChaseSceneCollisionShapes_01[1];
extern CCL_INFO final_chase_stage_fixture_collision_and_offsets_collision_shapes_01;
extern NJS_VECTOR final_chase_stage_fixture_collision_and_offsets_vectors_01;
extern NJS_VECTOR final_chase_stage_fixture_collision_and_offsets_vectors_02;
f32 asinf(f32);
f32 atan2f(f32, f32);
float fabsf(float);
void ManGCylExecutorDest(task *);
void GravityCylinderFieldDisp(task *);
void GravityCylinderFieldDest(task *);
void GravityCylinderFieldExec(task *);
void gjSetModelDrawPass(s32);
s32 njCnkDrawDirectModel(NJS_CNK_MODEL *);
void CCL_CalcRangeFromWork(colliwk *);
s32 CheckRangeOut(task *);
void late_DrawModel(GJS_MODEL *);
void late_DrawModelUV(GJS_MODEL *, s16, s16);

extern NJS_OBJECT final_chase_chunk_scene_object_08;
void GetMatrixAnglesZYX(Angle *, Angle *, Angle *);
task *CreateMobileLandChildAt(task *, const NJS_POINT3 *, const Angle3 *, NJS_TEXLIST *,
                              NJS_CNK_MODEL *, CCL_INFO *, s32, NJS_OBJECT *, s16, u32);
task *CreateObjectCollisionChildTask(task *, NJS_TEXLIST *, void *, CCL_INFO *, s32, s32);
s32 EitherPlayerWithinSphere(const NJS_POINT3 *, f32);

static_assert(offsetof(GravityVertexChunk, vertices) == 8);
extern GravityVertexChunk final_chase_chunk_scene_gravity_vertex_chunk;
extern CCL_INFO final_chase_stage_fixture_collision_and_offsets_collision_shapes_02;
void ObjectFcgCyl0Disp(task *);
void ObjectFcgCyl0DispSort(task *);
void ObjectFcgCyl1Disp(task *);
void ObjectFcgCyl1DispSort(task *);
void ObjectFcgCyl1Exec(task *);

void ManGCylExecutorDest(task *tp)
{
    final_chase_gravity_controller_state_task_pointers[tp->twp->smode] = NULL;
}

/* TODO:The gravity update and two callbacks still differ in frame layout. */
void ResetPlayerGravityDirection(s32 player)
{
    if (player) {
        playerOneGravityVector.x = 0.0f;
        playerOneGravityVector.y = -1.0f;
        playerOneGravityVector.z = 0.0f;
        gravityPitchAngleZ = 0;
        gravityRollAngleXY = 0;
    } else {
        activeLandGravityVector.x = 0.0f;
        activeLandGravityVector.y = -1.0f;
        activeLandGravityVector.z = 0.0f;
        activeGravityPitch = 0;
        activeGravityYaw = 0;
    }
}

/** Remembers the chosen cylinder for the next update and returns the player to normal gravity when none is in range. */
void ManGCylExecutor(task *self)
{
    taskwk *work = self->twp;
    if ((final_chase_gravity_controller_state_task_pointers[work->smode]->work.l & 0xFFFF) >= 0x100)
        ResetPlayerGravityDirection(work->smode);
    final_chase_gravity_controller_state_task_pointers[work->smode]->work.l =
        ((u32)final_chase_gravity_controller_state_task_pointers[work->smode]->work.l << 16) |
        0x100;
    finalchase_transformed_path_range_timer_word_values[work->smode] = 0;
}

u8 GetGravityCylinderSelection(s32 player)
{
    if (final_chase_gravity_controller_state_task_pointers[player])
        return (
            u8)((final_chase_gravity_controller_state_task_pointers[player]->work.l & 0xFFFF0000) >>
                16);
    return 0xFF;
}

void SubmitGravityCylinderPriority(u8 priority, s32 player)
{
    if (final_chase_gravity_controller_state_task_pointers[player] &&
        (final_chase_gravity_controller_state_task_pointers[player]->work.l & 0xFFFF) > priority)
        final_chase_gravity_controller_state_task_pointers[player]->work.l =
            priority |
            (final_chase_gravity_controller_state_task_pointers[player]->work.l & 0xFFFF0000);
}

void CreateGravityCylinderManager(s32 player)
{
    task *controller;
    if (final_chase_gravity_controller_state_task_pointers[player] == NULL) {
        controller =
            CreateElementalTask(IM_TWK, LEV_0, ManGCylExecutor, stg40_man_gcyl_executor_name);
        if (controller != NULL) {
            controller->dest = ManGCylExecutorDest;
            final_chase_gravity_controller_state_task_pointers[player] = controller;
            final_chase_gravity_controller_state_task_pointers[player]->work.l = 0x1000100;
            controller->twp->smode = (s8)player;
        }
    }
}

void InitGravityCylinderField(task *t)
{
    taskwk *work = t->twp;
    CreateGravityCylinderManager(work->mode);
    work->smode = (u8)work->ang.y;
    work->wtimer = (u16)work->ang.x;
    work->ang.x = 0;
    work->ang.y &= ~0xff;
    work->ang.z &= ~0xff;
    if (!t->ctp) {
        CCL_Init(t, FinalChaseSceneCollisionShapes_01, 1, 4);
        work->cwp->info->a = work->scl.x;
        work->cwp->info->b = work->scl.y;
        CCL_CalcRangeFromWork(work->cwp);
    }
    t->exec = GravityCylinderFieldExec;
    t->disp = GravityCylinderFieldDisp;
    t->dest = GravityCylinderFieldDest;
}

void GravityCylinderFieldDisp(task *tp)
{
    taskwk *work = tp->twp;
    u8 framePad[12]; // stack padding
}



void GravityCylinderFieldDest(task *tp)
{
}


/** Tests a player's position against the cylinder and redirects gravity for the winning field. */
void GravityCylinderFieldExec(task *tp)
{
    NJS_VECTOR playerLocal;
    NJS_VECTOR clampedPoint;
    NJS_VECTOR axis;
    NJS_VECTOR radial;
    u8 frameReserve[12]; // stack padding
    NJS_VECTOR gravity;
    NJS_VECTOR motion;
    f32 radius;
    s32 appliedGravity;
    s32 inRing;
    s32 cylinderContact; // DEV: The original writes a redundant cylinder contact flag after selection.
    task *contact;
    taskwk *work;
    s32 rotation;
    s32 selected;

    work = tp->twp;
    inRing = 0;
    cylinderContact = 0;
    selected = 0;
    appliedGravity = 0;
    njPushMatrixEx();
    njUnitMatrix(NULL);
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    njRotateZ(NULL, work->ang.z);
    njCalcVector(NULL, &final_chase_stage_fixture_collision_and_offsets_vectors_01, &axis);
    njPushMatrixEx();
    njInvertMatrix(NULL);
    njCalcPoint(NULL, &playertwp[work->mode]->cwp->info->center, &playerLocal);
    clampedPoint.y = playerLocal.y;
    clampedPoint.z = 0.0f;
    clampedPoint.x = 0.0f;
    if (clampedPoint.y > work->scl.y) {
        clampedPoint.y = work->scl.y;
    }
    if (clampedPoint.y < -work->scl.y) {
        clampedPoint.y = -work->scl.y;
    }
    radial.x = -playerLocal.x;
    radial.y = 0.0f;
    radial.z = -playerLocal.z;
    radius = njScalor(&radial);
    if ((radius < fabsf(work->scl.z)) && (radius > (fabsf(work->scl.x) - 5.0f))) {
        inRing = 1;
    }
    if ((u8)work->smode == GetGravityCylinderSelection(work->mode)) {
        selected = 1;
    } else {
        selected = 0;
    }

    if (((fabsf(playerLocal.y) <= fabsf(work->scl.y)) ||
         ((work->btimer != 0) && (playerLocal.y > 0.0f) &&
          (playerLocal.y <= (13.5f + fabsf(work->scl.y))))) &&
        (inRing != 0)) {
        SubmitGravityCylinderPriority(work->smode, work->mode);
        if (selected != 0) {
            if (finalchase_transformed_path_range_timer_word_values[work->mode] == 0) {
                njPushMatrixEx();
                njInvertMatrix(NULL);
                njCalcVector(NULL, &radial, &gravity);
                njUnitVector(&gravity);
                if (work->mode == 0) {
                    activeLandGravityVector = gravity;
                    activeGravityPitch = (s32)((32768.0 / NJD_PI) * asinf(-gravity.z));
                    activeGravityYaw = -(s32)((32768.0 / NJD_PI) * atan2f(-gravity.x, -gravity.y));
                } else {
                    playerOneGravityVector = gravity;
                    gravityPitchAngleZ = (s32)((32768.0 / NJD_PI) * asinf(-gravity.z));
                    gravityRollAngleXY =
                        -(s32)((32768.0 / NJD_PI) * atan2f(-gravity.x, -gravity.y));
                }
                if (tp->ctp) {
                    contact = tp->ctp;
                } else {
                    contact = tp;
                }
                if ((playertp[work->mode] != NULL) && (playerpwp[work->mode] != NULL) &&
                    (CCL_IsHitPlayer(contact) == playertp[work->mode])) {
                    rotation = work->wtimer;

                    motion.x = (playerLocal.x * (njCos((s32)rotation) - 1.0f)) -
                               playerLocal.z * njSin(rotation);
                    motion.y = 0.0f;

                    motion.z = (playerLocal.x * njSin((s32)rotation)) +
                               playerLocal.z * (njCos(rotation) - 1.0f);
                    njCalcVector(NULL, &motion, &motion);
                    if (work->mode == 0) {
                        motion.x += 0.1f * activeLandGravityVector.x;
                        motion.y += 0.1f * activeLandGravityVector.y;
                        motion.z += 0.1f * activeLandGravityVector.z;
                    } else {
                        motion.x += 0.1f * playerOneGravityVector.x;
                        motion.y += 0.1f * playerOneGravityVector.y;
                        motion.z += 0.1f * playerOneGravityVector.z;
                    }
                    njAddVector(&playerpwp[work->mode]->eff, &motion);
                    finalchase_transformed_path_range_timer_word_values[work->mode] = 1;
                }
                appliedGravity = 1;
                njPopMatrixEx();
            }
            cylinderContact = 1;
        }
    }
    njPopMatrixEx();
    njCalcPoint(NULL, &clampedPoint, &clampedPoint);
    if ((work->mode == 0) && (EitherPlayerWithinSphere(&work->pos, 300.0f) != 0)) {
        SE_CallV2_Timer(0, (const void *)GravityCylinderFieldExec, 1, 0, 0x50, &clampedPoint);
    }
    njPopMatrixEx();
    if (((selected != 0) ||
         (finalchase_transformed_path_range_timer_word_values[work->mode] != 0)) &&
        (inRing != 0) && (!playertwp[1])) {
        if (work->btimer < 0x64U) {
            work->btimer += 1;
        }
    } else {
        work->btimer = 0;
    }
    if (!tp->ctp) {
        if (work->cwp) {
            if (work->btimer > 1U) {
                work->cwp->info->kind = 0x11;
                if (appliedGravity != 0) {
                    work->cwp->info->attr &= ~0x10;
                } else {
                    work->cwp->info->attr |= 0x10;
                }
            } else {
                work->cwp->info->kind = 0;
                work->cwp->info->attr &= ~0x10;
            }
            if (playertwp[1]) {
                work->cwp->info->kind = 0x11;
            }
        }
        CCL_Entry(tp);
    }
}

__declspec(weak) float fabsf(float value)
{
    return  __fabsf ( value );
}


void ObjectFcgCyl0Disp(task *self)
{
    taskwk *work = self->twp;
    s32 rotation;
    u16 rate;
    float speed;
    s16 texture;
    gjSetModelDrawPass(1);
    rotation = work->ang.x;
    rate = (u16)rotation;
    speed = (s16)rate;
    speed *= 0.1f;
    rate = speed;
    rotation = (s16)rate;
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(0, work->ang.y & 0xFF00);
    njRotateZ(0, work->ang.z);
    njRotateY(0, -rotation * sa2GameState.stageFrameCount);
    njSetTexture(&final_chase_chunk_scene_texture_list_01);
    OnControl3D(0x2400);
    njCnkDrawDirectModel(final_chase_chunk_scene_object_03.model);
    OffControl3D(0x2400);
    texture = final_chase_chunk_scene_object_01.model->plist[7];
    texture = (texture & 0xC000) | ((sa2GameState.stageFrameCount >> 1) % 8);
    final_chase_chunk_scene_object_01.model->plist[7] = texture + 7;
    njCnkDrawDirectModel(final_chase_chunk_scene_object_01.model);
    njRotateY(0, sa2GameState.stageFrameCount *
                     final_chase_object_fcg_cyl0_disp_rotation_y_per_frame);
    njCnkDrawDirectModel(final_chase_chunk_scene_object_02.model);
    njPopMatrixEx();
    gjSetModelDrawPass(3);
}

void ObjectFcgCyl0DispSort(task *self)
{
    taskwk *work = self->twp;
    s32 rotation;
    u16 rate;
    float speed;
    rotation = work->ang.x;
    rate = (u16)rotation;
    speed = (s16)rate;
    speed *= 0.1f;
    rate = speed;
    rotation = (s16)rate;
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(0, work->ang.y & 0xFF00);
    njRotateZ(0, work->ang.z);
    njRotateY(0, -rotation * sa2GameState.stageFrameCount);
    njSetTexture(&final_chase_chunk_scene_texture_list_01);
    OnControl3D(0x2400);
    njCnkDrawDirectModel(final_chase_chunk_scene_object_03.model);
    OffControl3D(0x2400);
    njPopMatrixEx();
}

void ObjectFcgCyl0(task *tp)
{
    taskwk *work = tp->twp;
    taskwk *childWork;
    task *child;
    task *other;
    if (!CheckRangeOut(tp)) {
        if (!tp->ctp) {
            child = CreateChildTask(IM_TWK, InitGravityCylinderField, tp);
            if (child) {
                childWork = tp->ctp->twp;
                childWork->pos = work->pos;
                childWork->scl = work->scl;
                childWork->ang = work->ang;
                childWork->scl.x = 30.0f;
                childWork->scl.y = 78.0f;
                childWork->mode = 0;
                if (playertwp[1]) {
                    other = CreateChildTask(IM_TWK, InitGravityCylinderField, child);
                    if (other) {
                        childWork = other->twp;
                        childWork->pos = work->pos;
                        childWork->scl = work->scl;
                        childWork->ang = work->ang;
                        childWork->scl.x = 30.0f;
                        childWork->scl.y = 78.0f;
                        childWork->mode = 1;
                    }
                }
            }
            tp->disp = ObjectFcgCyl0Disp;
            tp->disp_sort = ObjectFcgCyl0DispSort;
        }
        if (tp->ctp) {
            taskwk *currentChildWork = tp->ctp->twp;
        }
    }
}

void ObjectFcgCyl1Disp(task *self)
{
    taskwk *work = self->twp;
    s32 rotation;
    u16 rate;
    float speed;
    s16 texture;
    gjSetModelDrawPass(1);
    rotation = work->ang.x;
    rate = (u16)rotation;
    speed = (s16)rate;
    speed *= 0.1f;
    rate = speed;
    rotation = (s16)rate;
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(0, work->ang.y & 0xFF00);
    njRotateZ(0, work->ang.z);
    njRotateY(0, -rotation * sa2GameState.stageFrameCount);
    njSetTexture(&final_chase_chunk_scene_texture_list_02);
    OnControl3D(0x2400);
    njCnkDrawDirectModel(final_chase_chunk_scene_object_06.model);
    OffControl3D(0x2400);
    texture = final_chase_chunk_scene_object_05.model->plist[7];
    texture = (texture & 0xC000) | ((sa2GameState.stageFrameCount >> 1) % 8);
    final_chase_chunk_scene_object_05.model->plist[7] = texture + 8;
    njCnkDrawDirectModel(final_chase_chunk_scene_object_05.model);
    njRotateY(0, sa2GameState.stageFrameCount *
                     final_chase_object_fcg_cyl1_disp_rotation_y_per_frame);
    njCnkDrawDirectModel(final_chase_chunk_scene_object_04.model);
    njPopMatrixEx();
    gjSetModelDrawPass(3);
}

void ObjectFcgCyl1DispSort(task *self)
{
    taskwk *work = self->twp;
    s32 rotation;
    u16 rate;
    float speed;
    rotation = work->ang.x;
    rate = (u16)rotation;
    speed = (s16)rate;
    speed *= 0.1f;
    rate = speed;
    rotation = (s16)rate;
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(0, work->ang.y & 0xFF00);
    njRotateZ(0, work->ang.z);
    njRotateY(0, -rotation * sa2GameState.stageFrameCount);
    njSetTexture(&final_chase_chunk_scene_texture_list_02);
    OnControl3D(0x2400);
    njCnkDrawDirectModel(final_chase_chunk_scene_object_06.model);
    OffControl3D(0x2400);
    njPopMatrixEx();
}

void ObjectFcgCyl1Exec(task *tp)
{
    taskwk *work =
        tp->twp;
    u8 frameReserve[4]; // stack padding
    if (CheckRangeOut(tp) == 0)
        CCL_Entry(tp);
}

void ObjectFcgCyl1(task *tp)
{
    NJS_POINT3 position;
    Angle3 angle;
    task *grandchild;
    task *child;
    taskwk *work = tp->twp;
    taskwk *childWork;
    taskwk *grandchildWork;
    if (CheckRangeOut(tp) == 0) {
        child = CreateChildTask(IM_TWK, InitGravityCylinderField, tp);
        if (child != 0) {
            childWork = tp->ctp->twp;
            childWork->pos = work->pos;
            childWork->scl = work->scl;
            childWork->ang = work->ang;
            childWork->scl.x = 30.0f;
            childWork->scl.y = 78.0f;
            childWork->mode = 0;
            if (playertwp[1] != 0) {
                grandchild = CreateChildTask(IM_TWK, InitGravityCylinderField, child);
                if (grandchild != 0) {
                    grandchildWork = grandchild->twp;
                    *grandchildWork = *childWork;
                    grandchildWork->mode = 1;
                }
            }
            position.x = 0.0f;
            position.y = 73.0f;
            position.z = 0.0f;
            njPushMatrixEx();
            njUnitMatrix(NULL);
            njTranslateEx(&work->pos);
            njRotateY(NULL, work->ang.y & 0xFF00);
            njRotateZ(NULL, work->ang.z);
            GetMatrixAnglesZYX(&angle.x, &angle.y, &angle.z);
            njCalcPoint(NULL, &position, &position);
            njPopMatrixEx();
            grandchild = CreateMobileLandChildAt(tp, &position, &angle, NULL, NULL, NULL, 0,
                                                 &final_chase_chunk_scene_object_08, 1, 0);
        }
        tp->disp = ObjectFcgCyl1Disp;
        tp->disp_sort = ObjectFcgCyl1DispSort;
        tp->exec = ObjectFcgCyl1Exec;
    }
}

void ObjectFcgCylPartsDisp(task *t)
{

    taskwk *work = t->twp;

    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateZ(0, work->ang.z);
    njRotateX(0, work->ang.x);
    njRotateY(0, work->ang.y);
    njSetTexture(&final_chase_chunk_scene_texture_list_03);
    late_DrawModel(final_chase_chunk_scene_object_07.model);
    njPopMatrixEx();
}

void ObjectFcgCylPartsDest(task *tp)
{
    taskwk * work = tp->twp;
}


void ObjectFcgCylPartsExec(task *tp)
{
    taskwk *work = tp->twp;
    CCL_Entry(tp);
}

void ObjectFcgCylParts(task *tp)
{
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp)) {
        tp->exec = ObjectFcgCylPartsExec;
        tp->disp = ObjectFcgCylPartsDisp;
        tp->dest = ObjectFcgCylPartsDest;
        CCL_Init(tp, &final_chase_stage_fixture_collision_and_offsets_collision_shapes_01, 1, 4);
    }
}

void ObjectFcgCylSparkDisp(task *self)
{
    taskwk *work = self->twp;
    NJS_VECTOR direction;
    Angle angle;
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateZ(0, work->ang.z);
    njRotateX(0, work->ang.x);
    njRotateY(0, work->ang.y);
    njPushMatrixEx();
    njSetTexture(&final_chase_chunk_scene_texture_list_04);
    late_DrawModel(final_chase_chunk_scene_object_09.model);
    njSetTexture(&final_chase_chunk_scene_texture_list_05);
    njTranslateEx(&final_chase_chunk_scene_object_10.pos);
    njRotateEx((Angle3 *)final_chase_chunk_scene_object_10.ang, 0);
    late_DrawModelUV(final_chase_chunk_scene_object_10.model,
                     (sa2GameState.stageFrameCount << 5) & 511, 0);
    njPopMatrixEx();
    njPushMatrixEx();
    njSetTexture(&final_chase_chunk_scene_texture_list_06);
    njTranslateEx(&final_chase_chunk_scene_object_11.pos);
    njRotateEx((Angle3 *)final_chase_chunk_scene_object_11.ang, 0);
    njCalcVector(0, &final_chase_stage_fixture_collision_and_offsets_vectors_02, &direction);
    angle = 10430.38043493439 * atan2f(direction.z, direction.y);
    njRotateX(0, angle + 0x4000);
    late_DrawModelUV(final_chase_chunk_scene_object_11.model,
                     (sa2GameState.stageFrameCount << 5) & 511, 0);
    njPopMatrixEx();
    njPushMatrixEx();
    njSetTexture(&final_chase_chunk_scene_texture_list_07);
    njTranslateEx(&final_chase_chunk_scene_object_12.pos);
    njRotateEx((Angle3 *)final_chase_chunk_scene_object_12.ang, 0);
    njCalcVector(0, &final_chase_stage_fixture_collision_and_offsets_vectors_02, &direction);
    angle = 10430.38043493439 * atan2f(direction.z, direction.y);
    njRotateX(0, angle + 0x4000);
    late_DrawModelUV(final_chase_chunk_scene_object_12.model,
                     (sa2GameState.stageFrameCount << 5) & 511, 0);
    njPopMatrixEx();
    njPushMatrixEx();
    njSetTexture(&final_chase_chunk_scene_texture_list_08);
    njTranslateEx(&final_chase_chunk_scene_object_13.pos);
    njRotateEx((Angle3 *)final_chase_chunk_scene_object_13.ang, 0);
    njCalcVector(0, &final_chase_stage_fixture_collision_and_offsets_vectors_02, &direction);
    angle = 10430.38043493439 * atan2f(direction.z, direction.y);
    njRotateX(0, angle + 0x4000);
    late_DrawModelUV(final_chase_chunk_scene_object_13.model,
                     (sa2GameState.stageFrameCount << 5) & 511, 0);
    njPopMatrix(2);
}

void ObjectFcgCylSparkDest(task *tp)
{
    taskwk * work = tp->twp;
}


void ObjectFcgCylSparkExec(task *self)
{
    taskwk *work = self->twp;
    const u8 *stream;
    NJS_POINT3 position;
    task *child;
    s32 i;
    const NJS_POINT3 *point;
    if (EitherPlayerWithinSphere(&work->pos, 150.0f)) {
        if (!self->ctp) {
            stream = (const u8 *)&final_chase_chunk_scene_gravity_vertex_chunk;
            njPushMatrixEx();
            njUnitMatrix(0);
            njTranslateEx(&work->pos);
            njRotateZ(0, work->ang.z);
            njRotateX(0, work->ang.x);
            njRotateY(0, work->ang.y);

            stream += offsetof(GravityVertexChunk, vertices);
            for (i = 0; i < 10; stream += sizeof(CnkDiffuseVertex), ++i) {
                point = &((const CnkDiffuseVertex *)stream)->position;
                njCalcPoint(0, point, &position);
                child = CreateObjectCollisionChildTask(
                    self, 0, 0,
                    &final_chase_stage_fixture_collision_and_offsets_collision_shapes_02, 1, 0);
                if (child)
                    child->twp->pos = position;
            }
            njPopMatrixEx();
        }
    } else if (self->ctp)
        FreeTaskC(self);
    SE_CallV2_Timer(1, self, 1, 0, 30, &work->pos);
}

void ObjectFcgCylSpark(task *tp)
{
    taskwk *work = tp->twp;

    if (CheckRangeOut(tp))
        return;

    tp->exec = ObjectFcgCylSparkExec;
    tp->disp = ObjectFcgCylSparkDisp;
    tp->dest = ObjectFcgCylSparkDest;
    CCL_Init(tp, &final_chase_stage_fixture_collision_and_offsets_collision_shapes_02, 1,
             CID_OBJECT);
}

/* Original CCL_Init consumers supply these exact table pointers/counts.
 * The original callee allocates and copies count*48 bytes. Every descriptor
 * member is preserved through the SDK CCL_INFO declaration. */
#include "sa2b_types.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include <stddef.h>
typedef char VerifyCollisionSize[sizeof(CCL_INFO) == 48 ? 1 : -1];
typedef char VerifyCollisionForm[offsetof(CCL_INFO, form) == 1 ? 1 : -1];
typedef char VerifyCollisionAttr[offsetof(CCL_INFO, attr) == 4 ? 1 : -1];
typedef char VerifyCollisionCenter[offsetof(CCL_INFO, center) == 8 ? 1 : -1];
typedef char VerifyCollisionDimension[offsetof(CCL_INFO, a) == 20 ? 1 : -1];
typedef char VerifyCollisionAngles[offsetof(CCL_INFO, angx) == 36 ? 1 : -1];

CCL_INFO FinalChaseSceneCollisionShapes_01[1] = {
    {17, 2, 119, -32, 0x00302200u, {0.0f, 0.0f, 0.0f}, 1.0f, 1.0f, 0.0f, 0.0f, 0, 0, 0},
};

#include "assets/stg40D/gravity_controller_st.inc"

#include "samt/core.h"

#include "samt/sonic/task.h"

task *final_chase_gravity_controller_state_task_pointers[2] = {NULL, NULL};

s32 finalchase_transformed_path_range_timer_word_values[2] = {
    ASSET_lbl_40_data_538C8};

char stg40_man_gcyl_executor_name[16] __attribute__((aligned(4))) = "ManGCylExecutor";

#include "assets/stg40D/stage_fixture_collisi.inc"

#include "samt/core.h"
#include "samt/sonic/c_colli/ccl_info.h"

NJS_VECTOR final_chase_stage_fixture_collision_and_offsets_vectors_01 = {
    ASSET_final_chase_stage_fixture_collision_and_offsets_vectors_01};

s32 final_chase_object_fcg_cyl0_disp_rotation_y_per_frame = 512;

s32 final_chase_object_fcg_cyl1_disp_rotation_y_per_frame = 512;

CCL_INFO final_chase_stage_fixture_collision_and_offsets_collision_shapes_01 = {
    0, 6, 119, 0, 0x00000000u, {36.0f, 0.0f, 0.0f}, 8.0f, 23.0f, 0.0f, 0.0f, 0, 0, 0};

CCL_INFO final_chase_stage_fixture_collision_and_offsets_collision_shapes_02 = {
    0, 0, 112, -30, 0x00000400u, {0.0f, 0.0f, 0.0f}, 12.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0};

NJS_VECTOR final_chase_stage_fixture_collision_and_offsets_vectors_02 = {
    ASSET_final_chase_stage_fixture_collision_and_offsets_vectors_02};
