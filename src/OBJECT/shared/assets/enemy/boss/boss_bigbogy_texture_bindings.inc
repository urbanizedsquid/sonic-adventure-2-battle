#include <samt/core.h>
#include <samt/ninja/njtexture.h>

char king_boom_boo_enemy2_label_1[] __attribute__((aligned(4))) = "enemy2";
char Enemy01TextureName[] __attribute__((aligned(4))) = "enemy_01";
char Gun01TextureName[] __attribute__((aligned(4))) = "gun01";
char GunLogo001TextureName[] __attribute__((aligned(4))) = "gun_logo001";
char GunNum02TextureName[] __attribute__((aligned(4))) = "gun_num02";

NJS_TEXNAME king_boom_boo_f010_texture_bindings_texture_names[5] = {
#include "assets/boss_bigbogyD/king_boom_boo_f010_texture_bindings_texture_names.inc"
    { king_boom_boo_f010_texture_bindings_texture_names_fields_0(king_boom_boo_enemy2_label_1) },
    { king_boom_boo_f010_texture_bindings_texture_names_fields_1(Enemy01TextureName) },
    { king_boom_boo_f010_texture_bindings_texture_names_fields_2(Gun01TextureName) },
    { king_boom_boo_f010_texture_bindings_texture_names_fields_3(GunLogo001TextureName) },
    { king_boom_boo_f010_texture_bindings_texture_names_fields_4(GunNum02TextureName) },
};

NJS_TEXLIST ai_enemy_texture_list = {
#include "assets/boss_bigbogyD/ai_enemy_texture_list.inc"
    ai_enemy_texture_list_fields_0(king_boom_boo_f010_texture_bindings_texture_names)
};

