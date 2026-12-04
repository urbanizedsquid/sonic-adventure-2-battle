#include "assets/stg58D/ninja_vertex_assets.inc"

#include "STAGE/stg30_final_rush/patrol_shooter_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"

/* Ninja scene models, vertex commands, and their typed resources. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
extern Sint16 iron_gate_2p_ninja_vertex_01_model_polygons[124];
extern CnkNormalStream11 iron_gate_2p_ninja_vertex_01_vertices;
extern NJS_CNK_MODEL iron_gate_2p_ninja_vertex_01_model;
extern NJS_CNK_OBJECT iron_gate_2p_ninja_vertex_object_01;
extern Sint16 iron_gate_2p_ninja_vertex_02_model_polygons[240];
extern CnkNormalStream22 iron_gate_2p_ninja_vertex_02_vertices;
extern NJS_CNK_MODEL iron_gate_2p_ninja_vertex_02_model;
extern NJS_CNK_OBJECT iron_gate_2p_ninja_vertex_object_02;
extern Sint16 iron_gate_2p_ninja_vertex_03_model_polygons[164];
extern CnkNormalStream12 iron_gate_2p_ninja_vertex_03_vertices;
extern NJS_CNK_MODEL iron_gate_2p_ninja_vertex_03_model;
extern NJS_CNK_OBJECT iron_gate_2p_ninja_vertex_object_03;
extern Sint16 iron_gate_2p_ninja_vertex_04_model_polygons[156];
extern CnkNormalStream21 iron_gate_2p_ninja_vertex_04_vertices;
extern NJS_CNK_MODEL iron_gate_2p_ninja_vertex_04_model;
extern NJS_CNK_OBJECT iron_gate_2p_ninja_vertex_object_04;
extern Sint16 iron_gate_2p_ninja_vertex_05_model_polygons[164];
extern CnkNormalStream23 iron_gate_2p_ninja_vertex_05_vertices;
extern NJS_CNK_MODEL iron_gate_2p_ninja_vertex_05_model;
extern NJS_CNK_OBJECT iron_gate_2p_ninja_vertex_object_05;
extern Sint16 iron_gate_2p_ninja_vertex_06_model_polygons[142];
extern CnkNormalStream12 iron_gate_2p_ninja_vertex_06_vertices;
extern NJS_CNK_MODEL iron_gate_2p_ninja_vertex_06_model;
extern NJS_CNK_OBJECT iron_gate_2p_ninja_vertex_object_06;
extern Sint16 iron_gate_2p_ninja_vertex_07_model_polygons[124];
extern CnkNormalStream11 iron_gate_2p_ninja_vertex_07_vertices;
extern NJS_CNK_MODEL iron_gate_2p_ninja_vertex_07_model;
extern NJS_CNK_OBJECT iron_gate_2p_ninja_vertex_object_07;
extern Sint16 iron_gate_2p_ninja_vertex_08_model_polygons[240];
extern CnkNormalStream22 iron_gate_2p_ninja_vertex_08_vertices;
extern NJS_CNK_MODEL iron_gate_2p_ninja_vertex_08_model;
extern NJS_CNK_OBJECT iron_gate_2p_ninja_vertex_object_08;
extern Sint16 iron_gate_2p_ninja_vertex_09_model_polygons[164];
extern CnkNormalStream12 iron_gate_2p_ninja_vertex_09_vertices;
extern NJS_CNK_MODEL iron_gate_2p_ninja_vertex_09_model;
extern NJS_CNK_OBJECT iron_gate_2p_ninja_vertex_object_09;
extern Sint16 iron_gate_2p_ninja_vertex_10_model_polygons[246];
extern CnkNormalStream39 iron_gate_2p_ninja_vertex_10_vertices;
extern NJS_CNK_MODEL iron_gate_2p_ninja_vertex_10_model;
extern NJS_CNK_OBJECT iron_gate_2p_ninja_vertex_object_10;
extern Sint16 iron_gate_2p_ninja_vertex_11_model_polygons[136];
extern CnkNormalStream12 iron_gate_2p_ninja_vertex_11_vertices;
extern NJS_CNK_MODEL iron_gate_2p_ninja_vertex_11_model;
extern NJS_CNK_OBJECT iron_gate_2p_ninja_vertex_object_11;
extern Sint16 iron_gate_2p_ninja_vertex_model_12_polygons[252];
extern CnkNormalStream31 iron_gate_2p_ninja_vertex_12_vertices;
extern NJS_CNK_MODEL iron_gate_2p_ninja_vertex_model_12;

Sint16 iron_gate_2p_ninja_vertex_01_model_polygons[124] = {
ASSET_iron_gate_2p_ninja_vertex_01_model_polygons
};

CnkNormalStream11 iron_gate_2p_ninja_vertex_01_vertices = {
ASSET_iron_gate_2p_ninja_vertex_01_vertices
};

NJS_CNK_MODEL iron_gate_2p_ninja_vertex_01_model = {
#include "assets/stg58D/iron_gate_2p_ninja_vertex_01_model.inc"
    iron_gate_2p_ninja_vertex_01_model_fields_0((Sint32*)&iron_gate_2p_ninja_vertex_01_vertices, iron_gate_2p_ninja_vertex_01_model_polygons)
};

NJS_CNK_OBJECT iron_gate_2p_ninja_vertex_object_01 = {
#include "assets/stg58D/iron_gate_2p_ninja_vertex_object_01.inc"
    iron_gate_2p_ninja_vertex_object_01_fields_0(&iron_gate_2p_ninja_vertex_01_model, NULL, NULL)
};

Sint16 iron_gate_2p_ninja_vertex_02_model_polygons[240] = {
ASSET_iron_gate_2p_ninja_vertex_02_model_polygons
};

CnkNormalStream22 iron_gate_2p_ninja_vertex_02_vertices = {
ASSET_iron_gate_2p_ninja_vertex_02_vertices
};

NJS_CNK_MODEL iron_gate_2p_ninja_vertex_02_model = {
#include "assets/stg58D/iron_gate_2p_ninja_vertex_02_model.inc"
    iron_gate_2p_ninja_vertex_02_model_fields_0((Sint32*)&iron_gate_2p_ninja_vertex_02_vertices, iron_gate_2p_ninja_vertex_02_model_polygons)
};

NJS_CNK_OBJECT iron_gate_2p_ninja_vertex_object_02 = {
#include "assets/stg58D/iron_gate_2p_ninja_vertex_object_02.inc"
    iron_gate_2p_ninja_vertex_object_02_fields_0(&iron_gate_2p_ninja_vertex_02_model, &iron_gate_2p_ninja_vertex_object_01, NULL)
};

Sint16 iron_gate_2p_ninja_vertex_03_model_polygons[164] = {
ASSET_iron_gate_2p_ninja_vertex_03_model_polygons
};

CnkNormalStream12 iron_gate_2p_ninja_vertex_03_vertices = {
ASSET_iron_gate_2p_ninja_vertex_03_vertices
};

NJS_CNK_MODEL iron_gate_2p_ninja_vertex_03_model = {
#include "assets/stg58D/iron_gate_2p_ninja_vertex_03_model.inc"
    iron_gate_2p_ninja_vertex_03_model_fields_0((Sint32*)&iron_gate_2p_ninja_vertex_03_vertices, iron_gate_2p_ninja_vertex_03_model_polygons)
};

NJS_CNK_OBJECT iron_gate_2p_ninja_vertex_object_03 = {
#include "assets/stg58D/iron_gate_2p_ninja_vertex_object_03.inc"
    iron_gate_2p_ninja_vertex_object_03_fields_0(&iron_gate_2p_ninja_vertex_03_model, &iron_gate_2p_ninja_vertex_object_02, NULL)
};

Sint16 iron_gate_2p_ninja_vertex_04_model_polygons[156] = {
ASSET_iron_gate_2p_ninja_vertex_04_model_polygons
};

CnkNormalStream21 iron_gate_2p_ninja_vertex_04_vertices = {
ASSET_iron_gate_2p_ninja_vertex_04_vertices
};

NJS_CNK_MODEL iron_gate_2p_ninja_vertex_04_model = {
#include "assets/stg58D/iron_gate_2p_ninja_vertex_04_model.inc"
    iron_gate_2p_ninja_vertex_04_model_fields_0((Sint32*)&iron_gate_2p_ninja_vertex_04_vertices, iron_gate_2p_ninja_vertex_04_model_polygons)
};

NJS_CNK_OBJECT iron_gate_2p_ninja_vertex_object_04 = {
#include "assets/stg58D/iron_gate_2p_ninja_vertex_object_04.inc"
    iron_gate_2p_ninja_vertex_object_04_fields_0(&iron_gate_2p_ninja_vertex_04_model, NULL, NULL)
};

Sint16 iron_gate_2p_ninja_vertex_05_model_polygons[164] = {
ASSET_iron_gate_2p_ninja_vertex_05_model_polygons
};

CnkNormalStream23 iron_gate_2p_ninja_vertex_05_vertices = {
ASSET_iron_gate_2p_ninja_vertex_05_vertices
};

NJS_CNK_MODEL iron_gate_2p_ninja_vertex_05_model = {
#include "assets/stg58D/iron_gate_2p_ninja_vertex_05_model.inc"
    iron_gate_2p_ninja_vertex_05_model_fields_0((Sint32*)&iron_gate_2p_ninja_vertex_05_vertices, iron_gate_2p_ninja_vertex_05_model_polygons)
};

NJS_CNK_OBJECT iron_gate_2p_ninja_vertex_object_05 = {
#include "assets/stg58D/iron_gate_2p_ninja_vertex_object_05.inc"
    iron_gate_2p_ninja_vertex_object_05_fields_0(&iron_gate_2p_ninja_vertex_05_model, &iron_gate_2p_ninja_vertex_object_04, NULL)
};

Sint16 iron_gate_2p_ninja_vertex_06_model_polygons[142] = {
ASSET_iron_gate_2p_ninja_vertex_06_model_polygons
};

CnkNormalStream12 iron_gate_2p_ninja_vertex_06_vertices = {
ASSET_iron_gate_2p_ninja_vertex_06_vertices
};

NJS_CNK_MODEL iron_gate_2p_ninja_vertex_06_model = {
#include "assets/stg58D/iron_gate_2p_ninja_vertex_06_model.inc"
    iron_gate_2p_ninja_vertex_06_model_fields_0((Sint32*)&iron_gate_2p_ninja_vertex_06_vertices, iron_gate_2p_ninja_vertex_06_model_polygons)
};

NJS_CNK_OBJECT iron_gate_2p_ninja_vertex_object_06 = {
#include "assets/stg58D/iron_gate_2p_ninja_vertex_object_06.inc"
    iron_gate_2p_ninja_vertex_object_06_fields_0(&iron_gate_2p_ninja_vertex_06_model, &iron_gate_2p_ninja_vertex_object_05, &iron_gate_2p_ninja_vertex_object_03)
};

Sint16 iron_gate_2p_ninja_vertex_07_model_polygons[124] = {
ASSET_iron_gate_2p_ninja_vertex_07_model_polygons
};

CnkNormalStream11 iron_gate_2p_ninja_vertex_07_vertices = {
ASSET_iron_gate_2p_ninja_vertex_07_vertices
};

NJS_CNK_MODEL iron_gate_2p_ninja_vertex_07_model = {
#include "assets/stg58D/iron_gate_2p_ninja_vertex_07_model.inc"
    iron_gate_2p_ninja_vertex_07_model_fields_0((Sint32*)&iron_gate_2p_ninja_vertex_07_vertices, iron_gate_2p_ninja_vertex_07_model_polygons)
};

NJS_CNK_OBJECT iron_gate_2p_ninja_vertex_object_07 = {
#include "assets/stg58D/iron_gate_2p_ninja_vertex_object_07.inc"
    iron_gate_2p_ninja_vertex_object_07_fields_0(&iron_gate_2p_ninja_vertex_07_model, NULL, NULL)
};

Sint16 iron_gate_2p_ninja_vertex_08_model_polygons[240] = {
ASSET_iron_gate_2p_ninja_vertex_08_model_polygons
};

CnkNormalStream22 iron_gate_2p_ninja_vertex_08_vertices = {
ASSET_iron_gate_2p_ninja_vertex_08_vertices
};

NJS_CNK_MODEL iron_gate_2p_ninja_vertex_08_model = {
#include "assets/stg58D/iron_gate_2p_ninja_vertex_08_model.inc"
    iron_gate_2p_ninja_vertex_08_model_fields_0((Sint32*)&iron_gate_2p_ninja_vertex_08_vertices, iron_gate_2p_ninja_vertex_08_model_polygons)
};

NJS_CNK_OBJECT iron_gate_2p_ninja_vertex_object_08 = {
#include "assets/stg58D/iron_gate_2p_ninja_vertex_object_08.inc"
    iron_gate_2p_ninja_vertex_object_08_fields_0(&iron_gate_2p_ninja_vertex_08_model, &iron_gate_2p_ninja_vertex_object_07, NULL)
};

Sint16 iron_gate_2p_ninja_vertex_09_model_polygons[164] = {
ASSET_iron_gate_2p_ninja_vertex_09_model_polygons
};

CnkNormalStream12 iron_gate_2p_ninja_vertex_09_vertices = {
ASSET_iron_gate_2p_ninja_vertex_09_vertices
};

NJS_CNK_MODEL iron_gate_2p_ninja_vertex_09_model = {
#include "assets/stg58D/iron_gate_2p_ninja_vertex_09_model.inc"
    iron_gate_2p_ninja_vertex_09_model_fields_0((Sint32*)&iron_gate_2p_ninja_vertex_09_vertices, iron_gate_2p_ninja_vertex_09_model_polygons)
};

NJS_CNK_OBJECT iron_gate_2p_ninja_vertex_object_09 = {
#include "assets/stg58D/iron_gate_2p_ninja_vertex_object_09.inc"
    iron_gate_2p_ninja_vertex_object_09_fields_0(&iron_gate_2p_ninja_vertex_09_model, &iron_gate_2p_ninja_vertex_object_08, &iron_gate_2p_ninja_vertex_object_06)
};

Sint16 iron_gate_2p_ninja_vertex_10_model_polygons[246] = {
ASSET_iron_gate_2p_ninja_vertex_10_model_polygons
};

CnkNormalStream39 iron_gate_2p_ninja_vertex_10_vertices = {
ASSET_iron_gate_2p_ninja_vertex_10_vertices
};

NJS_CNK_MODEL iron_gate_2p_ninja_vertex_10_model = {
#include "assets/stg58D/iron_gate_2p_ninja_vertex_10_model.inc"
    iron_gate_2p_ninja_vertex_10_model_fields_0((Sint32*)&iron_gate_2p_ninja_vertex_10_vertices, iron_gate_2p_ninja_vertex_10_model_polygons)
};

NJS_CNK_OBJECT iron_gate_2p_ninja_vertex_object_10 = {
#include "assets/stg58D/iron_gate_2p_ninja_vertex_object_10.inc"
    iron_gate_2p_ninja_vertex_object_10_fields_0(&iron_gate_2p_ninja_vertex_10_model, NULL, NULL)
};

Sint16 iron_gate_2p_ninja_vertex_11_model_polygons[136] = {
ASSET_iron_gate_2p_ninja_vertex_11_model_polygons
};

CnkNormalStream12 iron_gate_2p_ninja_vertex_11_vertices = {
ASSET_iron_gate_2p_ninja_vertex_11_vertices
};

NJS_CNK_MODEL iron_gate_2p_ninja_vertex_11_model = {
#include "assets/stg58D/iron_gate_2p_ninja_vertex_11_model.inc"
    iron_gate_2p_ninja_vertex_11_model_fields_0((Sint32*)&iron_gate_2p_ninja_vertex_11_vertices, iron_gate_2p_ninja_vertex_11_model_polygons)
};

NJS_CNK_OBJECT iron_gate_2p_ninja_vertex_object_11 = {
#include "assets/stg58D/iron_gate_2p_ninja_vertex_object_11.inc"
    iron_gate_2p_ninja_vertex_object_11_fields_0(&iron_gate_2p_ninja_vertex_11_model, &iron_gate_2p_ninja_vertex_object_10, &iron_gate_2p_ninja_vertex_object_09)
};

Sint16 iron_gate_2p_ninja_vertex_model_12_polygons[252] = {
ASSET_iron_gate_2p_ninja_vertex_model_12_polygons
};

CnkNormalStream31 iron_gate_2p_ninja_vertex_12_vertices = {
ASSET_iron_gate_2p_ninja_vertex_12_vertices
};

NJS_CNK_MODEL iron_gate_2p_ninja_vertex_model_12 = {
#include "assets/stg58D/iron_gate_2p_ninja_vertex_model_12.inc"
    iron_gate_2p_ninja_vertex_model_12_fields_0((Sint32*)&iron_gate_2p_ninja_vertex_12_vertices, iron_gate_2p_ninja_vertex_model_12_polygons)
};
