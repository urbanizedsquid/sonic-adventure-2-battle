#include "assets/boss_hotshotD/ninja_meshes.inc"

#include <OBJECT/chunk_normal_stream11.h>
#include <include/boss/boss_bigfoot/chunk_model_streams.h>
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)






extern NJS_CNK_MODEL hot_shot_ninja_meshes_chunk_object_1_model;
extern NJS_CNK_OBJECT hot_shot_ninja_meshes_chunk_object_1;
extern Sint16 hot_shot_ninja_meshes_chunk_object_2_model_polygon_list[239];
extern CnkNormalStream22 hot_shot_ninja_meshes_vertex_list_1;
extern NJS_CNK_MODEL hot_shot_ninja_meshes_chunk_object_2_model;
extern NJS_CNK_OBJECT hot_shot_ninja_meshes_chunk_object_2;
extern Sint16 hot_shot_ninja_meshes_chunk_object_3_model_polygon_list[163];
extern CnkNormalStream12 hot_shot_ninja_meshes_vertex_list_2;
extern NJS_CNK_MODEL hot_shot_ninja_meshes_chunk_object_3_model;
extern NJS_CNK_OBJECT hot_shot_ninja_meshes_chunk_object_3;
extern Sint16 hot_shot_ninja_meshes_chunk_object_4_model_polygon_list[155];
extern CnkNormalStream21 hot_shot_ninja_meshes_vertex_list_3;
extern NJS_CNK_MODEL hot_shot_ninja_meshes_chunk_object_4_model;
extern NJS_CNK_OBJECT hot_shot_ninja_meshes_chunk_object_4;
extern Sint16 hot_shot_ninja_meshes_chunk_object_5_model_polygon_list[163];
extern CnkNormalStream23 hot_shot_ninja_meshes_vertex_list_4;
extern NJS_CNK_MODEL hot_shot_ninja_meshes_chunk_object_5_model;
extern NJS_CNK_OBJECT hot_shot_ninja_meshes_chunk_object_5;
extern Sint16 hot_shot_ninja_meshes_chunk_object_6_model_polygon_list[141];
extern CnkNormalStream12 hot_shot_ninja_meshes_vertex_list_5;
extern NJS_CNK_MODEL hot_shot_ninja_meshes_chunk_object_6_model;
extern NJS_CNK_OBJECT hot_shot_ninja_meshes_chunk_object_6;
extern Sint16 hot_shot_ninja_meshes_chunk_object_7_model_polygon_list[123];
extern CnkNormalStream11 hot_shot_ninja_meshes_vertex_list_6;
extern NJS_CNK_MODEL hot_shot_ninja_meshes_chunk_object_7_model;
extern NJS_CNK_OBJECT hot_shot_ninja_meshes_chunk_object_7;
extern Sint16 hot_shot_ninja_meshes_chunk_object_8_model_polygon_list[239];
extern CnkNormalStream22 hot_shot_ninja_meshes_vertex_list_7;
extern NJS_CNK_MODEL hot_shot_ninja_meshes_chunk_object_8_model;
extern NJS_CNK_OBJECT hot_shot_ninja_meshes_chunk_object_8;
extern Sint16 hot_shot_ninja_meshes_chunk_object_9_model_polygon_list[163];
extern CnkNormalStream12 hot_shot_ninja_meshes_vertex_list_8;
extern NJS_CNK_MODEL hot_shot_ninja_meshes_chunk_object_9_model;
extern NJS_CNK_OBJECT hot_shot_ninja_meshes_chunk_object_9;
extern Sint16 hot_shot_ninja_meshes_chunk_object_10_model_polygon_list[155];
extern CnkNormalStream23 hot_shot_ninja_meshes_vertex_list_9;
extern NJS_CNK_MODEL hot_shot_ninja_meshes_chunk_object_10_model;
extern NJS_CNK_OBJECT hot_shot_ninja_meshes_chunk_object_10;
extern Sint16 hot_shot_ninja_meshes_chunk_object_11_model_polygon_list[135];
extern CnkNormalStream12 hot_shot_ninja_meshes_vertex_list_10;
extern NJS_CNK_MODEL hot_shot_ninja_meshes_chunk_object_11_model;
extern NJS_CNK_OBJECT hot_shot_ninja_meshes_chunk_object_11;
extern Sint16 hot_shot_ninja_meshes_chunk_model_12_polygon_list[251];
extern CnkNormalStream31 hot_shot_ninja_meshes_vertex_list_11;
extern NJS_CNK_MODEL hot_shot_ninja_meshes_chunk_model_12;
extern Sint16 hot_shot_ninja_meshes_chunk_object_1_model_polygon_list[124];
extern CnkNormalStream11 hot_shot_ninja_meshes_chunk_object_1_model_vertices;

