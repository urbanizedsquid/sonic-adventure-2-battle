#include "assets/stg59D/sikake_25_chunk_models.inc"

#include "samt/core.h"
#include "samt/ninja/ninja.h"

#include "OBJECT/chunk_geometry.h"

size_assert(CnkNormalVertex, 24);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[51];
    Uint32 end;
} CnkNormalStream51;

size_assert(CnkNormalStream51, 1236);

extern char death_chamber_2p_proximity_reward_actions_sikake_25_64_name[13];
extern NJS_TEXNAME death_chamber_2p_sikake_25_chunk_models_texture_names[1];
extern NJS_TEXLIST death_chamber_2p_sikake_25_chunk_models_texture_list;
extern Sint16 death_chamber_2p_sikake_25_chunk_models_model_polygons[540];
extern CnkNormalStream51 death_chamber_2p_sikake_25_chunk_models_vertices;
extern NJS_CNK_MODEL death_chamber_2p_sikake_25_chunk_models_model;

NJS_TEXNAME death_chamber_2p_sikake_25_chunk_models_texture_names[1] = {
#include "assets/stg59D/death_chamber_2p_sikake_25_chunk_models_texture_names.inc"
    { death_chamber_2p_sikake_25_chunk_models_texture_names_fields_0(death_chamber_2p_proximity_reward_actions_sikake_25_64_name) },
};

NJS_TEXLIST death_chamber_2p_sikake_25_chunk_models_texture_list = {
#include "assets/stg59D/death_chamber_2p_sikake_25_chunk_models_texture_list.inc"
    death_chamber_2p_sikake_25_chunk_models_texture_list_fields_0(death_chamber_2p_sikake_25_chunk_models_texture_names)
};

Sint16 death_chamber_2p_sikake_25_chunk_models_model_polygons[540] = {
ASSET_death_chamber_2p_sikake_25_chunk_models_model_polygons
};

CnkNormalStream51 death_chamber_2p_sikake_25_chunk_models_vertices = {
ASSET_death_chamber_2p_sikake_25_chunk_models_vertices
};

NJS_CNK_MODEL death_chamber_2p_sikake_25_chunk_models_model = {
#include "assets/stg59D/death_chamber_2p_sikake_25_chunk_models_model.inc"
    death_chamber_2p_sikake_25_chunk_models_model_fields_0((Sint32*)&death_chamber_2p_sikake_25_chunk_models_vertices, death_chamber_2p_sikake_25_chunk_models_model_polygons)
};

NJS_TEXLIST *death_chamber_2p_sikake_25_chunk_models_texture_list_table[2] = {
#include "assets/stg59D/death_chamber_2p_sikake_25_chunk_models_texture_list_table.inc"
    death_chamber_2p_sikake_25_chunk_models_texture_list_table_fields_0(&death_chamber_2p_sikake_25_chunk_models_texture_list),
};

#include "assets/stg59D/sikake_25_chunk_models_collision.inc"

#include "samt/core.h"
#include "samt/sonic/c_colli/ccl_info.h"

CCL_INFO DeathChamber2pMovableObjectCollisions[3] = {
ASSET_DeathChamber2pMovableObjectCollisions
};

char death_chamber_2p_skull_and_soap_collision_objectskullobj_name[15] __attribute__((aligned(4))) = "ObjectSkullObj";

CCL_INFO death_chamber_2p_skull_and_soap_collision_collision_shapes_02[1] = {
ASSET_death_chamber_2p_skull_and_soap_collision_collision_shapes_02
};

CCL_INFO shared_chunk_display_collision_collision_shapes_copy[2] = {
ASSET_shared_chunk_display_collision_collision_shapes_copy
};
