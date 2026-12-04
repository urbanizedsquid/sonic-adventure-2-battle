#include "assets/stg30D/sikake_38_39_models.inc"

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
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkNormalStream8[(sizeof(CnkNormalStream8) == 204) ? 1 : -1];
typedef char CheckSize_CnkNormalStream4[(sizeof(CnkNormalStream4) == 108) ? 1 : -1];
extern char final_rush_sikake_38_39_models_sikake_38_128_texture_name[14];
extern char final_rush_sikake_38_39_models_sikake_39_128_texture_name[14];
extern NJS_TEXNAME final_rush_sikake_38_39_models_texture_names_01[2];
extern NJS_TEXLIST ModelDisplayTextures;
extern NJS_POINT3 final_rush_sikake_38_39_models_points[8];
extern NJS_VECTOR final_rush_sikake_38_39_models_vectors[8];
extern NJS_TEX final_rush_sikake_38_39_models_texcoords[20];
extern GJS_ARRAY final_rush_sikake_38_39_models_vertex_arrays[4];
extern GJS_MATERIAL final_rush_sikake_38_39_models_ginja_materials_01[10];
extern GJS_MATERIAL final_rush_sikake_38_39_models_ginja_materials_02[1];
extern Uint8 final_rush_sikake_38_39_models_byte_stream_01[32];
extern Uint8 final_rush_sikake_38_39_models_byte_stream_02[96];
extern GJS_MESHSET final_rush_sikake_38_39_models_mesh_sets[2];
extern GJS_MODEL ModelDisplayModel;
extern NJS_TEXNAME final_rush_sikake_38_39_models_texture_descriptors_01[2];
extern NJS_TEXLIST final_rush_sikake_38_39_models_texture_list_01;
extern Sint16 final_rush_sikake_38_39_models_polygon_list_01[76];
extern CnkNormalStream8 final_rush_sikake_38_39_models_vertex_commands_01;
extern NJS_CNK_MODEL final_rush_sikake_38_39_models_model_01;
extern NJS_TEXNAME final_rush_sikake_38_39_models_texture_descriptors_02[1];
extern NJS_TEXLIST final_rush_sikake_38_39_models_texture_list_02;
extern Sint16 final_rush_sikake_38_39_models_polygon_list_02[26];
extern CnkNormalStream4 final_rush_sikake_38_39_models_vertex_commands_02;
extern NJS_CNK_MODEL final_rush_sikake_38_39_models_model_02;
extern NJS_TEXNAME final_rush_sikake_38_39_models_texture_descriptors_03[1];
extern NJS_TEXLIST final_rush_sikake_38_39_models_texture_list_03;
extern Sint16 final_rush_sikake_38_39_models_polygon_list_03[26];
extern CnkNormalStream4 final_rush_sikake_38_39_models_vertex_commands_03;
extern NJS_CNK_MODEL final_rush_sikake_38_39_models_model_03;

char final_rush_sikake_38_39_models_sikake_38_128_texture_name[14] __attribute__((aligned(4))) =
    "sikake_38_128";

char final_rush_sikake_38_39_models_sikake_39_128_texture_name[14] __attribute__((aligned(4))) =
    "sikake_39_128";

NJS_TEXNAME final_rush_sikake_38_39_models_texture_names_01[2] = {
#include "assets/stg30D/final_rush_sikake_38_39_models_texture_names_01.inc"
    {final_rush_sikake_38_39_models_texture_names_01_fields_0(
        final_rush_sikake_38_39_models_sikake_38_128_texture_name)},
    {final_rush_sikake_38_39_models_texture_names_01_fields_1(
        final_rush_sikake_38_39_models_sikake_39_128_texture_name)},
};

NJS_TEXLIST ModelDisplayTextures = {
#include "assets/stg30D/ModelDisplayTextures.inc"
    ModelDisplayTextures_fields_0(final_rush_sikake_38_39_models_texture_names_01)};

NJS_POINT3 final_rush_sikake_38_39_models_points[8] = {ASSET_final_rush_sikake_38_39_models_points};

NJS_VECTOR final_rush_sikake_38_39_models_vectors[8] = {
    ASSET_final_rush_sikake_38_39_models_vectors};

NJS_TEX final_rush_sikake_38_39_models_texcoords[20] = {
    ASSET_final_rush_sikake_38_39_models_texcoords};

GJS_ARRAY final_rush_sikake_38_39_models_vertex_arrays[4] = {
#include "assets/stg30D/final_rush_sikake_38_39_models_vertex_arrays.inc"
    {final_rush_sikake_38_39_models_vertex_arrays_fields_0(final_rush_sikake_38_39_models_points)},
    {final_rush_sikake_38_39_models_vertex_arrays_fields_1(final_rush_sikake_38_39_models_vectors)},
    {final_rush_sikake_38_39_models_vertex_arrays_fields_2(
        final_rush_sikake_38_39_models_texcoords)},
    {final_rush_sikake_38_39_models_vertex_arrays_fields_3(NULL)},
};

GJS_MATERIAL final_rush_sikake_38_39_models_ginja_materials_01[10] = {
    ASSET_final_rush_sikake_38_39_models_ginja_materials_01};

GJS_MATERIAL final_rush_sikake_38_39_models_ginja_materials_02[1] = {
    ASSET_final_rush_sikake_38_39_models_ginja_materials_02};

Uint8 final_rush_sikake_38_39_models_byte_stream_01[32]
    __attribute__((aligned(32))) = {ASSET_final_rush_sikake_38_39_models_byte_stream_01};

Uint8 final_rush_sikake_38_39_models_byte_stream_02[96]
    __attribute__((aligned(32))) = {ASSET_final_rush_sikake_38_39_models_byte_stream_02};

