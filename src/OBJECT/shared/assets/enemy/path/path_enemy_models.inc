#include "assets/stg30D/path_enemy_models.inc"



/* Complete chunk-model hierarchy selected by enemy variant 2. */
#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <samt/sonic/c_colli/ccl_info.h>
#include <samt/sonic/path.h>

#ifndef PATH_ENEMY_ROUTES_ONLY
Sint16 stg30_path_enemy_models_signed_halfwords_01[102] = {
#include "assets/stg30D/enemy_variant_2_model/model_0_strips.inc"
};

Sint32 stg30_path_enemy_models_signed_words_01[75] = {
#include "assets/stg30D/enemy_variant_2_model/model_0_vertices.inc"
};

NJS_CNK_MODEL PathEnemyDamageModel7 = {
#include "assets/stg30D/PathEnemyDamageModel7.inc"
    PathEnemyDamageModel7_fields_0(stg30_path_enemy_models_signed_words_01, stg30_path_enemy_models_signed_halfwords_01)
};

NJS_CNK_OBJECT final_rush_path_enemy_models_object_01 = {
#include "assets/stg30D/final_rush_path_enemy_models_object_01.inc"
    final_rush_path_enemy_models_object_01_fields_0(&PathEnemyDamageModel7, NULL, NULL)
};

Sint16 stg30_path_enemy_models_signed_halfwords_02[158] = {
#include "assets/stg30D/enemy_variant_2_model/model_1_strips.inc"
};

Sint32 stg30_path_enemy_models_signed_words_02[117] = {
#include "assets/stg30D/enemy_variant_2_model/model_1_vertices.inc"
};

NJS_CNK_MODEL PathEnemyDamageModel8 = {
#include "assets/stg30D/PathEnemyDamageModel8.inc"
    PathEnemyDamageModel8_fields_0(stg30_path_enemy_models_signed_words_02, stg30_path_enemy_models_signed_halfwords_02)
};

NJS_CNK_OBJECT final_rush_path_enemy_models_object_02 = {
#include "assets/stg30D/final_rush_path_enemy_models_object_02.inc"
    final_rush_path_enemy_models_object_02_fields_0(&PathEnemyDamageModel8, NULL, &final_rush_path_enemy_models_object_01)
};

Sint16 stg30_path_enemy_models_signed_halfwords_03[164] = {
#include "assets/stg30D/enemy_variant_2_model/model_2_strips.inc"
};

Sint32 stg30_path_enemy_models_signed_words_03[117] = {
#include "assets/stg30D/enemy_variant_2_model/model_2_vertices.inc"
};

NJS_CNK_MODEL PathEnemyDamageModel9 = {
#include "assets/stg30D/PathEnemyDamageModel9.inc"
    PathEnemyDamageModel9_fields_0(stg30_path_enemy_models_signed_words_03, stg30_path_enemy_models_signed_halfwords_03)
};

NJS_CNK_OBJECT final_rush_path_enemy_models_object_03 = {
#include "assets/stg30D/final_rush_path_enemy_models_object_03.inc"
    final_rush_path_enemy_models_object_03_fields_0(&PathEnemyDamageModel9, &final_rush_path_enemy_models_object_02)
};

Sint16 stg30_path_enemy_models_signed_halfwords_04[102] = {
#include "assets/stg30D/enemy_variant_2_model/model_3_strips.inc"
};

Sint32 stg30_path_enemy_models_signed_words_04[75] = {
#include "assets/stg30D/enemy_variant_2_model/model_3_vertices.inc"
};

NJS_CNK_MODEL PathEnemyDamageModel10 = {
#include "assets/stg30D/PathEnemyDamageModel10.inc"
    PathEnemyDamageModel10_fields_0(stg30_path_enemy_models_signed_words_04, stg30_path_enemy_models_signed_halfwords_04)
};

NJS_CNK_OBJECT final_rush_path_enemy_models_object_04 = {
#include "assets/stg30D/final_rush_path_enemy_models_object_04.inc"
    final_rush_path_enemy_models_object_04_fields_0(&PathEnemyDamageModel10, &final_rush_path_enemy_models_object_03)
};

Sint16 stg30_path_enemy_models_signed_halfwords_05[354] = {
#include "assets/stg30D/enemy_variant_2_model/model_4_strips.inc"
};

Sint32 stg30_path_enemy_models_signed_words_05[267] = {
#include "assets/stg30D/enemy_variant_2_model/model_4_vertices.inc"
};

