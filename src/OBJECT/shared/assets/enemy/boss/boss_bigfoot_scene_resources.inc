#include "assets/boss_bigfootD/ai_enemy.inc"

#include <samt/core.h>
#include <samt/ninja/njtexture.h>

char Enemy2TextureName[] __attribute__((aligned(4))) = "enemy2";
char Enemy01TextureName[] __attribute__((aligned(4))) = "enemy_01";
char Gun01TextureName[] __attribute__((aligned(4))) = "gun01";
char GunLogo001TextureName[] __attribute__((aligned(4))) = "gun_logo001";
char GunNum02TextureName[] __attribute__((aligned(4))) = "gun_num02";

NJS_TEXNAME big_foot_f010_texture_bindings_texture_names[5] = {
#include "assets/boss_bigfootD/big_foot_f010_texture_bindings_texture_names.inc"
    { big_foot_f010_texture_bindings_texture_names_fields_0(Enemy2TextureName) },
    { big_foot_f010_texture_bindings_texture_names_fields_1(Enemy01TextureName) },
    { big_foot_f010_texture_bindings_texture_names_fields_2(Gun01TextureName) },
    { big_foot_f010_texture_bindings_texture_names_fields_3(GunLogo001TextureName) },
    { big_foot_f010_texture_bindings_texture_names_fields_4(GunNum02TextureName) },
};

NJS_TEXLIST ai_enemy_texture_list = {
#include "assets/boss_bigfootD/ai_enemy_texture_list.inc"
    ai_enemy_texture_list_fields_0(big_foot_f010_texture_bindings_texture_names)
};

#include "assets/boss_bigfootD/object_meshes_polygon_streams.inc"

#include <include/boss/boss_bigfoot/chunk_model_streams.h>
#include "src/OBJECT/shared/assets/scene/fixture_models/object_meshes.inc"

NJS_CNK_OBJECT golem_chunk_object_01 = {
#include "assets/boss_bigfootD/golem_chunk_object_01.inc"
    golem_chunk_object_01_fields_0(&shared_object_meshes_chunk_model_13, NULL, NULL)
};

Sint16 big_foot_object_meshes_chunk_object_model_polygon_list[442] = {
ASSET_big_foot_object_meshes_chunk_object_model_polygon_list
};

CnkNormalStream46 big_foot_object_meshes_vertex_list_1 = {
ASSET_big_foot_object_meshes_vertex_list_1
};

NJS_CNK_MODEL big_foot_object_meshes_chunk_object_model = {
#include "assets/boss_bigfootD/big_foot_object_meshes_chunk_object_model.inc"
    big_foot_object_meshes_chunk_object_model_fields_0((Sint32*)&big_foot_object_meshes_vertex_list_1, big_foot_object_meshes_chunk_object_model_polygon_list)
};

NJS_CNK_OBJECT big_foot_object_meshes_chunk_object = {
#include "assets/boss_bigfootD/big_foot_object_meshes_chunk_object.inc"
    big_foot_object_meshes_chunk_object_fields_0(&big_foot_object_meshes_chunk_object_model, &golem_chunk_object_01, &shared_object_meshes_chunk_object_11)
};

Sint16 big_foot_object_meshes_chunk_model_2_polygon_list[164] = {
ASSET_big_foot_object_meshes_chunk_model_2_polygon_list
};

CnkNormalStream18 big_foot_object_meshes_vertex_list_2 = {
ASSET_big_foot_object_meshes_vertex_list_2
};

NJS_CNK_MODEL big_foot_object_meshes_chunk_model_2 = {
#include "assets/boss_bigfootD/big_foot_object_meshes_chunk_model_2.inc"
    big_foot_object_meshes_chunk_model_2_fields_0((Sint32*)&big_foot_object_meshes_vertex_list_2, big_foot_object_meshes_chunk_model_2_polygon_list)
};

NJS_CNK_OBJECT ai_enemy_chunk_object_01 = {
#include "assets/boss_bigfootD/ai_enemy_chunk_object_01.inc"
    ai_enemy_chunk_object_01_fields_0(&big_foot_object_meshes_chunk_model_2, &big_foot_object_meshes_chunk_object, NULL)
};

#include "assets/boss_bigfootD/ninja_meshes.inc"

#include <OBJECT/chunk_normal_stream39.h>
#include <include/boss/boss_bigfoot/chunk_model_streams.h>
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
#include "OBJECT/chunk_normal_stream11.h"






extern Sint16 big_foot_ninja_meshes_chunk_object_1_model_polygon_list[123];
extern CnkNormalStream11 big_foot_ninja_meshes_vertex_list_1;
extern NJS_CNK_MODEL big_foot_ninja_meshes_chunk_object_1_model;
extern NJS_CNK_OBJECT big_foot_ninja_meshes_chunk_object_1;
extern Sint16 big_foot_ninja_meshes_chunk_object_2_model_polygon_list[239];
extern CnkNormalStream22 big_foot_ninja_meshes_vertex_list_2;
extern NJS_CNK_MODEL big_foot_ninja_meshes_chunk_object_2_model;
extern NJS_CNK_OBJECT big_foot_ninja_meshes_chunk_object_2;
extern Sint16 big_foot_ninja_meshes_chunk_object_3_model_polygon_list[163];
extern CnkNormalStream12 big_foot_ninja_meshes_vertex_list_3;
extern NJS_CNK_MODEL big_foot_ninja_meshes_chunk_object_3_model;
extern NJS_CNK_OBJECT big_foot_ninja_meshes_chunk_object_3;
extern Sint16 big_foot_ninja_meshes_chunk_object_4_model_polygon_list[155];
extern CnkNormalStream21 big_foot_ninja_meshes_vertex_list_4;
extern NJS_CNK_MODEL big_foot_ninja_meshes_chunk_object_4_model;
extern NJS_CNK_OBJECT big_foot_ninja_meshes_chunk_object_4;
extern Sint16 big_foot_ninja_meshes_chunk_object_5_model_polygon_list[163];
extern CnkNormalStream23 big_foot_ninja_meshes_vertex_list_5;
extern NJS_CNK_MODEL big_foot_ninja_meshes_chunk_object_5_model;
extern NJS_CNK_OBJECT big_foot_ninja_meshes_chunk_object_5;
extern Sint16 big_foot_ninja_meshes_chunk_object_6_model_polygon_list[141];
extern CnkNormalStream12 big_foot_ninja_meshes_vertex_list_6;
extern NJS_CNK_MODEL big_foot_ninja_meshes_chunk_object_6_model;
extern NJS_CNK_OBJECT big_foot_ninja_meshes_chunk_object_6;
extern Sint16 big_foot_ninja_meshes_chunk_object_7_model_polygon_list[123];
extern CnkNormalStream11 big_foot_ninja_meshes_vertex_list_7;
extern NJS_CNK_MODEL big_foot_ninja_meshes_chunk_object_7_model;
extern NJS_CNK_OBJECT big_foot_ninja_meshes_chunk_object_7;
extern Sint16 big_foot_ninja_meshes_chunk_object_8_model_polygon_list[239];
extern CnkNormalStream22 big_foot_ninja_meshes_vertex_list_8;
extern NJS_CNK_MODEL big_foot_ninja_meshes_chunk_object_8_model;
extern NJS_CNK_OBJECT big_foot_ninja_meshes_chunk_object_8;
extern Sint16 big_foot_ninja_meshes_chunk_object_9_model_polygon_list[163];
extern CnkNormalStream12 big_foot_ninja_meshes_vertex_list_9;
extern NJS_CNK_MODEL big_foot_ninja_meshes_chunk_object_9_model;
extern NJS_CNK_OBJECT big_foot_ninja_meshes_chunk_object_9;
extern Sint16 big_foot_ninja_meshes_chunk_object_10_model_polygon_list[245];
extern CnkNormalStream39 big_foot_ninja_meshes_vertex_list_10;
extern NJS_CNK_MODEL big_foot_ninja_meshes_chunk_object_10_model;
extern NJS_CNK_OBJECT big_foot_ninja_meshes_chunk_object_10;
extern Sint16 big_foot_ninja_meshes_chunk_object_11_model_polygon_list[135];
extern CnkNormalStream12 big_foot_ninja_meshes_vertex_list_11;
extern NJS_CNK_MODEL big_foot_ninja_meshes_chunk_object_11_model;
extern NJS_CNK_OBJECT big_foot_ninja_meshes_chunk_object_11;
extern Sint16 big_foot_ninja_meshes_chunk_model_12_polygon_list[251];
extern CnkNormalStream31 big_foot_ninja_meshes_vertex_list_12;
extern NJS_CNK_MODEL big_foot_ninja_meshes_chunk_model_12;

Sint16 big_foot_ninja_meshes_chunk_object_1_model_polygon_list[123] = {
ASSET_big_foot_ninja_meshes_chunk_object_1_model_polygon_list
};

CnkNormalStream11 big_foot_ninja_meshes_vertex_list_1 = {
ASSET_big_foot_ninja_meshes_vertex_list_1
};

NJS_CNK_MODEL big_foot_ninja_meshes_chunk_object_1_model = {
#include "assets/boss_bigfootD/big_foot_ninja_meshes_chunk_object_1_model.inc"
    big_foot_ninja_meshes_chunk_object_1_model_fields_0((Sint32*)&big_foot_ninja_meshes_vertex_list_1, big_foot_ninja_meshes_chunk_object_1_model_polygon_list)
};

NJS_CNK_OBJECT big_foot_ninja_meshes_chunk_object_1 = {
#include "assets/boss_bigfootD/big_foot_ninja_meshes_chunk_object_1.inc"
    big_foot_ninja_meshes_chunk_object_1_fields_0(&big_foot_ninja_meshes_chunk_object_1_model, NULL, NULL)
};

Sint16 big_foot_ninja_meshes_chunk_object_2_model_polygon_list[239] = {
ASSET_big_foot_ninja_meshes_chunk_object_2_model_polygon_list
};

CnkNormalStream22 big_foot_ninja_meshes_vertex_list_2 = {
ASSET_big_foot_ninja_meshes_vertex_list_2
};

NJS_CNK_MODEL big_foot_ninja_meshes_chunk_object_2_model = {
#include "assets/boss_bigfootD/big_foot_ninja_meshes_chunk_object_2_model.inc"
    big_foot_ninja_meshes_chunk_object_2_model_fields_0((Sint32*)&big_foot_ninja_meshes_vertex_list_2, big_foot_ninja_meshes_chunk_object_2_model_polygon_list)
};

NJS_CNK_OBJECT big_foot_ninja_meshes_chunk_object_2 = {
#include "assets/boss_bigfootD/big_foot_ninja_meshes_chunk_object_2.inc"
    big_foot_ninja_meshes_chunk_object_2_fields_0(&big_foot_ninja_meshes_chunk_object_2_model, &big_foot_ninja_meshes_chunk_object_1, NULL)
};

Sint16 big_foot_ninja_meshes_chunk_object_3_model_polygon_list[163] = {
ASSET_big_foot_ninja_meshes_chunk_object_3_model_polygon_list
};

CnkNormalStream12 big_foot_ninja_meshes_vertex_list_3 = {
ASSET_big_foot_ninja_meshes_vertex_list_3
};

NJS_CNK_MODEL big_foot_ninja_meshes_chunk_object_3_model = {
#include "assets/boss_bigfootD/big_foot_ninja_meshes_chunk_object_3_model.inc"
    big_foot_ninja_meshes_chunk_object_3_model_fields_0((Sint32*)&big_foot_ninja_meshes_vertex_list_3, big_foot_ninja_meshes_chunk_object_3_model_polygon_list)
};

NJS_CNK_OBJECT big_foot_ninja_meshes_chunk_object_3 = {
#include "assets/boss_bigfootD/big_foot_ninja_meshes_chunk_object_3.inc"
    big_foot_ninja_meshes_chunk_object_3_fields_0(&big_foot_ninja_meshes_chunk_object_3_model, &big_foot_ninja_meshes_chunk_object_2, NULL)
};

Sint16 big_foot_ninja_meshes_chunk_object_4_model_polygon_list[155] = {
ASSET_big_foot_ninja_meshes_chunk_object_4_model_polygon_list
};

CnkNormalStream21 big_foot_ninja_meshes_vertex_list_4 = {
ASSET_big_foot_ninja_meshes_vertex_list_4
};

NJS_CNK_MODEL big_foot_ninja_meshes_chunk_object_4_model = {
#include "assets/boss_bigfootD/big_foot_ninja_meshes_chunk_object_4_model.inc"
    big_foot_ninja_meshes_chunk_object_4_model_fields_0((Sint32*)&big_foot_ninja_meshes_vertex_list_4, big_foot_ninja_meshes_chunk_object_4_model_polygon_list)
};

NJS_CNK_OBJECT big_foot_ninja_meshes_chunk_object_4 = {
#include "assets/boss_bigfootD/big_foot_ninja_meshes_chunk_object_4.inc"
    big_foot_ninja_meshes_chunk_object_4_fields_0(&big_foot_ninja_meshes_chunk_object_4_model, NULL, NULL)
};

Sint16 big_foot_ninja_meshes_chunk_object_5_model_polygon_list[163] = {
ASSET_big_foot_ninja_meshes_chunk_object_5_model_polygon_list
};

CnkNormalStream23 big_foot_ninja_meshes_vertex_list_5 = {
ASSET_big_foot_ninja_meshes_vertex_list_5
};

NJS_CNK_MODEL big_foot_ninja_meshes_chunk_object_5_model = {
#include "assets/boss_bigfootD/big_foot_ninja_meshes_chunk_object_5_model.inc"
    big_foot_ninja_meshes_chunk_object_5_model_fields_0((Sint32*)&big_foot_ninja_meshes_vertex_list_5, big_foot_ninja_meshes_chunk_object_5_model_polygon_list)
};

NJS_CNK_OBJECT big_foot_ninja_meshes_chunk_object_5 = {
#include "assets/boss_bigfootD/big_foot_ninja_meshes_chunk_object_5.inc"
    big_foot_ninja_meshes_chunk_object_5_fields_0(&big_foot_ninja_meshes_chunk_object_5_model, &big_foot_ninja_meshes_chunk_object_4, NULL)
};

Sint16 big_foot_ninja_meshes_chunk_object_6_model_polygon_list[141] = {
ASSET_big_foot_ninja_meshes_chunk_object_6_model_polygon_list
};

CnkNormalStream12 big_foot_ninja_meshes_vertex_list_6 = {
ASSET_big_foot_ninja_meshes_vertex_list_6
};

NJS_CNK_MODEL big_foot_ninja_meshes_chunk_object_6_model = {
#include "assets/boss_bigfootD/big_foot_ninja_meshes_chunk_object_6_model.inc"
    big_foot_ninja_meshes_chunk_object_6_model_fields_0((Sint32*)&big_foot_ninja_meshes_vertex_list_6, big_foot_ninja_meshes_chunk_object_6_model_polygon_list)
};

NJS_CNK_OBJECT big_foot_ninja_meshes_chunk_object_6 = {
#include "assets/boss_bigfootD/big_foot_ninja_meshes_chunk_object_6.inc"
    big_foot_ninja_meshes_chunk_object_6_fields_0(&big_foot_ninja_meshes_chunk_object_6_model, &big_foot_ninja_meshes_chunk_object_5, &big_foot_ninja_meshes_chunk_object_3)
};

