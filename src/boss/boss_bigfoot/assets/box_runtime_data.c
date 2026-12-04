#include "assets/boss_bigfootD/box_runtime_data.inc"

#include <include/boss/boss_bigfoot/box_runtime_data.h>

extern char big_foot_c_rnd_text[];
extern char big_foot_c_rnd_nopush_text[];
extern char big_foot_cs_taxi_text[];
extern char big_foot_cs_black_text[];
extern char big_foot_cs_blue_text[];
extern char big_foot_cs_red_text[];
extern char big_foot_cs_civic_text[];
extern char big_foot_cs_police_text[];
extern char big_foot_cs_dpt_text[];
extern CCL_INFO big_foot_box_collision_settings_collision_shapes_1[4];
extern CCL_INFO big_foot_box_collision_settings_collision_shapes_2[4];

extern NJS_TEXLIST big_foot_ginja_scene_assets_texture_list_1;
extern NJS_TEXLIST big_foot_ginja_scene_assets_texture_list_2;
extern NJS_TEXLIST big_foot_ginja_scene_assets_texture_list_3;
extern NJS_TEXLIST big_foot_ginja_scene_assets_texture_list_4;
extern NJS_TEXLIST big_foot_ginja_scene_assets_texture_list_5;
extern NJS_TEXLIST big_foot_ginja_scene_assets_texture_list_6;
extern NJS_TEXLIST big_foot_ginja_scene_assets_texture_list_7;
extern GJS_OBJECT big_foot_ginja_scene_assets_geometry_object_1;
extern GJS_OBJECT big_foot_ginja_scene_assets_geometry_object_2;
extern GJS_OBJECT big_foot_ginja_scene_assets_geometry_object_3;
extern GJS_OBJECT big_foot_ginja_scene_assets_geometry_object_4;
extern GJS_OBJECT big_foot_ginja_scene_assets_geometry_object_5;
extern GJS_OBJECT big_foot_ginja_scene_assets_geometry_object_9;
extern GJS_OBJECT big_foot_ginja_scene_assets_geometry_object_12;
extern GJS_OBJECT big_foot_ginja_scene_assets_geometry_object_13;
extern GJS_OBJECT big_foot_ginja_scene_assets_geometry_object_14;
extern GJS_OBJECT big_foot_ginja_scene_assets_geometry_object_15;
extern GJS_OBJECT big_foot_ginja_scene_assets_geometry_object_16;
extern GJS_OBJECT big_foot_ginja_scene_assets_geometry_object_17;
extern GJS_OBJECT big_foot_ginja_scene_assets_geometry_object_21;
extern GJS_OBJECT big_foot_ginja_scene_assets_geometry_object_24;

BigfootBoxDescriptor big_foot_box_runtime_data_bigfoot_box_descriptor_records[16] = {
    { big_foot_c_rnd_text, 200.0f, &big_foot_ginja_scene_assets_texture_list_1, &big_foot_ginja_scene_assets_geometry_object_1,
      &big_foot_ginja_scene_assets_texture_list_1, &big_foot_ginja_scene_assets_geometry_object_1, 9, big_foot_box_collision_settings_collision_shapes_1, 3,
      15.0f, 100.0f, 30.0f, { 15.0f, 11.0f, 30.0f },
      15.0f, -15.0f, 0, &big_foot_ginja_scene_assets_geometry_object_13, NULL },
    { big_foot_c_rnd_nopush_text, 200.0f, &big_foot_ginja_scene_assets_texture_list_1, &big_foot_ginja_scene_assets_geometry_object_1,
      &big_foot_ginja_scene_assets_texture_list_1, &big_foot_ginja_scene_assets_geometry_object_1, 9, big_foot_box_collision_settings_collision_shapes_1, 3,
      15.0f, 100.0f, 30.0f, { 20.0f, 11.0f, 30.0f },
      15.0f, -15.0f, 2, &big_foot_ginja_scene_assets_geometry_object_13, NULL },
    { big_foot_cs_taxi_text, 200.0f, &big_foot_ginja_scene_assets_texture_list_1, &big_foot_ginja_scene_assets_geometry_object_1,
      &big_foot_ginja_scene_assets_texture_list_1, &big_foot_ginja_scene_assets_geometry_object_1, 9, big_foot_box_collision_settings_collision_shapes_1, 3,
      12.6f, 100.0f, 26.400002f, { 13.0f, 8.0f, 27.0f },
      26.0f, -26.0f, 0, &big_foot_ginja_scene_assets_geometry_object_13, NULL },
    { big_foot_cs_black_text, 200.0f, &big_foot_ginja_scene_assets_texture_list_2, &big_foot_ginja_scene_assets_geometry_object_2,
      &big_foot_ginja_scene_assets_texture_list_2, &big_foot_ginja_scene_assets_geometry_object_2, 9, big_foot_box_collision_settings_collision_shapes_2, 3,
      12.6f, 100.0f, 26.400002f, { 13.0f, 7.0f, 27.0f },
      26.0f, -26.0f, 0, &big_foot_ginja_scene_assets_geometry_object_14, NULL },
    { big_foot_cs_blue_text, 200.0f, &big_foot_ginja_scene_assets_texture_list_3, &big_foot_ginja_scene_assets_geometry_object_3,
      &big_foot_ginja_scene_assets_texture_list_3, &big_foot_ginja_scene_assets_geometry_object_3, 9, big_foot_box_collision_settings_collision_shapes_2, 3,
      12.6f, 100.0f, 26.800001f, { 13.5f, 8.5f, 28.0f },
      27.0f, -27.0f, 0, &big_foot_ginja_scene_assets_geometry_object_15, NULL },
    { big_foot_cs_red_text, 200.0f, &big_foot_ginja_scene_assets_texture_list_4, &big_foot_ginja_scene_assets_geometry_object_4,
      &big_foot_ginja_scene_assets_texture_list_4, &big_foot_ginja_scene_assets_geometry_object_4, 9, big_foot_box_collision_settings_collision_shapes_2, 3,
      12.6f, 100.0f, 26.800001f, { 13.5f, 8.5f, 28.0f },
      27.0f, -27.0f, 0, &big_foot_ginja_scene_assets_geometry_object_16, NULL },
    { big_foot_cs_civic_text, 200.0f, &big_foot_ginja_scene_assets_texture_list_5, &big_foot_ginja_scene_assets_geometry_object_5,
      &big_foot_ginja_scene_assets_texture_list_5, &big_foot_ginja_scene_assets_geometry_object_5, 9, big_foot_box_collision_settings_collision_shapes_1, 3,
      12.4f, 100.0f, 24.2f, { 13.0f, 7.0f, 25.0f },
      24.0f, -24.0f, 0, &big_foot_ginja_scene_assets_geometry_object_17, NULL },
    { big_foot_cs_police_text, 200.0f, &big_foot_ginja_scene_assets_texture_list_6, &big_foot_ginja_scene_assets_geometry_object_9,
      &big_foot_ginja_scene_assets_texture_list_6, &big_foot_ginja_scene_assets_geometry_object_9, 9, big_foot_box_collision_settings_collision_shapes_1, 3,
      15.0f, 100.0f, 30.0f, { 15.0f, 8.0f, 30.0f },
      25.0f, -25.0f, 0x10, &big_foot_ginja_scene_assets_geometry_object_21, NULL },
    { big_foot_cs_dpt_text, 200.0f, &big_foot_ginja_scene_assets_texture_list_7, &big_foot_ginja_scene_assets_geometry_object_12,
      &big_foot_ginja_scene_assets_texture_list_7, &big_foot_ginja_scene_assets_geometry_object_12, 9, big_foot_box_collision_settings_collision_shapes_1, 3,
      15.0f, 100.0f, 20.0f, { 15.0f, 8.0f, 20.0f },
      25.0f, -25.0f, 0x20, &big_foot_ginja_scene_assets_geometry_object_24, NULL },
    { big_foot_cs_taxi_text, 200.0f, &big_foot_ginja_scene_assets_texture_list_1, &big_foot_ginja_scene_assets_geometry_object_1,
      &big_foot_ginja_scene_assets_texture_list_1, &big_foot_ginja_scene_assets_geometry_object_1, 9, big_foot_box_collision_settings_collision_shapes_1, 3,
      12.6f, 100.0f, 26.400002f, { 13.0f, 8.0f, 27.0f },
      26.0f, -26.0f, 0, &big_foot_ginja_scene_assets_geometry_object_13, NULL },
    { big_foot_cs_black_text, 200.0f, &big_foot_ginja_scene_assets_texture_list_2, &big_foot_ginja_scene_assets_geometry_object_2,
      &big_foot_ginja_scene_assets_texture_list_2, &big_foot_ginja_scene_assets_geometry_object_2, 9, big_foot_box_collision_settings_collision_shapes_2, 3,
      12.6f, 100.0f, 26.400002f, { 13.0f, 7.0f, 27.0f },
      26.0f, -26.0f, 0, &big_foot_ginja_scene_assets_geometry_object_14, NULL },
    { big_foot_cs_blue_text, 200.0f, &big_foot_ginja_scene_assets_texture_list_3, &big_foot_ginja_scene_assets_geometry_object_3,
      &big_foot_ginja_scene_assets_texture_list_3, &big_foot_ginja_scene_assets_geometry_object_3, 9, big_foot_box_collision_settings_collision_shapes_2, 3,
      12.6f, 100.0f, 26.800001f, { 13.5f, 8.5f, 28.0f },
      27.0f, -27.0f, 0, &big_foot_ginja_scene_assets_geometry_object_15, NULL },
    { big_foot_cs_red_text, 200.0f, &big_foot_ginja_scene_assets_texture_list_4, &big_foot_ginja_scene_assets_geometry_object_4,
      &big_foot_ginja_scene_assets_texture_list_4, &big_foot_ginja_scene_assets_geometry_object_4, 9, big_foot_box_collision_settings_collision_shapes_2, 3,
      12.6f, 100.0f, 26.800001f, { 13.5f, 8.5f, 28.0f },
      27.0f, -27.0f, 0, &big_foot_ginja_scene_assets_geometry_object_16, NULL },
    { big_foot_cs_civic_text, 200.0f, &big_foot_ginja_scene_assets_texture_list_5, &big_foot_ginja_scene_assets_geometry_object_5,
      &big_foot_ginja_scene_assets_texture_list_5, &big_foot_ginja_scene_assets_geometry_object_5, 9, big_foot_box_collision_settings_collision_shapes_1, 3,
      12.4f, 100.0f, 24.2f, { 13.0f, 7.0f, 25.0f },
      24.0f, -24.0f, 0, &big_foot_ginja_scene_assets_geometry_object_17, NULL },
    { big_foot_cs_police_text, 200.0f, &big_foot_ginja_scene_assets_texture_list_6, &big_foot_ginja_scene_assets_geometry_object_9,
      &big_foot_ginja_scene_assets_texture_list_6, &big_foot_ginja_scene_assets_geometry_object_9, 9, big_foot_box_collision_settings_collision_shapes_1, 3,
      15.0f, 100.0f, 30.0f, { 15.0f, 8.0f, 30.0f },
      25.0f, -25.0f, 0x10, &big_foot_ginja_scene_assets_geometry_object_21, NULL },
    { big_foot_cs_dpt_text, 200.0f, &big_foot_ginja_scene_assets_texture_list_7, &big_foot_ginja_scene_assets_geometry_object_12,
      &big_foot_ginja_scene_assets_texture_list_7, &big_foot_ginja_scene_assets_geometry_object_12, 9, big_foot_box_collision_settings_collision_shapes_1, 3,
      15.0f, 100.0f, 20.0f, { 15.0f, 8.0f, 20.0f },
      25.0f, -25.0f, 0x20, &big_foot_ginja_scene_assets_geometry_object_24, NULL },
};

