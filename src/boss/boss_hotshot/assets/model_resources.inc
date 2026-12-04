#include "assets/boss_hotshotD/model_resources.inc"

#include <OBJECT/chunk_normal_stream11.h>
#include <OBJECT/chunk_normal_stream39.h>
#include <include/boss/boss_bigfoot/chunk_model_streams.h>
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ginja vertex arrays, meshes, materials, objects, and GPU commands. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
#define GX_INDEX111(v0,v1,v2) v0,v1,v2
#define GX_INDEX112(v0,v1,v2) v0,v1,((v2)>>8)&255,(v2)&255
#define GX_INDEX11(v0,v1) v0,v1
#define GX_INDEX221(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,v2
#define GX_INDEX222(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,((v2)>>8)&255,(v2)&255
#define GX_INDEX22(v0,v1) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255







extern CnkNormalStream11 hot_shot_model_resources_vertex_list_1;
extern NJS_CNK_MODEL hot_shot_model_resources_chunk_object_1_model;
extern NJS_CNK_OBJECT hot_shot_model_resources_chunk_object_1;
extern Sint16 hot_shot_model_resources_chunk_object_2_model_polygon_list[240];
extern CnkNormalStream22 hot_shot_model_resources_vertex_list_2;
extern NJS_CNK_MODEL hot_shot_model_resources_chunk_object_2_model;
extern NJS_CNK_OBJECT hot_shot_model_resources_chunk_object_2;
extern Sint16 hot_shot_model_resources_chunk_object_3_model_polygon_list[164];
extern CnkNormalStream12 hot_shot_model_resources_vertex_list_3;
extern NJS_CNK_MODEL hot_shot_model_resources_chunk_object_3_model;
extern NJS_CNK_OBJECT hot_shot_model_resources_chunk_object_3;
extern Sint16 hot_shot_model_resources_chunk_object_4_model_polygon_list[156];
extern CnkNormalStream21 hot_shot_model_resources_vertex_list_4;
extern NJS_CNK_MODEL hot_shot_model_resources_chunk_object_4_model;
extern NJS_CNK_OBJECT hot_shot_model_resources_chunk_object_4;
extern Sint16 hot_shot_model_resources_chunk_object_5_model_polygon_list[164];
extern CnkNormalStream23 hot_shot_model_resources_vertex_list_5;
extern NJS_CNK_MODEL hot_shot_model_resources_chunk_object_5_model;
extern NJS_CNK_OBJECT hot_shot_model_resources_chunk_object_5;
extern Sint16 hot_shot_model_resources_chunk_object_6_model_polygon_list[142];
extern CnkNormalStream12 hot_shot_model_resources_vertex_list_6;
extern NJS_CNK_MODEL hot_shot_model_resources_chunk_object_6_model;
extern NJS_CNK_OBJECT hot_shot_model_resources_chunk_object_6;
extern Sint16 hot_shot_model_resources_chunk_object_7_model_polygon_list[124];
extern CnkNormalStream11 hot_shot_model_resources_vertex_list_7;
extern NJS_CNK_MODEL hot_shot_model_resources_chunk_object_7_model;
extern NJS_CNK_OBJECT hot_shot_model_resources_chunk_object_7;
extern Sint16 hot_shot_model_resources_chunk_object_8_model_polygon_list[240];
extern CnkNormalStream22 hot_shot_model_resources_vertex_list_8;
extern NJS_CNK_MODEL hot_shot_model_resources_chunk_object_8_model;
extern NJS_CNK_OBJECT hot_shot_model_resources_chunk_object_8;
extern Sint16 hot_shot_model_resources_chunk_object_9_model_polygon_list[164];
extern CnkNormalStream12 hot_shot_model_resources_vertex_list_9;
extern NJS_CNK_MODEL hot_shot_model_resources_chunk_object_9_model;
extern NJS_CNK_OBJECT hot_shot_model_resources_chunk_object_9;
extern Sint16 hot_shot_model_resources_chunk_object_10_model_polygon_list[246];
extern CnkNormalStream39 hot_shot_model_resources_vertex_list_10;
extern NJS_CNK_MODEL hot_shot_model_resources_chunk_object_10_model;
extern NJS_CNK_OBJECT hot_shot_model_resources_chunk_object_10;
extern Sint16 hot_shot_model_resources_chunk_object_11_model_polygon_list[136];
extern CnkNormalStream12 hot_shot_model_resources_vertex_list_11;
extern NJS_CNK_MODEL hot_shot_model_resources_chunk_object_11_model;
extern NJS_CNK_OBJECT hot_shot_model_resources_chunk_object_11;
extern Sint16 hot_shot_model_resources_chunk_model_12_polygon_list[252];
extern CnkNormalStream31 hot_shot_model_resources_vertex_list_12;
extern NJS_CNK_MODEL hot_shot_model_resources_chunk_model_12;
extern Sint16 hot_shot_model_resources_chunk_object_1_model_polygons[124];