NJS_CNK_MODEL PathEnemyDamageModel11 = {
#include "assets/stg30D/PathEnemyDamageModel11.inc"
    PathEnemyDamageModel11_fields_0(stg30_path_enemy_models_signed_words_05, stg30_path_enemy_models_signed_halfwords_05)
};

NJS_CNK_OBJECT final_rush_path_enemy_models_object_05 = {
#include "assets/stg30D/final_rush_path_enemy_models_object_05.inc"
    final_rush_path_enemy_models_object_05_fields_0(&PathEnemyDamageModel11)
};

Sint16 stg30_path_enemy_models_signed_halfwords_06[58] = {
#include "assets/stg30D/enemy_variant_2_model/model_5_strips.inc"
};

Sint32 stg30_path_enemy_models_signed_words_06[39] = {
#include "assets/stg30D/enemy_variant_2_model/model_5_vertices.inc"
};

NJS_CNK_MODEL PathEnemyDamageModel12 = {
#include "assets/stg30D/PathEnemyDamageModel12.inc"
    PathEnemyDamageModel12_fields_0(stg30_path_enemy_models_signed_words_06, stg30_path_enemy_models_signed_halfwords_06)
};

NJS_CNK_OBJECT final_rush_path_enemy_models_object_06 = {
#include "assets/stg30D/final_rush_path_enemy_models_object_06.inc"
    final_rush_path_enemy_models_object_06_fields_0(&PathEnemyDamageModel12, &final_rush_path_enemy_models_object_05)
};

Sint16 stg30_path_enemy_models_signed_halfwords_07[58] = {
#include "assets/stg30D/enemy_variant_2_model/model_6_strips.inc"
};

Sint32 stg30_path_enemy_models_signed_words_07[39] = {
#include "assets/stg30D/enemy_variant_2_model/model_6_vertices.inc"
};

NJS_CNK_MODEL PathEnemyDamageModel13 = {
#include "assets/stg30D/PathEnemyDamageModel13.inc"
    PathEnemyDamageModel13_fields_0(stg30_path_enemy_models_signed_words_07, stg30_path_enemy_models_signed_halfwords_07)
};

NJS_CNK_OBJECT final_rush_path_enemy_models_object_07 = {
#include "assets/stg30D/final_rush_path_enemy_models_object_07.inc"
    final_rush_path_enemy_models_object_07_fields_0(&PathEnemyDamageModel13, &final_rush_path_enemy_models_object_06)
};

Sint16 stg30_path_enemy_models_signed_halfwords_08[354] = {
#include "assets/stg30D/enemy_variant_2_model/model_7_strips.inc"
};

Sint32 stg30_path_enemy_models_signed_words_08[267] = {
#include "assets/stg30D/enemy_variant_2_model/model_7_vertices.inc"
};

NJS_CNK_MODEL PathEnemyDamageModel14 = {
#include "assets/stg30D/PathEnemyDamageModel14.inc"
    PathEnemyDamageModel14_fields_0(stg30_path_enemy_models_signed_words_08, stg30_path_enemy_models_signed_halfwords_08)
};

NJS_CNK_OBJECT final_rush_path_enemy_models_object_08 = {
#include "assets/stg30D/final_rush_path_enemy_models_object_08.inc"
    final_rush_path_enemy_models_object_08_fields_0(&PathEnemyDamageModel14, &final_rush_path_enemy_models_object_07)
};

Sint16 stg30_path_enemy_models_signed_halfwords_09[66] = {
#include "assets/stg30D/enemy_variant_2_model/model_8_strips.inc"
};

Sint32 stg30_path_enemy_models_signed_words_09[75] = {
#include "assets/stg30D/enemy_variant_2_model/model_8_vertices.inc"
};

NJS_CNK_MODEL PathEnemyDamageModel15 = {
#include "assets/stg30D/PathEnemyDamageModel15.inc"
    PathEnemyDamageModel15_fields_0(stg30_path_enemy_models_signed_words_09, stg30_path_enemy_models_signed_halfwords_09)
};

NJS_CNK_OBJECT final_rush_path_enemy_models_object_09 = {
#include "assets/stg30D/final_rush_path_enemy_models_object_09.inc"
    final_rush_path_enemy_models_object_09_fields_0(&PathEnemyDamageModel15, &final_rush_path_enemy_models_object_08)
};

Sint16 stg30_path_enemy_models_signed_halfwords_10[208] = {
#include "assets/stg30D/enemy_variant_2_model/model_9_strips.inc"
};

