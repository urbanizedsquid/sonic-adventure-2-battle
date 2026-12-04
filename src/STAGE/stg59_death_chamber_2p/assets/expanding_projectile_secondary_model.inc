#include "assets/stg59D/chunk_model_vertex_streams.inc"

#include "OBJECT/chunk_geometry.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[15];
    Uint32 end;
} CnkDiffuseStream15;

size_assert(CnkDiffuseStream15, 252);

extern Sint16 death_chamber_2p_enemy_laser_flight_chunk_model_polygon_commands[170];
extern CnkDiffuseStream15 death_chamber_2p_enemy_laser_flight_chunk_model_vertex_commands;
extern NJS_CNK_MODEL EnemyLaserFlightChunkModel;

Sint16 death_chamber_2p_enemy_laser_flight_chunk_model_polygon_commands[170] = {
ASSET_expanding_projectile_secondary_model_mesh_01_signed_short_values
};

CnkDiffuseStream15 death_chamber_2p_enemy_laser_flight_chunk_model_vertex_commands = {
ASSET_expanding_projectile_secondary_model_mesh_01_vertices
};

NJS_CNK_MODEL EnemyLaserFlightChunkModel = {
#include "assets/stg59D/shared_expanding_projectile_resources_chunk_models_copy_2.inc"
    shared_expanding_projectile_resources_chunk_models_copy_2_fields_0((Sint32*)&death_chamber_2p_enemy_laser_flight_chunk_model_vertex_commands, death_chamber_2p_enemy_laser_flight_chunk_model_polygon_commands)
};