NJS_CNK_MODEL hot_shot_ninja_meshes_chunk_object_1_model = {
#include "assets/boss_hotshotD/hot_shot_ninja_meshes_chunk_object_1_model.inc"
    hot_shot_ninja_meshes_chunk_object_1_model_fields_0((Sint32*)&hot_shot_ninja_meshes_chunk_object_1_model_vertices, hot_shot_ninja_meshes_chunk_object_1_model_polygon_list)
};

NJS_CNK_OBJECT hot_shot_ninja_meshes_chunk_object_1 = {
#include "assets/boss_hotshotD/hot_shot_ninja_meshes_chunk_object_1.inc"
    hot_shot_ninja_meshes_chunk_object_1_fields_0(&hot_shot_ninja_meshes_chunk_object_1_model, NULL, NULL)
};

Sint16 hot_shot_ninja_meshes_chunk_object_2_model_polygon_list[239] = {
ASSET_hot_shot_ninja_meshes_chunk_object_2_model_polygon_list
};

CnkNormalStream22 hot_shot_ninja_meshes_vertex_list_1 = {
ASSET_hot_shot_ninja_meshes_vertex_list_1
};

NJS_CNK_MODEL hot_shot_ninja_meshes_chunk_object_2_model = {
#include "assets/boss_hotshotD/hot_shot_ninja_meshes_chunk_object_2_model.inc"
    hot_shot_ninja_meshes_chunk_object_2_model_fields_0((Sint32*)&hot_shot_ninja_meshes_vertex_list_1, hot_shot_ninja_meshes_chunk_object_2_model_polygon_list)
};

NJS_CNK_OBJECT hot_shot_ninja_meshes_chunk_object_2 = {
#include "assets/boss_hotshotD/hot_shot_ninja_meshes_chunk_object_2.inc"
    hot_shot_ninja_meshes_chunk_object_2_fields_0(&hot_shot_ninja_meshes_chunk_object_2_model, &hot_shot_ninja_meshes_chunk_object_1, NULL)
};

Sint16 hot_shot_ninja_meshes_chunk_object_3_model_polygon_list[163] = {
ASSET_hot_shot_ninja_meshes_chunk_object_3_model_polygon_list
};

CnkNormalStream12 hot_shot_ninja_meshes_vertex_list_2 = {
ASSET_hot_shot_ninja_meshes_vertex_list_2
};

NJS_CNK_MODEL hot_shot_ninja_meshes_chunk_object_3_model = {
#include "assets/boss_hotshotD/hot_shot_ninja_meshes_chunk_object_3_model.inc"
    hot_shot_ninja_meshes_chunk_object_3_model_fields_0((Sint32*)&hot_shot_ninja_meshes_vertex_list_2, hot_shot_ninja_meshes_chunk_object_3_model_polygon_list)
};

NJS_CNK_OBJECT hot_shot_ninja_meshes_chunk_object_3 = {
#include "assets/boss_hotshotD/hot_shot_ninja_meshes_chunk_object_3.inc"
    hot_shot_ninja_meshes_chunk_object_3_fields_0(&hot_shot_ninja_meshes_chunk_object_3_model, &hot_shot_ninja_meshes_chunk_object_2, NULL)
};

Sint16 hot_shot_ninja_meshes_chunk_object_4_model_polygon_list[155] = {
ASSET_hot_shot_ninja_meshes_chunk_object_4_model_polygon_list
};

CnkNormalStream21 hot_shot_ninja_meshes_vertex_list_3 = {
ASSET_hot_shot_ninja_meshes_vertex_list_3
};

NJS_CNK_MODEL hot_shot_ninja_meshes_chunk_object_4_model = {
#include "assets/boss_hotshotD/hot_shot_ninja_meshes_chunk_object_4_model.inc"
    hot_shot_ninja_meshes_chunk_object_4_model_fields_0((Sint32*)&hot_shot_ninja_meshes_vertex_list_3, hot_shot_ninja_meshes_chunk_object_4_model_polygon_list)
};

NJS_CNK_OBJECT hot_shot_ninja_meshes_chunk_object_4 = {
#include "assets/boss_hotshotD/hot_shot_ninja_meshes_chunk_object_4.inc"
    hot_shot_ninja_meshes_chunk_object_4_fields_0(&hot_shot_ninja_meshes_chunk_object_4_model, NULL, NULL)
};

