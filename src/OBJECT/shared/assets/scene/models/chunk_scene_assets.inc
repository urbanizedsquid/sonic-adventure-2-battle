#include "assets/boss_fdogD/chunk_scene_assets.inc"
#include "assets/boss_last1D/chunk_scene_assets.inc"
#include "assets/stg03D/chunk_scene_assets.inc"

#include "OBJECT/chunk_normal_stream33.h"
#include "OBJECT/chunk_normal_stream17.h"
#include "OBJECT/chunk_normal_stream8.h"
#include "OBJECT/chunk_normal_stream26.h"
#include "OBJECT/chunk_normal_stream31.h"
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"

/* Ninja scene models, vertex commands, and their typed resources. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
extern CnkNormalStream31 shared_chunk_scene_assets_vertex_commands_1;
extern NJS_CNK_MODEL shared_chunk_scene_assets_chunk_models_1;
extern NJS_CNK_OBJECT shared_chunk_scene_assets_chunk_objects_1;
extern Sint16 shared_chunk_scene_assets_polygon_list_1[318];
extern CnkNormalStream31 shared_chunk_scene_assets_vertex_commands_2;
extern NJS_CNK_MODEL shared_chunk_scene_assets_chunk_models_2;
extern NJS_CNK_OBJECT shared_chunk_scene_assets_chunk_objects_2;
extern Sint16 shared_chunk_scene_assets_polygon_list_2[312];
extern CnkNormalStream31 shared_chunk_scene_assets_vertex_commands_3;
extern NJS_CNK_MODEL shared_chunk_scene_assets_chunk_models_3;
extern NJS_CNK_OBJECT shared_chunk_scene_assets_chunk_objects_3;
extern Sint16 shared_chunk_scene_assets_polygon_list_3[314];
extern CnkNormalStream31 shared_chunk_scene_assets_vertex_commands_4;
extern NJS_CNK_MODEL shared_chunk_scene_assets_chunk_models_4;
extern NJS_CNK_OBJECT shared_chunk_scene_assets_chunk_objects_4;
extern NJS_CNK_OBJECT shared_chunk_scene_assets_chunk_objects_5;
extern Sint16 shared_chunk_scene_assets_polygon_list_4[216];
extern CnkNormalStream26 shared_chunk_scene_assets_vertex_commands_5;
extern NJS_CNK_MODEL shared_chunk_scene_assets_chunk_models_5;
extern NJS_CNK_OBJECT shared_chunk_scene_assets_chunk_objects_6;
extern Sint16 shared_chunk_scene_assets_polygon_list_5[80];
extern CnkNormalStream8 shared_chunk_scene_assets_vertex_commands_6;
extern NJS_CNK_MODEL shared_chunk_scene_assets_chunk_models_6;
extern NJS_CNK_OBJECT shared_chunk_scene_assets_chunk_objects_7;
extern Sint16 shared_chunk_scene_assets_polygon_list_6[204];
extern CnkNormalStream17 shared_chunk_scene_assets_vertex_commands_7;
extern NJS_CNK_MODEL shared_chunk_scene_assets_chunk_models_7;
extern NJS_CNK_OBJECT shared_chunk_scene_assets_chunk_objects_8;
extern Sint16 shared_chunk_scene_assets_polygon_list_7[364];
extern CnkNormalStream33 shared_chunk_scene_assets_vertex_commands_8;
extern NJS_CNK_MODEL shared_chunk_scene_assets_chunk_models_8;
extern Sint16 shared_chunk_scene_assets_chunk_models_1_polygon_commands[326];

CnkNormalStream31 shared_chunk_scene_assets_vertex_commands_1 = {
ASSET_shared_chunk_scene_assets_vertex_commands_1
};

NJS_CNK_MODEL shared_chunk_scene_assets_chunk_models_1 = {
#include "assets/boss_fdogD/shared_chunk_scene_assets_chunk_models_1.inc"
    shared_chunk_scene_assets_chunk_models_1_fields_0((Sint32*)&shared_chunk_scene_assets_vertex_commands_1, shared_chunk_scene_assets_chunk_models_1_polygon_commands)
};

NJS_CNK_OBJECT shared_chunk_scene_assets_chunk_objects_1 = {
#include "assets/boss_fdogD/shared_chunk_scene_assets_chunk_objects_1.inc"
    shared_chunk_scene_assets_chunk_objects_1_fields_0(&shared_chunk_scene_assets_chunk_models_1, NULL, NULL)
};

Sint16 shared_chunk_scene_assets_polygon_list_1[318] = {
ASSET_shared_chunk_scene_assets_polygon_list_1
};

CnkNormalStream31 shared_chunk_scene_assets_vertex_commands_2 = {
ASSET_shared_chunk_scene_assets_vertex_commands_2
};

NJS_CNK_MODEL shared_chunk_scene_assets_chunk_models_2 = {
#include "assets/boss_fdogD/shared_chunk_scene_assets_chunk_models_2.inc"
    shared_chunk_scene_assets_chunk_models_2_fields_0((Sint32*)&shared_chunk_scene_assets_vertex_commands_2, shared_chunk_scene_assets_polygon_list_1)
};

NJS_CNK_OBJECT shared_chunk_scene_assets_chunk_objects_2 = {
#include "assets/boss_fdogD/shared_chunk_scene_assets_chunk_objects_2.inc"
    shared_chunk_scene_assets_chunk_objects_2_fields_0(&shared_chunk_scene_assets_chunk_models_2, NULL, &shared_chunk_scene_assets_chunk_objects_1)
};

Sint16 shared_chunk_scene_assets_polygon_list_2[312] = {
ASSET_shared_chunk_scene_assets_polygon_list_2
};

CnkNormalStream31 shared_chunk_scene_assets_vertex_commands_3 = {
ASSET_shared_chunk_scene_assets_vertex_commands_3
};

NJS_CNK_MODEL shared_chunk_scene_assets_chunk_models_3 = {
#include "assets/boss_fdogD/shared_chunk_scene_assets_chunk_models_3.inc"
    shared_chunk_scene_assets_chunk_models_3_fields_0((Sint32*)&shared_chunk_scene_assets_vertex_commands_3, shared_chunk_scene_assets_polygon_list_2)
};

NJS_CNK_OBJECT shared_chunk_scene_assets_chunk_objects_3 = {
#include "assets/boss_fdogD/shared_chunk_scene_assets_chunk_objects_3.inc"
    shared_chunk_scene_assets_chunk_objects_3_fields_0(&shared_chunk_scene_assets_chunk_models_3, NULL, &shared_chunk_scene_assets_chunk_objects_2)
};

Sint16 shared_chunk_scene_assets_polygon_list_3[314] = {
ASSET_shared_chunk_scene_assets_polygon_list_3
};

CnkNormalStream31 shared_chunk_scene_assets_vertex_commands_4 = {
ASSET_shared_chunk_scene_assets_vertex_commands_4
};

NJS_CNK_MODEL shared_chunk_scene_assets_chunk_models_4 = {
#include "assets/boss_fdogD/shared_chunk_scene_assets_chunk_models_4.inc"
    shared_chunk_scene_assets_chunk_models_4_fields_0((Sint32*)&shared_chunk_scene_assets_vertex_commands_4, shared_chunk_scene_assets_polygon_list_3)
};

NJS_CNK_OBJECT shared_chunk_scene_assets_chunk_objects_4 = {
#include "assets/boss_fdogD/shared_chunk_scene_assets_chunk_objects_4.inc"
    shared_chunk_scene_assets_chunk_objects_4_fields_0(&shared_chunk_scene_assets_chunk_models_4, NULL, &shared_chunk_scene_assets_chunk_objects_3)
};

NJS_CNK_OBJECT shared_chunk_scene_assets_chunk_objects_5 = {
ASSET_shared_chunk_scene_assets_chunk_objects_5
};

Sint16 shared_chunk_scene_assets_polygon_list_4[216] = {
ASSET_shared_chunk_scene_assets_polygon_list_4
};

CnkNormalStream26 shared_chunk_scene_assets_vertex_commands_5 = {
ASSET_shared_chunk_scene_assets_vertex_commands_5
};

NJS_CNK_MODEL shared_chunk_scene_assets_chunk_models_5 = {
#include "assets/boss_fdogD/shared_chunk_scene_assets_chunk_models_5.inc"
    shared_chunk_scene_assets_chunk_models_5_fields_0((Sint32*)&shared_chunk_scene_assets_vertex_commands_5, shared_chunk_scene_assets_polygon_list_4)
};

NJS_CNK_OBJECT shared_chunk_scene_assets_chunk_objects_6 = {
#include "assets/boss_fdogD/shared_chunk_scene_assets_chunk_objects_6.inc"
    shared_chunk_scene_assets_chunk_objects_6_fields_0(&shared_chunk_scene_assets_chunk_models_5, &shared_chunk_scene_assets_chunk_objects_5, NULL)
};

Sint16 shared_chunk_scene_assets_polygon_list_5[80] = {
ASSET_shared_chunk_scene_assets_polygon_list_5
};

CnkNormalStream8 shared_chunk_scene_assets_vertex_commands_6 = {
ASSET_shared_chunk_scene_assets_vertex_commands_6
};

NJS_CNK_MODEL shared_chunk_scene_assets_chunk_models_6 = {
#include "assets/boss_fdogD/shared_chunk_scene_assets_chunk_models_6.inc"
    shared_chunk_scene_assets_chunk_models_6_fields_0((Sint32*)&shared_chunk_scene_assets_vertex_commands_6, shared_chunk_scene_assets_polygon_list_5)
};

NJS_CNK_OBJECT shared_chunk_scene_assets_chunk_objects_7 = {
#include "assets/boss_fdogD/shared_chunk_scene_assets_chunk_objects_7.inc"
    shared_chunk_scene_assets_chunk_objects_7_fields_0(&shared_chunk_scene_assets_chunk_models_6, &shared_chunk_scene_assets_chunk_objects_6, &shared_chunk_scene_assets_chunk_objects_4)
};

Sint16 shared_chunk_scene_assets_polygon_list_6[204] = {
ASSET_shared_chunk_scene_assets_polygon_list_6
};

CnkNormalStream17 shared_chunk_scene_assets_vertex_commands_7 = {
ASSET_shared_chunk_scene_assets_vertex_commands_7
};

NJS_CNK_MODEL shared_chunk_scene_assets_chunk_models_7 = {
#include "assets/boss_fdogD/shared_chunk_scene_assets_chunk_models_7.inc"
    shared_chunk_scene_assets_chunk_models_7_fields_0((Sint32*)&shared_chunk_scene_assets_vertex_commands_7, shared_chunk_scene_assets_polygon_list_6)
};

NJS_CNK_OBJECT shared_chunk_scene_assets_chunk_objects_8 = {
#include "assets/boss_fdogD/shared_chunk_scene_assets_chunk_objects_8.inc"
    shared_chunk_scene_assets_chunk_objects_8_fields_0(&shared_chunk_scene_assets_chunk_models_7, NULL, &shared_chunk_scene_assets_chunk_objects_7)
};

Sint16 shared_chunk_scene_assets_polygon_list_7[364] = {
ASSET_shared_chunk_scene_assets_polygon_list_7
};

CnkNormalStream33 shared_chunk_scene_assets_vertex_commands_8 = {
ASSET_shared_chunk_scene_assets_vertex_commands_8
};

NJS_CNK_MODEL shared_chunk_scene_assets_chunk_models_8 = {
#include "assets/boss_fdogD/shared_chunk_scene_assets_chunk_models_8.inc"
    shared_chunk_scene_assets_chunk_models_8_fields_0((Sint32*)&shared_chunk_scene_assets_vertex_commands_8, shared_chunk_scene_assets_polygon_list_7)
};

#undef CNK_COLOR32
