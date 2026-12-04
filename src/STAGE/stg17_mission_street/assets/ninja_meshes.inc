#include "assets/stg17D/ninja_meshes.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
#include <OBJECT/chunk_normal_stream11.h>
#include <OBJECT/chunk_normal_stream39.h>
#include <OBJECT/kumi_chunk_streams.h>

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[67];
    Uint32 end;
} CnkNormalStream67;
size_assert(CnkNormalStream67,1620);

extern NJS_CNK_MODEL mission_street_ninja_meshes_chunk_object_1_model;
extern NJS_CNK_OBJECT mission_street_ninja_meshes_chunk_object_1;
extern Sint16 mission_street_ninja_meshes_chunk_object_2_model_polygon_list[701];
extern CnkNormalStream67 mission_street_ninja_meshes_vertex_list_1;
extern NJS_CNK_MODEL mission_street_ninja_meshes_chunk_object_2_model;
extern NJS_CNK_OBJECT mission_street_ninja_meshes_chunk_object_2;
extern Sint16 mission_street_ninja_meshes_chunk_object_3_model_polygon_list[119];
extern CnkNormalStream11 mission_street_ninja_meshes_vertex_list_2;
extern NJS_CNK_MODEL mission_street_ninja_meshes_chunk_object_3_model;
extern NJS_CNK_OBJECT mission_street_ninja_meshes_chunk_object_3;
extern Sint16 mission_street_ninja_meshes_chunk_object_4_model_polygon_list[113];
extern CnkNormalStream9 mission_street_ninja_meshes_vertex_list_3;
extern NJS_CNK_MODEL mission_street_ninja_meshes_chunk_object_4_model;
extern NJS_CNK_OBJECT mission_street_ninja_meshes_chunk_object_4;
extern Sint16 mission_street_ninja_meshes_chunk_model_5_polygon_list[303];
extern CnkNormalStream39 mission_street_ninja_meshes_vertex_list_4;
extern NJS_CNK_MODEL mission_street_ninja_meshes_chunk_model_5;
extern Sint16 mission_street_ninja_meshes_chunk_object_1_model_polygon_list[388];
extern CnkNormalStream42 mission_street_vertex_models_vertex_list_5;

NJS_CNK_MODEL mission_street_ninja_meshes_chunk_object_1_model = {
#include "assets/stg17D/mission_street_ninja_meshes_chunk_object_1_model.inc"
    mission_street_ninja_meshes_chunk_object_1_model_fields_0((Sint32*)&mission_street_vertex_models_vertex_list_5, mission_street_ninja_meshes_chunk_object_1_model_polygon_list)
};

NJS_CNK_OBJECT mission_street_ninja_meshes_chunk_object_1 = {
#include "assets/stg17D/mission_street_ninja_meshes_chunk_object_1.inc"
    mission_street_ninja_meshes_chunk_object_1_fields_0(&mission_street_ninja_meshes_chunk_object_1_model, NULL, NULL)
};

Sint16 mission_street_ninja_meshes_chunk_object_2_model_polygon_list[701] = {
ASSET_mission_street_ninja_meshes_chunk_object_2_model_polygon_list
};

CnkNormalStream67 mission_street_ninja_meshes_vertex_list_1 = {
ASSET_mission_street_ninja_meshes_vertex_list_1
};

NJS_CNK_MODEL mission_street_ninja_meshes_chunk_object_2_model = {
#include "assets/stg17D/mission_street_ninja_meshes_chunk_object_2_model.inc"
    mission_street_ninja_meshes_chunk_object_2_model_fields_0((Sint32*)&mission_street_ninja_meshes_vertex_list_1, mission_street_ninja_meshes_chunk_object_2_model_polygon_list)
};

NJS_CNK_OBJECT mission_street_ninja_meshes_chunk_object_2 = {
#include "assets/stg17D/mission_street_ninja_meshes_chunk_object_2.inc"
    mission_street_ninja_meshes_chunk_object_2_fields_0(&mission_street_ninja_meshes_chunk_object_2_model, NULL, &mission_street_ninja_meshes_chunk_object_1)
};

Sint16 mission_street_ninja_meshes_chunk_object_3_model_polygon_list[119] = {
ASSET_mission_street_ninja_meshes_chunk_object_3_model_polygon_list
};

CnkNormalStream11 mission_street_ninja_meshes_vertex_list_2 = {
ASSET_mission_street_ninja_meshes_vertex_list_2
};

NJS_CNK_MODEL mission_street_ninja_meshes_chunk_object_3_model = {
#include "assets/stg17D/mission_street_ninja_meshes_chunk_object_3_model.inc"
    mission_street_ninja_meshes_chunk_object_3_model_fields_0((Sint32*)&mission_street_ninja_meshes_vertex_list_2, mission_street_ninja_meshes_chunk_object_3_model_polygon_list)
};

NJS_CNK_OBJECT mission_street_ninja_meshes_chunk_object_3 = {
#include "assets/stg17D/mission_street_ninja_meshes_chunk_object_3.inc"
    mission_street_ninja_meshes_chunk_object_3_fields_0(&mission_street_ninja_meshes_chunk_object_3_model, NULL, &mission_street_ninja_meshes_chunk_object_2)
};

Sint16 mission_street_ninja_meshes_chunk_object_4_model_polygon_list[113] = {
ASSET_mission_street_ninja_meshes_chunk_object_4_model_polygon_list
};

CnkNormalStream9 mission_street_ninja_meshes_vertex_list_3 = {
ASSET_mission_street_ninja_meshes_vertex_list_3
};

NJS_CNK_MODEL mission_street_ninja_meshes_chunk_object_4_model = {
#include "assets/stg17D/mission_street_ninja_meshes_chunk_object_4_model.inc"
    mission_street_ninja_meshes_chunk_object_4_model_fields_0((Sint32*)&mission_street_ninja_meshes_vertex_list_3, mission_street_ninja_meshes_chunk_object_4_model_polygon_list)
};

NJS_CNK_OBJECT mission_street_ninja_meshes_chunk_object_4 = {
#include "assets/stg17D/mission_street_ninja_meshes_chunk_object_4.inc"
    mission_street_ninja_meshes_chunk_object_4_fields_0(&mission_street_ninja_meshes_chunk_object_4_model, NULL, &mission_street_ninja_meshes_chunk_object_3)
};

Sint16 mission_street_ninja_meshes_chunk_model_5_polygon_list[303] = {
ASSET_mission_street_ninja_meshes_chunk_model_5_polygon_list
};

CnkNormalStream39 mission_street_ninja_meshes_vertex_list_4 = {
ASSET_mission_street_ninja_meshes_vertex_list_4
};

NJS_CNK_MODEL mission_street_ninja_meshes_chunk_model_5 = {
#include "assets/stg17D/mission_street_ninja_meshes_chunk_model_5.inc"
    mission_street_ninja_meshes_chunk_model_5_fields_0((Sint32*)&mission_street_ninja_meshes_vertex_list_4, mission_street_ninja_meshes_chunk_model_5_polygon_list)
};
