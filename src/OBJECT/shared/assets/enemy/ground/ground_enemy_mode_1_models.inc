#include "assets/stg27D/ground_enemy_mode_1_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)

#include "OBJECT/kumi_chunk_streams.h"
#include <OBJECT/chunk_normal_stream14.h>
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[30];
    Uint32 end;
} CnkNormalStream30;
#include <OBJECT/chunk_normal_stream16.h>
#include <OBJECT/chunk_normal_stream44.h>
#include "OBJECT/chunk_normal_stream28.h"
size_assert(CnkNormalStream24, 588);
size_assert(CnkNormalStream14, 348);
size_assert(CnkNormalStream30, 732);
size_assert(CnkNormalStream16, 396);
size_assert(CnkNormalStream44, 1068);
size_assert(CnkNormalStream28, 684);
extern Sint16 lost_colony_ground_enemy_mode_1_models_chunk_object_1_model_polygon_list[176];
extern CnkNormalStream24 lost_colony_ground_enemy_mode_1_models_chunk_object_1_model_vertices;
extern NJS_CNK_MODEL lost_colony_ground_enemy_mode_1_models_chunk_object_1_model;
extern NJS_CNK_OBJECT lost_colony_ground_enemy_mode_1_models_chunk_object_1;
extern Sint16 lost_colony_ground_enemy_mode_1_models_chunk_object_2_model_polygon_list[112];
extern CnkNormalStream14 lost_colony_ground_enemy_mode_1_models_vertex_list_1;
extern NJS_CNK_MODEL lost_colony_ground_enemy_mode_1_models_chunk_object_2_model;
extern NJS_CNK_OBJECT lost_colony_ground_enemy_mode_1_models_chunk_object_2;
extern Sint16 lost_colony_ground_enemy_mode_1_models_chunk_object_3_model_polygon_list[334];
extern CnkNormalStream30 lost_colony_ground_enemy_mode_1_models_vertex_list_2;
extern NJS_CNK_MODEL lost_colony_ground_enemy_mode_1_models_chunk_object_3_model;
extern NJS_CNK_OBJECT lost_colony_ground_enemy_mode_1_models_chunk_object_3;
extern Sint16 lost_colony_ground_enemy_mode_1_models_chunk_object_4_model_polygon_list[130];
extern CnkNormalStream16 lost_colony_ground_enemy_mode_1_models_vertex_list_3;
extern NJS_CNK_MODEL lost_colony_ground_enemy_mode_1_models_chunk_object_4_model;
extern NJS_CNK_OBJECT lost_colony_ground_enemy_mode_1_models_chunk_object_4;
extern Sint16 lost_colony_ground_enemy_mode_1_models_chunk_object_5_model_polygon_list[302];
extern CnkNormalStream44 lost_colony_ground_enemy_mode_1_models_vertex_list_4;
extern NJS_CNK_MODEL lost_colony_ground_enemy_mode_1_models_chunk_object_5_model;
extern NJS_CNK_OBJECT lost_colony_ground_enemy_mode_1_models_chunk_object_5;
extern Sint16 lost_colony_ground_enemy_mode_1_models_signed_halfwords[184];
extern CnkNormalStream28 lost_colony_ground_enemy_mode_1_models_vertex_list_5;
extern NJS_CNK_MODEL textured_ground_enemy_chunk_model_04;
extern NJS_CNK_OBJECT textured_ground_enemy_chunk_object_04;
extern NJS_MKEY_F lost_colony_ground_enemy_mode_1_models_motion_node_1_position_keys[2];
extern NJS_MKEY_F lost_colony_ground_enemy_mode_1_models_motion_node_2_position_keys[2];
extern NJS_MDATA2 lost_colony_ground_enemy_mode_1_models_motion_tracks[6];
extern NJS_MOTION lost_colony_ground_enemy_mode_1_models_motion;

/* model. */
NJS_CNK_MODEL lost_colony_ground_enemy_mode_1_models_chunk_object_1_model = {
#include "assets/stg27D/enemy_mode_1_models_chunk_object_1_model.inc"
    enemy_mode_1_models_chunk_object_1_model_fields_0((Sint32*)&lost_colony_ground_enemy_mode_1_models_chunk_object_1_model_vertices, lost_colony_ground_enemy_mode_1_models_chunk_object_1_model_polygon_list)
};

