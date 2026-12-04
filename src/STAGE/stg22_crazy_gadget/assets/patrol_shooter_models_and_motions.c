/* Crazy Gadget F010 textures and linked chunk models. */

#include "samt/core.h"
#include "samt/ninja/njtexture.h"

extern char crazy_gadget_enemy2_label_3[7];

char TextureNameEnemy01[9] __attribute__((aligned(4))) = "enemy_01";

char TextureNameGun01[6] __attribute__((aligned(4))) = "gun01";

char TextureNameGunLogo001[12] __attribute__((aligned(4))) = "gun_logo001";

char TextureNameGunNum02[10] __attribute__((aligned(4))) = "gun_num02";

NJS_TEXNAME crazy_gadget_texture_list_texture_names[5] = {
#include "assets/stg22D/crazy_gadget_f010_texture_list_texture_names.inc"
    { crazy_gadget_f010_texture_list_texture_names_fields_0(crazy_gadget_enemy2_label_3) },
    { crazy_gadget_f010_texture_list_texture_names_fields_1(TextureNameEnemy01) },
    { crazy_gadget_f010_texture_list_texture_names_fields_2(TextureNameGun01) },
    { crazy_gadget_f010_texture_list_texture_names_fields_3(TextureNameGunLogo001) },
    { crazy_gadget_f010_texture_list_texture_names_fields_4(TextureNameGunNum02) },
};

NJS_TEXLIST ai_enemy_texture_list = {
#include "assets/stg22D/ai_enemy_texture_list.inc"
    ai_enemy_texture_list_fields_0(crazy_gadget_texture_list_texture_names)
};

#include "assets/stg03D/green_forest_patrol_shooter_models_polygons.inc"
#include "assets/stg22D/chunk_models.inc"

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
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[14];
    Uint32 end;
} CnkNormalStream14;
size_assert(CnkNormalStream14,348);
#include "STAGE/stg30_final_rush/patrol_shooter_geometry.h"
size_assert(CnkNormalStream22,540);
#include "STAGE/stg30_final_rush/patrol_shooter_geometry.h"
size_assert(CnkNormalStream31,756);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[33];
    Uint32 end;
} CnkNormalStream33;
size_assert(CnkNormalStream33,804);
#include "OBJECT/chunk_normal_stream39.h"
size_assert(CnkNormalStream39,948);
extern Sint16 crazy_gadget_chunk_models_chunk_object_1_model_polygon_list[123];
extern CnkNormalStream11 crazy_gadget_chunk_models_vertex_list_1;
extern NJS_CNK_MODEL crazy_gadget_chunk_models_chunk_object_1_model;
extern NJS_CNK_OBJECT crazy_gadget_chunk_models_chunk_object_1;
extern Sint16 crazy_gadget_chunk_models_chunk_object_2_model_polygon_list[239];
extern CnkNormalStream22 crazy_gadget_chunk_models_vertex_list_2;
extern NJS_CNK_MODEL crazy_gadget_chunk_models_chunk_object_2_model;
extern NJS_CNK_OBJECT crazy_gadget_chunk_models_chunk_object_2;
extern Sint16 crazy_gadget_chunk_models_chunk_object_3_model_polygon_list[163];
extern CnkNormalStream12 crazy_gadget_chunk_models_vertex_list_3;
extern NJS_CNK_MODEL crazy_gadget_chunk_models_chunk_object_3_model;
extern NJS_CNK_OBJECT crazy_gadget_chunk_models_chunk_object_3;
extern Sint16 crazy_gadget_chunk_models_chunk_object_4_model_polygon_list[287];
extern CnkNormalStream33 crazy_gadget_chunk_models_vertex_list_4;
extern NJS_CNK_MODEL crazy_gadget_chunk_models_chunk_object_4_model;
extern NJS_CNK_OBJECT crazy_gadget_chunk_models_chunk_object_4;
extern Sint16 crazy_gadget_chunk_models_chunk_object_5_model_polygon_list[93];
extern CnkNormalStream14 crazy_gadget_chunk_models_vertex_list_5;
extern NJS_CNK_MODEL crazy_gadget_chunk_models_chunk_object_5_model;
extern NJS_CNK_OBJECT crazy_gadget_chunk_models_chunk_object_5;
extern Sint16 crazy_gadget_chunk_models_chunk_object_6_model_polygon_list[141];
extern CnkNormalStream12 crazy_gadget_chunk_models_vertex_list_6;
extern NJS_CNK_MODEL crazy_gadget_chunk_models_chunk_object_6_model;
extern NJS_CNK_OBJECT crazy_gadget_chunk_models_chunk_object_6;
extern Sint16 crazy_gadget_chunk_models_chunk_object_7_model_polygon_list[123];
extern CnkNormalStream11 crazy_gadget_chunk_models_vertex_list_7;
extern NJS_CNK_MODEL crazy_gadget_chunk_models_chunk_object_7_model;
extern NJS_CNK_OBJECT crazy_gadget_chunk_models_chunk_object_7;
extern Sint16 crazy_gadget_chunk_models_chunk_object_8_model_polygon_list[239];
extern CnkNormalStream22 crazy_gadget_chunk_models_vertex_list_8;
extern NJS_CNK_MODEL crazy_gadget_chunk_models_chunk_object_8_model;
extern NJS_CNK_OBJECT crazy_gadget_chunk_models_chunk_object_8;
extern Sint16 crazy_gadget_chunk_models_chunk_object_9_model_polygon_list[163];
extern CnkNormalStream12 crazy_gadget_chunk_models_vertex_list_9;
extern NJS_CNK_MODEL crazy_gadget_chunk_models_chunk_object_9_model;
extern NJS_CNK_OBJECT crazy_gadget_chunk_models_chunk_object_9;
extern Sint16 crazy_gadget_chunk_models_chunk_object_10_model_polygon_list[245];
extern CnkNormalStream39 crazy_gadget_chunk_models_vertex_list_10;
extern NJS_CNK_MODEL crazy_gadget_chunk_models_chunk_object_10_model;
extern NJS_CNK_OBJECT crazy_gadget_chunk_models_chunk_object_10;
extern Sint16 crazy_gadget_chunk_models_chunk_object_11_model_polygon_list[135];
extern CnkNormalStream12 crazy_gadget_chunk_models_vertex_list_11;
extern NJS_CNK_MODEL crazy_gadget_chunk_models_chunk_object_11_model;
extern NJS_CNK_OBJECT crazy_gadget_chunk_models_chunk_object_11;
extern Sint16 crazy_gadget_chunk_models_chunk_model_12_polygon_list[251];
extern CnkNormalStream31 crazy_gadget_chunk_models_vertex_list_12;
extern NJS_CNK_MODEL crazy_gadget_chunk_models_chunk_model_12;

Sint16 crazy_gadget_chunk_models_chunk_object_1_model_polygon_list[123] = {
ASSET_crazy_gadget_chunk_models_chunk_object_1_model_polygon_list
};

CnkNormalStream11 crazy_gadget_chunk_models_vertex_list_1 = {
ASSET_crazy_gadget_chunk_models_vertex_list_1
};

NJS_CNK_MODEL crazy_gadget_chunk_models_chunk_object_1_model = {
#include "assets/stg22D/crazy_gadget_chunk_models_chunk_object_1_model.inc"
    crazy_gadget_chunk_models_chunk_object_1_model_fields_0((Sint32*)&crazy_gadget_chunk_models_vertex_list_1, crazy_gadget_chunk_models_chunk_object_1_model_polygon_list)
};

NJS_CNK_OBJECT crazy_gadget_chunk_models_chunk_object_1 = {
#include "assets/stg22D/crazy_gadget_chunk_models_chunk_object_1.inc"
    crazy_gadget_chunk_models_chunk_object_1_fields_0(&crazy_gadget_chunk_models_chunk_object_1_model, NULL, NULL)
};

Sint16 crazy_gadget_chunk_models_chunk_object_2_model_polygon_list[239] = {
ASSET_crazy_gadget_chunk_models_chunk_object_2_model_polygon_list
};

CnkNormalStream22 crazy_gadget_chunk_models_vertex_list_2 = {
ASSET_crazy_gadget_chunk_models_vertex_list_2
};

NJS_CNK_MODEL crazy_gadget_chunk_models_chunk_object_2_model = {
#include "assets/stg22D/crazy_gadget_chunk_models_chunk_object_2_model.inc"
    crazy_gadget_chunk_models_chunk_object_2_model_fields_0((Sint32*)&crazy_gadget_chunk_models_vertex_list_2, crazy_gadget_chunk_models_chunk_object_2_model_polygon_list)
};

NJS_CNK_OBJECT crazy_gadget_chunk_models_chunk_object_2 = {
#include "assets/stg22D/crazy_gadget_chunk_models_chunk_object_2.inc"
    crazy_gadget_chunk_models_chunk_object_2_fields_0(&crazy_gadget_chunk_models_chunk_object_2_model, &crazy_gadget_chunk_models_chunk_object_1, NULL)
};

Sint16 crazy_gadget_chunk_models_chunk_object_3_model_polygon_list[163] = {
ASSET_crazy_gadget_chunk_models_chunk_object_3_model_polygon_list
};

CnkNormalStream12 crazy_gadget_chunk_models_vertex_list_3 = {
ASSET_crazy_gadget_chunk_models_vertex_list_3
};

NJS_CNK_MODEL crazy_gadget_chunk_models_chunk_object_3_model = {
#include "assets/stg22D/crazy_gadget_chunk_models_chunk_object_3_model.inc"
    crazy_gadget_chunk_models_chunk_object_3_model_fields_0((Sint32*)&crazy_gadget_chunk_models_vertex_list_3, crazy_gadget_chunk_models_chunk_object_3_model_polygon_list)
};

NJS_CNK_OBJECT crazy_gadget_chunk_models_chunk_object_3 = {
#include "assets/stg22D/crazy_gadget_chunk_models_chunk_object_3.inc"
    crazy_gadget_chunk_models_chunk_object_3_fields_0(&crazy_gadget_chunk_models_chunk_object_3_model, &crazy_gadget_chunk_models_chunk_object_2, NULL)
};

Sint16 crazy_gadget_chunk_models_chunk_object_4_model_polygon_list[287] = {
ASSET_crazy_gadget_chunk_models_chunk_object_4_model_polygon_list
};

CnkNormalStream33 crazy_gadget_chunk_models_vertex_list_4 = {
ASSET_crazy_gadget_chunk_models_vertex_list_4
};

NJS_CNK_MODEL crazy_gadget_chunk_models_chunk_object_4_model = {
#include "assets/stg22D/crazy_gadget_chunk_models_chunk_object_4_model.inc"
    crazy_gadget_chunk_models_chunk_object_4_model_fields_0((Sint32*)&crazy_gadget_chunk_models_vertex_list_4, crazy_gadget_chunk_models_chunk_object_4_model_polygon_list)
};

NJS_CNK_OBJECT crazy_gadget_chunk_models_chunk_object_4 = {
#include "assets/stg22D/crazy_gadget_chunk_models_chunk_object_4.inc"
    crazy_gadget_chunk_models_chunk_object_4_fields_0(&crazy_gadget_chunk_models_chunk_object_4_model, NULL, NULL)
};

Sint16 crazy_gadget_chunk_models_chunk_object_5_model_polygon_list[93] = {
ASSET_crazy_gadget_chunk_models_chunk_object_5_model_polygon_list
};

CnkNormalStream14 crazy_gadget_chunk_models_vertex_list_5 = {
ASSET_crazy_gadget_chunk_models_vertex_list_5
};

NJS_CNK_MODEL crazy_gadget_chunk_models_chunk_object_5_model = {
#include "assets/stg22D/crazy_gadget_chunk_models_chunk_object_5_model.inc"
    crazy_gadget_chunk_models_chunk_object_5_model_fields_0((Sint32*)&crazy_gadget_chunk_models_vertex_list_5, crazy_gadget_chunk_models_chunk_object_5_model_polygon_list)
};

NJS_CNK_OBJECT crazy_gadget_chunk_models_chunk_object_5 = {
#include "assets/stg22D/crazy_gadget_chunk_models_chunk_object_5.inc"
    crazy_gadget_chunk_models_chunk_object_5_fields_0(&crazy_gadget_chunk_models_chunk_object_5_model, &crazy_gadget_chunk_models_chunk_object_4, NULL)
};

Sint16 crazy_gadget_chunk_models_chunk_object_6_model_polygon_list[141] = {
ASSET_crazy_gadget_chunk_models_chunk_object_6_model_polygon_list
};

CnkNormalStream12 crazy_gadget_chunk_models_vertex_list_6 = {
ASSET_crazy_gadget_chunk_models_vertex_list_6
};

NJS_CNK_MODEL crazy_gadget_chunk_models_chunk_object_6_model = {
#include "assets/stg22D/crazy_gadget_chunk_models_chunk_object_6_model.inc"
    crazy_gadget_chunk_models_chunk_object_6_model_fields_0((Sint32*)&crazy_gadget_chunk_models_vertex_list_6, crazy_gadget_chunk_models_chunk_object_6_model_polygon_list)
};

NJS_CNK_OBJECT crazy_gadget_chunk_models_chunk_object_6 = {
#include "assets/stg22D/crazy_gadget_chunk_models_chunk_object_6.inc"
    crazy_gadget_chunk_models_chunk_object_6_fields_0(&crazy_gadget_chunk_models_chunk_object_6_model, &crazy_gadget_chunk_models_chunk_object_5, &crazy_gadget_chunk_models_chunk_object_3)
};

Sint16 crazy_gadget_chunk_models_chunk_object_7_model_polygon_list[123] = {
ASSET_crazy_gadget_chunk_models_chunk_object_7_model_polygon_list
};

CnkNormalStream11 crazy_gadget_chunk_models_vertex_list_7 = {
ASSET_crazy_gadget_chunk_models_vertex_list_7
};

NJS_CNK_MODEL crazy_gadget_chunk_models_chunk_object_7_model = {
#include "assets/stg22D/crazy_gadget_chunk_models_chunk_object_7_model.inc"
    crazy_gadget_chunk_models_chunk_object_7_model_fields_0((Sint32*)&crazy_gadget_chunk_models_vertex_list_7, crazy_gadget_chunk_models_chunk_object_7_model_polygon_list)
};

NJS_CNK_OBJECT crazy_gadget_chunk_models_chunk_object_7 = {
#include "assets/stg22D/crazy_gadget_chunk_models_chunk_object_7.inc"
    crazy_gadget_chunk_models_chunk_object_7_fields_0(&crazy_gadget_chunk_models_chunk_object_7_model, NULL, NULL)
};

Sint16 crazy_gadget_chunk_models_chunk_object_8_model_polygon_list[239] = {
ASSET_crazy_gadget_chunk_models_chunk_object_8_model_polygon_list
};

CnkNormalStream22 crazy_gadget_chunk_models_vertex_list_8 = {
ASSET_crazy_gadget_chunk_models_vertex_list_8
};

NJS_CNK_MODEL crazy_gadget_chunk_models_chunk_object_8_model = {
#include "assets/stg22D/crazy_gadget_chunk_models_chunk_object_8_model.inc"
    crazy_gadget_chunk_models_chunk_object_8_model_fields_0((Sint32*)&crazy_gadget_chunk_models_vertex_list_8, crazy_gadget_chunk_models_chunk_object_8_model_polygon_list)
};

NJS_CNK_OBJECT crazy_gadget_chunk_models_chunk_object_8 = {
#include "assets/stg22D/crazy_gadget_chunk_models_chunk_object_8.inc"
    crazy_gadget_chunk_models_chunk_object_8_fields_0(&crazy_gadget_chunk_models_chunk_object_8_model, &crazy_gadget_chunk_models_chunk_object_7, NULL)
};

