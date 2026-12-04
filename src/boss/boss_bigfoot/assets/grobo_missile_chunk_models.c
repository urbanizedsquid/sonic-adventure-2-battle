#include "assets/boss_bigfootD/grobo_missile_chunk_models_vertex_streams.inc"

#include "OBJECT/chunk_geometry.h"
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmotion.h>




typedef struct {
    Uint32 header;
    Uint32 range;
    NJS_POINT3 vertices[29];
    Uint32 end;
} CnkPositionStream29;

size_assert(CnkPositionStream29, 360);

Sint16 big_foot_grobo_missile_chunk_models_chunk_model_polygon_list[168] = {
ASSET_big_foot_grobo_missile_chunk_models_chunk_model_polygon_list
};

CnkPositionStream29 big_foot_grobo_missile_chunk_models_chunk_model_vertices = {
ASSET_big_foot_grobo_missile_chunk_models_chunk_model_vertices
};

NJS_CNK_MODEL big_foot_grobo_missile_chunk_models_chunk_model = {
#include "assets/boss_bigfootD/big_foot_grobo_missile_chunk_models_chunk_model.inc"
    big_foot_grobo_missile_chunk_models_chunk_model_fields_0((Sint32*)&big_foot_grobo_missile_chunk_models_chunk_model_vertices, big_foot_grobo_missile_chunk_models_chunk_model_polygon_list)
};

NJS_CNK_OBJECT GroboMissileFlightModel = {
#include "assets/boss_bigfootD/GroboMissileFlightModel.inc"
    GroboMissileFlightModel_fields_0(&big_foot_grobo_missile_chunk_models_chunk_model, NULL, NULL)
};

#include "assets/boss_bigfootD/grobo_missile_chunk_models.inc"

#include <MAIN/c_colli_local.h>

CCL_INFO GroboMissileCollision = {
ASSET_GroboMissileCollision
};

char GroboMissileTrailTaskName[] __attribute__((aligned(4))) = "BossGroboMSmokeCExec";

f32 GroboMissileParticleSpreadSpeed =
ASSET_GroboMissileParticleSpreadSpeed
;
f32 GroboMissileFlutterSpeed =
ASSET_GroboMissileFlutterSpeed
;

#include "assets/boss_bigfootD/grobo_body_ver.inc"

#include <include/boss/boss_bigfoot/runtime_private.h>
#include <samt/ninja/njchunk.h>

BigfootVertexChunk3 big_foot_grobo_body_vertex_chunks_bigfoot_vertex_chunk3_records = {
ASSET_big_foot_grobo_body_vertex_chunks_bigfoot_vertex_chunk3_records
};

BigfootVertexChunk4 big_foot_grobo_body_vertex_chunks_bigfoot_vertex_chunk4_records_1 = {
ASSET_big_foot_grobo_body_vertex_chunks_bigfoot_vertex_chunk4_records_1
};

BigfootVertexChunk4 big_foot_grobo_body_vertex_chunks_bigfoot_vertex_chunk4_records_2 = {
ASSET_big_foot_grobo_body_vertex_chunks_bigfoot_vertex_chunk4_records_2
};

char shared_grobo_body_vertex_chunks_bs0_body0_text[] = {
ASSET_shared_grobo_body_vertex_chunks_bs0_body0_text
};
