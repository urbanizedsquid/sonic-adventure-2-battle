#include "assets/boss_bigbogyD/chunk_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
#define CNK_COLOR(a, r, g, b) (Sint16)(((g) << 8) | (b)), (Sint16)(((a) << 8) | (r))
#define CNK_INDEX_UV(index, u, v) (index), (u), (v)
#define CNK_MATERIAL_DA(src, dst) (NJD_CM_DA | (src) | (dst)), 4
#define CNK_MATERIAL_DAS(src, dst) (NJD_CM_DAS | (src) | (dst)), 6
#define CNK_NORMAL_HEADER(count, first) (NJD_CV_VN | ((1u + 6u * (count)) << 16)), (((count) << 16) | (first))
#define CNK_STRIP_ALIGN 0
#define CNK_STRIP_LENGTH(count, reverse) ((reverse) ? -(count) : (count))
#define CNK_TEXTURE(state, filter, sample, id) (NJD_CT_TID | (state)), ((filter) | (sample) | (id))
#define CNK_UV_STRIPS(state, words, count) (NJD_CS_UVN | (state)), (words), (count)
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[101];
    Uint32 end;
} CnkNormalStream101;
size_assert(CnkNormalStream101,2436);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[15];
    Uint32 end;
} CnkNormalStream15;
size_assert(CnkNormalStream15,372);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[99];
    Uint32 end;
} CnkNormalStream99;
size_assert(CnkNormalStream99,2388);
extern CnkNormalStream15 king_boom_boo_chunk_models_vertex_list_1;
extern NJS_CNK_MODEL king_boom_boo_chunk_models_chunk_object_1_model;
extern NJS_CNK_OBJECT king_boom_boo_chunk_models_chunk_object_1;
extern Sint16 king_boom_boo_chunk_models_chunk_object_2_model_polygon_list[73];
extern CnkNormalStream15 king_boom_boo_chunk_models_vertex_list_2;
extern NJS_CNK_MODEL king_boom_boo_chunk_models_chunk_object_2_model;
extern NJS_CNK_OBJECT king_boom_boo_chunk_models_chunk_object_2;
extern Sint16 king_boom_boo_chunk_models_chunk_object_3_model_polygon_list[903];
extern CnkNormalStream99 king_boom_boo_chunk_models_vertex_list_3;
extern NJS_CNK_MODEL king_boom_boo_chunk_models_chunk_object_3_model;
extern NJS_CNK_OBJECT king_boom_boo_chunk_models_chunk_object_3;
extern Sint16 king_boom_boo_chunk_models_chunk_object_4_model_polygon_list[79];
extern CnkNormalStream15 king_boom_boo_chunk_models_vertex_list_4;
extern NJS_CNK_MODEL king_boom_boo_chunk_models_chunk_object_4_model;
extern NJS_CNK_OBJECT king_boom_boo_chunk_models_chunk_object_4;
extern Sint16 king_boom_boo_chunk_models_chunk_object_5_model_polygon_list[79];
extern CnkNormalStream15 king_boom_boo_chunk_models_vertex_list_5;
extern NJS_CNK_MODEL king_boom_boo_chunk_models_chunk_object_5_model;
extern NJS_CNK_OBJECT king_boom_boo_chunk_models_chunk_object_5;
extern Sint16 king_boom_boo_chunk_models_chunk_object_6_model_polygon_list[873];
extern CnkNormalStream101 king_boom_boo_chunk_models_vertex_list_6;
extern NJS_CNK_MODEL king_boom_boo_chunk_models_chunk_object_6_model;
extern NJS_CNK_OBJECT king_boom_boo_chunk_models_chunk_object_6;
extern Sint16 king_boom_boo_chunk_models_chunk_object_7_model_polygon_list[75];
extern CnkNormalStream15 king_boom_boo_chunk_models_vertex_list_7;
extern NJS_CNK_MODEL king_boom_boo_chunk_models_chunk_object_7_model;
extern NJS_CNK_OBJECT king_boom_boo_chunk_models_chunk_object_7;
extern Sint16 king_boom_boo_chunk_models_chunk_object_8_model_polygon_list[75];
extern CnkNormalStream15 king_boom_boo_chunk_models_vertex_list_8;
extern NJS_CNK_MODEL king_boom_boo_chunk_models_chunk_object_8_model;
extern NJS_CNK_OBJECT king_boom_boo_chunk_models_chunk_object_8;
extern Sint16 king_boom_boo_chunk_models_chunk_model_9_polygon_list[887];
extern CnkNormalStream99 king_boom_boo_chunk_models_vertex_list_9;
extern NJS_CNK_MODEL king_boom_boo_chunk_models_chunk_model_9;
extern Sint16 king_boom_boo_chunk_models_chunk_object_1_model_polygon_list[73];

