#include "assets/stg30D/ring_texture_chunk_model.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#include <common/trajectory_launcher_types.h>
extern char final_rush_ring_texture_chunk_model_sikake_01_128_name[14];
extern char final_rush_ring_texture_chunk_model_sikake_02_128_name[14];
extern char final_rush_ring_texture_chunk_model_sikake_03_64_name[13];
extern NJS_TEXNAME final_rush_ring_texture_chunk_model_texture_names[3];
extern Sint16 shared_sikake_01_texture_mesh_signed_halfwords[326];

char final_rush_ring_texture_chunk_model_sikake_01_128_name[14] __attribute__((aligned(32))) = "sikake_01_128";

char final_rush_ring_texture_chunk_model_sikake_02_128_name[14] __attribute__((aligned(4))) = "sikake_02_128";

char final_rush_ring_texture_chunk_model_sikake_03_64_name[13] __attribute__((aligned(4))) = "sikake_03_64";

NJS_TEXNAME final_rush_ring_texture_chunk_model_texture_names[3] = {
#include "assets/stg30D/final_rush_ring_texture_chunk_model_texture_names.inc"
    { final_rush_ring_texture_chunk_model_texture_names_fields_0(final_rush_ring_texture_chunk_model_sikake_01_128_name) },
    { final_rush_ring_texture_chunk_model_texture_names_fields_1(final_rush_ring_texture_chunk_model_sikake_02_128_name) },
    { final_rush_ring_texture_chunk_model_texture_names_fields_2(final_rush_ring_texture_chunk_model_sikake_03_64_name) },
};

NJS_TEXLIST family_texture_list_01 = {
#include "assets/stg30D/family_texture_list_01.inc"
    family_texture_list_01_fields_0(final_rush_ring_texture_chunk_model_texture_names)
};

Sint16 shared_sikake_01_texture_mesh_signed_halfwords[326] = {
ASSET_shared_sikake_01_texture_mesh_signed_halfwords
};