Sint16 crazy_gadget_chunk_models_chunk_object_9_model_polygon_list[163] = {
ASSET_crazy_gadget_chunk_models_chunk_object_9_model_polygon_list
};

CnkNormalStream12 crazy_gadget_chunk_models_vertex_list_9 = {
ASSET_crazy_gadget_chunk_models_vertex_list_9
};

NJS_CNK_MODEL crazy_gadget_chunk_models_chunk_object_9_model = {
#include "assets/stg22D/crazy_gadget_chunk_models_chunk_object_9_model.inc"
    crazy_gadget_chunk_models_chunk_object_9_model_fields_0((Sint32*)&crazy_gadget_chunk_models_vertex_list_9, crazy_gadget_chunk_models_chunk_object_9_model_polygon_list)
};

NJS_CNK_OBJECT crazy_gadget_chunk_models_chunk_object_9 = {
#include "assets/stg22D/crazy_gadget_chunk_models_chunk_object_9.inc"
    crazy_gadget_chunk_models_chunk_object_9_fields_0(&crazy_gadget_chunk_models_chunk_object_9_model, &crazy_gadget_chunk_models_chunk_object_8, &crazy_gadget_chunk_models_chunk_object_6)
};

Sint16 crazy_gadget_chunk_models_chunk_object_10_model_polygon_list[245] = {
ASSET_crazy_gadget_chunk_models_chunk_object_10_model_polygon_list
};

CnkNormalStream39 crazy_gadget_chunk_models_vertex_list_10 = {
ASSET_crazy_gadget_chunk_models_vertex_list_10
};

NJS_CNK_MODEL crazy_gadget_chunk_models_chunk_object_10_model = {
#include "assets/stg22D/crazy_gadget_chunk_models_chunk_object_10_model.inc"
    crazy_gadget_chunk_models_chunk_object_10_model_fields_0((Sint32*)&crazy_gadget_chunk_models_vertex_list_10, crazy_gadget_chunk_models_chunk_object_10_model_polygon_list)
};

NJS_CNK_OBJECT crazy_gadget_chunk_models_chunk_object_10 = {
#include "assets/stg22D/crazy_gadget_chunk_models_chunk_object_10.inc"
    crazy_gadget_chunk_models_chunk_object_10_fields_0(&crazy_gadget_chunk_models_chunk_object_10_model, NULL, NULL)
};

Sint16 crazy_gadget_chunk_models_chunk_object_11_model_polygon_list[135] = {
ASSET_crazy_gadget_chunk_models_chunk_object_11_model_polygon_list
};

CnkNormalStream12 crazy_gadget_chunk_models_vertex_list_11 = {
ASSET_crazy_gadget_chunk_models_vertex_list_11
};

NJS_CNK_MODEL crazy_gadget_chunk_models_chunk_object_11_model = {
#include "assets/stg22D/crazy_gadget_chunk_models_chunk_object_11_model.inc"
    crazy_gadget_chunk_models_chunk_object_11_model_fields_0((Sint32*)&crazy_gadget_chunk_models_vertex_list_11, crazy_gadget_chunk_models_chunk_object_11_model_polygon_list)
};

NJS_CNK_OBJECT crazy_gadget_chunk_models_chunk_object_11 = {
#include "assets/stg22D/crazy_gadget_chunk_models_chunk_object_11.inc"
    crazy_gadget_chunk_models_chunk_object_11_fields_0(&crazy_gadget_chunk_models_chunk_object_11_model, &crazy_gadget_chunk_models_chunk_object_10, &crazy_gadget_chunk_models_chunk_object_9)
};

Sint16 crazy_gadget_chunk_models_chunk_model_12_polygon_list[251] = {
ASSET_crazy_gadget_chunk_models_chunk_model_12_polygon_list
};

CnkNormalStream31 crazy_gadget_chunk_models_vertex_list_12 = {
ASSET_crazy_gadget_chunk_models_vertex_list_12
};

NJS_CNK_MODEL crazy_gadget_chunk_models_chunk_model_12 = {
#include "assets/stg22D/crazy_gadget_chunk_models_chunk_model_12.inc"
    crazy_gadget_chunk_models_chunk_model_12_fields_0((Sint32*)&crazy_gadget_chunk_models_vertex_list_12, crazy_gadget_chunk_models_chunk_model_12_polygon_list)
};

NJS_CNK_OBJECT golem_chunk_object_01 = {
#include "assets/stg22D/golem_chunk_object_01.inc"
    golem_chunk_object_01_fields_0(&crazy_gadget_chunk_models_chunk_model_12, NULL, NULL)
};

Sint16 crazy_gadget_variant_models_chunk_object_model_polygon_list[442] = {
ASSET_green_forest_patrol_shooter_models_polygons_13
};

#include "assets/stg22D/f010_variant_models.inc"

#include "OBJECT/chunk_geometry.h"

size_assert(NJS_CNK_MODEL, 24);
size_assert(NJS_CNK_OBJECT, 56);

extern NJS_CNK_MODEL crazy_gadget_chunk_models_chunk_model_12;
extern NJS_CNK_OBJECT crazy_gadget_chunk_models_chunk_object_11;

extern NJS_CNK_OBJECT golem_chunk_object_01;
extern Sint16 crazy_gadget_variant_models_chunk_object_model_polygon_list[442];

#include "STAGE/stg30_final_rush/patrol_shooter_geometry.h"
size_assert(CnkNormalStream46, 1116);

#include "STAGE/stg30_final_rush/patrol_shooter_geometry.h"
size_assert(CnkNormalStream18, 444);

CnkNormalStream46 crazy_gadget_variant_models_vertex_list_1 = {
ASSET_crazy_gadget_variant_models_vertex_list_1
};

NJS_CNK_MODEL crazy_gadget_variant_models_chunk_object_model = {
#include "assets/stg22D/crazy_gadget_f010_variant_models_chunk_object_model.inc"
    crazy_gadget_f010_variant_models_chunk_object_model_fields_0((Sint32*)&crazy_gadget_variant_models_vertex_list_1, crazy_gadget_variant_models_chunk_object_model_polygon_list)
};

NJS_CNK_OBJECT crazy_gadget_variant_models_chunk_object = {
#include "assets/stg22D/crazy_gadget_f010_variant_models_chunk_object.inc"
    crazy_gadget_f010_variant_models_chunk_object_fields_0(&crazy_gadget_variant_models_chunk_object_model, &golem_chunk_object_01, &crazy_gadget_chunk_models_chunk_object_11)
};

Sint16 crazy_gadget_variant_models_chunk_model_2_polygon_list[164] = {
ASSET_crazy_gadget_variant_models_chunk_model_2_polygon_list
};

CnkNormalStream18 crazy_gadget_variant_models_vertex_list_2 = {
ASSET_crazy_gadget_variant_models_vertex_list_2
};

NJS_CNK_MODEL crazy_gadget_variant_models_chunk_model_2 = {
#include "assets/stg22D/crazy_gadget_f010_variant_models_chunk_model_2.inc"
    crazy_gadget_f010_variant_models_chunk_model_2_fields_0((Sint32*)&crazy_gadget_variant_models_vertex_list_2, crazy_gadget_variant_models_chunk_model_2_polygon_list)
};

NJS_CNK_OBJECT ai_enemy_chunk_object_01 = {
#include "assets/stg22D/ai_enemy_chunk_object_01.inc"
    ai_enemy_chunk_object_01_fields_0(&crazy_gadget_variant_models_chunk_model_2, &crazy_gadget_variant_models_chunk_object, NULL)
};

#undef CNK_COLOR32

#include "assets/stg22D/object_meshes.inc"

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
#include "STAGE/stg30_final_rush/patrol_shooter_geometry.h"
size_assert(CnkNormalStream21,516);
#include "STAGE/stg30_final_rush/patrol_shooter_geometry.h"
size_assert(CnkNormalStream22,540);
#include "STAGE/stg30_final_rush/patrol_shooter_geometry.h"
size_assert(CnkNormalStream23,564);
#include "STAGE/stg30_final_rush/patrol_shooter_geometry.h"
size_assert(CnkNormalStream31,756);
#include "OBJECT/chunk_normal_stream39.h"
size_assert(CnkNormalStream39,948);
extern Sint16 crazy_gadget_object_meshes_chunk_object_1_model_polygon_list[123];
extern CnkNormalStream11 crazy_gadget_object_meshes_vertex_list_1;
extern NJS_CNK_MODEL crazy_gadget_object_meshes_chunk_object_1_model;
extern NJS_CNK_OBJECT crazy_gadget_object_meshes_chunk_object_1;
extern Sint16 crazy_gadget_object_meshes_chunk_object_2_model_polygon_list[239];
extern CnkNormalStream22 crazy_gadget_object_meshes_vertex_list_2;
extern NJS_CNK_MODEL crazy_gadget_object_meshes_chunk_object_2_model;
extern NJS_CNK_OBJECT crazy_gadget_object_meshes_chunk_object_2;
extern Sint16 crazy_gadget_object_meshes_chunk_object_3_model_polygon_list[163];
extern CnkNormalStream12 crazy_gadget_object_meshes_vertex_list_3;
extern NJS_CNK_MODEL crazy_gadget_object_meshes_chunk_object_3_model;
extern NJS_CNK_OBJECT crazy_gadget_object_meshes_chunk_object_3;
extern Sint16 crazy_gadget_object_meshes_chunk_object_4_model_polygon_list[155];
extern CnkNormalStream21 crazy_gadget_object_meshes_vertex_list_4;
extern NJS_CNK_MODEL crazy_gadget_object_meshes_chunk_object_4_model;
extern NJS_CNK_OBJECT crazy_gadget_object_meshes_chunk_object_4;
extern Sint16 crazy_gadget_object_meshes_chunk_object_5_model_polygon_list[163];
extern CnkNormalStream23 crazy_gadget_object_meshes_vertex_list_5;
extern NJS_CNK_MODEL crazy_gadget_object_meshes_chunk_object_5_model;
extern NJS_CNK_OBJECT crazy_gadget_object_meshes_chunk_object_5;
extern Sint16 crazy_gadget_object_meshes_chunk_object_6_model_polygon_list[141];
extern CnkNormalStream12 crazy_gadget_object_meshes_vertex_list_6;
extern NJS_CNK_MODEL crazy_gadget_object_meshes_chunk_object_6_model;
extern NJS_CNK_OBJECT crazy_gadget_object_meshes_chunk_object_6;
extern Sint16 crazy_gadget_object_meshes_chunk_object_7_model_polygon_list[123];
extern CnkNormalStream11 crazy_gadget_object_meshes_vertex_list_7;
extern NJS_CNK_MODEL crazy_gadget_object_meshes_chunk_object_7_model;
extern NJS_CNK_OBJECT crazy_gadget_object_meshes_chunk_object_7;
extern Sint16 crazy_gadget_object_meshes_chunk_object_8_model_polygon_list[239];
extern CnkNormalStream22 crazy_gadget_object_meshes_vertex_list_8;
extern NJS_CNK_MODEL crazy_gadget_object_meshes_chunk_object_8_model;
extern NJS_CNK_OBJECT crazy_gadget_object_meshes_chunk_object_8;
extern Sint16 crazy_gadget_object_meshes_chunk_object_9_model_polygon_list[163];
extern CnkNormalStream12 crazy_gadget_object_meshes_vertex_list_9;
extern NJS_CNK_MODEL crazy_gadget_object_meshes_chunk_object_9_model;
extern NJS_CNK_OBJECT crazy_gadget_object_meshes_chunk_object_9;
extern Sint16 crazy_gadget_object_meshes_chunk_object_10_model_polygon_list[245];
extern CnkNormalStream39 crazy_gadget_object_meshes_vertex_list_10;
extern NJS_CNK_MODEL crazy_gadget_object_meshes_chunk_object_10_model;
extern NJS_CNK_OBJECT crazy_gadget_object_meshes_chunk_object_10;
extern Sint16 crazy_gadget_object_meshes_chunk_object_11_model_polygon_list[135];
extern CnkNormalStream12 crazy_gadget_object_meshes_vertex_list_11;
extern NJS_CNK_MODEL crazy_gadget_object_meshes_chunk_object_11_model;
extern NJS_CNK_OBJECT crazy_gadget_object_meshes_chunk_object_11;
extern Sint16 crazy_gadget_object_meshes_chunk_model_12_polygon_list[251];
extern CnkNormalStream31 crazy_gadget_object_meshes_vertex_list_12;
extern NJS_CNK_MODEL crazy_gadget_object_meshes_chunk_model_12;

Sint16 crazy_gadget_object_meshes_chunk_object_1_model_polygon_list[123] = {
ASSET_crazy_gadget_object_meshes_chunk_object_1_model_polygon_list
};

CnkNormalStream11 crazy_gadget_object_meshes_vertex_list_1 = {
ASSET_crazy_gadget_object_meshes_vertex_list_1
};

NJS_CNK_MODEL crazy_gadget_object_meshes_chunk_object_1_model = {
#include "assets/stg22D/crazy_gadget_object_meshes_chunk_object_1_model.inc"
    crazy_gadget_object_meshes_chunk_object_1_model_fields_0((Sint32*)&crazy_gadget_object_meshes_vertex_list_1, crazy_gadget_object_meshes_chunk_object_1_model_polygon_list)
};

NJS_CNK_OBJECT crazy_gadget_object_meshes_chunk_object_1 = {
#include "assets/stg22D/crazy_gadget_object_meshes_chunk_object_1.inc"
    crazy_gadget_object_meshes_chunk_object_1_fields_0(&crazy_gadget_object_meshes_chunk_object_1_model, NULL, NULL)
};

Sint16 crazy_gadget_object_meshes_chunk_object_2_model_polygon_list[239] = {
ASSET_crazy_gadget_object_meshes_chunk_object_2_model_polygon_list
};

CnkNormalStream22 crazy_gadget_object_meshes_vertex_list_2 = {
ASSET_crazy_gadget_object_meshes_vertex_list_2
};

NJS_CNK_MODEL crazy_gadget_object_meshes_chunk_object_2_model = {
#include "assets/stg22D/crazy_gadget_object_meshes_chunk_object_2_model.inc"
    crazy_gadget_object_meshes_chunk_object_2_model_fields_0((Sint32*)&crazy_gadget_object_meshes_vertex_list_2, crazy_gadget_object_meshes_chunk_object_2_model_polygon_list)
};

NJS_CNK_OBJECT crazy_gadget_object_meshes_chunk_object_2 = {
#include "assets/stg22D/crazy_gadget_object_meshes_chunk_object_2.inc"
    crazy_gadget_object_meshes_chunk_object_2_fields_0(&crazy_gadget_object_meshes_chunk_object_2_model, &crazy_gadget_object_meshes_chunk_object_1, NULL)
};

Sint16 crazy_gadget_object_meshes_chunk_object_3_model_polygon_list[163] = {
ASSET_crazy_gadget_object_meshes_chunk_object_3_model_polygon_list
};

CnkNormalStream12 crazy_gadget_object_meshes_vertex_list_3 = {
ASSET_crazy_gadget_object_meshes_vertex_list_3
};

NJS_CNK_MODEL crazy_gadget_object_meshes_chunk_object_3_model = {
#include "assets/stg22D/crazy_gadget_object_meshes_chunk_object_3_model.inc"
    crazy_gadget_object_meshes_chunk_object_3_model_fields_0((Sint32*)&crazy_gadget_object_meshes_vertex_list_3, crazy_gadget_object_meshes_chunk_object_3_model_polygon_list)
};