Sint16 big_foot_ninja_meshes_chunk_object_7_model_polygon_list[123] = {
ASSET_big_foot_ninja_meshes_chunk_object_7_model_polygon_list
};

CnkNormalStream11 big_foot_ninja_meshes_vertex_list_7 = {
ASSET_big_foot_ninja_meshes_vertex_list_7
};

NJS_CNK_MODEL big_foot_ninja_meshes_chunk_object_7_model = {
#include "assets/boss_bigfootD/big_foot_ninja_meshes_chunk_object_7_model.inc"
    big_foot_ninja_meshes_chunk_object_7_model_fields_0((Sint32*)&big_foot_ninja_meshes_vertex_list_7, big_foot_ninja_meshes_chunk_object_7_model_polygon_list)
};

NJS_CNK_OBJECT big_foot_ninja_meshes_chunk_object_7 = {
#include "assets/boss_bigfootD/big_foot_ninja_meshes_chunk_object_7.inc"
    big_foot_ninja_meshes_chunk_object_7_fields_0(&big_foot_ninja_meshes_chunk_object_7_model, NULL, NULL)
};

Sint16 big_foot_ninja_meshes_chunk_object_8_model_polygon_list[239] = {
ASSET_big_foot_ninja_meshes_chunk_object_8_model_polygon_list
};

CnkNormalStream22 big_foot_ninja_meshes_vertex_list_8 = {
ASSET_big_foot_ninja_meshes_vertex_list_8
};

NJS_CNK_MODEL big_foot_ninja_meshes_chunk_object_8_model = {
#include "assets/boss_bigfootD/big_foot_ninja_meshes_chunk_object_8_model.inc"
    big_foot_ninja_meshes_chunk_object_8_model_fields_0((Sint32*)&big_foot_ninja_meshes_vertex_list_8, big_foot_ninja_meshes_chunk_object_8_model_polygon_list)
};

NJS_CNK_OBJECT big_foot_ninja_meshes_chunk_object_8 = {
#include "assets/boss_bigfootD/big_foot_ninja_meshes_chunk_object_8.inc"
    big_foot_ninja_meshes_chunk_object_8_fields_0(&big_foot_ninja_meshes_chunk_object_8_model, &big_foot_ninja_meshes_chunk_object_7, NULL)
};

Sint16 big_foot_ninja_meshes_chunk_object_9_model_polygon_list[163] = {
ASSET_big_foot_ninja_meshes_chunk_object_9_model_polygon_list
};

CnkNormalStream12 big_foot_ninja_meshes_vertex_list_9 = {
ASSET_big_foot_ninja_meshes_vertex_list_9
};

NJS_CNK_MODEL big_foot_ninja_meshes_chunk_object_9_model = {
#include "assets/boss_bigfootD/big_foot_ninja_meshes_chunk_object_9_model.inc"
    big_foot_ninja_meshes_chunk_object_9_model_fields_0((Sint32*)&big_foot_ninja_meshes_vertex_list_9, big_foot_ninja_meshes_chunk_object_9_model_polygon_list)
};

NJS_CNK_OBJECT big_foot_ninja_meshes_chunk_object_9 = {
#include "assets/boss_bigfootD/big_foot_ninja_meshes_chunk_object_9.inc"
    big_foot_ninja_meshes_chunk_object_9_fields_0(&big_foot_ninja_meshes_chunk_object_9_model, &big_foot_ninja_meshes_chunk_object_8, &big_foot_ninja_meshes_chunk_object_6)
};

Sint16 big_foot_ninja_meshes_chunk_object_10_model_polygon_list[245] = {
ASSET_big_foot_ninja_meshes_chunk_object_10_model_polygon_list
};

CnkNormalStream39 big_foot_ninja_meshes_vertex_list_10 = {
ASSET_big_foot_ninja_meshes_vertex_list_10
};

NJS_CNK_MODEL big_foot_ninja_meshes_chunk_object_10_model = {
#include "assets/boss_bigfootD/big_foot_ninja_meshes_chunk_object_10_model.inc"
    big_foot_ninja_meshes_chunk_object_10_model_fields_0((Sint32*)&big_foot_ninja_meshes_vertex_list_10, big_foot_ninja_meshes_chunk_object_10_model_polygon_list)
};

NJS_CNK_OBJECT big_foot_ninja_meshes_chunk_object_10 = {
#include "assets/boss_bigfootD/big_foot_ninja_meshes_chunk_object_10.inc"
    big_foot_ninja_meshes_chunk_object_10_fields_0(&big_foot_ninja_meshes_chunk_object_10_model, NULL, NULL)
};

Sint16 big_foot_ninja_meshes_chunk_object_11_model_polygon_list[135] = {
ASSET_big_foot_ninja_meshes_chunk_object_11_model_polygon_list
};

CnkNormalStream12 big_foot_ninja_meshes_vertex_list_11 = {
ASSET_big_foot_ninja_meshes_vertex_list_11
};

NJS_CNK_MODEL big_foot_ninja_meshes_chunk_object_11_model = {
#include "assets/boss_bigfootD/big_foot_ninja_meshes_chunk_object_11_model.inc"
    big_foot_ninja_meshes_chunk_object_11_model_fields_0((Sint32*)&big_foot_ninja_meshes_vertex_list_11, big_foot_ninja_meshes_chunk_object_11_model_polygon_list)
};

NJS_CNK_OBJECT big_foot_ninja_meshes_chunk_object_11 = {
#include "assets/boss_bigfootD/big_foot_ninja_meshes_chunk_object_11.inc"
    big_foot_ninja_meshes_chunk_object_11_fields_0(&big_foot_ninja_meshes_chunk_object_11_model, &big_foot_ninja_meshes_chunk_object_10, &big_foot_ninja_meshes_chunk_object_9)
};

Sint16 big_foot_ninja_meshes_chunk_model_12_polygon_list[251] = {
ASSET_big_foot_ninja_meshes_chunk_model_12_polygon_list
};

CnkNormalStream31 big_foot_ninja_meshes_vertex_list_12 = {
ASSET_big_foot_ninja_meshes_vertex_list_12
};

NJS_CNK_MODEL big_foot_ninja_meshes_chunk_model_12 = {
#include "assets/boss_bigfootD/big_foot_ninja_meshes_chunk_model_12.inc"
    big_foot_ninja_meshes_chunk_model_12_fields_0((Sint32*)&big_foot_ninja_meshes_vertex_list_12, big_foot_ninja_meshes_chunk_model_12_polygon_list)
};

#include "assets/boss_bigfootD/f010_linked_mo.inc"

#include <include/boss/boss_bigfoot/chunk_model_streams.h>
#include "OBJECT/chunk_geometry.h"

#include "OBJECT/chunk_normal_stream11.h"



extern NJS_CNK_OBJECT big_foot_ninja_meshes_chunk_object_11;
extern NJS_CNK_MODEL big_foot_ninja_meshes_chunk_model_12;

NJS_CNK_OBJECT golem_chunk_object_02 = {
#include "assets/boss_bigfootD/golem_chunk_object_02.inc"
    golem_chunk_object_02_fields_0(&big_foot_ninja_meshes_chunk_model_12, NULL, NULL)
};

Sint16 big_foot_linked_models_chunk_object_model_polygon_list[442] = {
ASSET_big_foot_linked_models_chunk_object_model_polygon_list
};

CnkNormalStream46 big_foot_f010_linked_models_vertex_list_1 = {
ASSET_big_foot_f010_linked_models_vertex_list_1
};

NJS_CNK_MODEL big_foot_linked_models_chunk_object_model = {
#include "assets/boss_bigfootD/big_foot_f010_linked_models_chunk_object_model.inc"
    big_foot_f010_linked_models_chunk_object_model_fields_0((Sint32*)&big_foot_f010_linked_models_vertex_list_1, big_foot_linked_models_chunk_object_model_polygon_list)
};

NJS_CNK_OBJECT big_foot_linked_models_chunk_object = {
#include "assets/boss_bigfootD/big_foot_f010_linked_models_chunk_object.inc"
    big_foot_f010_linked_models_chunk_object_fields_0(&big_foot_linked_models_chunk_object_model, &golem_chunk_object_02, &big_foot_ninja_meshes_chunk_object_11)
};

Sint16 big_foot_linked_models_chunk_model_2_polygon_list[164] = {
ASSET_big_foot_linked_models_chunk_model_2_polygon_list
};

CnkNormalStream18 big_foot_f010_linked_models_vertex_list_2 = {
ASSET_big_foot_f010_linked_models_vertex_list_2
};

NJS_CNK_MODEL big_foot_linked_models_chunk_model_2 = {
#include "assets/boss_bigfootD/big_foot_f010_linked_models_chunk_model_2.inc"
    big_foot_f010_linked_models_chunk_model_2_fields_0((Sint32*)&big_foot_f010_linked_models_vertex_list_2, big_foot_linked_models_chunk_model_2_polygon_list)
};

NJS_CNK_OBJECT ai_enemy_chunk_object_02 = {
#include "assets/boss_bigfootD/ai_enemy_chunk_object_02.inc"
    ai_enemy_chunk_object_02_fields_0(&big_foot_linked_models_chunk_model_2, &big_foot_linked_models_chunk_object, NULL)
};

Sint16 big_foot_vertex_models_chunk_object_1_model_polygon_list[124] = {
ASSET_big_foot_vertex_models_chunk_object_1_model_polygon_list
};

CnkNormalStream11 big_foot_f010_linked_models_vertex_list_3 = {
ASSET_big_foot_f010_linked_models_vertex_list_3
};

#include "assets/boss_bigfootD/vertex_models.inc"

#include <include/boss/boss_bigfoot/chunk_model_streams.h>
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
#include "OBJECT/chunk_normal_stream11.h"





extern NJS_CNK_MODEL big_foot_vertex_models_chunk_object_1_model;
extern NJS_CNK_OBJECT big_foot_vertex_models_chunk_object_1;
extern Sint16 big_foot_vertex_models_chunk_object_2_model_polygon_list[239];
extern CnkNormalStream22 big_foot_vertex_models_vertex_list_1;
extern NJS_CNK_MODEL big_foot_vertex_models_chunk_object_2_model;
extern NJS_CNK_OBJECT big_foot_vertex_models_chunk_object_2;
extern Sint16 big_foot_vertex_models_chunk_object_3_model_polygon_list[163];
extern CnkNormalStream12 big_foot_vertex_models_vertex_list_2;
extern NJS_CNK_MODEL big_foot_vertex_models_chunk_object_3_model;
extern NJS_CNK_OBJECT big_foot_vertex_models_chunk_object_3;
extern Sint16 big_foot_vertex_models_chunk_object_4_model_polygon_list[155];
extern CnkNormalStream21 big_foot_vertex_models_vertex_list_3;
extern NJS_CNK_MODEL big_foot_vertex_models_chunk_object_4_model;
extern NJS_CNK_OBJECT big_foot_vertex_models_chunk_object_4;
extern Sint16 big_foot_vertex_models_chunk_object_5_model_polygon_list[163];
extern CnkNormalStream23 big_foot_vertex_models_vertex_list_4;
extern NJS_CNK_MODEL big_foot_vertex_models_chunk_object_5_model;
extern NJS_CNK_OBJECT big_foot_vertex_models_chunk_object_5;
extern Sint16 big_foot_vertex_models_chunk_object_6_model_polygon_list[141];
extern CnkNormalStream12 big_foot_vertex_models_vertex_list_5;
extern NJS_CNK_MODEL big_foot_vertex_models_chunk_object_6_model;
extern NJS_CNK_OBJECT big_foot_vertex_models_chunk_object_6;
extern Sint16 big_foot_vertex_models_chunk_object_7_model_polygon_list[123];
extern CnkNormalStream11 big_foot_vertex_models_vertex_list_6;
extern NJS_CNK_MODEL big_foot_vertex_models_chunk_object_7_model;
extern NJS_CNK_OBJECT big_foot_vertex_models_chunk_object_7;
extern Sint16 big_foot_vertex_models_chunk_object_8_model_polygon_list[239];
extern CnkNormalStream22 big_foot_vertex_models_vertex_list_7;
extern NJS_CNK_MODEL big_foot_vertex_models_chunk_object_8_model;
extern NJS_CNK_OBJECT big_foot_vertex_models_chunk_object_8;
extern Sint16 big_foot_vertex_models_chunk_object_9_model_polygon_list[163];
extern CnkNormalStream12 big_foot_vertex_models_vertex_list_8;
extern NJS_CNK_MODEL big_foot_vertex_models_chunk_object_9_model;
extern NJS_CNK_OBJECT big_foot_vertex_models_chunk_object_9;
extern Sint16 big_foot_vertex_models_chunk_object_10_model_polygon_list[155];
extern CnkNormalStream23 big_foot_vertex_models_vertex_list_9;
extern NJS_CNK_MODEL big_foot_vertex_models_chunk_object_10_model;
extern NJS_CNK_OBJECT big_foot_vertex_models_chunk_object_10;
extern Sint16 big_foot_vertex_models_chunk_object_11_model_polygon_list[135];
extern CnkNormalStream12 big_foot_vertex_models_vertex_list_10;
extern NJS_CNK_MODEL big_foot_vertex_models_chunk_object_11_model;
extern NJS_CNK_OBJECT big_foot_vertex_models_chunk_object_11;
extern Sint16 big_foot_vertex_models_chunk_model_12_polygon_list[251];
extern CnkNormalStream31 big_foot_vertex_models_vertex_list_11;
extern NJS_CNK_MODEL big_foot_vertex_models_chunk_model_12;
extern Sint16 big_foot_vertex_models_chunk_object_1_model_polygon_list[124];
extern CnkNormalStream11 big_foot_f010_linked_models_vertex_list_3;

NJS_CNK_MODEL big_foot_vertex_models_chunk_object_1_model = {
#include "assets/boss_bigfootD/big_foot_vertex_models_chunk_object_1_model.inc"
    big_foot_vertex_models_chunk_object_1_model_fields_0((Sint32*)&big_foot_f010_linked_models_vertex_list_3, big_foot_vertex_models_chunk_object_1_model_polygon_list)
};

NJS_CNK_OBJECT big_foot_vertex_models_chunk_object_1 = {
#include "assets/boss_bigfootD/big_foot_vertex_models_chunk_object_1.inc"
    big_foot_vertex_models_chunk_object_1_fields_0(&big_foot_vertex_models_chunk_object_1_model, NULL, NULL)
};

Sint16 big_foot_vertex_models_chunk_object_2_model_polygon_list[239] = {
ASSET_big_foot_vertex_models_chunk_object_2_model_polygon_list
};

CnkNormalStream22 big_foot_vertex_models_vertex_list_1 = {
ASSET_big_foot_vertex_models_vertex_list_1
};

NJS_CNK_MODEL big_foot_vertex_models_chunk_object_2_model = {
#include "assets/boss_bigfootD/big_foot_vertex_models_chunk_object_2_model.inc"
    big_foot_vertex_models_chunk_object_2_model_fields_0((Sint32*)&big_foot_vertex_models_vertex_list_1, big_foot_vertex_models_chunk_object_2_model_polygon_list)
};