/* object. */
NJS_CNK_OBJECT lost_colony_ground_enemy_mode_1_models_chunk_object_1 = {
#include "assets/stg27D/ground_enemy_mode_1_models_chunk_object_1.inc"
    ground_enemy_mode_1_models_chunk_object_1_fields_0(&lost_colony_ground_enemy_mode_1_models_chunk_object_1_model, NULL, NULL)
};

/* chunk_polygons. */
Sint16 lost_colony_ground_enemy_mode_1_models_chunk_object_2_model_polygon_list[112] = {
ASSET_lost_colony_ground_enemy_mode_1_models_chunk_object_2_model_polygon_list
};

/* chunk_vertices. */
CnkNormalStream14 lost_colony_ground_enemy_mode_1_models_vertex_list_1 = {
ASSET_lost_colony_ground_enemy_mode_1_models_vertex_list_1
};

/* model. */
NJS_CNK_MODEL lost_colony_ground_enemy_mode_1_models_chunk_object_2_model = {
#include "assets/stg27D/enemy_mode_1_models_chunk_object_2_model.inc"
    enemy_mode_1_models_chunk_object_2_model_fields_0((Sint32*)&lost_colony_ground_enemy_mode_1_models_vertex_list_1, lost_colony_ground_enemy_mode_1_models_chunk_object_2_model_polygon_list)
};

/* object. */
NJS_CNK_OBJECT lost_colony_ground_enemy_mode_1_models_chunk_object_2 = {
#include "assets/stg27D/ground_enemy_mode_1_models_chunk_object_2.inc"
    ground_enemy_mode_1_models_chunk_object_2_fields_0(&lost_colony_ground_enemy_mode_1_models_chunk_object_2_model, NULL, NULL)
};

/* chunk_polygons. */
Sint16 lost_colony_ground_enemy_mode_1_models_chunk_object_3_model_polygon_list[334] = {
ASSET_lost_colony_ground_enemy_mode_1_models_chunk_object_3_model_polygon_list
};

/* chunk_vertices. */
CnkNormalStream30 lost_colony_ground_enemy_mode_1_models_vertex_list_2 = {
ASSET_lost_colony_ground_enemy_mode_1_models_vertex_list_2
};

/* model. */
NJS_CNK_MODEL lost_colony_ground_enemy_mode_1_models_chunk_object_3_model = {
#include "assets/stg27D/enemy_mode_1_models_chunk_object_3_model.inc"
    enemy_mode_1_models_chunk_object_3_model_fields_0((Sint32*)&lost_colony_ground_enemy_mode_1_models_vertex_list_2, lost_colony_ground_enemy_mode_1_models_chunk_object_3_model_polygon_list)
};

/* object. */
NJS_CNK_OBJECT lost_colony_ground_enemy_mode_1_models_chunk_object_3 = {
#include "assets/stg27D/ground_enemy_mode_1_models_chunk_object_3.inc"
    ground_enemy_mode_1_models_chunk_object_3_fields_0(&lost_colony_ground_enemy_mode_1_models_chunk_object_3_model, NULL, &lost_colony_ground_enemy_mode_1_models_chunk_object_2)
};

/* chunk_polygons. */
Sint16 lost_colony_ground_enemy_mode_1_models_chunk_object_4_model_polygon_list[130] = {
ASSET_lost_colony_ground_enemy_mode_1_models_chunk_object_4_model_polygon_list
};

/* chunk_vertices. */
CnkNormalStream16 lost_colony_ground_enemy_mode_1_models_vertex_list_3 = {
ASSET_lost_colony_ground_enemy_mode_1_models_vertex_list_3
};

/* model. */
NJS_CNK_MODEL lost_colony_ground_enemy_mode_1_models_chunk_object_4_model = {
#include "assets/stg27D/enemy_mode_1_models_chunk_object_4_model.inc"
    enemy_mode_1_models_chunk_object_4_model_fields_0((Sint32*)&lost_colony_ground_enemy_mode_1_models_vertex_list_3, lost_colony_ground_enemy_mode_1_models_chunk_object_4_model_polygon_list)
};