Sint32 stg30_path_enemy_models_signed_words_10[123] = {
#include "assets/stg30D/enemy_variant_2_model/model_9_vertices.inc"
};

NJS_CNK_MODEL PathEnemyDamageModel16 = {
#include "assets/stg30D/PathEnemyDamageModel16.inc"
    PathEnemyDamageModel16_fields_0(stg30_path_enemy_models_signed_words_10, stg30_path_enemy_models_signed_halfwords_10)
};

NJS_CNK_OBJECT final_rush_path_enemy_models_object_10 = {
#include "assets/stg30D/final_rush_path_enemy_models_object_10.inc"
    final_rush_path_enemy_models_object_10_fields_0(&PathEnemyDamageModel16, &final_rush_path_enemy_models_object_09, &final_rush_path_enemy_models_object_04)
};

Sint16 stg30_path_enemy_models_signed_halfwords_11[446] = {
#include "assets/stg30D/enemy_variant_2_model/model_10_strips.inc"
};

Sint32 stg30_path_enemy_models_signed_words_11[261] = {
#include "assets/stg30D/enemy_variant_2_model/model_10_vertices.inc"
};

NJS_CNK_MODEL PathEnemyDamageModel17 = {
#include "assets/stg30D/PathEnemyDamageModel17.inc"
    PathEnemyDamageModel17_fields_0(stg30_path_enemy_models_signed_words_11, stg30_path_enemy_models_signed_halfwords_11)
};

NJS_CNK_OBJECT final_rush_path_enemy_models_object_11 = {
#include "assets/stg30D/final_rush_path_enemy_models_object_11.inc"
    final_rush_path_enemy_models_object_11_fields_0(&PathEnemyDamageModel17, &final_rush_path_enemy_models_object_10, NULL)
};

/* Complete chunk-model hierarchy selected by enemy variant 3. */
#include <samt/core.h>
#include <samt/ninja/njchunk.h>

Sint16 stg30_path_enemy_models_signed_halfwords_12[102] = {
#include "assets/stg30D/enemy_variant_3_model/model_0_strips.inc"
};

Sint32 stg30_path_enemy_models_signed_words_12[75] = {
#include "assets/stg30D/enemy_variant_3_model/model_0_vertices.inc"
};

NJS_CNK_MODEL PathEnemyDamageModel18 = {
#include "assets/stg30D/PathEnemyDamageModel18.inc"
    PathEnemyDamageModel18_fields_0(stg30_path_enemy_models_signed_words_12, stg30_path_enemy_models_signed_halfwords_12)
};

NJS_CNK_OBJECT final_rush_path_enemy_models_object_12 = {
#include "assets/stg30D/final_rush_path_enemy_models_object_12.inc"
    final_rush_path_enemy_models_object_12_fields_0(&PathEnemyDamageModel18, NULL, NULL)
};

Sint16 stg30_path_enemy_models_signed_halfwords_13[158] = {
#include "assets/stg30D/enemy_variant_3_model/model_1_strips.inc"
};

Sint32 stg30_path_enemy_models_signed_words_13[117] = {
#include "assets/stg30D/enemy_variant_3_model/model_1_vertices.inc"
};

NJS_CNK_MODEL PathEnemyDamageModel19 = {
#include "assets/stg30D/PathEnemyDamageModel19.inc"
    PathEnemyDamageModel19_fields_0(stg30_path_enemy_models_signed_words_13, stg30_path_enemy_models_signed_halfwords_13)
};

NJS_CNK_OBJECT final_rush_path_enemy_models_object_13 = {
#include "assets/stg30D/final_rush_path_enemy_models_object_13.inc"
    final_rush_path_enemy_models_object_13_fields_0(&PathEnemyDamageModel19, NULL, &final_rush_path_enemy_models_object_12)
};

Sint16 stg30_path_enemy_models_signed_halfwords_14[164] = {
#include "assets/stg30D/enemy_variant_3_model/model_2_strips.inc"
};

Sint32 stg30_path_enemy_models_signed_words_14[117] = {
#include "assets/stg30D/enemy_variant_3_model/model_2_vertices.inc"
};

NJS_CNK_MODEL PathEnemyDamageModel20 = {
#include "assets/stg30D/PathEnemyDamageModel20.inc"
    PathEnemyDamageModel20_fields_0(stg30_path_enemy_models_signed_words_14, stg30_path_enemy_models_signed_halfwords_14)
};