#include "assets/boss_bigbogyD/ninja_meshes.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
#include "OBJECT/chunk_normal_stream11.h"
size_assert(CnkNormalStream11,276);
#include "STAGE/stg30_final_rush/patrol_shooter_geometry.h"
size_assert(CnkNormalStream12,300);
#include "OBJECT/chunk_normal_stream14.h"
size_assert(CnkNormalStream14,348);
#include "STAGE/stg30_final_rush/patrol_shooter_geometry.h"
size_assert(CnkNormalStream22,540);
#include "STAGE/stg30_final_rush/patrol_shooter_geometry.h"
size_assert(CnkNormalStream31,756);
#include "OBJECT/chunk_normal_stream33.h"
size_assert(CnkNormalStream33,804);
#include "OBJECT/chunk_normal_stream39.h"
size_assert(CnkNormalStream39,948);
extern Sint16 king_boom_boo_ninja_meshes_chunk_object_1_model_polygon_list[123];
extern CnkNormalStream11 king_boom_boo_ninja_meshes_vertex_list_1;
extern NJS_CNK_MODEL king_boom_boo_ninja_meshes_chunk_object_1_model;
extern NJS_CNK_OBJECT king_boom_boo_ninja_meshes_chunk_object_1;
extern Sint16 king_boom_boo_ninja_meshes_chunk_object_2_model_polygon_list[239];
extern CnkNormalStream22 king_boom_boo_ninja_meshes_vertex_list_2;
extern NJS_CNK_MODEL king_boom_boo_ninja_meshes_chunk_object_2_model;
extern NJS_CNK_OBJECT king_boom_boo_ninja_meshes_chunk_object_2;
extern Sint16 king_boom_boo_ninja_meshes_chunk_object_3_model_polygon_list[163];
extern CnkNormalStream12 king_boom_boo_ninja_meshes_vertex_list_3;
extern NJS_CNK_MODEL king_boom_boo_ninja_meshes_chunk_object_3_model;
extern NJS_CNK_OBJECT king_boom_boo_ninja_meshes_chunk_object_3;
extern Sint16 king_boom_boo_ninja_meshes_chunk_object_4_model_polygon_list[287];
extern CnkNormalStream33 king_boom_boo_ninja_meshes_vertex_list_4;
extern NJS_CNK_MODEL king_boom_boo_ninja_meshes_chunk_object_4_model;
extern NJS_CNK_OBJECT king_boom_boo_ninja_meshes_chunk_object_4;
extern Sint16 king_boom_boo_ninja_meshes_chunk_object_5_model_polygon_list[93];
extern CnkNormalStream14 king_boom_boo_ninja_meshes_vertex_list_5;
extern NJS_CNK_MODEL king_boom_boo_ninja_meshes_chunk_object_5_model;
extern NJS_CNK_OBJECT king_boom_boo_ninja_meshes_chunk_object_5;
extern Sint16 king_boom_boo_ninja_meshes_chunk_object_6_model_polygon_list[141];
extern CnkNormalStream12 king_boom_boo_ninja_meshes_vertex_list_6;
extern NJS_CNK_MODEL king_boom_boo_ninja_meshes_chunk_object_6_model;
extern NJS_CNK_OBJECT king_boom_boo_ninja_meshes_chunk_object_6;
extern Sint16 king_boom_boo_ninja_meshes_chunk_object_7_model_polygon_list[123];
extern CnkNormalStream11 king_boom_boo_ninja_meshes_vertex_list_7;
extern NJS_CNK_MODEL king_boom_boo_ninja_meshes_chunk_object_7_model;
extern NJS_CNK_OBJECT king_boom_boo_ninja_meshes_chunk_object_7;
extern Sint16 king_boom_boo_ninja_meshes_chunk_object_8_model_polygon_list[239];
extern CnkNormalStream22 king_boom_boo_ninja_meshes_vertex_list_8;
extern NJS_CNK_MODEL king_boom_boo_ninja_meshes_chunk_object_8_model;
extern NJS_CNK_OBJECT king_boom_boo_ninja_meshes_chunk_object_8;
extern Sint16 king_boom_boo_ninja_meshes_chunk_object_9_model_polygon_list[163];
extern CnkNormalStream12 king_boom_boo_ninja_meshes_vertex_list_9;
extern NJS_CNK_MODEL king_boom_boo_ninja_meshes_chunk_object_9_model;
extern NJS_CNK_OBJECT king_boom_boo_ninja_meshes_chunk_object_9;
extern Sint16 king_boom_boo_ninja_meshes_chunk_object_10_model_polygon_list[245];
extern CnkNormalStream39 king_boom_boo_ninja_meshes_vertex_list_10;
extern NJS_CNK_MODEL king_boom_boo_ninja_meshes_chunk_object_10_model;
extern NJS_CNK_OBJECT king_boom_boo_ninja_meshes_chunk_object_10;
extern Sint16 king_boom_boo_ninja_meshes_chunk_object_11_model_polygon_list[135];
extern CnkNormalStream12 king_boom_boo_ninja_meshes_vertex_list_11;
extern NJS_CNK_MODEL king_boom_boo_ninja_meshes_chunk_object_11_model;
extern NJS_CNK_OBJECT king_boom_boo_ninja_meshes_chunk_object_11;
extern Sint16 king_boom_boo_ninja_meshes_chunk_model_12_polygon_list[251];
extern CnkNormalStream31 king_boom_boo_ninja_meshes_vertex_list_12;
extern NJS_CNK_MODEL king_boom_boo_ninja_meshes_chunk_model_12;

Sint16 king_boom_boo_ninja_meshes_chunk_object_1_model_polygon_list[123] = {
ASSET_king_boom_boo_ninja_meshes_chunk_object_1_model_polygon_list
};

CnkNormalStream11 king_boom_boo_ninja_meshes_vertex_list_1 = {
ASSET_king_boom_boo_ninja_meshes_vertex_list_1
};

NJS_CNK_MODEL king_boom_boo_ninja_meshes_chunk_object_1_model = {
#include "assets/boss_bigbogyD/king_boom_boo_ninja_meshes_chunk_object_1_model.inc"
    king_boom_boo_ninja_meshes_chunk_object_1_model_fields_0((Sint32*)&king_boom_boo_ninja_meshes_vertex_list_1, king_boom_boo_ninja_meshes_chunk_object_1_model_polygon_list)
};

NJS_CNK_OBJECT king_boom_boo_ninja_meshes_chunk_object_1 = {
#include "assets/boss_bigbogyD/king_boom_boo_ninja_meshes_chunk_object_1.inc"
    king_boom_boo_ninja_meshes_chunk_object_1_fields_0(&king_boom_boo_ninja_meshes_chunk_object_1_model, NULL, NULL)
};

