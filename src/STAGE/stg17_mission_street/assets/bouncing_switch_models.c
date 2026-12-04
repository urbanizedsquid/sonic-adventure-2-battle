#include "assets/stg10D/phase_particle_and_ch.inc"

#include <OBJECT/chunk_geometry.h>

char mission_street_sikake_01_128_label_4[14] __attribute__((aligned(4))) = "sikake_01_128";

NJS_TEXNAME mission_street_bouncing_switch_models_texture_list_names[1] = {
#include "assets/stg17D/mission_street_bouncing_switch_models_texture_list_names.inc"
    { mission_street_bouncing_switch_models_texture_list_names_fields_0(mission_street_sikake_01_128_label_4) },
};

NJS_TEXLIST mission_street_bouncing_switch_models_texture_list = {
#include "assets/stg17D/mission_street_bouncing_switch_models_texture_list.inc"
    mission_street_bouncing_switch_models_texture_list_fields_0(mission_street_bouncing_switch_models_texture_list_names)
};

Sint16 mission_street_bouncing_switch_models_chunk_model_polygon_list[96] = {
ASSET_metal_harbor_phase_particle_and_chunk_data_polygons
};

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[9];
    Uint32 end;
} CnkNormalStream9;
size_assert(CnkNormalStream9, 228);

CnkNormalStream9 mission_street_bouncing_switch_models_vertex_list = {
ASSET_metal_harbor_phase_particle_and_chunk_data_vertices
};

NJS_CNK_MODEL mission_street_bouncing_switch_models_chunk_model = {
#include "assets/stg17D/mission_street_bouncing_switch_models_chunk_model.inc"
    mission_street_bouncing_switch_models_chunk_model_fields_0((Sint32 *)&mission_street_bouncing_switch_models_vertex_list, mission_street_bouncing_switch_models_chunk_model_polygon_list)
};