GJS_MESHSET final_rush_sikake_38_39_models_mesh_sets[2] = {
#include "assets/stg30D/final_rush_sikake_38_39_models_mesh_sets.inc"
    {final_rush_sikake_38_39_models_mesh_sets_fields_0(
        final_rush_sikake_38_39_models_ginja_materials_01,
        final_rush_sikake_38_39_models_byte_stream_01)},
    {final_rush_sikake_38_39_models_mesh_sets_fields_1(
        final_rush_sikake_38_39_models_ginja_materials_02,
        final_rush_sikake_38_39_models_byte_stream_02)},
};

GJS_MODEL ModelDisplayModel = {
#include "assets/stg30D/ModelDisplayModel.inc"
    ModelDisplayModel_fields_0(final_rush_sikake_38_39_models_vertex_arrays, NULL,
                               final_rush_sikake_38_39_models_mesh_sets, NULL)};

NJS_TEXNAME final_rush_sikake_38_39_models_texture_descriptors_01[2] = {
#include "assets/stg30D/final_rush_sikake_38_39_models_texture_descriptors_01.inc"
    {final_rush_sikake_38_39_models_texture_descriptors_01_fields_0(
        final_rush_sikake_38_39_models_sikake_38_128_texture_name)},
    {final_rush_sikake_38_39_models_texture_descriptors_01_fields_1(
        final_rush_sikake_38_39_models_sikake_39_128_texture_name)},
};

NJS_TEXLIST final_rush_sikake_38_39_models_texture_list_01 = {
#include "assets/stg30D/final_rush_sikake_38_39_models_texture_list_01.inc"
    final_rush_sikake_38_39_models_texture_list_01_fields_0(
        final_rush_sikake_38_39_models_texture_descriptors_01)};

Sint16 final_rush_sikake_38_39_models_polygon_list_01[76] = {
    ASSET_lbl_30_data_C3D64};

CnkNormalStream8 final_rush_sikake_38_39_models_vertex_commands_01 = {
    ASSET_final_rush_sikake_38_39_models_vertex_commands_01};

NJS_CNK_MODEL final_rush_sikake_38_39_models_model_01 = {
#include "assets/stg30D/final_rush_sikake_38_39_models_model_01.inc"
    final_rush_sikake_38_39_models_model_01_fields_0(
        (Sint32 *)&final_rush_sikake_38_39_models_vertex_commands_01,
        final_rush_sikake_38_39_models_polygon_list_01)};

NJS_TEXNAME final_rush_sikake_38_39_models_texture_descriptors_02[1] = {
#include "assets/stg30D/final_rush_sikake_38_39_models_texture_descriptors_02.inc"
    {final_rush_sikake_38_39_models_texture_descriptors_02_fields_0(
        final_rush_sikake_38_39_models_sikake_38_128_texture_name)},
};

NJS_TEXLIST final_rush_sikake_38_39_models_texture_list_02 = {
#include "assets/stg30D/final_rush_sikake_38_39_models_texture_list_02.inc"
    final_rush_sikake_38_39_models_texture_list_02_fields_0(
        final_rush_sikake_38_39_models_texture_descriptors_02)};

Sint16 final_rush_sikake_38_39_models_polygon_list_02[26] = {
    ASSET_lbl_30_data_C3EF4};

CnkNormalStream4 final_rush_sikake_38_39_models_vertex_commands_02 = {
    ASSET_final_rush_sikake_38_39_models_vertex_commands_02};

NJS_CNK_MODEL final_rush_sikake_38_39_models_model_02 = {
#include "assets/stg30D/final_rush_sikake_38_39_models_model_02.inc"
    final_rush_sikake_38_39_models_model_02_fields_0(
        (Sint32 *)&final_rush_sikake_38_39_models_vertex_commands_02,
        final_rush_sikake_38_39_models_polygon_list_02)};

NJS_TEXNAME final_rush_sikake_38_39_models_texture_descriptors_03[1] = {
#include "assets/stg30D/final_rush_sikake_38_39_models_texture_descriptors_03.inc"
    {final_rush_sikake_38_39_models_texture_descriptors_03_fields_0(
        final_rush_sikake_38_39_models_sikake_39_128_texture_name)},
};

NJS_TEXLIST final_rush_sikake_38_39_models_texture_list_03 = {
#include "assets/stg30D/final_rush_sikake_38_39_models_texture_list_03.inc"
    final_rush_sikake_38_39_models_texture_list_03_fields_0(
        final_rush_sikake_38_39_models_texture_descriptors_03)};

Sint16 final_rush_sikake_38_39_models_polygon_list_03[26] = {
    ASSET_lbl_30_data_C3FC0};

CnkNormalStream4 final_rush_sikake_38_39_models_vertex_commands_03 = {
    ASSET_final_rush_sikake_38_39_models_vertex_commands_03};

NJS_CNK_MODEL final_rush_sikake_38_39_models_model_03 = {
#include "assets/stg30D/final_rush_sikake_38_39_models_model_03.inc"
    final_rush_sikake_38_39_models_model_03_fields_0(
        (Sint32 *)&final_rush_sikake_38_39_models_vertex_commands_03,
        final_rush_sikake_38_39_models_polygon_list_03)};

#include "assets/stg30D/container_debris_and.inc"

#include "src/STAGE/shared/assets/mechanisms/props/container_debris_and_collision.inc"

#include "samt/core.h"
#include "samt/sonic/c_colli/ccl_info.h"

CCL_INFO final_rush_container_debris_and_collision_collision_shapes = {
    ASSET_final_rush_container_debris_and_collision_collision_shapes};
