#include "assets/stg37D/sikake_38_39_models.inc"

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
extern char cannons_core_rouge_sikake_38_39_models_sikake_38_128_name[14];
extern char cannons_core_rouge_sikake_38_39_models_sikake_39_128_name[14];
extern NJS_TEXNAME cannons_core_rouge_sikake_38_39_models_texture_names_01[2];
extern NJS_TEXLIST ModelDisplayTextures;
extern NJS_POINT3 cannons_core_rouge_sikake_38_39_models_points[8];
extern NJS_VECTOR cannons_core_rouge_sikake_38_39_models_vectors[8];
extern NJS_TEX cannons_core_rouge_sikake_38_39_models_texcoords[20];
extern GJS_ARRAY cannons_core_rouge_sikake_38_39_models_vertex_arrays[4];
extern GJS_MATERIAL cannons_core_rouge_sikake_38_39_models_ginja_materials_01[10];
extern GJS_MATERIAL cannons_core_rouge_sikake_38_39_models_ginja_materials_02[1];
extern Uint8 cannons_core_rouge_sikake_38_39_models_byte_stream_01[32];
extern Uint8 cannons_core_rouge_sikake_38_39_models_byte_stream_02[96];
extern GJS_MESHSET cannons_core_rouge_sikake_38_39_models_mesh_sets[2];
extern GJS_MODEL ModelDisplayModel;
extern NJS_TEXNAME cannons_core_rouge_sikake_38_39_models_01_texture_names[2];
extern NJS_TEXLIST cannons_core_rouge_sikake_38_39_models_texture_list_01;
extern Sint16 cannons_core_rouge_sikake_38_39_models_polygon_list_01[76];
extern CnkNormalStream8 cannons_core_rouge_sikake_38_39_models_vertex_commands_01;
extern NJS_CNK_MODEL cannons_core_rouge_sikake_38_39_models_model_01;
extern NJS_TEXNAME cannons_core_rouge_sikake_38_39_models_02_texture_names[1];
extern NJS_TEXLIST cannons_core_rouge_sikake_38_39_models_texture_list_02;
extern Sint16 cannons_core_rouge_sikake_38_39_models_polygon_list_02[26];
extern CnkNormalStream4 cannons_core_rouge_sikake_38_39_models_vertex_commands_02;
extern NJS_CNK_MODEL cannons_core_rouge_sikake_38_39_models_model_02;
extern NJS_TEXNAME cannons_core_rouge_sikake_38_39_models_03_texture_names[1];
extern NJS_TEXLIST cannons_core_rouge_sikake_38_39_models_texture_list_03;
extern Sint16 cannons_core_rouge_sikake_38_39_models_polygon_list_03[26];
extern CnkNormalStream4 cannons_core_rouge_sikake_38_39_models_vertex_commands_03;
extern NJS_CNK_MODEL cannons_core_rouge_sikake_38_39_models_model_03;

char cannons_core_rouge_sikake_38_39_models_sikake_38_128_name[14] __attribute__((aligned(4))) =
    "sikake_38_128";

char cannons_core_rouge_sikake_38_39_models_sikake_39_128_name[14] __attribute__((aligned(4))) =
    "sikake_39_128";

NJS_TEXNAME cannons_core_rouge_sikake_38_39_models_texture_names_01[2] = {
#include "assets/stg37D/cannons_core_rouge_sikake_38_39_models_texture_names_01.inc"
    {cannons_core_rouge_sikake_38_39_models_texture_names_01_fields_0(
        cannons_core_rouge_sikake_38_39_models_sikake_38_128_name)},
    {cannons_core_rouge_sikake_38_39_models_texture_names_01_fields_1(
        cannons_core_rouge_sikake_38_39_models_sikake_39_128_name)},
};

NJS_TEXLIST ModelDisplayTextures = {
#include "assets/stg37D/ModelDisplayTextures.inc"
    ModelDisplayTextures_fields_0(cannons_core_rouge_sikake_38_39_models_texture_names_01)};

