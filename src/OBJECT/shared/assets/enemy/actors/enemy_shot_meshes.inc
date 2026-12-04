#include "assets/boss_bigfootD/enemy_shot_meshes.inc"

#include "OBJECT/chunk_geometry.h"
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmotion.h>

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[15];
    Uint32 end;
} CnkDiffuseStream15;
size_assert(CnkDiffuseStream15, 252);

Sint16 big_foot_enemy_shot_meshes_signed_halfwords[170] = {
ASSET_big_foot_enemy_shot_meshes_signed_halfwords
};

CnkDiffuseStream15 big_foot_enemy_shot_meshes_vertex_list = {
ASSET_big_foot_enemy_shot_meshes_vertex_list
};

NJS_CNK_MODEL expandingEnemyLaserFlightModel = {
#include "assets/boss_bigfootD/shared_enemy_shot_chunk_model_chunk_models_copy.inc"
    shared_enemy_shot_chunk_model_chunk_models_copy_fields_0((Sint32*)&big_foot_enemy_shot_meshes_vertex_list, big_foot_enemy_shot_meshes_signed_halfwords)
};