Sint16 hot_shot_ninja_meshes_chunk_object_5_model_polygon_list[163] = {
ASSET_hot_shot_ninja_meshes_chunk_object_5_model_polygon_list
};

CnkNormalStream23 hot_shot_ninja_meshes_vertex_list_4 = {
ASSET_hot_shot_ninja_meshes_vertex_list_4
};

NJS_CNK_MODEL hot_shot_ninja_meshes_chunk_object_5_model = {
#include "assets/boss_hotshotD/hot_shot_ninja_meshes_chunk_object_5_model.inc"
    hot_shot_ninja_meshes_chunk_object_5_model_fields_0((Sint32*)&hot_shot_ninja_meshes_vertex_list_4, hot_shot_ninja_meshes_chunk_object_5_model_polygon_list)
};

NJS_CNK_OBJECT hot_shot_ninja_meshes_chunk_object_5 = {
#include "assets/boss_hotshotD/hot_shot_ninja_meshes_chunk_object_5.inc"
    hot_shot_ninja_meshes_chunk_object_5_fields_0(&hot_shot_ninja_meshes_chunk_object_5_model, &hot_shot_ninja_meshes_chunk_object_4, NULL)
};

Sint16 hot_shot_ninja_meshes_chunk_object_6_model_polygon_list[141] = {
ASSET_hot_shot_ninja_meshes_chunk_object_6_model_polygon_list
};

CnkNormalStream12 hot_shot_ninja_meshes_vertex_list_5 = {
ASSET_hot_shot_ninja_meshes_vertex_list_5
};

NJS_CNK_MODEL hot_shot_ninja_meshes_chunk_object_6_model = {
#include "assets/boss_hotshotD/hot_shot_ninja_meshes_chunk_object_6_model.inc"
    hot_shot_ninja_meshes_chunk_object_6_model_fields_0((Sint32*)&hot_shot_ninja_meshes_vertex_list_5, hot_shot_ninja_meshes_chunk_object_6_model_polygon_list)
};

NJS_CNK_OBJECT hot_shot_ninja_meshes_chunk_object_6 = {
#include "assets/boss_hotshotD/hot_shot_ninja_meshes_chunk_object_6.inc"
    hot_shot_ninja_meshes_chunk_object_6_fields_0(&hot_shot_ninja_meshes_chunk_object_6_model, &hot_shot_ninja_meshes_chunk_object_5, &hot_shot_ninja_meshes_chunk_object_3)
};

Sint16 hot_shot_ninja_meshes_chunk_object_7_model_polygon_list[123] = {
ASSET_hot_shot_ninja_meshes_chunk_object_7_model_polygon_list
};

CnkNormalStream11 hot_shot_ninja_meshes_vertex_list_6 = {
ASSET_hot_shot_ninja_meshes_vertex_list_6
};

NJS_CNK_MODEL hot_shot_ninja_meshes_chunk_object_7_model = {
#include "assets/boss_hotshotD/hot_shot_ninja_meshes_chunk_object_7_model.inc"
    hot_shot_ninja_meshes_chunk_object_7_model_fields_0((Sint32*)&hot_shot_ninja_meshes_vertex_list_6, hot_shot_ninja_meshes_chunk_object_7_model_polygon_list)
};

NJS_CNK_OBJECT hot_shot_ninja_meshes_chunk_object_7 = {
#include "assets/boss_hotshotD/hot_shot_ninja_meshes_chunk_object_7.inc"
    hot_shot_ninja_meshes_chunk_object_7_fields_0(&hot_shot_ninja_meshes_chunk_object_7_model, NULL, NULL)
};

Sint16 hot_shot_ninja_meshes_chunk_object_8_model_polygon_list[239] = {
ASSET_hot_shot_ninja_meshes_chunk_object_8_model_polygon_list
};

CnkNormalStream22 hot_shot_ninja_meshes_vertex_list_7 = {
ASSET_hot_shot_ninja_meshes_vertex_list_7
};

NJS_CNK_MODEL hot_shot_ninja_meshes_chunk_object_8_model = {
#include "assets/boss_hotshotD/hot_shot_ninja_meshes_chunk_object_8_model.inc"
    hot_shot_ninja_meshes_chunk_object_8_model_fields_0((Sint32*)&hot_shot_ninja_meshes_vertex_list_7, hot_shot_ninja_meshes_chunk_object_8_model_polygon_list)
};

NJS_CNK_OBJECT hot_shot_ninja_meshes_chunk_object_8 = {
#include "assets/boss_hotshotD/hot_shot_ninja_meshes_chunk_object_8.inc"
    hot_shot_ninja_meshes_chunk_object_8_fields_0(&hot_shot_ninja_meshes_chunk_object_8_model, &hot_shot_ninja_meshes_chunk_object_7, NULL)
};