NJS_CNK_OBJECT big_foot_vertex_models_chunk_object_2 = {
#include "assets/boss_bigfootD/big_foot_vertex_models_chunk_object_2.inc"
    big_foot_vertex_models_chunk_object_2_fields_0(&big_foot_vertex_models_chunk_object_2_model, &big_foot_vertex_models_chunk_object_1, NULL)
};

Sint16 big_foot_vertex_models_chunk_object_3_model_polygon_list[163] = {
ASSET_big_foot_vertex_models_chunk_object_3_model_polygon_list
};

CnkNormalStream12 big_foot_vertex_models_vertex_list_2 = {
ASSET_big_foot_vertex_models_vertex_list_2
};

NJS_CNK_MODEL big_foot_vertex_models_chunk_object_3_model = {
#include "assets/boss_bigfootD/big_foot_vertex_models_chunk_object_3_model.inc"
    big_foot_vertex_models_chunk_object_3_model_fields_0((Sint32*)&big_foot_vertex_models_vertex_list_2, big_foot_vertex_models_chunk_object_3_model_polygon_list)
};

NJS_CNK_OBJECT big_foot_vertex_models_chunk_object_3 = {
#include "assets/boss_bigfootD/big_foot_vertex_models_chunk_object_3.inc"
    big_foot_vertex_models_chunk_object_3_fields_0(&big_foot_vertex_models_chunk_object_3_model, &big_foot_vertex_models_chunk_object_2, NULL)
};

Sint16 big_foot_vertex_models_chunk_object_4_model_polygon_list[155] = {
ASSET_big_foot_vertex_models_chunk_object_4_model_polygon_list
};

CnkNormalStream21 big_foot_vertex_models_vertex_list_3 = {
ASSET_big_foot_vertex_models_vertex_list_3
};

NJS_CNK_MODEL big_foot_vertex_models_chunk_object_4_model = {
#include "assets/boss_bigfootD/big_foot_vertex_models_chunk_object_4_model.inc"
    big_foot_vertex_models_chunk_object_4_model_fields_0((Sint32*)&big_foot_vertex_models_vertex_list_3, big_foot_vertex_models_chunk_object_4_model_polygon_list)
};

NJS_CNK_OBJECT big_foot_vertex_models_chunk_object_4 = {
#include "assets/boss_bigfootD/big_foot_vertex_models_chunk_object_4.inc"
    big_foot_vertex_models_chunk_object_4_fields_0(&big_foot_vertex_models_chunk_object_4_model, NULL, NULL)
};

Sint16 big_foot_vertex_models_chunk_object_5_model_polygon_list[163] = {
ASSET_big_foot_vertex_models_chunk_object_5_model_polygon_list
};

CnkNormalStream23 big_foot_vertex_models_vertex_list_4 = {
ASSET_big_foot_vertex_models_vertex_list_4
};

NJS_CNK_MODEL big_foot_vertex_models_chunk_object_5_model = {
#include "assets/boss_bigfootD/big_foot_vertex_models_chunk_object_5_model.inc"
    big_foot_vertex_models_chunk_object_5_model_fields_0((Sint32*)&big_foot_vertex_models_vertex_list_4, big_foot_vertex_models_chunk_object_5_model_polygon_list)
};

NJS_CNK_OBJECT big_foot_vertex_models_chunk_object_5 = {
#include "assets/boss_bigfootD/big_foot_vertex_models_chunk_object_5.inc"
    big_foot_vertex_models_chunk_object_5_fields_0(&big_foot_vertex_models_chunk_object_5_model, &big_foot_vertex_models_chunk_object_4, NULL)
};

Sint16 big_foot_vertex_models_chunk_object_6_model_polygon_list[141] = {
ASSET_big_foot_vertex_models_chunk_object_6_model_polygon_list
};

CnkNormalStream12 big_foot_vertex_models_vertex_list_5 = {
ASSET_big_foot_vertex_models_vertex_list_5
};

NJS_CNK_MODEL big_foot_vertex_models_chunk_object_6_model = {
#include "assets/boss_bigfootD/big_foot_vertex_models_chunk_object_6_model.inc"
    big_foot_vertex_models_chunk_object_6_model_fields_0((Sint32*)&big_foot_vertex_models_vertex_list_5, big_foot_vertex_models_chunk_object_6_model_polygon_list)
};

NJS_CNK_OBJECT big_foot_vertex_models_chunk_object_6 = {
#include "assets/boss_bigfootD/big_foot_vertex_models_chunk_object_6.inc"
    big_foot_vertex_models_chunk_object_6_fields_0(&big_foot_vertex_models_chunk_object_6_model, &big_foot_vertex_models_chunk_object_5, &big_foot_vertex_models_chunk_object_3)
};

Sint16 big_foot_vertex_models_chunk_object_7_model_polygon_list[123] = {
ASSET_big_foot_vertex_models_chunk_object_7_model_polygon_list
};

CnkNormalStream11 big_foot_vertex_models_vertex_list_6 = {
ASSET_big_foot_vertex_models_vertex_list_6
};

NJS_CNK_MODEL big_foot_vertex_models_chunk_object_7_model = {
#include "assets/boss_bigfootD/big_foot_vertex_models_chunk_object_7_model.inc"
    big_foot_vertex_models_chunk_object_7_model_fields_0((Sint32*)&big_foot_vertex_models_vertex_list_6, big_foot_vertex_models_chunk_object_7_model_polygon_list)
};

NJS_CNK_OBJECT big_foot_vertex_models_chunk_object_7 = {
#include "assets/boss_bigfootD/big_foot_vertex_models_chunk_object_7.inc"
    big_foot_vertex_models_chunk_object_7_fields_0(&big_foot_vertex_models_chunk_object_7_model, NULL, NULL)
};

Sint16 big_foot_vertex_models_chunk_object_8_model_polygon_list[239] = {
ASSET_big_foot_vertex_models_chunk_object_8_model_polygon_list
};

CnkNormalStream22 big_foot_vertex_models_vertex_list_7 = {
ASSET_big_foot_vertex_models_vertex_list_7
};

NJS_CNK_MODEL big_foot_vertex_models_chunk_object_8_model = {
#include "assets/boss_bigfootD/big_foot_vertex_models_chunk_object_8_model.inc"
    big_foot_vertex_models_chunk_object_8_model_fields_0((Sint32*)&big_foot_vertex_models_vertex_list_7, big_foot_vertex_models_chunk_object_8_model_polygon_list)
};

NJS_CNK_OBJECT big_foot_vertex_models_chunk_object_8 = {
#include "assets/boss_bigfootD/big_foot_vertex_models_chunk_object_8.inc"
    big_foot_vertex_models_chunk_object_8_fields_0(&big_foot_vertex_models_chunk_object_8_model, &big_foot_vertex_models_chunk_object_7, NULL)
};

Sint16 big_foot_vertex_models_chunk_object_9_model_polygon_list[163] = {
ASSET_big_foot_vertex_models_chunk_object_9_model_polygon_list
};

CnkNormalStream12 big_foot_vertex_models_vertex_list_8 = {
ASSET_big_foot_vertex_models_vertex_list_8
};

NJS_CNK_MODEL big_foot_vertex_models_chunk_object_9_model = {
#include "assets/boss_bigfootD/big_foot_vertex_models_chunk_object_9_model.inc"
    big_foot_vertex_models_chunk_object_9_model_fields_0((Sint32*)&big_foot_vertex_models_vertex_list_8, big_foot_vertex_models_chunk_object_9_model_polygon_list)
};

NJS_CNK_OBJECT big_foot_vertex_models_chunk_object_9 = {
#include "assets/boss_bigfootD/big_foot_vertex_models_chunk_object_9.inc"
    big_foot_vertex_models_chunk_object_9_fields_0(&big_foot_vertex_models_chunk_object_9_model, &big_foot_vertex_models_chunk_object_8, &big_foot_vertex_models_chunk_object_6)
};

Sint16 big_foot_vertex_models_chunk_object_10_model_polygon_list[155] = {
ASSET_big_foot_vertex_models_chunk_object_10_model_polygon_list
};

CnkNormalStream23 big_foot_vertex_models_vertex_list_9 = {
ASSET_big_foot_vertex_models_vertex_list_9
};

NJS_CNK_MODEL big_foot_vertex_models_chunk_object_10_model = {
#include "assets/boss_bigfootD/big_foot_vertex_models_chunk_object_10_model.inc"
    big_foot_vertex_models_chunk_object_10_model_fields_0((Sint32*)&big_foot_vertex_models_vertex_list_9, big_foot_vertex_models_chunk_object_10_model_polygon_list)
};

NJS_CNK_OBJECT big_foot_vertex_models_chunk_object_10 = {
#include "assets/boss_bigfootD/big_foot_vertex_models_chunk_object_10.inc"
    big_foot_vertex_models_chunk_object_10_fields_0(&big_foot_vertex_models_chunk_object_10_model, NULL, NULL)
};

Sint16 big_foot_vertex_models_chunk_object_11_model_polygon_list[135] = {
ASSET_big_foot_vertex_models_chunk_object_11_model_polygon_list
};

CnkNormalStream12 big_foot_vertex_models_vertex_list_10 = {
ASSET_big_foot_vertex_models_vertex_list_10
};

NJS_CNK_MODEL big_foot_vertex_models_chunk_object_11_model = {
#include "assets/boss_bigfootD/big_foot_vertex_models_chunk_object_11_model.inc"
    big_foot_vertex_models_chunk_object_11_model_fields_0((Sint32*)&big_foot_vertex_models_vertex_list_10, big_foot_vertex_models_chunk_object_11_model_polygon_list)
};

NJS_CNK_OBJECT big_foot_vertex_models_chunk_object_11 = {
#include "assets/boss_bigfootD/big_foot_vertex_models_chunk_object_11.inc"
    big_foot_vertex_models_chunk_object_11_fields_0(&big_foot_vertex_models_chunk_object_11_model, &big_foot_vertex_models_chunk_object_10, &big_foot_vertex_models_chunk_object_9)
};

Sint16 big_foot_vertex_models_chunk_model_12_polygon_list[251] = {
ASSET_big_foot_vertex_models_chunk_model_12_polygon_list
};

CnkNormalStream31 big_foot_vertex_models_vertex_list_11 = {
ASSET_big_foot_vertex_models_vertex_list_11
};

NJS_CNK_MODEL big_foot_vertex_models_chunk_model_12 = {
#include "assets/boss_bigfootD/big_foot_vertex_models_chunk_model_12.inc"
    big_foot_vertex_models_chunk_model_12_fields_0((Sint32*)&big_foot_vertex_models_vertex_list_11, big_foot_vertex_models_chunk_model_12_polygon_list)
};

#include <include/boss/boss_bigfoot/chunk_model_streams.h>
#include "OBJECT/chunk_geometry.h"
#include <samt/ninja/njmotion.h>




extern NJS_CNK_OBJECT big_foot_vertex_models_chunk_object_11;
extern NJS_CNK_MODEL big_foot_vertex_models_chunk_model_12;

NJS_CNK_OBJECT golem_chunk_object_03 = {
#include "assets/boss_bigfootD/golem_chunk_object_03.inc"
    golem_chunk_object_03_fields_0(&big_foot_vertex_models_chunk_model_12, NULL, NULL)
};

Sint16 big_foot_ai_enemy_chunk_object_model_polygon_list[442] = {
ASSET_big_foot_ai_enemy_chunk_object_model_polygon_list
};

CnkNormalStream46 big_foot_ai_enemy_vertex_list_1 = {
ASSET_big_foot_ai_enemy_vertex_list_1
};

NJS_CNK_MODEL big_foot_ai_enemy_chunk_object_model = {
#include "assets/boss_bigfootD/big_foot_ai_enemy_chunk_object_model.inc"
    big_foot_ai_enemy_chunk_object_model_fields_0((Sint32 *)&big_foot_ai_enemy_vertex_list_1, big_foot_ai_enemy_chunk_object_model_polygon_list)
};

NJS_CNK_OBJECT big_foot_ai_enemy_chunk_object = {
#include "assets/boss_bigfootD/big_foot_ai_enemy_chunk_object.inc"
    big_foot_ai_enemy_chunk_object_fields_0(&big_foot_ai_enemy_chunk_object_model, &golem_chunk_object_03, &big_foot_vertex_models_chunk_object_11)
};

Sint16 big_foot_ai_enemy_chunk_model_2_polygon_list[164] = {
ASSET_big_foot_ai_enemy_chunk_model_2_polygon_list
};

CnkNormalStream18 big_foot_ai_enemy_vertex_list_2 = {
ASSET_big_foot_ai_enemy_vertex_list_2
};

NJS_CNK_MODEL big_foot_ai_enemy_chunk_model_2 = {
#include "assets/boss_bigfootD/big_foot_ai_enemy_chunk_model_2.inc"
    big_foot_ai_enemy_chunk_model_2_fields_0((Sint32 *)&big_foot_ai_enemy_vertex_list_2, big_foot_ai_enemy_chunk_model_2_polygon_list)
};

NJS_CNK_OBJECT ai_enemy_chunk_object_03 = {
#include "assets/boss_bigfootD/ai_enemy_chunk_object_03.inc"
    ai_enemy_chunk_object_03_fields_0(&big_foot_ai_enemy_chunk_model_2, &big_foot_ai_enemy_chunk_object, NULL)
};