NJS_POINT3 cannons_core_rouge_sikake_38_39_models_points[8] = {
    ASSET_cannons_core_rouge_sikake_38_39_models_points};

NJS_VECTOR cannons_core_rouge_sikake_38_39_models_vectors[8] = {
    ASSET_cannons_core_rouge_sikake_38_39_models_vectors};

NJS_TEX cannons_core_rouge_sikake_38_39_models_texcoords[20] = {
    ASSET_cannons_core_rouge_sikake_38_39_models_texcoords};

GJS_ARRAY cannons_core_rouge_sikake_38_39_models_vertex_arrays[4] = {
#include "assets/stg37D/cannons_core_rouge_sikake_38_39_models_vertex_arrays.inc"
    {cannons_core_rouge_sikake_38_39_models_vertex_arrays_fields_0(
        cannons_core_rouge_sikake_38_39_models_points)},
    {cannons_core_rouge_sikake_38_39_models_vertex_arrays_fields_1(
        cannons_core_rouge_sikake_38_39_models_vectors)},
    {cannons_core_rouge_sikake_38_39_models_vertex_arrays_fields_2(
        cannons_core_rouge_sikake_38_39_models_texcoords)},
    {cannons_core_rouge_sikake_38_39_models_vertex_arrays_fields_3(NULL)},
};

GJS_MATERIAL cannons_core_rouge_sikake_38_39_models_ginja_materials_01[10] = {
    ASSET_cannons_core_rouge_sikake_38_39_models_ginja_materials_01};

GJS_MATERIAL cannons_core_rouge_sikake_38_39_models_ginja_materials_02[1] = {
    ASSET_cannons_core_rouge_sikake_38_39_models_ginja_materials_02};

Uint8 cannons_core_rouge_sikake_38_39_models_byte_stream_01[32]
    __attribute__((aligned(32))) = {ASSET_cannons_core_rouge_sikake_38_39_models_byte_stream_01};

Uint8 cannons_core_rouge_sikake_38_39_models_byte_stream_02[96]
    __attribute__((aligned(32))) = {ASSET_cannons_core_rouge_sikake_38_39_models_byte_stream_02};

GJS_MESHSET cannons_core_rouge_sikake_38_39_models_mesh_sets[2] = {
#include "assets/stg37D/cannons_core_rouge_sikake_38_39_models_mesh_sets.inc"
    {cannons_core_rouge_sikake_38_39_models_mesh_sets_fields_0(
        cannons_core_rouge_sikake_38_39_models_ginja_materials_01,
        cannons_core_rouge_sikake_38_39_models_byte_stream_01)},
    {cannons_core_rouge_sikake_38_39_models_mesh_sets_fields_1(
        cannons_core_rouge_sikake_38_39_models_ginja_materials_02,
        cannons_core_rouge_sikake_38_39_models_byte_stream_02)},
};

GJS_MODEL ModelDisplayModel = {
#include "assets/stg37D/ModelDisplayModel.inc"
    ModelDisplayModel_fields_0(cannons_core_rouge_sikake_38_39_models_vertex_arrays, NULL,
                               cannons_core_rouge_sikake_38_39_models_mesh_sets, NULL)};

NJS_TEXNAME cannons_core_rouge_sikake_38_39_models_01_texture_names[2] = {
#include "assets/stg37D/cannons_core_rouge_sikake_38_39_models_01_texture_names.inc"
    {cannons_core_rouge_sikake_38_39_models_01_texture_names_fields_0(
        cannons_core_rouge_sikake_38_39_models_sikake_38_128_name)},
    {cannons_core_rouge_sikake_38_39_models_01_texture_names_fields_1(
        cannons_core_rouge_sikake_38_39_models_sikake_39_128_name)},
};

