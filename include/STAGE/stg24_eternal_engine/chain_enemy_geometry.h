#ifndef SA2B_STG24_CHAIN_ENEMY_GEOMETRY_H
#define SA2B_STG24_CHAIN_ENEMY_GEOMETRY_H

#include "OBJECT/chunk_geometry.h"

typedef struct CnkNormalStream8 {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[8];
    Uint32 end;
} CnkNormalStream8;

size_assert(CnkNormalStream8, 0xCC);
extern Sint16 eternal_engine_chain_enemy_action_chunk_model_polygon_list[51];
extern CnkNormalStream8 eternal_engine_chain_enemy_vector_motion_tertiary_vertex_list;

#endif