CnkNormalStream11 hot_shot_model_resources_vertex_list_1 = {
ASSET_hot_shot_model_resources_vertex_list_1
};

NJS_CNK_MODEL hot_shot_model_resources_chunk_object_1_model = {
#include "assets/boss_hotshotD/hot_shot_model_resources_chunk_object_1_model.inc"
    hot_shot_model_resources_chunk_object_1_model_fields_0((Sint32*)&hot_shot_model_resources_vertex_list_1, hot_shot_model_resources_chunk_object_1_model_polygons)
};

NJS_CNK_OBJECT hot_shot_model_resources_chunk_object_1 = {
#include "assets/boss_hotshotD/hot_shot_model_resources_chunk_object_1.inc"
    hot_shot_model_resources_chunk_object_1_fields_0(&hot_shot_model_resources_chunk_object_1_model, NULL, NULL)
};

Sint16 hot_shot_model_resources_chunk_object_2_model_polygon_list[240] = {
ASSET_hot_shot_model_resources_chunk_object_2_model_polygon_list
};

CnkNormalStream22 hot_shot_model_resources_vertex_list_2 = {
ASSET_hot_shot_model_resources_vertex_list_2
};

NJS_CNK_MODEL hot_shot_model_resources_chunk_object_2_model = {
#include "assets/boss_hotshotD/hot_shot_model_resources_chunk_object_2_model.inc"
    hot_shot_model_resources_chunk_object_2_model_fields_0((Sint32*)&hot_shot_model_resources_vertex_list_2, hot_shot_model_resources_chunk_object_2_model_polygon_list)
};

NJS_CNK_OBJECT hot_shot_model_resources_chunk_object_2 = {
#include "assets/boss_hotshotD/hot_shot_model_resources_chunk_object_2.inc"
    hot_shot_model_resources_chunk_object_2_fields_0(&hot_shot_model_resources_chunk_object_2_model, &hot_shot_model_resources_chunk_object_1, NULL)
};

Sint16 hot_shot_model_resources_chunk_object_3_model_polygon_list[164] = {
ASSET_hot_shot_model_resources_chunk_object_3_model_polygon_list
};

CnkNormalStream12 hot_shot_model_resources_vertex_list_3 = {
ASSET_hot_shot_model_resources_vertex_list_3
};

NJS_CNK_MODEL hot_shot_model_resources_chunk_object_3_model = {
#include "assets/boss_hotshotD/hot_shot_model_resources_chunk_object_3_model.inc"
    hot_shot_model_resources_chunk_object_3_model_fields_0((Sint32*)&hot_shot_model_resources_vertex_list_3, hot_shot_model_resources_chunk_object_3_model_polygon_list)
};

NJS_CNK_OBJECT hot_shot_model_resources_chunk_object_3 = {
#include "assets/boss_hotshotD/hot_shot_model_resources_chunk_object_3.inc"
    hot_shot_model_resources_chunk_object_3_fields_0(&hot_shot_model_resources_chunk_object_3_model, &hot_shot_model_resources_chunk_object_2, NULL)
};

Sint16 hot_shot_model_resources_chunk_object_4_model_polygon_list[156] = {
ASSET_hot_shot_model_resources_chunk_object_4_model_polygon_list
};

CnkNormalStream21 hot_shot_model_resources_vertex_list_4 = {
ASSET_hot_shot_model_resources_vertex_list_4
};

NJS_CNK_MODEL hot_shot_model_resources_chunk_object_4_model = {
#include "assets/boss_hotshotD/hot_shot_model_resources_chunk_object_4_model.inc"
    hot_shot_model_resources_chunk_object_4_model_fields_0((Sint32*)&hot_shot_model_resources_vertex_list_4, hot_shot_model_resources_chunk_object_4_model_polygon_list)
};