CnkNormalStream15 king_boom_boo_chunk_models_vertex_list_1 = {
ASSET_king_boom_boo_chunk_models_vertex_list_1
};

NJS_CNK_MODEL king_boom_boo_chunk_models_chunk_object_1_model = {
#include "assets/boss_bigbogyD/king_boom_boo_chunk_models_chunk_object_1_model.inc"
    king_boom_boo_chunk_models_chunk_object_1_model_fields_0((Sint32 *)&king_boom_boo_chunk_models_vertex_list_1, king_boom_boo_chunk_models_chunk_object_1_model_polygon_list)
};

NJS_CNK_OBJECT king_boom_boo_chunk_models_chunk_object_1 = {
#include "assets/boss_bigbogyD/king_boom_boo_chunk_models_chunk_object_1.inc"
    king_boom_boo_chunk_models_chunk_object_1_fields_0(&king_boom_boo_chunk_models_chunk_object_1_model, NULL, NULL)
};

Sint16 king_boom_boo_chunk_models_chunk_object_2_model_polygon_list[73] = {
ASSET_king_boom_boo_chunk_models_chunk_object_2_model_polygon_list
};

CnkNormalStream15 king_boom_boo_chunk_models_vertex_list_2 = {
ASSET_king_boom_boo_chunk_models_vertex_list_2
};

NJS_CNK_MODEL king_boom_boo_chunk_models_chunk_object_2_model = {
#include "assets/boss_bigbogyD/king_boom_boo_chunk_models_chunk_object_2_model.inc"
    king_boom_boo_chunk_models_chunk_object_2_model_fields_0((Sint32 *)&king_boom_boo_chunk_models_vertex_list_2, king_boom_boo_chunk_models_chunk_object_2_model_polygon_list)
};

NJS_CNK_OBJECT king_boom_boo_chunk_models_chunk_object_2 = {
#include "assets/boss_bigbogyD/king_boom_boo_chunk_models_chunk_object_2.inc"
    king_boom_boo_chunk_models_chunk_object_2_fields_0(&king_boom_boo_chunk_models_chunk_object_2_model, NULL, &king_boom_boo_chunk_models_chunk_object_1)
};

Sint16 king_boom_boo_chunk_models_chunk_object_3_model_polygon_list[903] = {
ASSET_king_boom_boo_chunk_models_chunk_object_3_model_polygon_list
};

CnkNormalStream99 king_boom_boo_chunk_models_vertex_list_3 = {
ASSET_king_boom_boo_chunk_models_vertex_list_3
};

NJS_CNK_MODEL king_boom_boo_chunk_models_chunk_object_3_model = {
#include "assets/boss_bigbogyD/king_boom_boo_chunk_models_chunk_object_3_model.inc"
    king_boom_boo_chunk_models_chunk_object_3_model_fields_0((Sint32 *)&king_boom_boo_chunk_models_vertex_list_3, king_boom_boo_chunk_models_chunk_object_3_model_polygon_list)
};

NJS_CNK_OBJECT king_boom_boo_chunk_models_chunk_object_3 = {
#include "assets/boss_bigbogyD/king_boom_boo_chunk_models_chunk_object_3.inc"
    king_boom_boo_chunk_models_chunk_object_3_fields_0(&king_boom_boo_chunk_models_chunk_object_3_model, &king_boom_boo_chunk_models_chunk_object_2, NULL)
};

Sint16 king_boom_boo_chunk_models_chunk_object_4_model_polygon_list[79] = {
ASSET_king_boom_boo_chunk_models_chunk_object_4_model_polygon_list
};

CnkNormalStream15 king_boom_boo_chunk_models_vertex_list_4 = {
ASSET_king_boom_boo_chunk_models_vertex_list_4
};

NJS_CNK_MODEL king_boom_boo_chunk_models_chunk_object_4_model = {
#include "assets/boss_bigbogyD/king_boom_boo_chunk_models_chunk_object_4_model.inc"
    king_boom_boo_chunk_models_chunk_object_4_model_fields_0((Sint32 *)&king_boom_boo_chunk_models_vertex_list_4, king_boom_boo_chunk_models_chunk_object_4_model_polygon_list)
};