NJS_CNK_OBJECT crazy_gadget_object_meshes_chunk_object_3 = {
#include "assets/stg22D/crazy_gadget_object_meshes_chunk_object_3.inc"
    crazy_gadget_object_meshes_chunk_object_3_fields_0(&crazy_gadget_object_meshes_chunk_object_3_model, &crazy_gadget_object_meshes_chunk_object_2, NULL)
};

Sint16 crazy_gadget_object_meshes_chunk_object_4_model_polygon_list[155] = {
ASSET_crazy_gadget_object_meshes_chunk_object_4_model_polygon_list
};

CnkNormalStream21 crazy_gadget_object_meshes_vertex_list_4 = {
ASSET_crazy_gadget_object_meshes_vertex_list_4
};

NJS_CNK_MODEL crazy_gadget_object_meshes_chunk_object_4_model = {
#include "assets/stg22D/crazy_gadget_object_meshes_chunk_object_4_model.inc"
    crazy_gadget_object_meshes_chunk_object_4_model_fields_0((Sint32*)&crazy_gadget_object_meshes_vertex_list_4, crazy_gadget_object_meshes_chunk_object_4_model_polygon_list)
};

NJS_CNK_OBJECT crazy_gadget_object_meshes_chunk_object_4 = {
#include "assets/stg22D/crazy_gadget_object_meshes_chunk_object_4.inc"
    crazy_gadget_object_meshes_chunk_object_4_fields_0(&crazy_gadget_object_meshes_chunk_object_4_model, NULL, NULL)
};

Sint16 crazy_gadget_object_meshes_chunk_object_5_model_polygon_list[163] = {
ASSET_crazy_gadget_object_meshes_chunk_object_5_model_polygon_list
};

CnkNormalStream23 crazy_gadget_object_meshes_vertex_list_5 = {
ASSET_crazy_gadget_object_meshes_vertex_list_5
};

NJS_CNK_MODEL crazy_gadget_object_meshes_chunk_object_5_model = {
#include "assets/stg22D/crazy_gadget_object_meshes_chunk_object_5_model.inc"
    crazy_gadget_object_meshes_chunk_object_5_model_fields_0((Sint32*)&crazy_gadget_object_meshes_vertex_list_5, crazy_gadget_object_meshes_chunk_object_5_model_polygon_list)
};

NJS_CNK_OBJECT crazy_gadget_object_meshes_chunk_object_5 = {
#include "assets/stg22D/crazy_gadget_object_meshes_chunk_object_5.inc"
    crazy_gadget_object_meshes_chunk_object_5_fields_0(&crazy_gadget_object_meshes_chunk_object_5_model, &crazy_gadget_object_meshes_chunk_object_4, NULL)
};

Sint16 crazy_gadget_object_meshes_chunk_object_6_model_polygon_list[141] = {
ASSET_crazy_gadget_object_meshes_chunk_object_6_model_polygon_list
};

CnkNormalStream12 crazy_gadget_object_meshes_vertex_list_6 = {
ASSET_crazy_gadget_object_meshes_vertex_list_6
};

NJS_CNK_MODEL crazy_gadget_object_meshes_chunk_object_6_model = {
#include "assets/stg22D/crazy_gadget_object_meshes_chunk_object_6_model.inc"
    crazy_gadget_object_meshes_chunk_object_6_model_fields_0((Sint32*)&crazy_gadget_object_meshes_vertex_list_6, crazy_gadget_object_meshes_chunk_object_6_model_polygon_list)
};

NJS_CNK_OBJECT crazy_gadget_object_meshes_chunk_object_6 = {
#include "assets/stg22D/crazy_gadget_object_meshes_chunk_object_6.inc"
    crazy_gadget_object_meshes_chunk_object_6_fields_0(&crazy_gadget_object_meshes_chunk_object_6_model, &crazy_gadget_object_meshes_chunk_object_5, &crazy_gadget_object_meshes_chunk_object_3)
};

Sint16 crazy_gadget_object_meshes_chunk_object_7_model_polygon_list[123] = {
ASSET_crazy_gadget_object_meshes_chunk_object_7_model_polygon_list
};

CnkNormalStream11 crazy_gadget_object_meshes_vertex_list_7 = {
ASSET_crazy_gadget_object_meshes_vertex_list_7
};

NJS_CNK_MODEL crazy_gadget_object_meshes_chunk_object_7_model = {
#include "assets/stg22D/crazy_gadget_object_meshes_chunk_object_7_model.inc"
    crazy_gadget_object_meshes_chunk_object_7_model_fields_0((Sint32*)&crazy_gadget_object_meshes_vertex_list_7, crazy_gadget_object_meshes_chunk_object_7_model_polygon_list)
};

NJS_CNK_OBJECT crazy_gadget_object_meshes_chunk_object_7 = {
#include "assets/stg22D/crazy_gadget_object_meshes_chunk_object_7.inc"
    crazy_gadget_object_meshes_chunk_object_7_fields_0(&crazy_gadget_object_meshes_chunk_object_7_model, NULL, NULL)
};

Sint16 crazy_gadget_object_meshes_chunk_object_8_model_polygon_list[239] = {
ASSET_crazy_gadget_object_meshes_chunk_object_8_model_polygon_list
};

CnkNormalStream22 crazy_gadget_object_meshes_vertex_list_8 = {
ASSET_crazy_gadget_object_meshes_vertex_list_8
};

NJS_CNK_MODEL crazy_gadget_object_meshes_chunk_object_8_model = {
#include "assets/stg22D/crazy_gadget_object_meshes_chunk_object_8_model.inc"
    crazy_gadget_object_meshes_chunk_object_8_model_fields_0((Sint32*)&crazy_gadget_object_meshes_vertex_list_8, crazy_gadget_object_meshes_chunk_object_8_model_polygon_list)
};

NJS_CNK_OBJECT crazy_gadget_object_meshes_chunk_object_8 = {
#include "assets/stg22D/crazy_gadget_object_meshes_chunk_object_8.inc"
    crazy_gadget_object_meshes_chunk_object_8_fields_0(&crazy_gadget_object_meshes_chunk_object_8_model, &crazy_gadget_object_meshes_chunk_object_7, NULL)
};

Sint16 crazy_gadget_object_meshes_chunk_object_9_model_polygon_list[163] = {
ASSET_crazy_gadget_object_meshes_chunk_object_9_model_polygon_list
};

CnkNormalStream12 crazy_gadget_object_meshes_vertex_list_9 = {
ASSET_crazy_gadget_object_meshes_vertex_list_9
};

NJS_CNK_MODEL crazy_gadget_object_meshes_chunk_object_9_model = {
#include "assets/stg22D/crazy_gadget_object_meshes_chunk_object_9_model.inc"
    crazy_gadget_object_meshes_chunk_object_9_model_fields_0((Sint32*)&crazy_gadget_object_meshes_vertex_list_9, crazy_gadget_object_meshes_chunk_object_9_model_polygon_list)
};

NJS_CNK_OBJECT crazy_gadget_object_meshes_chunk_object_9 = {
#include "assets/stg22D/crazy_gadget_object_meshes_chunk_object_9.inc"
    crazy_gadget_object_meshes_chunk_object_9_fields_0(&crazy_gadget_object_meshes_chunk_object_9_model, &crazy_gadget_object_meshes_chunk_object_8, &crazy_gadget_object_meshes_chunk_object_6)
};

Sint16 crazy_gadget_object_meshes_chunk_object_10_model_polygon_list[245] = {
ASSET_crazy_gadget_object_meshes_chunk_object_10_model_polygon_list
};

CnkNormalStream39 crazy_gadget_object_meshes_vertex_list_10 = {
ASSET_crazy_gadget_object_meshes_vertex_list_10
};

NJS_CNK_MODEL crazy_gadget_object_meshes_chunk_object_10_model = {
#include "assets/stg22D/crazy_gadget_object_meshes_chunk_object_10_model.inc"
    crazy_gadget_object_meshes_chunk_object_10_model_fields_0((Sint32*)&crazy_gadget_object_meshes_vertex_list_10, crazy_gadget_object_meshes_chunk_object_10_model_polygon_list)
};

NJS_CNK_OBJECT crazy_gadget_object_meshes_chunk_object_10 = {
#include "assets/stg22D/crazy_gadget_object_meshes_chunk_object_10.inc"
    crazy_gadget_object_meshes_chunk_object_10_fields_0(&crazy_gadget_object_meshes_chunk_object_10_model, NULL, NULL)
};

Sint16 crazy_gadget_object_meshes_chunk_object_11_model_polygon_list[135] = {
ASSET_crazy_gadget_object_meshes_chunk_object_11_model_polygon_list
};

CnkNormalStream12 crazy_gadget_object_meshes_vertex_list_11 = {
ASSET_crazy_gadget_object_meshes_vertex_list_11
};

NJS_CNK_MODEL crazy_gadget_object_meshes_chunk_object_11_model = {
#include "assets/stg22D/crazy_gadget_object_meshes_chunk_object_11_model.inc"
    crazy_gadget_object_meshes_chunk_object_11_model_fields_0((Sint32*)&crazy_gadget_object_meshes_vertex_list_11, crazy_gadget_object_meshes_chunk_object_11_model_polygon_list)
};

NJS_CNK_OBJECT crazy_gadget_object_meshes_chunk_object_11 = {
#include "assets/stg22D/crazy_gadget_object_meshes_chunk_object_11.inc"
    crazy_gadget_object_meshes_chunk_object_11_fields_0(&crazy_gadget_object_meshes_chunk_object_11_model, &crazy_gadget_object_meshes_chunk_object_10, &crazy_gadget_object_meshes_chunk_object_9)
};

Sint16 crazy_gadget_object_meshes_chunk_model_12_polygon_list[251] = {
ASSET_crazy_gadget_object_meshes_chunk_model_12_polygon_list
};

CnkNormalStream31 crazy_gadget_object_meshes_vertex_list_12 = {
ASSET_crazy_gadget_object_meshes_vertex_list_12
};

NJS_CNK_MODEL crazy_gadget_object_meshes_chunk_model_12 = {
#include "assets/stg22D/crazy_gadget_object_meshes_chunk_model_12.inc"
    crazy_gadget_object_meshes_chunk_model_12_fields_0((Sint32*)&crazy_gadget_object_meshes_vertex_list_12, crazy_gadget_object_meshes_chunk_model_12_polygon_list)
};

#undef CNK_COLOR32

#include "assets/stg22D/f010_attachment_model.inc"

#include <include/STAGE/stg30_final_rush/patrol_shooter_geometry.h>

size_assert(NJS_CNK_MODEL, 24);
size_assert(NJS_CNK_OBJECT, 56);

extern NJS_CNK_MODEL crazy_gadget_object_meshes_chunk_model_12;
extern NJS_CNK_OBJECT crazy_gadget_object_meshes_chunk_object_11;

NJS_CNK_OBJECT golem_chunk_object_02 = {
#include "assets/stg22D/golem_chunk_object_02.inc"
    golem_chunk_object_02_fields_0(&crazy_gadget_object_meshes_chunk_model_12, NULL, NULL)
};

Sint16 crazy_gadget_attachment_models_chunk_object_model_polygon_list[442] = {
ASSET_crazy_gadget_attachment_models_chunk_object_model_polygon_list
};

CnkNormalStream46 crazy_gadget_attachment_models_vertex_list_1 = {
ASSET_crazy_gadget_attachment_models_vertex_list_1
};

NJS_CNK_MODEL crazy_gadget_attachment_models_chunk_object_model = {
#include "assets/stg22D/crazy_gadget_f010_attachment_models_chunk_object_model.inc"
    crazy_gadget_f010_attachment_models_chunk_object_model_fields_0((Sint32 *)&crazy_gadget_attachment_models_vertex_list_1, crazy_gadget_attachment_models_chunk_object_model_polygon_list)
};

NJS_CNK_OBJECT crazy_gadget_attachment_models_chunk_object = {
#include "assets/stg22D/crazy_gadget_f010_attachment_models_chunk_object.inc"
    crazy_gadget_f010_attachment_models_chunk_object_fields_0(&crazy_gadget_attachment_models_chunk_object_model, &golem_chunk_object_02, &crazy_gadget_object_meshes_chunk_object_11)
};

/* This polygon stream also serves the Final Rush attachment model. */
#define patrolShooterAttachmentPolygonCommands crazy_gadget_attachment_models_chunk_model_2_polygon_list
#include "src/OBJECT/shared/assets/enemy/patrol/patrol_shooter_attachment_polygons.inc"
#undef patrolShooterAttachmentPolygonCommands

CnkNormalStream18 crazy_gadget_attachment_models_vertex_list_2 = {
ASSET_crazy_gadget_attachment_models_vertex_list_2
};

NJS_CNK_MODEL crazy_gadget_attachment_models_chunk_model_2 = {
#include "assets/stg22D/crazy_gadget_f010_attachment_models_chunk_model_2.inc"
    crazy_gadget_f010_attachment_models_chunk_model_2_fields_0((Sint32 *)&crazy_gadget_attachment_models_vertex_list_2, crazy_gadget_attachment_models_chunk_model_2_polygon_list)
};

NJS_CNK_OBJECT ai_enemy_chunk_object_02 = {
#include "assets/stg22D/ai_enemy_chunk_object_02.inc"
    ai_enemy_chunk_object_02_fields_0(&crazy_gadget_attachment_models_chunk_model_2, &crazy_gadget_attachment_models_chunk_object, NULL)
};

Sint16 crazy_gadget_ninja_meshes_chunk_object_1_model_polygon_list[124] = {
ASSET_crazy_gadget_ninja_meshes_chunk_object_1_model_polygon_list
};

CnkNormalStream11 crazy_gadget_attachment_models_vertex_list_3 = {
ASSET_crazy_gadget_attachment_models_vertex_list_3
};

#undef CNK_CACHE_POLYGONS
#undef CNK_COLOR
#undef CNK_COMMAND_ALIGN
#undef CNK_DRAW_CACHED_POLYGONS
#undef CNK_INDEX_UV
#undef CNK_MATERIAL
#undef CNK_STRIPS
#undef CNK_STRIP_LENGTH
#undef CNK_TEXTURE
#undef CNK_VERTEX_HEADER
#undef CNK_VERTEX_RANGE

