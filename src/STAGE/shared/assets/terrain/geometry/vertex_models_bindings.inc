#include <STAGE/stg30_final_rush/patrol_shooter_geometry.h>
#include "assets/stg08D/vertex_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
#include "include/OBJECT/chunk_normal_stream14.h"
size_assert(CnkNormalStream22,540);
#include "include/OBJECT/chunk_normal_stream24.h"
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[25];
    Uint32 end;
} CnkNormalStream25;
size_assert(CnkNormalStream25,612);
#include "include/OBJECT/chunk_normal_stream28.h"
extern Sint16 security_hall_vertex_models_chunk_object_1_model_polygon_list[245];
extern CnkNormalStream25 security_hall_vertex_models_vertex_list_1;
extern NJS_CNK_MODEL security_hall_vertex_models_chunk_object_1_model;
extern NJS_CNK_OBJECT security_hall_vertex_models_chunk_object_1;
extern Sint16 security_hall_vertex_models_chunk_object_2_model_polygon_list[165];
extern CnkNormalStream24 security_hall_vertex_models_vertex_list_2;
extern NJS_CNK_MODEL security_hall_vertex_models_chunk_object_2_model;
extern NJS_CNK_OBJECT security_hall_vertex_models_chunk_object_2;
extern Sint16 security_hall_vertex_models_chunk_object_3_model_polygon_list[161];
extern CnkNormalStream22 security_hall_vertex_models_vertex_list_3;
extern NJS_CNK_MODEL security_hall_vertex_models_chunk_object_3_model;
extern NJS_CNK_OBJECT security_hall_vertex_models_chunk_object_3;
extern Sint16 security_hall_vertex_models_chunk_object_4_model_polygon_list[223];
extern CnkNormalStream24 security_hall_vertex_models_vertex_list_4;
extern NJS_CNK_MODEL security_hall_vertex_models_chunk_object_4_model;
extern NJS_CNK_OBJECT security_hall_vertex_models_chunk_object_4;
extern Sint16 security_hall_vertex_models_chunk_object_5_model_polygon_list[203];
extern CnkNormalStream22 security_hall_vertex_models_vertex_list_5;
extern NJS_CNK_MODEL security_hall_vertex_models_chunk_object_5_model;
extern NJS_CNK_OBJECT security_hall_vertex_models_chunk_object_5;
extern Sint16 security_hall_vertex_models_chunk_object_6_model_polygon_list[119];
extern CnkNormalStream14 security_hall_vertex_models_vertex_list_6;
extern NJS_CNK_MODEL security_hall_vertex_models_chunk_object_6_model;
extern NJS_CNK_OBJECT security_hall_vertex_models_chunk_object_6;
extern Sint16 security_hall_vertex_models_signed_halfwords[183];
extern CnkNormalStream28 security_hall_vertex_models_vertex_list_7;

Sint16 security_hall_vertex_models_chunk_object_1_model_polygon_list[245] = {
ASSET_security_hall_vertex_models_chunk_object_1_model_polygon_list
};

CnkNormalStream25 security_hall_vertex_models_vertex_list_1 = {
ASSET_security_hall_vertex_models_vertex_list_1
};

NJS_CNK_MODEL security_hall_vertex_models_chunk_object_1_model = {
#include "assets/stg08D/security_hall_vertex_models_chunk_object_1_model.inc"
    security_hall_vertex_models_chunk_object_1_model_fields_0((Sint32*)&security_hall_vertex_models_vertex_list_1, security_hall_vertex_models_chunk_object_1_model_polygon_list)
};

NJS_CNK_OBJECT security_hall_vertex_models_chunk_object_1 = {
#include "assets/stg08D/security_hall_vertex_models_chunk_object_1.inc"
    security_hall_vertex_models_chunk_object_1_fields_0(&security_hall_vertex_models_chunk_object_1_model, NULL, NULL)
};

Sint16 security_hall_vertex_models_chunk_object_2_model_polygon_list[165] = {
ASSET_security_hall_vertex_models_chunk_object_2_model_polygon_list
};

CnkNormalStream24 security_hall_vertex_models_vertex_list_2 = {
ASSET_security_hall_vertex_models_vertex_list_2
};

NJS_CNK_MODEL security_hall_vertex_models_chunk_object_2_model = {
#include "assets/stg08D/security_hall_vertex_models_chunk_object_2_model.inc"
    security_hall_vertex_models_chunk_object_2_model_fields_0((Sint32*)&security_hall_vertex_models_vertex_list_2, security_hall_vertex_models_chunk_object_2_model_polygon_list)
};

NJS_CNK_OBJECT security_hall_vertex_models_chunk_object_2 = {
#include "assets/stg08D/security_hall_vertex_models_chunk_object_2.inc"
    security_hall_vertex_models_chunk_object_2_fields_0(&security_hall_vertex_models_chunk_object_2_model, NULL, NULL)
};

