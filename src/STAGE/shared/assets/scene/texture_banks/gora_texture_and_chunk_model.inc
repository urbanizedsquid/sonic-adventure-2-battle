#include "assets/stg23D/stg47d_polygon_streams.inc"
#include "assets/stg47D/stg47d.inc"

/* Complete editable SDK model/vertex/object Source plus its adjacent Original asset prefix. */
#include "OBJECT/verified_stg47_ninja_graphs_gc_types_gc.h"
#include <OBJECT/stg47d_gora_assets_gc.h>
#include <OBJECT/stg47d_gora_polygon_commands_gc.h>

char shared_gora_texture_and_polygon_data_gora2_texture_name[6] __attribute__((aligned(4))) = "gora2";
char shared_gora_texture_and_polygon_data_g_eye_texture_name[6] __attribute__((aligned(4))) = "g_eye";
char shared_gora_texture_and_polygon_data_uni1_texture_name[5] __attribute__((aligned(4))) = "uni1";

NJS_TEXNAME shared_gora_texture_and_polygon_data_texture_names_copy[3] = {
    { shared_gora_texture_and_polygon_data_gora2_texture_name, 0u, 0u },
    { shared_gora_texture_and_polygon_data_g_eye_texture_name, 0u, 0u },
    { shared_gora_texture_and_polygon_data_uni1_texture_name, 0u, 0u },
};
NJS_TEXLIST shared_stg47_d_f4_a00_texture_list = { shared_gora_texture_and_polygon_data_texture_names_copy, 3 };

/* Model vertex limit 15. */
Sint16 shared_stg47_d_f4_a00_chunk_models_polygon_commands[142] = {
ASSET_shared_stg47_d_f4_a00_chunk_models_polygon_commands
};


CnkNormalVertexList15 shared_stg47_d_f4_a00_vertices = {
ASSET_shared_stg47_d_f4_a00_vertices
};

NJS_CNK_MODEL shared_stg47_d_f4_a00_chunk_models = {
#include "assets/stg47D/shared_stg47_d_f4_a00_chunk_models.inc"
    shared_stg47_d_f4_a00_chunk_models_fields_0((Sint32*)&shared_stg47_d_f4_a00_vertices, shared_stg47_d_f4_a00_chunk_models_polygon_commands)
};

NJS_CNK_OBJECT shared_stg47_d_f4_a00_chunk_objects = {
#include "assets/stg47D/shared_stg47_d_f4_a00_chunk_objects.inc"
    shared_stg47_d_f4_a00_chunk_objects_fields_0(&shared_stg47_d_f4_a00_chunk_models, 0, 0)
};
