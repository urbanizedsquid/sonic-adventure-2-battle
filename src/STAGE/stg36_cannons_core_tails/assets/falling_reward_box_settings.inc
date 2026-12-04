#define FallingRewardBoxCacheReady cannons_core_tails_falling_reward_box_cache_ready
#define FallingRewardBoxCollision cannons_core_tails_metal_container_collision_collision_shapes
#define FallingRewardBoxFragments CannonsCoreTailsFallingRewardBoxCharacters
#define FallingRewardBoxCreate ObjectChaoContainer
#define FallingRewardBoxUpdate ChaoKeyBoxUpdate
#define FallingRewardBoxCreateDebris EmitCrashExplosionPieces
#define FALLING_REWARD_SCALAR_COLLISION

#include "assets/stg36D/sikake_38_39_models.inc"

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
extern char cannons_core_tails_sikake_38_39_models_sikake_38_128_name[14];
extern char cannons_core_tails_sikake_38_39_models_sikake_39_128_name[14];
extern NJS_TEXNAME cannons_core_tails_sikake_38_39_models_texture_names_01[2];
extern NJS_TEXLIST ModelDisplayTextures;
extern NJS_POINT3 cannons_core_tails_sikake_38_39_models_points[8];
extern NJS_VECTOR cannons_core_tails_sikake_38_39_models_vectors[8];
extern NJS_TEX cannons_core_tails_sikake_38_39_models_texcoords[20];
extern GJS_ARRAY cannons_core_tails_sikake_38_39_models_vertex_arrays[4];
extern GJS_MATERIAL cannons_core_tails_sikake_38_39_models_ginja_materials_01[10];
extern GJS_MATERIAL cannons_core_tails_sikake_38_39_models_ginja_materials_02[1];
extern Uint8 cannons_core_tails_sikake_38_39_models_byte_stream_01[32];
extern Uint8 cannons_core_tails_sikake_38_39_models_byte_stream_02[96];
extern GJS_MESHSET cannons_core_tails_sikake_38_39_models_mesh_sets[2];
extern GJS_MODEL ModelDisplayModel;
extern NJS_TEXNAME cannons_core_tails_sikake_38_39_models_01_texture_names[2];
extern NJS_TEXLIST cannons_core_tails_sikake_38_39_models_texture_list_01;
extern Sint16 cannons_core_tails_sikake_38_39_models_polygon_list_01[76];
extern CnkNormalStream8 cannons_core_tails_sikake_38_39_models_vertex_commands_01;
extern NJS_CNK_MODEL cannons_core_tails_sikake_38_39_models_model_01;
extern NJS_TEXNAME cannons_core_tails_sikake_38_39_models_02_texture_names[1];
extern NJS_TEXLIST cannons_core_tails_sikake_38_39_models_texture_list_02;
extern Sint16 cannons_core_tails_sikake_38_39_models_polygon_list_02[26];
extern CnkNormalStream4 cannons_core_tails_sikake_38_39_models_vertex_commands_02;
extern NJS_CNK_MODEL cannons_core_tails_sikake_38_39_models_model_02;
extern NJS_TEXNAME cannons_core_tails_sikake_38_39_models_03_texture_names[1];
extern NJS_TEXLIST cannons_core_tails_sikake_38_39_models_texture_list_03;
extern Sint16 cannons_core_tails_sikake_38_39_models_polygon_list_03[26];
extern CnkNormalStream4 cannons_core_tails_sikake_38_39_models_vertex_commands_03;
extern NJS_CNK_MODEL cannons_core_tails_sikake_38_39_models_model_03;

char cannons_core_tails_sikake_38_39_models_sikake_38_128_name[14] __attribute__((aligned(4))) =
    "sikake_38_128";

char cannons_core_tails_sikake_38_39_models_sikake_39_128_name[14] __attribute__((aligned(4))) =
    "sikake_39_128";

NJS_TEXNAME cannons_core_tails_sikake_38_39_models_texture_names_01[2] = {
#include "assets/stg36D/cannons_core_tails_sikake_38_39_models_texture_names_01.inc"
    {cannons_core_tails_sikake_38_39_models_texture_names_01_fields_0(
        cannons_core_tails_sikake_38_39_models_sikake_38_128_name)},
    {cannons_core_tails_sikake_38_39_models_texture_names_01_fields_1(
        cannons_core_tails_sikake_38_39_models_sikake_39_128_name)},
};

NJS_TEXLIST ModelDisplayTextures = {
#include "assets/stg36D/ModelDisplayTextures.inc"
    ModelDisplayTextures_fields_0(cannons_core_tails_sikake_38_39_models_texture_names_01)};

NJS_POINT3 cannons_core_tails_sikake_38_39_models_points[8] = {
    ASSET_cannons_core_tails_sikake_38_39_models_points};