#include "assets/stg22D/ninja_meshes.inc"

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
#include "STAGE/stg30_final_rush/patrol_shooter_geometry.h"
size_assert(CnkNormalStream21,516);
#include "STAGE/stg30_final_rush/patrol_shooter_geometry.h"
size_assert(CnkNormalStream22,540);
#include "STAGE/stg30_final_rush/patrol_shooter_geometry.h"
size_assert(CnkNormalStream23,564);
#include "STAGE/stg30_final_rush/patrol_shooter_geometry.h"
size_assert(CnkNormalStream31,756);
extern NJS_CNK_MODEL crazy_gadget_ninja_meshes_chunk_object_1_model;
extern NJS_CNK_OBJECT crazy_gadget_ninja_meshes_chunk_object_1;
extern Sint16 crazy_gadget_ninja_meshes_chunk_object_2_model_polygon_list[239];
extern CnkNormalStream22 crazy_gadget_ninja_meshes_vertex_list_1;
extern NJS_CNK_MODEL crazy_gadget_ninja_meshes_chunk_object_2_model;
extern NJS_CNK_OBJECT crazy_gadget_ninja_meshes_chunk_object_2;
extern Sint16 crazy_gadget_ninja_meshes_chunk_object_3_model_polygon_list[163];
extern CnkNormalStream12 crazy_gadget_ninja_meshes_vertex_list_2;
extern NJS_CNK_MODEL crazy_gadget_ninja_meshes_chunk_object_3_model;
extern NJS_CNK_OBJECT crazy_gadget_ninja_meshes_chunk_object_3;
extern Sint16 crazy_gadget_ninja_meshes_chunk_object_4_model_polygon_list[155];
extern CnkNormalStream21 crazy_gadget_ninja_meshes_vertex_list_3;
extern NJS_CNK_MODEL crazy_gadget_ninja_meshes_chunk_object_4_model;
extern NJS_CNK_OBJECT crazy_gadget_ninja_meshes_chunk_object_4;
extern Sint16 crazy_gadget_ninja_meshes_chunk_object_5_model_polygon_list[163];
extern CnkNormalStream23 crazy_gadget_ninja_meshes_vertex_list_4;
extern NJS_CNK_MODEL crazy_gadget_ninja_meshes_chunk_object_5_model;
extern NJS_CNK_OBJECT crazy_gadget_ninja_meshes_chunk_object_5;
extern Sint16 crazy_gadget_ninja_meshes_chunk_object_6_model_polygon_list[141];
extern CnkNormalStream12 crazy_gadget_ninja_meshes_vertex_list_5;
extern NJS_CNK_MODEL crazy_gadget_ninja_meshes_chunk_object_6_model;
extern NJS_CNK_OBJECT crazy_gadget_ninja_meshes_chunk_object_6;
extern Sint16 crazy_gadget_ninja_meshes_chunk_object_7_model_polygon_list[123];
extern CnkNormalStream11 crazy_gadget_ninja_meshes_vertex_list_6;
extern NJS_CNK_MODEL crazy_gadget_ninja_meshes_chunk_object_7_model;
extern NJS_CNK_OBJECT crazy_gadget_ninja_meshes_chunk_object_7;
extern Sint16 crazy_gadget_ninja_meshes_chunk_object_8_model_polygon_list[239];
extern CnkNormalStream22 crazy_gadget_ninja_meshes_vertex_list_7;
extern NJS_CNK_MODEL crazy_gadget_ninja_meshes_chunk_object_8_model;
extern NJS_CNK_OBJECT crazy_gadget_ninja_meshes_chunk_object_8;
extern Sint16 crazy_gadget_ninja_meshes_chunk_object_9_model_polygon_list[163];
extern CnkNormalStream12 crazy_gadget_ninja_meshes_vertex_list_8;
extern NJS_CNK_MODEL crazy_gadget_ninja_meshes_chunk_object_9_model;
extern NJS_CNK_OBJECT crazy_gadget_ninja_meshes_chunk_object_9;
extern Sint16 crazy_gadget_ninja_meshes_chunk_object_10_model_polygon_list[155];
extern CnkNormalStream23 crazy_gadget_ninja_meshes_vertex_list_9;
extern NJS_CNK_MODEL crazy_gadget_ninja_meshes_chunk_object_10_model;
extern NJS_CNK_OBJECT crazy_gadget_ninja_meshes_chunk_object_10;
extern Sint16 crazy_gadget_ninja_meshes_chunk_object_11_model_polygon_list[135];
extern CnkNormalStream12 crazy_gadget_ninja_meshes_vertex_list_10;
extern NJS_CNK_MODEL crazy_gadget_ninja_meshes_chunk_object_11_model;
extern NJS_CNK_OBJECT crazy_gadget_ninja_meshes_chunk_object_11;
extern Sint16 crazy_gadget_ninja_meshes_chunk_model_12_polygon_list[251];
extern CnkNormalStream31 crazy_gadget_ninja_meshes_vertex_list_11;
extern NJS_CNK_MODEL crazy_gadget_ninja_meshes_chunk_model_12;
extern Sint16 crazy_gadget_ninja_meshes_chunk_object_1_model_polygon_list[124];
extern CnkNormalStream11 crazy_gadget_attachment_models_vertex_list_3;

NJS_CNK_MODEL crazy_gadget_ninja_meshes_chunk_object_1_model = {
#include "assets/stg22D/crazy_gadget_ninja_meshes_chunk_object_1_model.inc"
    crazy_gadget_ninja_meshes_chunk_object_1_model_fields_0((Sint32*)&crazy_gadget_attachment_models_vertex_list_3, crazy_gadget_ninja_meshes_chunk_object_1_model_polygon_list)
};

NJS_CNK_OBJECT crazy_gadget_ninja_meshes_chunk_object_1 = {
#include "assets/stg22D/crazy_gadget_ninja_meshes_chunk_object_1.inc"
    crazy_gadget_ninja_meshes_chunk_object_1_fields_0(&crazy_gadget_ninja_meshes_chunk_object_1_model, NULL, NULL)
};

Sint16 crazy_gadget_ninja_meshes_chunk_object_2_model_polygon_list[239] = {
ASSET_crazy_gadget_ninja_meshes_chunk_object_2_model_polygon_list
};

CnkNormalStream22 crazy_gadget_ninja_meshes_vertex_list_1 = {
ASSET_crazy_gadget_ninja_meshes_vertex_list_1
};

NJS_CNK_MODEL crazy_gadget_ninja_meshes_chunk_object_2_model = {
#include "assets/stg22D/crazy_gadget_ninja_meshes_chunk_object_2_model.inc"
    crazy_gadget_ninja_meshes_chunk_object_2_model_fields_0((Sint32*)&crazy_gadget_ninja_meshes_vertex_list_1, crazy_gadget_ninja_meshes_chunk_object_2_model_polygon_list)
};

NJS_CNK_OBJECT crazy_gadget_ninja_meshes_chunk_object_2 = {
#include "assets/stg22D/crazy_gadget_ninja_meshes_chunk_object_2.inc"
    crazy_gadget_ninja_meshes_chunk_object_2_fields_0(&crazy_gadget_ninja_meshes_chunk_object_2_model, &crazy_gadget_ninja_meshes_chunk_object_1, NULL)
};

Sint16 crazy_gadget_ninja_meshes_chunk_object_3_model_polygon_list[163] = {
ASSET_crazy_gadget_ninja_meshes_chunk_object_3_model_polygon_list
};

CnkNormalStream12 crazy_gadget_ninja_meshes_vertex_list_2 = {
ASSET_crazy_gadget_ninja_meshes_vertex_list_2
};

NJS_CNK_MODEL crazy_gadget_ninja_meshes_chunk_object_3_model = {
#include "assets/stg22D/crazy_gadget_ninja_meshes_chunk_object_3_model.inc"
    crazy_gadget_ninja_meshes_chunk_object_3_model_fields_0((Sint32*)&crazy_gadget_ninja_meshes_vertex_list_2, crazy_gadget_ninja_meshes_chunk_object_3_model_polygon_list)
};

NJS_CNK_OBJECT crazy_gadget_ninja_meshes_chunk_object_3 = {
#include "assets/stg22D/crazy_gadget_ninja_meshes_chunk_object_3.inc"
    crazy_gadget_ninja_meshes_chunk_object_3_fields_0(&crazy_gadget_ninja_meshes_chunk_object_3_model, &crazy_gadget_ninja_meshes_chunk_object_2, NULL)
};

Sint16 crazy_gadget_ninja_meshes_chunk_object_4_model_polygon_list[155] = {
ASSET_crazy_gadget_ninja_meshes_chunk_object_4_model_polygon_list
};

CnkNormalStream21 crazy_gadget_ninja_meshes_vertex_list_3 = {
ASSET_crazy_gadget_ninja_meshes_vertex_list_3
};

NJS_CNK_MODEL crazy_gadget_ninja_meshes_chunk_object_4_model = {
#include "assets/stg22D/crazy_gadget_ninja_meshes_chunk_object_4_model.inc"
    crazy_gadget_ninja_meshes_chunk_object_4_model_fields_0((Sint32*)&crazy_gadget_ninja_meshes_vertex_list_3, crazy_gadget_ninja_meshes_chunk_object_4_model_polygon_list)
};

NJS_CNK_OBJECT crazy_gadget_ninja_meshes_chunk_object_4 = {
#include "assets/stg22D/crazy_gadget_ninja_meshes_chunk_object_4.inc"
    crazy_gadget_ninja_meshes_chunk_object_4_fields_0(&crazy_gadget_ninja_meshes_chunk_object_4_model, NULL, NULL)
};

Sint16 crazy_gadget_ninja_meshes_chunk_object_5_model_polygon_list[163] = {
ASSET_crazy_gadget_ninja_meshes_chunk_object_5_model_polygon_list
};

CnkNormalStream23 crazy_gadget_ninja_meshes_vertex_list_4 = {
ASSET_crazy_gadget_ninja_meshes_vertex_list_4
};

NJS_CNK_MODEL crazy_gadget_ninja_meshes_chunk_object_5_model = {
#include "assets/stg22D/crazy_gadget_ninja_meshes_chunk_object_5_model.inc"
    crazy_gadget_ninja_meshes_chunk_object_5_model_fields_0((Sint32*)&crazy_gadget_ninja_meshes_vertex_list_4, crazy_gadget_ninja_meshes_chunk_object_5_model_polygon_list)
};

NJS_CNK_OBJECT crazy_gadget_ninja_meshes_chunk_object_5 = {
#include "assets/stg22D/crazy_gadget_ninja_meshes_chunk_object_5.inc"
    crazy_gadget_ninja_meshes_chunk_object_5_fields_0(&crazy_gadget_ninja_meshes_chunk_object_5_model, &crazy_gadget_ninja_meshes_chunk_object_4, NULL)
};

Sint16 crazy_gadget_ninja_meshes_chunk_object_6_model_polygon_list[141] = {
ASSET_crazy_gadget_ninja_meshes_chunk_object_6_model_polygon_list
};

CnkNormalStream12 crazy_gadget_ninja_meshes_vertex_list_5 = {
ASSET_crazy_gadget_ninja_meshes_vertex_list_5
};

NJS_CNK_MODEL crazy_gadget_ninja_meshes_chunk_object_6_model = {
#include "assets/stg22D/crazy_gadget_ninja_meshes_chunk_object_6_model.inc"
    crazy_gadget_ninja_meshes_chunk_object_6_model_fields_0((Sint32*)&crazy_gadget_ninja_meshes_vertex_list_5, crazy_gadget_ninja_meshes_chunk_object_6_model_polygon_list)
};

NJS_CNK_OBJECT crazy_gadget_ninja_meshes_chunk_object_6 = {
#include "assets/stg22D/crazy_gadget_ninja_meshes_chunk_object_6.inc"
    crazy_gadget_ninja_meshes_chunk_object_6_fields_0(&crazy_gadget_ninja_meshes_chunk_object_6_model, &crazy_gadget_ninja_meshes_chunk_object_5, &crazy_gadget_ninja_meshes_chunk_object_3)
};

Sint16 crazy_gadget_ninja_meshes_chunk_object_7_model_polygon_list[123] = {
ASSET_crazy_gadget_ninja_meshes_chunk_object_7_model_polygon_list
};

CnkNormalStream11 crazy_gadget_ninja_meshes_vertex_list_6 = {
ASSET_crazy_gadget_ninja_meshes_vertex_list_6
};

NJS_CNK_MODEL crazy_gadget_ninja_meshes_chunk_object_7_model = {
#include "assets/stg22D/crazy_gadget_ninja_meshes_chunk_object_7_model.inc"
    crazy_gadget_ninja_meshes_chunk_object_7_model_fields_0((Sint32*)&crazy_gadget_ninja_meshes_vertex_list_6, crazy_gadget_ninja_meshes_chunk_object_7_model_polygon_list)
};

NJS_CNK_OBJECT crazy_gadget_ninja_meshes_chunk_object_7 = {
#include "assets/stg22D/crazy_gadget_ninja_meshes_chunk_object_7.inc"
    crazy_gadget_ninja_meshes_chunk_object_7_fields_0(&crazy_gadget_ninja_meshes_chunk_object_7_model, NULL, NULL)
};

Sint16 crazy_gadget_ninja_meshes_chunk_object_8_model_polygon_list[239] = {
ASSET_crazy_gadget_ninja_meshes_chunk_object_8_model_polygon_list
};

CnkNormalStream22 crazy_gadget_ninja_meshes_vertex_list_7 = {
ASSET_crazy_gadget_ninja_meshes_vertex_list_7
};

NJS_CNK_MODEL crazy_gadget_ninja_meshes_chunk_object_8_model = {
#include "assets/stg22D/crazy_gadget_ninja_meshes_chunk_object_8_model.inc"
    crazy_gadget_ninja_meshes_chunk_object_8_model_fields_0((Sint32*)&crazy_gadget_ninja_meshes_vertex_list_7, crazy_gadget_ninja_meshes_chunk_object_8_model_polygon_list)
};

NJS_CNK_OBJECT crazy_gadget_ninja_meshes_chunk_object_8 = {
#include "assets/stg22D/crazy_gadget_ninja_meshes_chunk_object_8.inc"
    crazy_gadget_ninja_meshes_chunk_object_8_fields_0(&crazy_gadget_ninja_meshes_chunk_object_8_model, &crazy_gadget_ninja_meshes_chunk_object_7, NULL)
};

Sint16 crazy_gadget_ninja_meshes_chunk_object_9_model_polygon_list[163] = {
ASSET_crazy_gadget_ninja_meshes_chunk_object_9_model_polygon_list
};

CnkNormalStream12 crazy_gadget_ninja_meshes_vertex_list_8 = {
ASSET_crazy_gadget_ninja_meshes_vertex_list_8
};

NJS_CNK_MODEL crazy_gadget_ninja_meshes_chunk_object_9_model = {
#include "assets/stg22D/crazy_gadget_ninja_meshes_chunk_object_9_model.inc"
    crazy_gadget_ninja_meshes_chunk_object_9_model_fields_0((Sint32*)&crazy_gadget_ninja_meshes_vertex_list_8, crazy_gadget_ninja_meshes_chunk_object_9_model_polygon_list)
};

NJS_CNK_OBJECT crazy_gadget_ninja_meshes_chunk_object_9 = {
#include "assets/stg22D/crazy_gadget_ninja_meshes_chunk_object_9.inc"
    crazy_gadget_ninja_meshes_chunk_object_9_fields_0(&crazy_gadget_ninja_meshes_chunk_object_9_model, &crazy_gadget_ninja_meshes_chunk_object_8, &crazy_gadget_ninja_meshes_chunk_object_6)
};

Sint16 crazy_gadget_ninja_meshes_chunk_object_10_model_polygon_list[155] = {
ASSET_crazy_gadget_ninja_meshes_chunk_object_10_model_polygon_list
};

CnkNormalStream23 crazy_gadget_ninja_meshes_vertex_list_9 = {
ASSET_crazy_gadget_ninja_meshes_vertex_list_9
};

NJS_CNK_MODEL crazy_gadget_ninja_meshes_chunk_object_10_model = {
#include "assets/stg22D/crazy_gadget_ninja_meshes_chunk_object_10_model.inc"
    crazy_gadget_ninja_meshes_chunk_object_10_model_fields_0((Sint32*)&crazy_gadget_ninja_meshes_vertex_list_9, crazy_gadget_ninja_meshes_chunk_object_10_model_polygon_list)
};

NJS_CNK_OBJECT crazy_gadget_ninja_meshes_chunk_object_10 = {
#include "assets/stg22D/crazy_gadget_ninja_meshes_chunk_object_10.inc"
    crazy_gadget_ninja_meshes_chunk_object_10_fields_0(&crazy_gadget_ninja_meshes_chunk_object_10_model, NULL, NULL)
};

