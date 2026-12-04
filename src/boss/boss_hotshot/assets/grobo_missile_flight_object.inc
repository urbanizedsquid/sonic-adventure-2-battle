#include "assets/boss_hotshotD/grobo_missile_flight_object.inc"

#define big_foot_grobo_missile_chunk_models_chunk_model_polygon_list hot_shot_grobo_missile_flight_object_chunk_model_polygon_list
#define big_foot_grobo_missile_chunk_models_chunk_model_vertices hot_shot_grobo_missile_flight_object_chunk_model_vertices

#include "OBJECT/chunk_geometry.h"
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmotion.h>




typedef struct CnkPositionStream29 {
    Uint32 header;
    Uint32 range;
    NJS_POINT3 vertices[29];
    Uint32 end;
} CnkPositionStream29;

size_assert(CnkPositionStream29, 360);

Sint16 big_foot_grobo_missile_chunk_models_chunk_model_polygon_list[168] = {
ASSET_hot_shot_grobo_missile_flight_object_chunk_model_polygon_list
};

CnkPositionStream29 big_foot_grobo_missile_chunk_models_chunk_model_vertices = {
ASSET_hot_shot_grobo_missile_flight_object_chunk_model_vertices
};

#include "OBJECT/chunk_geometry.h"

struct CnkPositionStream29;

extern struct CnkPositionStream29 hot_shot_grobo_missile_flight_object_chunk_model_vertices;
extern Sint16 hot_shot_grobo_missile_flight_object_chunk_model_polygon_list[168];

NJS_CNK_MODEL hot_shot_grobo_missile_flight_object_chunk_model = {
#include "assets/boss_hotshotD/hot_shot_grobo_missile_flight_object_chunk_model.inc"
    hot_shot_grobo_missile_flight_object_chunk_model_fields_0((Sint32 *)&hot_shot_grobo_missile_flight_object_chunk_model_vertices, hot_shot_grobo_missile_flight_object_chunk_model_polygon_list)
};

NJS_CNK_OBJECT GroboMissileFlightModel = {
#include "assets/boss_hotshotD/G/roboMissileFlightModel.inc"
    roboMissileFlightModel_fields_0(&hot_shot_grobo_missile_flight_object_chunk_model)
};