NJS_CNK_OBJECT hot_shot_model_resources_chunk_object_4 = {
#include "assets/boss_hotshotD/hot_shot_model_resources_chunk_object_4.inc"
    hot_shot_model_resources_chunk_object_4_fields_0(&hot_shot_model_resources_chunk_object_4_model, NULL, NULL)
};

Sint16 hot_shot_model_resources_chunk_object_5_model_polygon_list[164] = {
ASSET_hot_shot_model_resources_chunk_object_5_model_polygon_list
};

CnkNormalStream23 hot_shot_model_resources_vertex_list_5 = {
ASSET_hot_shot_model_resources_vertex_list_5
};

NJS_CNK_MODEL hot_shot_model_resources_chunk_object_5_model = {
#include "assets/boss_hotshotD/hot_shot_model_resources_chunk_object_5_model.inc"
    hot_shot_model_resources_chunk_object_5_model_fields_0((Sint32*)&hot_shot_model_resources_vertex_list_5, hot_shot_model_resources_chunk_object_5_model_polygon_list)
};

NJS_CNK_OBJECT hot_shot_model_resources_chunk_object_5 = {
#include "assets/boss_hotshotD/hot_shot_model_resources_chunk_object_5.inc"
    hot_shot_model_resources_chunk_object_5_fields_0(&hot_shot_model_resources_chunk_object_5_model, &hot_shot_model_resources_chunk_object_4, NULL)
};

Sint16 hot_shot_model_resources_chunk_object_6_model_polygon_list[142] = {
ASSET_hot_shot_model_resources_chunk_object_6_model_polygon_list
};

CnkNormalStream12 hot_shot_model_resources_vertex_list_6 = {
ASSET_hot_shot_model_resources_vertex_list_6
};

NJS_CNK_MODEL hot_shot_model_resources_chunk_object_6_model = {
#include "assets/boss_hotshotD/hot_shot_model_resources_chunk_object_6_model.inc"
    hot_shot_model_resources_chunk_object_6_model_fields_0((Sint32*)&hot_shot_model_resources_vertex_list_6, hot_shot_model_resources_chunk_object_6_model_polygon_list)
};

NJS_CNK_OBJECT hot_shot_model_resources_chunk_object_6 = {
#include "assets/boss_hotshotD/hot_shot_model_resources_chunk_object_6.inc"
    hot_shot_model_resources_chunk_object_6_fields_0(&hot_shot_model_resources_chunk_object_6_model, &hot_shot_model_resources_chunk_object_5, &hot_shot_model_resources_chunk_object_3)
};

Sint16 hot_shot_model_resources_chunk_object_7_model_polygon_list[124] = {
ASSET_hot_shot_model_resources_chunk_object_7_model_polygon_list
};

CnkNormalStream11 hot_shot_model_resources_vertex_list_7 = {
ASSET_hot_shot_model_resources_vertex_list_7
};

NJS_CNK_MODEL hot_shot_model_resources_chunk_object_7_model = {
#include "assets/boss_hotshotD/hot_shot_model_resources_chunk_object_7_model.inc"
    hot_shot_model_resources_chunk_object_7_model_fields_0((Sint32*)&hot_shot_model_resources_vertex_list_7, hot_shot_model_resources_chunk_object_7_model_polygon_list)
};

NJS_CNK_OBJECT hot_shot_model_resources_chunk_object_7 = {
#include "assets/boss_hotshotD/hot_shot_model_resources_chunk_object_7.inc"
    hot_shot_model_resources_chunk_object_7_fields_0(&hot_shot_model_resources_chunk_object_7_model, NULL, NULL)
};

Sint16 hot_shot_model_resources_chunk_object_8_model_polygon_list[240] = {
ASSET_hot_shot_model_resources_chunk_object_8_model_polygon_list
};

CnkNormalStream22 hot_shot_model_resources_vertex_list_8 = {
ASSET_hot_shot_model_resources_vertex_list_8
};

NJS_CNK_MODEL hot_shot_model_resources_chunk_object_8_model = {
#include "assets/boss_hotshotD/hot_shot_model_resources_chunk_object_8_model.inc"
    hot_shot_model_resources_chunk_object_8_model_fields_0((Sint32*)&hot_shot_model_resources_vertex_list_8, hot_shot_model_resources_chunk_object_8_model_polygon_list)
};

