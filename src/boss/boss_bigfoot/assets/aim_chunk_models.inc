#include "assets/boss_bigfootD/aim_chunk_models.inc"

#include "OBJECT/chunk_geometry.h"
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmotion.h>




typedef struct {
    Uint16 words;
    Uint8 flags;
    Uint8 command;
    Uint16 vertexCount;
    Uint16 firstVertex;
    CnkNormalVertex vertices[28];
    Uint32 end;
} AimVertexStream28;

typedef struct {
    Uint16 words;
    Uint8 flags;
    Uint8 command;
    Uint16 vertexCount;
    Uint16 firstVertex;
    CnkNormalVertex vertices[48];
    Uint32 end;
} AimVertexStream48;

size_assert(AimVertexStream28, 684);
size_assert(AimVertexStream48, 1164);

Sint16 big_foot_aim_chunk_models_chunk_object_model_polygon_list[44] = {
ASSET_big_foot_aim_chunk_models_chunk_object_model_polygon_list
};

AimVertexStream28 big_foot_aim_chunk_models_chunk_object_model_vertex_list = {
ASSET_big_foot_aim_chunk_models_chunk_object_model_vertex_list
};

NJS_CNK_MODEL big_foot_aim_chunk_models_chunk_object_model = {
#include "assets/boss_bigfootD/big_foot_aim_chunk_models_chunk_object_model.inc"
    big_foot_aim_chunk_models_chunk_object_model_fields_0((Sint32*)&big_foot_aim_chunk_models_chunk_object_model_vertex_list, big_foot_aim_chunk_models_chunk_object_model_polygon_list)
};

NJS_CNK_OBJECT big_foot_aim_chunk_models_chunk_object = {
#include "assets/boss_bigfootD/big_foot_aim_chunk_models_chunk_object.inc"
    big_foot_aim_chunk_models_chunk_object_fields_0(&big_foot_aim_chunk_models_chunk_object_model, NULL, NULL)
};

Sint16 big_foot_aim_chunk_models_chunk_model_2_polygon_list[76] = {
ASSET_big_foot_aim_chunk_models_chunk_model_2_polygon_list
};

AimVertexStream48 big_foot_aim_chunk_models_chunk_model_2_vertex_list = {
ASSET_big_foot_aim_chunk_models_chunk_model_2_vertex_list
};

NJS_CNK_MODEL big_foot_aim_chunk_models_chunk_model_2 = {
#include "assets/boss_bigfootD/big_foot_aim_chunk_models_chunk_model_2.inc"
    big_foot_aim_chunk_models_chunk_model_2_fields_0((Sint32*)&big_foot_aim_chunk_models_chunk_model_2_vertex_list, big_foot_aim_chunk_models_chunk_model_2_polygon_list)
};

NJS_CNK_OBJECT AimModel = {
#include "assets/boss_bigfootD/AimModel.inc"
    AimModel_fields_0(&big_foot_aim_chunk_models_chunk_model_2, &big_foot_aim_chunk_models_chunk_object, NULL)
};