Sint16 crazy_gadget_ninja_meshes_chunk_object_11_model_polygon_list[135] = {
ASSET_crazy_gadget_ninja_meshes_chunk_object_11_model_polygon_list
};

CnkNormalStream12 crazy_gadget_ninja_meshes_vertex_list_10 = {
ASSET_crazy_gadget_ninja_meshes_vertex_list_10
};

NJS_CNK_MODEL crazy_gadget_ninja_meshes_chunk_object_11_model = {
#include "assets/stg22D/crazy_gadget_ninja_meshes_chunk_object_11_model.inc"
    crazy_gadget_ninja_meshes_chunk_object_11_model_fields_0((Sint32*)&crazy_gadget_ninja_meshes_vertex_list_10, crazy_gadget_ninja_meshes_chunk_object_11_model_polygon_list)
};

NJS_CNK_OBJECT crazy_gadget_ninja_meshes_chunk_object_11 = {
#include "assets/stg22D/crazy_gadget_ninja_meshes_chunk_object_11.inc"
    crazy_gadget_ninja_meshes_chunk_object_11_fields_0(&crazy_gadget_ninja_meshes_chunk_object_11_model, &crazy_gadget_ninja_meshes_chunk_object_10, &crazy_gadget_ninja_meshes_chunk_object_9)
};

Sint16 crazy_gadget_ninja_meshes_chunk_model_12_polygon_list[251] = {
ASSET_crazy_gadget_ninja_meshes_chunk_model_12_polygon_list
};

CnkNormalStream31 crazy_gadget_ninja_meshes_vertex_list_11 = {
ASSET_crazy_gadget_ninja_meshes_vertex_list_11
};

NJS_CNK_MODEL crazy_gadget_ninja_meshes_chunk_model_12 = {
#include "assets/stg22D/crazy_gadget_ninja_meshes_chunk_model_12.inc"
    crazy_gadget_ninja_meshes_chunk_model_12_fields_0((Sint32*)&crazy_gadget_ninja_meshes_vertex_list_11, crazy_gadget_ninja_meshes_chunk_model_12_polygon_list)
};

/* Local links for the shared F010 models. */
#define radical_highway_flying_enemy_linked_models_signed_halfwords crazy_gadget_flying_enemy_linked_models_resource_payload
#define radical_highway_flying_enemy_linked_models_vertex_commands crazy_gadget_flying_enemy_linked_models_vertex_commands
#define radical_highway_flying_enemy_linked_models_chunk_models crazy_gadget_flying_enemy_linked_models_chunk_models
#define radical_highway_flying_enemy_linked_models_chunk_objects crazy_gadget_flying_enemy_linked_models_chunk_objects
#define shared_flying_enemy_models_chunk_models_12 crazy_gadget_ninja_meshes_chunk_model_12
#define shared_flying_enemy_models_chunk_objects_11 crazy_gadget_ninja_meshes_chunk_object_11
#include "src/STAGE/shared/assets/enemy/kumi/flying_enemy_linked_models.inc"
#undef shared_flying_enemy_models_chunk_objects_11
#undef shared_flying_enemy_models_chunk_models_12
#undef radical_highway_flying_enemy_linked_models_chunk_objects
#undef radical_highway_flying_enemy_linked_models_chunk_models
#undef radical_highway_flying_enemy_linked_models_vertex_commands
#undef radical_highway_flying_enemy_linked_models_signed_halfwords

#undef CNK_COLOR32

/* Local name for the shared F010 polygon stream. */
#define patrolShooterAttachmentPolygonCommands crazy_gadget_flying_enemy_motion_chunk_model_polygon_list
#include "src/OBJECT/shared/assets/enemy/patrol/patrol_shooter_attachment_polygons.inc"
#undef patrolShooterAttachmentPolygonCommands

/* Local links for the shared F010 model and motion. */
#define radical_highway_flying_enemy_linked_models_chunk_objects crazy_gadget_flying_enemy_linked_models_chunk_objects
#define patrolShooterAttachmentPolygonCommands crazy_gadget_flying_enemy_motion_chunk_model_polygon_list
#define radical_highway_flying_enemy_motion_vertex_list crazy_gadget_flying_enemy_motion_vertex_list
#define radical_highway_flying_enemy_motion_chunk_model crazy_gadget_flying_enemy_motion_chunk_model
#define radical_highway_flying_enemy_motion_node_0_position_keys crazy_gadget_flying_enemy_motion_node_0_position_keys
#define radical_highway_flying_enemy_motion_node_0_rotation_keys crazy_gadget_flying_enemy_motion_node_0_rotation_keys
#define radical_highway_flying_enemy_motion_node_1_position_keys crazy_gadget_flying_enemy_motion_node_1_position_keys
#define radical_highway_flying_enemy_motion_node_3_rotation_keys crazy_gadget_flying_enemy_motion_node_3_rotation_keys
#define radical_highway_flying_enemy_motion_node_4_rotation_keys crazy_gadget_flying_enemy_motion_node_4_rotation_keys
#define radical_highway_flying_enemy_motion_node_5_rotation_keys crazy_gadget_flying_enemy_motion_node_5_rotation_keys
#define radical_highway_flying_enemy_motion_node_6_rotation_keys crazy_gadget_flying_enemy_motion_node_6_rotation_keys
#define radical_highway_flying_enemy_motion_node_7_rotation_keys crazy_gadget_flying_enemy_motion_node_7_rotation_keys
#define radical_highway_flying_enemy_motion_node_8_rotation_keys crazy_gadget_flying_enemy_motion_node_8_rotation_keys
#define radical_highway_flying_enemy_motion_node_9_rotation_keys crazy_gadget_flying_enemy_motion_node_9_rotation_keys
#define radical_highway_flying_enemy_motion_node_11_rotation_keys crazy_gadget_flying_enemy_motion_node_11_rotation_keys
#define radical_highway_flying_enemy_motion_node_12_rotation_keys crazy_gadget_flying_enemy_motion_node_12_rotation_keys
#define radical_highway_flying_enemy_motion_node_13_rotation_keys crazy_gadget_flying_enemy_motion_node_13_rotation_keys
#define radical_highway_flying_enemy_motion_tracks crazy_gadget_flying_enemy_motion_tracks
#define radical_highway_flying_enemy_motion crazy_gadget_flying_enemy_motion_motions
#include "src/STAGE/shared/assets/enemy/kumi/flying_enemy_motion.inc"
#undef radical_highway_flying_enemy_motion
#undef radical_highway_flying_enemy_motion_tracks
#undef radical_highway_flying_enemy_motion_node_13_rotation_keys
#undef radical_highway_flying_enemy_motion_node_12_rotation_keys
#undef radical_highway_flying_enemy_motion_node_11_rotation_keys
#undef radical_highway_flying_enemy_motion_node_9_rotation_keys
#undef radical_highway_flying_enemy_motion_node_8_rotation_keys
#undef radical_highway_flying_enemy_motion_node_7_rotation_keys
#undef radical_highway_flying_enemy_motion_node_6_rotation_keys
#undef radical_highway_flying_enemy_motion_node_5_rotation_keys
#undef radical_highway_flying_enemy_motion_node_4_rotation_keys
#undef radical_highway_flying_enemy_motion_node_3_rotation_keys
#undef radical_highway_flying_enemy_motion_node_1_position_keys
#undef radical_highway_flying_enemy_motion_node_0_rotation_keys
#undef radical_highway_flying_enemy_motion_node_0_position_keys
#undef radical_highway_flying_enemy_motion_chunk_model
#undef radical_highway_flying_enemy_motion_vertex_list
#undef patrolShooterAttachmentPolygonCommands
#undef radical_highway_flying_enemy_linked_models_chunk_objects

#include "assets/stg22D/f010_texture_list.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"