NJS_MKEY_F big_foot_ai_enemy_motion_1_node_0_position_keys[14] = {
ASSET_big_foot_ai_enemy_motion_1_node_0_position_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_1_node_0_rotation_keys[14] = {
ASSET_big_foot_ai_enemy_motion_1_node_0_rotation_keys
};

NJS_MKEY_F big_foot_ai_enemy_motion_1_node_1_position_keys[7] = {
ASSET_big_foot_ai_enemy_motion_1_node_1_position_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_1_node_3_rotation_keys[14] = {
ASSET_big_foot_ai_enemy_motion_1_node_3_rotation_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_1_node_4_rotation_keys[14] = {
ASSET_big_foot_ai_enemy_motion_1_node_4_rotation_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_1_node_5_rotation_keys[14] = {
ASSET_big_foot_ai_enemy_motion_1_node_5_rotation_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_1_node_6_rotation_keys[13] = {
ASSET_big_foot_ai_enemy_motion_1_node_6_rotation_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_1_node_7_rotation_keys[14] = {
ASSET_big_foot_ai_enemy_motion_1_node_7_rotation_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_1_node_8_rotation_keys[14] = {
ASSET_big_foot_ai_enemy_motion_1_node_8_rotation_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_1_node_9_rotation_keys[14] = {
ASSET_big_foot_ai_enemy_motion_1_node_9_rotation_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_1_node_11_rotation_keys[14] = {
ASSET_big_foot_ai_enemy_motion_1_node_11_rotation_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_1_node_12_rotation_keys[13] = {
ASSET_big_foot_ai_enemy_motion_1_node_12_rotation_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_1_node_13_rotation_keys[14] = {
ASSET_big_foot_ai_enemy_motion_1_node_13_rotation_keys
};

NJS_MDATA2 big_foot_ai_enemy_motion_1_tracks[14] = {
#include "assets/boss_bigfootD/big_foot_ai_enemy_motion_1_tracks.inc"
    { big_foot_ai_enemy_motion_1_tracks_fields_0(big_foot_ai_enemy_motion_1_node_0_position_keys, big_foot_ai_enemy_motion_1_node_0_rotation_keys) },
    { big_foot_ai_enemy_motion_1_tracks_fields_1(big_foot_ai_enemy_motion_1_node_1_position_keys, NULL) },
    { big_foot_ai_enemy_motion_1_tracks_fields_2(NULL, NULL) },
    { big_foot_ai_enemy_motion_1_tracks_fields_3(NULL, big_foot_ai_enemy_motion_1_node_3_rotation_keys) },
    { big_foot_ai_enemy_motion_1_tracks_fields_4(NULL, big_foot_ai_enemy_motion_1_node_4_rotation_keys) },
    { big_foot_ai_enemy_motion_1_tracks_fields_5(NULL, big_foot_ai_enemy_motion_1_node_5_rotation_keys) },
    { big_foot_ai_enemy_motion_1_tracks_fields_6(NULL, big_foot_ai_enemy_motion_1_node_6_rotation_keys) },
    { big_foot_ai_enemy_motion_1_tracks_fields_7(NULL, big_foot_ai_enemy_motion_1_node_7_rotation_keys) },
    { big_foot_ai_enemy_motion_1_tracks_fields_8(NULL, big_foot_ai_enemy_motion_1_node_8_rotation_keys) },
    { big_foot_ai_enemy_motion_1_tracks_fields_9(NULL, big_foot_ai_enemy_motion_1_node_9_rotation_keys) },
    { big_foot_ai_enemy_motion_1_tracks_fields_10(NULL, NULL) },
    { big_foot_ai_enemy_motion_1_tracks_fields_11(NULL, big_foot_ai_enemy_motion_1_node_11_rotation_keys) },
    { big_foot_ai_enemy_motion_1_tracks_fields_12(NULL, big_foot_ai_enemy_motion_1_node_12_rotation_keys) },
    { big_foot_ai_enemy_motion_1_tracks_fields_13(NULL, big_foot_ai_enemy_motion_1_node_13_rotation_keys) },
};

NJS_MOTION big_foot_ai_enemy_motion_1 = {
#include "assets/boss_bigfootD/big_foot_ai_enemy_motion_1.inc"
    big_foot_ai_enemy_motion_1_fields_0(big_foot_ai_enemy_motion_1_tracks)
};

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"

/* Ninja scene models, vertex commands, and their typed resources. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
extern NJS_MKEY_F big_foot_ai_enemy_motion_2_node_0_position_keys[8];
extern NJS_MKEY_A big_foot_ai_enemy_motion_2_node_0_rotation_keys[8];
extern NJS_MKEY_A big_foot_ai_enemy_motion_2_node_3_rotation_keys[8];
extern NJS_MKEY_A big_foot_ai_enemy_motion_2_node_4_rotation_keys[8];
extern NJS_MKEY_A big_foot_ai_enemy_motion_2_node_5_rotation_keys[8];
extern NJS_MKEY_A big_foot_ai_enemy_motion_2_node_6_rotation_keys[8];
extern NJS_MKEY_A big_foot_ai_enemy_motion_2_node_7_rotation_keys[8];
extern NJS_MKEY_A big_foot_ai_enemy_motion_2_node_8_rotation_keys[8];
extern NJS_MKEY_A big_foot_ai_enemy_motion_2_node_9_rotation_keys[8];
extern NJS_MKEY_F big_foot_ai_enemy_motion_2_node_10_position_keys[8];
extern NJS_MKEY_A big_foot_ai_enemy_motion_2_node_11_rotation_keys[8];
extern NJS_MKEY_A big_foot_ai_enemy_motion_2_node_12_rotation_keys[8];
extern NJS_MKEY_A big_foot_ai_enemy_motion_2_node_13_rotation_keys[8];
extern NJS_MDATA2 big_foot_ai_enemy_motion_2_tracks[14];
extern NJS_MOTION big_foot_ai_enemy_motion_2;
extern NJS_MKEY_A big_foot_ai_enemy_motion_3_node_0_rotation_keys[9];
extern NJS_MKEY_F big_foot_ai_enemy_motion_3_node_1_position_keys[9];
extern NJS_MKEY_A big_foot_ai_enemy_motion_3_node_3_rotation_keys[9];
extern NJS_MKEY_A big_foot_ai_enemy_motion_3_node_4_rotation_keys[9];
extern NJS_MKEY_A big_foot_ai_enemy_motion_3_node_5_rotation_keys[9];
extern NJS_MKEY_A big_foot_ai_enemy_motion_3_node_6_rotation_keys[9];
extern NJS_MKEY_A big_foot_ai_enemy_motion_3_node_7_rotation_keys[9];
extern NJS_MKEY_A big_foot_ai_enemy_motion_3_node_8_rotation_keys[9];
extern NJS_MKEY_A big_foot_ai_enemy_motion_3_node_9_rotation_keys[9];
extern NJS_MKEY_F big_foot_ai_enemy_motion_3_node_10_position_keys[9];
extern NJS_MKEY_A big_foot_ai_enemy_motion_3_node_11_rotation_keys[9];
extern NJS_MKEY_A big_foot_ai_enemy_motion_3_node_12_rotation_keys[9];
extern NJS_MKEY_A big_foot_ai_enemy_motion_3_node_13_rotation_keys[9];
extern NJS_MDATA2 big_foot_ai_enemy_motion_3_tracks[14];
extern NJS_MOTION big_foot_ai_enemy_motion_3;
extern NJS_MKEY_A big_foot_ai_enemy_motion_4_node_0_rotation_keys[3];
extern NJS_MKEY_F big_foot_ai_enemy_motion_4_node_1_position_keys[3];
extern NJS_MKEY_A big_foot_ai_enemy_motion_4_node_5_rotation_keys[3];
extern NJS_MKEY_A big_foot_ai_enemy_motion_4_node_6_rotation_keys[3];
extern NJS_MKEY_A big_foot_ai_enemy_motion_4_node_7_rotation_keys[3];
extern NJS_MKEY_A big_foot_ai_enemy_motion_4_node_11_rotation_keys[3];
extern NJS_MKEY_A big_foot_ai_enemy_motion_4_node_12_rotation_keys[3];
extern NJS_MKEY_A big_foot_ai_enemy_motion_4_node_13_rotation_keys[3];
extern NJS_MDATA2 big_foot_ai_enemy_motion_4_tracks[14];
extern NJS_MOTION big_foot_ai_enemy_motion_4;
extern NJS_MKEY_F big_foot_ai_enemy_motion_5_node_0_position_keys[11];
extern NJS_MKEY_A big_foot_ai_enemy_motion_5_node_0_rotation_keys[11];
extern NJS_MKEY_F big_foot_ai_enemy_motion_5_node_1_position_keys[10];
extern NJS_MKEY_F big_foot_ai_enemy_motion_5_node_2_position_keys[2];
extern NJS_MKEY_A big_foot_ai_enemy_motion_5_node_3_rotation_keys[11];
extern NJS_MKEY_A big_foot_ai_enemy_motion_5_node_4_rotation_keys[11];
extern NJS_MKEY_A big_foot_ai_enemy_motion_5_node_5_rotation_keys[11];
extern NJS_MKEY_A big_foot_ai_enemy_motion_5_node_6_rotation_keys[11];
extern NJS_MKEY_A big_foot_ai_enemy_motion_5_node_7_rotation_keys[11];
extern NJS_MKEY_A big_foot_ai_enemy_motion_5_node_8_rotation_keys[11];
extern NJS_MKEY_A big_foot_ai_enemy_motion_5_node_9_rotation_keys[11];
extern NJS_MKEY_F big_foot_ai_enemy_motion_5_node_10_position_keys[10];
extern NJS_MKEY_F big_foot_ai_enemy_motion_5_node_11_position_keys[11];
extern NJS_MKEY_A big_foot_ai_enemy_motion_5_node_11_rotation_keys[11];
extern NJS_MKEY_A big_foot_ai_enemy_motion_5_node_12_rotation_keys[11];
extern NJS_MKEY_A big_foot_ai_enemy_motion_5_node_13_rotation_keys[11];
extern NJS_MDATA2 big_foot_ai_enemy_motion_5_tracks[14];
extern NJS_MOTION big_foot_ai_enemy_motion_5;
extern NJS_MKEY_F big_foot_ai_enemy_motion_6_node_0_position_keys[2];
extern NJS_MKEY_A big_foot_ai_enemy_motion_6_node_0_rotation_keys[2];
extern NJS_MKEY_F big_foot_ai_enemy_motion_6_node_2_position_keys[2];
extern NJS_MKEY_A big_foot_ai_enemy_motion_6_node_3_rotation_keys[2];
extern NJS_MKEY_A big_foot_ai_enemy_motion_6_node_4_rotation_keys[2];
extern NJS_MKEY_A big_foot_ai_enemy_motion_6_node_5_rotation_keys[2];
extern NJS_MKEY_A big_foot_ai_enemy_motion_6_node_6_rotation_keys[2];
extern NJS_MKEY_A big_foot_ai_enemy_motion_6_node_7_rotation_keys[2];
extern NJS_MKEY_A big_foot_ai_enemy_motion_6_node_8_rotation_keys[2];
extern NJS_MKEY_A big_foot_ai_enemy_motion_6_node_9_rotation_keys[2];
extern NJS_MKEY_F big_foot_ai_enemy_motion_6_node_11_position_keys[2];
extern NJS_MKEY_A big_foot_ai_enemy_motion_6_node_11_rotation_keys[2];
extern NJS_MKEY_A big_foot_ai_enemy_motion_6_node_12_rotation_keys[2];
extern NJS_MKEY_A big_foot_ai_enemy_motion_6_node_13_rotation_keys[2];
extern NJS_MDATA2 big_foot_ai_enemy_motion_6_tracks[14];
extern NJS_MOTION big_foot_ai_enemy_motion_6;
extern NJS_MKEY_F big_foot_ai_enemy_motion_7_node_0_position_keys[5];
extern NJS_MKEY_A big_foot_ai_enemy_motion_7_node_0_rotation_keys[5];
extern NJS_MKEY_F big_foot_ai_enemy_motion_7_node_1_position_keys[5];
extern NJS_MKEY_F big_foot_ai_enemy_motion_7_node_2_position_keys[2];
extern NJS_MKEY_A big_foot_ai_enemy_motion_7_node_3_rotation_keys[5];
extern NJS_MKEY_A big_foot_ai_enemy_motion_7_node_4_rotation_keys[5];
extern NJS_MKEY_A big_foot_ai_enemy_motion_7_node_5_rotation_keys[5];
extern NJS_MKEY_A big_foot_ai_enemy_motion_7_node_6_rotation_keys[5];
extern NJS_MKEY_A big_foot_ai_enemy_motion_7_node_7_rotation_keys[5];
extern NJS_MKEY_A big_foot_ai_enemy_motion_7_node_8_rotation_keys[5];
extern NJS_MKEY_A big_foot_ai_enemy_motion_7_node_9_rotation_keys[5];
extern NJS_MKEY_A big_foot_ai_enemy_motion_7_node_11_rotation_keys[5];
extern NJS_MKEY_A big_foot_ai_enemy_motion_7_node_12_rotation_keys[5];
extern NJS_MKEY_A big_foot_ai_enemy_motion_7_node_13_rotation_keys[5];
extern NJS_MDATA2 big_foot_ai_enemy_motion_7_tracks[14];
extern NJS_MOTION big_foot_ai_enemy_motion_7;
extern NJS_MKEY_F big_foot_ai_enemy_motion_8_node_0_position_keys[4];
extern NJS_MKEY_A big_foot_ai_enemy_motion_8_node_0_rotation_keys[4];
extern NJS_MKEY_F big_foot_ai_enemy_motion_8_node_1_position_keys[4];
extern NJS_MKEY_A big_foot_ai_enemy_motion_8_node_3_rotation_keys[4];
extern NJS_MKEY_A big_foot_ai_enemy_motion_8_node_4_rotation_keys[4];
extern NJS_MKEY_A big_foot_ai_enemy_motion_8_node_5_rotation_keys[4];
extern NJS_MKEY_A big_foot_ai_enemy_motion_8_node_6_rotation_keys[4];
extern NJS_MKEY_A big_foot_ai_enemy_motion_8_node_7_rotation_keys[4];
extern NJS_MKEY_A big_foot_ai_enemy_motion_8_node_8_rotation_keys[4];
extern NJS_MKEY_A big_foot_ai_enemy_motion_8_node_9_rotation_keys[4];
extern NJS_MKEY_A big_foot_ai_enemy_motion_8_node_11_rotation_keys[4];
extern NJS_MKEY_A big_foot_ai_enemy_motion_8_node_12_rotation_keys[4];
extern NJS_MKEY_A big_foot_ai_enemy_motion_8_node_13_rotation_keys[4];
extern NJS_MDATA2 big_foot_ai_enemy_motion_8_tracks[14];
extern NJS_MOTION big_foot_ai_enemy_motion_8;
extern NJS_MKEY_F big_foot_ai_enemy_motion_9_node_0_position_keys[8];
extern NJS_MKEY_A big_foot_ai_enemy_motion_9_node_0_rotation_keys[8];
extern NJS_MKEY_F big_foot_ai_enemy_motion_9_node_2_position_keys[2];
extern NJS_MKEY_A big_foot_ai_enemy_motion_9_node_3_rotation_keys[8];
extern NJS_MKEY_A big_foot_ai_enemy_motion_9_node_4_rotation_keys[8];
extern NJS_MKEY_A big_foot_ai_enemy_motion_9_node_5_rotation_keys[8];
extern NJS_MKEY_A big_foot_ai_enemy_motion_9_node_6_rotation_keys[8];
extern NJS_MKEY_A big_foot_ai_enemy_motion_9_node_7_rotation_keys[8];
extern NJS_MKEY_A big_foot_ai_enemy_motion_9_node_8_rotation_keys[8];
extern NJS_MKEY_A big_foot_ai_enemy_motion_9_node_9_rotation_keys[8];
extern NJS_MKEY_A big_foot_ai_enemy_motion_9_node_11_rotation_keys[8];
extern NJS_MKEY_A big_foot_ai_enemy_motion_9_node_12_rotation_keys[8];
extern NJS_MKEY_A big_foot_ai_enemy_motion_9_node_13_rotation_keys[8];
extern NJS_MDATA2 big_foot_ai_enemy_motion_9_tracks[14];
extern NJS_MOTION big_foot_ai_enemy_motion_9;
extern NJS_MKEY_F big_foot_ai_enemy_motion_10_node_0_position_keys[4];
extern NJS_MKEY_A big_foot_ai_enemy_motion_10_node_0_rotation_keys[4];
extern NJS_MKEY_F big_foot_ai_enemy_motion_10_node_1_position_keys[4];
extern NJS_MKEY_A big_foot_ai_enemy_motion_10_node_3_rotation_keys[4];
extern NJS_MKEY_A big_foot_ai_enemy_motion_10_node_4_rotation_keys[4];
extern NJS_MKEY_A big_foot_ai_enemy_motion_10_node_5_rotation_keys[4];
extern NJS_MKEY_A big_foot_ai_enemy_motion_10_node_6_rotation_keys[4];
extern NJS_MKEY_A big_foot_ai_enemy_motion_10_node_7_rotation_keys[4];
extern NJS_MKEY_A big_foot_ai_enemy_motion_10_node_11_rotation_keys[4];
extern NJS_MKEY_A big_foot_ai_enemy_motion_10_node_12_rotation_keys[4];
extern NJS_MKEY_A big_foot_ai_enemy_motion_10_node_13_rotation_keys[4];
extern NJS_MDATA2 big_foot_ai_enemy_motion_10_tracks[14];
extern NJS_MOTION big_foot_ai_enemy_motion_10;
extern NJS_MKEY_F big_foot_ai_enemy_motion_11_node_0_position_keys[13];
extern NJS_MKEY_A big_foot_ai_enemy_motion_11_node_0_rotation_keys[13];
extern NJS_MKEY_F big_foot_ai_enemy_motion_11_node_1_position_keys[13];
extern NJS_MKEY_A big_foot_ai_enemy_motion_11_node_3_rotation_keys[13];
extern NJS_MKEY_A big_foot_ai_enemy_motion_11_node_4_rotation_keys[13];
extern NJS_MKEY_A big_foot_ai_enemy_motion_11_node_5_rotation_keys[13];
extern NJS_MKEY_A big_foot_ai_enemy_motion_11_node_6_rotation_keys[13];
extern NJS_MKEY_A big_foot_ai_enemy_motion_11_node_7_rotation_keys[13];
extern NJS_MKEY_A big_foot_ai_enemy_motion_11_node_8_rotation_keys[13];
extern NJS_MKEY_A big_foot_ai_enemy_motion_11_node_9_rotation_keys[13];
extern NJS_MKEY_F big_foot_ai_enemy_motion_11_node_10_position_keys[3];
extern NJS_MKEY_A big_foot_ai_enemy_motion_11_node_11_rotation_keys[13];
extern NJS_MKEY_A big_foot_ai_enemy_motion_11_node_12_rotation_keys[13];
extern NJS_MKEY_A big_foot_ai_enemy_motion_11_node_13_rotation_keys[13];
extern NJS_MDATA2 big_foot_ai_enemy_motion_11_tracks[14];
extern NJS_MOTION big_foot_ai_enemy_motion_11;
extern NJS_MKEY_F big_foot_ai_enemy_motion_12_node_0_position_keys[9];
extern NJS_MKEY_A big_foot_ai_enemy_motion_12_node_0_rotation_keys[9];
extern NJS_MKEY_F big_foot_ai_enemy_motion_12_node_1_position_keys[9];
extern NJS_MKEY_A big_foot_ai_enemy_motion_12_node_3_rotation_keys[9];
extern NJS_MKEY_A big_foot_ai_enemy_motion_12_node_4_rotation_keys[9];
extern NJS_MKEY_A big_foot_ai_enemy_motion_12_node_5_rotation_keys[9];
extern NJS_MKEY_A big_foot_ai_enemy_motion_12_node_6_rotation_keys[9];
extern NJS_MKEY_A big_foot_ai_enemy_motion_12_node_7_rotation_keys[9];
extern NJS_MKEY_A big_foot_ai_enemy_motion_12_node_8_rotation_keys[9];
extern NJS_MKEY_A big_foot_ai_enemy_motion_12_node_9_rotation_keys[9];
extern NJS_MKEY_F big_foot_ai_enemy_motion_12_node_10_position_keys[9];
extern NJS_MKEY_A big_foot_ai_enemy_motion_12_node_11_rotation_keys[9];
extern NJS_MKEY_A big_foot_ai_enemy_motion_12_node_12_rotation_keys[9];
extern NJS_MKEY_A big_foot_ai_enemy_motion_12_node_13_rotation_keys[9];
extern NJS_MDATA2 big_foot_ai_enemy_motion_12_tracks[14];
extern NJS_MOTION big_foot_ai_enemy_motion_12;
extern NJS_MKEY_F big_foot_ai_enemy_motion_13_node_0_position_keys[5];
extern NJS_MKEY_A big_foot_ai_enemy_motion_13_node_0_rotation_keys[5];
extern NJS_MKEY_F big_foot_ai_enemy_motion_13_node_1_position_keys[5];
extern NJS_MKEY_A big_foot_ai_enemy_motion_13_node_3_rotation_keys[5];
extern NJS_MKEY_A big_foot_ai_enemy_motion_13_node_4_rotation_keys[5];
extern NJS_MKEY_A big_foot_ai_enemy_motion_13_node_5_rotation_keys[5];
extern NJS_MKEY_A big_foot_ai_enemy_motion_13_node_6_rotation_keys[5];
extern NJS_MKEY_A big_foot_ai_enemy_motion_13_node_7_rotation_keys[5];
extern NJS_MKEY_A big_foot_ai_enemy_motion_13_node_11_rotation_keys[5];
extern NJS_MKEY_A big_foot_ai_enemy_motion_13_node_12_rotation_keys[5];
extern NJS_MKEY_A big_foot_ai_enemy_motion_13_node_13_rotation_keys[5];
extern NJS_MDATA2 big_foot_ai_enemy_motion_13_tracks[14];
extern NJS_MOTION big_foot_ai_enemy_motion_13;

NJS_MKEY_F big_foot_ai_enemy_motion_2_node_0_position_keys[8] = {
ASSET_big_foot_ai_enemy_motion_2_node_0_position_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_2_node_0_rotation_keys[8] = {
ASSET_big_foot_ai_enemy_motion_2_node_0_rotation_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_2_node_3_rotation_keys[8] = {
ASSET_big_foot_ai_enemy_motion_2_node_3_rotation_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_2_node_4_rotation_keys[8] = {
ASSET_big_foot_ai_enemy_motion_2_node_4_rotation_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_2_node_5_rotation_keys[8] = {
ASSET_big_foot_ai_enemy_motion_2_node_5_rotation_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_2_node_6_rotation_keys[8] = {
ASSET_big_foot_ai_enemy_motion_2_node_6_rotation_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_2_node_7_rotation_keys[8] = {
ASSET_big_foot_ai_enemy_motion_2_node_7_rotation_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_2_node_8_rotation_keys[8] = {
ASSET_big_foot_ai_enemy_motion_2_node_8_rotation_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_2_node_9_rotation_keys[8] = {
ASSET_big_foot_ai_enemy_motion_2_node_9_rotation_keys
};

NJS_MKEY_F big_foot_ai_enemy_motion_2_node_10_position_keys[8] = {
ASSET_big_foot_ai_enemy_motion_2_node_10_position_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_2_node_11_rotation_keys[8] = {
ASSET_big_foot_ai_enemy_motion_2_node_11_rotation_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_2_node_12_rotation_keys[8] = {
ASSET_big_foot_ai_enemy_motion_2_node_12_rotation_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_2_node_13_rotation_keys[8] = {
ASSET_big_foot_ai_enemy_motion_2_node_13_rotation_keys
};

NJS_MDATA2 big_foot_ai_enemy_motion_2_tracks[14] = {
#include "assets/boss_bigfootD/big_foot_ai_enemy_motion_2_tracks.inc"
    { big_foot_ai_enemy_motion_2_tracks_fields_0(big_foot_ai_enemy_motion_2_node_0_position_keys, big_foot_ai_enemy_motion_2_node_0_rotation_keys) },
    { big_foot_ai_enemy_motion_2_tracks_fields_1(NULL, NULL) },
    { big_foot_ai_enemy_motion_2_tracks_fields_2(NULL, NULL) },
    { big_foot_ai_enemy_motion_2_tracks_fields_3(NULL, big_foot_ai_enemy_motion_2_node_3_rotation_keys) },
    { big_foot_ai_enemy_motion_2_tracks_fields_4(NULL, big_foot_ai_enemy_motion_2_node_4_rotation_keys) },
    { big_foot_ai_enemy_motion_2_tracks_fields_5(NULL, big_foot_ai_enemy_motion_2_node_5_rotation_keys) },
    { big_foot_ai_enemy_motion_2_tracks_fields_6(NULL, big_foot_ai_enemy_motion_2_node_6_rotation_keys) },
    { big_foot_ai_enemy_motion_2_tracks_fields_7(NULL, big_foot_ai_enemy_motion_2_node_7_rotation_keys) },
    { big_foot_ai_enemy_motion_2_tracks_fields_8(NULL, big_foot_ai_enemy_motion_2_node_8_rotation_keys) },
    { big_foot_ai_enemy_motion_2_tracks_fields_9(NULL, big_foot_ai_enemy_motion_2_node_9_rotation_keys) },
    { big_foot_ai_enemy_motion_2_tracks_fields_10(big_foot_ai_enemy_motion_2_node_10_position_keys, NULL) },
    { big_foot_ai_enemy_motion_2_tracks_fields_11(NULL, big_foot_ai_enemy_motion_2_node_11_rotation_keys) },
    { big_foot_ai_enemy_motion_2_tracks_fields_12(NULL, big_foot_ai_enemy_motion_2_node_12_rotation_keys) },
    { big_foot_ai_enemy_motion_2_tracks_fields_13(NULL, big_foot_ai_enemy_motion_2_node_13_rotation_keys) },
};

NJS_MOTION big_foot_ai_enemy_motion_2 = {
#include "assets/boss_bigfootD/big_foot_ai_enemy_motion_2.inc"
    big_foot_ai_enemy_motion_2_fields_0(big_foot_ai_enemy_motion_2_tracks)
};

NJS_MKEY_A big_foot_ai_enemy_motion_3_node_0_rotation_keys[9] = {
ASSET_big_foot_ai_enemy_motion_3_node_0_rotation_keys
};

NJS_MKEY_F big_foot_ai_enemy_motion_3_node_1_position_keys[9] = {
ASSET_big_foot_ai_enemy_motion_3_node_1_position_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_3_node_3_rotation_keys[9] = {
ASSET_big_foot_ai_enemy_motion_3_node_3_rotation_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_3_node_4_rotation_keys[9] = {
ASSET_big_foot_ai_enemy_motion_3_node_4_rotation_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_3_node_5_rotation_keys[9] = {
ASSET_big_foot_ai_enemy_motion_3_node_5_rotation_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_3_node_6_rotation_keys[9] = {
ASSET_big_foot_ai_enemy_motion_3_node_6_rotation_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_3_node_7_rotation_keys[9] = {
ASSET_big_foot_ai_enemy_motion_3_node_7_rotation_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_3_node_8_rotation_keys[9] = {
ASSET_big_foot_ai_enemy_motion_3_node_8_rotation_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_3_node_9_rotation_keys[9] = {
ASSET_big_foot_ai_enemy_motion_3_node_9_rotation_keys
};

NJS_MKEY_F big_foot_ai_enemy_motion_3_node_10_position_keys[9] = {
ASSET_big_foot_ai_enemy_motion_3_node_10_position_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_3_node_11_rotation_keys[9] = {
ASSET_big_foot_ai_enemy_motion_3_node_11_rotation_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_3_node_12_rotation_keys[9] = {
ASSET_big_foot_ai_enemy_motion_3_node_12_rotation_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_3_node_13_rotation_keys[9] = {
ASSET_big_foot_ai_enemy_motion_3_node_13_rotation_keys
};

NJS_MDATA2 big_foot_ai_enemy_motion_3_tracks[14] = {
#include "assets/boss_bigfootD/big_foot_ai_enemy_motion_3_tracks.inc"
    { big_foot_ai_enemy_motion_3_tracks_fields_0(NULL, big_foot_ai_enemy_motion_3_node_0_rotation_keys) },
    { big_foot_ai_enemy_motion_3_tracks_fields_1(big_foot_ai_enemy_motion_3_node_1_position_keys, NULL) },
    { big_foot_ai_enemy_motion_3_tracks_fields_2(NULL, NULL) },
    { big_foot_ai_enemy_motion_3_tracks_fields_3(NULL, big_foot_ai_enemy_motion_3_node_3_rotation_keys) },
    { big_foot_ai_enemy_motion_3_tracks_fields_4(NULL, big_foot_ai_enemy_motion_3_node_4_rotation_keys) },
    { big_foot_ai_enemy_motion_3_tracks_fields_5(NULL, big_foot_ai_enemy_motion_3_node_5_rotation_keys) },
    { big_foot_ai_enemy_motion_3_tracks_fields_6(NULL, big_foot_ai_enemy_motion_3_node_6_rotation_keys) },
    { big_foot_ai_enemy_motion_3_tracks_fields_7(NULL, big_foot_ai_enemy_motion_3_node_7_rotation_keys) },
    { big_foot_ai_enemy_motion_3_tracks_fields_8(NULL, big_foot_ai_enemy_motion_3_node_8_rotation_keys) },
    { big_foot_ai_enemy_motion_3_tracks_fields_9(NULL, big_foot_ai_enemy_motion_3_node_9_rotation_keys) },
    { big_foot_ai_enemy_motion_3_tracks_fields_10(big_foot_ai_enemy_motion_3_node_10_position_keys, NULL) },
    { big_foot_ai_enemy_motion_3_tracks_fields_11(NULL, big_foot_ai_enemy_motion_3_node_11_rotation_keys) },
    { big_foot_ai_enemy_motion_3_tracks_fields_12(NULL, big_foot_ai_enemy_motion_3_node_12_rotation_keys) },
    { big_foot_ai_enemy_motion_3_tracks_fields_13(NULL, big_foot_ai_enemy_motion_3_node_13_rotation_keys) },
};

NJS_MOTION big_foot_ai_enemy_motion_3 = {
#include "assets/boss_bigfootD/big_foot_ai_enemy_motion_3.inc"
    big_foot_ai_enemy_motion_3_fields_0(big_foot_ai_enemy_motion_3_tracks)
};

NJS_MKEY_A big_foot_ai_enemy_motion_4_node_0_rotation_keys[3] = {
ASSET_big_foot_ai_enemy_motion_4_node_0_rotation_keys
};

NJS_MKEY_F big_foot_ai_enemy_motion_4_node_1_position_keys[3] = {
ASSET_big_foot_ai_enemy_motion_4_node_1_position_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_4_node_5_rotation_keys[3] = {
ASSET_big_foot_ai_enemy_motion_4_node_5_rotation_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_4_node_6_rotation_keys[3] = {
ASSET_big_foot_ai_enemy_motion_4_node_6_rotation_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_4_node_7_rotation_keys[3] = {
ASSET_big_foot_ai_enemy_motion_4_node_7_rotation_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_4_node_11_rotation_keys[3] = {
ASSET_big_foot_ai_enemy_motion_4_node_11_rotation_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_4_node_12_rotation_keys[3] = {
ASSET_big_foot_ai_enemy_motion_4_node_12_rotation_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_4_node_13_rotation_keys[3] = {
ASSET_big_foot_ai_enemy_motion_4_node_13_rotation_keys
};

NJS_MDATA2 big_foot_ai_enemy_motion_4_tracks[14] = {
#include "assets/boss_bigfootD/big_foot_ai_enemy_motion_4_tracks.inc"
    { big_foot_ai_enemy_motion_4_tracks_fields_0(NULL, big_foot_ai_enemy_motion_4_node_0_rotation_keys) },
    { big_foot_ai_enemy_motion_4_tracks_fields_1(big_foot_ai_enemy_motion_4_node_1_position_keys, NULL) },
    { big_foot_ai_enemy_motion_4_tracks_fields_2(NULL, NULL) },
    { big_foot_ai_enemy_motion_4_tracks_fields_3(NULL, NULL) },
    { big_foot_ai_enemy_motion_4_tracks_fields_4(NULL, NULL) },
    { big_foot_ai_enemy_motion_4_tracks_fields_5(NULL, big_foot_ai_enemy_motion_4_node_5_rotation_keys) },
    { big_foot_ai_enemy_motion_4_tracks_fields_6(NULL, big_foot_ai_enemy_motion_4_node_6_rotation_keys) },
    { big_foot_ai_enemy_motion_4_tracks_fields_7(NULL, big_foot_ai_enemy_motion_4_node_7_rotation_keys) },
    { big_foot_ai_enemy_motion_4_tracks_fields_8(NULL, NULL) },
    { big_foot_ai_enemy_motion_4_tracks_fields_9(NULL, NULL) },
    { big_foot_ai_enemy_motion_4_tracks_fields_10(NULL, NULL) },
    { big_foot_ai_enemy_motion_4_tracks_fields_11(NULL, big_foot_ai_enemy_motion_4_node_11_rotation_keys) },
    { big_foot_ai_enemy_motion_4_tracks_fields_12(NULL, big_foot_ai_enemy_motion_4_node_12_rotation_keys) },
    { big_foot_ai_enemy_motion_4_tracks_fields_13(NULL, big_foot_ai_enemy_motion_4_node_13_rotation_keys) },
};

NJS_MOTION big_foot_ai_enemy_motion_4 = {
#include "assets/boss_bigfootD/big_foot_ai_enemy_motion_4.inc"
    big_foot_ai_enemy_motion_4_fields_0(big_foot_ai_enemy_motion_4_tracks)
};

NJS_MKEY_F big_foot_ai_enemy_motion_5_node_0_position_keys[11] = {
ASSET_big_foot_ai_enemy_motion_5_node_0_position_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_5_node_0_rotation_keys[11] = {
ASSET_big_foot_ai_enemy_motion_5_node_0_rotation_keys
};

NJS_MKEY_F big_foot_ai_enemy_motion_5_node_1_position_keys[10] = {
ASSET_big_foot_ai_enemy_motion_5_node_1_position_keys
};

NJS_MKEY_F big_foot_ai_enemy_motion_5_node_2_position_keys[2] = {
ASSET_big_foot_ai_enemy_motion_5_node_2_position_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_5_node_3_rotation_keys[11] = {
ASSET_big_foot_ai_enemy_motion_5_node_3_rotation_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_5_node_4_rotation_keys[11] = {
ASSET_big_foot_ai_enemy_motion_5_node_4_rotation_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_5_node_5_rotation_keys[11] = {
ASSET_big_foot_ai_enemy_motion_5_node_5_rotation_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_5_node_6_rotation_keys[11] = {
ASSET_big_foot_ai_enemy_motion_5_node_6_rotation_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_5_node_7_rotation_keys[11] = {
ASSET_big_foot_ai_enemy_motion_5_node_7_rotation_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_5_node_8_rotation_keys[11] = {
ASSET_big_foot_ai_enemy_motion_5_node_8_rotation_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_5_node_9_rotation_keys[11] = {
ASSET_big_foot_ai_enemy_motion_5_node_9_rotation_keys
};

NJS_MKEY_F big_foot_ai_enemy_motion_5_node_10_position_keys[10] = {
ASSET_big_foot_ai_enemy_motion_5_node_10_position_keys
};

NJS_MKEY_F big_foot_ai_enemy_motion_5_node_11_position_keys[11] = {
ASSET_big_foot_ai_enemy_motion_5_node_11_position_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_5_node_11_rotation_keys[11] = {
ASSET_big_foot_ai_enemy_motion_5_node_11_rotation_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_5_node_12_rotation_keys[11] = {
ASSET_big_foot_ai_enemy_motion_5_node_12_rotation_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_5_node_13_rotation_keys[11] = {
ASSET_big_foot_ai_enemy_motion_5_node_13_rotation_keys
};

NJS_MDATA2 big_foot_ai_enemy_motion_5_tracks[14] = {
#include "assets/boss_bigfootD/big_foot_ai_enemy_motion_5_tracks.inc"
    { big_foot_ai_enemy_motion_5_tracks_fields_0(big_foot_ai_enemy_motion_5_node_0_position_keys, big_foot_ai_enemy_motion_5_node_0_rotation_keys) },
    { big_foot_ai_enemy_motion_5_tracks_fields_1(big_foot_ai_enemy_motion_5_node_1_position_keys, NULL) },
    { big_foot_ai_enemy_motion_5_tracks_fields_2(big_foot_ai_enemy_motion_5_node_2_position_keys, NULL) },
    { big_foot_ai_enemy_motion_5_tracks_fields_3(NULL, big_foot_ai_enemy_motion_5_node_3_rotation_keys) },
    { big_foot_ai_enemy_motion_5_tracks_fields_4(NULL, big_foot_ai_enemy_motion_5_node_4_rotation_keys) },
    { big_foot_ai_enemy_motion_5_tracks_fields_5(NULL, big_foot_ai_enemy_motion_5_node_5_rotation_keys) },
    { big_foot_ai_enemy_motion_5_tracks_fields_6(NULL, big_foot_ai_enemy_motion_5_node_6_rotation_keys) },
    { big_foot_ai_enemy_motion_5_tracks_fields_7(NULL, big_foot_ai_enemy_motion_5_node_7_rotation_keys) },
    { big_foot_ai_enemy_motion_5_tracks_fields_8(NULL, big_foot_ai_enemy_motion_5_node_8_rotation_keys) },
    { big_foot_ai_enemy_motion_5_tracks_fields_9(NULL, big_foot_ai_enemy_motion_5_node_9_rotation_keys) },
    { big_foot_ai_enemy_motion_5_tracks_fields_10(big_foot_ai_enemy_motion_5_node_10_position_keys, NULL) },
    { big_foot_ai_enemy_motion_5_tracks_fields_11(big_foot_ai_enemy_motion_5_node_11_position_keys, big_foot_ai_enemy_motion_5_node_11_rotation_keys) },
    { big_foot_ai_enemy_motion_5_tracks_fields_12(NULL, big_foot_ai_enemy_motion_5_node_12_rotation_keys) },
    { big_foot_ai_enemy_motion_5_tracks_fields_13(NULL, big_foot_ai_enemy_motion_5_node_13_rotation_keys) },
};

NJS_MOTION big_foot_ai_enemy_motion_5 = {
#include "assets/boss_bigfootD/big_foot_ai_enemy_motion_5.inc"
    big_foot_ai_enemy_motion_5_fields_0(big_foot_ai_enemy_motion_5_tracks)
};

NJS_MKEY_F big_foot_ai_enemy_motion_6_node_0_position_keys[2] = {
ASSET_big_foot_ai_enemy_motion_6_node_0_position_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_6_node_0_rotation_keys[2] = {
ASSET_big_foot_ai_enemy_motion_6_node_0_rotation_keys
};

NJS_MKEY_F big_foot_ai_enemy_motion_6_node_2_position_keys[2] = {
ASSET_big_foot_ai_enemy_motion_6_node_2_position_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_6_node_3_rotation_keys[2] = {
ASSET_big_foot_ai_enemy_motion_6_node_3_rotation_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_6_node_4_rotation_keys[2] = {
ASSET_big_foot_ai_enemy_motion_6_node_4_rotation_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_6_node_5_rotation_keys[2] = {
ASSET_big_foot_ai_enemy_motion_6_node_5_rotation_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_6_node_6_rotation_keys[2] = {
ASSET_big_foot_ai_enemy_motion_6_node_6_rotation_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_6_node_7_rotation_keys[2] = {
ASSET_big_foot_ai_enemy_motion_6_node_7_rotation_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_6_node_8_rotation_keys[2] = {
ASSET_big_foot_ai_enemy_motion_6_node_8_rotation_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_6_node_9_rotation_keys[2] = {
ASSET_big_foot_ai_enemy_motion_6_node_9_rotation_keys
};

NJS_MKEY_F big_foot_ai_enemy_motion_6_node_11_position_keys[2] = {
ASSET_big_foot_ai_enemy_motion_6_node_11_position_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_6_node_11_rotation_keys[2] = {
ASSET_big_foot_ai_enemy_motion_6_node_11_rotation_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_6_node_12_rotation_keys[2] = {
ASSET_big_foot_ai_enemy_motion_6_node_12_rotation_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_6_node_13_rotation_keys[2] = {
ASSET_big_foot_ai_enemy_motion_6_node_13_rotation_keys
};

NJS_MDATA2 big_foot_ai_enemy_motion_6_tracks[14] = {
#include "assets/boss_bigfootD/big_foot_ai_enemy_motion_6_tracks.inc"
    { big_foot_ai_enemy_motion_6_tracks_fields_0(big_foot_ai_enemy_motion_6_node_0_position_keys, big_foot_ai_enemy_motion_6_node_0_rotation_keys) },
    { big_foot_ai_enemy_motion_6_tracks_fields_1(NULL, NULL) },
    { big_foot_ai_enemy_motion_6_tracks_fields_2(big_foot_ai_enemy_motion_6_node_2_position_keys, NULL) },
    { big_foot_ai_enemy_motion_6_tracks_fields_3(NULL, big_foot_ai_enemy_motion_6_node_3_rotation_keys) },
    { big_foot_ai_enemy_motion_6_tracks_fields_4(NULL, big_foot_ai_enemy_motion_6_node_4_rotation_keys) },
    { big_foot_ai_enemy_motion_6_tracks_fields_5(NULL, big_foot_ai_enemy_motion_6_node_5_rotation_keys) },
    { big_foot_ai_enemy_motion_6_tracks_fields_6(NULL, big_foot_ai_enemy_motion_6_node_6_rotation_keys) },
    { big_foot_ai_enemy_motion_6_tracks_fields_7(NULL, big_foot_ai_enemy_motion_6_node_7_rotation_keys) },
    { big_foot_ai_enemy_motion_6_tracks_fields_8(NULL, big_foot_ai_enemy_motion_6_node_8_rotation_keys) },
    { big_foot_ai_enemy_motion_6_tracks_fields_9(NULL, big_foot_ai_enemy_motion_6_node_9_rotation_keys) },
    { big_foot_ai_enemy_motion_6_tracks_fields_10(NULL, NULL) },
    { big_foot_ai_enemy_motion_6_tracks_fields_11(big_foot_ai_enemy_motion_6_node_11_position_keys, big_foot_ai_enemy_motion_6_node_11_rotation_keys) },
    { big_foot_ai_enemy_motion_6_tracks_fields_12(NULL, big_foot_ai_enemy_motion_6_node_12_rotation_keys) },
    { big_foot_ai_enemy_motion_6_tracks_fields_13(NULL, big_foot_ai_enemy_motion_6_node_13_rotation_keys) },
};

NJS_MOTION big_foot_ai_enemy_motion_6 = {
#include "assets/boss_bigfootD/big_foot_ai_enemy_motion_6.inc"
    big_foot_ai_enemy_motion_6_fields_0(big_foot_ai_enemy_motion_6_tracks)
};

NJS_MKEY_F big_foot_ai_enemy_motion_7_node_0_position_keys[5] = {
ASSET_big_foot_ai_enemy_motion_7_node_0_position_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_7_node_0_rotation_keys[5] = {
ASSET_big_foot_ai_enemy_motion_7_node_0_rotation_keys
};

NJS_MKEY_F big_foot_ai_enemy_motion_7_node_1_position_keys[5] = {
ASSET_big_foot_ai_enemy_motion_7_node_1_position_keys
};

NJS_MKEY_F big_foot_ai_enemy_motion_7_node_2_position_keys[2] = {
ASSET_big_foot_ai_enemy_motion_7_node_2_position_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_7_node_3_rotation_keys[5] = {
ASSET_big_foot_ai_enemy_motion_7_node_3_rotation_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_7_node_4_rotation_keys[5] = {
ASSET_big_foot_ai_enemy_motion_7_node_4_rotation_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_7_node_5_rotation_keys[5] = {
ASSET_big_foot_ai_enemy_motion_7_node_5_rotation_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_7_node_6_rotation_keys[5] = {
ASSET_big_foot_ai_enemy_motion_7_node_6_rotation_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_7_node_7_rotation_keys[5] = {
ASSET_big_foot_ai_enemy_motion_7_node_7_rotation_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_7_node_8_rotation_keys[5] = {
ASSET_big_foot_ai_enemy_motion_7_node_8_rotation_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_7_node_9_rotation_keys[5] = {
ASSET_big_foot_ai_enemy_motion_7_node_9_rotation_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_7_node_11_rotation_keys[5] = {
ASSET_big_foot_ai_enemy_motion_7_node_11_rotation_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_7_node_12_rotation_keys[5] = {
ASSET_big_foot_ai_enemy_motion_7_node_12_rotation_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_7_node_13_rotation_keys[5] = {
ASSET_big_foot_ai_enemy_motion_7_node_13_rotation_keys
};

NJS_MDATA2 big_foot_ai_enemy_motion_7_tracks[14] = {
#include "assets/boss_bigfootD/big_foot_ai_enemy_motion_7_tracks.inc"
    { big_foot_ai_enemy_motion_7_tracks_fields_0(big_foot_ai_enemy_motion_7_node_0_position_keys, big_foot_ai_enemy_motion_7_node_0_rotation_keys) },
    { big_foot_ai_enemy_motion_7_tracks_fields_1(big_foot_ai_enemy_motion_7_node_1_position_keys, NULL) },
    { big_foot_ai_enemy_motion_7_tracks_fields_2(big_foot_ai_enemy_motion_7_node_2_position_keys, NULL) },
    { big_foot_ai_enemy_motion_7_tracks_fields_3(NULL, big_foot_ai_enemy_motion_7_node_3_rotation_keys) },
    { big_foot_ai_enemy_motion_7_tracks_fields_4(NULL, big_foot_ai_enemy_motion_7_node_4_rotation_keys) },
    { big_foot_ai_enemy_motion_7_tracks_fields_5(NULL, big_foot_ai_enemy_motion_7_node_5_rotation_keys) },
    { big_foot_ai_enemy_motion_7_tracks_fields_6(NULL, big_foot_ai_enemy_motion_7_node_6_rotation_keys) },
    { big_foot_ai_enemy_motion_7_tracks_fields_7(NULL, big_foot_ai_enemy_motion_7_node_7_rotation_keys) },
    { big_foot_ai_enemy_motion_7_tracks_fields_8(NULL, big_foot_ai_enemy_motion_7_node_8_rotation_keys) },
    { big_foot_ai_enemy_motion_7_tracks_fields_9(NULL, big_foot_ai_enemy_motion_7_node_9_rotation_keys) },
    { big_foot_ai_enemy_motion_7_tracks_fields_10(NULL, NULL) },
    { big_foot_ai_enemy_motion_7_tracks_fields_11(NULL, big_foot_ai_enemy_motion_7_node_11_rotation_keys) },
    { big_foot_ai_enemy_motion_7_tracks_fields_12(NULL, big_foot_ai_enemy_motion_7_node_12_rotation_keys) },
    { big_foot_ai_enemy_motion_7_tracks_fields_13(NULL, big_foot_ai_enemy_motion_7_node_13_rotation_keys) },
};

NJS_MOTION big_foot_ai_enemy_motion_7 = {
#include "assets/boss_bigfootD/big_foot_ai_enemy_motion_7.inc"
    big_foot_ai_enemy_motion_7_fields_0(big_foot_ai_enemy_motion_7_tracks)
};

NJS_MKEY_F big_foot_ai_enemy_motion_8_node_0_position_keys[4] = {
ASSET_big_foot_ai_enemy_motion_8_node_0_position_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_8_node_0_rotation_keys[4] = {
ASSET_big_foot_ai_enemy_motion_8_node_0_rotation_keys
};

NJS_MKEY_F big_foot_ai_enemy_motion_8_node_1_position_keys[4] = {
ASSET_big_foot_ai_enemy_motion_8_node_1_position_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_8_node_3_rotation_keys[4] = {
ASSET_big_foot_ai_enemy_motion_8_node_3_rotation_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_8_node_4_rotation_keys[4] = {
ASSET_big_foot_ai_enemy_motion_8_node_4_rotation_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_8_node_5_rotation_keys[4] = {
ASSET_big_foot_ai_enemy_motion_8_node_5_rotation_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_8_node_6_rotation_keys[4] = {
ASSET_big_foot_ai_enemy_motion_8_node_6_rotation_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_8_node_7_rotation_keys[4] = {
ASSET_big_foot_ai_enemy_motion_8_node_7_rotation_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_8_node_8_rotation_keys[4] = {
ASSET_big_foot_ai_enemy_motion_8_node_8_rotation_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_8_node_9_rotation_keys[4] = {
ASSET_big_foot_ai_enemy_motion_8_node_9_rotation_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_8_node_11_rotation_keys[4] = {
ASSET_big_foot_ai_enemy_motion_8_node_11_rotation_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_8_node_12_rotation_keys[4] = {
ASSET_big_foot_ai_enemy_motion_8_node_12_rotation_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_8_node_13_rotation_keys[4] = {
ASSET_big_foot_ai_enemy_motion_8_node_13_rotation_keys
};

NJS_MDATA2 big_foot_ai_enemy_motion_8_tracks[14] = {
#include "assets/boss_bigfootD/big_foot_ai_enemy_motion_8_tracks.inc"
    { big_foot_ai_enemy_motion_8_tracks_fields_0(big_foot_ai_enemy_motion_8_node_0_position_keys, big_foot_ai_enemy_motion_8_node_0_rotation_keys) },
    { big_foot_ai_enemy_motion_8_tracks_fields_1(big_foot_ai_enemy_motion_8_node_1_position_keys, NULL) },
    { big_foot_ai_enemy_motion_8_tracks_fields_2(NULL, NULL) },
    { big_foot_ai_enemy_motion_8_tracks_fields_3(NULL, big_foot_ai_enemy_motion_8_node_3_rotation_keys) },
    { big_foot_ai_enemy_motion_8_tracks_fields_4(NULL, big_foot_ai_enemy_motion_8_node_4_rotation_keys) },
    { big_foot_ai_enemy_motion_8_tracks_fields_5(NULL, big_foot_ai_enemy_motion_8_node_5_rotation_keys) },
    { big_foot_ai_enemy_motion_8_tracks_fields_6(NULL, big_foot_ai_enemy_motion_8_node_6_rotation_keys) },
    { big_foot_ai_enemy_motion_8_tracks_fields_7(NULL, big_foot_ai_enemy_motion_8_node_7_rotation_keys) },
    { big_foot_ai_enemy_motion_8_tracks_fields_8(NULL, big_foot_ai_enemy_motion_8_node_8_rotation_keys) },
    { big_foot_ai_enemy_motion_8_tracks_fields_9(NULL, big_foot_ai_enemy_motion_8_node_9_rotation_keys) },
    { big_foot_ai_enemy_motion_8_tracks_fields_10(NULL, NULL) },
    { big_foot_ai_enemy_motion_8_tracks_fields_11(NULL, big_foot_ai_enemy_motion_8_node_11_rotation_keys) },
    { big_foot_ai_enemy_motion_8_tracks_fields_12(NULL, big_foot_ai_enemy_motion_8_node_12_rotation_keys) },
    { big_foot_ai_enemy_motion_8_tracks_fields_13(NULL, big_foot_ai_enemy_motion_8_node_13_rotation_keys) },
};

NJS_MOTION big_foot_ai_enemy_motion_8 = {
#include "assets/boss_bigfootD/big_foot_ai_enemy_motion_8.inc"
    big_foot_ai_enemy_motion_8_fields_0(big_foot_ai_enemy_motion_8_tracks)
};

NJS_MKEY_F big_foot_ai_enemy_motion_9_node_0_position_keys[8] = {
ASSET_big_foot_ai_enemy_motion_9_node_0_position_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_9_node_0_rotation_keys[8] = {
ASSET_big_foot_ai_enemy_motion_9_node_0_rotation_keys
};

NJS_MKEY_F big_foot_ai_enemy_motion_9_node_2_position_keys[2] = {
ASSET_big_foot_ai_enemy_motion_9_node_2_position_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_9_node_3_rotation_keys[8] = {
ASSET_big_foot_ai_enemy_motion_9_node_3_rotation_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_9_node_4_rotation_keys[8] = {
ASSET_big_foot_ai_enemy_motion_9_node_4_rotation_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_9_node_5_rotation_keys[8] = {
ASSET_big_foot_ai_enemy_motion_9_node_5_rotation_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_9_node_6_rotation_keys[8] = {
ASSET_big_foot_ai_enemy_motion_9_node_6_rotation_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_9_node_7_rotation_keys[8] = {
ASSET_big_foot_ai_enemy_motion_9_node_7_rotation_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_9_node_8_rotation_keys[8] = {
ASSET_big_foot_ai_enemy_motion_9_node_8_rotation_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_9_node_9_rotation_keys[8] = {
ASSET_big_foot_ai_enemy_motion_9_node_9_rotation_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_9_node_11_rotation_keys[8] = {
ASSET_big_foot_ai_enemy_motion_9_node_11_rotation_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_9_node_12_rotation_keys[8] = {
ASSET_big_foot_ai_enemy_motion_9_node_12_rotation_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_9_node_13_rotation_keys[8] = {
ASSET_big_foot_ai_enemy_motion_9_node_13_rotation_keys
};

NJS_MDATA2 big_foot_ai_enemy_motion_9_tracks[14] = {
#include "assets/boss_bigfootD/big_foot_ai_enemy_motion_9_tracks.inc"
    { big_foot_ai_enemy_motion_9_tracks_fields_0(big_foot_ai_enemy_motion_9_node_0_position_keys, big_foot_ai_enemy_motion_9_node_0_rotation_keys) },
    { big_foot_ai_enemy_motion_9_tracks_fields_1(NULL, NULL) },
    { big_foot_ai_enemy_motion_9_tracks_fields_2(big_foot_ai_enemy_motion_9_node_2_position_keys, NULL) },
    { big_foot_ai_enemy_motion_9_tracks_fields_3(NULL, big_foot_ai_enemy_motion_9_node_3_rotation_keys) },
    { big_foot_ai_enemy_motion_9_tracks_fields_4(NULL, big_foot_ai_enemy_motion_9_node_4_rotation_keys) },
    { big_foot_ai_enemy_motion_9_tracks_fields_5(NULL, big_foot_ai_enemy_motion_9_node_5_rotation_keys) },
    { big_foot_ai_enemy_motion_9_tracks_fields_6(NULL, big_foot_ai_enemy_motion_9_node_6_rotation_keys) },
    { big_foot_ai_enemy_motion_9_tracks_fields_7(NULL, big_foot_ai_enemy_motion_9_node_7_rotation_keys) },
    { big_foot_ai_enemy_motion_9_tracks_fields_8(NULL, big_foot_ai_enemy_motion_9_node_8_rotation_keys) },
    { big_foot_ai_enemy_motion_9_tracks_fields_9(NULL, big_foot_ai_enemy_motion_9_node_9_rotation_keys) },
    { big_foot_ai_enemy_motion_9_tracks_fields_10(NULL, NULL) },
    { big_foot_ai_enemy_motion_9_tracks_fields_11(NULL, big_foot_ai_enemy_motion_9_node_11_rotation_keys) },
    { big_foot_ai_enemy_motion_9_tracks_fields_12(NULL, big_foot_ai_enemy_motion_9_node_12_rotation_keys) },
    { big_foot_ai_enemy_motion_9_tracks_fields_13(NULL, big_foot_ai_enemy_motion_9_node_13_rotation_keys) },
};

NJS_MOTION big_foot_ai_enemy_motion_9 = {
#include "assets/boss_bigfootD/big_foot_ai_enemy_motion_9.inc"
    big_foot_ai_enemy_motion_9_fields_0(big_foot_ai_enemy_motion_9_tracks)
};

NJS_MKEY_F big_foot_ai_enemy_motion_10_node_0_position_keys[4] = {
ASSET_big_foot_ai_enemy_motion_10_node_0_position_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_10_node_0_rotation_keys[4] = {
ASSET_big_foot_ai_enemy_motion_10_node_0_rotation_keys
};

NJS_MKEY_F big_foot_ai_enemy_motion_10_node_1_position_keys[4] = {
ASSET_big_foot_ai_enemy_motion_10_node_1_position_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_10_node_3_rotation_keys[4] = {
ASSET_big_foot_ai_enemy_motion_10_node_3_rotation_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_10_node_4_rotation_keys[4] = {
ASSET_big_foot_ai_enemy_motion_10_node_4_rotation_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_10_node_5_rotation_keys[4] = {
ASSET_big_foot_ai_enemy_motion_10_node_5_rotation_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_10_node_6_rotation_keys[4] = {
ASSET_big_foot_ai_enemy_motion_10_node_6_rotation_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_10_node_7_rotation_keys[4] = {
ASSET_big_foot_ai_enemy_motion_10_node_7_rotation_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_10_node_11_rotation_keys[4] = {
ASSET_big_foot_ai_enemy_motion_10_node_11_rotation_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_10_node_12_rotation_keys[4] = {
ASSET_big_foot_ai_enemy_motion_10_node_12_rotation_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_10_node_13_rotation_keys[4] = {
ASSET_big_foot_ai_enemy_motion_10_node_13_rotation_keys
};

NJS_MDATA2 big_foot_ai_enemy_motion_10_tracks[14] = {
#include "assets/boss_bigfootD/big_foot_ai_enemy_motion_10_tracks.inc"
    { big_foot_ai_enemy_motion_10_tracks_fields_0(big_foot_ai_enemy_motion_10_node_0_position_keys, big_foot_ai_enemy_motion_10_node_0_rotation_keys) },
    { big_foot_ai_enemy_motion_10_tracks_fields_1(big_foot_ai_enemy_motion_10_node_1_position_keys, NULL) },
    { big_foot_ai_enemy_motion_10_tracks_fields_2(NULL, NULL) },
    { big_foot_ai_enemy_motion_10_tracks_fields_3(NULL, big_foot_ai_enemy_motion_10_node_3_rotation_keys) },
    { big_foot_ai_enemy_motion_10_tracks_fields_4(NULL, big_foot_ai_enemy_motion_10_node_4_rotation_keys) },
    { big_foot_ai_enemy_motion_10_tracks_fields_5(NULL, big_foot_ai_enemy_motion_10_node_5_rotation_keys) },
    { big_foot_ai_enemy_motion_10_tracks_fields_6(NULL, big_foot_ai_enemy_motion_10_node_6_rotation_keys) },
    { big_foot_ai_enemy_motion_10_tracks_fields_7(NULL, big_foot_ai_enemy_motion_10_node_7_rotation_keys) },
    { big_foot_ai_enemy_motion_10_tracks_fields_8(NULL, NULL) },
    { big_foot_ai_enemy_motion_10_tracks_fields_9(NULL, NULL) },
    { big_foot_ai_enemy_motion_10_tracks_fields_10(NULL, NULL) },
    { big_foot_ai_enemy_motion_10_tracks_fields_11(NULL, big_foot_ai_enemy_motion_10_node_11_rotation_keys) },
    { big_foot_ai_enemy_motion_10_tracks_fields_12(NULL, big_foot_ai_enemy_motion_10_node_12_rotation_keys) },
    { big_foot_ai_enemy_motion_10_tracks_fields_13(NULL, big_foot_ai_enemy_motion_10_node_13_rotation_keys) },
};

NJS_MOTION big_foot_ai_enemy_motion_10 = {
#include "assets/boss_bigfootD/big_foot_ai_enemy_motion_10.inc"
    big_foot_ai_enemy_motion_10_fields_0(big_foot_ai_enemy_motion_10_tracks)
};

NJS_MKEY_F big_foot_ai_enemy_motion_11_node_0_position_keys[13] = {
ASSET_big_foot_ai_enemy_motion_11_node_0_position_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_11_node_0_rotation_keys[13] = {
ASSET_big_foot_ai_enemy_motion_11_node_0_rotation_keys
};

NJS_MKEY_F big_foot_ai_enemy_motion_11_node_1_position_keys[13] = {
ASSET_big_foot_ai_enemy_motion_11_node_1_position_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_11_node_3_rotation_keys[13] = {
ASSET_big_foot_ai_enemy_motion_11_node_3_rotation_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_11_node_4_rotation_keys[13] = {
ASSET_big_foot_ai_enemy_motion_11_node_4_rotation_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_11_node_5_rotation_keys[13] = {
ASSET_big_foot_ai_enemy_motion_11_node_5_rotation_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_11_node_6_rotation_keys[13] = {
ASSET_big_foot_ai_enemy_motion_11_node_6_rotation_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_11_node_7_rotation_keys[13] = {
ASSET_big_foot_ai_enemy_motion_11_node_7_rotation_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_11_node_8_rotation_keys[13] = {
ASSET_big_foot_ai_enemy_motion_11_node_8_rotation_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_11_node_9_rotation_keys[13] = {
ASSET_big_foot_ai_enemy_motion_11_node_9_rotation_keys
};

NJS_MKEY_F big_foot_ai_enemy_motion_11_node_10_position_keys[3] = {
ASSET_big_foot_ai_enemy_motion_11_node_10_position_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_11_node_11_rotation_keys[13] = {
ASSET_big_foot_ai_enemy_motion_11_node_11_rotation_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_11_node_12_rotation_keys[13] = {
ASSET_big_foot_ai_enemy_motion_11_node_12_rotation_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_11_node_13_rotation_keys[13] = {
ASSET_big_foot_ai_enemy_motion_11_node_13_rotation_keys
};

NJS_MDATA2 big_foot_ai_enemy_motion_11_tracks[14] = {
#include "assets/boss_bigfootD/big_foot_ai_enemy_motion_11_tracks.inc"
    { big_foot_ai_enemy_motion_11_tracks_fields_0(big_foot_ai_enemy_motion_11_node_0_position_keys, big_foot_ai_enemy_motion_11_node_0_rotation_keys) },
    { big_foot_ai_enemy_motion_11_tracks_fields_1(big_foot_ai_enemy_motion_11_node_1_position_keys, NULL) },
    { big_foot_ai_enemy_motion_11_tracks_fields_2(NULL, NULL) },
    { big_foot_ai_enemy_motion_11_tracks_fields_3(NULL, big_foot_ai_enemy_motion_11_node_3_rotation_keys) },
    { big_foot_ai_enemy_motion_11_tracks_fields_4(NULL, big_foot_ai_enemy_motion_11_node_4_rotation_keys) },
    { big_foot_ai_enemy_motion_11_tracks_fields_5(NULL, big_foot_ai_enemy_motion_11_node_5_rotation_keys) },
    { big_foot_ai_enemy_motion_11_tracks_fields_6(NULL, big_foot_ai_enemy_motion_11_node_6_rotation_keys) },
    { big_foot_ai_enemy_motion_11_tracks_fields_7(NULL, big_foot_ai_enemy_motion_11_node_7_rotation_keys) },
    { big_foot_ai_enemy_motion_11_tracks_fields_8(NULL, big_foot_ai_enemy_motion_11_node_8_rotation_keys) },
    { big_foot_ai_enemy_motion_11_tracks_fields_9(NULL, big_foot_ai_enemy_motion_11_node_9_rotation_keys) },
    { big_foot_ai_enemy_motion_11_tracks_fields_10(big_foot_ai_enemy_motion_11_node_10_position_keys, NULL) },
    { big_foot_ai_enemy_motion_11_tracks_fields_11(NULL, big_foot_ai_enemy_motion_11_node_11_rotation_keys) },
    { big_foot_ai_enemy_motion_11_tracks_fields_12(NULL, big_foot_ai_enemy_motion_11_node_12_rotation_keys) },
    { big_foot_ai_enemy_motion_11_tracks_fields_13(NULL, big_foot_ai_enemy_motion_11_node_13_rotation_keys) },
};

NJS_MOTION big_foot_ai_enemy_motion_11 = {
#include "assets/boss_bigfootD/big_foot_ai_enemy_motion_11.inc"
    big_foot_ai_enemy_motion_11_fields_0(big_foot_ai_enemy_motion_11_tracks)
};

NJS_MKEY_F big_foot_ai_enemy_motion_12_node_0_position_keys[9] = {
ASSET_big_foot_ai_enemy_motion_12_node_0_position_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_12_node_0_rotation_keys[9] = {
ASSET_big_foot_ai_enemy_motion_12_node_0_rotation_keys
};

NJS_MKEY_F big_foot_ai_enemy_motion_12_node_1_position_keys[9] = {
ASSET_big_foot_ai_enemy_motion_12_node_1_position_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_12_node_3_rotation_keys[9] = {
ASSET_big_foot_ai_enemy_motion_12_node_3_rotation_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_12_node_4_rotation_keys[9] = {
ASSET_big_foot_ai_enemy_motion_12_node_4_rotation_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_12_node_5_rotation_keys[9] = {
ASSET_big_foot_ai_enemy_motion_12_node_5_rotation_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_12_node_6_rotation_keys[9] = {
ASSET_big_foot_ai_enemy_motion_12_node_6_rotation_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_12_node_7_rotation_keys[9] = {
ASSET_big_foot_ai_enemy_motion_12_node_7_rotation_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_12_node_8_rotation_keys[9] = {
ASSET_big_foot_ai_enemy_motion_12_node_8_rotation_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_12_node_9_rotation_keys[9] = {
ASSET_big_foot_ai_enemy_motion_12_node_9_rotation_keys
};

NJS_MKEY_F big_foot_ai_enemy_motion_12_node_10_position_keys[9] = {
ASSET_big_foot_ai_enemy_motion_12_node_10_position_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_12_node_11_rotation_keys[9] = {
ASSET_big_foot_ai_enemy_motion_12_node_11_rotation_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_12_node_12_rotation_keys[9] = {
ASSET_big_foot_ai_enemy_motion_12_node_12_rotation_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_12_node_13_rotation_keys[9] = {
ASSET_big_foot_ai_enemy_motion_12_node_13_rotation_keys
};

NJS_MDATA2 big_foot_ai_enemy_motion_12_tracks[14] = {
#include "assets/boss_bigfootD/big_foot_ai_enemy_motion_12_tracks.inc"
    { big_foot_ai_enemy_motion_12_tracks_fields_0(big_foot_ai_enemy_motion_12_node_0_position_keys, big_foot_ai_enemy_motion_12_node_0_rotation_keys) },
    { big_foot_ai_enemy_motion_12_tracks_fields_1(big_foot_ai_enemy_motion_12_node_1_position_keys, NULL) },
    { big_foot_ai_enemy_motion_12_tracks_fields_2(NULL, NULL) },
    { big_foot_ai_enemy_motion_12_tracks_fields_3(NULL, big_foot_ai_enemy_motion_12_node_3_rotation_keys) },
    { big_foot_ai_enemy_motion_12_tracks_fields_4(NULL, big_foot_ai_enemy_motion_12_node_4_rotation_keys) },
    { big_foot_ai_enemy_motion_12_tracks_fields_5(NULL, big_foot_ai_enemy_motion_12_node_5_rotation_keys) },
    { big_foot_ai_enemy_motion_12_tracks_fields_6(NULL, big_foot_ai_enemy_motion_12_node_6_rotation_keys) },
    { big_foot_ai_enemy_motion_12_tracks_fields_7(NULL, big_foot_ai_enemy_motion_12_node_7_rotation_keys) },
    { big_foot_ai_enemy_motion_12_tracks_fields_8(NULL, big_foot_ai_enemy_motion_12_node_8_rotation_keys) },
    { big_foot_ai_enemy_motion_12_tracks_fields_9(NULL, big_foot_ai_enemy_motion_12_node_9_rotation_keys) },
    { big_foot_ai_enemy_motion_12_tracks_fields_10(big_foot_ai_enemy_motion_12_node_10_position_keys, NULL) },
    { big_foot_ai_enemy_motion_12_tracks_fields_11(NULL, big_foot_ai_enemy_motion_12_node_11_rotation_keys) },
    { big_foot_ai_enemy_motion_12_tracks_fields_12(NULL, big_foot_ai_enemy_motion_12_node_12_rotation_keys) },
    { big_foot_ai_enemy_motion_12_tracks_fields_13(NULL, big_foot_ai_enemy_motion_12_node_13_rotation_keys) },
};

NJS_MOTION big_foot_ai_enemy_motion_12 = {
#include "assets/boss_bigfootD/big_foot_ai_enemy_motion_12.inc"
    big_foot_ai_enemy_motion_12_fields_0(big_foot_ai_enemy_motion_12_tracks)
};

NJS_MKEY_F big_foot_ai_enemy_motion_13_node_0_position_keys[5] = {
ASSET_big_foot_ai_enemy_motion_13_node_0_position_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_13_node_0_rotation_keys[5] = {
ASSET_big_foot_ai_enemy_motion_13_node_0_rotation_keys
};

NJS_MKEY_F big_foot_ai_enemy_motion_13_node_1_position_keys[5] = {
ASSET_big_foot_ai_enemy_motion_13_node_1_position_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_13_node_3_rotation_keys[5] = {
ASSET_big_foot_ai_enemy_motion_13_node_3_rotation_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_13_node_4_rotation_keys[5] = {
ASSET_big_foot_ai_enemy_motion_13_node_4_rotation_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_13_node_5_rotation_keys[5] = {
ASSET_big_foot_ai_enemy_motion_13_node_5_rotation_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_13_node_6_rotation_keys[5] = {
ASSET_big_foot_ai_enemy_motion_13_node_6_rotation_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_13_node_7_rotation_keys[5] = {
ASSET_big_foot_ai_enemy_motion_13_node_7_rotation_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_13_node_11_rotation_keys[5] = {
ASSET_big_foot_ai_enemy_motion_13_node_11_rotation_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_13_node_12_rotation_keys[5] = {
ASSET_big_foot_ai_enemy_motion_13_node_12_rotation_keys
};

NJS_MKEY_A big_foot_ai_enemy_motion_13_node_13_rotation_keys[5] = {
ASSET_big_foot_ai_enemy_motion_13_node_13_rotation_keys
};

NJS_MDATA2 big_foot_ai_enemy_motion_13_tracks[14] = {
#include "assets/boss_bigfootD/big_foot_ai_enemy_motion_13_tracks.inc"
    { big_foot_ai_enemy_motion_13_tracks_fields_0(big_foot_ai_enemy_motion_13_node_0_position_keys, big_foot_ai_enemy_motion_13_node_0_rotation_keys) },
    { big_foot_ai_enemy_motion_13_tracks_fields_1(big_foot_ai_enemy_motion_13_node_1_position_keys, NULL) },
    { big_foot_ai_enemy_motion_13_tracks_fields_2(NULL, NULL) },
    { big_foot_ai_enemy_motion_13_tracks_fields_3(NULL, big_foot_ai_enemy_motion_13_node_3_rotation_keys) },
    { big_foot_ai_enemy_motion_13_tracks_fields_4(NULL, big_foot_ai_enemy_motion_13_node_4_rotation_keys) },
    { big_foot_ai_enemy_motion_13_tracks_fields_5(NULL, big_foot_ai_enemy_motion_13_node_5_rotation_keys) },
    { big_foot_ai_enemy_motion_13_tracks_fields_6(NULL, big_foot_ai_enemy_motion_13_node_6_rotation_keys) },
    { big_foot_ai_enemy_motion_13_tracks_fields_7(NULL, big_foot_ai_enemy_motion_13_node_7_rotation_keys) },
    { big_foot_ai_enemy_motion_13_tracks_fields_8(NULL, NULL) },
    { big_foot_ai_enemy_motion_13_tracks_fields_9(NULL, NULL) },
    { big_foot_ai_enemy_motion_13_tracks_fields_10(NULL, NULL) },
    { big_foot_ai_enemy_motion_13_tracks_fields_11(NULL, big_foot_ai_enemy_motion_13_node_11_rotation_keys) },
    { big_foot_ai_enemy_motion_13_tracks_fields_12(NULL, big_foot_ai_enemy_motion_13_node_12_rotation_keys) },
    { big_foot_ai_enemy_motion_13_tracks_fields_13(NULL, big_foot_ai_enemy_motion_13_node_13_rotation_keys) },
};

NJS_MOTION big_foot_ai_enemy_motion_13 = {
#include "assets/boss_bigfootD/big_foot_ai_enemy_motion_13.inc"
    big_foot_ai_enemy_motion_13_fields_0(big_foot_ai_enemy_motion_13_tracks)
};

#undef CNK_COLOR32

#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/sonic/c_colli/ccl_info.h>
#include <OBJECT/enemy_motion_entry_gc.h>

extern NJS_CNK_MODEL shared_object_meshes_chunk_model_2;
extern NJS_CNK_MODEL shared_object_meshes_chunk_model_3;
extern NJS_CNK_MODEL shared_object_meshes_chunk_model_4;
extern NJS_CNK_MODEL shared_object_meshes_chunk_model_5;
extern NJS_CNK_MODEL shared_object_meshes_chunk_model_6;
extern NJS_CNK_MODEL shared_object_meshes_chunk_model_7;
extern NJS_CNK_MODEL shared_object_meshes_chunk_model_8;
extern NJS_CNK_MODEL shared_object_meshes_chunk_model_9;
extern NJS_CNK_MODEL shared_object_meshes_chunk_model_10;
extern NJS_CNK_MODEL shared_object_meshes_chunk_model_11;
extern NJS_CNK_MODEL shared_object_meshes_chunk_model_12;
extern NJS_CNK_MODEL shared_object_meshes_chunk_model_13;
extern NJS_CNK_MODEL big_foot_object_meshes_chunk_object_model;
extern NJS_CNK_MODEL big_foot_object_meshes_chunk_model_2;
extern NJS_MOTION big_foot_ai_enemy_motion_1;
extern NJS_MOTION big_foot_ai_enemy_motion_2;
extern NJS_MOTION big_foot_ai_enemy_motion_3;
extern NJS_MOTION big_foot_ai_enemy_motion_4;
extern NJS_MOTION big_foot_ai_enemy_motion_5;
extern NJS_MOTION big_foot_ai_enemy_motion_6;
extern NJS_MOTION big_foot_ai_enemy_motion_7;
extern NJS_MOTION big_foot_ai_enemy_motion_8;
extern NJS_MOTION big_foot_ai_enemy_motion_9;
extern NJS_MOTION big_foot_ai_enemy_motion_10;
extern NJS_MOTION big_foot_ai_enemy_motion_11;
extern NJS_MOTION big_foot_ai_enemy_motion_12;
extern NJS_MOTION big_foot_ai_enemy_motion_13;

CCL_INFO ai_enemy_collision_shapes[4] = {
ASSET_ai_enemy_collision_shapes
};

NJS_CNK_MODEL *ai_enemy_chunk_model_pointers[16] = {
#include "assets/boss_bigfootD/ai_enemy_chunk_model_pointers.inc"
    ai_enemy_chunk_model_pointers_fields_0(&shared_object_meshes_chunk_model_2, &shared_object_meshes_chunk_model_3, &shared_object_meshes_chunk_model_4, &shared_object_meshes_chunk_model_5, &shared_object_meshes_chunk_model_6, &shared_object_meshes_chunk_model_7, &shared_object_meshes_chunk_model_8, &shared_object_meshes_chunk_model_9, &shared_object_meshes_chunk_model_10, &shared_object_meshes_chunk_model_3, &shared_object_meshes_chunk_model_11, &shared_object_meshes_chunk_model_12, &shared_object_meshes_chunk_model_13, &big_foot_object_meshes_chunk_object_model, &big_foot_object_meshes_chunk_model_2),
};

GC_GolemMotionEntry ai_enemy_resource_descriptor[17] = {
#include "assets/boss_bigfootD/ai_enemy_resource_descriptor.inc"
    { ai_enemy_resource_descriptor_fields_0(&big_foot_ai_enemy_motion_1) },
    { ai_enemy_resource_descriptor_fields_1(&big_foot_ai_enemy_motion_11) },
    { ai_enemy_resource_descriptor_fields_2(&big_foot_ai_enemy_motion_11) },
    { ai_enemy_resource_descriptor_fields_3(&big_foot_ai_enemy_motion_10) },
    { ai_enemy_resource_descriptor_fields_4(&big_foot_ai_enemy_motion_10) },
    { ai_enemy_resource_descriptor_fields_5(&big_foot_ai_enemy_motion_2) },
    { ai_enemy_resource_descriptor_fields_6(&big_foot_ai_enemy_motion_13) },
    { ai_enemy_resource_descriptor_fields_7(&big_foot_ai_enemy_motion_12) },
    { ai_enemy_resource_descriptor_fields_8(&big_foot_ai_enemy_motion_4) },
    { ai_enemy_resource_descriptor_fields_9(&big_foot_ai_enemy_motion_4) },
    { ai_enemy_resource_descriptor_fields_10(&big_foot_ai_enemy_motion_3) },
    { ai_enemy_resource_descriptor_fields_11(&big_foot_ai_enemy_motion_6) },
    { ai_enemy_resource_descriptor_fields_12(&big_foot_ai_enemy_motion_5) },
    { ai_enemy_resource_descriptor_fields_13(&big_foot_ai_enemy_motion_5) },
    { ai_enemy_resource_descriptor_fields_14(&big_foot_ai_enemy_motion_7) },
    { ai_enemy_resource_descriptor_fields_15(&big_foot_ai_enemy_motion_8) },
    { ai_enemy_resource_descriptor_fields_16(&big_foot_ai_enemy_motion_9) },
};

char ai_enemy_e_aitex_name[] __attribute__((aligned(4))) = "E_AITEX";

char ai_enemy_man_tex_name[7] __attribute__((aligned(4))) = "ManTex";

#define INCLUDE_AI_ENEMY_TEXTURE_TASKS