Sint16 hot_shot_ninja_meshes_chunk_object_9_model_polygon_list[163] = {
ASSET_hot_shot_ninja_meshes_chunk_object_9_model_polygon_list
};

CnkNormalStream12 hot_shot_ninja_meshes_vertex_list_8 = {
ASSET_hot_shot_ninja_meshes_vertex_list_8
};

NJS_CNK_MODEL hot_shot_ninja_meshes_chunk_object_9_model = {
#include "assets/boss_hotshotD/hot_shot_ninja_meshes_chunk_object_9_model.inc"
    hot_shot_ninja_meshes_chunk_object_9_model_fields_0((Sint32*)&hot_shot_ninja_meshes_vertex_list_8, hot_shot_ninja_meshes_chunk_object_9_model_polygon_list)
};

NJS_CNK_OBJECT hot_shot_ninja_meshes_chunk_object_9 = {
#include "assets/boss_hotshotD/hot_shot_ninja_meshes_chunk_object_9.inc"
    hot_shot_ninja_meshes_chunk_object_9_fields_0(&hot_shot_ninja_meshes_chunk_object_9_model, &hot_shot_ninja_meshes_chunk_object_8, &hot_shot_ninja_meshes_chunk_object_6)
};

Sint16 hot_shot_ninja_meshes_chunk_object_10_model_polygon_list[155] = {
ASSET_hot_shot_ninja_meshes_chunk_object_10_model_polygon_list
};

CnkNormalStream23 hot_shot_ninja_meshes_vertex_list_9 = {
ASSET_hot_shot_ninja_meshes_vertex_list_9
};

NJS_CNK_MODEL hot_shot_ninja_meshes_chunk_object_10_model = {
#include "assets/boss_hotshotD/hot_shot_ninja_meshes_chunk_object_10_model.inc"
    hot_shot_ninja_meshes_chunk_object_10_model_fields_0((Sint32*)&hot_shot_ninja_meshes_vertex_list_9, hot_shot_ninja_meshes_chunk_object_10_model_polygon_list)
};

NJS_CNK_OBJECT hot_shot_ninja_meshes_chunk_object_10 = {
#include "assets/boss_hotshotD/hot_shot_ninja_meshes_chunk_object_10.inc"
    hot_shot_ninja_meshes_chunk_object_10_fields_0(&hot_shot_ninja_meshes_chunk_object_10_model, NULL, NULL)
};

Sint16 hot_shot_ninja_meshes_chunk_object_11_model_polygon_list[135] = {
ASSET_hot_shot_ninja_meshes_chunk_object_11_model_polygon_list
};

CnkNormalStream12 hot_shot_ninja_meshes_vertex_list_10 = {
ASSET_hot_shot_ninja_meshes_vertex_list_10
};

NJS_CNK_MODEL hot_shot_ninja_meshes_chunk_object_11_model = {
#include "assets/boss_hotshotD/hot_shot_ninja_meshes_chunk_object_11_model.inc"
    hot_shot_ninja_meshes_chunk_object_11_model_fields_0((Sint32*)&hot_shot_ninja_meshes_vertex_list_10, hot_shot_ninja_meshes_chunk_object_11_model_polygon_list)
};

NJS_CNK_OBJECT hot_shot_ninja_meshes_chunk_object_11 = {
#include "assets/boss_hotshotD/hot_shot_ninja_meshes_chunk_object_11.inc"
    hot_shot_ninja_meshes_chunk_object_11_fields_0(&hot_shot_ninja_meshes_chunk_object_11_model, &hot_shot_ninja_meshes_chunk_object_10, &hot_shot_ninja_meshes_chunk_object_9)
};

Sint16 hot_shot_ninja_meshes_chunk_model_12_polygon_list[251] = {
ASSET_hot_shot_ninja_meshes_chunk_model_12_polygon_list
};

CnkNormalStream31 hot_shot_ninja_meshes_vertex_list_11 = {
ASSET_hot_shot_ninja_meshes_vertex_list_11
};

NJS_CNK_MODEL hot_shot_ninja_meshes_chunk_model_12 = {
#include "assets/boss_hotshotD/hot_shot_ninja_meshes_chunk_model_12.inc"
    hot_shot_ninja_meshes_chunk_model_12_fields_0((Sint32*)&hot_shot_ninja_meshes_vertex_list_11, hot_shot_ninja_meshes_chunk_model_12_polygon_list)
};