NJS_VECTOR cannons_core_tails_sikake_38_39_models_vectors[8] = {
    ASSET_cannons_core_tails_sikake_38_39_models_vectors};

NJS_TEX cannons_core_tails_sikake_38_39_models_texcoords[20] = {
    ASSET_cannons_core_tails_sikake_38_39_models_texcoords};

GJS_ARRAY cannons_core_tails_sikake_38_39_models_vertex_arrays[4] = {
#include "assets/stg36D/cannons_core_tails_sikake_38_39_models_vertex_arrays.inc"
    {cannons_core_tails_sikake_38_39_models_vertex_arrays_fields_0(
        cannons_core_tails_sikake_38_39_models_points)},
    {cannons_core_tails_sikake_38_39_models_vertex_arrays_fields_1(
        cannons_core_tails_sikake_38_39_models_vectors)},
    {cannons_core_tails_sikake_38_39_models_vertex_arrays_fields_2(
        cannons_core_tails_sikake_38_39_models_texcoords)},
    {cannons_core_tails_sikake_38_39_models_vertex_arrays_fields_3(NULL)},
};

GJS_MATERIAL cannons_core_tails_sikake_38_39_models_ginja_materials_01[10] = {
    ASSET_cannons_core_tails_sikake_38_39_models_ginja_materials_01};

GJS_MATERIAL cannons_core_tails_sikake_38_39_models_ginja_materials_02[1] = {
    ASSET_cannons_core_tails_sikake_38_39_models_ginja_materials_02};

Uint8 cannons_core_tails_sikake_38_39_models_byte_stream_01[32]
    __attribute__((aligned(32))) = {ASSET_cannons_core_tails_sikake_38_39_models_byte_stream_01};

Uint8 cannons_core_tails_sikake_38_39_models_byte_stream_02[96]
    __attribute__((aligned(32))) = {ASSET_cannons_core_tails_sikake_38_39_models_byte_stream_02};

GJS_MESHSET cannons_core_tails_sikake_38_39_models_mesh_sets[2] = {
#include "assets/stg36D/cannons_core_tails_sikake_38_39_models_mesh_sets.inc"
    {cannons_core_tails_sikake_38_39_models_mesh_sets_fields_0(
        cannons_core_tails_sikake_38_39_models_ginja_materials_01,
        cannons_core_tails_sikake_38_39_models_byte_stream_01)},
    {cannons_core_tails_sikake_38_39_models_mesh_sets_fields_1(
        cannons_core_tails_sikake_38_39_models_ginja_materials_02,
        cannons_core_tails_sikake_38_39_models_byte_stream_02)},
};

GJS_MODEL ModelDisplayModel = {
#include "assets/stg36D/ModelDisplayModel.inc"
    ModelDisplayModel_fields_0(cannons_core_tails_sikake_38_39_models_vertex_arrays, NULL,
                               cannons_core_tails_sikake_38_39_models_mesh_sets, NULL)};

NJS_TEXNAME cannons_core_tails_sikake_38_39_models_01_texture_names[2] = {
#include "assets/stg36D/cannons_core_tails_sikake_38_39_models_01_texture_names.inc"
    {cannons_core_tails_sikake_38_39_models_01_texture_names_fields_0(
        cannons_core_tails_sikake_38_39_models_sikake_38_128_name)},
    {cannons_core_tails_sikake_38_39_models_01_texture_names_fields_1(
        cannons_core_tails_sikake_38_39_models_sikake_39_128_name)},
};

NJS_TEXLIST cannons_core_tails_sikake_38_39_models_texture_list_01 = {
#include "assets/stg36D/cannons_core_tails_sikake_38_39_models_texture_list_01.inc"
    cannons_core_tails_sikake_38_39_models_texture_list_01_fields_0(
        cannons_core_tails_sikake_38_39_models_01_texture_names)};

Sint16 cannons_core_tails_sikake_38_39_models_polygon_list_01[76] = {
    ASSET_lbl_36_data_7A524};

CnkNormalStream8 cannons_core_tails_sikake_38_39_models_vertex_commands_01 = {
    ASSET_cannons_core_tails_sikake_38_39_models_vertex_commands_01};

NJS_CNK_MODEL cannons_core_tails_sikake_38_39_models_model_01 = {
#include "assets/stg36D/cannons_core_tails_sikake_38_39_models_model_01.inc"
    cannons_core_tails_sikake_38_39_models_model_01_fields_0(
        (Sint32 *)&cannons_core_tails_sikake_38_39_models_vertex_commands_01,
        cannons_core_tails_sikake_38_39_models_polygon_list_01)};

NJS_TEXNAME cannons_core_tails_sikake_38_39_models_02_texture_names[1] = {
#include "assets/stg36D/cannons_core_tails_sikake_38_39_models_02_texture_names.inc"
    {cannons_core_tails_sikake_38_39_models_02_texture_names_fields_0(
        cannons_core_tails_sikake_38_39_models_sikake_38_128_name)},
};