NJS_VECTOR big_foot_box_runtime_data_vectors_1 = {
ASSET_big_foot_box_runtime_data_vectors_1
};
f32 bigFootBoxAngularSpeedSpreadX =
ASSET_lbl_82_data_3EC94
;
f32 bigFootBoxAngularSpeedSpreadY =
ASSET_lbl_82_data_3EC98
;
f32 bigFootBoxAngularSpeedSpreadZ =
ASSET_lbl_82_data_3EC9C
;
f32 bigFootBoxReflectionBillboardSize =
ASSET_lbl_82_data_3ECA0
;
NJS_VECTOR big_foot_box_runtime_data_vectors_2 = {
ASSET_big_foot_box_runtime_data_vectors_2
};
NJS_POINT3 big_foot_box_runtime_data_points_1[2] = {
ASSET_big_foot_box_runtime_data_points_1
};
NJS_POINT3 big_foot_box_runtime_data_points_2[2] = {
ASSET_big_foot_box_runtime_data_points_2
};
f32 bigFootBoxGravityMagnitude =
ASSET_lbl_82_data_3ECE0
;
NJS_VECTOR big_foot_box_runtime_data_vectors_3 = {
ASSET_big_foot_box_runtime_data_vectors_3
};
char big_foot_object_car_crash_exec_text[19] = {
ASSET_big_foot_object_car_crash_exec_text
};
f32 bigFootBoxInvertedAngleSteeringDivisor =
ASSET_lbl_82_data_3ED04
;
f32 bigFootBoxInvertedSpinSteeringDivisor =
ASSET_lbl_82_data_3ED08
;
f32 bigFootBoxGroundedAngleSteeringDivisor =
ASSET_lbl_82_data_3ED0C
;
f32 bigFootBoxGroundedSpinSteeringDivisor =
ASSET_lbl_82_data_3ED10
;
f32 bigFootBoxContactSpinDamping =
ASSET_lbl_82_data_3ED14
;
f32 bigFootBoxInvertedSpinDamping =
ASSET_lbl_82_data_3ED18
;
f32 bigFootBoxGroundedSpinDamping =
ASSET_lbl_82_data_3ED1C
;

#include "assets/boss_bigfootD/vertex_resourc.inc"

#include "assets/boss_bigfootD/vertex_resourc_polygon_streams.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"