NJS_CNK_OBJECT king_boom_boo_chunk_models_chunk_object_4 = {
#include "assets/boss_bigbogyD/king_boom_boo_chunk_models_chunk_object_4.inc"
    king_boom_boo_chunk_models_chunk_object_4_fields_0(&king_boom_boo_chunk_models_chunk_object_4_model, NULL, NULL)
};

Sint16 king_boom_boo_chunk_models_chunk_object_5_model_polygon_list[79] = {
ASSET_king_boom_boo_chunk_models_chunk_object_5_model_polygon_list
};

CnkNormalStream15 king_boom_boo_chunk_models_vertex_list_5 = {
ASSET_king_boom_boo_chunk_models_vertex_list_5
};

NJS_CNK_MODEL king_boom_boo_chunk_models_chunk_object_5_model = {
#include "assets/boss_bigbogyD/king_boom_boo_chunk_models_chunk_object_5_model.inc"
    king_boom_boo_chunk_models_chunk_object_5_model_fields_0((Sint32 *)&king_boom_boo_chunk_models_vertex_list_5, king_boom_boo_chunk_models_chunk_object_5_model_polygon_list)
};

NJS_CNK_OBJECT king_boom_boo_chunk_models_chunk_object_5 = {
#include "assets/boss_bigbogyD/king_boom_boo_chunk_models_chunk_object_5.inc"
    king_boom_boo_chunk_models_chunk_object_5_fields_0(&king_boom_boo_chunk_models_chunk_object_5_model, NULL, &king_boom_boo_chunk_models_chunk_object_4)
};

Sint16 king_boom_boo_chunk_models_chunk_object_6_model_polygon_list[873] = {
ASSET_king_boom_boo_chunk_models_chunk_object_6_model_polygon_list
};

CnkNormalStream101 king_boom_boo_chunk_models_vertex_list_6 = {
ASSET_king_boom_boo_chunk_models_vertex_list_6
};

NJS_CNK_MODEL king_boom_boo_chunk_models_chunk_object_6_model = {
#include "assets/boss_bigbogyD/king_boom_boo_chunk_models_chunk_object_6_model.inc"
    king_boom_boo_chunk_models_chunk_object_6_model_fields_0((Sint32 *)&king_boom_boo_chunk_models_vertex_list_6, king_boom_boo_chunk_models_chunk_object_6_model_polygon_list)
};

NJS_CNK_OBJECT king_boom_boo_chunk_models_chunk_object_6 = {
#include "assets/boss_bigbogyD/king_boom_boo_chunk_models_chunk_object_6.inc"
    king_boom_boo_chunk_models_chunk_object_6_fields_0(&king_boom_boo_chunk_models_chunk_object_6_model, &king_boom_boo_chunk_models_chunk_object_5, NULL)
};

Sint16 king_boom_boo_chunk_models_chunk_object_7_model_polygon_list[75] = {
ASSET_king_boom_boo_chunk_models_chunk_object_7_model_polygon_list
};

CnkNormalStream15 king_boom_boo_chunk_models_vertex_list_7 = {
ASSET_king_boom_boo_chunk_models_vertex_list_7
};

NJS_CNK_MODEL king_boom_boo_chunk_models_chunk_object_7_model = {
#include "assets/boss_bigbogyD/king_boom_boo_chunk_models_chunk_object_7_model.inc"
    king_boom_boo_chunk_models_chunk_object_7_model_fields_0((Sint32 *)&king_boom_boo_chunk_models_vertex_list_7, king_boom_boo_chunk_models_chunk_object_7_model_polygon_list)
};

NJS_CNK_OBJECT king_boom_boo_chunk_models_chunk_object_7 = {
#include "assets/boss_bigbogyD/king_boom_boo_chunk_models_chunk_object_7.inc"
    king_boom_boo_chunk_models_chunk_object_7_fields_0(&king_boom_boo_chunk_models_chunk_object_7_model, NULL, NULL)
};

Sint16 king_boom_boo_chunk_models_chunk_object_8_model_polygon_list[75] = {
ASSET_king_boom_boo_chunk_models_chunk_object_8_model_polygon_list
};

CnkNormalStream15 king_boom_boo_chunk_models_vertex_list_8 = {
ASSET_king_boom_boo_chunk_models_vertex_list_8
};

NJS_CNK_MODEL king_boom_boo_chunk_models_chunk_object_8_model = {
#include "assets/boss_bigbogyD/king_boom_boo_chunk_models_chunk_object_8_model.inc"
    king_boom_boo_chunk_models_chunk_object_8_model_fields_0((Sint32 *)&king_boom_boo_chunk_models_vertex_list_8, king_boom_boo_chunk_models_chunk_object_8_model_polygon_list)
};