Sint16 king_boom_boo_ninja_meshes_chunk_object_2_model_polygon_list[239] = {
ASSET_king_boom_boo_ninja_meshes_chunk_object_2_model_polygon_list
};

CnkNormalStream22 king_boom_boo_ninja_meshes_vertex_list_2 = {
ASSET_king_boom_boo_ninja_meshes_vertex_list_2
};

NJS_CNK_MODEL king_boom_boo_ninja_meshes_chunk_object_2_model = {
#include "assets/boss_bigbogyD/king_boom_boo_ninja_meshes_chunk_object_2_model.inc"
    king_boom_boo_ninja_meshes_chunk_object_2_model_fields_0((Sint32*)&king_boom_boo_ninja_meshes_vertex_list_2, king_boom_boo_ninja_meshes_chunk_object_2_model_polygon_list)
};

NJS_CNK_OBJECT king_boom_boo_ninja_meshes_chunk_object_2 = {
#include "assets/boss_bigbogyD/king_boom_boo_ninja_meshes_chunk_object_2.inc"
    king_boom_boo_ninja_meshes_chunk_object_2_fields_0(&king_boom_boo_ninja_meshes_chunk_object_2_model, &king_boom_boo_ninja_meshes_chunk_object_1, NULL)
};

Sint16 king_boom_boo_ninja_meshes_chunk_object_3_model_polygon_list[163] = {
ASSET_king_boom_boo_ninja_meshes_chunk_object_3_model_polygon_list
};

CnkNormalStream12 king_boom_boo_ninja_meshes_vertex_list_3 = {
ASSET_king_boom_boo_ninja_meshes_vertex_list_3
};

NJS_CNK_MODEL king_boom_boo_ninja_meshes_chunk_object_3_model = {
#include "assets/boss_bigbogyD/king_boom_boo_ninja_meshes_chunk_object_3_model.inc"
    king_boom_boo_ninja_meshes_chunk_object_3_model_fields_0((Sint32*)&king_boom_boo_ninja_meshes_vertex_list_3, king_boom_boo_ninja_meshes_chunk_object_3_model_polygon_list)
};

NJS_CNK_OBJECT king_boom_boo_ninja_meshes_chunk_object_3 = {
#include "assets/boss_bigbogyD/king_boom_boo_ninja_meshes_chunk_object_3.inc"
    king_boom_boo_ninja_meshes_chunk_object_3_fields_0(&king_boom_boo_ninja_meshes_chunk_object_3_model, &king_boom_boo_ninja_meshes_chunk_object_2, NULL)
};

Sint16 king_boom_boo_ninja_meshes_chunk_object_4_model_polygon_list[287] = {
ASSET_king_boom_boo_ninja_meshes_chunk_object_4_model_polygon_list
};

CnkNormalStream33 king_boom_boo_ninja_meshes_vertex_list_4 = {
ASSET_king_boom_boo_ninja_meshes_vertex_list_4
};

NJS_CNK_MODEL king_boom_boo_ninja_meshes_chunk_object_4_model = {
#include "assets/boss_bigbogyD/king_boom_boo_ninja_meshes_chunk_object_4_model.inc"
    king_boom_boo_ninja_meshes_chunk_object_4_model_fields_0((Sint32*)&king_boom_boo_ninja_meshes_vertex_list_4, king_boom_boo_ninja_meshes_chunk_object_4_model_polygon_list)
};

NJS_CNK_OBJECT king_boom_boo_ninja_meshes_chunk_object_4 = {
#include "assets/boss_bigbogyD/king_boom_boo_ninja_meshes_chunk_object_4.inc"
    king_boom_boo_ninja_meshes_chunk_object_4_fields_0(&king_boom_boo_ninja_meshes_chunk_object_4_model, NULL, NULL)
};

Sint16 king_boom_boo_ninja_meshes_chunk_object_5_model_polygon_list[93] = {
ASSET_king_boom_boo_ninja_meshes_chunk_object_5_model_polygon_list
};

