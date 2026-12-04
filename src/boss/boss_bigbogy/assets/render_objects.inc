#include "assets/boss_bigbogyD/render_objects.inc"

#include "OBJECT/chunk_normal_stream11.h"
#include "include/STAGE/stg30_final_rush/patrol_shooter_geometry.h"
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
extern NJS_CNK_OBJECT king_boom_boo_render_objects_chunk_object_1;
extern Sint16 king_boom_boo_render_objects_chunk_object_2_model_polygon_list[239];
extern CnkNormalStream22 king_boom_boo_render_objects_vertex_list_1;
extern NJS_CNK_MODEL king_boom_boo_render_objects_chunk_object_2_model;
extern NJS_CNK_OBJECT king_boom_boo_render_objects_chunk_object_2;
extern Sint16 king_boom_boo_render_objects_chunk_object_3_model_polygon_list[163];
extern CnkNormalStream12 king_boom_boo_render_objects_vertex_list_2;
extern NJS_CNK_MODEL king_boom_boo_render_objects_chunk_object_3_model;
extern NJS_CNK_OBJECT king_boom_boo_render_objects_chunk_object_3;
extern Sint16 king_boom_boo_render_objects_chunk_object_4_model_polygon_list[155];
extern CnkNormalStream21 king_boom_boo_render_objects_vertex_list_3;
extern NJS_CNK_MODEL king_boom_boo_render_objects_chunk_object_4_model;
extern NJS_CNK_OBJECT king_boom_boo_render_objects_chunk_object_4;
extern Sint16 king_boom_boo_render_objects_chunk_object_5_model_polygon_list[163];
extern CnkNormalStream23 king_boom_boo_render_objects_vertex_list_4;
extern NJS_CNK_MODEL king_boom_boo_render_objects_chunk_object_5_model;
extern NJS_CNK_OBJECT king_boom_boo_render_objects_chunk_object_5;
extern Sint16 king_boom_boo_render_objects_chunk_object_6_model_polygon_list[141];
extern CnkNormalStream12 king_boom_boo_render_objects_vertex_list_5;
extern NJS_CNK_MODEL king_boom_boo_render_objects_chunk_object_6_model;
extern NJS_CNK_OBJECT king_boom_boo_render_objects_chunk_object_6;
extern Sint16 king_boom_boo_render_objects_chunk_object_7_model_polygon_list[123];
extern CnkNormalStream11 king_boom_boo_render_objects_vertex_list_6;
extern NJS_CNK_MODEL king_boom_boo_render_objects_chunk_object_7_model;
extern NJS_CNK_OBJECT king_boom_boo_render_objects_chunk_object_7;
extern Sint16 king_boom_boo_render_objects_chunk_object_8_model_polygon_list[239];
extern CnkNormalStream22 king_boom_boo_render_objects_vertex_list_7;
extern NJS_CNK_MODEL king_boom_boo_render_objects_chunk_object_8_model;
extern NJS_CNK_OBJECT king_boom_boo_render_objects_chunk_object_8;
extern Sint16 king_boom_boo_render_objects_chunk_object_9_model_polygon_list[163];
extern CnkNormalStream12 king_boom_boo_render_objects_vertex_list_8;
extern NJS_CNK_MODEL king_boom_boo_render_objects_chunk_object_9_model;
extern NJS_CNK_OBJECT king_boom_boo_render_objects_chunk_object_9;
extern Sint16 king_boom_boo_render_objects_chunk_object_10_model_polygon_list[155];
extern CnkNormalStream23 king_boom_boo_render_objects_vertex_list_9;
extern NJS_CNK_MODEL king_boom_boo_render_objects_chunk_object_10_model;
extern NJS_CNK_OBJECT king_boom_boo_render_objects_chunk_object_10;
extern Sint16 king_boom_boo_render_objects_chunk_object_11_model_polygon_list[135];
extern CnkNormalStream12 king_boom_boo_render_objects_vertex_list_10;
extern NJS_CNK_MODEL king_boom_boo_render_objects_chunk_object_11_model;
extern NJS_CNK_OBJECT king_boom_boo_render_objects_chunk_object_11;
extern Sint16 king_boom_boo_render_objects_chunk_model_11_polygon_list[251];
extern CnkNormalStream31 king_boom_boo_render_objects_vertex_list_11;
extern NJS_CNK_MODEL king_boom_boo_render_objects_chunk_model_11;
extern NJS_CNK_MODEL king_boom_boo_render_objects_chunk_object_1_model;