NJS_TEXLIST cannons_core_rouge_sikake_38_39_models_texture_list_01 = {
#include "assets/stg37D/cannons_core_rouge_sikake_38_39_models_texture_list_01.inc"
    cannons_core_rouge_sikake_38_39_models_texture_list_01_fields_0(
        cannons_core_rouge_sikake_38_39_models_01_texture_names)};

Sint16 cannons_core_rouge_sikake_38_39_models_polygon_list_01[76] = {
    ASSET_lbl_37_data_A0124};

CnkNormalStream8 cannons_core_rouge_sikake_38_39_models_vertex_commands_01 = {
    ASSET_cannons_core_rouge_sikake_38_39_models_vertex_commands_01};

NJS_CNK_MODEL cannons_core_rouge_sikake_38_39_models_model_01 = {
#include "assets/stg37D/cannons_core_rouge_sikake_38_39_models_model_01.inc"
    cannons_core_rouge_sikake_38_39_models_model_01_fields_0(
        (Sint32 *)&cannons_core_rouge_sikake_38_39_models_vertex_commands_01,
        cannons_core_rouge_sikake_38_39_models_polygon_list_01)};

NJS_TEXNAME cannons_core_rouge_sikake_38_39_models_02_texture_names[1] = {
#include "assets/stg37D/cannons_core_rouge_sikake_38_39_models_02_texture_names.inc"
    {cannons_core_rouge_sikake_38_39_models_02_texture_names_fields_0(
        cannons_core_rouge_sikake_38_39_models_sikake_38_128_name)},
};

NJS_TEXLIST cannons_core_rouge_sikake_38_39_models_texture_list_02 = {
#include "assets/stg37D/cannons_core_rouge_sikake_38_39_models_texture_list_02.inc"
    cannons_core_rouge_sikake_38_39_models_texture_list_02_fields_0(
        cannons_core_rouge_sikake_38_39_models_02_texture_names)};

Sint16 cannons_core_rouge_sikake_38_39_models_polygon_list_02[26] = {
    ASSET_lbl_37_data_A02B4};

CnkNormalStream4 cannons_core_rouge_sikake_38_39_models_vertex_commands_02 = {
    ASSET_cannons_core_rouge_sikake_38_39_models_vertex_commands_02};

NJS_CNK_MODEL cannons_core_rouge_sikake_38_39_models_model_02 = {
#include "assets/stg37D/cannons_core_rouge_sikake_38_39_models_model_02.inc"
    cannons_core_rouge_sikake_38_39_models_model_02_fields_0(
        (Sint32 *)&cannons_core_rouge_sikake_38_39_models_vertex_commands_02,
        cannons_core_rouge_sikake_38_39_models_polygon_list_02)};

NJS_TEXNAME cannons_core_rouge_sikake_38_39_models_03_texture_names[1] = {
#include "assets/stg37D/cannons_core_rouge_sikake_38_39_models_03_texture_names.inc"
    {cannons_core_rouge_sikake_38_39_models_03_texture_names_fields_0(
        cannons_core_rouge_sikake_38_39_models_sikake_39_128_name)},
};

NJS_TEXLIST cannons_core_rouge_sikake_38_39_models_texture_list_03 = {
#include "assets/stg37D/cannons_core_rouge_sikake_38_39_models_texture_list_03.inc"
    cannons_core_rouge_sikake_38_39_models_texture_list_03_fields_0(
        cannons_core_rouge_sikake_38_39_models_03_texture_names)};

Sint16 cannons_core_rouge_sikake_38_39_models_polygon_list_03[26] = {
    ASSET_lbl_37_data_A0380};

CnkNormalStream4 cannons_core_rouge_sikake_38_39_models_vertex_commands_03 = {
    ASSET_cannons_core_rouge_sikake_38_39_models_vertex_commands_03};

NJS_CNK_MODEL cannons_core_rouge_sikake_38_39_models_model_03 = {
#include "assets/stg37D/cannons_core_rouge_sikake_38_39_models_model_03.inc"
    cannons_core_rouge_sikake_38_39_models_model_03_fields_0(
        (Sint32 *)&cannons_core_rouge_sikake_38_39_models_vertex_commands_03,
        cannons_core_rouge_sikake_38_39_models_polygon_list_03)};