CnkNormalStream14 king_boom_boo_ninja_meshes_vertex_list_5 = {
ASSET_king_boom_boo_ninja_meshes_vertex_list_5
};

NJS_CNK_MODEL king_boom_boo_ninja_meshes_chunk_object_5_model = {
#include "assets/boss_bigbogyD/king_boom_boo_ninja_meshes_chunk_object_5_model.inc"
    king_boom_boo_ninja_meshes_chunk_object_5_model_fields_0((Sint32*)&king_boom_boo_ninja_meshes_vertex_list_5, king_boom_boo_ninja_meshes_chunk_object_5_model_polygon_list)
};

NJS_CNK_OBJECT king_boom_boo_ninja_meshes_chunk_object_5 = {
#include "assets/boss_bigbogyD/king_boom_boo_ninja_meshes_chunk_object_5.inc"
    king_boom_boo_ninja_meshes_chunk_object_5_fields_0(&king_boom_boo_ninja_meshes_chunk_object_5_model, &king_boom_boo_ninja_meshes_chunk_object_4, NULL)
};

Sint16 king_boom_boo_ninja_meshes_chunk_object_6_model_polygon_list[141] = {
ASSET_king_boom_boo_ninja_meshes_chunk_object_6_model_polygon_list
};

CnkNormalStream12 king_boom_boo_ninja_meshes_vertex_list_6 = {
ASSET_king_boom_boo_ninja_meshes_vertex_list_6
};

NJS_CNK_MODEL king_boom_boo_ninja_meshes_chunk_object_6_model = {
#include "assets/boss_bigbogyD/king_boom_boo_ninja_meshes_chunk_object_6_model.inc"
    king_boom_boo_ninja_meshes_chunk_object_6_model_fields_0((Sint32*)&king_boom_boo_ninja_meshes_vertex_list_6, king_boom_boo_ninja_meshes_chunk_object_6_model_polygon_list)
};

NJS_CNK_OBJECT king_boom_boo_ninja_meshes_chunk_object_6 = {
#include "assets/boss_bigbogyD/king_boom_boo_ninja_meshes_chunk_object_6.inc"
    king_boom_boo_ninja_meshes_chunk_object_6_fields_0(&king_boom_boo_ninja_meshes_chunk_object_6_model, &king_boom_boo_ninja_meshes_chunk_object_5, &king_boom_boo_ninja_meshes_chunk_object_3)
};

Sint16 king_boom_boo_ninja_meshes_chunk_object_7_model_polygon_list[123] = {
ASSET_king_boom_boo_ninja_meshes_chunk_object_7_model_polygon_list
};

CnkNormalStream11 king_boom_boo_ninja_meshes_vertex_list_7 = {
ASSET_king_boom_boo_ninja_meshes_vertex_list_7
};

NJS_CNK_MODEL king_boom_boo_ninja_meshes_chunk_object_7_model = {
#include "assets/boss_bigbogyD/king_boom_boo_ninja_meshes_chunk_object_7_model.inc"
    king_boom_boo_ninja_meshes_chunk_object_7_model_fields_0((Sint32*)&king_boom_boo_ninja_meshes_vertex_list_7, king_boom_boo_ninja_meshes_chunk_object_7_model_polygon_list)
};

NJS_CNK_OBJECT king_boom_boo_ninja_meshes_chunk_object_7 = {
#include "assets/boss_bigbogyD/king_boom_boo_ninja_meshes_chunk_object_7.inc"
    king_boom_boo_ninja_meshes_chunk_object_7_fields_0(&king_boom_boo_ninja_meshes_chunk_object_7_model, NULL, NULL)
};

Sint16 king_boom_boo_ninja_meshes_chunk_object_8_model_polygon_list[239] = {
ASSET_king_boom_boo_ninja_meshes_chunk_object_8_model_polygon_list
};

CnkNormalStream22 king_boom_boo_ninja_meshes_vertex_list_8 = {
ASSET_king_boom_boo_ninja_meshes_vertex_list_8
};

NJS_CNK_MODEL king_boom_boo_ninja_meshes_chunk_object_8_model = {
#include "assets/boss_bigbogyD/king_boom_boo_ninja_meshes_chunk_object_8_model.inc"
    king_boom_boo_ninja_meshes_chunk_object_8_model_fields_0((Sint32*)&king_boom_boo_ninja_meshes_vertex_list_8, king_boom_boo_ninja_meshes_chunk_object_8_model_polygon_list)
};