NJS_CNK_OBJECT king_boom_boo_render_objects_chunk_object_1 = {
#include "assets/boss_bigbogyD/king_boom_boo_render_objects_chunk_object_1.inc"
    king_boom_boo_render_objects_chunk_object_1_fields_0(&king_boom_boo_render_objects_chunk_object_1_model, NULL, NULL)
};

Sint16 king_boom_boo_render_objects_chunk_object_2_model_polygon_list[239] = {
ASSET_king_boom_boo_render_objects_chunk_object_2_model_polygon_list
};

CnkNormalStream22 king_boom_boo_render_objects_vertex_list_1 = {
ASSET_king_boom_boo_render_objects_vertex_list_1
};

NJS_CNK_MODEL king_boom_boo_render_objects_chunk_object_2_model = {
#include "assets/boss_bigbogyD/king_boom_boo_render_objects_chunk_object_2_model.inc"
    king_boom_boo_render_objects_chunk_object_2_model_fields_0((Sint32*)&king_boom_boo_render_objects_vertex_list_1, king_boom_boo_render_objects_chunk_object_2_model_polygon_list)
};

NJS_CNK_OBJECT king_boom_boo_render_objects_chunk_object_2 = {
#include "assets/boss_bigbogyD/king_boom_boo_render_objects_chunk_object_2.inc"
    king_boom_boo_render_objects_chunk_object_2_fields_0(&king_boom_boo_render_objects_chunk_object_2_model, &king_boom_boo_render_objects_chunk_object_1, NULL)
};

Sint16 king_boom_boo_render_objects_chunk_object_3_model_polygon_list[163] = {
ASSET_king_boom_boo_render_objects_chunk_object_3_model_polygon_list
};

CnkNormalStream12 king_boom_boo_render_objects_vertex_list_2 = {
ASSET_king_boom_boo_render_objects_vertex_list_2
};

NJS_CNK_MODEL king_boom_boo_render_objects_chunk_object_3_model = {
#include "assets/boss_bigbogyD/king_boom_boo_render_objects_chunk_object_3_model.inc"
    king_boom_boo_render_objects_chunk_object_3_model_fields_0((Sint32*)&king_boom_boo_render_objects_vertex_list_2, king_boom_boo_render_objects_chunk_object_3_model_polygon_list)
};

NJS_CNK_OBJECT king_boom_boo_render_objects_chunk_object_3 = {
#include "assets/boss_bigbogyD/king_boom_boo_render_objects_chunk_object_3.inc"
    king_boom_boo_render_objects_chunk_object_3_fields_0(&king_boom_boo_render_objects_chunk_object_3_model, &king_boom_boo_render_objects_chunk_object_2, NULL)
};

Sint16 king_boom_boo_render_objects_chunk_object_4_model_polygon_list[155] = {
ASSET_king_boom_boo_render_objects_chunk_object_4_model_polygon_list
};

CnkNormalStream21 king_boom_boo_render_objects_vertex_list_3 = {
ASSET_king_boom_boo_render_objects_vertex_list_3
};

NJS_CNK_MODEL king_boom_boo_render_objects_chunk_object_4_model = {
#include "assets/boss_bigbogyD/king_boom_boo_render_objects_chunk_object_4_model.inc"
    king_boom_boo_render_objects_chunk_object_4_model_fields_0((Sint32*)&king_boom_boo_render_objects_vertex_list_3, king_boom_boo_render_objects_chunk_object_4_model_polygon_list)
};

NJS_CNK_OBJECT king_boom_boo_render_objects_chunk_object_4 = {
#include "assets/boss_bigbogyD/king_boom_boo_render_objects_chunk_object_4.inc"
    king_boom_boo_render_objects_chunk_object_4_fields_0(&king_boom_boo_render_objects_chunk_object_4_model, NULL, NULL)
};

Sint16 king_boom_boo_render_objects_chunk_object_5_model_polygon_list[163] = {
ASSET_king_boom_boo_render_objects_chunk_object_5_model_polygon_list
};

CnkNormalStream23 king_boom_boo_render_objects_vertex_list_4 = {
ASSET_king_boom_boo_render_objects_vertex_list_4
};