NJS_CNK_OBJECT final_rush_path_enemy_models_object_14 = {
#include "assets/stg30D/final_rush_path_enemy_models_object_14.inc"
    final_rush_path_enemy_models_object_14_fields_0(&PathEnemyDamageModel20, &final_rush_path_enemy_models_object_13)
};

Sint16 stg30_path_enemy_models_signed_halfwords_15[102] = {
#include "assets/stg30D/enemy_variant_3_model/model_3_strips.inc"
};

Sint32 stg30_path_enemy_models_signed_words_15[75] = {
#include "assets/stg30D/enemy_variant_3_model/model_3_vertices.inc"
};

NJS_CNK_MODEL PathEnemyDamageModel21 = {
#include "assets/stg30D/PathEnemyDamageModel21.inc"
    PathEnemyDamageModel21_fields_0(stg30_path_enemy_models_signed_words_15, stg30_path_enemy_models_signed_halfwords_15)
};

NJS_CNK_OBJECT final_rush_path_enemy_models_object_15 = {
#include "assets/stg30D/final_rush_path_enemy_models_object_15.inc"
    final_rush_path_enemy_models_object_15_fields_0(&PathEnemyDamageModel21, &final_rush_path_enemy_models_object_14)
};

Sint16 stg30_path_enemy_models_signed_halfwords_16[354] = {
#include "assets/stg30D/enemy_variant_3_model/model_4_strips.inc"
};

Sint32 stg30_path_enemy_models_signed_words_16[267] = {
#include "assets/stg30D/enemy_variant_3_model/model_4_vertices.inc"
};

NJS_CNK_MODEL PathEnemyDamageModel22 = {
#include "assets/stg30D/PathEnemyDamageModel22.inc"
    PathEnemyDamageModel22_fields_0(stg30_path_enemy_models_signed_words_16, stg30_path_enemy_models_signed_halfwords_16)
};

NJS_CNK_OBJECT final_rush_path_enemy_models_object_16 = {
#include "assets/stg30D/final_rush_path_enemy_models_object_16.inc"
    final_rush_path_enemy_models_object_16_fields_0(&PathEnemyDamageModel22)
};

Sint16 stg30_path_enemy_models_signed_halfwords_17[354] = {
#include "assets/stg30D/enemy_variant_3_model/model_5_strips.inc"
};

Sint32 stg30_path_enemy_models_signed_words_17[267] = {
#include "assets/stg30D/enemy_variant_3_model/model_5_vertices.inc"
};

NJS_CNK_MODEL PathEnemyDamageModel23 = {
#include "assets/stg30D/PathEnemyDamageModel23.inc"
    PathEnemyDamageModel23_fields_0(stg30_path_enemy_models_signed_words_17, stg30_path_enemy_models_signed_halfwords_17)
};

NJS_CNK_OBJECT final_rush_path_enemy_models_object_17 = {
#include "assets/stg30D/final_rush_path_enemy_models_object_17.inc"
    final_rush_path_enemy_models_object_17_fields_0(&PathEnemyDamageModel23, &final_rush_path_enemy_models_object_16)
};

Sint16 stg30_path_enemy_models_signed_halfwords_18[58] = {
#include "assets/stg30D/enemy_variant_3_model/model_6_strips.inc"
};

Sint32 stg30_path_enemy_models_signed_words_18[39] = {
#include "assets/stg30D/enemy_variant_3_model/model_6_vertices.inc"
};

NJS_CNK_MODEL PathEnemyDamageModel24 = {
#include "assets/stg30D/PathEnemyDamageModel24.inc"
    PathEnemyDamageModel24_fields_0(stg30_path_enemy_models_signed_words_18, stg30_path_enemy_models_signed_halfwords_18)
};

NJS_CNK_OBJECT final_rush_path_enemy_models_object_18 = {
#include "assets/stg30D/final_rush_path_enemy_models_object_18.inc"
    final_rush_path_enemy_models_object_18_fields_0(&PathEnemyDamageModel24, &final_rush_path_enemy_models_object_17)
};

Sint16 stg30_path_enemy_models_signed_halfwords_19[58] = {
#include "assets/stg30D/enemy_variant_3_model/model_7_strips.inc"
};

Sint32 stg30_path_enemy_models_signed_words_19[39] = {
#include "assets/stg30D/enemy_variant_3_model/model_7_vertices.inc"
};