NJS_CNK_OBJECT king_boom_boo_chunk_models_chunk_object_8 = {
#include "assets/boss_bigbogyD/king_boom_boo_chunk_models_chunk_object_8.inc"
    king_boom_boo_chunk_models_chunk_object_8_fields_0(&king_boom_boo_chunk_models_chunk_object_8_model, NULL, &king_boom_boo_chunk_models_chunk_object_7)
};

Sint16 king_boom_boo_chunk_models_chunk_model_9_polygon_list[887] = {
ASSET_king_boom_boo_chunk_models_chunk_model_9_polygon_list
};

CnkNormalStream99 king_boom_boo_chunk_models_vertex_list_9 = {
ASSET_king_boom_boo_chunk_models_vertex_list_9
};

NJS_CNK_MODEL king_boom_boo_chunk_models_chunk_model_9 = {
#include "assets/boss_bigbogyD/king_boom_boo_chunk_models_chunk_model_9.inc"
    king_boom_boo_chunk_models_chunk_model_9_fields_0((Sint32 *)&king_boom_boo_chunk_models_vertex_list_9, king_boom_boo_chunk_models_chunk_model_9_polygon_list)
};

/* This continuation uses the Flying Dog ghost definitions at Big Bogy's native labels. */
#define OBAKE_GHOST_VARIANTS_ONLY

#define CnkNormalStream15 GhostNormalStream15
#define CnkNormalStream99 GhostNormalStream99
#define CnkNormalStream101 GhostNormalStream101
#define flying_dog_obake_chunk_model_13 king_boom_boo_chunk_models_chunk_model_9
#define flying_dog_obake_chunk_object_12 king_boom_boo_chunk_models_chunk_object_8
#define flying_dog_obake_polygons_2 king_boom_boo_obake_polygons_2
#define flying_dog_obake_vertices_2 king_boom_boo_obake_vertices_2
#define flying_dog_obake_chunk_object_13_model king_boom_boo_obake_chunk_object_13_model
#define flying_dog_obake_chunk_object_13 king_boom_boo_obake_chunk_object_13
#define flying_dog_obake_polygons_3 king_boom_boo_obake_polygons_3
#define flying_dog_obake_vertices_3 king_boom_boo_obake_vertices_3
#define flying_dog_obake_chunk_object_14_model king_boom_boo_obake_chunk_object_14_model
#define flying_dog_obake_chunk_object_14 king_boom_boo_obake_chunk_object_14
#define flying_dog_obake_polygons_4 king_boom_boo_obake_polygons_4
#define flying_dog_obake_vertices_4 king_boom_boo_obake_vertices_4
#define flying_dog_obake_chunk_model_16 king_boom_boo_obake_chunk_model_16
#define flying_dog_obake_polygons_5 king_boom_boo_obake_polygons_5
#define flying_dog_obake_vertices_5 king_boom_boo_obake_vertices_5
#define flying_dog_obake_chunk_object_15_model king_boom_boo_obake_chunk_object_15_model
#define flying_dog_obake_chunk_object_15 king_boom_boo_obake_chunk_object_15
#define flying_dog_obake_polygons_6 king_boom_boo_obake_polygons_6
#define flying_dog_obake_vertices_6 king_boom_boo_obake_vertices_6
#define flying_dog_obake_chunk_object_16_model king_boom_boo_obake_chunk_object_16_model
#define flying_dog_obake_chunk_object_16 king_boom_boo_obake_chunk_object_16
#define flying_dog_obake_polygons_7 king_boom_boo_obake_polygons_7
#define flying_dog_obake_vertices_7 king_boom_boo_obake_vertices_7
#define flying_dog_obake_chunk_model_19 king_boom_boo_obake_chunk_model_19
#define flying_dog_obake_angle_keys_1 king_boom_boo_obake_angle_keys_1
#define flying_dog_obake_angle_keys_2 king_boom_boo_obake_angle_keys_2
#define flying_dog_obake_motion_tracks_1 king_boom_boo_obake_motion_tracks_1
#define flying_dog_obake_angle_keys_3 king_boom_boo_obake_angle_keys_3
#define flying_dog_obake_angle_keys_4 king_boom_boo_obake_angle_keys_4
#define flying_dog_obake_motion_tracks_2 king_boom_boo_obake_motion_tracks_2
#include "src/OBJECT/shared/assets/obake.inc"