/* SDK scene geometry and resource records, in original order. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
extern NJS_MKEY_F crazy_gadget_vertex_resources_float_keys_1[8];
extern NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_1[8];
extern NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_2[8];
extern NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_3[8];
extern NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_4[8];
extern NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_5[8];
extern NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_6[8];
extern NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_7[8];
extern NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_8[8];
extern NJS_MKEY_F crazy_gadget_vertex_resources_float_keys_2[8];
extern NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_9[8];
extern NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_10[8];
extern NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_11[8];
extern NJS_MDATA2 crazy_gadget_vertex_resources_motion_1_tracks[14];
extern NJS_MOTION crazy_gadget_vertex_resources_motion_1;
extern NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_12[9];
extern NJS_MKEY_F crazy_gadget_vertex_resources_float_keys_3[9];
extern NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_13[9];
extern NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_14[9];
extern NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_15[9];
extern NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_16[9];
extern NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_17[9];
extern NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_18[9];
extern NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_19[9];
extern NJS_MKEY_F crazy_gadget_vertex_resources_float_keys_4[9];
extern NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_20[9];
extern NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_21[9];
extern NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_22[9];
extern NJS_MDATA2 crazy_gadget_vertex_resources_motion_2_tracks[14];
extern NJS_MOTION crazy_gadget_vertex_resources_motion_2;
extern NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_23[3];
extern NJS_MKEY_F crazy_gadget_vertex_resources_float_keys_5[3];
extern NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_24[3];
extern NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_25[3];
extern NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_26[3];
extern NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_27[3];
extern NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_28[3];
extern NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_29[3];
extern NJS_MDATA2 crazy_gadget_vertex_resources_motion_3_tracks[14];
extern NJS_MOTION crazy_gadget_vertex_resources_motion_3;
extern NJS_MKEY_F crazy_gadget_vertex_resources_float_keys_6[11];
extern NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_30[11];
extern NJS_MKEY_F crazy_gadget_vertex_resources_float_keys_7[10];
extern NJS_MKEY_F crazy_gadget_vertex_resources_float_keys_8[2];
extern NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_31[11];
extern NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_32[11];
extern NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_33[11];
extern NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_34[11];
extern NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_35[11];
extern NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_36[11];
extern NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_37[11];
extern NJS_MKEY_F crazy_gadget_vertex_resources_float_keys_9[10];
extern NJS_MKEY_F crazy_gadget_vertex_resources_float_keys_10[11];
extern NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_38[11];
extern NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_39[11];
extern NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_40[11];
extern NJS_MDATA2 crazy_gadget_vertex_resources_motion_4_tracks[14];
extern NJS_MOTION crazy_gadget_vertex_resources_motion_4;
extern NJS_MKEY_F crazy_gadget_vertex_resources_float_keys_11[2];
extern NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_41[2];
extern NJS_MKEY_F crazy_gadget_vertex_resources_float_keys_12[2];
extern NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_42[2];
extern NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_43[2];
extern NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_44[2];
extern NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_45[2];
extern NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_46[2];
extern NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_47[2];
extern NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_48[2];
extern NJS_MKEY_F crazy_gadget_vertex_resources_float_keys_13[2];
extern NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_49[2];
extern NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_50[2];
extern NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_51[2];
extern NJS_MDATA2 crazy_gadget_vertex_resources_motion_5_tracks[14];
extern NJS_MOTION crazy_gadget_vertex_resources_motion_5;
extern NJS_MKEY_F crazy_gadget_vertex_resources_float_keys_14[5];
extern NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_52[5];
extern NJS_MKEY_F crazy_gadget_vertex_resources_float_keys_15[5];
extern NJS_MKEY_F crazy_gadget_vertex_resources_float_keys_16[2];
extern NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_53[5];
extern NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_54[5];
extern NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_55[5];
extern NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_56[5];
extern NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_57[5];
extern NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_58[5];
extern NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_59[5];
extern NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_60[5];
extern NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_61[5];
extern NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_62[5];
extern NJS_MDATA2 crazy_gadget_vertex_resources_motion_6_tracks[14];
extern NJS_MOTION crazy_gadget_vertex_resources_motion_6;
extern NJS_MKEY_F crazy_gadget_vertex_resources_float_keys_17[4];
extern NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_63[4];
extern NJS_MKEY_F crazy_gadget_vertex_resources_float_keys_18[4];
extern NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_64[4];
extern NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_65[4];
extern NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_66[4];
extern NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_67[4];
extern NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_68[4];
extern NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_69[4];
extern NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_70[4];
extern NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_71[4];
extern NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_72[4];
extern NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_73[4];
extern NJS_MDATA2 crazy_gadget_vertex_resources_motion_7_tracks[14];
extern NJS_MOTION crazy_gadget_vertex_resources_motion_7;
extern NJS_MKEY_F crazy_gadget_vertex_resources_float_keys_19[8];
extern NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_74[8];
extern NJS_MKEY_F crazy_gadget_vertex_resources_float_keys_20[2];
extern NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_75[8];
extern NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_76[8];
extern NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_77[8];
extern NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_78[8];
extern NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_79[8];
extern NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_80[8];
extern NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_81[8];
extern NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_82[8];
extern NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_83[8];
extern NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_84[8];
extern NJS_MDATA2 crazy_gadget_vertex_resources_motion_8_tracks[14];
extern NJS_MOTION crazy_gadget_vertex_resources_motion_8;
extern NJS_MKEY_F crazy_gadget_vertex_resources_float_keys_21[4];
extern NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_85[4];
extern NJS_MKEY_F crazy_gadget_vertex_resources_float_keys_22[4];
extern NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_86[4];
extern NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_87[4];
extern NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_88[4];
extern NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_89[4];
extern NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_90[4];
extern NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_91[4];
extern NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_92[4];
extern NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_93[4];
extern NJS_MDATA2 crazy_gadget_vertex_resources_motion_9_tracks[14];
extern NJS_MOTION crazy_gadget_vertex_resources_motion_9;
extern NJS_MKEY_F crazy_gadget_vertex_resources_float_keys_23[13];
extern NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_94[13];
extern NJS_MKEY_F crazy_gadget_vertex_resources_float_keys_24[13];
extern NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_95[13];
extern NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_96[13];
extern NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_97[13];
extern NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_98[13];
extern NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_99[13];
extern NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_100[13];
extern NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_101[13];
extern NJS_MKEY_F crazy_gadget_vertex_resources_float_keys_25[3];
extern NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_102[13];
extern NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_103[13];
extern NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_104[13];
extern NJS_MDATA2 crazy_gadget_vertex_resources_motion_10_tracks[14];
extern NJS_MOTION crazy_gadget_vertex_resources_motion_10;
extern NJS_MKEY_F crazy_gadget_vertex_resources_float_keys_26[9];
extern NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_105[9];
extern NJS_MKEY_F crazy_gadget_vertex_resources_float_keys_27[9];
extern NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_106[9];
extern NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_107[9];
extern NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_108[9];
extern NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_109[9];
extern NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_110[9];
extern NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_111[9];
extern NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_112[9];
extern NJS_MKEY_F crazy_gadget_vertex_resources_float_keys_28[9];
extern NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_113[9];
extern NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_114[9];
extern NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_115[9];
extern NJS_MDATA2 crazy_gadget_vertex_resources_motion_11_tracks[14];
extern NJS_MOTION crazy_gadget_vertex_resources_motion_11;
extern NJS_MKEY_F crazy_gadget_vertex_resources_float_keys_29[5];
extern NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_116[5];
extern NJS_MKEY_F crazy_gadget_vertex_resources_float_keys_30[5];
extern NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_117[5];
extern NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_118[5];
extern NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_119[5];
extern NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_120[5];
extern NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_121[5];
extern NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_122[5];
extern NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_123[5];
extern NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_124[5];
extern NJS_MDATA2 crazy_gadget_vertex_resources_motion_12_tracks[14];
extern NJS_MOTION crazy_gadget_vertex_resources_motion_12;

NJS_MKEY_F crazy_gadget_vertex_resources_float_keys_1[8] = {
ASSET_crazy_gadget_vertex_resources_float_keys_1
};

NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_1[8] = {
ASSET_crazy_gadget_vertex_resources_angle_keys_1
};

NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_2[8] = {
ASSET_crazy_gadget_vertex_resources_angle_keys_2
};

NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_3[8] = {
ASSET_crazy_gadget_vertex_resources_angle_keys_3
};

NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_4[8] = {
ASSET_crazy_gadget_vertex_resources_angle_keys_4
};

NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_5[8] = {
ASSET_crazy_gadget_vertex_resources_angle_keys_5
};

NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_6[8] = {
ASSET_crazy_gadget_vertex_resources_angle_keys_6
};

NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_7[8] = {
ASSET_crazy_gadget_vertex_resources_angle_keys_7
};

NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_8[8] = {
ASSET_crazy_gadget_vertex_resources_angle_keys_8
};

NJS_MKEY_F crazy_gadget_vertex_resources_float_keys_2[8] = {
ASSET_crazy_gadget_vertex_resources_float_keys_2
};

NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_9[8] = {
ASSET_crazy_gadget_vertex_resources_angle_keys_9
};

NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_10[8] = {
ASSET_crazy_gadget_vertex_resources_angle_keys_10
};

NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_11[8] = {
ASSET_crazy_gadget_vertex_resources_angle_keys_11
};

NJS_MDATA2 crazy_gadget_vertex_resources_motion_1_tracks[14] = {
#include "assets/stg22D/crazy_gadget_vertex_resources_motion_1_tracks.inc"
    { crazy_gadget_vertex_resources_motion_1_tracks_fields_0(crazy_gadget_vertex_resources_float_keys_1, crazy_gadget_vertex_resources_angle_keys_1) },
    { crazy_gadget_vertex_resources_motion_1_tracks_fields_1(NULL, NULL) },
    { crazy_gadget_vertex_resources_motion_1_tracks_fields_2(NULL, NULL) },
    { crazy_gadget_vertex_resources_motion_1_tracks_fields_3(NULL, crazy_gadget_vertex_resources_angle_keys_2) },
    { crazy_gadget_vertex_resources_motion_1_tracks_fields_4(NULL, crazy_gadget_vertex_resources_angle_keys_3) },
    { crazy_gadget_vertex_resources_motion_1_tracks_fields_5(NULL, crazy_gadget_vertex_resources_angle_keys_4) },
    { crazy_gadget_vertex_resources_motion_1_tracks_fields_6(NULL, crazy_gadget_vertex_resources_angle_keys_5) },
    { crazy_gadget_vertex_resources_motion_1_tracks_fields_7(NULL, crazy_gadget_vertex_resources_angle_keys_6) },
    { crazy_gadget_vertex_resources_motion_1_tracks_fields_8(NULL, crazy_gadget_vertex_resources_angle_keys_7) },
    { crazy_gadget_vertex_resources_motion_1_tracks_fields_9(NULL, crazy_gadget_vertex_resources_angle_keys_8) },
    { crazy_gadget_vertex_resources_motion_1_tracks_fields_10(crazy_gadget_vertex_resources_float_keys_2, NULL) },
    { crazy_gadget_vertex_resources_motion_1_tracks_fields_11(NULL, crazy_gadget_vertex_resources_angle_keys_9) },
    { crazy_gadget_vertex_resources_motion_1_tracks_fields_12(NULL, crazy_gadget_vertex_resources_angle_keys_10) },
    { crazy_gadget_vertex_resources_motion_1_tracks_fields_13(NULL, crazy_gadget_vertex_resources_angle_keys_11) },
};

NJS_MOTION crazy_gadget_vertex_resources_motion_1 = {
#include "assets/stg22D/crazy_gadget_vertex_resources_motion_1.inc"
    crazy_gadget_vertex_resources_motion_1_fields_0(crazy_gadget_vertex_resources_motion_1_tracks)
};

NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_12[9] = {
ASSET_crazy_gadget_vertex_resources_angle_keys_12
};

NJS_MKEY_F crazy_gadget_vertex_resources_float_keys_3[9] = {
ASSET_crazy_gadget_vertex_resources_float_keys_3
};

NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_13[9] = {
ASSET_crazy_gadget_vertex_resources_angle_keys_13
};

NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_14[9] = {
ASSET_crazy_gadget_vertex_resources_angle_keys_14
};

NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_15[9] = {
ASSET_crazy_gadget_vertex_resources_angle_keys_15
};

NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_16[9] = {
ASSET_crazy_gadget_vertex_resources_angle_keys_16
};

NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_17[9] = {
ASSET_crazy_gadget_vertex_resources_angle_keys_17
};

NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_18[9] = {
ASSET_crazy_gadget_vertex_resources_angle_keys_18
};

NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_19[9] = {
ASSET_crazy_gadget_vertex_resources_angle_keys_19
};

NJS_MKEY_F crazy_gadget_vertex_resources_float_keys_4[9] = {
ASSET_crazy_gadget_vertex_resources_float_keys_4
};

NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_20[9] = {
ASSET_crazy_gadget_vertex_resources_angle_keys_20
};

NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_21[9] = {
ASSET_crazy_gadget_vertex_resources_angle_keys_21
};

NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_22[9] = {
ASSET_crazy_gadget_vertex_resources_angle_keys_22
};

NJS_MDATA2 crazy_gadget_vertex_resources_motion_2_tracks[14] = {
#include "assets/stg22D/crazy_gadget_vertex_resources_motion_2_tracks.inc"
    { crazy_gadget_vertex_resources_motion_2_tracks_fields_0(NULL, crazy_gadget_vertex_resources_angle_keys_12) },
    { crazy_gadget_vertex_resources_motion_2_tracks_fields_1(crazy_gadget_vertex_resources_float_keys_3, NULL) },
    { crazy_gadget_vertex_resources_motion_2_tracks_fields_2(NULL, NULL) },
    { crazy_gadget_vertex_resources_motion_2_tracks_fields_3(NULL, crazy_gadget_vertex_resources_angle_keys_13) },
    { crazy_gadget_vertex_resources_motion_2_tracks_fields_4(NULL, crazy_gadget_vertex_resources_angle_keys_14) },
    { crazy_gadget_vertex_resources_motion_2_tracks_fields_5(NULL, crazy_gadget_vertex_resources_angle_keys_15) },
    { crazy_gadget_vertex_resources_motion_2_tracks_fields_6(NULL, crazy_gadget_vertex_resources_angle_keys_16) },
    { crazy_gadget_vertex_resources_motion_2_tracks_fields_7(NULL, crazy_gadget_vertex_resources_angle_keys_17) },
    { crazy_gadget_vertex_resources_motion_2_tracks_fields_8(NULL, crazy_gadget_vertex_resources_angle_keys_18) },
    { crazy_gadget_vertex_resources_motion_2_tracks_fields_9(NULL, crazy_gadget_vertex_resources_angle_keys_19) },
    { crazy_gadget_vertex_resources_motion_2_tracks_fields_10(crazy_gadget_vertex_resources_float_keys_4, NULL) },
    { crazy_gadget_vertex_resources_motion_2_tracks_fields_11(NULL, crazy_gadget_vertex_resources_angle_keys_20) },
    { crazy_gadget_vertex_resources_motion_2_tracks_fields_12(NULL, crazy_gadget_vertex_resources_angle_keys_21) },
    { crazy_gadget_vertex_resources_motion_2_tracks_fields_13(NULL, crazy_gadget_vertex_resources_angle_keys_22) },
};

NJS_MOTION crazy_gadget_vertex_resources_motion_2 = {
#include "assets/stg22D/crazy_gadget_vertex_resources_motion_2.inc"
    crazy_gadget_vertex_resources_motion_2_fields_0(crazy_gadget_vertex_resources_motion_2_tracks)
};

NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_23[3] = {
ASSET_crazy_gadget_vertex_resources_angle_keys_23
};

NJS_MKEY_F crazy_gadget_vertex_resources_float_keys_5[3] = {
ASSET_crazy_gadget_vertex_resources_float_keys_5
};

NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_24[3] = {
ASSET_crazy_gadget_vertex_resources_angle_keys_24
};

NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_25[3] = {
ASSET_crazy_gadget_vertex_resources_angle_keys_25
};

NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_26[3] = {
ASSET_crazy_gadget_vertex_resources_angle_keys_26
};

NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_27[3] = {
ASSET_crazy_gadget_vertex_resources_angle_keys_27
};

NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_28[3] = {
ASSET_crazy_gadget_vertex_resources_angle_keys_28
};

NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_29[3] = {
ASSET_crazy_gadget_vertex_resources_angle_keys_29
};

NJS_MDATA2 crazy_gadget_vertex_resources_motion_3_tracks[14] = {
#include "assets/stg22D/crazy_gadget_vertex_resources_motion_3_tracks.inc"
    { crazy_gadget_vertex_resources_motion_3_tracks_fields_0(NULL, crazy_gadget_vertex_resources_angle_keys_23) },
    { crazy_gadget_vertex_resources_motion_3_tracks_fields_1(crazy_gadget_vertex_resources_float_keys_5, NULL) },
    { crazy_gadget_vertex_resources_motion_3_tracks_fields_2(NULL, NULL) },
    { crazy_gadget_vertex_resources_motion_3_tracks_fields_3(NULL, NULL) },
    { crazy_gadget_vertex_resources_motion_3_tracks_fields_4(NULL, NULL) },
    { crazy_gadget_vertex_resources_motion_3_tracks_fields_5(NULL, crazy_gadget_vertex_resources_angle_keys_24) },
    { crazy_gadget_vertex_resources_motion_3_tracks_fields_6(NULL, crazy_gadget_vertex_resources_angle_keys_25) },
    { crazy_gadget_vertex_resources_motion_3_tracks_fields_7(NULL, crazy_gadget_vertex_resources_angle_keys_26) },
    { crazy_gadget_vertex_resources_motion_3_tracks_fields_8(NULL, NULL) },
    { crazy_gadget_vertex_resources_motion_3_tracks_fields_9(NULL, NULL) },
    { crazy_gadget_vertex_resources_motion_3_tracks_fields_10(NULL, NULL) },
    { crazy_gadget_vertex_resources_motion_3_tracks_fields_11(NULL, crazy_gadget_vertex_resources_angle_keys_27) },
    { crazy_gadget_vertex_resources_motion_3_tracks_fields_12(NULL, crazy_gadget_vertex_resources_angle_keys_28) },
    { crazy_gadget_vertex_resources_motion_3_tracks_fields_13(NULL, crazy_gadget_vertex_resources_angle_keys_29) },
};

NJS_MOTION crazy_gadget_vertex_resources_motion_3 = {
#include "assets/stg22D/crazy_gadget_vertex_resources_motion_3.inc"
    crazy_gadget_vertex_resources_motion_3_fields_0(crazy_gadget_vertex_resources_motion_3_tracks)
};

NJS_MKEY_F crazy_gadget_vertex_resources_float_keys_6[11] = {
ASSET_crazy_gadget_vertex_resources_float_keys_6
};

NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_30[11] = {
ASSET_crazy_gadget_vertex_resources_angle_keys_30
};

NJS_MKEY_F crazy_gadget_vertex_resources_float_keys_7[10] = {
ASSET_crazy_gadget_vertex_resources_float_keys_7
};

NJS_MKEY_F crazy_gadget_vertex_resources_float_keys_8[2] = {
ASSET_crazy_gadget_vertex_resources_float_keys_8
};

NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_31[11] = {
ASSET_crazy_gadget_vertex_resources_angle_keys_31
};

NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_32[11] = {
ASSET_crazy_gadget_vertex_resources_angle_keys_32
};

NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_33[11] = {
ASSET_crazy_gadget_vertex_resources_angle_keys_33
};

NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_34[11] = {
ASSET_crazy_gadget_vertex_resources_angle_keys_34
};

NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_35[11] = {
ASSET_crazy_gadget_vertex_resources_angle_keys_35
};

NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_36[11] = {
ASSET_crazy_gadget_vertex_resources_angle_keys_36
};

NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_37[11] = {
ASSET_crazy_gadget_vertex_resources_angle_keys_37
};

NJS_MKEY_F crazy_gadget_vertex_resources_float_keys_9[10] = {
ASSET_crazy_gadget_vertex_resources_float_keys_9
};

NJS_MKEY_F crazy_gadget_vertex_resources_float_keys_10[11] = {
ASSET_crazy_gadget_vertex_resources_float_keys_10
};

NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_38[11] = {
ASSET_crazy_gadget_vertex_resources_angle_keys_38
};

NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_39[11] = {
ASSET_crazy_gadget_vertex_resources_angle_keys_39
};

NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_40[11] = {
ASSET_crazy_gadget_vertex_resources_angle_keys_40
};

NJS_MDATA2 crazy_gadget_vertex_resources_motion_4_tracks[14] = {
#include "assets/stg22D/crazy_gadget_vertex_resources_motion_4_tracks.inc"
    { crazy_gadget_vertex_resources_motion_4_tracks_fields_0(crazy_gadget_vertex_resources_float_keys_6, crazy_gadget_vertex_resources_angle_keys_30) },
    { crazy_gadget_vertex_resources_motion_4_tracks_fields_1(crazy_gadget_vertex_resources_float_keys_7, NULL) },
    { crazy_gadget_vertex_resources_motion_4_tracks_fields_2(crazy_gadget_vertex_resources_float_keys_8, NULL) },
    { crazy_gadget_vertex_resources_motion_4_tracks_fields_3(NULL, crazy_gadget_vertex_resources_angle_keys_31) },
    { crazy_gadget_vertex_resources_motion_4_tracks_fields_4(NULL, crazy_gadget_vertex_resources_angle_keys_32) },
    { crazy_gadget_vertex_resources_motion_4_tracks_fields_5(NULL, crazy_gadget_vertex_resources_angle_keys_33) },
    { crazy_gadget_vertex_resources_motion_4_tracks_fields_6(NULL, crazy_gadget_vertex_resources_angle_keys_34) },
    { crazy_gadget_vertex_resources_motion_4_tracks_fields_7(NULL, crazy_gadget_vertex_resources_angle_keys_35) },
    { crazy_gadget_vertex_resources_motion_4_tracks_fields_8(NULL, crazy_gadget_vertex_resources_angle_keys_36) },
    { crazy_gadget_vertex_resources_motion_4_tracks_fields_9(NULL, crazy_gadget_vertex_resources_angle_keys_37) },
    { crazy_gadget_vertex_resources_motion_4_tracks_fields_10(crazy_gadget_vertex_resources_float_keys_9, NULL) },
    { crazy_gadget_vertex_resources_motion_4_tracks_fields_11(crazy_gadget_vertex_resources_float_keys_10, crazy_gadget_vertex_resources_angle_keys_38) },
    { crazy_gadget_vertex_resources_motion_4_tracks_fields_12(NULL, crazy_gadget_vertex_resources_angle_keys_39) },
    { crazy_gadget_vertex_resources_motion_4_tracks_fields_13(NULL, crazy_gadget_vertex_resources_angle_keys_40) },
};

NJS_MOTION crazy_gadget_vertex_resources_motion_4 = {
#include "assets/stg22D/crazy_gadget_vertex_resources_motion_4.inc"
    crazy_gadget_vertex_resources_motion_4_fields_0(crazy_gadget_vertex_resources_motion_4_tracks)
};

NJS_MKEY_F crazy_gadget_vertex_resources_float_keys_11[2] = {
ASSET_crazy_gadget_vertex_resources_float_keys_11
};

NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_41[2] = {
ASSET_crazy_gadget_vertex_resources_angle_keys_41
};

NJS_MKEY_F crazy_gadget_vertex_resources_float_keys_12[2] = {
ASSET_crazy_gadget_vertex_resources_float_keys_12
};

NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_42[2] = {
ASSET_crazy_gadget_vertex_resources_angle_keys_42
};

NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_43[2] = {
ASSET_crazy_gadget_vertex_resources_angle_keys_43
};

NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_44[2] = {
ASSET_crazy_gadget_vertex_resources_angle_keys_44
};

NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_45[2] = {
ASSET_crazy_gadget_vertex_resources_angle_keys_45
};

NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_46[2] = {
ASSET_crazy_gadget_vertex_resources_angle_keys_46
};

NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_47[2] = {
ASSET_crazy_gadget_vertex_resources_angle_keys_47
};

NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_48[2] = {
ASSET_crazy_gadget_vertex_resources_angle_keys_48
};

NJS_MKEY_F crazy_gadget_vertex_resources_float_keys_13[2] = {
ASSET_crazy_gadget_vertex_resources_float_keys_13
};

NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_49[2] = {
ASSET_crazy_gadget_vertex_resources_angle_keys_49
};

NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_50[2] = {
ASSET_crazy_gadget_vertex_resources_angle_keys_50
};

NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_51[2] = {
ASSET_crazy_gadget_vertex_resources_angle_keys_51
};

NJS_MDATA2 crazy_gadget_vertex_resources_motion_5_tracks[14] = {
#include "assets/stg22D/crazy_gadget_vertex_resources_motion_5_tracks.inc"
    { crazy_gadget_vertex_resources_motion_5_tracks_fields_0(crazy_gadget_vertex_resources_float_keys_11, crazy_gadget_vertex_resources_angle_keys_41) },
    { crazy_gadget_vertex_resources_motion_5_tracks_fields_1(NULL, NULL) },
    { crazy_gadget_vertex_resources_motion_5_tracks_fields_2(crazy_gadget_vertex_resources_float_keys_12, NULL) },
    { crazy_gadget_vertex_resources_motion_5_tracks_fields_3(NULL, crazy_gadget_vertex_resources_angle_keys_42) },
    { crazy_gadget_vertex_resources_motion_5_tracks_fields_4(NULL, crazy_gadget_vertex_resources_angle_keys_43) },
    { crazy_gadget_vertex_resources_motion_5_tracks_fields_5(NULL, crazy_gadget_vertex_resources_angle_keys_44) },
    { crazy_gadget_vertex_resources_motion_5_tracks_fields_6(NULL, crazy_gadget_vertex_resources_angle_keys_45) },
    { crazy_gadget_vertex_resources_motion_5_tracks_fields_7(NULL, crazy_gadget_vertex_resources_angle_keys_46) },
    { crazy_gadget_vertex_resources_motion_5_tracks_fields_8(NULL, crazy_gadget_vertex_resources_angle_keys_47) },
    { crazy_gadget_vertex_resources_motion_5_tracks_fields_9(NULL, crazy_gadget_vertex_resources_angle_keys_48) },
    { crazy_gadget_vertex_resources_motion_5_tracks_fields_10(NULL, NULL) },
    { crazy_gadget_vertex_resources_motion_5_tracks_fields_11(crazy_gadget_vertex_resources_float_keys_13, crazy_gadget_vertex_resources_angle_keys_49) },
    { crazy_gadget_vertex_resources_motion_5_tracks_fields_12(NULL, crazy_gadget_vertex_resources_angle_keys_50) },
    { crazy_gadget_vertex_resources_motion_5_tracks_fields_13(NULL, crazy_gadget_vertex_resources_angle_keys_51) },
};

NJS_MOTION crazy_gadget_vertex_resources_motion_5 = {
#include "assets/stg22D/crazy_gadget_vertex_resources_motion_5.inc"
    crazy_gadget_vertex_resources_motion_5_fields_0(crazy_gadget_vertex_resources_motion_5_tracks)
};

NJS_MKEY_F crazy_gadget_vertex_resources_float_keys_14[5] = {
ASSET_crazy_gadget_vertex_resources_float_keys_14
};

NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_52[5] = {
ASSET_crazy_gadget_vertex_resources_angle_keys_52
};

NJS_MKEY_F crazy_gadget_vertex_resources_float_keys_15[5] = {
ASSET_crazy_gadget_vertex_resources_float_keys_15
};

NJS_MKEY_F crazy_gadget_vertex_resources_float_keys_16[2] = {
ASSET_crazy_gadget_vertex_resources_float_keys_16
};

NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_53[5] = {
ASSET_crazy_gadget_vertex_resources_angle_keys_53
};

NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_54[5] = {
ASSET_crazy_gadget_vertex_resources_angle_keys_54
};

NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_55[5] = {
ASSET_crazy_gadget_vertex_resources_angle_keys_55
};

NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_56[5] = {
ASSET_crazy_gadget_vertex_resources_angle_keys_56
};

NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_57[5] = {
ASSET_crazy_gadget_vertex_resources_angle_keys_57
};

NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_58[5] = {
ASSET_crazy_gadget_vertex_resources_angle_keys_58
};

NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_59[5] = {
ASSET_crazy_gadget_vertex_resources_angle_keys_59
};

NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_60[5] = {
ASSET_crazy_gadget_vertex_resources_angle_keys_60
};

NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_61[5] = {
ASSET_crazy_gadget_vertex_resources_angle_keys_61
};

NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_62[5] = {
ASSET_crazy_gadget_vertex_resources_angle_keys_62
};

NJS_MDATA2 crazy_gadget_vertex_resources_motion_6_tracks[14] = {
#include "assets/stg22D/crazy_gadget_vertex_resources_motion_6_tracks.inc"
    { crazy_gadget_vertex_resources_motion_6_tracks_fields_0(crazy_gadget_vertex_resources_float_keys_14, crazy_gadget_vertex_resources_angle_keys_52) },
    { crazy_gadget_vertex_resources_motion_6_tracks_fields_1(crazy_gadget_vertex_resources_float_keys_15, NULL) },
    { crazy_gadget_vertex_resources_motion_6_tracks_fields_2(crazy_gadget_vertex_resources_float_keys_16, NULL) },
    { crazy_gadget_vertex_resources_motion_6_tracks_fields_3(NULL, crazy_gadget_vertex_resources_angle_keys_53) },
    { crazy_gadget_vertex_resources_motion_6_tracks_fields_4(NULL, crazy_gadget_vertex_resources_angle_keys_54) },
    { crazy_gadget_vertex_resources_motion_6_tracks_fields_5(NULL, crazy_gadget_vertex_resources_angle_keys_55) },
    { crazy_gadget_vertex_resources_motion_6_tracks_fields_6(NULL, crazy_gadget_vertex_resources_angle_keys_56) },
    { crazy_gadget_vertex_resources_motion_6_tracks_fields_7(NULL, crazy_gadget_vertex_resources_angle_keys_57) },
    { crazy_gadget_vertex_resources_motion_6_tracks_fields_8(NULL, crazy_gadget_vertex_resources_angle_keys_58) },
    { crazy_gadget_vertex_resources_motion_6_tracks_fields_9(NULL, crazy_gadget_vertex_resources_angle_keys_59) },
    { crazy_gadget_vertex_resources_motion_6_tracks_fields_10(NULL, NULL) },
    { crazy_gadget_vertex_resources_motion_6_tracks_fields_11(NULL, crazy_gadget_vertex_resources_angle_keys_60) },
    { crazy_gadget_vertex_resources_motion_6_tracks_fields_12(NULL, crazy_gadget_vertex_resources_angle_keys_61) },
    { crazy_gadget_vertex_resources_motion_6_tracks_fields_13(NULL, crazy_gadget_vertex_resources_angle_keys_62) },
};

NJS_MOTION crazy_gadget_vertex_resources_motion_6 = {
#include "assets/stg22D/crazy_gadget_vertex_resources_motion_6.inc"
    crazy_gadget_vertex_resources_motion_6_fields_0(crazy_gadget_vertex_resources_motion_6_tracks)
};

NJS_MKEY_F crazy_gadget_vertex_resources_float_keys_17[4] = {
ASSET_crazy_gadget_vertex_resources_float_keys_17
};

NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_63[4] = {
ASSET_crazy_gadget_vertex_resources_angle_keys_63
};

NJS_MKEY_F crazy_gadget_vertex_resources_float_keys_18[4] = {
ASSET_crazy_gadget_vertex_resources_float_keys_18
};

NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_64[4] = {
ASSET_crazy_gadget_vertex_resources_angle_keys_64
};

NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_65[4] = {
ASSET_crazy_gadget_vertex_resources_angle_keys_65
};

NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_66[4] = {
ASSET_crazy_gadget_vertex_resources_angle_keys_66
};

NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_67[4] = {
ASSET_crazy_gadget_vertex_resources_angle_keys_67
};

NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_68[4] = {
ASSET_crazy_gadget_vertex_resources_angle_keys_68
};

NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_69[4] = {
ASSET_crazy_gadget_vertex_resources_angle_keys_69
};

NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_70[4] = {
ASSET_crazy_gadget_vertex_resources_angle_keys_70
};

NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_71[4] = {
ASSET_crazy_gadget_vertex_resources_angle_keys_71
};

NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_72[4] = {
ASSET_crazy_gadget_vertex_resources_angle_keys_72
};

NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_73[4] = {
ASSET_crazy_gadget_vertex_resources_angle_keys_73
};

NJS_MDATA2 crazy_gadget_vertex_resources_motion_7_tracks[14] = {
#include "assets/stg22D/crazy_gadget_vertex_resources_motion_7_tracks.inc"
    { crazy_gadget_vertex_resources_motion_7_tracks_fields_0(crazy_gadget_vertex_resources_float_keys_17, crazy_gadget_vertex_resources_angle_keys_63) },
    { crazy_gadget_vertex_resources_motion_7_tracks_fields_1(crazy_gadget_vertex_resources_float_keys_18, NULL) },
    { crazy_gadget_vertex_resources_motion_7_tracks_fields_2(NULL, NULL) },
    { crazy_gadget_vertex_resources_motion_7_tracks_fields_3(NULL, crazy_gadget_vertex_resources_angle_keys_64) },
    { crazy_gadget_vertex_resources_motion_7_tracks_fields_4(NULL, crazy_gadget_vertex_resources_angle_keys_65) },
    { crazy_gadget_vertex_resources_motion_7_tracks_fields_5(NULL, crazy_gadget_vertex_resources_angle_keys_66) },
    { crazy_gadget_vertex_resources_motion_7_tracks_fields_6(NULL, crazy_gadget_vertex_resources_angle_keys_67) },
    { crazy_gadget_vertex_resources_motion_7_tracks_fields_7(NULL, crazy_gadget_vertex_resources_angle_keys_68) },
    { crazy_gadget_vertex_resources_motion_7_tracks_fields_8(NULL, crazy_gadget_vertex_resources_angle_keys_69) },
    { crazy_gadget_vertex_resources_motion_7_tracks_fields_9(NULL, crazy_gadget_vertex_resources_angle_keys_70) },
    { crazy_gadget_vertex_resources_motion_7_tracks_fields_10(NULL, NULL) },
    { crazy_gadget_vertex_resources_motion_7_tracks_fields_11(NULL, crazy_gadget_vertex_resources_angle_keys_71) },
    { crazy_gadget_vertex_resources_motion_7_tracks_fields_12(NULL, crazy_gadget_vertex_resources_angle_keys_72) },
    { crazy_gadget_vertex_resources_motion_7_tracks_fields_13(NULL, crazy_gadget_vertex_resources_angle_keys_73) },
};

NJS_MOTION crazy_gadget_vertex_resources_motion_7 = {
#include "assets/stg22D/crazy_gadget_vertex_resources_motion_7.inc"
    crazy_gadget_vertex_resources_motion_7_fields_0(crazy_gadget_vertex_resources_motion_7_tracks)
};

NJS_MKEY_F crazy_gadget_vertex_resources_float_keys_19[8] = {
ASSET_crazy_gadget_vertex_resources_float_keys_19
};

NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_74[8] = {
ASSET_crazy_gadget_vertex_resources_angle_keys_74
};

NJS_MKEY_F crazy_gadget_vertex_resources_float_keys_20[2] = {
ASSET_crazy_gadget_vertex_resources_float_keys_20
};

NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_75[8] = {
ASSET_crazy_gadget_vertex_resources_angle_keys_75
};

NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_76[8] = {
ASSET_crazy_gadget_vertex_resources_angle_keys_76
};

NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_77[8] = {
ASSET_crazy_gadget_vertex_resources_angle_keys_77
};

NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_78[8] = {
ASSET_crazy_gadget_vertex_resources_angle_keys_78
};

NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_79[8] = {
ASSET_crazy_gadget_vertex_resources_angle_keys_79
};

NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_80[8] = {
ASSET_crazy_gadget_vertex_resources_angle_keys_80
};

NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_81[8] = {
ASSET_crazy_gadget_vertex_resources_angle_keys_81
};

NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_82[8] = {
ASSET_crazy_gadget_vertex_resources_angle_keys_82
};

NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_83[8] = {
ASSET_crazy_gadget_vertex_resources_angle_keys_83
};

NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_84[8] = {
ASSET_crazy_gadget_vertex_resources_angle_keys_84
};

NJS_MDATA2 crazy_gadget_vertex_resources_motion_8_tracks[14] = {
#include "assets/stg22D/crazy_gadget_vertex_resources_motion_8_tracks.inc"
    { crazy_gadget_vertex_resources_motion_8_tracks_fields_0(crazy_gadget_vertex_resources_float_keys_19, crazy_gadget_vertex_resources_angle_keys_74) },
    { crazy_gadget_vertex_resources_motion_8_tracks_fields_1(NULL, NULL) },
    { crazy_gadget_vertex_resources_motion_8_tracks_fields_2(crazy_gadget_vertex_resources_float_keys_20, NULL) },
    { crazy_gadget_vertex_resources_motion_8_tracks_fields_3(NULL, crazy_gadget_vertex_resources_angle_keys_75) },
    { crazy_gadget_vertex_resources_motion_8_tracks_fields_4(NULL, crazy_gadget_vertex_resources_angle_keys_76) },
    { crazy_gadget_vertex_resources_motion_8_tracks_fields_5(NULL, crazy_gadget_vertex_resources_angle_keys_77) },
    { crazy_gadget_vertex_resources_motion_8_tracks_fields_6(NULL, crazy_gadget_vertex_resources_angle_keys_78) },
    { crazy_gadget_vertex_resources_motion_8_tracks_fields_7(NULL, crazy_gadget_vertex_resources_angle_keys_79) },
    { crazy_gadget_vertex_resources_motion_8_tracks_fields_8(NULL, crazy_gadget_vertex_resources_angle_keys_80) },
    { crazy_gadget_vertex_resources_motion_8_tracks_fields_9(NULL, crazy_gadget_vertex_resources_angle_keys_81) },
    { crazy_gadget_vertex_resources_motion_8_tracks_fields_10(NULL, NULL) },
    { crazy_gadget_vertex_resources_motion_8_tracks_fields_11(NULL, crazy_gadget_vertex_resources_angle_keys_82) },
    { crazy_gadget_vertex_resources_motion_8_tracks_fields_12(NULL, crazy_gadget_vertex_resources_angle_keys_83) },
    { crazy_gadget_vertex_resources_motion_8_tracks_fields_13(NULL, crazy_gadget_vertex_resources_angle_keys_84) },
};

NJS_MOTION crazy_gadget_vertex_resources_motion_8 = {
#include "assets/stg22D/crazy_gadget_vertex_resources_motion_8.inc"
    crazy_gadget_vertex_resources_motion_8_fields_0(crazy_gadget_vertex_resources_motion_8_tracks)
};

NJS_MKEY_F crazy_gadget_vertex_resources_float_keys_21[4] = {
ASSET_crazy_gadget_vertex_resources_float_keys_21
};

NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_85[4] = {
ASSET_crazy_gadget_vertex_resources_angle_keys_85
};

NJS_MKEY_F crazy_gadget_vertex_resources_float_keys_22[4] = {
ASSET_crazy_gadget_vertex_resources_float_keys_22
};

NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_86[4] = {
ASSET_crazy_gadget_vertex_resources_angle_keys_86
};

NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_87[4] = {
ASSET_crazy_gadget_vertex_resources_angle_keys_87
};

NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_88[4] = {
ASSET_crazy_gadget_vertex_resources_angle_keys_88
};

NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_89[4] = {
ASSET_crazy_gadget_vertex_resources_angle_keys_89
};

NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_90[4] = {
ASSET_crazy_gadget_vertex_resources_angle_keys_90
};

NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_91[4] = {
ASSET_crazy_gadget_vertex_resources_angle_keys_91
};

NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_92[4] = {
ASSET_crazy_gadget_vertex_resources_angle_keys_92
};

NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_93[4] = {
ASSET_crazy_gadget_vertex_resources_angle_keys_93
};

NJS_MDATA2 crazy_gadget_vertex_resources_motion_9_tracks[14] = {
#include "assets/stg22D/crazy_gadget_vertex_resources_motion_9_tracks.inc"
    { crazy_gadget_vertex_resources_motion_9_tracks_fields_0(crazy_gadget_vertex_resources_float_keys_21, crazy_gadget_vertex_resources_angle_keys_85) },
    { crazy_gadget_vertex_resources_motion_9_tracks_fields_1(crazy_gadget_vertex_resources_float_keys_22, NULL) },
    { crazy_gadget_vertex_resources_motion_9_tracks_fields_2(NULL, NULL) },
    { crazy_gadget_vertex_resources_motion_9_tracks_fields_3(NULL, crazy_gadget_vertex_resources_angle_keys_86) },
    { crazy_gadget_vertex_resources_motion_9_tracks_fields_4(NULL, crazy_gadget_vertex_resources_angle_keys_87) },
    { crazy_gadget_vertex_resources_motion_9_tracks_fields_5(NULL, crazy_gadget_vertex_resources_angle_keys_88) },
    { crazy_gadget_vertex_resources_motion_9_tracks_fields_6(NULL, crazy_gadget_vertex_resources_angle_keys_89) },
    { crazy_gadget_vertex_resources_motion_9_tracks_fields_7(NULL, crazy_gadget_vertex_resources_angle_keys_90) },
    { crazy_gadget_vertex_resources_motion_9_tracks_fields_8(NULL, NULL) },
    { crazy_gadget_vertex_resources_motion_9_tracks_fields_9(NULL, NULL) },
    { crazy_gadget_vertex_resources_motion_9_tracks_fields_10(NULL, NULL) },
    { crazy_gadget_vertex_resources_motion_9_tracks_fields_11(NULL, crazy_gadget_vertex_resources_angle_keys_91) },
    { crazy_gadget_vertex_resources_motion_9_tracks_fields_12(NULL, crazy_gadget_vertex_resources_angle_keys_92) },
    { crazy_gadget_vertex_resources_motion_9_tracks_fields_13(NULL, crazy_gadget_vertex_resources_angle_keys_93) },
};

NJS_MOTION crazy_gadget_vertex_resources_motion_9 = {
#include "assets/stg22D/crazy_gadget_vertex_resources_motion_9.inc"
    crazy_gadget_vertex_resources_motion_9_fields_0(crazy_gadget_vertex_resources_motion_9_tracks)
};

NJS_MKEY_F crazy_gadget_vertex_resources_float_keys_23[13] = {
ASSET_crazy_gadget_vertex_resources_float_keys_23
};

NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_94[13] = {
ASSET_crazy_gadget_vertex_resources_angle_keys_94
};

NJS_MKEY_F crazy_gadget_vertex_resources_float_keys_24[13] = {
ASSET_crazy_gadget_vertex_resources_float_keys_24
};

NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_95[13] = {
ASSET_crazy_gadget_vertex_resources_angle_keys_95
};

NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_96[13] = {
ASSET_crazy_gadget_vertex_resources_angle_keys_96
};

NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_97[13] = {
ASSET_crazy_gadget_vertex_resources_angle_keys_97
};

NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_98[13] = {
ASSET_crazy_gadget_vertex_resources_angle_keys_98
};

NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_99[13] = {
ASSET_crazy_gadget_vertex_resources_angle_keys_99
};

NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_100[13] = {
ASSET_crazy_gadget_vertex_resources_angle_keys_100
};

NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_101[13] = {
ASSET_crazy_gadget_vertex_resources_angle_keys_101
};

NJS_MKEY_F crazy_gadget_vertex_resources_float_keys_25[3] = {
ASSET_crazy_gadget_vertex_resources_float_keys_25
};

NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_102[13] = {
ASSET_crazy_gadget_vertex_resources_angle_keys_102
};

NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_103[13] = {
ASSET_crazy_gadget_vertex_resources_angle_keys_103
};

NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_104[13] = {
ASSET_crazy_gadget_vertex_resources_angle_keys_104
};

NJS_MDATA2 crazy_gadget_vertex_resources_motion_10_tracks[14] = {
#include "assets/stg22D/crazy_gadget_vertex_resources_motion_10_tracks.inc"
    { crazy_gadget_vertex_resources_motion_10_tracks_fields_0(crazy_gadget_vertex_resources_float_keys_23, crazy_gadget_vertex_resources_angle_keys_94) },
    { crazy_gadget_vertex_resources_motion_10_tracks_fields_1(crazy_gadget_vertex_resources_float_keys_24, NULL) },
    { crazy_gadget_vertex_resources_motion_10_tracks_fields_2(NULL, NULL) },
    { crazy_gadget_vertex_resources_motion_10_tracks_fields_3(NULL, crazy_gadget_vertex_resources_angle_keys_95) },
    { crazy_gadget_vertex_resources_motion_10_tracks_fields_4(NULL, crazy_gadget_vertex_resources_angle_keys_96) },
    { crazy_gadget_vertex_resources_motion_10_tracks_fields_5(NULL, crazy_gadget_vertex_resources_angle_keys_97) },
    { crazy_gadget_vertex_resources_motion_10_tracks_fields_6(NULL, crazy_gadget_vertex_resources_angle_keys_98) },
    { crazy_gadget_vertex_resources_motion_10_tracks_fields_7(NULL, crazy_gadget_vertex_resources_angle_keys_99) },
    { crazy_gadget_vertex_resources_motion_10_tracks_fields_8(NULL, crazy_gadget_vertex_resources_angle_keys_100) },
    { crazy_gadget_vertex_resources_motion_10_tracks_fields_9(NULL, crazy_gadget_vertex_resources_angle_keys_101) },
    { crazy_gadget_vertex_resources_motion_10_tracks_fields_10(crazy_gadget_vertex_resources_float_keys_25, NULL) },
    { crazy_gadget_vertex_resources_motion_10_tracks_fields_11(NULL, crazy_gadget_vertex_resources_angle_keys_102) },
    { crazy_gadget_vertex_resources_motion_10_tracks_fields_12(NULL, crazy_gadget_vertex_resources_angle_keys_103) },
    { crazy_gadget_vertex_resources_motion_10_tracks_fields_13(NULL, crazy_gadget_vertex_resources_angle_keys_104) },
};

NJS_MOTION crazy_gadget_vertex_resources_motion_10 = {
#include "assets/stg22D/crazy_gadget_vertex_resources_motion_10.inc"
    crazy_gadget_vertex_resources_motion_10_fields_0(crazy_gadget_vertex_resources_motion_10_tracks)
};

NJS_MKEY_F crazy_gadget_vertex_resources_float_keys_26[9] = {
ASSET_crazy_gadget_vertex_resources_float_keys_26
};

NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_105[9] = {
ASSET_crazy_gadget_vertex_resources_angle_keys_105
};

NJS_MKEY_F crazy_gadget_vertex_resources_float_keys_27[9] = {
ASSET_crazy_gadget_vertex_resources_float_keys_27
};

NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_106[9] = {
ASSET_crazy_gadget_vertex_resources_angle_keys_106
};

NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_107[9] = {
ASSET_crazy_gadget_vertex_resources_angle_keys_107
};

NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_108[9] = {
ASSET_crazy_gadget_vertex_resources_angle_keys_108
};

NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_109[9] = {
ASSET_crazy_gadget_vertex_resources_angle_keys_109
};

NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_110[9] = {
ASSET_crazy_gadget_vertex_resources_angle_keys_110
};

NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_111[9] = {
ASSET_crazy_gadget_vertex_resources_angle_keys_111
};

NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_112[9] = {
ASSET_crazy_gadget_vertex_resources_angle_keys_112
};

NJS_MKEY_F crazy_gadget_vertex_resources_float_keys_28[9] = {
ASSET_crazy_gadget_vertex_resources_float_keys_28
};

NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_113[9] = {
ASSET_crazy_gadget_vertex_resources_angle_keys_113
};

NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_114[9] = {
ASSET_crazy_gadget_vertex_resources_angle_keys_114
};

NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_115[9] = {
ASSET_crazy_gadget_vertex_resources_angle_keys_115
};

NJS_MDATA2 crazy_gadget_vertex_resources_motion_11_tracks[14] = {
#include "assets/stg22D/crazy_gadget_vertex_resources_motion_11_tracks.inc"
    { crazy_gadget_vertex_resources_motion_11_tracks_fields_0(crazy_gadget_vertex_resources_float_keys_26, crazy_gadget_vertex_resources_angle_keys_105) },
    { crazy_gadget_vertex_resources_motion_11_tracks_fields_1(crazy_gadget_vertex_resources_float_keys_27, NULL) },
    { crazy_gadget_vertex_resources_motion_11_tracks_fields_2(NULL, NULL) },
    { crazy_gadget_vertex_resources_motion_11_tracks_fields_3(NULL, crazy_gadget_vertex_resources_angle_keys_106) },
    { crazy_gadget_vertex_resources_motion_11_tracks_fields_4(NULL, crazy_gadget_vertex_resources_angle_keys_107) },
    { crazy_gadget_vertex_resources_motion_11_tracks_fields_5(NULL, crazy_gadget_vertex_resources_angle_keys_108) },
    { crazy_gadget_vertex_resources_motion_11_tracks_fields_6(NULL, crazy_gadget_vertex_resources_angle_keys_109) },
    { crazy_gadget_vertex_resources_motion_11_tracks_fields_7(NULL, crazy_gadget_vertex_resources_angle_keys_110) },
    { crazy_gadget_vertex_resources_motion_11_tracks_fields_8(NULL, crazy_gadget_vertex_resources_angle_keys_111) },
    { crazy_gadget_vertex_resources_motion_11_tracks_fields_9(NULL, crazy_gadget_vertex_resources_angle_keys_112) },
    { crazy_gadget_vertex_resources_motion_11_tracks_fields_10(crazy_gadget_vertex_resources_float_keys_28, NULL) },
    { crazy_gadget_vertex_resources_motion_11_tracks_fields_11(NULL, crazy_gadget_vertex_resources_angle_keys_113) },
    { crazy_gadget_vertex_resources_motion_11_tracks_fields_12(NULL, crazy_gadget_vertex_resources_angle_keys_114) },
    { crazy_gadget_vertex_resources_motion_11_tracks_fields_13(NULL, crazy_gadget_vertex_resources_angle_keys_115) },
};

NJS_MOTION crazy_gadget_vertex_resources_motion_11 = {
#include "assets/stg22D/crazy_gadget_vertex_resources_motion_11.inc"
    crazy_gadget_vertex_resources_motion_11_fields_0(crazy_gadget_vertex_resources_motion_11_tracks)
};

NJS_MKEY_F crazy_gadget_vertex_resources_float_keys_29[5] = {
ASSET_crazy_gadget_vertex_resources_float_keys_29
};

NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_116[5] = {
ASSET_crazy_gadget_vertex_resources_angle_keys_116
};

NJS_MKEY_F crazy_gadget_vertex_resources_float_keys_30[5] = {
ASSET_crazy_gadget_vertex_resources_float_keys_30
};

NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_117[5] = {
ASSET_crazy_gadget_vertex_resources_angle_keys_117
};

NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_118[5] = {
ASSET_crazy_gadget_vertex_resources_angle_keys_118
};

NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_119[5] = {
ASSET_crazy_gadget_vertex_resources_angle_keys_119
};

NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_120[5] = {
ASSET_crazy_gadget_vertex_resources_angle_keys_120
};

NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_121[5] = {
ASSET_crazy_gadget_vertex_resources_angle_keys_121
};

NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_122[5] = {
ASSET_crazy_gadget_vertex_resources_angle_keys_122
};

NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_123[5] = {
ASSET_crazy_gadget_vertex_resources_angle_keys_123
};

NJS_MKEY_A crazy_gadget_vertex_resources_angle_keys_124[5] = {
ASSET_crazy_gadget_vertex_resources_angle_keys_124
};

NJS_MDATA2 crazy_gadget_vertex_resources_motion_12_tracks[14] = {
#include "assets/stg22D/crazy_gadget_vertex_resources_motion_12_tracks.inc"
    { crazy_gadget_vertex_resources_motion_12_tracks_fields_0(crazy_gadget_vertex_resources_float_keys_29, crazy_gadget_vertex_resources_angle_keys_116) },
    { crazy_gadget_vertex_resources_motion_12_tracks_fields_1(crazy_gadget_vertex_resources_float_keys_30, NULL) },
    { crazy_gadget_vertex_resources_motion_12_tracks_fields_2(NULL, NULL) },
    { crazy_gadget_vertex_resources_motion_12_tracks_fields_3(NULL, crazy_gadget_vertex_resources_angle_keys_117) },
    { crazy_gadget_vertex_resources_motion_12_tracks_fields_4(NULL, crazy_gadget_vertex_resources_angle_keys_118) },
    { crazy_gadget_vertex_resources_motion_12_tracks_fields_5(NULL, crazy_gadget_vertex_resources_angle_keys_119) },
    { crazy_gadget_vertex_resources_motion_12_tracks_fields_6(NULL, crazy_gadget_vertex_resources_angle_keys_120) },
    { crazy_gadget_vertex_resources_motion_12_tracks_fields_7(NULL, crazy_gadget_vertex_resources_angle_keys_121) },
    { crazy_gadget_vertex_resources_motion_12_tracks_fields_8(NULL, NULL) },
    { crazy_gadget_vertex_resources_motion_12_tracks_fields_9(NULL, NULL) },
    { crazy_gadget_vertex_resources_motion_12_tracks_fields_10(NULL, NULL) },
    { crazy_gadget_vertex_resources_motion_12_tracks_fields_11(NULL, crazy_gadget_vertex_resources_angle_keys_122) },
    { crazy_gadget_vertex_resources_motion_12_tracks_fields_12(NULL, crazy_gadget_vertex_resources_angle_keys_123) },
    { crazy_gadget_vertex_resources_motion_12_tracks_fields_13(NULL, crazy_gadget_vertex_resources_angle_keys_124) },
};

NJS_MOTION crazy_gadget_vertex_resources_motion_12 = {
#include "assets/stg22D/crazy_gadget_vertex_resources_motion_12.inc"
    crazy_gadget_vertex_resources_motion_12_fields_0(crazy_gadget_vertex_resources_motion_12_tracks)
};