NJS_CNK_MODEL PathEnemyDamageModel25 = {
#include "assets/stg30D/PathEnemyDamageModel25.inc"
    PathEnemyDamageModel25_fields_0(stg30_path_enemy_models_signed_words_19, stg30_path_enemy_models_signed_halfwords_19)
};

NJS_CNK_OBJECT final_rush_path_enemy_models_object_19 = {
#include "assets/stg30D/final_rush_path_enemy_models_object_19.inc"
    final_rush_path_enemy_models_object_19_fields_0(&PathEnemyDamageModel25, &final_rush_path_enemy_models_object_18)
};

Sint16 stg30_path_enemy_models_signed_halfwords_20[66] = {
#include "assets/stg30D/enemy_variant_3_model/model_8_strips.inc"
};

Sint32 stg30_path_enemy_models_signed_words_20[75] = {
#include "assets/stg30D/enemy_variant_3_model/model_8_vertices.inc"
};

NJS_CNK_MODEL PathEnemyDamageModel26 = {
#include "assets/stg30D/PathEnemyDamageModel26.inc"
    PathEnemyDamageModel26_fields_0(stg30_path_enemy_models_signed_words_20, stg30_path_enemy_models_signed_halfwords_20)
};

NJS_CNK_OBJECT final_rush_path_enemy_models_object_20 = {
#include "assets/stg30D/final_rush_path_enemy_models_object_20.inc"
    final_rush_path_enemy_models_object_20_fields_0(&PathEnemyDamageModel26, &final_rush_path_enemy_models_object_19)
};

Sint16 stg30_path_enemy_models_signed_halfwords_21[208] = {
#include "assets/stg30D/enemy_variant_3_model/model_9_strips.inc"
};

Sint32 stg30_path_enemy_models_signed_words_21[123] = {
#include "assets/stg30D/enemy_variant_3_model/model_9_vertices.inc"
};

NJS_CNK_MODEL PathEnemyDamageModel27 = {
#include "assets/stg30D/PathEnemyDamageModel27.inc"
    PathEnemyDamageModel27_fields_0(stg30_path_enemy_models_signed_words_21, stg30_path_enemy_models_signed_halfwords_21)
};

NJS_CNK_OBJECT final_rush_path_enemy_models_object_21 = {
#include "assets/stg30D/final_rush_path_enemy_models_object_21.inc"
    final_rush_path_enemy_models_object_21_fields_0(&PathEnemyDamageModel27, &final_rush_path_enemy_models_object_20, &final_rush_path_enemy_models_object_15)
};

Sint16 stg30_path_enemy_models_signed_halfwords_22[446] = {
#include "assets/stg30D/enemy_variant_3_model/model_10_strips.inc"
};

Sint32 stg30_path_enemy_models_signed_words_22[261] = {
#include "assets/stg30D/enemy_variant_3_model/model_10_vertices.inc"
};

NJS_CNK_MODEL PathEnemyDamageModel28 = {
#include "assets/stg30D/PathEnemyDamageModel28.inc"
    PathEnemyDamageModel28_fields_0(stg30_path_enemy_models_signed_words_22, stg30_path_enemy_models_signed_halfwords_22)
};

NJS_CNK_OBJECT final_rush_path_enemy_models_object_22 = {
#include "assets/stg30D/final_rush_path_enemy_models_object_22.inc"
    final_rush_path_enemy_models_object_22_fields_0(&PathEnemyDamageModel28, &final_rush_path_enemy_models_object_21, NULL)
};

/* Shadow geometry, motion, routes and collision used by the path enemy. */
#define CNK_VERTEX_HEADER(type, flags, count, stride) ((type) | (flags) | ((1u + (count) * (stride)) << 16))
#define CNK_VERTEX_RANGE(count, first) (((count) << 16) | (first))
#define CNK_COMMAND_ALIGN 0
#define CNK_VOLUME_TRIANGLES(count, alignment_words) NJD_CO_P3, (1 + (count) * 3 + (alignment_words)), (count)
#define CNK_VOLUME_TRIANGLE(i0, i1, i2) (i0), (i1), (i2)

typedef struct {
    NJS_VECTOR position;
} CnkPositionVertex;

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkPositionVertex vertices[10];
    Uint32 end;
} PathEnemyShadowVertexStream;

size_assert(CnkPositionVertex, 12);
size_assert(PathEnemyShadowVertexStream, 132);
size_assert(NJS_MKEY_F, 16);
size_assert(NJS_MDATA2, 16);
size_assert(NJS_MOTION, 12);
size_assert(PATH_TABLE, 20);
size_assert(PATH_TAG, 16);
size_assert(CCL_INFO, 48);

