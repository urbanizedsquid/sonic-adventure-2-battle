#include "samt/core.h"

#include "samt/ninja/njchunk.h"
#include "OBJECT/chunk_geometry.h"

#include "OBJECT/chunk_normal_stream8.h"

extern Sint16 boss_last1_scene_short_values_04[34];
extern CnkNormalStream8 boss_last1_scene_vertices_04_02;

NJS_CNK_MODEL mad_space_chunk_prop_model_record_model = {
#include "assets/stg44D/mad_space_chunk_prop_model_record_model.inc"
    mad_space_chunk_prop_model_record_model_fields_0((Sint32 *)&boss_last1_scene_vertices_04_02, boss_last1_scene_short_values_04)
};