#include "assets/stg37D/chao_key_box_display.inc"

#include "samt/core.h"
#include "OBJECT/debris_piece_canonical_types.h"
#include "common/model_render_info.h"
#include "samt/ninja/njchunk.h"
#include "samt/sonic/c_colli/ccl_info.h"

extern NJS_TEXLIST ModelDisplayTextures;
extern NJS_TEXLIST chaoKeyTextures;
extern NJS_TEXLIST cannons_core_rouge_sikake_38_39_models_texture_list_01;
extern NJS_TEXLIST cannons_core_rouge_sikake_38_39_models_texture_list_02;
extern NJS_TEXLIST cannons_core_rouge_sikake_38_39_models_texture_list_03;
extern NJS_CNK_MODEL cannons_core_rouge_sikake_38_39_models_model_01;
extern NJS_CNK_MODEL cannons_core_rouge_sikake_38_39_models_model_02;
extern NJS_CNK_MODEL cannons_core_rouge_sikake_38_39_models_model_03;

NJS_TEXLIST *cannons_core_rouge_chao_key_box_display_texture_list_table[6] = {
#include "assets/stg37D/cannons_core_rouge_chao_key_box_display_texture_list_table.inc"
    cannons_core_rouge_chao_key_box_display_texture_list_table_fields_0(
        &ModelDisplayTextures, &cannons_core_rouge_sikake_38_39_models_texture_list_01,
        &cannons_core_rouge_sikake_38_39_models_texture_list_02,
        &cannons_core_rouge_sikake_38_39_models_texture_list_03, &chaoKeyTextures),
};

DebrisPiece cannons_core_rouge_chao_key_box_display_debris_piece_values[9] = {
#include "assets/stg37D/cannons_core_rouge_chao_key_box_display_debris_piece_values.inc"
    cannons_core_rouge_chao_key_box_display_debris_piece_values_fields_0(
        &cannons_core_rouge_sikake_38_39_models_texture_list_01,
        &cannons_core_rouge_sikake_38_39_models_model_01,
        &cannons_core_rouge_sikake_38_39_models_texture_list_01,
        &cannons_core_rouge_sikake_38_39_models_model_01,
        &cannons_core_rouge_sikake_38_39_models_texture_list_01,
        &cannons_core_rouge_sikake_38_39_models_model_01,
        &cannons_core_rouge_sikake_38_39_models_texture_list_02,
        &cannons_core_rouge_sikake_38_39_models_model_02,
        &cannons_core_rouge_sikake_38_39_models_texture_list_01,
        &cannons_core_rouge_sikake_38_39_models_model_01,
        &cannons_core_rouge_sikake_38_39_models_texture_list_02,
        &cannons_core_rouge_sikake_38_39_models_model_02,
        &cannons_core_rouge_sikake_38_39_models_texture_list_02,
        &cannons_core_rouge_sikake_38_39_models_model_02,
        &cannons_core_rouge_sikake_38_39_models_texture_list_01,
        &cannons_core_rouge_sikake_38_39_models_model_01,
        &cannons_core_rouge_sikake_38_39_models_texture_list_03,
        &cannons_core_rouge_sikake_38_39_models_model_03)};

ModelRenderInfo ModelDisplayCache[3] = {
#include "assets/stg37D/ModelDisplayCache.inc"
    {ModelDisplayCache_fields_0(&ModelDisplayTextures, NULL)},
    {ModelDisplayCache_fields_1(&cannons_core_rouge_sikake_38_39_models_texture_list_01, NULL)},
    {ModelDisplayCache_fields_2(&cannons_core_rouge_sikake_38_39_models_texture_list_02, NULL)},
};

CCL_INFO cannons_core_rouge_chao_key_box_display_collision_shapes = {
    ASSET_cannons_core_rouge_chao_key_box_display_collision_shapes};