/* Original stg30D .data0x114068: polygons */
Sint16 final_rush_path_enemy_models_model_polygons[54] = {
ASSET_final_rush_path_enemy_models_model_polygons
};

/* Original stg30D .data0x1140D4: vertices */
PathEnemyShadowVertexStream final_rush_path_enemy_models_model_vertices = {
ASSET_final_rush_path_enemy_models_model_vertices
};

NJS_CNK_MODEL final_rush_path_enemy_models_model = {
#include "assets/stg30D/final_rush_path_enemy_models_model.inc"
    final_rush_path_enemy_models_model_fields_0((Sint32 *)&final_rush_path_enemy_models_model_vertices, final_rush_path_enemy_models_model_polygons)
};

NJS_CNK_OBJECT PathEnemyShadowObject = {
#include "assets/stg30D/Pa/thEnemyShadowObject.inc"
    thEnemyShadowObject_fields_0(&final_rush_path_enemy_models_model)
};

NJS_MKEY_F final_rush_path_enemy_models_vector_keys_01[3] = {
ASSET_final_rush_path_enemy_models_vector_keys_01
};

NJS_MDATA2 final_rush_path_enemy_models_motion_tracks_01[4] = {
#include "assets/stg30D/final_rush_path_enemy_models_motion_tracks_01.inc"
    { final_rush_path_enemy_models_motion_tracks_01_fields_0(0, 0) },
    { final_rush_path_enemy_models_motion_tracks_01_fields_1(0, 0) },
    { final_rush_path_enemy_models_motion_tracks_01_fields_2(final_rush_path_enemy_models_vector_keys_01, 0) },
    { final_rush_path_enemy_models_motion_tracks_01_fields_3(0, 0) },
};

NJS_MOTION PathEnemyMotion2 = {
#include "assets/stg30D/PathEnemyMotion2.inc"
    PathEnemyMotion2_fields_0(final_rush_path_enemy_models_motion_tracks_01)
};

NJS_MKEY_F final_rush_path_enemy_models_vector_keys_02[5] = {
ASSET_final_rush_path_enemy_models_vector_keys_02
};

NJS_MKEY_F final_rush_path_enemy_models_vector_keys_03[5] = {
ASSET_final_rush_path_enemy_models_vector_keys_03
};

NJS_MKEY_F final_rush_path_enemy_models_vector_keys_04[5] = {
ASSET_final_rush_path_enemy_models_vector_keys_04
};

NJS_MDATA2 final_rush_path_enemy_models_motion_tracks_02[5] = {
#include "assets/stg30D/final_rush_path_enemy_models_motion_tracks_02.inc"
    { final_rush_path_enemy_models_motion_tracks_02_fields_0(0, 0) },
    { final_rush_path_enemy_models_motion_tracks_02_fields_1(0, 0) },
    { final_rush_path_enemy_models_motion_tracks_02_fields_2(final_rush_path_enemy_models_vector_keys_02, 0) },
    { final_rush_path_enemy_models_motion_tracks_02_fields_3(final_rush_path_enemy_models_vector_keys_03, 0) },
    { final_rush_path_enemy_models_motion_tracks_02_fields_4(final_rush_path_enemy_models_vector_keys_04, 0) },
};

NJS_MOTION PathEnemyMotion1 = {
#include "assets/stg30D/PathEnemyMotion1.inc"
    PathEnemyMotion1_fields_0(final_rush_path_enemy_models_motion_tracks_02)
};

NJS_MKEY_F final_rush_path_enemy_models_vector_keys_05[4] = {
ASSET_final_rush_path_enemy_models_vector_keys_05
};

NJS_MDATA2 final_rush_path_enemy_models_motion_tracks_03[5] = {
#include "assets/stg30D/final_rush_path_enemy_models_motion_tracks_03.inc"
    { final_rush_path_enemy_models_motion_tracks_03_fields_0(0, 0) },
    { final_rush_path_enemy_models_motion_tracks_03_fields_1(0, 0) },
    { final_rush_path_enemy_models_motion_tracks_03_fields_2(0, 0) },
    { final_rush_path_enemy_models_motion_tracks_03_fields_3(0, 0) },
    { final_rush_path_enemy_models_motion_tracks_03_fields_4(final_rush_path_enemy_models_vector_keys_05, 0) },
};