NJS_CNK_OBJECT king_boom_boo_ninja_meshes_chunk_object_8 = {
#include "assets/boss_bigbogyD/king_boom_boo_ninja_meshes_chunk_object_8.inc"
    king_boom_boo_ninja_meshes_chunk_object_8_fields_0(&king_boom_boo_ninja_meshes_chunk_object_8_model, &king_boom_boo_ninja_meshes_chunk_object_7, NULL)
};

Sint16 king_boom_boo_ninja_meshes_chunk_object_9_model_polygon_list[163] = {
ASSET_king_boom_boo_ninja_meshes_chunk_object_9_model_polygon_list
};

CnkNormalStream12 king_boom_boo_ninja_meshes_vertex_list_9 = {
ASSET_king_boom_boo_ninja_meshes_vertex_list_9
};

NJS_CNK_MODEL king_boom_boo_ninja_meshes_chunk_object_9_model = {
#include "assets/boss_bigbogyD/king_boom_boo_ninja_meshes_chunk_object_9_model.inc"
    king_boom_boo_ninja_meshes_chunk_object_9_model_fields_0((Sint32*)&king_boom_boo_ninja_meshes_vertex_list_9, king_boom_boo_ninja_meshes_chunk_object_9_model_polygon_list)
};

NJS_CNK_OBJECT king_boom_boo_ninja_meshes_chunk_object_9 = {
#include "assets/boss_bigbogyD/king_boom_boo_ninja_meshes_chunk_object_9.inc"
    king_boom_boo_ninja_meshes_chunk_object_9_fields_0(&king_boom_boo_ninja_meshes_chunk_object_9_model, &king_boom_boo_ninja_meshes_chunk_object_8, &king_boom_boo_ninja_meshes_chunk_object_6)
};

Sint16 king_boom_boo_ninja_meshes_chunk_object_10_model_polygon_list[245] = {
ASSET_king_boom_boo_ninja_meshes_chunk_object_10_model_polygon_list
};

CnkNormalStream39 king_boom_boo_ninja_meshes_vertex_list_10 = {
ASSET_king_boom_boo_ninja_meshes_vertex_list_10
};

NJS_CNK_MODEL king_boom_boo_ninja_meshes_chunk_object_10_model = {
#include "assets/boss_bigbogyD/king_boom_boo_ninja_meshes_chunk_object_10_model.inc"
    king_boom_boo_ninja_meshes_chunk_object_10_model_fields_0((Sint32*)&king_boom_boo_ninja_meshes_vertex_list_10, king_boom_boo_ninja_meshes_chunk_object_10_model_polygon_list)
};

NJS_CNK_OBJECT king_boom_boo_ninja_meshes_chunk_object_10 = {
#include "assets/boss_bigbogyD/king_boom_boo_ninja_meshes_chunk_object_10.inc"
    king_boom_boo_ninja_meshes_chunk_object_10_fields_0(&king_boom_boo_ninja_meshes_chunk_object_10_model, NULL, NULL)
};

Sint16 king_boom_boo_ninja_meshes_chunk_object_11_model_polygon_list[135] = {
ASSET_king_boom_boo_ninja_meshes_chunk_object_11_model_polygon_list
};

CnkNormalStream12 king_boom_boo_ninja_meshes_vertex_list_11 = {
ASSET_king_boom_boo_ninja_meshes_vertex_list_11
};

NJS_CNK_MODEL king_boom_boo_ninja_meshes_chunk_object_11_model = {
#include "assets/boss_bigbogyD/king_boom_boo_ninja_meshes_chunk_object_11_model.inc"
    king_boom_boo_ninja_meshes_chunk_object_11_model_fields_0((Sint32*)&king_boom_boo_ninja_meshes_vertex_list_11, king_boom_boo_ninja_meshes_chunk_object_11_model_polygon_list)
};