Sint16 security_hall_vertex_models_chunk_object_3_model_polygon_list[161] = {
ASSET_security_hall_vertex_models_chunk_object_3_model_polygon_list
};

CnkNormalStream22 security_hall_vertex_models_vertex_list_3 = {
ASSET_security_hall_vertex_models_vertex_list_3
};

NJS_CNK_MODEL security_hall_vertex_models_chunk_object_3_model = {
#include "assets/stg08D/security_hall_vertex_models_chunk_object_3_model.inc"
    security_hall_vertex_models_chunk_object_3_model_fields_0((Sint32*)&security_hall_vertex_models_vertex_list_3, security_hall_vertex_models_chunk_object_3_model_polygon_list)
};

NJS_CNK_OBJECT security_hall_vertex_models_chunk_object_3 = {
#include "assets/stg08D/security_hall_vertex_models_chunk_object_3.inc"
    security_hall_vertex_models_chunk_object_3_fields_0(&security_hall_vertex_models_chunk_object_3_model, &security_hall_vertex_models_chunk_object_2, &security_hall_vertex_models_chunk_object_1)
};

Sint16 security_hall_vertex_models_chunk_object_4_model_polygon_list[223] = {
ASSET_security_hall_vertex_models_chunk_object_4_model_polygon_list
};

CnkNormalStream24 security_hall_vertex_models_vertex_list_4 = {
ASSET_security_hall_vertex_models_vertex_list_4
};

NJS_CNK_MODEL security_hall_vertex_models_chunk_object_4_model = {
#include "assets/stg08D/security_hall_vertex_models_chunk_object_4_model.inc"
    security_hall_vertex_models_chunk_object_4_model_fields_0((Sint32*)&security_hall_vertex_models_vertex_list_4, security_hall_vertex_models_chunk_object_4_model_polygon_list)
};

NJS_CNK_OBJECT security_hall_vertex_models_chunk_object_4 = {
#include "assets/stg08D/security_hall_vertex_models_chunk_object_4.inc"
    security_hall_vertex_models_chunk_object_4_fields_0(&security_hall_vertex_models_chunk_object_4_model, NULL, &security_hall_vertex_models_chunk_object_3)
};

Sint16 security_hall_vertex_models_chunk_object_5_model_polygon_list[203] = {
ASSET_security_hall_vertex_models_chunk_object_5_model_polygon_list
};

CnkNormalStream22 security_hall_vertex_models_vertex_list_5 = {
ASSET_security_hall_vertex_models_vertex_list_5
};

NJS_CNK_MODEL security_hall_vertex_models_chunk_object_5_model = {
#include "assets/stg08D/security_hall_vertex_models_chunk_object_5_model.inc"
    security_hall_vertex_models_chunk_object_5_model_fields_0((Sint32*)&security_hall_vertex_models_vertex_list_5, security_hall_vertex_models_chunk_object_5_model_polygon_list)
};

NJS_CNK_OBJECT security_hall_vertex_models_chunk_object_5 = {
#include "assets/stg08D/security_hall_vertex_models_chunk_object_5.inc"
    security_hall_vertex_models_chunk_object_5_fields_0(&security_hall_vertex_models_chunk_object_5_model, NULL, NULL)
};

Sint16 security_hall_vertex_models_chunk_object_6_model_polygon_list[119] = {
ASSET_security_hall_vertex_models_chunk_object_6_model_polygon_list
};

CnkNormalStream14 security_hall_vertex_models_vertex_list_6 = {
ASSET_security_hall_vertex_models_vertex_list_6
};

NJS_CNK_MODEL security_hall_vertex_models_chunk_object_6_model = {
#include "assets/stg08D/security_hall_vertex_models_chunk_object_6_model.inc"
    security_hall_vertex_models_chunk_object_6_model_fields_0((Sint32*)&security_hall_vertex_models_vertex_list_6, security_hall_vertex_models_chunk_object_6_model_polygon_list)
};

NJS_CNK_OBJECT security_hall_vertex_models_chunk_object_6 = {
#include "assets/stg08D/security_hall_vertex_models_chunk_object_6.inc"
    security_hall_vertex_models_chunk_object_6_fields_0(&security_hall_vertex_models_chunk_object_6_model, &security_hall_vertex_models_chunk_object_5, &security_hall_vertex_models_chunk_object_4)
};

Sint16 security_hall_vertex_models_signed_halfwords[183] = {
ASSET_security_hall_vertex_models_signed_halfwords
};

CnkNormalStream28 security_hall_vertex_models_vertex_list_7 = {
ASSET_security_hall_vertex_models_vertex_list_7
};