NJS_MOTION PathEnemyMotion0 = {
#include "assets/stg30D/PathEnemyMotion0.inc"
    PathEnemyMotion0_fields_0(final_rush_path_enemy_models_motion_tracks_03)
};

NJS_MKEY_F final_rush_path_enemy_models_vector_keys_06[4] = {
ASSET_final_rush_path_enemy_models_vector_keys_06
};

NJS_MKEY_F final_rush_path_enemy_models_vector_keys_07[4] = {
ASSET_final_rush_path_enemy_models_vector_keys_07
};

NJS_MKEY_F final_rush_path_enemy_models_vector_keys_08[4] = {
ASSET_final_rush_path_enemy_models_vector_keys_08
};

NJS_MDATA2 final_rush_path_enemy_models_motion_tracks_04[11] = {
#include "assets/stg30D/final_rush_path_enemy_models_motion_tracks_04.inc"
    { final_rush_path_enemy_models_motion_tracks_04_fields_0(final_rush_path_enemy_models_vector_keys_06, 0) },
    { final_rush_path_enemy_models_motion_tracks_04_fields_1(final_rush_path_enemy_models_vector_keys_07, 0) },
    { final_rush_path_enemy_models_motion_tracks_04_fields_2(final_rush_path_enemy_models_vector_keys_08, 0) },
    { final_rush_path_enemy_models_motion_tracks_04_fields_3(0, 0) },
    { final_rush_path_enemy_models_motion_tracks_04_fields_4(0, 0) },
    { final_rush_path_enemy_models_motion_tracks_04_fields_5(0, 0) },
    { final_rush_path_enemy_models_motion_tracks_04_fields_6(0, 0) },
    { final_rush_path_enemy_models_motion_tracks_04_fields_7(0, 0) },
    { final_rush_path_enemy_models_motion_tracks_04_fields_8(0, 0) },
    { final_rush_path_enemy_models_motion_tracks_04_fields_9(0, 0) },
    { final_rush_path_enemy_models_motion_tracks_04_fields_10(0, 0) },
};

NJS_MOTION PathEnemyMotion3 = {
#include "assets/stg30D/PathEnemyMotion3.inc"
    PathEnemyMotion3_fields_0(final_rush_path_enemy_models_motion_tracks_04)
};

NJS_MKEY_F final_rush_path_enemy_models_vector_keys_09[4] = {
ASSET_final_rush_path_enemy_models_vector_keys_09
};

NJS_MKEY_F final_rush_path_enemy_models_vector_keys_10[4] = {
ASSET_final_rush_path_enemy_models_vector_keys_10
};

NJS_MKEY_F final_rush_path_enemy_models_vector_keys_11[4] = {
ASSET_final_rush_path_enemy_models_vector_keys_11
};

NJS_MDATA2 final_rush_path_enemy_models_motion_tracks_05[11] = {
#include "assets/stg30D/final_rush_path_enemy_models_motion_tracks_05.inc"
    { final_rush_path_enemy_models_motion_tracks_05_fields_0(final_rush_path_enemy_models_vector_keys_09, 0) },
    { final_rush_path_enemy_models_motion_tracks_05_fields_1(final_rush_path_enemy_models_vector_keys_10, 0) },
    { final_rush_path_enemy_models_motion_tracks_05_fields_2(final_rush_path_enemy_models_vector_keys_11, 0) },
    { final_rush_path_enemy_models_motion_tracks_05_fields_3(0, 0) },
    { final_rush_path_enemy_models_motion_tracks_05_fields_4(0, 0) },
    { final_rush_path_enemy_models_motion_tracks_05_fields_5(0, 0) },
    { final_rush_path_enemy_models_motion_tracks_05_fields_6(0, 0) },
    { final_rush_path_enemy_models_motion_tracks_05_fields_7(0, 0) },
    { final_rush_path_enemy_models_motion_tracks_05_fields_8(0, 0) },
    { final_rush_path_enemy_models_motion_tracks_05_fields_9(0, 0) },
    { final_rush_path_enemy_models_motion_tracks_05_fields_10(0, 0) },
};

NJS_MOTION PathEnemyMotion4 = {
#include "assets/stg30D/PathEnemyMotion4.inc"
    PathEnemyMotion4_fields_0(final_rush_path_enemy_models_motion_tracks_05)
};

#endif

PATH_TABLE final_rush_path_enemy_models_path_table_01[17] = {
ASSET_final_rush_path_enemy_models_path_table_01
};