NJS_CNK_OBJECT hot_shot_model_resources_chunk_object_8 = {
#include "assets/boss_hotshotD/hot_shot_model_resources_chunk_object_8.inc"
    hot_shot_model_resources_chunk_object_8_fields_0(&hot_shot_model_resources_chunk_object_8_model, &hot_shot_model_resources_chunk_object_7, NULL)
};

Sint16 hot_shot_model_resources_chunk_object_9_model_polygon_list[164] = {
ASSET_hot_shot_model_resources_chunk_object_9_model_polygon_list
};

CnkNormalStream12 hot_shot_model_resources_vertex_list_9 = {
ASSET_hot_shot_model_resources_vertex_list_9
};

NJS_CNK_MODEL hot_shot_model_resources_chunk_object_9_model = {
#include "assets/boss_hotshotD/hot_shot_model_resources_chunk_object_9_model.inc"
    hot_shot_model_resources_chunk_object_9_model_fields_0((Sint32*)&hot_shot_model_resources_vertex_list_9, hot_shot_model_resources_chunk_object_9_model_polygon_list)
};

NJS_CNK_OBJECT hot_shot_model_resources_chunk_object_9 = {
#include "assets/boss_hotshotD/hot_shot_model_resources_chunk_object_9.inc"
    hot_shot_model_resources_chunk_object_9_fields_0(&hot_shot_model_resources_chunk_object_9_model, &hot_shot_model_resources_chunk_object_8, &hot_shot_model_resources_chunk_object_6)
};

Sint16 hot_shot_model_resources_chunk_object_10_model_polygon_list[246] = {
ASSET_hot_shot_model_resources_chunk_object_10_model_polygon_list
};

CnkNormalStream39 hot_shot_model_resources_vertex_list_10 = {
ASSET_hot_shot_model_resources_vertex_list_10
};

NJS_CNK_MODEL hot_shot_model_resources_chunk_object_10_model = {
#include "assets/boss_hotshotD/hot_shot_model_resources_chunk_object_10_model.inc"
    hot_shot_model_resources_chunk_object_10_model_fields_0((Sint32*)&hot_shot_model_resources_vertex_list_10, hot_shot_model_resources_chunk_object_10_model_polygon_list)
};

NJS_CNK_OBJECT hot_shot_model_resources_chunk_object_10 = {
#include "assets/boss_hotshotD/hot_shot_model_resources_chunk_object_10.inc"
    hot_shot_model_resources_chunk_object_10_fields_0(&hot_shot_model_resources_chunk_object_10_model, NULL, NULL)
};

Sint16 hot_shot_model_resources_chunk_object_11_model_polygon_list[136] = {
ASSET_hot_shot_model_resources_chunk_object_11_model_polygon_list
};

CnkNormalStream12 hot_shot_model_resources_vertex_list_11 = {
ASSET_hot_shot_model_resources_vertex_list_11
};

NJS_CNK_MODEL hot_shot_model_resources_chunk_object_11_model = {
#include "assets/boss_hotshotD/hot_shot_model_resources_chunk_object_11_model.inc"
    hot_shot_model_resources_chunk_object_11_model_fields_0((Sint32*)&hot_shot_model_resources_vertex_list_11, hot_shot_model_resources_chunk_object_11_model_polygon_list)
};

NJS_CNK_OBJECT hot_shot_model_resources_chunk_object_11 = {
#include "assets/boss_hotshotD/hot_shot_model_resources_chunk_object_11.inc"
    hot_shot_model_resources_chunk_object_11_fields_0(&hot_shot_model_resources_chunk_object_11_model, &hot_shot_model_resources_chunk_object_10, &hot_shot_model_resources_chunk_object_9)
};

Sint16 hot_shot_model_resources_chunk_model_12_polygon_list[252] = {
ASSET_hot_shot_model_resources_chunk_model_12_polygon_list
};

CnkNormalStream31 hot_shot_model_resources_vertex_list_12 = {
ASSET_hot_shot_model_resources_vertex_list_12
};

NJS_CNK_MODEL hot_shot_model_resources_chunk_model_12 = {
#include "assets/boss_hotshotD/hot_shot_model_resources_chunk_model_12.inc"
    hot_shot_model_resources_chunk_model_12_fields_0((Sint32*)&hot_shot_model_resources_vertex_list_12, hot_shot_model_resources_chunk_model_12_polygon_list)
};