NJS_CNK_OBJECT king_boom_boo_ninja_meshes_chunk_object_11 = {
#include "assets/boss_bigbogyD/king_boom_boo_ninja_meshes_chunk_object_11.inc"
    king_boom_boo_ninja_meshes_chunk_object_11_fields_0(&king_boom_boo_ninja_meshes_chunk_object_11_model, &king_boom_boo_ninja_meshes_chunk_object_10, &king_boom_boo_ninja_meshes_chunk_object_9)
};

Sint16 king_boom_boo_ninja_meshes_chunk_model_12_polygon_list[251] = {
ASSET_king_boom_boo_ninja_meshes_chunk_model_12_polygon_list
};

CnkNormalStream31 king_boom_boo_ninja_meshes_vertex_list_12 = {
ASSET_king_boom_boo_ninja_meshes_vertex_list_12
};

NJS_CNK_MODEL king_boom_boo_ninja_meshes_chunk_model_12 = {
#include "assets/boss_bigbogyD/king_boom_boo_ninja_meshes_chunk_model_12.inc"
    king_boom_boo_ninja_meshes_chunk_model_12_fields_0((Sint32*)&king_boom_boo_ninja_meshes_vertex_list_12, king_boom_boo_ninja_meshes_chunk_model_12_polygon_list)
};

#include "STAGE/stg30_final_rush/patrol_shooter_geometry.h"
size_assert(CnkNormalStream46, 1116);
#include "STAGE/stg30_final_rush/patrol_shooter_geometry.h"
size_assert(CnkNormalStream18, 444);

NJS_CNK_OBJECT golem_chunk_object_01 = {
#include "assets/boss_bigbogyD/golem_chunk_object_01.inc"
    golem_chunk_object_01_fields_0(&king_boom_boo_ninja_meshes_chunk_model_12, NULL, NULL)
};

Sint16 king_boom_boo_ninja_meshes_chunk_object_12_model_polygon_list[442] = {
ASSET_king_boom_boo_ninja_meshes_chunk_object_12_model_polygon_list
};

CnkNormalStream46 king_boom_boo_ninja_meshes_vertex_list_13 = {
ASSET_king_boom_boo_ninja_meshes_vertex_list_13
};

NJS_CNK_MODEL king_boom_boo_ninja_meshes_chunk_object_12_model = {
#include "assets/boss_bigbogyD/king_boom_boo_ninja_meshes_chunk_object_12_model.inc"
    king_boom_boo_ninja_meshes_chunk_object_12_model_fields_0((Sint32*)&king_boom_boo_ninja_meshes_vertex_list_13, king_boom_boo_ninja_meshes_chunk_object_12_model_polygon_list)
};

NJS_CNK_OBJECT king_boom_boo_ninja_meshes_chunk_object_12 = {
#include "assets/boss_bigbogyD/king_boom_boo_ninja_meshes_chunk_object_12.inc"
    king_boom_boo_ninja_meshes_chunk_object_12_fields_0(&king_boom_boo_ninja_meshes_chunk_object_12_model, &golem_chunk_object_01, &king_boom_boo_ninja_meshes_chunk_object_11)
};

Sint16 king_boom_boo_ninja_meshes_chunk_model_14_polygon_list[164] = {
ASSET_king_boom_boo_ninja_meshes_chunk_model_14_polygon_list
};

CnkNormalStream18 king_boom_boo_ninja_meshes_vertex_list_14 = {
ASSET_king_boom_boo_ninja_meshes_vertex_list_14
};

NJS_CNK_MODEL king_boom_boo_ninja_meshes_chunk_model_14 = {
#include "assets/boss_bigbogyD/king_boom_boo_ninja_meshes_chunk_model_14.inc"
    king_boom_boo_ninja_meshes_chunk_model_14_fields_0((Sint32*)&king_boom_boo_ninja_meshes_vertex_list_14, king_boom_boo_ninja_meshes_chunk_model_14_polygon_list)
};

NJS_CNK_OBJECT ai_enemy_chunk_object_01 = {
#include "assets/boss_bigbogyD/ai_enemy_chunk_object_01.inc"
    ai_enemy_chunk_object_01_fields_0(&king_boom_boo_ninja_meshes_chunk_model_14, &king_boom_boo_ninja_meshes_chunk_object_12, NULL)
};