/* SDK scene geometry and resource records, in original order. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
typedef struct CnkDiffuseStream153 {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[153];
    Uint32 end;
} CnkDiffuseStream153;
size_assert(CnkDiffuseStream153, 2460);

typedef struct CnkDiffuseStream17 {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[17];
    Uint32 end;
} CnkDiffuseStream17;
size_assert(CnkDiffuseStream17, 284);

typedef struct CnkDiffuseStream23 {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[23];
    Uint32 end;
} CnkDiffuseStream23;
size_assert(CnkDiffuseStream23, 380);

typedef struct CnkDiffuseStream24 {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[24];
    Uint32 end;
} CnkDiffuseStream24;
size_assert(CnkDiffuseStream24, 396);

typedef struct CnkDiffuseStream26 {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[26];
    Uint32 end;
} CnkDiffuseStream26;
size_assert(CnkDiffuseStream26, 428);

typedef struct CnkDiffuseStream32 {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[32];
    Uint32 end;
} CnkDiffuseStream32;
size_assert(CnkDiffuseStream32, 524);

typedef struct CnkDiffuseStream36 {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[36];
    Uint32 end;
} CnkDiffuseStream36;
size_assert(CnkDiffuseStream36, 588);

typedef struct CnkDiffuseStream37 {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[37];
    Uint32 end;
} CnkDiffuseStream37;
size_assert(CnkDiffuseStream37, 604);

typedef struct CnkDiffuseStream4 {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[4];
    Uint32 end;
} CnkDiffuseStream4;
size_assert(CnkDiffuseStream4, 76);

typedef struct CnkDiffuseStream42 {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[42];
    Uint32 end;
} CnkDiffuseStream42;
size_assert(CnkDiffuseStream42, 684);

typedef struct CnkDiffuseStream5 {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[5];
    Uint32 end;
} CnkDiffuseStream5;
size_assert(CnkDiffuseStream5, 92);

typedef struct CnkDiffuseStream54 {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[54];
    Uint32 end;
} CnkDiffuseStream54;
size_assert(CnkDiffuseStream54, 876);

typedef struct CnkDiffuseStream6 {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[6];
    Uint32 end;
} CnkDiffuseStream6;
size_assert(CnkDiffuseStream6, 108);

typedef struct CnkDiffuseStream60 {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[60];
    Uint32 end;
} CnkDiffuseStream60;
size_assert(CnkDiffuseStream60, 972);

typedef struct CnkDiffuseStream63 {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[63];
    Uint32 end;
} CnkDiffuseStream63;
size_assert(CnkDiffuseStream63, 1020);

typedef struct CnkDiffuseStream78 {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[78];
    Uint32 end;
} CnkDiffuseStream78;
size_assert(CnkDiffuseStream78, 1260);

extern char big_foot_miu128_ce002_label_2[13];
extern char big_foot_miu64_ce042_label_2[12];
extern char big_foot_miu64_ce046_label_2[12];
extern NJS_TEXNAME big_foot_vertex_resources_texture_list_1_names[3];
extern NJS_TEXLIST big_foot_vertex_resources_texture_list_1;
extern Sint16 big_foot_vertex_resources_chunk_object_1_model_polygons[214];
extern CnkDiffuseStream37 big_foot_vertex_resources_chunk_object_1_model_vertices;
extern NJS_CNK_MODEL big_foot_vertex_resources_chunk_object_1_model;
extern NJS_CNK_OBJECT big_foot_vertex_resources_chunk_object_1;
extern Sint16 big_foot_vertex_resources_chunk_object_2_model_polygons[124];
extern CnkDiffuseStream24 big_foot_vertex_resources_chunk_object_2_model_vertices;
extern NJS_CNK_MODEL big_foot_vertex_resources_chunk_object_2_model;
extern NJS_CNK_OBJECT big_foot_vertex_resources_chunk_object_2;
extern char big_foot_miu128_ce007_label_2[13];
extern NJS_TEXNAME big_foot_vertex_resources_texture_list_2_names[1];
extern NJS_TEXLIST big_foot_vertex_resources_texture_list_2;
extern Sint16 big_foot_vertex_resources_chunk_model_3_polygons[30];
extern CnkDiffuseStream5 big_foot_vertex_resources_chunk_model_3_vertices;
extern NJS_CNK_MODEL big_foot_vertex_resources_chunk_model_3;
extern char big_foot_miu128_ms004_label_3[13];
extern char big_foot_miu128_rh012_label_2[13];
extern char big_foot_miu64_ce039_label_2[12];
extern char big_foot_miu64_rh007_label_2[12];
extern NJS_TEXNAME big_foot_vertex_resources_texture_list_3_names[4];
extern NJS_TEXLIST big_foot_vertex_resources_texture_list_3;
extern Sint16 big_foot_vertex_resources_chunk_object_3_model_polygons[612];
extern CnkDiffuseStream153 big_foot_vertex_resources_chunk_object_3_model_vertices;
extern NJS_CNK_MODEL big_foot_vertex_resources_chunk_object_3_model;
extern NJS_CNK_OBJECT big_foot_vertex_resources_chunk_object_3;
extern char big_foot_miu128_ce010_label_2[13];
extern char big_foot_miu64_ce002_label_2[12];
extern char big_foot_scity_kage32_label_2[13];
extern NJS_TEXNAME big_foot_vertex_resources_texture_list_4_names[4];
extern NJS_TEXLIST big_foot_vertex_resources_texture_list_4;
extern Sint16 big_foot_vertex_resources_chunk_object_4_model_polygons[320];
extern CnkDiffuseStream78 big_foot_vertex_resources_chunk_object_4_model_vertices;
extern NJS_CNK_MODEL big_foot_vertex_resources_chunk_object_4_model;
extern NJS_CNK_OBJECT big_foot_vertex_resources_chunk_object_4;
extern NJS_TEXNAME big_foot_vertex_resources_texture_list_5_names[3];
extern NJS_TEXLIST big_foot_vertex_resources_texture_list_5;
extern Sint16 big_foot_vertex_resources_chunk_object_5_model_polygons[250];
extern CnkDiffuseStream60 big_foot_vertex_resources_chunk_object_5_model_vertices;
extern NJS_CNK_MODEL big_foot_vertex_resources_chunk_object_5_model;
extern NJS_CNK_OBJECT big_foot_vertex_resources_chunk_object_5;
extern NJS_TEXNAME big_foot_vertex_resources_texture_list_6_names[1];
extern NJS_TEXLIST big_foot_vertex_resources_texture_list_6;
extern Sint16 big_foot_vertex_resources_chunk_model_7_polygons[104];
extern CnkDiffuseStream17 big_foot_vertex_resources_chunk_model_7_vertices;
extern NJS_CNK_MODEL big_foot_vertex_resources_chunk_model_7;
extern NJS_TEXNAME big_foot_vertex_resources_texture_list_7_names[1];
extern NJS_TEXLIST big_foot_vertex_resources_texture_list_7;
extern Sint16 big_foot_vertex_resources_chunk_object_6_model_polygons[208];
extern CnkDiffuseStream60 big_foot_vertex_resources_chunk_object_6_model_vertices;
extern NJS_CNK_MODEL big_foot_vertex_resources_chunk_object_6_model;
extern NJS_CNK_OBJECT big_foot_vertex_resources_chunk_object_6;
extern NJS_TEXNAME big_foot_vertex_resources_texture_list_8_names[1];
extern NJS_TEXLIST big_foot_vertex_resources_texture_list_8;
extern Sint16 big_foot_vertex_resources_chunk_model_9_polygons[32];
extern CnkDiffuseStream6 big_foot_vertex_resources_chunk_model_9_vertices;
extern NJS_CNK_MODEL big_foot_vertex_resources_chunk_model_9;
extern NJS_TEXNAME big_foot_vertex_resources_texture_list_9_names[1];
extern NJS_TEXLIST big_foot_vertex_resources_texture_list_9;
extern Sint16 big_foot_vertex_resources_chunk_object_7_model_polygons[202];
extern CnkDiffuseStream54 big_foot_vertex_resources_chunk_object_7_model_vertices;
extern NJS_CNK_MODEL big_foot_vertex_resources_chunk_object_7_model;
extern NJS_CNK_OBJECT big_foot_vertex_resources_chunk_object_7;
extern NJS_TEXNAME big_foot_vertex_resources_texture_list_10_names[1];
extern NJS_TEXLIST big_foot_vertex_resources_texture_list_10;
extern Sint16 big_foot_vertex_resources_chunk_object_8_model_polygons[130];
extern CnkDiffuseStream36 big_foot_vertex_resources_chunk_object_8_model_vertices;
extern NJS_CNK_MODEL big_foot_vertex_resources_chunk_object_8_model;
extern NJS_CNK_OBJECT big_foot_vertex_resources_chunk_object_8;
extern NJS_TEXNAME big_foot_vertex_resources_texture_list_11_names[1];
extern NJS_TEXLIST big_foot_vertex_resources_texture_list_11;
extern Sint16 big_foot_vertex_resources_chunk_model_12_polygons[32];
extern CnkDiffuseStream6 big_foot_vertex_resources_chunk_model_12_vertices;
extern NJS_CNK_MODEL big_foot_vertex_resources_chunk_model_12;
extern NJS_TEXNAME big_foot_vertex_resources_texture_list_12_names[1];
extern NJS_TEXLIST big_foot_vertex_resources_texture_list_12;
extern Sint16 big_foot_vertex_resources_chunk_object_9_model_polygons[130];
extern CnkDiffuseStream32 big_foot_vertex_resources_chunk_object_9_model_vertices;
extern NJS_CNK_MODEL big_foot_vertex_resources_chunk_object_9_model;
extern NJS_CNK_OBJECT big_foot_vertex_resources_chunk_object_9;
extern char big_foot_miu64_ce050_label_2[12];
extern NJS_TEXNAME big_foot_vertex_resources_texture_list_13_names[1];
extern NJS_TEXLIST big_foot_vertex_resources_texture_list_13;
extern Sint16 big_foot_vertex_resources_chunk_object_10_model_polygons[350];
extern CnkDiffuseStream42 big_foot_vertex_resources_chunk_object_10_model_vertices;
extern NJS_CNK_MODEL big_foot_vertex_resources_chunk_object_10_model;
extern NJS_CNK_OBJECT big_foot_vertex_resources_chunk_object_10;
extern char big_foot_miu128_ce001_label_2[13];
extern char big_foot_miu32_ce015_label_2[12];
extern NJS_TEXNAME big_foot_vertex_resources_texture_list_14_names[2];
extern NJS_TEXLIST big_foot_vertex_resources_texture_list_14;
extern Sint16 big_foot_vertex_resources_chunk_object_11_model_polygons[308];
extern CnkDiffuseStream63 big_foot_vertex_resources_chunk_object_11_model_vertices;
extern NJS_CNK_MODEL big_foot_vertex_resources_chunk_object_11_model;
extern NJS_CNK_OBJECT big_foot_vertex_resources_chunk_object_11;
extern char big_foot_miu256_ce001_label_2[13];
extern NJS_TEXNAME big_foot_vertex_resources_texture_list_15_names[1];
extern NJS_TEXLIST big_foot_vertex_resources_texture_list_15;
extern Sint16 big_foot_vertex_resources_chunk_object_12_model_polygons[110];
extern CnkDiffuseStream23 big_foot_vertex_resources_chunk_object_12_model_vertices;
extern NJS_CNK_MODEL big_foot_vertex_resources_chunk_object_12_model;
extern NJS_CNK_OBJECT big_foot_vertex_resources_chunk_object_12;
extern char big_foot_miu128_rh002_label_2[13];
extern char big_foot_miu64_ce038_label_2[12];
extern NJS_TEXNAME big_foot_vertex_resources_texture_list_16_names[3];
extern NJS_TEXLIST big_foot_vertex_resources_texture_list_16;
extern Sint16 big_foot_vertex_resources_chunk_object_13_model_polygons[120];
extern CnkDiffuseStream26 big_foot_vertex_resources_chunk_object_13_model_vertices;
extern NJS_CNK_MODEL big_foot_vertex_resources_chunk_object_13_model;
extern NJS_CNK_OBJECT big_foot_vertex_resources_chunk_object_13;
extern NJS_TEXNAME big_foot_vertex_resources_texture_list_17_names[1];
extern NJS_TEXLIST big_foot_vertex_resources_texture_list_17;
extern Sint16 big_foot_vertex_resources_chunk_object_14_model_polygons[26];
extern CnkDiffuseStream4 big_foot_vertex_resources_chunk_object_14_model_vertices;
extern NJS_CNK_MODEL big_foot_vertex_resources_chunk_object_14_model;
extern NJS_CNK_OBJECT big_foot_vertex_resources_chunk_object_14;

char big_foot_miu128_ce002_label_2[13] __attribute__((aligned(4))) = "miu128_ce002";

char big_foot_miu64_ce042_label_2[12] __attribute__((aligned(4))) = "miu64_ce042";

char big_foot_miu64_ce046_label_2[12] __attribute__((aligned(4))) = "miu64_ce046";

NJS_TEXNAME big_foot_vertex_resources_texture_list_1_names[3] = { { big_foot_miu128_ce002_label_2, 0x0u, 0x0u }, { big_foot_miu64_ce042_label_2, 0x0u, 0x0u }, { big_foot_miu64_ce046_label_2, 0x0u, 0x0u } };

NJS_TEXLIST big_foot_vertex_resources_texture_list_1 = { big_foot_vertex_resources_texture_list_1_names, 3 };

Sint16 big_foot_vertex_resources_chunk_object_1_model_polygons[214] = {
ASSET_big_foot_vertex_resources_chunk_object_1_model_polygons
};

CnkDiffuseStream37 big_foot_vertex_resources_chunk_object_1_model_vertices = {
ASSET_big_foot_vertex_resources_chunk_object_1_model_vertices
};

NJS_CNK_MODEL big_foot_vertex_resources_chunk_object_1_model = {
#include "assets/boss_bigfootD/vertex_resources_chunk_object_1_model.inc"
    vertex_resources_chunk_object_1_model_fields_0((Sint32*)&big_foot_vertex_resources_chunk_object_1_model_vertices, big_foot_vertex_resources_chunk_object_1_model_polygons)
};

NJS_CNK_OBJECT big_foot_vertex_resources_chunk_object_1 = {
#include "assets/boss_bigfootD/foot_vertex_resources_chunk_object_1.inc"
    foot_vertex_resources_chunk_object_1_fields_0(&big_foot_vertex_resources_chunk_object_1_model, NULL, NULL)
};

Sint16 big_foot_vertex_resources_chunk_object_2_model_polygons[124] = {
ASSET_big_foot_vertex_resources_chunk_object_2_model_polygons
};

CnkDiffuseStream24 big_foot_vertex_resources_chunk_object_2_model_vertices = {
ASSET_big_foot_vertex_resources_chunk_object_2_model_vertices
};

NJS_CNK_MODEL big_foot_vertex_resources_chunk_object_2_model = {
#include "assets/boss_bigfootD/vertex_resources_chunk_object_2_model.inc"
    vertex_resources_chunk_object_2_model_fields_0((Sint32*)&big_foot_vertex_resources_chunk_object_2_model_vertices, big_foot_vertex_resources_chunk_object_2_model_polygons)
};

NJS_CNK_OBJECT big_foot_vertex_resources_chunk_object_2 = {
#include "assets/boss_bigfootD/foot_vertex_resources_chunk_object_2.inc"
    foot_vertex_resources_chunk_object_2_fields_0(&big_foot_vertex_resources_chunk_object_2_model, &big_foot_vertex_resources_chunk_object_1, NULL)
};

char big_foot_miu128_ce007_label_2[13] __attribute__((aligned(4))) = "miu128_ce007";

NJS_TEXNAME big_foot_vertex_resources_texture_list_2_names[1] = { { big_foot_miu128_ce007_label_2, 0x0u, 0x0u } };

NJS_TEXLIST big_foot_vertex_resources_texture_list_2 = { big_foot_vertex_resources_texture_list_2_names, 1 };

Sint16 big_foot_vertex_resources_chunk_model_3_polygons[30] = {
ASSET_big_foot_vertex_resources_chunk_model_3_polygons
};

CnkDiffuseStream5 big_foot_vertex_resources_chunk_model_3_vertices = {
ASSET_big_foot_vertex_resources_chunk_model_3_vertices
};

NJS_CNK_MODEL big_foot_vertex_resources_chunk_model_3 = {
#include "assets/boss_bigfootD/foot_vertex_resources_chunk_model_3.inc"
    foot_vertex_resources_chunk_model_3_fields_0((Sint32*)&big_foot_vertex_resources_chunk_model_3_vertices, big_foot_vertex_resources_chunk_model_3_polygons)
};

char big_foot_miu128_ms004_label_3[13] __attribute__((aligned(4))) = "miu128_ms004";

char big_foot_miu128_rh012_label_2[13] __attribute__((aligned(4))) = "miu128_rh012";

char big_foot_miu64_ce039_label_2[12] __attribute__((aligned(4))) = "miu64_ce039";

char big_foot_miu64_rh007_label_2[12] __attribute__((aligned(4))) = "miu64_rh007";

NJS_TEXNAME big_foot_vertex_resources_texture_list_3_names[4] = { { big_foot_miu128_ms004_label_3, 0x0u, 0x0u }, { big_foot_miu128_rh012_label_2, 0x0u, 0x0u }, { big_foot_miu64_ce039_label_2, 0x0u, 0x0u }, { big_foot_miu64_rh007_label_2, 0x0u, 0x0u } };

NJS_TEXLIST big_foot_vertex_resources_texture_list_3 = { big_foot_vertex_resources_texture_list_3_names, 4 };

Sint16 big_foot_vertex_resources_chunk_object_3_model_polygons[612] = {
ASSET_big_foot_vertex_resources_chunk_object_3_model_polygons
};

CnkDiffuseStream153 big_foot_vertex_resources_chunk_object_3_model_vertices = {
ASSET_big_foot_vertex_resources_chunk_object_3_model_vertices
};

NJS_CNK_MODEL big_foot_vertex_resources_chunk_object_3_model = {
#include "assets/boss_bigfootD/vertex_resources_chunk_object_3_model.inc"
    vertex_resources_chunk_object_3_model_fields_0((Sint32*)&big_foot_vertex_resources_chunk_object_3_model_vertices, big_foot_vertex_resources_chunk_object_3_model_polygons)
};

NJS_CNK_OBJECT big_foot_vertex_resources_chunk_object_3 = {
#include "assets/boss_bigfootD/foot_vertex_resources_chunk_object_3.inc"
    foot_vertex_resources_chunk_object_3_fields_0(&big_foot_vertex_resources_chunk_object_3_model, NULL, NULL)
};

char big_foot_miu128_ce010_label_2[13] __attribute__((aligned(4))) = "miu128_ce010";

char big_foot_miu64_ce002_label_2[12] __attribute__((aligned(4))) = "miu64_ce002";

char big_foot_scity_kage32_label_2[13] __attribute__((aligned(4))) = "scity_kage32";

NJS_TEXNAME big_foot_vertex_resources_texture_list_4_names[4] = { { big_foot_miu128_ce010_label_2, 0x0u, 0x0u }, { big_foot_miu64_ce002_label_2, 0x0u, 0x0u }, { big_foot_miu64_ce042_label_2, 0x0u, 0x0u }, { big_foot_scity_kage32_label_2, 0x0u, 0x0u } };

NJS_TEXLIST big_foot_vertex_resources_texture_list_4 = { big_foot_vertex_resources_texture_list_4_names, 4 };

Sint16 big_foot_vertex_resources_chunk_object_4_model_polygons[320] = {
ASSET_big_foot_vertex_resources_chunk_object_4_model_polygons
};

CnkDiffuseStream78 big_foot_vertex_resources_chunk_object_4_model_vertices = {
ASSET_big_foot_vertex_resources_chunk_object_4_model_vertices
};

NJS_CNK_MODEL big_foot_vertex_resources_chunk_object_4_model = {
#include "assets/boss_bigfootD/vertex_resources_chunk_object_4_model.inc"
    vertex_resources_chunk_object_4_model_fields_0((Sint32*)&big_foot_vertex_resources_chunk_object_4_model_vertices, big_foot_vertex_resources_chunk_object_4_model_polygons)
};

NJS_CNK_OBJECT big_foot_vertex_resources_chunk_object_4 = {
#include "assets/boss_bigfootD/foot_vertex_resources_chunk_object_4.inc"
    foot_vertex_resources_chunk_object_4_fields_0(&big_foot_vertex_resources_chunk_object_4_model, NULL, NULL)
};

NJS_TEXNAME big_foot_vertex_resources_texture_list_5_names[3] = { { big_foot_miu64_ce002_label_2, 0x0u, 0x0u }, { big_foot_miu64_ce042_label_2, 0x0u, 0x0u }, { big_foot_scity_kage32_label_2, 0x0u, 0x0u } };

NJS_TEXLIST big_foot_vertex_resources_texture_list_5 = { big_foot_vertex_resources_texture_list_5_names, 3 };

Sint16 big_foot_vertex_resources_chunk_object_5_model_polygons[250] = {
ASSET_big_foot_vertex_resources_chunk_object_5_model_polygons
};

CnkDiffuseStream60 big_foot_vertex_resources_chunk_object_5_model_vertices = {
ASSET_big_foot_vertex_resources_chunk_object_5_model_vertices
};

NJS_CNK_MODEL big_foot_vertex_resources_chunk_object_5_model = {
#include "assets/boss_bigfootD/vertex_resources_chunk_object_5_model.inc"
    vertex_resources_chunk_object_5_model_fields_0((Sint32*)&big_foot_vertex_resources_chunk_object_5_model_vertices, big_foot_vertex_resources_chunk_object_5_model_polygons)
};

NJS_CNK_OBJECT big_foot_vertex_resources_chunk_object_5 = {
#include "assets/boss_bigfootD/foot_vertex_resources_chunk_object_5.inc"
    foot_vertex_resources_chunk_object_5_fields_0(&big_foot_vertex_resources_chunk_object_5_model, NULL, NULL)
};

NJS_TEXNAME big_foot_vertex_resources_texture_list_6_names[1] = { { big_foot_miu64_ce002_label_2, 0x0u, 0x0u } };

NJS_TEXLIST big_foot_vertex_resources_texture_list_6 = { big_foot_vertex_resources_texture_list_6_names, 1 };

Sint16 big_foot_vertex_resources_chunk_model_7_polygons[104] = {
ASSET_big_foot_vertex_resources_chunk_model_7_polygons
};

CnkDiffuseStream17 big_foot_vertex_resources_chunk_model_7_vertices = {
ASSET_big_foot_vertex_resources_chunk_model_7_vertices
};

NJS_CNK_MODEL big_foot_vertex_resources_chunk_model_7 = {
#include "assets/boss_bigfootD/foot_vertex_resources_chunk_model_7.inc"
    foot_vertex_resources_chunk_model_7_fields_0((Sint32*)&big_foot_vertex_resources_chunk_model_7_vertices, big_foot_vertex_resources_chunk_model_7_polygons)
};

NJS_TEXNAME big_foot_vertex_resources_texture_list_7_names[1] = { { big_foot_miu128_ce007_label_2, 0x0u, 0x0u } };

NJS_TEXLIST big_foot_vertex_resources_texture_list_7 = { big_foot_vertex_resources_texture_list_7_names, 1 };

Sint16 big_foot_vertex_resources_chunk_object_6_model_polygons[208] = {
ASSET_big_foot_vertex_resources_chunk_object_6_model_polygons
};

CnkDiffuseStream60 big_foot_vertex_resources_chunk_object_6_model_vertices = {
ASSET_big_foot_vertex_resources_chunk_object_6_model_vertices
};

NJS_CNK_MODEL big_foot_vertex_resources_chunk_object_6_model = {
#include "assets/boss_bigfootD/vertex_resources_chunk_object_6_model.inc"
    vertex_resources_chunk_object_6_model_fields_0((Sint32*)&big_foot_vertex_resources_chunk_object_6_model_vertices, big_foot_vertex_resources_chunk_object_6_model_polygons)
};

NJS_CNK_OBJECT big_foot_vertex_resources_chunk_object_6 = {
#include "assets/boss_bigfootD/foot_vertex_resources_chunk_object_6.inc"
    foot_vertex_resources_chunk_object_6_fields_0(&big_foot_vertex_resources_chunk_object_6_model, NULL, NULL)
};

NJS_TEXNAME big_foot_vertex_resources_texture_list_8_names[1] = { { big_foot_miu128_ce007_label_2, 0x0u, 0x0u } };

NJS_TEXLIST big_foot_vertex_resources_texture_list_8 = { big_foot_vertex_resources_texture_list_8_names, 1 };

Sint16 big_foot_vertex_resources_chunk_model_9_polygons[32] = {
ASSET_big_foot_vertex_resources_chunk_model_9_polygons
};

CnkDiffuseStream6 big_foot_vertex_resources_chunk_model_9_vertices = {
ASSET_big_foot_vertex_resources_chunk_model_9_vertices
};

NJS_CNK_MODEL big_foot_vertex_resources_chunk_model_9 = {
#include "assets/boss_bigfootD/foot_vertex_resources_chunk_model_9.inc"
    foot_vertex_resources_chunk_model_9_fields_0((Sint32*)&big_foot_vertex_resources_chunk_model_9_vertices, big_foot_vertex_resources_chunk_model_9_polygons)
};

NJS_TEXNAME big_foot_vertex_resources_texture_list_9_names[1] = { { big_foot_miu128_ce007_label_2, 0x0u, 0x0u } };

NJS_TEXLIST big_foot_vertex_resources_texture_list_9 = { big_foot_vertex_resources_texture_list_9_names, 1 };

Sint16 big_foot_vertex_resources_chunk_object_7_model_polygons[202] = {
ASSET_big_foot_vertex_resources_chunk_object_7_model_polygons
};

CnkDiffuseStream54 big_foot_vertex_resources_chunk_object_7_model_vertices = {
ASSET_big_foot_vertex_resources_chunk_object_7_model_vertices
};

NJS_CNK_MODEL big_foot_vertex_resources_chunk_object_7_model = {
#include "assets/boss_bigfootD/vertex_resources_chunk_object_7_model.inc"
    vertex_resources_chunk_object_7_model_fields_0((Sint32*)&big_foot_vertex_resources_chunk_object_7_model_vertices, big_foot_vertex_resources_chunk_object_7_model_polygons)
};

NJS_CNK_OBJECT big_foot_vertex_resources_chunk_object_7 = {
#include "assets/boss_bigfootD/foot_vertex_resources_chunk_object_7.inc"
    foot_vertex_resources_chunk_object_7_fields_0(&big_foot_vertex_resources_chunk_object_7_model, NULL, NULL)
};

NJS_TEXNAME big_foot_vertex_resources_texture_list_10_names[1] = { { big_foot_miu128_ce007_label_2, 0x0u, 0x0u } };

NJS_TEXLIST big_foot_vertex_resources_texture_list_10 = { big_foot_vertex_resources_texture_list_10_names, 1 };

Sint16 big_foot_vertex_resources_chunk_object_8_model_polygons[130] = {
ASSET_big_foot_vertex_resources_chunk_object_8_model_polygons
};

CnkDiffuseStream36 big_foot_vertex_resources_chunk_object_8_model_vertices = {
ASSET_big_foot_vertex_resources_chunk_object_8_model_vertices
};

NJS_CNK_MODEL big_foot_vertex_resources_chunk_object_8_model = {
#include "assets/boss_bigfootD/vertex_resources_chunk_object_8_model.inc"
    vertex_resources_chunk_object_8_model_fields_0((Sint32*)&big_foot_vertex_resources_chunk_object_8_model_vertices, big_foot_vertex_resources_chunk_object_8_model_polygons)
};

NJS_CNK_OBJECT big_foot_vertex_resources_chunk_object_8 = {
#include "assets/boss_bigfootD/foot_vertex_resources_chunk_object_8.inc"
    foot_vertex_resources_chunk_object_8_fields_0(&big_foot_vertex_resources_chunk_object_8_model, NULL, NULL)
};

NJS_TEXNAME big_foot_vertex_resources_texture_list_11_names[1] = { { big_foot_miu128_ce007_label_2, 0x0u, 0x0u } };

NJS_TEXLIST big_foot_vertex_resources_texture_list_11 = { big_foot_vertex_resources_texture_list_11_names, 1 };

Sint16 big_foot_vertex_resources_chunk_model_12_polygons[32] = {
ASSET_big_foot_vertex_resources_chunk_model_12_polygons
};

CnkDiffuseStream6 big_foot_vertex_resources_chunk_model_12_vertices = {
ASSET_big_foot_vertex_resources_chunk_model_12_vertices
};

NJS_CNK_MODEL big_foot_vertex_resources_chunk_model_12 = {
#include "assets/boss_bigfootD/foot_vertex_resources_chunk_model_12.inc"
    foot_vertex_resources_chunk_model_12_fields_0((Sint32*)&big_foot_vertex_resources_chunk_model_12_vertices, big_foot_vertex_resources_chunk_model_12_polygons)
};

NJS_TEXNAME big_foot_vertex_resources_texture_list_12_names[1] = { { big_foot_miu128_ce007_label_2, 0x0u, 0x0u } };

NJS_TEXLIST big_foot_vertex_resources_texture_list_12 = { big_foot_vertex_resources_texture_list_12_names, 1 };

Sint16 big_foot_vertex_resources_chunk_object_9_model_polygons[130] = {
ASSET_big_foot_vertex_resources_chunk_object_9_model_polygons
};

CnkDiffuseStream32 big_foot_vertex_resources_chunk_object_9_model_vertices = {
ASSET_big_foot_vertex_resources_chunk_object_9_model_vertices
};

NJS_CNK_MODEL big_foot_vertex_resources_chunk_object_9_model = {
#include "assets/boss_bigfootD/vertex_resources_chunk_object_9_model.inc"
    vertex_resources_chunk_object_9_model_fields_0((Sint32*)&big_foot_vertex_resources_chunk_object_9_model_vertices, big_foot_vertex_resources_chunk_object_9_model_polygons)
};

NJS_CNK_OBJECT big_foot_vertex_resources_chunk_object_9 = {
#include "assets/boss_bigfootD/foot_vertex_resources_chunk_object_9.inc"
    foot_vertex_resources_chunk_object_9_fields_0(&big_foot_vertex_resources_chunk_object_9_model, NULL, NULL)
};

char big_foot_miu64_ce050_label_2[12] __attribute__((aligned(4))) = "miu64_ce050";

NJS_TEXNAME big_foot_vertex_resources_texture_list_13_names[1] = { { big_foot_miu64_ce050_label_2, 0x0u, 0x0u } };

NJS_TEXLIST big_foot_vertex_resources_texture_list_13 = { big_foot_vertex_resources_texture_list_13_names, 1 };

Sint16 big_foot_vertex_resources_chunk_object_10_model_polygons[350] = {
ASSET_big_foot_vertex_resources_chunk_object_10_model_polygons
};

CnkDiffuseStream42 big_foot_vertex_resources_chunk_object_10_model_vertices = {
ASSET_big_foot_vertex_resources_chunk_object_10_model_vertices
};

NJS_CNK_MODEL big_foot_vertex_resources_chunk_object_10_model = {
#include "assets/boss_bigfootD/vertex_resources_chunk_object_10_model.inc"
    vertex_resources_chunk_object_10_model_fields_0((Sint32*)&big_foot_vertex_resources_chunk_object_10_model_vertices, big_foot_vertex_resources_chunk_object_10_model_polygons)
};

NJS_CNK_OBJECT big_foot_vertex_resources_chunk_object_10 = {
#include "assets/boss_bigfootD/foot_vertex_resources_chunk_object_10.inc"
    foot_vertex_resources_chunk_object_10_fields_0(&big_foot_vertex_resources_chunk_object_10_model, NULL, NULL)
};

char big_foot_miu128_ce001_label_2[13] __attribute__((aligned(4))) = "miu128_ce001";

char big_foot_miu32_ce015_label_2[12] __attribute__((aligned(4))) = "miu32_ce015";

NJS_TEXNAME big_foot_vertex_resources_texture_list_14_names[2] = { { big_foot_miu128_ce001_label_2, 0x0u, 0x0u }, { big_foot_miu32_ce015_label_2, 0x0u, 0x0u } };

NJS_TEXLIST big_foot_vertex_resources_texture_list_14 = { big_foot_vertex_resources_texture_list_14_names, 2 };

Sint16 big_foot_vertex_resources_chunk_object_11_model_polygons[308] = {
ASSET_big_foot_vertex_resources_chunk_object_11_model_polygons
};

CnkDiffuseStream63 big_foot_vertex_resources_chunk_object_11_model_vertices = {
ASSET_big_foot_vertex_resources_chunk_object_11_model_vertices
};

NJS_CNK_MODEL big_foot_vertex_resources_chunk_object_11_model = {
#include "assets/boss_bigfootD/vertex_resources_chunk_object_11_model.inc"
    vertex_resources_chunk_object_11_model_fields_0((Sint32*)&big_foot_vertex_resources_chunk_object_11_model_vertices, big_foot_vertex_resources_chunk_object_11_model_polygons)
};

NJS_CNK_OBJECT big_foot_vertex_resources_chunk_object_11 = {
#include "assets/boss_bigfootD/foot_vertex_resources_chunk_object_11.inc"
    foot_vertex_resources_chunk_object_11_fields_0(&big_foot_vertex_resources_chunk_object_11_model, NULL, NULL)
};

char big_foot_miu256_ce001_label_2[13] __attribute__((aligned(4))) = "miu256_ce001";

NJS_TEXNAME big_foot_vertex_resources_texture_list_15_names[1] = { { big_foot_miu256_ce001_label_2, 0x0u, 0x0u } };

NJS_TEXLIST big_foot_vertex_resources_texture_list_15 = { big_foot_vertex_resources_texture_list_15_names, 1 };

Sint16 big_foot_vertex_resources_chunk_object_12_model_polygons[110] = {
ASSET_big_foot_vertex_resources_chunk_object_12_model_polygons
};

CnkDiffuseStream23 big_foot_vertex_resources_chunk_object_12_model_vertices = {
ASSET_big_foot_vertex_resources_chunk_object_12_model_vertices
};

NJS_CNK_MODEL big_foot_vertex_resources_chunk_object_12_model = {
#include "assets/boss_bigfootD/vertex_resources_chunk_object_12_model.inc"
    vertex_resources_chunk_object_12_model_fields_0((Sint32*)&big_foot_vertex_resources_chunk_object_12_model_vertices, big_foot_vertex_resources_chunk_object_12_model_polygons)
};

NJS_CNK_OBJECT big_foot_vertex_resources_chunk_object_12 = {
#include "assets/boss_bigfootD/foot_vertex_resources_chunk_object_12.inc"
    foot_vertex_resources_chunk_object_12_fields_0(&big_foot_vertex_resources_chunk_object_12_model, NULL, NULL)
};

char big_foot_miu128_rh002_label_2[13] __attribute__((aligned(4))) = "miu128_rh002";

char big_foot_miu64_ce038_label_2[12] __attribute__((aligned(4))) = "miu64_ce038";

NJS_TEXNAME big_foot_vertex_resources_texture_list_16_names[3] = { { big_foot_miu128_rh002_label_2, 0x0u, 0x0u }, { big_foot_miu64_ce038_label_2, 0x0u, 0x0u }, { big_foot_miu64_ce042_label_2, 0x0u, 0x0u } };

NJS_TEXLIST big_foot_vertex_resources_texture_list_16 = { big_foot_vertex_resources_texture_list_16_names, 3 };

Sint16 big_foot_vertex_resources_chunk_object_13_model_polygons[120] = {
ASSET_big_foot_vertex_resources_chunk_object_13_model_polygons
};

CnkDiffuseStream26 big_foot_vertex_resources_chunk_object_13_model_vertices = {
ASSET_big_foot_vertex_resources_chunk_object_13_model_vertices
};

NJS_CNK_MODEL big_foot_vertex_resources_chunk_object_13_model = {
#include "assets/boss_bigfootD/vertex_resources_chunk_object_13_model.inc"
    vertex_resources_chunk_object_13_model_fields_0((Sint32*)&big_foot_vertex_resources_chunk_object_13_model_vertices, big_foot_vertex_resources_chunk_object_13_model_polygons)
};

NJS_CNK_OBJECT big_foot_vertex_resources_chunk_object_13 = {
#include "assets/boss_bigfootD/foot_vertex_resources_chunk_object_13.inc"
    foot_vertex_resources_chunk_object_13_fields_0(&big_foot_vertex_resources_chunk_object_13_model, NULL, NULL)
};

NJS_TEXNAME big_foot_vertex_resources_texture_list_17_names[1] = { { big_foot_miu128_ce001_label_2, 0x0u, 0x0u } };

NJS_TEXLIST big_foot_vertex_resources_texture_list_17 = { big_foot_vertex_resources_texture_list_17_names, 1 };

Sint16 big_foot_vertex_resources_chunk_object_14_model_polygons[26] = {
ASSET_big_foot_vertex_resources_chunk_object_14_model_polygons
};

CnkDiffuseStream4 big_foot_vertex_resources_chunk_object_14_model_vertices = {
ASSET_big_foot_vertex_resources_chunk_object_14_model_vertices
};

NJS_CNK_MODEL big_foot_vertex_resources_chunk_object_14_model = {
#include "assets/boss_bigfootD/vertex_resources_chunk_object_14_model.inc"
    vertex_resources_chunk_object_14_model_fields_0((Sint32*)&big_foot_vertex_resources_chunk_object_14_model_vertices, big_foot_vertex_resources_chunk_object_14_model_polygons)
};

NJS_CNK_OBJECT big_foot_vertex_resources_chunk_object_14 = {
#include "assets/boss_bigfootD/foot_vertex_resources_chunk_object_14.inc"
    foot_vertex_resources_chunk_object_14_fields_0(&big_foot_vertex_resources_chunk_object_14_model, NULL, NULL)
};


#include <common/radial_debris_piece.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/task.h>

typedef struct CatalogObjectDescriptor CatalogObjectDescriptor;
typedef void (*CatalogDisplayCallback)(task *);
typedef void (*CatalogExecuteCallback)(task *, taskwk *, CatalogObjectDescriptor *);
struct CatalogObjectDescriptor {
    s32 flags;
    NJS_TEXLIST *textures;
    NJS_CNK_OBJECT *object;
    CCL_INFO *collision;
    s32 collisionCount;
    CatalogDisplayCallback display;
    CatalogExecuteCallback execute;
    void *callbackData;
    s32 callbackCount;
    void *clippedModel;
};
typedef struct {
    CatalogObjectDescriptor *records;
    s32 count;
} CatalogObjectList;

typedef struct {
    NJS_TEXLIST *textures;
    NJS_CNK_OBJECT *remainingObject;
    RadiusDebrisPiece *pieces;
    s32 pieceCount;
    void *clippedModel;
} BreakDisplayPayload;

size_assert(BreakDisplayPayload, 0x14);
size_assert(CatalogObjectDescriptor, 0x28);
size_assert(CatalogObjectList, 8);
static_assert(offsetof(CatalogObjectDescriptor, execute) == 0x18);
static_assert(offsetof(CatalogObjectDescriptor, clippedModel) == 0x24);

extern NJS_TEXLIST big_foot_vertex_resources_texture_list_1;
extern NJS_TEXLIST big_foot_vertex_resources_texture_list_2;
extern NJS_TEXLIST big_foot_vertex_resources_texture_list_3;
extern NJS_TEXLIST big_foot_vertex_resources_texture_list_4;
extern NJS_TEXLIST big_foot_vertex_resources_texture_list_5;
extern NJS_TEXLIST big_foot_vertex_resources_texture_list_6;
extern NJS_TEXLIST big_foot_vertex_resources_texture_list_7;
extern NJS_TEXLIST big_foot_vertex_resources_texture_list_8;
extern NJS_TEXLIST big_foot_vertex_resources_texture_list_9;
extern NJS_TEXLIST big_foot_vertex_resources_texture_list_10;
extern NJS_TEXLIST big_foot_vertex_resources_texture_list_11;
extern NJS_TEXLIST big_foot_vertex_resources_texture_list_12;
extern NJS_TEXLIST big_foot_vertex_resources_texture_list_13;
extern NJS_TEXLIST big_foot_vertex_resources_texture_list_14;
extern NJS_TEXLIST big_foot_vertex_resources_texture_list_15;
extern NJS_TEXLIST big_foot_vertex_resources_texture_list_16;
extern NJS_TEXLIST big_foot_vertex_resources_texture_list_17;
extern NJS_CNK_MODEL big_foot_vertex_resources_chunk_object_1_model;
extern NJS_CNK_MODEL big_foot_vertex_resources_chunk_model_7;
extern NJS_CNK_MODEL big_foot_vertex_resources_chunk_model_9;
extern NJS_CNK_MODEL big_foot_vertex_resources_chunk_model_12;
extern NJS_CNK_OBJECT big_foot_vertex_resources_chunk_object_2;
extern NJS_CNK_OBJECT big_foot_vertex_resources_chunk_object_3;
extern NJS_CNK_OBJECT big_foot_vertex_resources_chunk_object_4;
extern NJS_CNK_OBJECT big_foot_vertex_resources_chunk_object_5;
extern NJS_CNK_OBJECT big_foot_vertex_resources_chunk_object_6;
extern NJS_CNK_OBJECT big_foot_vertex_resources_chunk_object_7;
extern NJS_CNK_OBJECT big_foot_vertex_resources_chunk_object_8;
extern NJS_CNK_OBJECT big_foot_vertex_resources_chunk_object_9;
extern NJS_CNK_OBJECT big_foot_vertex_resources_chunk_object_10;
extern NJS_CNK_OBJECT big_foot_vertex_resources_chunk_object_11;
extern NJS_CNK_OBJECT big_foot_vertex_resources_chunk_object_12;
extern NJS_CNK_OBJECT big_foot_vertex_resources_chunk_object_13;
extern NJS_CNK_OBJECT big_foot_vertex_resources_chunk_object_14;
extern void UpdateBigFootBouncingProp(task *, taskwk *, CatalogObjectDescriptor *);
extern void UpdateBigFootBreakableProp(task *, taskwk *, CatalogObjectDescriptor *);
extern void UpdateBigFootBreakablePropWithChild(task *, taskwk *, CatalogObjectDescriptor *);
extern void CatalogDrawTilt(task *);
extern void DrawBigFootCatalogModel(task *);
extern void CatalogDrawScaled(task *);
extern void DrawBigFootBreakableProp(task *);

NJS_TEXLIST *big_foot_vertex_resources_texture_lists[18] = {
#include "assets/boss_bigfootD/big_foot_vertex_resources_texture_lists.inc"
    big_foot_vertex_resources_texture_lists_fields_0(&big_foot_vertex_resources_texture_list_1, &big_foot_vertex_resources_texture_list_2, &big_foot_vertex_resources_texture_list_14, &big_foot_vertex_resources_texture_list_13, &big_foot_vertex_resources_texture_list_4, &big_foot_vertex_resources_texture_list_6, &big_foot_vertex_resources_texture_list_5, &big_foot_vertex_resources_texture_list_7, &big_foot_vertex_resources_texture_list_8, &big_foot_vertex_resources_texture_list_9, &big_foot_vertex_resources_texture_list_10, &big_foot_vertex_resources_texture_list_11, &big_foot_vertex_resources_texture_list_12, &big_foot_vertex_resources_texture_list_16, &big_foot_vertex_resources_texture_list_17, &big_foot_vertex_resources_texture_list_3, &big_foot_vertex_resources_texture_list_15),
};

RadiusDebrisPiece big_foot_vertex_resources_radius_debris_piece_records_1[1] = {
#include "assets/boss_bigfootD/big_foot_vertex_resources_radius_debris_piece_records_1.inc"
big_foot_vertex_resources_radius_debris_piece_records_1_fields_0(&big_foot_vertex_resources_texture_list_1, &big_foot_vertex_resources_chunk_object_1_model)
};

BreakDisplayPayload big_foot_vertex_resources_break_display_payload_records_1 = {
#include "assets/boss_bigfootD/big_foot_vertex_resources_break_display_payload_records_1.inc"
    big_foot_vertex_resources_break_display_payload_records_1_fields_0(&big_foot_vertex_resources_texture_list_1, &big_foot_vertex_resources_chunk_object_2, big_foot_vertex_resources_radius_debris_piece_records_1, NULL)
};

RadiusDebrisPiece big_foot_vertex_resources_radius_debris_piece_records_2[5] = {
#include "assets/boss_bigfootD/big_foot_vertex_resources_radius_debris_piece_records_2.inc"
big_foot_vertex_resources_radius_debris_piece_records_2_fields_0(&big_foot_vertex_resources_texture_list_6, &big_foot_vertex_resources_chunk_model_7, &big_foot_vertex_resources_texture_list_6, &big_foot_vertex_resources_chunk_model_7, &big_foot_vertex_resources_texture_list_6, &big_foot_vertex_resources_chunk_model_7, &big_foot_vertex_resources_texture_list_6, &big_foot_vertex_resources_chunk_model_7, &big_foot_vertex_resources_texture_list_6, &big_foot_vertex_resources_chunk_model_7)
};

BreakDisplayPayload big_foot_vertex_resources_break_display_payload_records_2 = {
#include "assets/boss_bigfootD/big_foot_vertex_resources_break_display_payload_records_2.inc"
    big_foot_vertex_resources_break_display_payload_records_2_fields_0(&big_foot_vertex_resources_texture_list_5, &big_foot_vertex_resources_chunk_object_5, big_foot_vertex_resources_radius_debris_piece_records_2, NULL)
};

RadiusDebrisPiece big_foot_vertex_resources_radius_debris_piece_records_3[4] = {
#include "assets/boss_bigfootD/big_foot_vertex_resources_radius_debris_piece_records_3.inc"
big_foot_vertex_resources_radius_debris_piece_records_3_fields_0(&big_foot_vertex_resources_texture_list_8, &big_foot_vertex_resources_chunk_model_9, &big_foot_vertex_resources_texture_list_8, &big_foot_vertex_resources_chunk_model_9, &big_foot_vertex_resources_texture_list_8, &big_foot_vertex_resources_chunk_model_9, &big_foot_vertex_resources_texture_list_8, &big_foot_vertex_resources_chunk_model_9)
};

BreakDisplayPayload big_foot_vertex_resources_break_display_payload_records_3 = {
#include "assets/boss_bigfootD/big_foot_vertex_resources_break_display_payload_records_3.inc"
    big_foot_vertex_resources_break_display_payload_records_3_fields_0(&big_foot_vertex_resources_texture_list_9, &big_foot_vertex_resources_chunk_object_7, big_foot_vertex_resources_radius_debris_piece_records_3, NULL)
};

RadiusDebrisPiece big_foot_vertex_resources_radius_debris_piece_records_4[4] = {
#include "assets/boss_bigfootD/big_foot_vertex_resources_radius_debris_piece_records_4.inc"
big_foot_vertex_resources_radius_debris_piece_records_4_fields_0(&big_foot_vertex_resources_texture_list_11, &big_foot_vertex_resources_chunk_model_12, &big_foot_vertex_resources_texture_list_11, &big_foot_vertex_resources_chunk_model_12, &big_foot_vertex_resources_texture_list_11, &big_foot_vertex_resources_chunk_model_12, &big_foot_vertex_resources_texture_list_11, &big_foot_vertex_resources_chunk_model_12)
};

BreakDisplayPayload big_foot_vertex_resources_break_display_payload_records_4 = {
#include "assets/boss_bigfootD/big_foot_vertex_resources_break_display_payload_records_4.inc"
    big_foot_vertex_resources_break_display_payload_records_4_fields_0(&big_foot_vertex_resources_texture_list_12, &big_foot_vertex_resources_chunk_object_9, big_foot_vertex_resources_radius_debris_piece_records_4, NULL)
};

CatalogObjectDescriptor big_foot_vertex_resources_catalog_object_descriptor_records[10] = {
    { 13, &big_foot_vertex_resources_texture_list_1, &big_foot_vertex_resources_chunk_object_2, NULL, 1,
        DrawBigFootBreakableProp, UpdateBigFootBreakableProp, &big_foot_vertex_resources_break_display_payload_records_1, 1, NULL },
    { 1, &big_foot_vertex_resources_texture_list_14, &big_foot_vertex_resources_chunk_object_11, NULL, 0,
        DrawBigFootCatalogModel, NULL, NULL, 0, NULL },
    { 1, &big_foot_vertex_resources_texture_list_13, &big_foot_vertex_resources_chunk_object_10, NULL, 1,
        DrawBigFootCatalogModel, NULL, NULL, 0, NULL },
    { 1, &big_foot_vertex_resources_texture_list_4, &big_foot_vertex_resources_chunk_object_4, NULL, 1,
        DrawBigFootBreakableProp, UpdateBigFootBreakableProp, &big_foot_vertex_resources_break_display_payload_records_2, 1, NULL },
    { 9, &big_foot_vertex_resources_texture_list_7, &big_foot_vertex_resources_chunk_object_6, NULL, 1,
        DrawBigFootBreakableProp, UpdateBigFootBreakablePropWithChild, &big_foot_vertex_resources_break_display_payload_records_3, 1, NULL },
    { 9, &big_foot_vertex_resources_texture_list_10, &big_foot_vertex_resources_chunk_object_8, NULL, 1,
        DrawBigFootBreakableProp, UpdateBigFootBreakablePropWithChild, &big_foot_vertex_resources_break_display_payload_records_4, 1, NULL },
    { 1, &big_foot_vertex_resources_texture_list_16, &big_foot_vertex_resources_chunk_object_13, NULL, 1,
        CatalogDrawTilt, UpdateBigFootBouncingProp, NULL, 0, NULL },
    { 1, &big_foot_vertex_resources_texture_list_17, &big_foot_vertex_resources_chunk_object_14, NULL, 0,
        CatalogDrawTilt, UpdateBigFootBouncingProp, NULL, 0, NULL },
    { 1, &big_foot_vertex_resources_texture_list_3, &big_foot_vertex_resources_chunk_object_3, NULL, 0,
        DrawBigFootCatalogModel, NULL, NULL, 0, NULL },
    { 1, &big_foot_vertex_resources_texture_list_15, &big_foot_vertex_resources_chunk_object_12, NULL, 0,
        CatalogDrawScaled, NULL, NULL, 0, NULL },
};

CatalogObjectList big_foot_vertex_resources_catalog_object_list_records = {
#include "assets/boss_bigfootD/big_foot_vertex_resources_catalog_object_list_records.inc"
    big_foot_vertex_resources_catalog_object_list_records_fields_0(big_foot_vertex_resources_catalog_object_descriptor_records)
};

f32 bigFootBouncingPropAcceleration =
ASSET_lbl_82_data_440EC
;
f32 bigFootPropTiltDegreesScale =
ASSET_lbl_82_data_440F0
;
s32 big_foot_vertex_resources_signed_words =
ASSET_big_foot_vertex_resources_signed_words
;
f32 bigFootPropFragmentBaseVelocityY =
ASSET_lbl_82_data_440F8
;
f32 bigFootPropFragmentVelocitySpread =
ASSET_lbl_82_data_440FC
;
f32 bigFootPropFragmentSpinSpreadDegrees =
ASSET_lbl_82_data_44100
;