NJS_CNK_MODEL king_boom_boo_render_objects_chunk_object_5_model = {
#include "assets/boss_bigbogyD/king_boom_boo_render_objects_chunk_object_5_model.inc"
    king_boom_boo_render_objects_chunk_object_5_model_fields_0((Sint32*)&king_boom_boo_render_objects_vertex_list_4, king_boom_boo_render_objects_chunk_object_5_model_polygon_list)
};

NJS_CNK_OBJECT king_boom_boo_render_objects_chunk_object_5 = {
#include "assets/boss_bigbogyD/king_boom_boo_render_objects_chunk_object_5.inc"
    king_boom_boo_render_objects_chunk_object_5_fields_0(&king_boom_boo_render_objects_chunk_object_5_model, &king_boom_boo_render_objects_chunk_object_4, NULL)
};

Sint16 king_boom_boo_render_objects_chunk_object_6_model_polygon_list[141] = {
ASSET_king_boom_boo_render_objects_chunk_object_6_model_polygon_list
};

CnkNormalStream12 king_boom_boo_render_objects_vertex_list_5 = {
ASSET_king_boom_boo_render_objects_vertex_list_5
};

NJS_CNK_MODEL king_boom_boo_render_objects_chunk_object_6_model = {
#include "assets/boss_bigbogyD/king_boom_boo_render_objects_chunk_object_6_model.inc"
    king_boom_boo_render_objects_chunk_object_6_model_fields_0((Sint32*)&king_boom_boo_render_objects_vertex_list_5, king_boom_boo_render_objects_chunk_object_6_model_polygon_list)
};

NJS_CNK_OBJECT king_boom_boo_render_objects_chunk_object_6 = {
#include "assets/boss_bigbogyD/king_boom_boo_render_objects_chunk_object_6.inc"
    king_boom_boo_render_objects_chunk_object_6_fields_0(&king_boom_boo_render_objects_chunk_object_6_model, &king_boom_boo_render_objects_chunk_object_5, &king_boom_boo_render_objects_chunk_object_3)
};

Sint16 king_boom_boo_render_objects_chunk_object_7_model_polygon_list[123] = {
ASSET_king_boom_boo_render_objects_chunk_object_7_model_polygon_list
};

CnkNormalStream11 king_boom_boo_render_objects_vertex_list_6 = {
ASSET_king_boom_boo_render_objects_vertex_list_6
};

NJS_CNK_MODEL king_boom_boo_render_objects_chunk_object_7_model = {
#include "assets/boss_bigbogyD/king_boom_boo_render_objects_chunk_object_7_model.inc"
    king_boom_boo_render_objects_chunk_object_7_model_fields_0((Sint32*)&king_boom_boo_render_objects_vertex_list_6, king_boom_boo_render_objects_chunk_object_7_model_polygon_list)
};

NJS_CNK_OBJECT king_boom_boo_render_objects_chunk_object_7 = {
#include "assets/boss_bigbogyD/king_boom_boo_render_objects_chunk_object_7.inc"
    king_boom_boo_render_objects_chunk_object_7_fields_0(&king_boom_boo_render_objects_chunk_object_7_model, NULL, NULL)
};

Sint16 king_boom_boo_render_objects_chunk_object_8_model_polygon_list[239] = {
ASSET_king_boom_boo_render_objects_chunk_object_8_model_polygon_list
};

CnkNormalStream22 king_boom_boo_render_objects_vertex_list_7 = {
ASSET_king_boom_boo_render_objects_vertex_list_7
};

NJS_CNK_MODEL king_boom_boo_render_objects_chunk_object_8_model = {
#include "assets/boss_bigbogyD/king_boom_boo_render_objects_chunk_object_8_model.inc"
    king_boom_boo_render_objects_chunk_object_8_model_fields_0((Sint32*)&king_boom_boo_render_objects_vertex_list_7, king_boom_boo_render_objects_chunk_object_8_model_polygon_list)
};

NJS_CNK_OBJECT king_boom_boo_render_objects_chunk_object_8 = {
#include "assets/boss_bigbogyD/king_boom_boo_render_objects_chunk_object_8.inc"
    king_boom_boo_render_objects_chunk_object_8_fields_0(&king_boom_boo_render_objects_chunk_object_8_model, &king_boom_boo_render_objects_chunk_object_7, NULL)
};

Sint16 king_boom_boo_render_objects_chunk_object_9_model_polygon_list[163] = {
ASSET_king_boom_boo_render_objects_chunk_object_9_model_polygon_list
};