PATH_TAG PathEnemyRoute0 = {
#include "assets/stg30D/PathEnemyRoute0.inc"
    PathEnemyRoute0_fields_0(final_rush_path_enemy_models_path_table_01, NULL)
};

PATH_TABLE final_rush_path_enemy_models_path_table_02[13] = {
ASSET_final_rush_path_enemy_models_path_table_02
};

PATH_TAG PathEnemyRoute1 = {
#include "assets/stg30D/PathEnemyRoute1.inc"
    PathEnemyRoute1_fields_0(final_rush_path_enemy_models_path_table_02, NULL)
};

PATH_TABLE final_rush_path_enemy_models_path_table_03[27] = {
ASSET_final_rush_path_enemy_models_path_table_03
};

PATH_TAG PathEnemyRoute2 = {
#include "assets/stg30D/PathEnemyRoute2.inc"
    PathEnemyRoute2_fields_0(final_rush_path_enemy_models_path_table_03, NULL)
};

PATH_TABLE final_rush_path_enemy_models_path_table_04[16] = {
ASSET_final_rush_path_enemy_models_path_table_04
};

PATH_TAG PathEnemyRoute3 = {
#include "assets/stg30D/PathEnemyRoute3.inc"
    PathEnemyRoute3_fields_0(final_rush_path_enemy_models_path_table_04, NULL)
};

PATH_TABLE final_rush_path_enemy_models_path_table_05[67] = {
ASSET_final_rush_path_enemy_models_path_table_05
};

PATH_TAG PathEnemyRoute4 = {
#include "assets/stg30D/PathEnemyRoute4.inc"
    PathEnemyRoute4_fields_0(final_rush_path_enemy_models_path_table_05, NULL)
};

PATH_TABLE final_rush_path_enemy_models_path_table_06[32] = {
ASSET_final_rush_path_enemy_models_path_table_06
};

PATH_TAG PathEnemyRoute5 = {
#include "assets/stg30D/PathEnemyRoute5.inc"
    PathEnemyRoute5_fields_0(final_rush_path_enemy_models_path_table_06, NULL)
};

PATH_TABLE final_rush_path_enemy_models_path_table_07[4] = {
ASSET_final_rush_path_enemy_models_path_table_07
};

PATH_TAG PathEnemyRoute6 = {
#include "assets/stg30D/PathEnemyRoute6.inc"
    PathEnemyRoute6_fields_0(final_rush_path_enemy_models_path_table_07, NULL)
};

PATH_TABLE final_rush_path_enemy_models_path_table_08[11] = {
ASSET_final_rush_path_enemy_models_path_table_08
};

PATH_TAG PathEnemyRoute7 = {
#include "assets/stg30D/PathEnemyRoute7.inc"
    PathEnemyRoute7_fields_0(final_rush_path_enemy_models_path_table_08, NULL)
};

PATH_TABLE final_rush_path_enemy_models_path_table_09[25] = {
ASSET_final_rush_path_enemy_models_path_table_09
};

PATH_TAG PathEnemyRoute8 = {
#include "assets/stg30D/PathEnemyRoute8.inc"
    PathEnemyRoute8_fields_0(final_rush_path_enemy_models_path_table_09, NULL)
};

PATH_TABLE final_rush_path_enemy_models_path_table_10[17] = {
ASSET_final_rush_path_enemy_models_path_table_10
};

PATH_TAG PathEnemyRoute9 = {
#include "assets/stg30D/PathEnemyRoute9.inc"
    PathEnemyRoute9_fields_0(final_rush_path_enemy_models_path_table_10, NULL)
};

PATH_TABLE final_rush_path_enemy_models_path_table_11[11] = {
ASSET_final_rush_path_enemy_models_path_table_11
};

PATH_TAG PathEnemyRoute10 = {
#include "assets/stg30D/PathEnemyRoute10.inc"
    PathEnemyRoute10_fields_0(final_rush_path_enemy_models_path_table_11, NULL)
};

PATH_TABLE final_rush_path_enemy_models_path_table_12[27] = {
ASSET_final_rush_path_enemy_models_path_table_12
};

PATH_TAG PathEnemyRoute11 = {
#include "assets/stg30D/PathEnemyRoute11.inc"
    PathEnemyRoute11_fields_0(final_rush_path_enemy_models_path_table_12, NULL)
};

CCL_INFO final_rush_path_enemy_models_collision_shapes[6] = {
ASSET_final_rush_path_enemy_models_collision_shapes
};