/* object. */
NJS_CNK_OBJECT lost_colony_ground_enemy_mode_1_models_chunk_object_4 = {
#include "assets/stg27D/ground_enemy_mode_1_models_chunk_object_4.inc"
    ground_enemy_mode_1_models_chunk_object_4_fields_0(&lost_colony_ground_enemy_mode_1_models_chunk_object_4_model, &lost_colony_ground_enemy_mode_1_models_chunk_object_3, &lost_colony_ground_enemy_mode_1_models_chunk_object_1)
};

/* chunk_polygons. */
Sint16 lost_colony_ground_enemy_mode_1_models_chunk_object_5_model_polygon_list[302] = {
ASSET_lost_colony_ground_enemy_mode_1_models_chunk_object_5_model_polygon_list
};

/* chunk_vertices. */
CnkNormalStream44 lost_colony_ground_enemy_mode_1_models_vertex_list_4 = {
ASSET_lost_colony_ground_enemy_mode_1_models_vertex_list_4
};

/* model. */
NJS_CNK_MODEL lost_colony_ground_enemy_mode_1_models_chunk_object_5_model = {
#include "assets/stg27D/enemy_mode_1_models_chunk_object_5_model.inc"
    enemy_mode_1_models_chunk_object_5_model_fields_0((Sint32*)&lost_colony_ground_enemy_mode_1_models_vertex_list_4, lost_colony_ground_enemy_mode_1_models_chunk_object_5_model_polygon_list)
};

/* object. */
NJS_CNK_OBJECT lost_colony_ground_enemy_mode_1_models_chunk_object_5 = {
#include "assets/stg27D/ground_enemy_mode_1_models_chunk_object_5.inc"
    ground_enemy_mode_1_models_chunk_object_5_fields_0(&lost_colony_ground_enemy_mode_1_models_chunk_object_5_model, NULL, &lost_colony_ground_enemy_mode_1_models_chunk_object_4)
};

/* chunk_polygons. */
Sint16 lost_colony_ground_enemy_mode_1_models_signed_halfwords[184] = {
ASSET_lost_colony_ground_enemy_mode_1_models_signed_halfwords
};

/* chunk_vertices. */
CnkNormalStream28 lost_colony_ground_enemy_mode_1_models_vertex_list_5 = {
ASSET_lost_colony_ground_enemy_mode_1_models_vertex_list_5
};

/* model. */
NJS_CNK_MODEL textured_ground_enemy_chunk_model_04 = {
#include "assets/stg27D/textured_ground_enemy_chunk_model_04.inc"
    textured_ground_enemy_chunk_model_04_fields_0((Sint32*)&lost_colony_ground_enemy_mode_1_models_vertex_list_5, lost_colony_ground_enemy_mode_1_models_signed_halfwords)
};

/* object. */
NJS_CNK_OBJECT textured_ground_enemy_chunk_object_04 = {
#include "assets/stg27D/textured_ground_enemy_chunk_object_04.inc"
    textured_ground_enemy_chunk_object_04_fields_0(&textured_ground_enemy_chunk_model_04, &lost_colony_ground_enemy_mode_1_models_chunk_object_5, NULL)
};

/* mkey_f. */
NJS_MKEY_F lost_colony_ground_enemy_mode_1_models_motion_node_1_position_keys[2] = {
ASSET_lost_colony_ground_enemy_mode_1_models_motion_node_1_position_keys
};

/* mkey_f. */
NJS_MKEY_F lost_colony_ground_enemy_mode_1_models_motion_node_2_position_keys[2] = {
ASSET_lost_colony_ground_enemy_mode_1_models_motion_node_2_position_keys
};

/* mdata2. */
NJS_MDATA2 lost_colony_ground_enemy_mode_1_models_motion_tracks[6] = {
#include "assets/stg27D/lost_colony_ground_enemy_mode_1_models_motion_tracks.inc"
    lost_colony_ground_enemy_mode_1_models_motion_tracks_fields_0(lost_colony_ground_enemy_mode_1_models_motion_node_1_position_keys, lost_colony_ground_enemy_mode_1_models_motion_node_2_position_keys)
};

/* motion. */
NJS_MOTION lost_colony_ground_enemy_mode_1_models_motion = {
#include "assets/stg27D/lost_colony_ground_enemy_mode_1_models_motion.inc"
    lost_colony_ground_enemy_mode_1_models_motion_fields_0(lost_colony_ground_enemy_mode_1_models_motion_tracks)
};