CnkNormalStream12 king_boom_boo_render_objects_vertex_list_8 = {
ASSET_king_boom_boo_render_objects_vertex_list_8
};

NJS_CNK_MODEL king_boom_boo_render_objects_chunk_object_9_model = {
#include "assets/boss_bigbogyD/king_boom_boo_render_objects_chunk_object_9_model.inc"
    king_boom_boo_render_objects_chunk_object_9_model_fields_0((Sint32*)&king_boom_boo_render_objects_vertex_list_8, king_boom_boo_render_objects_chunk_object_9_model_polygon_list)
};

NJS_CNK_OBJECT king_boom_boo_render_objects_chunk_object_9 = {
#include "assets/boss_bigbogyD/king_boom_boo_render_objects_chunk_object_9.inc"
    king_boom_boo_render_objects_chunk_object_9_fields_0(&king_boom_boo_render_objects_chunk_object_9_model, &king_boom_boo_render_objects_chunk_object_8, &king_boom_boo_render_objects_chunk_object_6)
};

Sint16 king_boom_boo_render_objects_chunk_object_10_model_polygon_list[155] = {
ASSET_king_boom_boo_render_objects_chunk_object_10_model_polygon_list
};

CnkNormalStream23 king_boom_boo_render_objects_vertex_list_9 = {
ASSET_king_boom_boo_render_objects_vertex_list_9
};

NJS_CNK_MODEL king_boom_boo_render_objects_chunk_object_10_model = {
#include "assets/boss_bigbogyD/king_boom_boo_render_objects_chunk_object_10_model.inc"
    king_boom_boo_render_objects_chunk_object_10_model_fields_0((Sint32*)&king_boom_boo_render_objects_vertex_list_9, king_boom_boo_render_objects_chunk_object_10_model_polygon_list)
};

NJS_CNK_OBJECT king_boom_boo_render_objects_chunk_object_10 = {
#include "assets/boss_bigbogyD/king_boom_boo_render_objects_chunk_object_10.inc"
    king_boom_boo_render_objects_chunk_object_10_fields_0(&king_boom_boo_render_objects_chunk_object_10_model, NULL, NULL)
};

Sint16 king_boom_boo_render_objects_chunk_object_11_model_polygon_list[135] = {
ASSET_king_boom_boo_render_objects_chunk_object_11_model_polygon_list
};

CnkNormalStream12 king_boom_boo_render_objects_vertex_list_10 = {
ASSET_king_boom_boo_render_objects_vertex_list_10
};

NJS_CNK_MODEL king_boom_boo_render_objects_chunk_object_11_model = {
#include "assets/boss_bigbogyD/king_boom_boo_render_objects_chunk_object_11_model.inc"
    king_boom_boo_render_objects_chunk_object_11_model_fields_0((Sint32*)&king_boom_boo_render_objects_vertex_list_10, king_boom_boo_render_objects_chunk_object_11_model_polygon_list)
};

NJS_CNK_OBJECT king_boom_boo_render_objects_chunk_object_11 = {
#include "assets/boss_bigbogyD/king_boom_boo_render_objects_chunk_object_11.inc"
    king_boom_boo_render_objects_chunk_object_11_fields_0(&king_boom_boo_render_objects_chunk_object_11_model, &king_boom_boo_render_objects_chunk_object_10, &king_boom_boo_render_objects_chunk_object_9)
};

Sint16 king_boom_boo_render_objects_chunk_model_11_polygon_list[251] = {
ASSET_king_boom_boo_render_objects_chunk_model_11_polygon_list
};

CnkNormalStream31 king_boom_boo_render_objects_vertex_list_11 = {
ASSET_king_boom_boo_render_objects_vertex_list_11
};

NJS_CNK_MODEL king_boom_boo_render_objects_chunk_model_11 = {
#include "assets/boss_bigbogyD/king_boom_boo_render_objects_chunk_model_11.inc"
    king_boom_boo_render_objects_chunk_model_11_fields_0((Sint32*)&king_boom_boo_render_objects_vertex_list_11, king_boom_boo_render_objects_chunk_model_11_polygon_list)
};

#undef GX_INDEX22
#undef GX_INDEX222
#undef GX_INDEX221
#undef GX_INDEX11
#undef GX_INDEX112
#undef GX_INDEX111
#undef GX_INDEX3
#undef GX_PRIMITIVE
#undef CNK_COLOR32