NJS_TEXLIST cannons_core_tails_sikake_38_39_models_texture_list_02 = {
#include "assets/stg36D/cannons_core_tails_sikake_38_39_models_texture_list_02.inc"
    cannons_core_tails_sikake_38_39_models_texture_list_02_fields_0(
        cannons_core_tails_sikake_38_39_models_02_texture_names)};

Sint16 cannons_core_tails_sikake_38_39_models_polygon_list_02[26] = {
    ASSET_lbl_36_data_7A6B4};

CnkNormalStream4 cannons_core_tails_sikake_38_39_models_vertex_commands_02 = {
    ASSET_cannons_core_tails_sikake_38_39_models_vertex_commands_02};

NJS_CNK_MODEL cannons_core_tails_sikake_38_39_models_model_02 = {
#include "assets/stg36D/cannons_core_tails_sikake_38_39_models_model_02.inc"
    cannons_core_tails_sikake_38_39_models_model_02_fields_0(
        (Sint32 *)&cannons_core_tails_sikake_38_39_models_vertex_commands_02,
        cannons_core_tails_sikake_38_39_models_polygon_list_02)};

NJS_TEXNAME cannons_core_tails_sikake_38_39_models_03_texture_names[1] = {
#include "assets/stg36D/cannons_core_tails_sikake_38_39_models_03_texture_names.inc"
    {cannons_core_tails_sikake_38_39_models_03_texture_names_fields_0(
        cannons_core_tails_sikake_38_39_models_sikake_39_128_name)},
};

NJS_TEXLIST cannons_core_tails_sikake_38_39_models_texture_list_03 = {
#include "assets/stg36D/cannons_core_tails_sikake_38_39_models_texture_list_03.inc"
    cannons_core_tails_sikake_38_39_models_texture_list_03_fields_0(
        cannons_core_tails_sikake_38_39_models_03_texture_names)};

Sint16 cannons_core_tails_sikake_38_39_models_polygon_list_03[26] = {
    ASSET_lbl_36_data_7A780};

CnkNormalStream4 cannons_core_tails_sikake_38_39_models_vertex_commands_03 = {
    ASSET_cannons_core_tails_sikake_38_39_models_vertex_commands_03};

NJS_CNK_MODEL cannons_core_tails_sikake_38_39_models_model_03 = {
#include "assets/stg36D/cannons_core_tails_sikake_38_39_models_model_03.inc"
    cannons_core_tails_sikake_38_39_models_model_03_fields_0(
        (Sint32 *)&cannons_core_tails_sikake_38_39_models_vertex_commands_03,
        cannons_core_tails_sikake_38_39_models_polygon_list_03)};

#define shared_sikake_38_39_models_texture_lists_4 cannons_core_tails_sikake_38_39_models_texture_list_01
#define shared_sikake_38_39_models_texture_lists_5 cannons_core_tails_sikake_38_39_models_texture_list_02
#define shared_sikake_38_39_models_texture_lists_6 cannons_core_tails_sikake_38_39_models_texture_list_03
#define shared_sikake_38_39_models_chunk_models_4 cannons_core_tails_sikake_38_39_models_model_01
#define shared_sikake_38_39_models_chunk_models_5 cannons_core_tails_sikake_38_39_models_model_02
#define shared_sikake_38_39_models_chunk_models_6 cannons_core_tails_sikake_38_39_models_model_03
#define shared_chao_key_box_display_resources_texture_lists stg36_object_texture_groups_pointer_table_01
#define sky_rail_chao_key_box_display_resources_resource_payload CannonsCoreTailsFallingRewardBoxCharacters

#define CONTAINER_DEBRIS_EXPLOSION_PIECE
/* Keep the Stage06 bindings for the shared provider. */
#define shared_chao_key_box_display_resources_debris_pieces sky_rail_chao_key_box_display_resources_resource_payload
#define shared_sikake_38_39_models_texture_lists_9 shared_sikake_38_39_models_texture_lists_6
#define shared_sikake_38_39_models_texture_lists_8 shared_sikake_38_39_models_texture_lists_5
#define shared_sikake_38_39_models_chunk_models_8 shared_sikake_38_39_models_chunk_models_5
#define shared_sikake_38_39_models_texture_lists_7 shared_sikake_38_39_models_texture_lists_4
#define shared_sikake_38_39_models_chunk_models_7 shared_sikake_38_39_models_chunk_models_4
#define shared_sikake_38_39_models_chunk_models_9 shared_sikake_38_39_models_chunk_models_6
#include "src/OBJECT/shared/assets/collectible/chao_key/chao_key_box_display_resources_bindings.inc"

#include <OBJECT/ef_crash3D.h>
#include "assets/stg36D/falling_reward_box.inc"
